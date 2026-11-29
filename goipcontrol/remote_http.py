"""Bounded HTTP/1.1 policy for a registered RADMIN web stream."""
from dataclasses import dataclass, field
from email.utils import parsedate_to_datetime
from http.cookies import CookieError, SimpleCookie
import time
from urllib.parse import unquote, urljoin, urlsplit, urlunsplit

import h11


REQUEST_LIMIT = 64 * 1024
RESPONSE_LIMIT = 1024 * 1024
HEADER_LIMIT = 8192
METHODS = ('GET', 'HEAD', 'POST')
SAFE_TYPES = frozenset(('text/html','text/plain','text/css','application/json',
                        'image/png','image/jpeg','image/gif','image/webp','image/x-icon'))
POLICY = {
    'Content-Security-Policy': "default-src 'none'; img-src 'self'; style-src 'self' 'unsafe-inline'; "
                               "form-action 'self'; frame-ancestors 'none'; base-uri 'none'; "
                               "sandbox allow-forms allow-same-origin",
    'Referrer-Policy': 'no-referrer',
    'X-Content-Type-Options': 'nosniff',
    'X-Frame-Options': 'DENY',
    'Cache-Control': 'no-store',
    'Cross-Origin-Resource-Policy': 'same-origin',
    'Cross-Origin-Opener-Policy': 'same-origin',
}


class InvalidWebExchange(ValueError):
    pass


def target_path(target):
    if len(target) > 4096 or not target.startswith('/') or not target.isascii():
        raise InvalidWebExchange('Invalid device request target')
    path, _, query = target.partition('?')
    if '#' in target or any(ord(char) <= 32 or ord(char) == 127 for char in target):
        raise InvalidWebExchange('Invalid device request target')
    decoded = path
    for _ in range(4):
        value = unquote(decoded, errors='strict')
        if value == decoded:
            break
        decoded = value
    else:
        raise InvalidWebExchange('Invalid device request target')
    if (decoded.startswith('//') or '\\' in decoded or decoded.split('/')[1] == '_goip'
            or any(chunk in ('.', '..') for chunk in decoded.split('/'))
            or any(ord(char) <= 31 or ord(char) == 127 for char in decoded + unquote(query))):
        raise InvalidWebExchange('Invalid device request target')
    return path


def redirect(host, target, location):
    if not location or not location.isascii() or any(ord(char) <= 32 or ord(char) == 127 for char in location):
        raise InvalidWebExchange('The device redirect is outside the session')
    destination = urlsplit(urljoin(f'http://{host}{target}', location))
    if destination.scheme != 'http' or destination.netloc != host:
        raise InvalidWebExchange('The device redirect is outside the session')
    relative = urlunsplit(('', '', destination.path or '/', destination.query, ''))
    target_path(relative)
    return relative


@dataclass
class DeviceCookies:
    values: dict = field(default_factory=dict, repr=False)

    def store(self, fields, host, path):
        default_path = path.rpartition('/')[0] or '/'
        for encoded in fields:
            if len(encoded) > 1024:
                continue
            cookie = SimpleCookie()
            try:
                cookie.load(encoded.decode('ascii'))
            except (UnicodeError, CookieError):
                continue
            for name, morsel in cookie.items():
                domain = morsel['domain'].lower()
                if (domain and domain != host) or morsel['secure'] or name.startswith(('__Host-', '__Secure-')):
                    continue
                path_value = morsel['path'] or default_path
                try:
                    target_path(path_value)
                    if '?' in path_value:
                        continue
                    max_age = morsel['max-age']
                    expires = morsel['expires']
                    if max_age:
                        deadline = time.time() + int(max_age)
                    elif expires:
                        deadline = parsedate_to_datetime(expires).timestamp()
                    else:
                        deadline = None
                except (ValueError, OverflowError, OSError, TypeError):
                    continue
                key = (name, path_value)
                if deadline is not None and deadline <= time.time():
                    self.values.pop(key, None)
                elif key in self.values or len(self.values) < 24:
                    self.values[key] = (morsel.coded_value, deadline)

    def header(self, path):
        tokens, length = [], 0
        for (name, cookie_path), (value, deadline) in sorted(self.values.items(), key=lambda item: -len(item[0][1])):
            if deadline is not None and deadline <= time.time():
                self.values.pop((name, cookie_path), None)
                continue
            if path == cookie_path or path.startswith(cookie_path.rstrip('/') + '/'):
                token = f'{name}={value}'.encode('ascii')
                length += len(token) + 2
                if length > 4096:
                    break
                tokens.append(token)
        return b'; '.join(tokens)


