"""Prepare the credentials for a gateway profile in the administrator's transaction."""

import secrets

from portal.resources import APIError, audit

from . import gateway_registration as registration, remote_sim_registration as remote_sim


def enabled(device, provision, previous):
    if provision is None:
        return False
    # Keep the service selection of earlier API clients and published URLs.
    value = provision.get('gateway_defaults', bool(previous and previous.get('gateway_defaults')))
    if type(value) is not bool or (value and device['kind'] != 'gateway'):
        raise APIError(422, 'Use automatic Long Command and SMS Server settings only for a gateway')
    return value


def new_base(db):
    for _ in range(16):
        base = 100000 + secrets.randbelow(900000)
        if not db.execute('SELECT 1 FROM remote_sim_credentials WHERE base_id=? LIMIT 1', (base,)).fetchone():
            return base
    raise APIError(409, 'No free Remote SIM base ID was found')


def sms_accounts(db, user, ident, key, source, base, first, capacity):
    saved = db.execute("SELECT line,source_ip FROM gateway_credentials WHERE device_id=? AND protocol='sms'",
                       (ident,)).fetchall()
    if any(row['source_ip'] != source for row in saved):
        raise APIError(422, 'Use the same source address restriction for SMS Server and the gateway profile')
    missing = sorted(set(range(first, capacity + 1)) - {row['line'] for row in saved})
    if not missing:
        return
    # Prefer the same numeric channel IDs. SMS has a separate ID namespace.
    for _ in range(16):
        ids = [str(base * 100 + line) for line in missing]
        if not db.execute("SELECT 1 FROM gateway_credentials WHERE protocol='sms' AND wire_id=ANY(?::text[]) LIMIT 1",
                          (ids,)).fetchone():
            break
        base = 100000 + secrets.randbelow(900000)
    else:
        raise APIError(409, 'No free SMS Client IDs were found')
    for line, wire_id in zip(missing, ids):
        registration.configure(db, user, ident, 'sms', line, key, {
            'source_ip': source, 'wire_id': wire_id, 'secret': secrets.token_hex(16),
        })


def prepare(db, user, device, key, source):
    ident = device['id']
    entries = db.execute('SELECT * FROM remote_sim_credentials WHERE device_id=? '
                         'ORDER BY last_seen DESC NULLS LAST,ordinal', (ident,)).fetchall()
    if not entries:
        base = new_base(db)
        remote_sim.configure(db, device, key, {
            'base_id': base, 'secret': secrets.token_hex(16), 'source_ip': source, 'data_format': 'long',
        })
        audit(db, user, 'remote_sim.registration.configured', ident)
    else:
        first = entries[0]
        base = first['base_id']
        if any(row['source_ip'] != source for row in entries):
            raise APIError(422, 'Use the same source address restriction for Remote SIM and the gateway profile')
        if any(row['data_format'] != 'long' for row in entries):
            # Invalidate old Short Command sessions through the normal credential change.
            password, cipher = remote_sim.decrypt(key, first)
            remote_sim.configure(db, device, key, {
                'base_id': base, 'secret': password.decode('ascii'), 'transport': first['transport'],
                'encryption_key': cipher.decode('ascii'), 'source_ip': source, 'data_format': 'long',
            })
            audit(db, user, 'remote_sim.registration.configured', ident)
        elif len(entries) < device['capacity'] and not remote_sim.extend_gateway(
                db, {**device, 'capacity': len(entries)}, key):
            raise APIError(409, 'Check the Remote SIM base ID for the new gateway lines')
    sms_accounts(db, user, ident, key, source, base, 1, device['capacity'])


def extend_sms(db, user, device, key, previous):
    """Add only newly detected lines. A report must not restore revoked credentials."""
    ident = device['id']
    setup = db.execute(
        'SELECT source_ip FROM device_setup WHERE device_id=? AND gateway_defaults AND token_id IS NOT NULL',
        (ident,),
    ).fetchone()
    if not setup:
        return
    entry = db.execute(
        "SELECT base_id FROM remote_sim_credentials WHERE device_id=? AND ordinal=? AND data_format='long' "
        'AND source_ip IS NOT DISTINCT FROM ?', (ident, device['capacity'], setup['source_ip']),
    ).fetchone()
    if not entry or not key:
        audit(db, user, 'gateway.lines.sms_setup_required', ident)
        return
    try:
        with db.raw.transaction():
            sms_accounts(db, user, ident, key, setup['source_ip'], entry['base_id'], previous + 1, device['capacity'])
            db.execute('UPDATE device_setup SET last_download=NULL WHERE device_id=?', (ident,))
    except (APIError, db.integrity_error):
        audit(db, user, 'gateway.lines.sms_setup_required', ident)
