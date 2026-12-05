"""Administrator operations for the native PPTP service."""

import hmac
import json
import re
import socket

from portal.resources import APIError, audit

from .gateway_registration import wrapping_key


ROOT = '/api/v1/server/pptp'
FIREWALL = ROOT + '/firewall'
PEER = re.compile(ROOT + r'/peers/([0-9a-f]{32})')
SOCKET_PATH = '/run/opengoip-pptp-control.sock'
MAX_RESPONSE = 128 * 1024


def service(request):
    with socket.socket(socket.AF_UNIX, socket.SOCK_STREAM) as conn:
        conn.settimeout(35)
        try:
            conn.connect(SOCKET_PATH)
        except FileNotFoundError:
            if request['action'] == 'status':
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
    if result.get('available'):
        # Return only public state from the host service.
        firewall = result.get('firewall', {})
        return {
            'available': True, 'enabled': result['enabled'], 'active': result['active'],
            'server': result['server'], 'sim_server': result['sim_server'],
            'firewall': {key: firewall.get(key, 'unknown') for key in ('backend', 'tcp_1723', 'gre')},
            'peers': [{key: peer[key] for key in ('device_id', 'username', 'address', 'connected')}
                      for peer in result['peers']],
        }
    return {'available': False}


def dispatch(db, settings, user, method, path, body, idem):
    if user['role'] != 'admin':
        raise APIError(403, 'Administrator permissions are required')
    try:
        if method == 'GET' and path == ROOT:
            return service({'action': 'status'})
        if method == 'PATCH' and path == ROOT and body.keys() == {'enabled'} and type(body['enabled']) is bool:
            request = {'action': 'enable', 'enabled': body['enabled']}
            target = 'server'
        elif method == 'POST' and path == FIREWALL and body == {}:
            request = {'action': 'apply_firewall'}
            target = 'server'
        elif match := PEER.fullmatch(path):
            target = match[1]
            if method == 'POST' and body.keys() == {'password'} and isinstance(body['password'], str):
                if not re.fullmatch('[A-Za-z0-9][A-Za-z0-9_.-]{15,63}', body['password']):
                    raise APIError(422, 'Enter 16 to 64 letters, digits, dots, underscores or hyphens, starting with a letter or digit.')
                request = {'action': 'set_peer', 'device_id': target, 'password': body['password']}
            elif method == 'DELETE' and body == {}:
                request = {'action': 'remove_peer', 'device_id': target}
            else:
                raise APIError(422, 'Complete the PPTP device settings')
        else:
            raise APIError(422, 'Complete the PPTP server settings')
        return update(db, settings, user, method, path, request, target, idem)
    except (OSError, ValueError, KeyError, TypeError):
        raise APIError(503, 'The PPTP management service is unavailable') from None


def update(db, settings, user, method, path, request, target, idem):
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    key = hmac.digest(wrapping_key(settings), b'pptp-management/idempotency', 'sha256')
    fingerprint = hmac.digest(key, json.dumps(request, sort_keys=True).encode(), 'sha256').hex()
    scope = method + path
    with db.raw.transaction():
        db.execute("SELECT pg_advisory_xact_lock(hashtext('opengoip.pptp.management'))")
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
        if action == 'set_peer' and not db.execute(
            "SELECT id FROM devices WHERE id=? AND enabled=1 AND kind IN ('gateway','simbank')", (target,),
        ).fetchone():
            raise APIError(404, 'Select an enabled GoIP gateway or SIM Bank')
        service(request)
        detail = str(request['enabled']).lower() if action == 'enable' else ''
        audit(db, live, 'pptp.' + action, target, detail)
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',
                   (live['id'], scope, idem, fingerprint, '{"ok":true}'))
    return {'ok': True}
