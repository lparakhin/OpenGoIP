"""Encrypted credentials and registration evidence for native gateway transports."""

import hashlib
import hmac
import json
import os
import re

from cryptography.hazmat.primitives.ciphers.aead import AESGCM
from portal.db import uid
from portal.resources import APIError, audit, integer, row

from goipcore import remote, sms_wire

from . import remote_sim_registration
from .device_networks import parse_ipv4


ROUTE = re.compile(r'/api/v1/devices/([^/]+)/registration')
REVEAL_ROUTE = re.compile(r'/api/v1/devices/([^/]+)/registration/reveal')
CREDENTIALS = (
    "SELECT c.*,d.host AS device_host,c.last_seen<clock_timestamp()-interval '60 seconds' AS was_offline "
    'FROM gateway_credentials c JOIN devices d ON d.id=c.device_id '
    'WHERE d.enabled=1 '
)


def wrapping_key(settings):
    value = settings.gateway_wrapping_key
    if value is None:
        raise APIError(503, 'The gateway credential store is unavailable')
    return bytes.fromhex(value.get_secret_value())


def related_data(generation):
    return b'gateway-registration/' + generation.encode('ascii')


def decrypt(key, credential):
    return AESGCM(key).decrypt(credential['nonce'], credential['ciphertext'],
                               related_data(credential['generation']))


def device(db, user, device_id):
    if user['role'] != 'admin':
        raise APIError(403, 'Administrator permissions are required')
    result = row(db, 'devices', device_id, user)
    return result


def read(db, settings, user, device_id):
    inventory = device(db, user, device_id)
    items = db.execute(
        'SELECT protocol,line,wire_id,source_ip,last_seen::text AS last_seen '
        'FROM gateway_credentials WHERE device_id=? ORDER BY protocol,line', (device_id,),
    ).fetchall()
    return {'items': items, 'kind': inventory['kind'], 'sim': remote_sim_registration.metadata(db, device_id),
            'credential_store_ready': settings.gateway_wrapping_key is not None}


def target(body):
    protocol = body.get('protocol')
    if protocol == 'sms':
        return protocol, integer(body, 'line', None, 1, 256)
    if protocol in ('radmin', 'sim') and type(body.get('line')) is int and body['line'] == 0:
        return protocol, 0
    raise APIError(422, 'Select the gateway transport and its applicable line')


def reveal(db, settings, user, device_id, body):
    device(db, user, device_id)
    if body.keys() != {'protocol', 'line', 'field'}:
        raise APIError(422, 'Select one credential to show')
    web = body['protocol'] == 'web' and type(body['line']) is int and body['line'] == 0
    protocol, line = ('web', 0) if web else target(body)
    field = body['field']
    if field != 'password' and not (field == 'encryption_key' and protocol == 'sim'):
        raise APIError(422, 'Select one credential to show')
    with db.write_transaction():
        live = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1',
                          (user['id'],)).fetchone()
        if live is None:
            raise APIError(403, 'Administrator permissions are required')
        device(db, live, device_id)
        key = wrapping_key(settings)
        if web:
            from .simtest import bank_login
            login = bank_login(db, settings, device_id)
            if login and not login[1]:
                raise APIError(409, 'Check the SIM Bank identity and saved web login.')
            value = login[1] if login else None
        elif protocol == 'sim':
            entry = db.execute('SELECT * FROM remote_sim_credentials WHERE device_id=? ORDER BY ordinal LIMIT 1',
                               (device_id,)).fetchone()
            if entry:
                password, encryption_key = remote_sim_registration.decrypt(key, entry)
                value = encryption_key if field == 'encryption_key' else password
            else:
                value = None
        else:
            entry = db.execute('SELECT * FROM gateway_credentials WHERE device_id=? AND protocol=? AND line=?',
                               (device_id, protocol, line)).fetchone()
            value = decrypt(key, entry) if entry else None
        if not value:
            raise APIError(404, 'There is no saved credential for this field')
        audit(db, live, 'device.registration.credential_revealed', device_id, f'{protocol}:{line}:{field}')
        return {'value': value.decode('ascii')}


def sms_credential(value, field, line):
    if not isinstance(value, str) or not value:
        raise APIError(422, f'Enter the {field} for line {line}')
    try:
        return sms_wire.token(value.encode('ascii'))
    except ValueError:
        raise APIError(
            422, f'The {field} for line {line} must use 1 to 128 printable ASCII characters without spaces or semicolons'
        ) from None


