"""Scoped leases for the reverse-web brokers."""
from dataclasses import dataclass
import hashlib
import hmac
import re
import secrets

from portal.resources import APIError, audit, row
from portal.permissions import visibility

from . import device_identity, gateway_uptime
from .database import Connection
from .jobs import change_status
from . import simbank_observations


REMOTE_ID = re.compile(r'[0-9a-f]{32}')
TEST_DOMAIN = re.compile(r'[a-z0-9](?:[a-z0-9-]{0,61}[a-z0-9])?\.test')
TOKEN = re.compile(r'[A-Za-z0-9_-]{43,64}')
OPEN = ('issued', 'ready', 'active')
NATIVE_PORT = 8443
NATIVE_LOOPBACK_PORT = 8081


@dataclass(frozen=True)
class RemoteLab:
    portal_host: str
    suffix: str

    def __post_init__(self):
        if (not TEST_DOMAIN.fullmatch(self.portal_host) or not TEST_DOMAIN.fullmatch(self.suffix)
                or self.portal_host == self.suffix):
            raise ValueError('Use distinct reserved .test domains for the offline lab')

    @property
    def portal_origin(self):
        return 'https://' + self.portal_host

    def origin(self, remote_id):
        if not REMOTE_ID.fullmatch(remote_id):
            raise APIError(404, 'Remote session not found')
        return f'https://{remote_id}.{self.suffix}'

    def remote_id(self, host):
        label, _, suffix = host.partition('.')
        if suffix != self.suffix or not REMOTE_ID.fullmatch(label):
            raise APIError(404, 'Remote session not found')
        return label


@dataclass(frozen=True)
class NativeRemote:
    portal_host: str

    @property
    def portal_origin(self):
        return 'https://' + self.portal_host

    @property
    def web_host(self):
        return f'{self.portal_host}:{NATIVE_PORT}'

    def origin(self, remote_id):
        lease_path(remote_id)
        return 'https://' + self.web_host


def lease_path(remote_id):
    if not REMOTE_ID.fullmatch(remote_id):
        raise APIError(404, 'Remote session not found')
    return f'/device/{remote_id}/'


def native_config(settings):
    if settings.server_ipv4 and settings.secure_cookie and settings.gateway_wrapping_key:
        return NativeRemote(settings.server_ipv4)
    return None


def digest(value):
    return hashlib.sha256(value.encode('ascii')).hexdigest()


def bootstrap_code(portal_session_hash, remote_id):
    return hmac.new(bytes.fromhex(portal_session_hash), b'remote-web:' + remote_id.encode('ascii'), 'sha256').hexdigest()


def state(db, remote_id):
    return db.execute(
        'SELECT l.*, r.device_id, j.status AS job_status, '
        '(l.expires_at <= clock_timestamp() OR '
        "l.last_activity + (l.idle_seconds * INTERVAL '1 second') <= clock_timestamp()) AS timed_out "
        'FROM remote_lab_leases l JOIN remotes r ON r.id=l.remote_id JOIN jobs j ON j.id=l.job_id '
        'WHERE l.remote_id=?', (remote_id,),
    ).fetchone()


