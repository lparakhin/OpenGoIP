"""Administrative virtual lines and atomic SIM binding with one IMS start request."""

from datetime import UTC, datetime
import hmac
import json
from secrets import token_bytes

from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from goipcore.ims import ProtocolError
from goipcore.ims.equipment import EquipmentIdentity
from goipcore.sim_identity import home_plmn, home_reference
from portal.db import uid
from portal.inventory import require_admin
from portal.resources import APIError, audit

from .binding_management import require_available_sim
from .database import Connection
from .gateway_registration import wrapping_key
from .ims_numbers import associated_number
from .native_simbank import assignment_availability
from .network_store import encoded, fingerprint, identity_stamp
from .physical_sim import bank_usim_reads
from .pcsc_store import RECENT

ROOT = '/api/v1/vowifi-lines'
LOG_PAGE_SIZE = 100
EXPIRED = """(lease_until<=clock_timestamp() OR
              (state='queued' AND updated_at<clock_timestamp()-interval '60 seconds'))"""
QUEUE_TIMEOUT = 'The worker did not start registration within 60 seconds. Check the SIM source and worker.'
LEASE_TIMEOUT = 'The line worker stopped reporting for 20 seconds. Check the operator session before restarting.'
KINDS = ('software_sim', 'pcsc_reader', 'dbl_sim_bank')
ACTIONS = {'bind': {'sim_id'}, 'create': {'name'}, 'assign': {'sim_id'}, 'release': set(), 'register': set(),
           'restart': set(), 'disconnect': set(), 'delete': set(), 'equipment': set()}
EQUIPMENT_TYPE = """CASE octet_length(equipment_ciphertext) WHEN 43 THEN 'IMEI' WHEN 44 THEN 'IMEISV' END
                    AS equipment_type"""

def _card_query(*, schema_77=False):
    # The recovery backfill runs inside migration 077, before token principals
    # exist. Only the migration may read that historical PC/SC schema.
    agent_filter = '' if schema_77 else 'AND a.exchange_principal_id IS NULL'
    return f"""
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
  AND bank.slot_ready
LEFT JOIN pcsc_readers r ON r.source_id=src.id AND r.sim_id=s.id AND r.state='present'
LEFT JOIN pcsc_agents a ON a.id=r.agent_id {agent_filter} AND a.connected AND NOT a.revoked AND a.group_id=src.group_id
  AND a.{RECENT}
"""


CARD = _card_query()
# Keep display names out of the card fingerprint used during registration.
INVENTORY = f"""
SELECT card.*,s.phone,d.name AS bank_name,sl.ordinal FROM ({CARD}) card JOIN sims s ON s.id=card.id
LEFT JOIN slots sl ON sl.id=card.slot_id LEFT JOIN devices d ON d.id=sl.device_id
ORDER BY card.kind,d.name,sl.ordinal,card.agent,card.reader,card.label,card.id
"""
CARD_SESSIONS = ' UNION ALL '.join(
    f'SELECT sim_id FROM {table} WHERE ended_at IS NULL AND expires_at>clock_timestamp()'
    for table in ('pcsc_leases', 'simbank_card_leases', 'softsim_sessions')
)


def save_equipment(db, key, ident, digits):
    encrypted = None
    if digits:
        try:
            identity = EquipmentIdentity(digits)
        except ProtocolError as error:
            raise APIError(422, str(error)) from None
        nonce = token_bytes(12)
        encrypted = nonce + AESGCM(key).encrypt(nonce, identity.digits.encode('ascii'),
                                                 b'ims-equipment/' + ident.encode())
    db.execute('UPDATE vowifi_lines SET equipment_ciphertext=? WHERE id=?', (encrypted, ident))


def load_equipment(settings, line):
    encrypted = line.get('equipment_ciphertext')
    if encrypted is None:
        return None
    try:
        raw = AESGCM(wrapping_key(settings)).decrypt(encrypted[:12], encrypted[12:],
                                                      b'ims-equipment/' + line['id'].encode())
        return EquipmentIdentity(raw.decode('ascii'))
    except (APIError, InvalidTag, UnicodeError):
        raise ProtocolError('Cannot read the equipment identity. Check the credential store and line settings.') from None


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
    return _registration_card(db, sim, CARD)


