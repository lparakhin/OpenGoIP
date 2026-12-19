"""Administrative virtual lines and atomic SIM binding with one IMS start request."""

from datetime import UTC
import json

from portal.db import uid
from portal.inventory import require_admin
from portal.resources import APIError, audit

from .binding_management import require_available_sim
from .database import Connection
from .native_simbank import assignment_availability
from .network_store import fingerprint, identity_stamp
from .pcsc_store import RECENT

ROOT = '/api/v1/vowifi-lines'
LOG_PAGE_SIZE = 100
EXPIRED = """(lease_until<=clock_timestamp() OR
              (state='queued' AND updated_at<clock_timestamp()-interval '60 seconds'))"""
KINDS = ('software_sim', 'pcsc_reader', 'dbl_sim_bank')
ACTIONS = {'bind': {'sim_id'}, 'create': {'name'}, 'assign': {'sim_id'}, 'release': set(), 'register': set(),
           'disconnect': set(), 'delete': set()}
CARD = f"""
SELECT s.id,s.label,s.imsi,s.iccid,s.source_id,s.slot_id,s.enabled,s.auto_discovered,
       COALESCE(src.kind,CASE WHEN s.slot_id IS NOT NULL THEN 'dbl_sim_bank' END) AS kind,
       COALESCE(src.enabled,1)=1 AND s.enabled=1 AND
       CASE WHEN src.kind='software_sim' THEN COALESCE(p.enabled,FALSE)
            WHEN src.kind='pcsc_reader' THEN a.id IS NOT NULL
            ELSE sl.id IS NOT NULL AND COALESCE(bank.assignment_available,TRUE) END AS available,
       p.revision,p.credential_version,p.mnc_length,p.smsc,
       c.wire_id,n.connection_id,c.generation AS slot_generation,
       a.id AS agent,a.connection_epoch,r.id AS reader,r.card_epoch
FROM sims s LEFT JOIN sim_sources src ON src.id=s.source_id
LEFT JOIN softsim_profiles p ON p.sim_id=s.id AND p.source_id=src.id AND p.removed_at IS NULL
LEFT JOIN slots sl ON sl.id=s.slot_id
LEFT JOIN ({assignment_availability(for_ims=True)}) bank ON bank.id=s.id
LEFT JOIN remote_sim_credentials c ON c.device_id=sl.device_id AND c.ordinal=sl.ordinal AND c.role=1
LEFT JOIN simbank_native_slots n ON n.slot_id=sl.id AND n.generation=c.generation
  AND bank.slot_ready AND c.transport IN ('tcp','tcp_rc4')
LEFT JOIN pcsc_readers r ON r.source_id=src.id AND r.sim_id=s.id AND r.state='present'
LEFT JOIN pcsc_agents a ON a.id=r.agent_id AND a.connected AND NOT a.revoked AND a.group_id=src.group_id
  AND a.{RECENT}
"""
# Keep display names out of the card fingerprint used during registration.
INVENTORY = f"""
SELECT card.*,d.name AS bank_name,sl.ordinal FROM ({CARD}) card
LEFT JOIN slots sl ON sl.id=card.slot_id LEFT JOIN devices d ON d.id=sl.device_id
ORDER BY card.kind,d.name,sl.ordinal,card.agent,card.reader,card.label,card.id
"""
CARD_SESSIONS = ' UNION ALL '.join(
    f'SELECT sim_id FROM {table} WHERE ended_at IS NULL AND expires_at>clock_timestamp()'
    for table in ('pcsc_leases', 'simbank_card_leases', 'softsim_sessions')
)


def source_label(card):
    if card.get('bank_name'):
        slot = card['wire_id'] or card['ordinal']
        return f"{card['bank_name']} · Slot {slot}"
    if card.get('agent'):
        return f"{card['agent']} · {card['reader']}"
    return None


def confirmed_mnc_length(db, sim, iccid, imsi):
    # A manually confirmed length belongs to one identity of a multi-IMSI card.
    stamp = identity_stamp(dict(sim_id=sim, iccid=iccid, imsi=imsi))
    evidence = db.execute("SELECT evidence->'mnc_length' AS length FROM network_sim_evidence "
                          "WHERE sim_id=? AND identity_stamp=?", (sim, stamp)).fetchone()
    if evidence and evidence['length'] in (2, 3):
        return evidence['length']
    return None