def devices(db, user, query):
    scope, parameters = visibility(db, user, 'devices')
    search = query.get('q', '')[:200]
    try:
        limit = max(1, min(500, int(query.get('limit', 50))))
        offset = max(0, int(query.get('offset', 0)))
    except ValueError:
        raise APIError(422, 'Invalid page') from None
    if offset > 2_147_483_647:
        raise APIError(422, 'Invalid page')
    candidates = (
        "FROM devices JOIN gateway_credentials c ON c.device_id=devices.id AND c.protocol='radmin' "
        f"WHERE ({scope}) AND strpos(lower(concat_ws(' ',devices.name,c.wire_id,host(c.peer_ip))),lower(?))>0 "
    )
    total = db.execute('SELECT count(*) AS count ' + candidates, (*parameters, search)).fetchone()['count']
    items = db.execute(
        'SELECT devices.id,devices.name,devices.kind,c.wire_id,c.last_seen::text AS last_seen, '
        'CASE WHEN c.last_seen IS NOT NULL THEN host(c.peer_ip) END AS peer_ip, '
        "CASE WHEN devices.enabled=0 THEN 'disabled' WHEN c.last_seen IS NULL THEN 'waiting_registration' "
        "WHEN c.radmin_connection_id IS NOT NULL AND c.last_seen>clock_timestamp()-interval '30 minutes' "
        "THEN 'online' ELSE 'offline' END AS status, "
        '(SELECT l.remote_id FROM remote_lab_leases l JOIN remotes r ON r.id=l.remote_id '
        'WHERE r.device_id=devices.id AND l.radmin_generation=c.generation AND l.portal_session_hash=? '
        "AND l.state IN ('issued','ready','active') AND l.expires_at>clock_timestamp() "
        "AND l.last_activity + (l.idle_seconds * interval '1 second')>clock_timestamp() "
        'ORDER BY l.last_activity DESC LIMIT 1) AS session_id ' + candidates +
        'ORDER BY lower(devices.name),devices.id LIMIT ? OFFSET ?',
        (user['token_hash'] if user['role'] != 'viewer' else None, *parameters, search, limit, offset),
    ).fetchall()
    return {'items': items, 'total': total, 'offset': offset, 'limit': limit}


def current_owner(db, lease):
    owner = db.execute(
        'SELECT u.id,u.username,u.role FROM sessions s JOIN users u ON u.id=s.user_id '
        'WHERE s.token_hash=? AND s.user_id=? AND s.expires>EXTRACT(EPOCH FROM clock_timestamp()) '
        "AND u.enabled=1 AND u.role IN ('admin','operator')",
        (lease['portal_session_hash'], lease['owner_id']),
    ).fetchone()
    if owner is None:
        return False
    try:
        device = row(db, 'devices', lease['device_id'], owner)
    except APIError:
        return False
    if not device['enabled']:
        return False
    if generation := lease['radmin_generation']:
        return db.execute(
            "SELECT 1 FROM gateway_credentials WHERE device_id=? AND protocol='radmin' AND generation=?",
            (device['id'], generation),
        ).fetchone() is not None
    return device['profile_id'] == lease['profile_id']


def terminate(db, lease, final, actor):
    db.execute('UPDATE remote_lab_leases SET state=?, web_session_hash=NULL WHERE remote_id=?',
               (final, lease['remote_id']))
    db.execute('UPDATE remotes SET status=? WHERE id=?', (final, lease['remote_id']))
    if lease['job_status'] in ('queued', 'dispatching'):
        completed = 'succeeded' if lease['radmin_generation'] else 'simulated'
        outcome = completed if lease['state'] == 'active' else 'cancelled'
        change_status(db, lease['job_id'], outcome, 'The remote web lease ended')
    audit(db, actor, 'remote.' + final, lease['remote_id'])
    return {**lease, 'state': final}


def refresh(db, lease):
    if lease is None or lease['state'] not in OPEN:
        return lease
    if lease['timed_out']:
        return terminate(db, lease, 'expired', {'username': 'remote-broker'})
    if lease['job_status'] not in ('queued','dispatching') or not current_owner(db, lease):
        return terminate(db, lease, 'revoked', {'username': 'remote-broker'})
    return lease


def describe(config, lease):
    remote_id = lease['remote_id']
    origin = config.origin(remote_id)
    result = {'id': remote_id, 'state': lease['state'], 'job_id': lease['job_id'],
              'origin': origin, 'expires_at': lease['expires_at'].isoformat()}
    if isinstance(config, NativeRemote):
        result['web_url'] = origin + lease_path(remote_id)
        result['bootstrap_url'] = origin + '/_goip/bootstrap'
    return result