def _registration_card(db, sim, query):
    card = db.execute(query + ' WHERE s.id=?', (sim,)).fetchone()
    if card and card['mnc_length'] is None:
        if length := confirmed_mnc_length(db, sim, card['iccid'], card['imsi']):
            card['confirmed_length'] = length
    return card


def recovery_key(card):
    """Pin one assignment across reconnects. A worker still checks the full live snapshot on every operation."""
    if not card or not card['enabled'] or not (card['iccid'] or card['imsi']):
        return None
    if card['kind'] == 'dbl_sim_bank' and card['slot_id'] and card['slot_generation']:
        return offline_slot_snapshot(card, [k for k in ('imsi', 'iccid', 'source_id') if card[k]])
    if card['kind'] == 'pcsc_reader' and card['agent'] and card['reader']:
        return fingerprint({k: card[k] for k in ('id', 'kind', 'source_id', 'agent', 'reader', 'iccid', 'imsi')})
    if card['kind'] == 'software_sim' and card['available']:
        return fingerprint(card)


def confirmed_before_interruption(db, ident, attempt):
    # Pre-077 logs record the selected profile only after a successful REGISTER.
    # A new tunnel or an unfinished refresh invalidates that evidence.
    events = db.execute("""
        SELECT max(seq) FILTER (WHERE stage='IMS' AND starts_with(detail,'Selected profile · ')) AS confirmed,
               max(seq) FILTER (WHERE detail='Confirmed active tunnel deletion. Wait 10 seconds before reconnecting.') AS closed,
               max(seq) FILTER (WHERE stage='SIP' AND detail='Refresh the registration.') AS refresh,
               max(seq) FILTER (WHERE stage='SIP' AND detail='REGISTER returned SIP 200.') AS accepted
        FROM vowifi_ims_events WHERE line_id=? AND attempt=?
        """, (ident, attempt)).fetchone()
    return ((events['confirmed'] or 0) > (events['closed'] or 0)
            and (events['refresh'] or 0) <= (events['accepted'] or 0))


def seed_recovery(db):
    """Upgrade an active line or a lost worker whose last run confirmed registration."""
    for row in db.execute("""
        SELECT l.id,l.sim_id,l.state,l.ims_session,l.card_snapshot,
               l.generation-CASE WHEN l.state='unknown' THEN 1 ELSE 0 END AS attempt
        FROM vowifi_lines l
        WHERE l.sim_id IS NOT NULL AND l.card_snapshot IS NOT NULL AND (
          (l.state='registered' AND l.reason IS DISTINCT FROM 'Refreshing the IMS registration.')
          OR (l.state='unknown' AND l.reason IN (?, ?, ?)))
        """, (LEASE_TIMEOUT, 'Session interrupted. Check before you register again.',
              'The session stopped. Check the SIM source, reservation and worker lease.')):
        if row['state'] == 'unknown' and not confirmed_before_interruption(db, row['id'], row['attempt']):
            continue
        card = _registration_card(db, row['sim_id'], _card_query(schema_77=True))
        if not card:
            continue
        session = row['ims_session'] or {}
        if session.get('iccid') and card['iccid'] and session['iccid'] != card['iccid']:
            continue
        if card['kind'] == 'dbl_sim_bank' and fingerprint(card) != row['card_snapshot']:
            # A stopped listener may have dropped the TCP ID. Verify the original slot in this run.
            if not db.execute("SELECT 1 FROM vowifi_ims_events WHERE line_id=? AND attempt=? AND stage='SIM' "
                              "AND detail=?", (row['id'], row['attempt'],
                                               f"Source · SIM Bank · Slot {card['wire_id']}.")).fetchone():
                continue
        if card['kind'] == 'software_sim' and fingerprint(card) != row['card_snapshot']:
            continue
        if card['kind'] == 'pcsc_reader' and not card['agent']:
            reader = db.execute("SELECT agent_id AS agent,id AS reader FROM pcsc_readers WHERE source_id=?",
                                (card['source_id'],)).fetchone()
            if reader:
                card.update(reader)
        if key := recovery_key(card):
            db.execute('UPDATE vowifi_lines SET recovery_key=? WHERE id=?', (key, row['id']))


