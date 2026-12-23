"""Encrypted slot observations and time-bounded comparisons with gateway reports."""
import json
import os
import re
from collections import defaultdict

from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from goipcore.bank_status import FIELDS
from portal.resources import APIError
from . import gateway_registration, simtest


def records(root, capacity):
    tags = defaultdict(list)
    for node in root:
        if not len(node):
            tags[node.tag].append((node.text or '').strip())
    result = {}
    for i in range(1, capacity + 1):
        values = {}
        for key in FIELDS:
            items = tags.get(f'{key[0]}{i}{key[1:]}', [])
            # The first block is for display. The second contains the binding
            # and presence values. Do not select one of two conflicting flags.
            if key == 'l_ol':
                items = [v for v in items if v in ('0', '1')]
            if key == 'l_b':
                items = [re.sub(r'^<font color="#[a-fA-F0-9]{6}">([^<>]*)</font>$', r'\1', v) for v in items]
            if len(set(items)) > 1:
                raise ValueError('Ambiguous slot field')
            value = items[-1] if items else None
            if value and len(value) > 1024:
                raise ValueError('Oversized slot field')
            values[key] = value
        result[i] = values
    return result


def reserve(db, generation, checked_at):
    # Events received while the device is answering belong to the next read.
    db.execute("""
        UPDATE bank_gateway_events SET requested_at=?,result='pending'
        WHERE generation=? AND result='waiting' AND event_at<=?
    """, (checked_at, generation, checked_at))


def aad(generation, login_nonce, slot, at):
    return json.dumps(['bank-xml', generation, login_nonce.hex(), slot, at.isoformat()]).encode()


def identity_match(fields, route, comparison):
    if comparison['identity'] is False:
        return False
    matches = [fields['s_'+k] == route['assigned_'+k] for k in ('iccid', 'imsi')
               if fields['s_'+k] and route['assigned_'+k]]
    return all(matches) if matches else None


def save(db, settings, check, status, snapshot):
    generation, at = check['generation'], check['checked_at']
    if status == 'ok':
        cipher = AESGCM(gateway_registration.wrapping_key(settings))
        sampled = db.execute('SELECT clock_timestamp() AS ts').fetchone()['ts']
        entries = []
        for record in snapshot['slots']:
            ordinal = record['ordinal']
            route = check['native'].get(ordinal)
            if not route:
                continue
            fields = check['records'][ordinal]
            slot = route['slot_id']
            nonce = os.urandom(12)
            data = cipher.encrypt(nonce, json.dumps(fields, ensure_ascii=False).encode(),
                                  aad(generation, check['nonce'], slot, sampled))
            entries.append((generation, slot, sampled, route['binding_id'], route['binding_generation'],
                            identity_match(fields, route, record), nonce+data))
        with db.raw.cursor() as cur:
            cur.executemany("""
                INSERT INTO bank_slot_samples
                    (generation,slot_id,sampled_at,binding_id,binding_generation,identity_match,sealed)
                VALUES (%s,%s,%s,%s,%s,%s,%s)
                ON CONFLICT(generation,slot_id) DO UPDATE SET sampled_at=excluded.sampled_at,
                    binding_id=excluded.binding_id,binding_generation=excluded.binding_generation,
                    identity_match=excluded.identity_match,sealed=excluded.sealed
            """, entries)
        # Recheck the assignment at completion. A card swap, a new generation
        # or a delayed response cannot be counted as evidence for the old line.
        db.execute("""
            UPDATE bank_gateway_events e SET
                result=CASE WHEN x.identity_match IS FALSE THEN 'identity_conflict' ELSE 'ok' END,
                after_at=x.sampled_at,after_match=x.identity_match,
                after_data=CASE WHEN x.identity_match IS NOT FALSE THEN x.sealed END
            FROM bank_slot_samples x JOIN bindings b ON b.id=x.binding_id AND b.generation=x.binding_generation
            JOIN sims s ON s.id=b.sim_id AND s.slot_id=x.slot_id
            WHERE e.generation=? AND e.requested_at=? AND e.result='pending' AND e.slot_id=x.slot_id
              AND x.generation=e.generation AND x.sampled_at=? AND b.desired_state='bound'
              AND e.binding_id=b.id AND e.binding_generation=b.generation AND e.line_id=b.line_id
              AND x.sampled_at BETWEEN e.event_at AND e.event_at+interval '5 minutes'
        """, (generation, at, sampled))
        status = 'binding_changed'
    db.execute("""
        UPDATE bank_gateway_events SET result=CASE WHEN event_at<clock_timestamp()-interval '5 minutes'
            THEN 'expired' ELSE ? END WHERE generation=? AND requested_at=? AND result='pending'
    """, (status, generation, at))