def issue(db, config, user, remote_id, body, idem):
    if user['role'] not in ('admin', 'operator'):
        raise APIError(403, 'Remote web permission is required')
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    config.origin(remote_id)
    remote = row(db, 'remotes', remote_id, user)
    if not isinstance(body, dict) or body.keys() - {'ttl_seconds','idle_seconds'}:
        raise APIError(422, 'Select valid lease options')
    ttl = body.get('ttl_seconds', 120)
    if type(ttl) is not int or not 15 <= ttl <= 300:
        raise APIError(422, 'Invalid remote lease duration')
    native = isinstance(config, NativeRemote)
    idle = body.get('idle_seconds', min(120 if native else 30, ttl))
    if type(idle) is not int or not 5 <= idle <= ttl:
        raise APIError(422, 'Invalid remote lease duration')
    existing = refresh(db, state(db, remote_id))
    code = bootstrap_code(user['token_hash'], remote_id)
    if existing is not None:
        if bool(existing['radmin_generation']) != native:
            raise APIError(404, 'Remote session not found')
        if (existing['owner_id'], existing['portal_session_hash'], existing['request_key'],
            existing['ttl_seconds'], existing['idle_seconds']) != (user['id'], user['token_hash'], idem, ttl, idle):
            raise APIError(409, 'The remote request already has a lease')
        result = describe(config, existing)
        if existing['state'] == 'issued':
            result['bootstrap_code'] = code
        return result
    device = row(db, 'devices', remote['device_id'], user)
    if not device['enabled']:
        raise APIError(409, 'Enable the device before opening its web interface')
    profile_id = generation = None
    if native:
        credential = db.execute(
            "SELECT generation FROM gateway_credentials WHERE device_id=? AND protocol='radmin'",
            (device['id'],),
        ).fetchone()
        if credential is None:
            raise APIError(409, 'Save the RADMIN ID and key in Device setup first')
        generation = credential['generation']
    else:
        profile = row(db, 'device_profiles', device['profile_id']) if device['profile_id'] else None
        if (not profile or profile['evidence_kind'] != 'synthetic'
                or 'remote.open' not in profile['capabilities']):
            raise APIError(409, 'The device needs a synthetic remote web profile')
        profile_id = profile['id']
    job = db.execute("SELECT id FROM jobs WHERE target_id=? AND actor_id=? AND kind='remote.open' "
                     "AND status='waiting_adapter'", (remote_id, user['id'])).fetchone()
    if job is None:
        raise APIError(409, 'The owner needs a pending remote web job')
    db.execute(
        'INSERT INTO remote_lab_leases (remote_id,job_id,owner_id,profile_id,radmin_generation,portal_session_hash,bootstrap_hash,'
        'request_key,ttl_seconds,idle_seconds,expires_at,last_activity,state) '
        "VALUES(?,?,?,?,?,?,?,?,?,?,clock_timestamp() + (? * INTERVAL '1 second'),clock_timestamp(),'issued')",
        (remote_id, job['id'], user['id'], profile_id, generation, user['token_hash'], digest(code), idem, ttl, idle, ttl),
    )
    db.execute("UPDATE remotes SET status='issued',expires_at=(SELECT expires_at::text FROM remote_lab_leases WHERE remote_id=?) WHERE id=?",
               (remote_id, remote_id))
    change_status(db, job['id'], 'queued', 'Waiting for a RADMIN web connection')
    audit(db, user, 'remote.issued', remote_id)
    return {**describe(config, state(db, remote_id)), 'bootstrap_code': code}


def control(db, config, user, remote_id, method, operation, body, idem):
    with db.write_transaction():
        user = db.execute(
            'SELECT u.id,u.username,u.role,s.token_hash FROM sessions s JOIN users u ON u.id=s.user_id '
            'WHERE s.token_hash=? AND s.expires>EXTRACT(EPOCH FROM clock_timestamp()) AND u.enabled=1',
            (user['token_hash'],),
        ).fetchone()
        if user is None:
            raise APIError(401, 'Sign in to the portal')
        if method == 'POST' and operation == 'lease':
            return issue(db, config, user, remote_id, body, idem)
        row(db, 'remotes', remote_id, user)
        lease = state(db, remote_id)
        if (lease is None or bool(lease['radmin_generation']) != isinstance(config, NativeRemote)
                or (user['role'] != 'admin' and lease['owner_id'] != user['id'])):
            raise APIError(404, 'Remote session not found')
        lease = refresh(db, lease)
        if operation == 'revoke':
            if user['role'] not in ('admin','operator'):
                raise APIError(403, 'Remote web permission is required')
            if body:
                raise APIError(422, 'Revocation does not take parameters')
            if not idem or len(idem) > 200:
                raise APIError(400, 'Required: Idempotency-Key')
            if lease['state'] in OPEN:
                lease = terminate(db, lease, 'revoked', user)
        return describe(config, lease)


