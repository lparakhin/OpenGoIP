"""Administrator operations for the native PPTP service."""

from collections import Counter
import hmac
import json
import re
import socket

from cryptography.exceptions import InvalidTag

from portal.resources import APIError, audit

from .database import Connection, require_current_schema
from .device_setup import SERIAL
from .gateway_registration import decrypt, wrapping_key
from .remote_sim_registration import TRANSPORTS


ROOT = '/api/v1/server/pptp'
FIREWALL = ROOT + '/firewall'
STATUS = ROOT + '/status'
PEER = re.compile(ROOT + r'/peers/([0-9a-f]{32})')
SOCKET_PATH = '/run/opengoip-pptp-control.sock'
MAX_RESPONSE = 128 * 1024
PASSWORD = re.compile(r'[A-Za-z0-9_.@+!%:,=/\-]{1,128}')
DEVICE_ID = re.compile(r'[0-9a-f]{32}')
LOCK = "SELECT pg_advisory_xact_lock(hashtext('opengoip.pptp.management'))"
SOURCE_SETTING = 'pptp_radmin_source'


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


def decode_reply(reply):
    if reply['status'] != 200:
        raise APIError(reply['status'], reply['error'])
    result = reply['data']
    if result.get('synchronized'):
        return {'available': True}
    if result.get('available'):
        # Return only public state from the host service.
        firewall = result.get('firewall', {})
        sim = result.get('sim_listener', {})
        return {
            'available': True, 'enabled': result['enabled'], 'active': result['active'],
            'server': result['server'], 'sim_server': result['sim_server'],
            'listener_state': result.get('listener_state') or (
                'running' if result['active'] else 'failed' if result.get('startup_error')
                else 'offline' if result['enabled'] else 'disabled'),
            'startup_error': result.get('startup_error'),
            'sim_listener': {'listening': [mode for mode in sim.get('listening', []) if mode in TRANSPORTS],
                             'error': sim.get('error', 'The Remote SIM listener status is unavailable.')},
            'firewall': {key: firewall.get(key, 'unknown') for key in ('backend', 'tcp_1723', 'gre')},
            'revoked': result.get('revoked', []),
            'peers': [{key: peer[key] for key in ('device_id', 'username', 'address', 'connected')}
                      for peer in result['peers']],
        }
    return {'available': False}


def account_settings(db, key):
    devices = db.execute(
        "SELECT id,serial,enabled FROM devices WHERE kind IN ('gateway','simbank') ORDER BY id",
    ).fetchall()
    sources = db.execute(
        "SELECT c.device_id,c.generation,c.nonce,c.ciphertext FROM gateway_credentials c "
        "JOIN devices d ON d.id=c.device_id WHERE c.protocol='radmin' AND d.enabled=1 "
        "AND d.kind IN ('gateway','simbank') ORDER BY c.device_id",
    ).fetchall()
    source = db.execute('SELECT value FROM settings WHERE key=?', (SOURCE_SETTING,)).fetchone()
    selected = source['value'] if source else None
    candidates = [entry for entry in sources if selected is None or entry['device_id'] == selected]
    try:
        passwords = {decrypt(key, entry).decode('ascii') for entry in candidates}
    except (InvalidTag, UnicodeError, ValueError):
        raise APIError(503, 'The RADMIN password store is unavailable') from None
    password = None
    if not passwords:
        password_status = 'source_unavailable' if selected else 'missing'
    elif len(passwords) > 1:
        password_status = 'choose_source'
    else:
        value = passwords.pop()
        if PASSWORD.fullmatch(value) and not value.startswith('@/'):
            password = value
            password_status = 'ready'
        else:
            password_status = 'unsupported'
    counts = Counter(device['serial'] for device in devices if device['enabled'] and device['serial'])
    usernames, waiting = {}, []
    for device in devices:
        ident, serial = device['id'], device['serial']
        usernames[ident] = None
        if not device['enabled']:
            continue
        if not serial or not SERIAL.fullmatch(serial):
            waiting.append({'device_id': ident, 'reason': 'serial_missing' if not serial else 'serial_invalid'})
        elif counts[serial] > 1:
            waiting.append({'device_id': ident, 'reason': 'serial_duplicate'})
        else:
            usernames[ident] = serial
    public = {'password_source': selected, 'password_sources': [entry['device_id'] for entry in sources],
              'password_status': password_status, 'waiting': waiting}
    return public, {'action': 'sync', 'usernames': usernames, 'password': password}