def registration_card(db, sim):
    card = db.execute(CARD + ' WHERE s.id=?', (sim,)).fetchone()
    if card and card['mnc_length'] is None:
        if length := confirmed_mnc_length(db, sim, card['iccid'], card['imsi']):
            card['confirmed_length'] = length
    return card


def ready_workers(db):
    return {r['kind'] for r in db.execute('SELECT kind FROM vowifi_workers WHERE available_until>clock_timestamp()')}


def log_snapshot(db, user, ident):
    require_admin(user)
    row = db.execute(f"SELECT state,generation,reason,{EXPIRED} AS expired,"
                     "COALESCE((SELECT min(seq)-1 FROM vowifi_ims_events WHERE line_id=l.id),0) AS skipped,"
                     "COALESCE((SELECT max(seq) FROM vowifi_ims_events WHERE line_id=l.id),0) AS last_seq "
                     "FROM vowifi_lines l WHERE id=? AND sim_id IS NOT NULL", (ident,)).fetchone()
    if not row:
        raise APIError(404, 'VoWiFi assignment not found.')
    if row.pop('expired'):
        row.update(state='unknown', reason='Worker heartbeat expired. Check the operator session.')
    if row['state'] not in ('failed', 'unknown'):
        row['reason'] = None
    return row


def log_time(at):
    return at.astimezone(UTC).isoformat(timespec='milliseconds').replace('+00:00', 'Z')


def read_log(db, user, ident, query):
    with db.raw.transaction():
        db.execute('SET TRANSACTION ISOLATION LEVEL REPEATABLE READ, READ ONLY')
        snapshot = log_snapshot(db, user, ident)
        skipped, end = snapshot['skipped'], snapshot['last_seq']
        if query:
            value = next(iter(query.values()))
            if (set(query) not in ({'before'}, {'after'}) or len(value) > 19 or not value.isascii()
                    or not value.isdecimal() or not skipped < int(value) <= end):
                raise APIError(422, 'Use an event number from the current log. Refresh to see the latest events.')
        if 'after' in query:
            first = int(query['after']) + 1
            last = min(end, first + LOG_PAGE_SIZE - 1)
        else:
            last = int(query['before']) - 1 if query else end
            first = max(skipped + 1, last - LOG_PAGE_SIZE + 1)
        items = [dict(row, at=log_time(row['at'])) for row in db.execute(
            'SELECT at,attempt,stage,detail FROM vowifi_ims_events '
            'WHERE line_id=? AND seq BETWEEN ? AND ? ORDER BY seq', (ident, first, last))]
        page = dict(state=snapshot['state'], reason=snapshot['reason'], total=end-skipped, skipped=skipped,
                    first=first if items else 0, last=last if items else 0, items=items)
        if items:
            sample = db.execute('SELECT attempt,imsis FROM vowifi_ims_events WHERE line_id=? AND attempt=? '
                                'AND imsis IS NOT NULL', (ident, items[-1]['attempt'])).fetchone()
            if sample:
                page['imsis'] = dict(sample['imsis'], attempt=sample['attempt'])
        return page


def log_text(settings, ident, snapshot):
    """Stream a fixed range. A later assignment on a named line has a higher generation."""
    with Connection(settings) as db, db.raw.transaction(), db.raw.cursor(name='ims_export') as rows:
        rows.execute('SELECT at,attempt,stage,detail FROM vowifi_ims_events '
                     'WHERE line_id=%s AND seq<=%s AND attempt<=%s ORDER BY seq',
                     (ident, snapshot['last_seq'], snapshot['generation']))
        reason = f" · {snapshot['reason']}" if snapshot['reason'] else ''
        yield f"OpenGoIP · IMS Log\nStatus: {snapshot['state'].capitalize()}{reason}\nUTC | Run | Stage | Event\n"
        while batch := rows.fetchmany(500):
            yield ''.join(f"{log_time(e['at'])} | {e['attempt']} | {e['stage']} | {e['detail']}\n" for e in batch)


