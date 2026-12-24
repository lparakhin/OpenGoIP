"""Administrator operations for the native PPTP service."""

from collections import Counter
import hmac
import json
import re
import socket

from cryptography.exceptions import InvalidTag

from goipcore.pptp_crypto import md4
from portal.resources import APIError, audit

from .database import Connection, require_current_schema
from .device_identity import GST_FIRMWARE
from .device_setup import SERIAL
from .gateway_registration import decrypt, wrapping_key
from .remote_sim_registration import TRANSPORTS


ROOT = '/api/v1/server/pptp'
FIREWALL = ROOT + '/firewall'
RESTART = ROOT + '/restart'
STATUS = ROOT + '/status'
PEER = re.compile(ROOT + r'/peers/([0-9a-f]{32})')
SOCKET_PATH = '/run/opengoip-pptp-control.sock'
MAX_RESPONSE = 256 * 1024
SESSION_FIELDS = ('connected_at', 'disconnected_at', 'peer_ip', 'tx_bits', 'rx_bits', 'ntp_listening')
FAILURE_FIELDS = ('observed_at', 'peer_ip', 'reason')
RADMIN_SERIAL = {
    'gateway': re.compile(r'GOIP[A-Z0-9]*[0-9]{6,}'),
    'simbank': re.compile(r'SMB[A-Z0-9]*[0-9]{6,}'),
}
LOCK = "SELECT pg_advisory_xact_lock(hashtext('opengoip.pptp.management'))"


def service(request):
    with socket.socket(socket.AF_UNIX, socket.SOCK_STREAM) as conn:
        conn.settimeout(35)
        try:
            conn.connect(SOCKET_PATH)
        except FileNotFoundError:
            if request['action'] in ('status', 'sync'):
                return {'available': False}
            raise APIError(503, 'Install the optional PPTP service on the native VPS first.') from None
        conn.sendall(json.dumps(request).encode() + b'\n')
        with conn.makefile('rb') as reply:
            raw = reply.readline(MAX_RESPONSE + 1)
    if not raw.endswith(b'\n') or len(raw) > MAX_RESPONSE:
        raise ValueError('Invalid reply from PPTP service')
    return decode_reply(json.loads(raw))


def public_event(event, fields):
    return {key: event[key] for key in fields if key in event} if event else None


def decode_reply(reply):
    if reply['status'] != 200:
        raise APIError(reply['status'], reply['error'])
    result = reply['data']
    if result.get('restarted') is True:
        return {'restarted': True}
    projection = {'tunnel_sources': result['tunnel_sources']} if 'tunnel_sources' in result else {}
    if result.get('synchronized'):
        return {'available': True, **projection}
    if result.get('available'):
        # Return only public state from the host service.
        firewall = result.get('firewall', {})
        sim = result.get('sim_listener', {})
        devices = {peer['device_id'] for peer in result['peers']} | set(result.get('revoked', []))
        return {
            'available': True, 'enabled': result['enabled'], 'active': result['active'], **projection,
            'server': result['server'], 'sim_server': result['sim_server'],
            'listener_state': result.get('listener_state') or (
                'running' if result['active'] else 'failed' if result.get('startup_error')
                else 'offline' if result['enabled'] else 'disabled'),
            'startup_error': result.get('startup_error'),
            'sim_listener': {'listening': [mode for mode in sim.get('listening', []) if mode in TRANSPORTS],
                             'error': sim.get('error', 'The Remote SIM listener status is unavailable.')},
            'firewall': {key: firewall.get(key, 'unknown') for key in ('backend', 'tcp_1723', 'gre', 'source_guard', 'ntp')},
            'ntp_synchronized': result.get('ntp_synchronized'),
            'device_status': {
                ident: {'session': public_event(record.get('session'), SESSION_FIELDS),
                        'last_ntp_at': record.get('last_ntp_at'),
                        'failure': public_event(record.get('failure'), FAILURE_FIELDS)}
                for ident, record in result.get('device_status', {}).items() if ident in devices
            },
            'unmatched_failure': public_event(result.get('unmatched_failure'), FAILURE_FIELDS),
            'observed_at': result.get('observed_at'),
            'session_replacements': [
                {key: alert[key] for key in ('username', 'previous_ip', 'new_ip', 'throttled', 'observed_at')}
                for alert in result.get('session_replacements', [])
            ],
            'revoked': result.get('revoked', []),
            'peers': [{key: peer[key] for key in ('device_id', 'username', 'address', 'connected')}
                      for peer in result['peers']],
        }
    return {'available': False}


