"""Authentication and session policy shared by both HTTP entry points."""
import hashlib
import hmac
from http.cookies import CookieError, SimpleCookie
import secrets
import time
from urllib.parse import urlsplit

from .api import APIError, audit
from .db import password_verify


def check_origin(origin, host):
    if origin and urlsplit(origin).netloc != host:
        raise APIError(403, 'Invalid Origin')


def session(db, header):
    cookie = SimpleCookie()
    try:
        cookie.load(header)
    except CookieError as error:
        raise APIError(401, 'Sign in to the portal') from error
    token = cookie['goip_session'].value if 'goip_session' in cookie else ''
    user = db.execute(
        'SELECT u.id,u.username,u.role,s.csrf,s.token_hash FROM sessions s '
        'JOIN users u ON u.id=s.user_id WHERE token_hash=? AND expires>? AND u.enabled=1',
        (hashlib.sha256(token.encode()).hexdigest(), time.time()),
    ).fetchone()
    if user is None:
        raise APIError(401, 'Sign in to the portal')
    return dict(user)


def check_csrf(user, token):
    if not hmac.compare_digest(token.encode(), user['csrf'].encode()):
        raise APIError(403, 'Invalid CSRF token')


def sign_in(db, body, ip):
    username = body.get('username', '')
    if not isinstance(username, str) or '\0' in username:
        raise APIError(422, 'Invalid username')
    at = time.time()
    db.begin_write()
    try:
        db.execute('DELETE FROM login_failures WHERE at<?', (at - 60,))
        failures = db.execute('SELECT COUNT(*) AS total FROM login_failures WHERE ip=?', (ip,)).fetchone()
        if failures['total'] >= 5:
            raise APIError(429, 'Try signing in again in one minute')
        interactive = ' AND NOT EXISTS (SELECT 1 FROM external_principals p WHERE p.id=users.id)' if getattr(db,'group_scopes',False) else ''
        user = db.execute('SELECT * FROM users WHERE username=? AND enabled=1'+interactive, (username,)).fetchone()
        accepted = user is not None and password_verify(body.get('password', ''), user['password'])
        if accepted:
            token = secrets.token_urlsafe(32)
            csrf = secrets.token_urlsafe(24)
            db.execute('INSERT INTO sessions VALUES(?,?,?,?)',
                       (hashlib.sha256(token.encode()).hexdigest(), user['id'], csrf, at + 8 * 3600))
            audit(db, user, 'user.login', user['id'])
        else:
            db.execute('INSERT INTO login_failures VALUES(?,?)', (ip, at))
        db.execute('COMMIT')
    except Exception:
        db.execute('ROLLBACK')
        raise
    if not accepted:
        raise APIError(401, 'Invalid username or password')
    return {'username': user['username'], 'role': user['role'], 'csrf': csrf}, token


def session_cookie(token, secure, *, expire=False):
    age = '; Max-Age=0' if expire else ''
    return 'goip_session=' + token + '; Path=/' + age + '; HttpOnly; SameSite=Strict' + ('; Secure' if secure else '')


def sign_out(db, user):
    db.execute('DELETE FROM sessions WHERE token_hash=?', (user['token_hash'],))


def current_user(user):
    return {key: user[key] for key in ('id', 'username', 'role', 'csrf')}