def material(body, protocol, line):
    wire_id, secret, source_ip = (body.get('wire_id'), body.get('secret'), body.get('source_ip'))
    try:
        source_ip = parse_ipv4(source_ip, optional=True)
    except ValueError:
        raise APIError(422, 'Enter a valid source IPv4 address or leave it empty') from None
    if protocol == 'sms':
        sms_credential(wire_id, 'SMS Client ID', line)
        return wire_id, sms_credential(secret, 'SMS password', line), source_ip
    if not isinstance(wire_id, str) or not remote.WIRE_ID.fullmatch(wire_id):
        raise APIError(422, 'Enter a Remote Server ID with 1 to 128 printable ASCII characters and no spaces')
    if not isinstance(secret, str) or not re.fullmatch(r'[ -~]{1,128}', secret):
        raise APIError(422, 'Enter a Remote Server Key with 1 to 128 printable ASCII characters for RADMIN')
    return wire_id, secret.encode('ascii'), source_ip


def configure_missing_sms(db, user, inventory, key, body):
    """Create only the SMS accounts in the administrator's preview."""
    ident = inventory['id']
    base, lines = body['base_id'], body['lines']
    if not 2 <= inventory['capacity'] <= 99:
        raise APIError(422, 'Automatic SMS IDs require 2 to 99 physical lines')
    if not isinstance(base, str) or not re.fullmatch(r'[!-:<-~]{1,62}', base):
        raise APIError(422, 'Use 1 to 62 printable ASCII characters without spaces or semicolons for the SMS base ID')
    if not isinstance(body['secret'], str) or not 1 <= len(body['secret']) <= 64:
        raise APIError(422, 'Enter an SMS password with 1 to 64 characters')
    if (not isinstance(lines, list) or not 1 <= len(lines) <= inventory['capacity']
            or any(type(n) is not int or not 1 <= n <= inventory['capacity'] for n in lines)
            or lines != sorted(set(lines))):
        raise APIError(422, 'Select the unconfigured physical lines in order')
    missing = db.execute(
        "SELECT l.ordinal FROM lines l WHERE l.device_id=? AND NOT EXISTS ("
        "SELECT 1 FROM gateway_credentials c WHERE c.device_id=l.device_id AND c.protocol='sms' AND c.line=l.ordinal) "
        "ORDER BY l.ordinal", (ident,),
    ).fetchall()
    if lines != [row['ordinal'] for row in missing]:
        raise APIError(409, 'SMS settings changed. Reopen Device setup and check the line list.')
    for line in lines:
        configure(db, user, ident, 'sms', line, key, {
            'wire_id': f'{base}{line:02d}', 'secret': body['secret'], 'source_ip': body.get('source_ip'),
        })


