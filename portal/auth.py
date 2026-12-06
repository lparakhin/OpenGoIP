"""Authentication and session policy shared by both HTTP entry points."""
import hashlib
import hmac
from http.cookies import CookieError, SimpleCookie
from math import ceil
import re
import secrets
from threading import BoundedSemaphore
from time import time
from urllib.parse import urlsplit

from .api import APIError, audit
from .db import password_verify


LOGIN_LIMIT = 5
IP_WINDOW_SECONDS = 60
FAILURE_RESET_SECONDS = 1800
MAX_RETRY_SECONDS = 900
ATTEMPT_SECONDS = 30
KNOWN_BROWSER_AGE = 30 * 24 * 3600
KNOWN_BROWSER_COOKIE = 'goip_known_browser'
KNOWN_BROWSER_TOKEN = re.compile(r'([0-9]{1,12})\.([0-9a-f]{32})\.([0-9a-f]{64})')
HASH_SLOTS = BoundedSemaphore(4)
DUMMY_PASSWORD_HASH = secrets.token_hex(16) + ':' + '0' * 128


def check_origin(origin, host):
    if origin and urlsplit(origin).netloc != host:
        raise APIError(403, 'Invalid Origin')


def cookie_value(header, name):
    cookie = SimpleCookie()
    try:
        cookie.load(header)
    except CookieError:
        return ''
    return cookie[name].value if name in cookie else ''


def session(db, header):
    token = cookie_value(header, 'goip_session')
    user = db.execute(
        'SELECT u.id,u.username,u.role,s.csrf,s.token_hash FROM sessions s '
        'JOIN users u ON u.id=s.user_id WHERE token_hash=? AND expires>? AND u.enabled=1',
        (hashlib.sha256(token.encode()).hexdigest(), time()),
    ).fetchone()
    if user is None:
        raise APIError(401, 'Sign in to the portal')
    return dict(user)


def check_csrf(user, token):
    if not hmac.compare_digest(token.encode(), user['csrf'].encode()):
        raise APIError(403, 'Invalid CSRF token')


def retry_login(seconds):
    error = APIError(429, 'Try signing in again later')
    error.retry_after = max(1, ceil(seconds))
    raise error


def check_login_limits(db, account_scope, ip, at):
    account = db.execute('SELECT retry_at,attempt_until FROM login_throttles WHERE scope=?',
                         (account_scope,)).fetchone()
    if account:
        if account['retry_at'] > at:
            retry_login(account['retry_at'] - at)
        if account['attempt_until'] > at:
            retry_login(1)
    failed = db.execute('SELECT COUNT(*) AS total,MIN(at) AS oldest FROM login_failures WHERE ip=? AND at>?',
                        (ip, at - IP_WINDOW_SECONDS)).fetchone()
    if failed['total'] >= LOGIN_LIMIT:
        retry_login(failed['oldest'] + IP_WINDOW_SECONDS - at)
    pending = db.execute('SELECT COUNT(*) AS total FROM login_throttles WHERE attempt_ip=? AND attempt_until>?',
                         (ip, at)).fetchone()['total']
    if failed['total'] + pending >= LOGIN_LIMIT:
        retry_login(1)


def lock_login_scope(db, scope, expires_at):
    return db.execute(
        'INSERT INTO login_throttles (scope,expires_at) VALUES (?,?) ON CONFLICT (scope) DO UPDATE SET '
        'expires_at=CASE WHEN login_throttles.expires_at<excluded.expires_at THEN excluded.expires_at '
        'ELSE login_throttles.expires_at END RETURNING failures,last_failure,attempt_id,attempt_until',
        (scope, expires_at),
    ).fetchone()


def prune_login_throttles(db, at):
    postgres = getattr(db, 'group_scopes', False)
    locator, skip_locked = ('ctid', ' FOR UPDATE SKIP LOCKED') if postgres else ('rowid', '')
    for table, field, before in (('login_failures', 'at', at - IP_WINDOW_SECONDS),
                                 ('login_throttles', 'expires_at', at)):
        db.execute(f'DELETE FROM {table} WHERE {locator} IN (SELECT {locator} FROM {table} '
                   f'WHERE {field}<=? ORDER BY {field} LIMIT 32{skip_locked})', (before,))


def reserve_login(db, account_scope, ip, attempt):
    with db.login_transaction():
        expires = time() + ATTEMPT_SECONDS
        # All attempts acquire the source scope before the account scope.
        lock_login_scope(db, 'ip:' + ip, expires)
        lock_login_scope(db, account_scope, expires)
        at = time()
        check_login_limits(db, account_scope, ip, at)
        until = at + ATTEMPT_SECONDS
        db.execute('UPDATE login_throttles SET attempt_id=?,attempt_ip=?,attempt_until=?,'
                   'expires_at=CASE WHEN expires_at<? THEN ? ELSE expires_at END WHERE scope=?',
                   (attempt, ip, until, until, until, account_scope))


def login_account(db, username, *, lock=False):
    postgres = getattr(db, 'group_scopes', False)
    interactive = ' AND NOT EXISTS (SELECT 1 FROM external_principals p WHERE p.id=users.id)' if postgres else ''
    return db.execute('SELECT id,username,password,role FROM users WHERE username=? AND enabled=1' + interactive +
                      (' FOR SHARE OF users' if lock and postgres else ''), (username,)).fetchone()