def ready_workers(db):
    return {r['kind'] for r in db.execute('SELECT kind FROM vowifi_workers WHERE available_until>clock_timestamp()')}


def details(db, user, ident):
    """Read the assignment and current identity without SIM, SIP or gateway requests."""
    require_admin(user)
    line = db.execute(f"""
        SELECT l.id,l.sim_id,l.state,l.reason,l.generation,l.updated_at,l.services,l.ota_sms,l.smsc,l.sms_gateway,l.force_udp,{EQUIPMENT_TYPE},
               l.expired,l.restart_pending,l.recovery_at,l.ims_session,clock_timestamp() AS checked_at,s.label,s.phone,
               s.iccid AS inventory_iccid,s.imsi AS inventory_imsi,s.slot_id,d.name AS bank_name,sl.ordinal,c.wire_id,
               COALESCE(src.kind,CASE WHEN s.slot_id IS NOT NULL OR starts_with(l.recovery_key,'slot:') THEN 'dbl_sim_bank' END) AS kind,
               src.name AS source_name,COALESCE(card.available AND (card.kind<>'dbl_sim_bank' OR card.connection_id IS NOT NULL),false)
                   AS available, EXISTS (SELECT 1 FROM vowifi_workers w WHERE w.kind=COALESCE(card.kind,
                       CASE WHEN starts_with(l.recovery_key,'slot:') THEN 'dbl_sim_bank' END)
                                          AND w.available_until>clock_timestamp()) AS worker
        FROM (SELECT *,{EXPIRED} AS expired FROM vowifi_lines WHERE id=?) l
        JOIN ({CARD}) card ON card.id=l.sim_id
        JOIN sims s ON s.id=l.sim_id LEFT JOIN sim_sources src ON src.id=s.source_id
        LEFT JOIN slots sl ON sl.id=s.slot_id LEFT JOIN devices d ON d.id=sl.device_id
        LEFT JOIN remote_sim_credentials c ON c.device_id=sl.device_id AND c.ordinal=sl.ordinal AND c.role=1
    """, (ident,)).fetchone()
    if not line:
        raise APIError(404, 'VoWiFi assignment not found.')
    now = line['checked_at']
    show_expiry(line)
    session = line.pop('ims_session')
    if line['state'] != 'registered':
        session = None
    if session:
        sip = session['sip']
        if datetime.fromisoformat(sip['expires_at']) <= now:
            line.update(state='unknown', reason='The last confirmed IMS registration expired.')
            session = None
        else:
            if sip['contact_until'] and datetime.fromisoformat(sip['contact_until']) <= now:
                sip['contact_active'] = False
            home = home_reference(session['imsi'], confirmed_plmn=session['plmn'])
            session.update(operator=home.get('operator'), country=home.get('country'))
    number = associated_number(session, line['inventory_iccid'], line['inventory_imsi'], now)
    slot = line.pop('slot_id')
    if slot and line['inventory_iccid']:
        if session and session.get('iccid') == line['inventory_iccid']:
            line['inventory_imsi'] = session['imsi']
        elif read := bank_usim_reads(db, [line['sim_id']]).get((line['sim_id'], slot, line['inventory_iccid'])):
            line['inventory_imsi'] = read['imsi']
    return dict(line, session=session, ims_msisdn=number, checked_at=log_time(now),
                updated_at=log_time(line['updated_at']))