REGISTRATION = {'gsm_registered': True, 'gsm_unregistered': False, 'module_login': True, 'module_logout': False}


def compare_registration(event, after, later):
    # Process newest first. If the line already reported the opposite state
    # before the read, that reading cannot confirm the earlier event.
    if event['reason'] not in REGISTRATION:
        return 'transport'
    state = REGISTRATION[event['reason']]
    key = (event['binding_id'], event['binding_generation'])
    opposite = later.get((key, not state))
    later[key, state] = event['event_at']
    if not after:
        return 'unknown'
    if opposite and opposite <= event['after_at']:
        return 'superseded'
    flag = after['fields']['s_gsm']
    if flag not in ('1', 'Y', '0', 'N'):
        return 'unknown'
    return 'same' if (flag in ('1', 'Y')) == state else 'different'


def report(db, settings, user, ident):
    device = gateway_registration.device(db, user, ident)
    if device['kind'] != 'simbank':
        raise APIError(404, 'Select a SIM Bank.')
    with db.raw.transaction():
        bank = db.execute(f"""
            SELECT d.generation,s.nonce FROM ({simtest.DEVICES}) d JOIN device_simtest s USING(generation)
            WHERE d.id=? AND d.available AND d.supported AND s.serial=d.serial AND s.firmware=d.firmware
            FOR SHARE OF s
        """, (ident,)).fetchone()
        if not bank:
            return {'slots': [], 'events': []}
        cipher = AESGCM(gateway_registration.wrapping_key(settings))

        def sample(row, at, sealed, match):
            if sealed is None:
                return None
            context = aad(bank['generation'], bank['nonce'], row['slot_id'], at)
            try:
                fields = json.loads(cipher.decrypt(sealed[:12], sealed[12:], context))
            except InvalidTag:
                raise APIError(503, 'Cannot read the stored SIM Bank diagnostics.') from None
            return {'at': at.isoformat(), 'identity_match': match, 'fields': fields}

        slots = []
        for x in db.execute("""
            SELECT x.*,p.ordinal,c.wire_id FROM bank_slot_samples x JOIN slots p ON p.id=x.slot_id
            LEFT JOIN remote_sim_credentials c ON c.device_id=p.device_id AND c.ordinal=p.ordinal AND c.role=1
            WHERE x.generation=? AND p.device_id=? ORDER BY p.ordinal
        """, (bank['generation'], ident)):
            slots.append(dict(ordinal=x['ordinal'], wire_id=x['wire_id'],
                              sample=sample(x, x['sampled_at'], x['sealed'], x['identity_match'])))
        events, later = [], {}
        for e in db.execute("""
            SELECT e.*,p.ordinal,g.name AS gateway,l.ordinal AS line,
                CASE WHEN e.result='pending' AND e.requested_at<clock_timestamp()-interval '30 seconds'
                     THEN 'interrupted' WHEN e.result='waiting' AND e.event_at<clock_timestamp()-interval '5 minutes'
                     THEN 'expired' ELSE e.result END AS outcome
            FROM bank_gateway_events e JOIN slots p ON p.id=e.slot_id
            JOIN lines l ON l.id=e.line_id JOIN devices g ON g.id=l.device_id
            WHERE e.generation=? AND p.device_id=? ORDER BY e.id DESC
        """, (bank['generation'], ident)):
            after = sample(e, e['after_at'], e['after_data'], e['after_match'])
            events.append(dict(id=str(e['id']), ordinal=e['ordinal'], gateway=e['gateway'], line=e['line'],
                               at=e['event_at'].isoformat(), reason=e['reason'], result=e['outcome'],
                               before=sample(e, e['before_at'], e['before_data'], e['before_match']),
                               after=after, comparison=compare_registration(e, after, later)))
        return {'slots': slots, 'events': events}
