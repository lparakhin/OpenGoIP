"""Server side HTTP Digest for SIP (RFC 3261 section 22, RFC 7616, RFC 8760).

The nonce carries its issue time and an HMAC over the time, realm and source
address, so the server keeps no nonce table. A small cache rejects a repeated
nonce count for the same nonce and client nonce.
"""

from collections import OrderedDict
import hashlib
import hmac
import re
import secrets
import time
from urllib.request import parse_http_list, parse_keqv_list

NONCE_SECONDS = 300
ALGORITHMS = {'MD5': hashlib.md5, 'SHA-256': hashlib.sha256}
SEEN_LIMIT = 4096


class Digest:
    def __init__(self, secret: bytes, realm: str, offer=('MD5',)):
        # GHSFVT sipcli knows only MD5 and may not skip an unknown first challenge.
        self.secret, self.realm, self.offer = secret, realm, offer
        self.seen = OrderedDict()

    def _mac(self, issued, source):
        data = f'{issued}:{self.realm}:{source}'.encode()
        return hmac.new(self.secret, data, 'sha256').hexdigest()[:32]

    def nonce(self, source, now=None):
        issued = format(int(time.time() if now is None else now), 'x')
        return f'{issued}.{secrets.token_hex(4)}.{self._mac(issued, source)}'

    def fresh(self, nonce, source, now=None):
        """Return 'ok', 'stale' or 'invalid'."""
        match = re.fullmatch(r'([0-9a-f]{1,12})\.[0-9a-f]{8}\.([0-9a-f]{32})', nonce or '')
        if not match or not hmac.compare_digest(match[2], self._mac(match[1], source)):
            return 'invalid'
        age = (time.time() if now is None else now) - int(match[1], 16)
        return 'ok' if -5 <= age <= NONCE_SECONDS else 'stale'

    def challenge(self, source, *, stale=False, now=None):
        """WWW-Authenticate values in order of preference (RFC 8760 section 2.4)."""
        nonce = self.nonce(source, now)
        tail = ', stale=true' if stale else ''
        return [f'Digest realm="{self.realm}", nonce="{nonce}", algorithm={name}, qop="auth"{tail}'
                for name in self.offer]

    def verify(self, header, method, username, password, source, now=None):
        """Check one Authorization value. Return 'ok', 'stale' or 'invalid'."""
        fields = credentials(header)
        if fields is None or fields.get('username') != username or fields.get('realm') != self.realm:
            return 'invalid'
        algorithm = fields.get('algorithm', 'MD5').upper()
        hash_ = ALGORITHMS.get(algorithm)
        if hash_ is None or not fields.get('uri') or not fields.get('response'):
            return 'invalid'
        state = self.fresh(fields.get('nonce'), source, now)
        if state != 'ok':
            return state

        def h(text):
            return hash_(text.encode('utf-8')).hexdigest()

        ha1 = h(f'{username}:{self.realm}:{password}')
        ha2 = h(f'{method}:{fields["uri"]}')
        qop = fields.get('qop')
        if qop is None:
            expected = h(f'{ha1}:{fields["nonce"]}:{ha2}')
        elif qop == 'auth' and re.fullmatch('[0-9a-fA-F]{8}', fields.get('nc', '')) and fields.get('cnonce'):
            expected = h(f'{ha1}:{fields["nonce"]}:{fields["nc"]}:{fields["cnonce"]}:auth:{ha2}')
        else:
            return 'invalid'
        if not hmac.compare_digest(expected, fields['response'].lower()):
            return 'invalid'
        if qop and not self._first_use(fields, method):
            return 'invalid'
        return 'ok'

    def _first_use(self, fields, method):
        # A retransmitted request is answered by its transaction; a new request with the same nonce count is a replay.
        key = (fields['nonce'], fields['cnonce'], method)
        count = int(fields['nc'], 16)
        if self.seen.get(key, 0) >= count:
            return False
        self.seen[key] = count
        self.seen.move_to_end(key)
        while len(self.seen) > SEEN_LIMIT:
            self.seen.popitem(last=False)
        return True


def credentials(header):
    if not header or header[:7].lower() != 'digest ' or len(header) > 2048:
        return None
    try:
        items = parse_keqv_list(parse_http_list(header[7:]))
    except ValueError:
        return None
    return {k.lower(): v for k, v in items.items()}


def username(header):
    fields = credentials(header)
    return fields.get('username') if fields else None