def browser_signature(user, expires, browser_id):
    # The per-account key changes when the stored password verifier is replaced.
    message = f'OpenGoIP known browser v1:{user["id"]}:{expires}:{browser_id}'.encode()
    return hmac.digest(user['password'].encode('ascii'), message, 'sha256').hex()


def recognized_browser(cookie, user, at):
    match = KNOWN_BROWSER_TOKEN.fullmatch(cookie)
    if user is None or match is None:
        return None
    expires, browser_id, signature = match.groups()
    if int(expires) > at and hmac.compare_digest(signature, browser_signature(user, expires, browser_id)):
        return browser_id
    return None


def finish_login(db, account_scope, ip, attempt, user, matched, browser_id):
    with db.login_transaction():
        expires = time() + ATTEMPT_SECONDS
        lock_login_scope(db, 'ip:' + ip, expires)
        state = lock_login_scope(db, account_scope, expires)
        at = time()
        if state['attempt_id'] != attempt or state['attempt_until'] <= at:
            retry_login(1)
        current = login_account(db, user['username'], lock=True) if matched and user is not None else None
        if current and current['id'] == user['id'] and current['password'] == user['password']:
            token = secrets.token_urlsafe(32)
            csrf = secrets.token_urlsafe(24)
            db.execute('INSERT INTO sessions VALUES(?,?,?,?)',
                       (hashlib.sha256(token.encode()).hexdigest(), current['id'], csrf, at + 8 * 3600))
            audit(db, current, 'user.login', current['id'])
            db.execute('UPDATE login_throttles SET failures=0,last_failure=0,retry_at=0,expires_at=?,'
                       'attempt_id=NULL,attempt_ip=NULL,attempt_until=0 WHERE scope=?', (at, account_scope))
            browser_id = browser_id or secrets.token_hex(16)
            browser_expires = int(at) + KNOWN_BROWSER_AGE
            signature = browser_signature(current, browser_expires, browser_id)
            known_browser = f'{browser_expires}.{browser_id}.{signature}'
            return {'username': current['username'], 'role': current['role'], 'csrf': csrf}, token, known_browser
        failures = state['failures'] if state['last_failure'] > at - FAILURE_RESET_SECONDS else 0
        failures = min(failures + 1, LOGIN_LIMIT + 4)
        delay = min(IP_WINDOW_SECONDS * 2 ** (failures - LOGIN_LIMIT), MAX_RETRY_SECONDS) if failures >= LOGIN_LIMIT else 0
        db.execute('INSERT INTO login_failures VALUES(?,?)', (ip, at))
        db.execute('UPDATE login_throttles SET failures=?,last_failure=?,retry_at=?,expires_at=?,'
                   'attempt_id=NULL,attempt_ip=NULL,attempt_until=0 WHERE scope=?',
                   (failures, at, at + delay, at + FAILURE_RESET_SECONDS, account_scope))
        if delay and user is not None and browser_id is None:
            audit(db, {'username': 'system'}, 'user.login_throttled', user['id'],
                  f'Sign-in for {user["username"]} from unrecognized browsers delayed for {delay} seconds')
    raise APIError(401, 'Invalid username or password')


def sign_in(db, body, ip, cookie=''):
    username = body.get('username', '')
    if not isinstance(username, str) or '\0' in username:
        raise APIError(422, 'Invalid username')
    try:
        encoded_username = username.encode()
    except UnicodeEncodeError as error:
        raise APIError(422, 'Invalid username') from error
    account_scope = 'user:' + hashlib.sha256(encoded_username).hexdigest()
    user = login_account(db, username) if cookie else None
    browser_id = recognized_browser(cookie, user, time())
    source_bucket = ip
    if browser_id is not None:
        account_scope = f'browser:{user["id"]}:{browser_id}'
        # A browser with a valid cookie has its own budget even behind the same NAT.
        source_bucket = 'browser:' + ip
    check_login_limits(db, account_scope, source_bucket, time())
    if not HASH_SLOTS.acquire(blocking=False):
        retry_login(1)
    try:
        prune_login_throttles(db, time())
        attempt = secrets.token_hex(16)
        reserve_login(db, account_scope, source_bucket, attempt)
        if not cookie:
            user = login_account(db, username)
        matched = password_verify(body.get('password', ''), user['password'] if user is not None else DUMMY_PASSWORD_HASH)
        return finish_login(db, account_scope, source_bucket, attempt, user, matched, browser_id)
    finally:
        HASH_SLOTS.release()


def session_cookie(token, secure, *, expire=False):
    age = '; Max-Age=0' if expire else ''
    return 'goip_session=' + token + '; Path=/' + age + '; HttpOnly; SameSite=Strict' + ('; Secure' if secure else '')


def known_browser_cookie(token):
    return (f'{KNOWN_BROWSER_COOKIE}={token}; Path=/api/v1/login; Max-Age={KNOWN_BROWSER_AGE}; '
            'HttpOnly; SameSite=Strict; Secure')


def sign_out(db, user):
    db.execute('DELETE FROM sessions WHERE token_hash=?', (user['token_hash'],))


def current_user(user):
    return {key: user[key] for key in ('id', 'username', 'role', 'csrf')}