def request_bytes(connection, device, method, target, body, content_type, cookies):
    if method not in METHODS or len(body) > REQUEST_LIMIT or (method != 'POST' and body):
        raise InvalidWebExchange('Unsupported remote web request')
    path = target_path(target)
    headers = [(b'host', device.host.encode('ascii')), (b'connection', b'close'),
               (b'content-length', str(len(body)).encode('ascii'))]
    if method == 'POST':
        mime = content_type.partition(';')[0].strip().lower()
        if mime not in ('application/x-www-form-urlencoded','text/plain','application/json'):
            raise InvalidWebExchange('Unsupported remote form content type')
        headers.extend(((b'content-type', mime.encode('ascii')), (b'origin', b'http://' + device.host.encode('ascii'))))
    if device.authorization:
        headers.append((b'authorization', device.authorization))
    if cookie := cookies.header(path):
        headers.append((b'cookie', cookie))
    return b''.join((connection.send(h11.Request(method=method, target=target, headers=headers)),
                     connection.send(h11.Data(data=body)), connection.send(h11.EndOfMessage())))


async def exchange(stream, device, method, target, body, content_type, cookies, *, basic_realm=None):
    connection = h11.Connection(h11.CLIENT, max_incomplete_event_size=HEADER_LIMIT)
    await stream.write(request_bytes(connection, device, method, target, body, content_type, cookies))
    response, payload = None, bytearray()
    while True:
        event = connection.next_event()
        if event is h11.NEED_DATA:
            connection.receive_data(await stream.read())
        elif isinstance(event, h11.Response):
            response = event
            if sum(len(name) + len(value) for name, value in event.headers) > HEADER_LIMIT:
                raise InvalidWebExchange('The device response headers are too large')
            if any(name == b'content-encoding' and value.lower() != b'identity' for name, value in event.headers):
                raise InvalidWebExchange('The device response encoding is unavailable')
        elif isinstance(event, h11.Data):
            if len(payload) + len(event.data) > RESPONSE_LIMIT:
                raise InvalidWebExchange('The device response is too large')
            payload.extend(event.data)
        elif isinstance(event, h11.EndOfMessage) and response is not None:
            break
        else:
            raise InvalidWebExchange('The device response is incomplete or unsupported')
    headers = dict(POLICY)
    content_types = [value for name, value in response.headers if name == b'content-type']
    mime = content_types[0].decode('latin-1').partition(';')[0].strip().lower() if len(content_types) == 1 else ''
    if mime in SAFE_TYPES:
        headers['Content-Type'] = mime + ('; charset=utf-8' if mime.startswith('text/') else '')
    else:
        headers.update({'Content-Type': 'application/octet-stream', 'Content-Disposition': 'attachment'})
    locations = [value for name, value in response.headers if name == b'location']
    if locations:
        if len(locations) != 1 or response.status_code not in (301,302,303,307,308):
            raise InvalidWebExchange('The device redirect is outside the session')
        headers['Location'] = redirect(device.host, target, locations[0].decode('latin-1'))
    if basic_realm and response.status_code == 401 and any(
        name == b'www-authenticate' and value.partition(b' ')[0].lower() == b'basic'
        for name, value in response.headers
    ):
        headers['WWW-Authenticate'] = f'Basic realm="GoIP {basic_realm}"'
        if 'Content-Disposition' in headers:
            headers.pop('Content-Disposition')
            headers['Content-Type'] = 'text/plain; charset=utf-8'
    cookies.store([v for k, v in response.headers if k == b'set-cookie'], device.host, target_path(target))
    return response.status_code, headers, bytes(payload)
