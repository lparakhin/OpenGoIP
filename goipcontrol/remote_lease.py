"""Scoped access and revocation for the offline reverse-web broker."""
from dataclasses import dataclass
import hashlib
import hmac
import re
import secrets

from portal.resources import APIError, audit, row

from .database import Connection
from .jobs import change_status


REMOTE_ID = re.compile(r'[0-9a-f]{32}')
TEST_DOMAIN = re.compile(r'[a-z0-9](?:[a-z0-9-]{0,61}[a-z0-9])?\.test')
TOKEN = re.compile(r'[A-Za-z0-9_-]{43,64}')
OPEN = ('issued', 'ready', 'active')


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
    return bool(device['enabled'] and device['profile_id'] == lease['profile_id'])


def terminate(db, lease, final, actor):
    db.execute('UPDATE remote_lab_leases SET state=?, web_session_hash=NULL WHERE remote_id=?',
               (final, lease['remote_id']))
    db.execute('UPDATE remotes SET status=? WHERE id=?', (final, lease['remote_id']))
    if lease['job_status'] in ('queued', 'dispatching'):
        outcome = 'simulated' if lease['state'] == 'active' else 'cancelled'
        change_status(db, lease['job_id'], outcome, 'The offline remote web lease ended')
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
    return {'id': lease['remote_id'], 'state': lease['state'], 'job_id': lease['job_id'],
            'origin': config.origin(lease['remote_id']), 'expires_at': lease['expires_at'].isoformat()}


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
    idle = body.get('idle_seconds', min(30, ttl))
    if type(idle) is not int or not 5 <= idle <= ttl:
        raise APIError(422, 'Invalid remote lease duration')
    existing = refresh(db, state(db, remote_id))
    code = bootstrap_code(user['token_hash'], remote_id)
    if existing is not None:
        if (existing['owner_id'], existing['portal_session_hash'], existing['request_key'],
            existing['ttl_seconds'], existing['idle_seconds']) != (user['id'], user['token_hash'], idem, ttl, idle):
            raise APIError(409, 'The remote request already has a lease')
        result = describe(config, existing)
        if existing['state'] == 'issued':
            result['bootstrap_code'] = code
        return result
    device = row(db, 'devices', remote['device_id'], user)
    profile = row(db, 'device_profiles', device['profile_id']) if device['profile_id'] else None
    if (not device['enabled'] or not profile or profile['evidence_kind'] != 'synthetic'
            or 'remote.open' not in profile['capabilities']):
        raise APIError(409, 'The device needs a synthetic remote web profile')
    job = db.execute("SELECT id FROM jobs WHERE target_id=? AND actor_id=? AND kind='remote.open' "
                     "AND status='waiting_adapter'", (remote_id, user['id'])).fetchone()
    if job is None:
        raise APIError(409, 'The owner needs a pending remote web job')
    db.execute(
        'INSERT INTO remote_lab_leases (remote_id,job_id,owner_id,profile_id,portal_session_hash,bootstrap_hash,'
        'request_key,ttl_seconds,idle_seconds,expires_at,last_activity,state) '
        "VALUES(?,?,?,?,?,?,?,?,?,clock_timestamp() + (? * INTERVAL '1 second'),clock_timestamp(),'issued')",
        (remote_id, job['id'], user['id'], profile['id'], user['token_hash'], digest(code), idem, ttl, idle, ttl),
    )
    db.execute("UPDATE remotes SET status='issued',expires_at=(SELECT expires_at::text FROM remote_lab_leases WHERE remote_id=?) WHERE id=?",
               (remote_id, remote_id))
    change_status(db, job['id'], 'queued', 'Waiting for an offline remote web connection')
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
        if lease is None or (user['role'] != 'admin' and lease['owner_id'] != user['id']):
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
    def __init__(self, settings):
        self.settings = settings

    def redeem(self, remote_id, code):
        if not TOKEN.fullmatch(code):
            return None
        with Connection(self.settings) as db, db.write_transaction():
            lease = refresh(db, state(db, remote_id))
            if not lease or lease['state'] != 'issued' or not hmac.compare_digest(lease['bootstrap_hash'], digest(code)):
                return None
            token = secrets.token_urlsafe(32)
            db.execute("UPDATE remote_lab_leases SET state='ready',web_session_hash=?,last_activity=clock_timestamp() WHERE remote_id=?",
                       (digest(token), remote_id))
            db.execute("UPDATE remotes SET status='ready' WHERE id=?", (remote_id,))
            audit(db, {'username': 'remote-broker'}, 'remote.ready', remote_id)
            return token

    def authorize(self, remote_id, token, *, start=False, touch=False):
        if not TOKEN.fullmatch(token):
            return None
        with Connection(self.settings) as db, db.write_transaction():
            lease = refresh(db, state(db, remote_id))
            if not lease or lease['state'] not in ('ready','active') or not hmac.compare_digest(lease['web_session_hash'], digest(token)):
                return None
            if start or touch:
                db.execute('UPDATE remote_lab_leases SET last_activity=clock_timestamp() WHERE remote_id=?', (remote_id,))
            if start and lease['state'] == 'ready':
                db.execute("UPDATE remote_lab_leases SET state='active' WHERE remote_id=?", (remote_id,))
                db.execute("UPDATE remotes SET status='active' WHERE id=?", (remote_id,))
                change_status(db, lease['job_id'], 'dispatching', 'An offline remote web connection is active')
                audit(db, {'username': 'remote-broker'}, 'remote.active', remote_id)
            return lease['device_id']