def read(db, user):
    require_admin(user)
    workers = ready_workers(db)
    cards = {r['id']: r for r in db.execute(INVENTORY)}
    busy = {r['sim_id'] for r in db.execute("SELECT sim_id FROM bindings WHERE desired_state<>'released' "
                                           "UNION ALL " + CARD_SESSIONS)}
    lines = []
    # Keep assigned lines in the same order on both pages. Disconnected lines retain their SIM.
    for line in db.execute('SELECT id,name,sim_id,generation,state,reason,updated_at,services,smsc,sms_gateway,'
                           'binding_number IS NOT NULL AS automatic,'
                           f'{EXPIRED} AS expired FROM vowifi_lines '
                           "ORDER BY sim_id IS NULL,state='idle',binding_number,name,id"):
        card = cards.get(line['sim_id'], {})
        busy.add(line['sim_id'])
        if line.pop('expired'):
            # expire() fences the old worker before it evaluates the next mutation.
            line['generation'] += 1
            line.update(state='unknown', reason='Worker heartbeat expired. Check the operator session.')
        kind = card.get('kind')
        ready = card.get('available') and (kind != 'dbl_sim_bank' or card['connection_id'])
        lines.append(dict(line, updated_at=line['updated_at'].isoformat(), label=card.get('label'),
                          source_label=source_label(card), kind=kind, worker=kind in workers, available=bool(ready)))
    choices = [{'id': c['id'], 'label': c['label'], 'kind': c['kind'], 'source_label': source_label(c),
                'identified': bool(c['imsi'] or c['iccid'])}
               for c in cards.values()
               if c['available'] and c['kind'] in KINDS and c['id'] not in busy]
    return {'items': lines, 'cards': choices, 'workers': sorted(workers)}


def select_card(db, ident):
    card = db.execute(CARD + ' WHERE s.id=? FOR UPDATE OF s', (ident,)).fetchone()
    if not card or not card['available'] or card['kind'] not in KINDS:
        raise APIError(409, 'Select an enabled SoftSIM, a SIM Bank card or an identified card in a connected PC/SC reader.')
    require_available_sim(db, card, for_ims=True)
    if db.execute("SELECT 1 FROM bindings WHERE sim_id=? AND desired_state<>'released'", (ident,)).fetchone():
        raise APIError(409, 'Release the GoIP assignment first.')
    if db.execute(f'SELECT 1 FROM ({CARD_SESSIONS}) active WHERE sim_id=?', (ident,)).fetchone():
        raise APIError(409, 'The SIM still has a card session.')
    return card


def expire(db):
    db.execute("UPDATE vowifi_lines SET state='unknown',reason='Session interrupted. Check before you register again.',"
               "owner=NULL,lease_until=NULL,updated_at=clock_timestamp(),generation=generation+1 "
               f"WHERE {EXPIRED}")


def offline_slot_snapshot(card, fields):
    # A bank report can complete a partial inventory record. Pin every known
    # identifier, the physical slot and its credential generation until claim.
    keys = ('id', 'kind', 'slot_id', 'slot_generation', 'wire_id', *fields)
    return 'slot:' + ','.join(fields) + ':' + fingerprint({key: card[key] for key in keys})


def matches_request(row, card):
    if not card or not card['available'] or not row['card_snapshot']:
        return False
    snapshot = row['card_snapshot']
    if row['state'] == 'waiting' and card['kind'] == 'dbl_sim_bank' and snapshot.startswith('slot:'):
        fields = snapshot.split(':', 2)[1].split(',')
        return (set(fields) <= {'imsi', 'iccid', 'source_id'} and
                bool({'imsi', 'iccid'}.intersection(fields)) and snapshot == offline_slot_snapshot(card, fields))
    return snapshot == fingerprint(card)


def registration_request(db, sim, *, allow_wait=False):
    card = registration_card(db, sim)
    if not card or not card['available'] or card['kind'] not in KINDS:
        raise APIError(409, 'Check the SIM source before registration.')
    if not (card['imsi'] or card['iccid']):
        raise APIError(409, 'Identify the SIM before registration.')
    if card['kind'] == 'pcsc_reader' and not card['agent']:
        raise APIError(409, 'Identify the current PC/SC card on the connected agent first.')
    offline = card['kind'] == 'dbl_sim_bank' and not card['connection_id']
    if offline or card['kind'] not in ready_workers(db):
        if not allow_wait:
            raise APIError(409, 'Connect the assigned bank slot first.' if offline else 'Check the SIM and the VoWiFi worker.')
        if offline:
            fields = [key for key in ('imsi', 'iccid', 'source_id') if card[key]]
            return 'waiting', offline_slot_snapshot(card, fields)
        return 'waiting', fingerprint(card)
    return 'queued', fingerprint(card)