def write(db, settings, user, device_id, method, body, idem, https):
    if not https:
        raise APIError(403, 'Gateway provisioning requires HTTPS')
    device(db, user, device_id)
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    required = {'protocol', 'line'}
    optional = set()
    auto_sms = method == 'POST' and body.get('protocol') == 'sms' and 'lines' in body
    if method == 'POST':
        if auto_sms:
            required = {'protocol', 'base_id', 'lines', 'secret'}
        elif body.get('protocol') == 'sim':
            required |= remote_sim_registration.REQUIRED_FIELDS
            optional |= remote_sim_registration.FIELDS - remote_sim_registration.REQUIRED_FIELDS
        else:
            required |= {'wire_id', 'secret'}
        optional.add('source_ip')
    if not required <= body.keys() <= required | optional:
        raise APIError(422, 'Complete the fields for this gateway registration operation')
    protocol, line = ('sms', None) if auto_sms else target(body)
    try:
        with db.write_transaction():
            live = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1',
                              (user['id'],)).fetchone()
            if live is None:
                raise APIError(403, 'Administrator permissions are required')
            inventory = device(db, live, device_id)
            if protocol == 'sms' and inventory['kind'] != 'gateway':
                raise APIError(422, 'Select a gateway for native SMS')
            scope = f'{method}/api/v1/devices/{device_id}/registration'
            encoded = json.dumps(body, sort_keys=True).encode()
            if method == 'POST':
                key = wrapping_key(settings)
                fingerprint_key = hmac.digest(key, b'gateway-registration/idempotency', 'sha256')
                digest = hmac.digest(fingerprint_key, encoded, 'sha256').hex()
            else:
                digest = hashlib.sha256(encoded).hexdigest()
            previous = db.execute('SELECT fingerprint FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                                  (live['id'], scope, idem)).fetchone()
            if previous:
                if not hmac.compare_digest(previous['fingerprint'], digest):
                    raise APIError(409, 'Idempotency-Key was used with different content')
                return {'ok': True}

            if method == 'DELETE':
                if protocol == 'sim':
                    removed = db.execute('DELETE FROM remote_sim_credentials WHERE device_id=?', (device_id,))
                else:
                    removed = db.execute('DELETE FROM gateway_credentials WHERE device_id=? AND protocol=? AND line=?',
                                         (device_id, protocol, line))
                if removed.rowcount:
                    audit(db, live, 'gateway.registration.revoked', device_id)
            elif auto_sms:
                configure_missing_sms(db, live, inventory, key, body)
            elif protocol == 'sim':
                entry = db.execute('SELECT * FROM remote_sim_credentials WHERE device_id=? ORDER BY ordinal LIMIT 1',
                                   (device_id,)).fetchone()
                body = remote_sim_registration.with_saved_options(body, entry)
                if body.get('data_format') == 'short' and db.execute(
                    'SELECT 1 FROM device_setup WHERE device_id=? AND gateway_defaults AND token_id IS NOT NULL',
                    (device_id,),
                ).fetchone():
                    raise APIError(422, 'Turn off automatic gateway settings to use Short Command')
                if entry and (body['secret'] == '' or body['encryption_key'] == ''):
                    password, cipher = remote_sim_registration.decrypt(key, entry)
                    body = body.copy()
                    if body['secret'] == '':
                        body['secret'] = password.decode('ascii')
                    if body['encryption_key'] == '' and body['transport'] in ('tcp_rc4', 'udp_rc4'):
                        body['encryption_key'] = cipher.decode('ascii')
                remote_sim_registration.configure(db, inventory, key, body)
                audit(db, live, 'remote_sim.registration.configured', device_id)
            else:
                if body['secret'] == '':
                    entry = db.execute('SELECT * FROM gateway_credentials WHERE device_id=? AND protocol=? AND line=?',
                                       (device_id, protocol, line)).fetchone()
                    if entry:
                        body = {**body, 'secret': decrypt(key, entry).decode('ascii')}
                configure(db, live, device_id, protocol, line, key, body)
            db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',
                       (live['id'], scope, idem, digest, '{"ok":true}'))
            return {'ok': True}
    except db.integrity_error:
        raise APIError(409, 'This device ID and source address are already configured for this transport') from None


def configure(db, user, device_id, protocol, line, key, body):
    if protocol == 'sms' and db.execute(
        'SELECT 1 FROM lines WHERE device_id=? AND ordinal=?', (device_id, line),
    ).fetchone() is None:
        raise APIError(422, 'Select a physical line on this gateway')
    wire_id, secret, source_ip = material(body, protocol, line)
    existing = db.execute(
        'SELECT 1 FROM gateway_credentials WHERE protocol=? AND wire_id=? AND NOT (device_id=? AND line=?) '
        'AND (source_ip IS NULL OR CAST(? AS text) IS NULL) LIMIT 1',
        (protocol, wire_id, device_id, line, source_ip),
    ).fetchone()
    if existing is not None:
        raise APIError(409, 'Use a unique native ID when the device can connect from any source address')
    saved = db.execute('SELECT * FROM gateway_credentials WHERE device_id=? AND protocol=? AND line=?',
                       (device_id, protocol, line)).fetchone()
    if (saved and (saved['wire_id'], saved['source_ip']) == (wire_id, source_ip)
            and hmac.compare_digest(decrypt(key, saved), secret)):
        return
    generation, nonce = uid(), os.urandom(12)
    ciphertext = AESGCM(key).encrypt(nonce, secret, related_data(generation))
    db.execute(
        'INSERT INTO gateway_credentials (device_id,protocol,line,wire_id,source_ip,generation,nonce,ciphertext) '
        'VALUES (?,?,?,?,?,?,?,?) ON CONFLICT (device_id,protocol,line) DO UPDATE SET '
        'wire_id=EXCLUDED.wire_id,source_ip=EXCLUDED.source_ip,generation=EXCLUDED.generation,'
        'nonce=EXCLUDED.nonce,ciphertext=EXCLUDED.ciphertext,last_seen=NULL',
        (device_id, protocol, line, wire_id, source_ip, generation, nonce, ciphertext),
    )
    audit(db, user, 'gateway.registration.configured', device_id)


def record(db, generation, peer=None):
    source, port = peer if peer else (None, None)
    result = db.execute(
        'UPDATE gateway_credentials c SET last_seen=clock_timestamp(),peer_ip=?,peer_port=? FROM devices d '
        'WHERE c.device_id=d.id AND d.enabled=1 AND c.generation=? '
        'AND (?::text IS NULL OR device_source_allowed(c.device_id,c.source_ip,?))',
        (source, port, generation, source, source),
    )
    return result.rowcount == 1
