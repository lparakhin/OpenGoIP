"""Native SIM registration records for physical lines and external SIMbank slots."""

import hmac
import os
import re

from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from goipcore import sim_transport as wire
from goipcore.sim import signature
from portal.db import uid
from portal.resources import APIError, integer

from .device_networks import parse_ipv4


TRANSPORTS = {'udp': 56011, 'tcp': 56012, 'udp_rc4': 56211, 'tcp_rc4': 56212}
FIELDS = {'base_id', 'transport', 'secret', 'encryption_key', 'data_format'}
REQUIRED_FIELDS = {'base_id', 'secret'}
SIGNED_LENGTH = 32
MAX_SOURCE_ENDPOINTS = 128
ENABLED_ENDPOINTS_FROM = (
    ' FROM remote_sim_credentials c JOIN devices d ON d.id=c.device_id '
    "WHERE d.enabled=1 AND ((c.role=2 AND d.kind='gateway' AND EXISTS "
    '(SELECT 1 FROM lines l WHERE l.device_id=c.device_id AND l.ordinal=c.ordinal)) OR '
    "(c.role=1 AND d.kind='simbank' AND EXISTS "
    '(SELECT 1 FROM slots s WHERE s.device_id=c.device_id AND s.ordinal=c.ordinal))) '
)
ENABLED_ENDPOINTS = 'SELECT c.*' + ENABLED_ENDPOINTS_FROM


def marker(generation):
    return b'remote-sim-registration/' + generation.encode('ascii')


def decrypt(key, entry):
    raw = AESGCM(key).decrypt(entry['nonce'], entry['ciphertext'], marker(entry['generation']))
    return raw.split(b'\0', 1)


def with_saved_options(body, previous):
    if previous:
        body = {'transport': previous['transport'], 'data_format': previous['data_format'], **body}
    return {'encryption_key': '', **body}