def account_settings(db, key):
    devices = db.execute(
        "SELECT d.id,d.serial,d.kind,d.enabled,c.wire_id,c.last_seen,c.generation,c.nonce,c.ciphertext "
        "FROM devices d LEFT JOIN gateway_credentials c ON c.device_id=d.id AND c.protocol='radmin' "
        "AND c.line=0 WHERE d.kind IN ('gateway','simbank') ORDER BY d.id",
    ).fetchall()
    # A configured alias is not serial evidence. Reuse an accepted RADMIN ID
    # when it has the vendor serial format for this equipment.
    serials = {
        device['id']: device['serial'] or (
            device['wire_id'] if device['last_seen'] and RADMIN_SERIAL[device['kind']].fullmatch(device['wire_id'])
            else '')
        for device in devices if device['enabled']
    }
    counts = Counter(serials.values())
    accounts, waiting = {}, []
    for device in devices:
        ident = device['id']
        accounts[ident] = None
        if not device['enabled']:
            continue
        serial = serials[ident]
        if not device['generation']:
            reason = 'radmin_missing'
        elif not serial:
            reason = 'serial_missing' if device['last_seen'] else 'radmin_pending'
        elif not SERIAL.fullmatch(serial):
            reason = 'serial_invalid'
        elif counts[serial] > 1:
            reason = 'serial_duplicate'
        elif key is None:
            reason = 'radmin_unavailable'
        else:
            try:
                password = decrypt(key, device).decode('ascii')
                password_hash = md4(password.encode('utf-16le')).hex()
            except (InvalidTag, ValueError):
                reason = 'radmin_unavailable'
            else:
                accounts[ident] = {'username': serial, 'nt_hash': password_hash}
                continue
        waiting.append({'device_id': ident, 'reason': reason})
    return waiting, accounts


def synchronize(settings):
    with Connection(settings) as db, db.raw.transaction():
        require_current_schema(db)
        db.execute(LOCK)
        sync_accounts(db, wrapping_key(settings))


def sync_accounts(db, key):
    _, accounts = account_settings(db, key)
    # Older releases removed a revoked account from the host state. The audit
    # records preserve that explicit decision for the first reconciliation.
    legacy = db.execute(
        "SELECT DISTINCT ON (entity_id) entity_id,action FROM audit "
        "WHERE action IN ('pptp.set_peer','pptp.remove_peer') ORDER BY entity_id,_row_order DESC",
    ).fetchall()
    legacy_revoked = [entry['entity_id'] for entry in legacy
                      if entry['action'] == 'pptp.remove_peer' and entry['entity_id'] in accounts]
    assigned = tunnel_sources(db)
    request = {'action': 'sync', 'accounts': accounts, 'legacy_revoked': legacy_revoked}
    # Control timing is a property of the gateway, independent of its public IP.
    gst = [row['id'] for row in db.execute(
        f"SELECT id FROM devices WHERE kind='gateway' AND capacity IN (4,8,16,32) AND firmware IN {GST_FIRMWARE} "
        "ORDER BY id"
    ) if accounts.get(row['id'])]
    if gst:
        request['gst_devices'] = gst
    if assigned:
        request['reserved_addresses'] = sorted(assigned.values())
    store_tunnel_sources(db, service(request), assigned)


def tunnel_sources(db):
    return {row['device_id']: row['address'] for row in db.execute(
        'SELECT device_id,host(address) AS address FROM pptp_tunnel_sources',
    ).fetchall()}


def store_tunnel_sources(db, result, assigned=None):
    if 'tunnel_sources' not in result:
        return
    desired = result['tunnel_sources']
    if assigned is None:
        assigned = tunnel_sources(db)
    for ident, address in assigned.items():
        if desired.get(ident) != address:
            db.execute('DELETE FROM pptp_tunnel_sources WHERE device_id=?', (ident,))
    for ident, address in desired.items():
        if assigned.get(ident) != address:
            db.execute(
                'INSERT INTO pptp_tunnel_sources(device_id,address) SELECT id,?::inet FROM devices WHERE id=?',
                (address, ident),
            )