class LeaseAuthority:
    def __init__(self, settings, *, native=False):
        self.settings = settings
        self.native = native

    def redeem(self, remote_id, code):
        if not TOKEN.fullmatch(code):
            return None
        with Connection(self.settings) as db, db.write_transaction():
            lease = refresh(db, state(db, remote_id))
            if (not lease or lease['state'] != 'issued' or bool(lease['radmin_generation']) != self.native
                    or not hmac.compare_digest(lease['bootstrap_hash'], digest(code))):
                return None
            token = secrets.token_urlsafe(32)
            db.execute("UPDATE remote_lab_leases SET state='ready',web_session_hash=?,last_activity=clock_timestamp() WHERE remote_id=?",
                       (digest(token), remote_id))
            db.execute("UPDATE remotes SET status='ready' WHERE id=?", (remote_id,))
            audit(db, {'username': 'remote-broker'}, 'remote.ready', remote_id)
            return token

    def authorize(self, remote_id, token, *, start=False, touch=False, bank_status=False, snapshot=None, device_kind=False,
                  identity_report=None, uptime=None):
        if not TOKEN.fullmatch(token):
            return None
        with Connection(self.settings) as db, db.write_transaction():
            lease = refresh(db, state(db, remote_id))
            if (not lease or lease['state'] not in ('ready','active') or bool(lease['radmin_generation']) != self.native
                    or not hmac.compare_digest(lease['web_session_hash'], digest(token))):
                return None
            if device_kind or identity_report is not None:
                if not self.native:
                    return None
                if device_kind:
                    device = row(db, 'devices', lease['device_id'])
                    return device['kind']
                observed_at, values = identity_report
                if values:
                    key = self.settings.gateway_wrapping_key
                    device_identity.save(db, lease['device_id'], observed_at, values,
                                         key=bytes.fromhex(key.get_secret_value()) if key else None)
                if uptime is not None:
                    device = row(db, 'devices', lease['device_id'])
                    if device['kind'] == 'gateway' and (not device['serial'] or values.get('serial') == device['serial']):
                        gateway_uptime.observe(db, lease['radmin_generation'], observed_at, uptime)
            if bank_status or snapshot is not None:
                bank = self.native and db.execute(
                    "SELECT id FROM devices WHERE id=? AND kind='simbank' AND capacity=?",
                    (lease['device_id'], simbank_observations.SLOT_COUNT),
                ).fetchone()
                if not bank:
                    raise APIError(409, 'SIM card status requires an SMBT32 SIM Bank')
                if snapshot is not None:
                    observed_at, observations = snapshot
                    simbank_observations.store(
                        db, bank['id'], lease['radmin_generation'], observed_at, observations,
                    )
            if start or touch:
                db.execute('UPDATE remote_lab_leases SET last_activity=clock_timestamp() WHERE remote_id=?', (remote_id,))
            if start and lease['state'] == 'ready':
                db.execute("UPDATE remote_lab_leases SET state='active' WHERE remote_id=?", (remote_id,))
                db.execute("UPDATE remotes SET status='active' WHERE id=?", (remote_id,))
                change_status(db, lease['job_id'], 'dispatching', 'The RADMIN web connection is active')
                audit(db, {'username': 'remote-broker'}, 'remote.active', remote_id)
            return (lease['device_id'], lease['radmin_generation']) if self.native else lease['device_id']