def synchronize(settings):
    with Connection(settings) as db, db.raw.transaction():
        require_current_schema(db)
        db.execute(LOCK)
        sync_accounts(db, wrapping_key(settings))


def sync_accounts(db, key):
    _, request = account_settings(db, key)
    # Older releases removed a revoked account from the host state. The audit
    # records preserve that explicit decision for the first reconciliation.
    legacy = db.execute(
        "SELECT DISTINCT ON (entity_id) entity_id,action FROM audit "
        "WHERE action IN ('pptp.set_peer','pptp.remove_peer') ORDER BY entity_id,_row_order DESC",
    ).fetchall()
    request['legacy_revoked'] = [entry['entity_id'] for entry in legacy
                                 if entry['action'] == 'pptp.remove_peer' and entry['entity_id'] in request['usernames']]
    service(request)


def sim_settings(db):
    # All endpoints of a configured gateway or bank share these settings.
    rows = db.execute(
        'SELECT DISTINCT ON (c.device_id) c.device_id,d.kind,c.base_id,c.source_ip,c.transport,c.data_format '
        "FROM remote_sim_credentials c JOIN devices d ON d.id=c.device_id WHERE d.enabled=1 "
        "AND d.kind IN ('gateway','simbank') ORDER BY c.device_id,c.ordinal",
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
                try:
                    public, plan = account_settings(db, wrapping_key(settings))
                except APIError as error:
                    if error.status != 503:
                        raise
                    public = {'password_source': None, 'password_sources': [], 'waiting': [],
                              'password_status': 'unavailable'}
                online_accounts = {peer['device_id'] for peer in current['peers']} | set(current['revoked'])
                if public['password_status'] == 'ready':
                    public['waiting'].extend({'device_id': ident, 'reason': 'pending'}
                                             for ident, serial in plan['usernames'].items()
                                             if serial and ident not in online_accounts)
                current = {**current, **public, 'sim_settings': sim_settings(db)}
            return current
        if method == 'PATCH' and path == ROOT and body.keys() == {'enabled'} and type(body['enabled']) is bool:
            request = {'action': 'enable', 'enabled': body['enabled']}
            target = 'server'
        elif method == 'PATCH' and path == ROOT and body.keys() == {'password_source'} and (
                body['password_source'] is None or isinstance(body['password_source'], str)
                and DEVICE_ID.fullmatch(body['password_source'])):
            request = {'action': 'set_password_source', 'device_id': body['password_source']}
            target = body['password_source'] or 'server'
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
        previous = db.execute('SELECT fingerprint FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                              (live['id'], scope, idem)).fetchone()
        if previous:
            if not hmac.compare_digest(previous['fingerprint'], fingerprint):
                raise APIError(409, 'Idempotency-Key was used with different content')
            return {'ok': True}
        action = request['action']
        if action in ('revoke_peer', 'restore_peer') and not db.execute(
            "SELECT id FROM devices WHERE id=? AND kind IN ('gateway','simbank')", (target,),
        ).fetchone():
            raise APIError(404, 'Select a GoIP gateway or SIM Bank')
        if action == 'set_password_source':
            if request['device_id'] is None:
                db.execute('DELETE FROM settings WHERE key=?', (SOURCE_SETTING,))
            else:
                db.execute('INSERT INTO settings (key,value) VALUES (?,?) '
                           'ON CONFLICT (key) DO UPDATE SET value=excluded.value', (SOURCE_SETTING, target))
                public, _ = account_settings(db, wrapping)
                if public['password_status'] != 'ready':
                    raise APIError(422, 'Select an enabled device with a supported RADMIN password')
        else:
            if action == 'enable' and request['enabled']:
                sync_accounts(db, wrapping)
            service(request)
        detail = str(request['enabled']).lower() if action == 'enable' else ''
        audit(db, live, 'pptp.' + action, target, detail)
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',
                   (live['id'], scope, idem, fingerprint, '{"ok":true}'))
    return {'ok': True}