def append_events(db, line):
    """The owner update holds the line lock until this batch commits."""
    events = line['trace'].events
    if events:
        db.execute("""
            INSERT INTO vowifi_ims_events (line_id,seq,at,attempt,stage,detail,atr_wait_generation)
            SELECT ?,base.last_seq+e.seq,(e.item->>'at')::timestamptz,?,e.item->>'stage',e.item->>'detail',
                   e.item->>'atr_wait_generation'
            FROM (SELECT COALESCE(max(seq),0) AS last_seq FROM vowifi_ims_events WHERE line_id=?) base
            CROSS JOIN jsonb_array_elements(?::jsonb) WITH ORDINALITY AS e(item,seq)
        """, (line['id'], line['generation'], line['id'], encoded(events)))


def bank_reconnected(db, generation, connection_id, seen):
    """Append once, under the registration write lock. A new session proves no card operation."""
    waits = db.execute("""
        SELECT e.line_id,e.seq,e.attempt,e.at,l.state,l.generation
        FROM vowifi_ims_events e JOIN vowifi_lines l ON l.id=e.line_id
        JOIN sims s ON s.id=l.sim_id JOIN simbank_native_slots n USING(slot_id)
        WHERE e.atr_wait_generation=? AND e.at<=?
          AND n.generation=e.atr_wait_generation AND n.connection_id=? FOR UPDATE OF l
    """, (generation, seen, connection_id)).fetchall()
    for event in waits:
        ident = event['line_id']
        db.execute("UPDATE vowifi_ims_events SET atr_wait_generation=NULL WHERE line_id=? AND seq=?",
                   (ident, event['seq']))
        if event['generation'] == event['attempt'] + 1 and event['state'] == 'failed':
            delay = round((seen - event['at']).total_seconds() * 1000)
            db.execute("""
                INSERT INTO vowifi_ims_events(line_id,seq,at,attempt,stage,detail)
                SELECT ?,max(seq)+1,?,?,'SIM Bank',? FROM vowifi_ims_events WHERE line_id=?
            """, (ident, seen, event['attempt'],
                  f'Slot reconnected {delay:d} ms after the ATR timeout. IMS registration did not restart.', ident))


def log_snapshot(db, user, ident):
    require_admin(user)
    row = db.execute(f"SELECT state,generation,reason,restart_pending,{EXPIRED} AS expired,"
                     "COALESCE((SELECT min(seq)-1 FROM vowifi_ims_events WHERE line_id=l.id),0) AS skipped,"
                     "COALESCE((SELECT max(seq) FROM vowifi_ims_events WHERE line_id=l.id),0) AS last_seq "
                     "FROM vowifi_lines l WHERE id=? AND sim_id IS NOT NULL", (ident,)).fetchone()
    if not row:
        raise APIError(404, 'VoWiFi assignment not found.')
    show_expiry(row)
    row.pop('restart_pending')
    if row['state'] not in ('failed', 'unknown'):
        row['reason'] = None
    return row


def log_time(at):
    return at.astimezone(UTC).isoformat(timespec='milliseconds').replace('+00:00', 'Z')


def imsi_network(imsi, selected=None):
    """Only apply a confirmed USIM prefix to the same subscriber."""
    plmn = selected or home_plmn(imsi)
    home = home_reference(imsi, confirmed_plmn=plmn)
    return dict(plmn=plmn, operator=home.get('operator'), country=home.get('country'))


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
        if not query and page['state'] == 'failed' and db.execute("""
            SELECT 1 FROM vowifi_ims_events WHERE line_id=? AND attempt=?
            AND atr_wait_generation IS NOT NULL AND at>now()-interval '2 minutes'
        """, (ident, snapshot['generation'] - 1)).fetchone():
            page['watch_slot'] = True
        if items:
            sample = db.execute('SELECT attempt,imsis FROM vowifi_ims_events WHERE line_id=? AND attempt=? '
                                'AND imsis IS NOT NULL', (ident, items[-1]['attempt'])).fetchone()
            if sample:
                numbers = sample['imsis']
                selected = numbers.pop('usim_plmn', None)
                page['imsis'] = dict(numbers, attempt=sample['attempt'])
                page['imsi_networks'] = {
                    source: imsi_network(value, selected if value == numbers['usim'] else None)
                    for source, value in numbers.items() if value
                }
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