def credentials(body, kind):
    base_id = integer(body, 'base_id', None, 1, 0xffffffff // 100)
    secret, encryption_key = body.get('secret'), body.get('encryption_key', '')
    transport = body.get('transport', 'tcp_rc4' if encryption_key else 'tcp')
    data_format = body.get('data_format', 'long' if kind == 'gateway' else '')
    if not isinstance(transport, str) or transport not in TRANSPORTS:
        raise APIError(422, 'Select the Remote SIM network protocol')
    if not isinstance(secret, str) or not re.fullmatch(r'[ -~]{1,63}', secret):
        raise APIError(422, 'Enter a SIM password with 1 to 63 printable ASCII characters')
    if not isinstance(encryption_key, str) or not re.fullmatch(r'[ -~]{0,128}', encryption_key):
        raise APIError(422, 'Use up to 128 printable ASCII characters in the Remote SIM Encryption Key')
    if transport.endswith('_rc4') and not encryption_key:
        raise APIError(422, 'Enter the Encryption Key for the selected Remote SIM protocol')
    if not transport.endswith('_rc4') and encryption_key:
        raise APIError(422, 'Clear the Encryption Key for the selected Remote SIM protocol')
    if data_format not in (('short', 'long') if kind == 'gateway' else ('',)):
        raise APIError(422, 'Check the SIM Data Format for this device type')
    try:
        source = parse_ipv4(body.get('source_ip'), optional=True)
    except ValueError:
        raise APIError(422, 'Enter a valid source IPv4 address or leave it empty') from None
    return base_id, transport, source, secret.encode('ascii'), encryption_key.encode('ascii'), data_format


def extend_gateway(db, device, key):
    """Extend an existing gateway-wide base ID without rotating any live endpoint."""
    entry = db.execute('SELECT * FROM remote_sim_credentials WHERE device_id=? ORDER BY ordinal LIMIT 1',
                       (device['id'],)).fetchone()
    if not entry:
        return True
    if not key:
        return False
    try:
        password, cipher = decrypt(key, entry)
        body = {name: entry[name] for name in ('base_id', 'source_ip', 'transport', 'data_format')}
        body.update(secret=password.decode('ascii'), encryption_key=cipher.decode('ascii'))
        # A conflicting wire ID must neither displace its owner nor roll back line discovery.
        with db.raw.transaction():
            configure(db, device, key, body, extend_only=True)
    except (APIError, InvalidTag, ValueError, db.integrity_error):
        return False
    return True


def configure(db, device, key, body, *, extend_only=False):
    base_id, transport, source, password, encryption_key, data_format = credentials(body, device['kind'])
    table, role = ('lines', wire.MODULE) if device['kind'] == 'gateway' else ('slots', wire.BANK)
    endpoints = db.execute(f'SELECT ordinal FROM {table} WHERE device_id=? ORDER BY ordinal',
                           (device['id'],)).fetchall()
    if not endpoints or any(not 1 <= entry['ordinal'] <= 99 for entry in endpoints):
        raise APIError(422, 'Configure native SIM lines or slots within the base ID range of 1 to 99')
    # Each endpoint learns its own transport. Saving the form must not revoke
    # a live route when only the last observed TCP/UDP mode differs.
    saved = db.execute('SELECT * FROM remote_sim_credentials WHERE device_id=? ORDER BY ordinal',
                       (device['id'],)).fetchall()
    unchanged = len(saved) <= len(endpoints) and all(
        (row['ordinal'], row['role'], row['base_id'], row['source_ip'], row['data_format']) ==
        (endpoint['ordinal'], role, base_id, source, data_format)
        and row['transport'].endswith('_rc4') == bool(encryption_key)
        and hmac.compare_digest(b'\0'.join(decrypt(key, row)), password + b'\0' + encryption_key)
        for row, endpoint in zip(saved, endpoints)
    )
    if extend_only and (not unchanged or len(saved) != device['capacity']):
        raise APIError(409, 'Review the Remote SIM settings for this gateway')
    if unchanged and len(saved) == len(endpoints):
        return
    if source is not None and transport.endswith('_rc4'):
        others = db.execute(
            "SELECT count(*) AS count FROM remote_sim_credentials WHERE source_ip=? "
            "AND transport IN ('udp_rc4','tcp_rc4') AND device_id<>?",
            (source, device['id']),
        ).fetchone()['count']
        if others + len(endpoints) > MAX_SOURCE_ENDPOINTS:
            raise APIError(422, 'Too many encrypted SIM endpoints share this source address')

    prepared = []
    for entry in endpoints[len(saved) if unchanged else 0:]:
        ordinal = entry['ordinal']
        wire_id = base_id * 100 + ordinal
        try:
            wire.identifier(wire_id)
            signature(password, -2**31, wire_id)
        except ValueError:
            raise APIError(422, 'The SIM base ID or password exceeds the native frame limits') from None
        generation, nonce = uid(), os.urandom(12)
        encrypted = AESGCM(key).encrypt(nonce, password + b'\0' + encryption_key, marker(generation))
        prepared.append((device['id'], ordinal, role, base_id, wire_id, source, transport, data_format,
                         generation, nonce, encrypted))

    if not unchanged:
        db.execute('DELETE FROM remote_sim_credentials WHERE device_id=?', (device['id'],))
    for values in prepared:
        db.execute(
            'INSERT INTO remote_sim_credentials '
            '(device_id,ordinal,role,base_id,wire_id,source_ip,transport,data_format,generation,nonce,ciphertext) '
            'VALUES (?,?,?,?,?,?,?,?,?,?,?)', values,
        )


def metadata(db, device_id):
    return db.execute(
        'SELECT ordinal,role,base_id,wire_id,source_ip,transport,data_format,last_seen::text AS last_seen,last_command '
        'FROM remote_sim_credentials WHERE device_id=? ORDER BY ordinal', (device_id,),
    ).fetchall()
