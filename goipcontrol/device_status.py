"""Read a monitored bank periodically and after slot changes. Compare status without changing inventory."""
import json
import re
from xml.etree import ElementTree

from goipcore.sim_identity import ICCID, IMSI, identity
from . import bank_diagnostics, device_identity, simbank_observations, simtest
from .database import Connection


BANK_TARGET = simbank_observations.STATUS_PATH
BANK_SOURCE = f"""
    FROM ({simtest.DEVICES}) d JOIN devices hw ON hw.id=d.id
    JOIN device_simtest s ON s.generation=d.generation AND s.serial=d.serial AND s.firmware=d.firmware
    LEFT JOIN bank_status_reads r ON r.generation=d.generation
    WHERE d.kind='simbank' AND d.available AND d.supported AND d.connected AND s.result IN ('ok','busy')
    AND s.ciphertext IS NOT NULL AND (
        r.login_nonce IS DISTINCT FROM s.nonce OR
        (r.result='invalid' AND r.checked_at<clock_timestamp()-interval '3 minutes') OR
        (r.result IN ('ok','pending','unavailable') AND r.checked_at<clock_timestamp()-interval '60 seconds') OR
        (r.result NOT IN ('denied','credential_error') AND r.changed_at IS NOT NULL
         AND r.checked_at<clock_timestamp()-interval '30 seconds'
         AND (r.changed_at<clock_timestamp()-interval '3 seconds'
              OR r.checked_at<clock_timestamp()-interval '60 seconds')))
"""


def claim(db, identity, idle):
    with db.raw.transaction():
        check = db.execute(f"""
            SELECT d.id,d.generation,d.serial,d.firmware,d.kind,hw.capacity,s.nonce,s.ciphertext,s.bank_seal_nonce
            {BANK_SOURCE} AND d.id=? AND d.generation=? AND {idle} FOR UPDATE OF s
        """, identity).fetchone()
        if not check:
            return None
        row = db.execute("""
            INSERT INTO bank_status_reads(generation,login_nonce,result) VALUES(?,?,'pending')
            ON CONFLICT(generation) DO UPDATE SET checked_at=clock_timestamp(),login_nonce=excluded.login_nonce,
                changed_at=NULL,result='pending',
                snapshot=CASE WHEN bank_status_reads.login_nonce=excluded.login_nonce THEN bank_status_reads.snapshot END,
                sampled_at=CASE WHEN bank_status_reads.login_nonce=excluded.login_nonce THEN bank_status_reads.sampled_at END
            WHERE bank_status_reads.changed_at IS NOT NULL OR bank_status_reads.login_nonce<>excluded.login_nonce
               OR bank_status_reads.checked_at<clock_timestamp()-interval '60 seconds'
            RETURNING checked_at
        """, (check['generation'],check['nonce'])).fetchone()
        if not row:
            return None
        # Freeze the native API evidence at dispatch. Never persist subscriber identifiers in the comparison.
        check['native'] = {x['ordinal']:x for x in db.execute("""
            SELECT p.id AS slot_id,p.ordinal,c.wire_id,n.power,n.presence,n.iccid,n.imsi,n.observed_at,
                   b.id AS binding_id,b.generation AS binding_generation,s.iccid AS assigned_iccid,s.imsi AS assigned_imsi,
                   n.connection_id IS NOT NULL OR c.last_seen>clock_timestamp()-interval '120 seconds' AS live
            FROM slots p LEFT JOIN remote_sim_credentials c
                ON c.device_id=p.device_id AND c.ordinal=p.ordinal AND c.role=1
            LEFT JOIN simbank_native_slots n ON n.slot_id=p.id AND n.generation=c.generation
            LEFT JOIN sims s ON s.slot_id=p.id
            LEFT JOIN bindings b ON b.sim_id=s.id AND b.desired_state='bound'
            WHERE p.device_id=?
        """, (check['id'],))}
        bank_diagnostics.reserve(db, check['generation'], row['checked_at'])
        return dict(check,checked_at=row['checked_at'])


