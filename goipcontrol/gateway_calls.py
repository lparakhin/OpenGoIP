"""Journal of GSM calls reported by a gateway over the native SMS channel.

The reports describe the GSM side of a call as the gateway saw it. They do not prove that a SIP call
reached a server. An open call that a new call replaces without an end report gets the phase ``unknown``.
"""
import json

from portal.db import uid

OPEN_PHASES = ('ringing', 'dialing', 'alerting', 'connected')
START_STATES = {'INCOMING': ('incoming', 'ringing'), 'DIALING': ('outgoing', 'dialing')}
CONNECTED_STATES = ('CONNECTED', 'ACTIVE')
END_STATES = ('IDLE', 'CLINE FAIL')
# The firmware sends STATE INCOMING and RECORD dir:1 from the same function (0001efe8).
MERGE_SECONDS = 30
# EXPIRY and HANGUP follow the end of a call. Accept them only for a call that ended recently.
LATE_REPORT_SECONDS = 120


REPLAY_SECONDS = 600


def store(db, line_id, session_key, event):
    """Save one report and update its call. Return None for a retransmission of a saved report.

    Call this inside a write transaction, before the ACK. A report with the same sequence and another body
    within the replay window is kept as a collision and does not change a call.
    """
    previous = db.execute(
        'SELECT fingerprint FROM gateway_call_events WHERE session_key=? AND kind=? AND sequence=? '
        'AND received_at > clock_timestamp() - make_interval(secs => ?)',
        (session_key, event.kind, event.sequence, REPLAY_SECONDS),
    ).fetchall()
    if any(item['fingerprint'] == event.fingerprint for item in previous):
        return None
    collision = bool(previous)
    row = db.execute(
        'INSERT INTO gateway_call_events (line_id,session_key,kind,sequence,fingerprint,collision,metadata) '
        'VALUES(?,?,?,?,?,?,?::jsonb) RETURNING id',
        (line_id, session_key, event.kind, event.sequence, event.fingerprint, collision,
         json.dumps(event.metadata, ensure_ascii=False)),
    ).fetchone()
    call_id = None if collision else apply(db, line_id, session_key, event.kind, event.metadata)
    if call_id:
        db.execute('UPDATE gateway_call_events SET call_id=? WHERE id=?', (call_id, row['id']))
    return row['id']


def receive(db, credential, event, peer):
    """Store a call report from a registered SMS Server credential. Return False when the line is unavailable."""
    line = db.execute(
        'SELECT l.id FROM gateway_credentials c JOIN lines l ON l.device_id=c.device_id AND l.ordinal=c.line '
        'JOIN devices d ON d.id=c.device_id '
        "WHERE c.generation=? AND c.protocol='sms' AND d.enabled=1 AND device_source_allowed(c.device_id,c.source_ip,?)",
        (credential['generation'], peer[0]),
    ).fetchone()
    if line is None:
        return False
    store(db, line['id'], f"credential:{credential['generation']}", event)
    return True


def open_call(db, line_id):
    return db.execute(
        'SELECT *, clock_timestamp() - updated_at <= make_interval(secs => ?) AS recent FROM gateway_calls '
        'WHERE line_id=? AND phase=ANY(?) ORDER BY _row_order DESC LIMIT 1',
        (MERGE_SECONDS, line_id, list(OPEN_PHASES)),
    ).fetchone()


def recent_call(db, line_id, empty_column):
    return db.execute(
        f'SELECT * FROM gateway_calls WHERE line_id=? AND {empty_column} IS NULL '
        'AND clock_timestamp() - updated_at <= make_interval(secs => ?) ORDER BY _row_order DESC LIMIT 1',
        (line_id, LATE_REPORT_SECONDS),
    ).fetchone()


def start(db, line_id, session_key, direction, phase, number, state=None):
    current = open_call(db, line_id)
    if current and current['recent'] and current['direction'] in (direction, 'unknown') and (
        current['number'] is None or number is None or current['number'] == number
    ):
        db.execute(
            'UPDATE gateway_calls SET number=COALESCE(number,?),direction=?,gsm_state=COALESCE(?,gsm_state),'
            'updated_at=clock_timestamp() WHERE id=?',
            (number, direction if direction != 'unknown' else current['direction'], state, current['id']),
        )
        return current['id']
    if current:
        # The gateway did not report the end of the previous call. Do not guess its outcome.
        db.execute("UPDATE gateway_calls SET phase='unknown',updated_at=clock_timestamp() WHERE id=?", (current['id'],))
    ident = uid()
    db.execute(
        'INSERT INTO gateway_calls (id,line_id,session_key,direction,number,phase,gsm_state) VALUES(?,?,?,?,?,?,?)',
        (ident, line_id, session_key, direction, number, phase, state),
    )
    return ident


def apply(db, line_id, session_key, kind, metadata):
    if kind == 'RECORD':
        direction = metadata['direction']
        phase = {'incoming': 'ringing', 'outgoing': 'dialing'}.get(direction, 'ringing')
        return start(db, line_id, session_key, direction, phase, metadata['num'])
    if kind == 'STATE':
        state = metadata.get('state')
        if state is None:
            return None
        if state in START_STATES:
            direction, phase = START_STATES[state]
            return start(db, line_id, session_key, direction, phase, metadata['num'], state)
        current = open_call(db, line_id)
        if current is None:
            return None
        if state == 'ALERTING':
            db.execute("UPDATE gateway_calls SET phase=CASE WHEN phase='dialing' THEN 'alerting' ELSE phase END,"
                       'gsm_state=?,updated_at=clock_timestamp() WHERE id=?', (state, current['id']))
        elif state in CONNECTED_STATES:
            db.execute("UPDATE gateway_calls SET phase='connected',connected_at=COALESCE(connected_at,clock_timestamp()),"
                       'gsm_state=?,updated_at=clock_timestamp() WHERE id=?', (state, current['id']))
        elif state in END_STATES:
            db.execute("UPDATE gateway_calls SET phase='ended',ended_at=clock_timestamp(),gsm_state=?,"
                       'updated_at=clock_timestamp() WHERE id=?', (state, current['id']))
        else:
            db.execute('UPDATE gateway_calls SET gsm_state=?,updated_at=clock_timestamp() WHERE id=?',
                       (state, current['id']))
        return current['id']
    if kind == 'HANGUP':
        current = open_call(db, line_id) or recent_call(db, line_id, 'hangup_cause')
        if current is None:
            return None
        db.execute("UPDATE gateway_calls SET phase='ended',ended_at=COALESCE(ended_at,clock_timestamp()),"
                   'hangup_cause=?,number=COALESCE(number,?),updated_at=clock_timestamp() WHERE id=?',
                   (metadata['cause'], metadata['num'], current['id']))
        return current['id']
    if kind == 'EXPIRY':
        current = recent_call(db, line_id, 'reported_seconds')
        if current is None or metadata['exp'] < 0:
            return None
        db.execute('UPDATE gateway_calls SET reported_seconds=?,updated_at=clock_timestamp() WHERE id=?',
                   (metadata['exp'], current['id']))
        return current['id']
    return None
