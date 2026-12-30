"""GoIP SMS Server call reports and combined GoIP and VoWiFi call history."""
from dataclasses import dataclass
from datetime import datetime, timedelta

from portal.db import uid
from portal.permissions import visibility
from portal.resources import APIError, row

from . import gateway_sim


# UDP reports have no call ID. Keep the two opening notifications together
# and accept late end details only briefly after the first closing report.
REORDER_WINDOW = timedelta(seconds=15)
MAX_SEQUENCE_DISTANCE = 1024
MAX_CALL_AGE = timedelta(hours=24)
START = {'INCOMING': 'incoming', 'DIALING': 'outgoing'}
# GHSFVT also runs its duration accounting when the line returns to idle.
# Keep these packets for reordering, without counting an empty close as a call.
UNMATCHED = """(vowifi_id IS NULL AND direction='unknown' AND number IS NULL
    AND state_seq IS NULL AND record_seq IS NULL AND connected_at IS NULL
    AND alerting_at IS NULL AND ended_at IS NOT NULL AND COALESCE(duration_seconds,0)=0)"""


@dataclass(frozen=True, repr=False)
class IncomingCall:
    id: str
    sim_id: str | None
    report: dict | None
    received_at: datetime


def candidate(calls, event, now, direction, number, sim_id):
    """Match the latest call. Never borrow an older call just because its number matches."""
    if not calls:
        return None
    call = calls[0]
    opening = direction != 'unknown'
    if not opening and len(calls) == 2 and now - call['first_at'] <= REORDER_WINDOW:
        # GHSFVT decrements a shared counter. An old end report can arrive
        # just after the next call opens, including a redial of the same number.
        prior = calls[1]
        new_seq = call['record_seq'] if call['record_seq'] is not None else call['state_seq']
        old_seq = prior['record_seq'] if prior['record_seq'] is not None else prior['state_seq']
        if (new_seq is not None and old_seq is not None and new_seq < event.sequence < old_seq
                and old_seq - new_seq < MAX_SEQUENCE_DISTANCE):
            call = prior
    if number and call['number'] and number != call['number']:
        return None
    if sim_id and call['sim_id'] and sim_id != call['sim_id']:
        return None
    if call['ended_at'] and now - call['ended_at'] > REORDER_WINDOW:
        return None
    if opening:
        if now - call['first_at'] > REORDER_WINDOW or call['direction'] not in ('unknown', direction):
            return None
        if call['record_seq' if event.kind == 'RECORD' else 'state_seq'] is not None:
            return None
        if call['end_seq'] is not None:
            # A delayed RECORD may follow both INCOMING and HANGUP on a short call.
            # Do not attach a new call to the previous call's orphaned EXPIRY.
            if not 0 < event.sequence - call['end_seq'] < MAX_SEQUENCE_DISTANCE:
                return None
    return call


def record(db, line, generation, peer, event) -> IncomingCall | None:
    """Called under the listener write lock after authentication and deduplication."""
    fields = event.metadata
    state = fields.get('state')
    if state in ('ACTIVE', 'CLINE FAIL'):
        return  # General line state, not evidence of a call or its direction.
    direction = {1: 'incoming', 2: 'outgoing'}.get(fields.get('dir'), START.get(state, 'unknown'))
    number = fields.get('num') or None
    now = db.execute('SELECT clock_timestamp() AS at').fetchone()['at']
    calls = db.execute(
        'SELECT * FROM gateway_call_history WHERE line_id=? AND credential_generation=? '
        'AND peer_ip=?::inet AND peer_port=? AND first_at>=? ORDER BY first_at DESC,id DESC LIMIT 2 FOR UPDATE',
        (line['id'], generation, *peer, now - MAX_CALL_AGE),
    ).fetchall()
    if state == 'IDLE' and not calls:
        return
    sim_id = report = None
    if line['current_peer']:
        report = gateway_sim.binding_reports(db, [line['id']], include_local_card=True)[line['id']]
        if report['observed_state'] == 'bound' and report['gateway_report_fresh']:
            sim_id = report['sim_id']
    call = candidate(calls, event, now, direction, number, sim_id)
    if state == 'IDLE' and (not call or call['ended_at']):
        return
    if not call:
        # Incomplete reports remain visible, even if RECORD was lost.
        ident = uid()
        db.execute(
            'INSERT INTO gateway_call_history (id,line_id,sim_id,credential_generation,peer_ip,peer_port,'
            'direction,number,first_at,updated_at) VALUES(?,?,?,?,?,?,?,?,?,?)',
            (ident, line['id'], sim_id, generation, *peer, direction, number, now, now),
        )
    else:
        ident = call['id']
    terminal = state == 'IDLE' or event.kind in ('HANGUP', 'EXPIRY')
    db.execute(
        "UPDATE gateway_call_history SET direction=CASE WHEN direction='unknown' THEN ? ELSE direction END,"
        "number=COALESCE(number,?),state_seq=COALESCE(state_seq,?),record_seq=COALESCE(record_seq,?),"
        "alerting_at=COALESCE(alerting_at,?),connected_at=COALESCE(connected_at,?),"
        "ended_at=COALESCE(ended_at,?),end_seq=COALESCE(end_seq,?),duration_seconds=COALESCE(duration_seconds,?),"
        "cause=COALESCE(cause,?),updated_at=? WHERE id=?",
        (direction, number, event.sequence if state in START else None,
         event.sequence if event.kind == 'RECORD' else None, now if state == 'ALERTING' else None,
         now if state == 'CONNECTED' else None, now if terminal else None, event.sequence if terminal else None,
         fields.get('exp'), fields.get('cause') or None, now, ident),
    )

    # INCOMING and RECORD both identify the direction. Emit only the transition,
    # including when the first packet was an out-of-order closing report.
    if direction == 'incoming' and (not call or call['direction'] == 'unknown'):
        original_sim = call['sim_id'] if call else sim_id
        return IncomingCall(ident, original_sim, report if original_sim == sim_id else None, now)