def finish(settings, check, status, snapshot=None):
    with Connection(settings) as db, db.raw.transaction():
        # Serialize diagnostics with credential rotation and revocation.
        if not db.execute("SELECT 1 FROM device_simtest WHERE generation=? AND nonce=? FOR SHARE",
                          (check['generation'], check['nonce'])).fetchone():
            return
        saved = db.execute(f"""
            UPDATE bank_status_reads r SET result=?,
                snapshot=CASE WHEN ? THEN r.snapshot ELSE ?::jsonb END,
                sampled_at=CASE WHEN ? THEN r.sampled_at WHEN ? THEN clock_timestamp() END
            FROM device_simtest s JOIN ({simtest.DEVICES}) d USING(generation)
            WHERE r.generation=s.generation AND r.generation=? AND r.login_nonce=s.nonce AND s.nonce=?
            AND r.checked_at=? AND r.result='pending' AND d.available AND d.supported
            AND d.firmware=s.firmware AND d.serial=s.serial RETURNING r.generation
        """, (status, status=='unavailable', json.dumps(snapshot) if status=='ok' else None,
              status=='unavailable', status=='ok', check['generation'], check['nonce'], check['checked_at'])).fetchone()
        if saved:
            bank_diagnostics.save(db, settings, check, status, snapshot)


def reports(db, devices):
    return db.execute("""
        SELECT c.device_id,r.checked_at::text AS checked_at,r.sampled_at::text AS sampled_at,r.snapshot,r.changed_at IS NOT NULL AS changed,
               COALESCE(r.result='ok' AND r.sampled_at>clock_timestamp()-interval '150 seconds',false) AS fresh,
               CASE WHEN r.result='pending' AND r.checked_at<clock_timestamp()-interval '30 seconds'
                    THEN 'interrupted' ELSE r.result END AS result
        FROM bank_status_reads r JOIN device_simtest s USING(generation) JOIN gateway_credentials c USING(generation)
        WHERE r.login_nonce=s.nonce AND c.device_id=ANY(?)
    """, (devices,))


def parse_xml(payload):
    if len(payload) > 128 * 1024 or b'<!' in payload:
        raise ValueError('Unexpected status XML')
    root = ElementTree.fromstring(device_identity.status_text(payload).lstrip())
    if root.tag != 'status':
        raise ValueError('Unexpected status root')
    return root


def field(root, key):
    tags = root.findall(key)
    if len(tags) > 1 or (tags and len(tags[0])):
        raise ValueError('Ambiguous status field')
    value = (tags[0].text or '').strip() if tags else ''
    font = re.fullmatch(r'<font color="#[0-9A-Fa-f]{6}">([^<>]*)</font>', value)
    return font[1] if font else value


def bit(value):
    return {'1':True, '0':False, 'Y':True, 'N':False}.get(value)


def compare(xml, api, at, identifiers, native):
    differences = [k for k in api if api[k] is not None and xml.get(k) is not None and xml[k] != api[k]]
    matches = {}
    for key, pattern in (('imsi', IMSI), ('iccid', ICCID)):
        xml_id = identity(identifiers.get(key) or '', pattern)
        api_id = identity(native.get(key) or '', pattern)
        matches[key] = xml_id == api_id if xml_id and api_id else None
    compared = [value for value in matches.values() if value is not None]
    if False in compared:
        differences.append('identity')
    return {'xml':xml, 'api':api, 'api_at':at.isoformat() if at else None,
            'identity':all(compared) if compared else None, 'matches':matches, 'differences':differences}


def bank(root, check):
    slots = []
    for slot in simbank_observations.parse_slots(root)[:check['capacity']]:
        i = slot.ordinal
        state = field(root,f's{i}_status')
        xml = {'power':{'on':True,'off':False}.get(slot.power),
               'present':{'present':True,'absent':False}.get(slot.presence),
               'gsm':bit(field(root,f's{i}_gsm')),
               'state':state if state in ('RUNNING','WARNING','DISABLE','SLEEP') else None}
        raw = check['native'].get(i,{})
        native = raw if raw.get('live') and raw.get('observed_at') else {}
        api = {'power':True if native.get('power')=='on' else None,
               'present':True if native.get('presence')=='present' else None}
        row = compare(xml, api, native.get('observed_at'), vars(slot), native)
        slots.append(dict(row, ordinal=i, wire_id=raw.get('wire_id')))
    check['records'] = bank_diagnostics.records(root, check['capacity'])
    return {'slots':slots}


def measurement(check, status, payload):
    if status in (401,403):
        return 'denied', None
    if status != 200:
        return 'unavailable', None
    try:
        return 'ok', bank(parse_xml(payload), check)
    except (ElementTree.ParseError, ValueError):
        return 'invalid', None