def bind(db, sim):
    select_card(db, sim)
    state, snapshot = registration_request(db, sim, allow_wait=True)
    ident = uid()
    # A legacy, user-named line can already have the next generated name.
    while True:
        number = db.execute("SELECT nextval('vowifi_binding_number') AS n").fetchone()['n']
        if db.execute(
            'INSERT INTO vowifi_lines(id,name,binding_number,sim_id,state,card_snapshot) '
            'VALUES(?,?,?,?,?,?) ON CONFLICT(name) DO NOTHING',
            (ident, f'VoWiFi line {number}', number, sim, state, snapshot),
        ).rowcount:
            return ident


def change(db, body):
    action = body['action']
    if action == 'bind':
        return bind(db, body['sim_id'])
    if action == 'create':
        name = body['name'].strip()
        if not name or len(name) > 64 or not name.isprintable():
            raise APIError(422, 'Enter a line name with up to 64 characters.')
        ident = uid()
        if not db.execute('INSERT INTO vowifi_lines(id,name) VALUES(?,?) ON CONFLICT DO NOTHING',
                          (ident, name)).rowcount:
            raise APIError(409, 'This line name is in use.')
        return ident

    ident = body['id']
    line = db.execute('SELECT * FROM vowifi_lines WHERE id=? FOR UPDATE', (ident,)).fetchone()
    if not line:
        raise APIError(404, 'VoWiFi line not found.')
    if body['generation'] != line['generation']:
        raise APIError(409, 'The line changed. Refresh the list.')
    sim = line['sim_id']
    state = 'idle'
    snapshot = None
    pending = line['state'] in ('waiting', 'queued')
    if action == 'release' and line['binding_number'] is not None and not line['owner']:
        # The worker takes this same lock before it claims a pending line.
        db.execute('DELETE FROM vowifi_lines WHERE id=?', (ident,))
        return ident
    if action == 'disconnect':
        if line['owner']:
            state = 'stopping'
        elif not pending:
            raise APIError(409, 'No active session.')
    elif line['owner'] or pending:
        raise APIError(409, 'Stop the session first.')
    elif action == 'delete':
        if sim:
            raise APIError(409, 'Release the SIM first.')
        db.execute('DELETE FROM vowifi_lines WHERE id=?', (ident,))
        return ident
    elif action == 'assign':
        if sim:
            raise APIError(409, 'Release the current SIM first.')
        sim = body['sim_id']
        select_card(db, sim)
    elif not sim:
        raise APIError(409, 'Assign a SIM first.')
    elif action == 'release':
        sim = None
    elif action == 'register':
        state, snapshot = registration_request(db, sim)
    db.execute('UPDATE vowifi_lines SET sim_id=?,state=?,generation=generation+1,reason=NULL,'
               'card_snapshot=?,updated_at=clock_timestamp() WHERE id=?',
               (sim, state, snapshot, ident))
    return ident


def write(db, user, body, idem):
    require_admin(user)
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    action = body.get('action')
    if not isinstance(action, str) or action not in ACTIONS:
        raise APIError(422, 'Invalid VoWiFi operation.')
    keys = ACTIONS[action] | (set() if action in ('create', 'bind') else {'id', 'generation'})
    optional = {'services'} if action in ('bind','register') and type(body.get('services')) is bool else set()
    if set(body) != keys | {'action'} | optional or any(not isinstance(body[k], str) for k in keys - {'generation'}) or (
            'generation' in keys and type(body['generation']) is not int):
        raise APIError(422, 'Invalid VoWiFi fields.')
    key = (user['id'], 'POST' + ROOT, idem)
    mark = fingerprint(body)
    with db.write_transaction():
        actor = db.execute("SELECT id,username FROM users WHERE id=? AND enabled=1 AND role='admin'",
                           (user['id'],)).fetchone()
        if not actor:
            raise APIError(403, 'Administrator permissions are required.')
        saved = db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                           key).fetchone()
        if saved:
            if mark != saved['fingerprint']:
                raise APIError(409, 'Idempotency-Key was used with different content.')
            return json.loads(saved['response'])
        expire(db)
        ident = change(db, body)
        if optional:
            db.execute('UPDATE vowifi_lines SET services=? WHERE id=?', (body['services'], ident))
        audit(db, actor, 'vowifi.' + action, ident)
        result = {'id': ident, 'action': action}
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (*key, mark, json.dumps(result)))
        return result
