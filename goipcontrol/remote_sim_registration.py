"""Native SIM registration records for physical lines and external SIMbank slots."""

from ipaddress import IPv4Address
import os
import re

from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from goipcore import sim_transport as wire
from goipcore.sim import signature
from portal.db import uid
from portal.resources import APIError, integer


TRANSPORTS = {'udp': 56011, 'tcp': 56012, 'udp_rc4': 56211, 'tcp_rc4': 56212}
FIELDS = {'base_id', 'source_ip', 'transport', 'secret', 'encryption_key', 'data_format'}
SIGNED_LENGTH = 32
MAX_SOURCE_ENDPOINTS = 128
ENABLED_ENDPOINTS = (
    'SELECT c.* FROM remote_sim_credentials c JOIN devices d ON d.id=c.device_id '
    "WHERE d.enabled=1 AND ((c.role=2 AND d.kind='gateway' AND EXISTS "
    '(SELECT 1 FROM lines l WHERE l.device_id=c.device_id AND l.ordinal=c.ordinal)) OR '
    "(c.role=1 AND d.kind='simbank' AND EXISTS "
    '(SELECT 1 FROM slots s WHERE s.device_id=c.device_id AND s.ordinal=c.ordinal))) '
)


def marker(generation):
    return b'remote-sim-registration/' + generation.encode('ascii')


def decrypt(key, entry):
    raw = AESGCM(key).decrypt(entry['nonce'], entry['ciphertext'], marker(entry['generation']))
    return raw.split(b'\0', 1)


def credentials(body, kind):
    base_id = integer(body, 'base_id', None, 1, 0xffffffff // 100)
    transport = body['transport']
    secret, encryption_key, source = (body['secret'], body['encryption_key'], body['source_ip'])
    data_format = body['data_format']
    try:
        if (not isinstance(transport, str) or transport not in TRANSPORTS
                or not all(isinstance(value, str) for value in (secret, encryption_key, source))
                or re.fullmatch(r'[ -~]{1,63}', secret) is None
                or re.fullmatch(r'[ -~]{0,128}', encryption_key) is None
                or bool(encryption_key) != transport.endswith('_rc4')):
            raise ValueError
        source = IPv4Address(source)
        if source.is_unspecified or source.is_multicast or int(source) == 0xffffffff:
            raise ValueError
        if data_format not in (('short', 'long') if kind == 'gateway' else ('',)):
            raise ValueError
    except ValueError:
        raise APIError(422, 'Check the SIM password, encryption key, transport, source address, and SIM data format') from None
    return base_id, transport, str(source), secret.encode('ascii'), encryption_key.encode('ascii'), data_format


def configure(db, device, key, body):
    base_id, transport, source, password, encryption_key, data_format = credentials(body, device['kind'])
    table, role = ('lines', wire.MODULE) if device['kind'] == 'gateway' else ('slots', wire.BANK)
    endpoints = db.execute(f'SELECT ordinal FROM {table} WHERE device_id=? ORDER BY ordinal',
                           (device['id'],)).fetchall()
    if not endpoints or any(not 1 <= entry['ordinal'] <= 99 for entry in endpoints):
        raise APIError(422, 'Configure native SIM lines or slots within the base ID range of 1 to 99')
    others = db.execute(
        'SELECT count(*) AS count FROM remote_sim_credentials WHERE source_ip=? AND transport=? AND device_id<>?',
        (source, transport, device['id']),
    ).fetchone()['count']
    if transport.endswith('_rc4') and others + len(endpoints) > MAX_SOURCE_ENDPOINTS:
        raise APIError(422, 'Too many encrypted SIM endpoints share this source address and transport')

    prepared = []
    for entry in endpoints:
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