def read(db, user, query, *, call_id=None):
    if set(query) - {'direction', 'line_id', 'q', 'limit', 'offset', 'view'}:
        raise APIError(422, 'Invalid call history filter')
    view = query.get('view', 'calls')
    if view not in ('calls', 'unmatched'):
        raise APIError(422, 'Invalid call history view')
    try:
        limit, offset = int(query.get('limit', 25)), int(query.get('offset', 0))
    except ValueError as exc:
        raise APIError(422, 'Invalid call history page') from exc
    if not 1 <= limit <= 100 or not 0 <= offset < 2**31:
        raise APIError(422, 'Invalid call history page')
    scope, values = visibility(db, user, 'gateway_call_history')
    filters, args = [scope], list(values)
    if call_id is not None:
        filters.append('gateway_call_history.id=?')
        args.append(call_id)
    if direction := query.get('direction'):
        if direction not in ('incoming', 'outgoing', 'unknown'):
            raise APIError(422, 'Invalid call direction')
        filters.append('direction=?')
        args.append(direction)
    if line_id := query.get('line_id'):
        if line_id.startswith('wifi:'):
            filters.append('vowifi_id=?')
            args.append(line_id[5:])
        else:
            row(db, 'lines', line_id, user)
            filters.append('line_id=?')
            args.append(line_id)
    viewer = user['role'] == 'viewer'
    if search := query.get('q', '').strip():
        if viewer:
            raise APIError(403, 'You do not have permission to search telephone numbers.')
        if len(search) > 128:
            raise APIError(422, 'Search for up to 128 characters.')
        filters.append('strpos(number,?)>0')
        args.append(search)
    where = ' FROM gateway_call_history WHERE ' + ' AND '.join(filters)
    counts = db.execute(f'SELECT count(*) AS all_rows,count(*) FILTER (WHERE {UNMATCHED}) AS unmatched'
                        + where, args).fetchone()
    unmatched = counts['unmatched']
    total = unmatched if view == 'unmatched' else counts['all_rows'] - unmatched
    where += ' AND ' + ('' if view == 'unmatched' else 'NOT ') + UNMATCHED
    fields = 'id,line_id,vowifi_id,vowifi_number,sim_id,direction,duration_seconds,first_at,updated_at,alerting_at,connected_at,ended_at'
    if not viewer:
        fields += ',number,cause'
    items = db.execute('SELECT ' + fields + where + ' ORDER BY first_at DESC,id DESC LIMIT ? OFFSET ?',
                       (*args, limit, offset)).fetchall()
    for item in items:
        for name in ('first_at', 'updated_at', 'alerting_at', 'connected_at', 'ended_at'):
            if item[name]:
                item[name] = item[name].isoformat()
    if call_id is not None:
        if not items:
            raise APIError(404, 'Call not found')
        return items[0]
    permitted, params = visibility(db, user, 'lines')
    disabled = db.execute(
        'SELECT lines.id FROM lines JOIN gateway_sim_observations g ON g.line_id=lines.id '
        'JOIN gateway_credentials c ON c.generation=g.generation '
        f'WHERE g.call_reports_disabled AND {gateway_sim.LIVE_REPORT} AND {permitted}', params,
    )
    return {'items': items, 'total': total, 'offset': offset, 'limit': limit, 'unmatched_total': unmatched,
            'disabled_line_ids': [r['id'] for r in disabled]}