def sim_settings(db):
    # Prefer the last registered endpoint when slots use different transports.
    rows = db.execute(
        'SELECT DISTINCT ON (c.device_id) c.device_id,d.kind,c.base_id,c.source_ip,c.transport,c.data_format '
        "FROM remote_sim_credentials c JOIN devices d ON d.id=c.device_id WHERE d.enabled=1 "
        "AND d.kind IN ('gateway','simbank') ORDER BY c.device_id,c.last_seen DESC NULLS LAST,c.ordinal",
    ).fetchall()
    ports = {mode: {'port': port, 'base_port': TRANSPORTS[mode.split('_')[0]]}
             for mode, port in TRANSPORTS.items()}
    return {'ports': ports, 'devices': {entry['device_id']: entry for entry in rows}}


def dispatch(db, settings, user, method, path, body, idem):
    if user['role'] != 'admin':
        raise APIError(403, 'Administrator permissions are required')
    try:
        if method == 'GET' and path in (ROOT, STATUS):
            current = service({'action': 'status'})
            if path == ROOT and current['available']:
                key = wrapping_key(settings) if settings.gateway_wrapping_key is not None else None
                waiting, accounts = account_settings(db, key)
                online_accounts = {peer['device_id'] for peer in current['peers']} | set(current['revoked'])
                waiting.extend({'device_id': ident, 'reason': 'pending'} for ident, account in accounts.items()
                               if account and ident not in online_accounts)
                current = {**current, 'waiting': waiting, 'sim_settings': sim_settings(db)}
            return current
        if method == 'PATCH' and path == ROOT and body.keys() == {'enabled'} and type(body['enabled']) is bool:
            request = {'action': 'enable', 'enabled': body['enabled']}
            target = 'server'
        elif method == 'POST' and path == RESTART:
            if body.keys() != {'confirm'} or body['confirm'] is not True:
                raise APIError(422, 'Confirm the restart of all PPTP tunnels.')
            request = {'action': 'restart'}
            target = 'server'
        elif method == 'POST' and path == FIREWALL and body == {}:
            request = {'action': 'apply_firewall'}
            target = 'server'
        elif match := PEER.fullmatch(path):
            target = match[1]
            if method not in ('POST', 'DELETE') or body != {}:
                raise APIError(422, 'Complete the PPTP device settings')
            request = {'action': 'restore_peer' if method == 'POST' else 'revoke_peer', 'device_id': target}
        else:
            raise APIError(422, 'Complete the PPTP server settings')
        return update(db, settings, user, method, path, request, target, idem)
    except (OSError, ValueError, KeyError, TypeError):
        raise APIError(503, 'The PPTP management service is unavailable') from None


def update(db, settings, user, method, path, request, target, idem):
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    wrapping = wrapping_key(settings)
    key = hmac.digest(wrapping, b'pptp-management/idempotency', 'sha256')
    fingerprint = hmac.digest(key, json.dumps(request, sort_keys=True).encode(), 'sha256').hex()
    scope = method + path
    with db.raw.transaction():
        db.execute(LOCK)
        live = db.execute("SELECT id,username FROM users WHERE id=? AND enabled=1 AND role='admin'",
                          (user['id'],)).fetchone()
        if live is None:
            raise APIError(403, 'Administrator permissions are required')
        previous = db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                              (live['id'], scope, idem)).fetchone()
        if previous:
            if not hmac.compare_digest(previous['fingerprint'], fingerprint):
                raise APIError(409, 'Idempotency-Key was used with different content')
            result = json.loads(previous['response'])
            if 'error' in result:
                raise APIError(503, result['error'])
            return result
        action = request['action']
        if action in ('revoke_peer', 'restore_peer') and not db.execute(
            "SELECT id FROM devices WHERE id=? AND kind IN ('gateway','simbank')", (target,),
        ).fetchone():
            raise APIError(404, 'Select a GoIP gateway or SIM Bank')
        if action == 'enable' and request['enabled']:
            sync_accounts(db, wrapping)
        result = {'ok': True}
        if action == 'restart':
            # A lost reply can follow an actual restart. Do not disconnect the
            # devices again if the client repeats the same request.
            try:
                if service(request).get('restarted') is not True:
                    raise ValueError('Missing restart confirmation')
            except APIError as error:
                if error.status != 503:
                    raise
                result = {'error': error.message}
            except (OSError, ValueError, KeyError, TypeError):
                result = {'error': 'Could not confirm the PPTP restart. Check the listener status.'}
            if 'error' in result:
                action = 'restart_unconfirmed'
        else:
            store_tunnel_sources(db, service(request))
        detail = str(request['enabled']).lower() if action == 'enable' else ''
        audit(db, live, 'pptp.' + action, target, detail)
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',
                   (live['id'], scope, idem, fingerprint, json.dumps(result)))
    if 'error' in result:
        raise APIError(503, result['error'])
    return result