def show_expiry(line):
    """Project the same transition that expire() commits before an administrator action."""
    if line.get('recovery_at'):
        line['recovery_at'] = log_time(line['recovery_at'])
    if line.pop('expired'):
        line['generation'] += 1
        if line['restart_pending']:
            line.update(state='waiting', restart_pending=False, reason=None)
        elif line['state'] == 'stopping':
            line.update(state='idle', reason=None)
        else:
            line.update(state='unknown', reason=QUEUE_TIMEOUT if line['state'] == 'queued' else LEASE_TIMEOUT)


def read(db, user):
    require_admin(user)
    workers = ready_workers(db)
    cards = {r['id']: r for r in db.execute(INVENTORY)}
    busy = {r['sim_id'] for r in db.execute("SELECT sim_id FROM bindings WHERE desired_state<>'released' "
                                           "UNION ALL " + CARD_SESSIONS)}
    lines = []
    # Keep assigned lines in the same order on both pages. Disconnected lines retain their SIM.
    for line in db.execute('SELECT id,name,sim_id,generation,state,reason,updated_at,services,ota_sms,smsc,sms_gateway,force_udp,restart_pending,'
                           "recovery_at,starts_with(recovery_key,'slot:') AS bank_recovery,"
                           'binding_number IS NOT NULL AS automatic,ims_session,clock_timestamp() AS checked_at,'
                           f'{EQUIPMENT_TYPE},{EXPIRED} AS expired FROM vowifi_lines '
                           "ORDER BY sim_id IS NULL,state='idle',binding_number,name,id"):
        card = cards.get(line['sim_id'], {})
        busy.add(line['sim_id'])
        show_expiry(line)
        session, now = line.pop('ims_session'), line.pop('checked_at')
        number = (associated_number(session, card.get('iccid'), card.get('imsi'), now)
                  if line['state'] == 'registered' else None)
        bank_recovery = line.pop('bank_recovery')
        kind = card.get('kind') or ('dbl_sim_bank' if bank_recovery else None)
        ready = card.get('available') and (kind != 'dbl_sim_bank' or card['connection_id'])
        lines.append(dict(line, updated_at=line['updated_at'].isoformat(), label=card.get('label'),
                          ims_msisdn=number, phone=number or card.get('phone'),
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
    db.execute("UPDATE vowifi_lines SET state=CASE WHEN restart_pending THEN 'waiting' "
               "WHEN state='stopping' THEN 'idle' ELSE 'unknown' END,"
               "reason=CASE WHEN state='stopping' THEN NULL WHEN state='queued' THEN ? ELSE ? END,"
               "recovery_key=CASE WHEN state IN ('registered','card','ike') THEN recovery_key END,"
               "restart_pending=FALSE,"
               "owner=NULL,lease_until=NULL,updated_at=clock_timestamp(),generation=generation+1 "
               f"WHERE {EXPIRED}", (QUEUE_TIMEOUT, LEASE_TIMEOUT))


def offline_slot_snapshot(card, fields):
    # A bank report can complete a partial inventory record. Pin every known
    # identifier, the physical slot and its credential generation until claim.
    keys = ('id', 'kind', 'slot_id', 'slot_generation', 'wire_id', *fields)
    return 'slot:' + ','.join(fields) + ':' + fingerprint({key: card[key] for key in keys})


def matches_request(row, card):
    snapshot = row.get('recovery_key') or row['card_snapshot']
    if not card or not snapshot:
        return False
    if row['state'] == 'waiting' and card['kind'] == 'dbl_sim_bank' and snapshot.startswith('slot:'):
        fields = snapshot.split(':', 2)[1].split(',')
        return (set(fields) <= {'imsi', 'iccid', 'source_id'} and
                bool({'imsi', 'iccid'}.intersection(fields)) and snapshot == offline_slot_snapshot(card, fields))
    if row.get('recovery_key'):
        return snapshot == recovery_key(card)
    return card['available'] and snapshot == fingerprint(card)


def bank_waiting_for_report(db, card, *, recovering=False):
    """An offline bank can lose both fields until its first new identity report."""
    if not (card and card['kind'] == 'dbl_sim_bank' and card['enabled'] and card['slot_generation']
            and card['slot_id'] and not card['connection_id']):
        return False
    return bool(db.execute(
        "SELECT 1 FROM slots sl JOIN devices d ON d.id=sl.device_id AND d.enabled=1 "
        "JOIN sims s ON s.slot_id=sl.id AND s.group_id IS NOT DISTINCT FROM d.group_id "
        "LEFT JOIN sim_sources src ON src.id=s.source_id "
        "LEFT JOIN simbank_card_observations o ON o.slot_id=sl.id "
        "WHERE sl.id=? AND s.id=? AND (s.source_id IS NULL OR (src.device_id=d.id AND src.enabled=1)) "
        "AND o.presence IS DISTINCT FROM 'absent' AND o.power IS DISTINCT FROM 'off' "
        # A76 can report a different IMSI before A77 identifies the same multi-IMSI card.
        "AND o.iccid IS NULL AND (o.imsi IS NULL OR (? AND s.iccid<>'' AND o.imsi<>s.imsi))",
        (card['slot_id'], card['id'], recovering),
    ).fetchone())


def registration_request(db, sim, *, allow_wait=False, restart=False):
    card = registration_card(db, sim)
    if not card or card['kind'] not in KINDS:
        raise APIError(409, 'Check the SIM source before registration.')
    if not (card['imsi'] or card['iccid']):
        raise APIError(409, 'Identify the SIM before registration.')
    if card['kind'] == 'pcsc_reader' and not card['agent']:
        raise APIError(409, 'Identify the current PC/SC card on the connected agent first.')
    if not card['available'] and not (restart and bank_waiting_for_report(db, card)):
        if restart and card['kind'] == 'dbl_sim_bank':
            raise APIError(409, 'Check the bank, slot power and card identifiers in SIM Bank slots before restarting.')
        raise APIError(409, 'Check the SIM source before registration.')
    offline = card['kind'] == 'dbl_sim_bank' and not card['connection_id']
    if card['kind'] == 'dbl_sim_bank' and (restart or (offline and allow_wait)):
        if restart and not card['slot_generation']:
            raise APIError(409, 'Configure Remote SIM for this slot before restarting the line.')
        # Closing a bank channel can change the TCP connection. Pin the slot and card instead.
        fields = [key for key in ('imsi', 'iccid', 'source_id') if card[key]]
        return 'waiting', offline_slot_snapshot(card, fields)
    if offline or card['kind'] not in ready_workers(db):
        if not allow_wait:
            raise APIError(409, 'Connect the assigned bank slot first.' if offline else 'Check the SIM and the VoWiFi worker.')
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
    line = db.execute('SELECT *,backoff_until>clock_timestamp() AS deferred FROM vowifi_lines '
                      'WHERE id=? FOR UPDATE', (ident,)).fetchone()
    if not line:
        raise APIError(404, 'VoWiFi line not found.')
    if body['generation'] != line['generation']:
        raise APIError(409, 'The line changed. Refresh the list.')
    sim = line['sim_id']
    if action in ('register', 'restart'):
        if line['backoff_deactivated']:
            raise APIError(409, 'The ePDG deactivated the retry timer. Release the SIM before another attempt.')
        if line['deferred']:
            raise APIError(409, 'The ePDG requested a delay. Retry after ' + log_time(line['backoff_until']) + '.')
    state = 'idle'
    snapshot = None
    pending = line['state'] in ('waiting', 'queued')
    if action == 'release' and line['binding_number'] is not None and not line['owner']:
        # The worker takes this same lock before it claims a pending line.
        db.execute('DELETE FROM vowifi_lines WHERE id=?', (ident,))
        return ident
    if action == 'restart':
        if not sim or line['restart_pending']:
            raise APIError(409, 'Check the assignment and any pending restart.')
        state, snapshot = registration_request(db, sim, allow_wait=True, restart=True)
        if line['owner']:
            state = 'stopping'
    elif action == 'disconnect':
        if line['owner']:
            state = 'stopping'
        elif not pending:
            raise APIError(409, 'No active session.')
    elif action == 'equipment' and sim and not line['owner']:
        # A waiting worker takes the same row lock. Keep its card snapshot and deadline intact.
        db.execute('UPDATE vowifi_lines SET generation=generation+1 WHERE id=?', (ident,))
        return ident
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
        db.execute('UPDATE vowifi_lines SET equipment_ciphertext=NULL,force_udp=FALSE,ota_sms=FALSE,'
                   'backoff_until=NULL,backoff_deactivated=FALSE WHERE id=?', (ident,))
        sim = None
    elif action == 'register':
        state, snapshot = registration_request(db, sim)
    restart_pending = action == 'restart' and state == 'stopping'
    db.execute('UPDATE vowifi_lines SET sim_id=?,state=?,generation=generation+1,reason=?,restart_pending=?,'
               'recovery_key=NULL,recovery_at=NULL,recovery_tries=0,'
               'card_snapshot=?,updated_at=clock_timestamp() WHERE id=?',
               (sim, state, 'Stopping the current session before restart.' if restart_pending else None,
                restart_pending, snapshot, ident))
    return ident


def write(db, settings, user, body, idem):
    require_admin(user)
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    action = body.get('action')
    if not isinstance(action, str) or action not in ACTIONS:
        raise APIError(422, 'Invalid VoWiFi operation.')
    keys = ACTIONS[action] | (set() if action in ('create', 'bind') else {'id', 'generation'})
    optional = {'services'} if action in ('bind','register') and type(body.get('services')) is bool else set()
    if action in ('bind', 'register', 'restart', 'equipment'):
        if isinstance(body.get('equipment_identity'), str):
            optional.add('equipment_identity')
        optional.update(field for field in ('force_udp', 'ota_sms') if type(body.get(field)) is bool)
        if action == 'equipment' and not optional:
            raise APIError(422, 'Select a VoWiFi setting to update.')
    if set(body) != keys | {'action'} | optional or any(not isinstance(body[k], str) for k in keys - {'generation'}) or (
            'generation' in keys and type(body['generation']) is not int):
        raise APIError(422, 'Invalid VoWiFi fields.')
    key = (user['id'], 'POST' + ROOT, idem)
    secret = wrapping_key(settings) if body.get('equipment_identity') else None
    if secret:
        fingerprint_key = hmac.digest(secret, b'ims-equipment/idempotency', 'sha256')
        mark = hmac.digest(fingerprint_key, encoded(body).encode(), 'sha256').hex()
    else:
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
        if 'equipment_identity' in body:
            save_equipment(db, secret, ident, body['equipment_identity'])
        if 'force_udp' in optional:
            db.execute('UPDATE vowifi_lines SET force_udp=? WHERE id=?', (body['force_udp'], ident))
        if 'services' in optional:
            db.execute('UPDATE vowifi_lines SET services=?,ota_sms=ota_sms AND ? WHERE id=?',
                       (body['services'], body['services'], ident))
        if 'ota_sms' in optional:
            if body['ota_sms']:
                # Check the effective service mode after bind/register, in the same transaction.
                line = db.execute(f'SELECT l.services,c.kind FROM vowifi_lines l JOIN ({CARD}) c '
                                  'ON c.id=l.sim_id WHERE l.id=?', (ident,)).fetchone()
                if not line or not line['services'] or line['kind'] not in ('dbl_sim_bank', 'pcsc_reader'):
                    raise APIError(422, 'OTA SMS requires IMS services and a physical USIM in a SIM Bank or PC/SC reader.')
            db.execute('UPDATE vowifi_lines SET ota_sms=? WHERE id=?', (body['ota_sms'], ident))
        audit(db, actor, 'vowifi.' + action, ident)
        result = {'id': ident, 'action': action}
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (*key, mark, json.dumps(result)))
        return result
