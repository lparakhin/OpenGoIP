"""Small SIP/UDP profile for a directly connected, authenticated GoIP terminal."""

import hashlib
import hmac
import re
import secrets
from collections import OrderedDict
from dataclasses import dataclass
from urllib.request import parse_http_list, parse_keqv_list

from goipcore.ims import require
from goipcore.ims.sip import TOKEN, get, parse, serialize, tag

ALLOW = 'Allow: REGISTER, OPTIONS, INVITE, ACK, CANCEL, BYE, INFO'
REALM = 'opengoip'
REASONS = {
    100: 'Trying', 180: 'Ringing', 200: 'OK', 400: 'Bad Request', 401: 'Unauthorized',
    403: 'Forbidden', 404: 'Not Found', 415: 'Unsupported Media Type', 420: 'Bad Extension',
    423: 'Interval Too Brief', 480: 'Temporarily Unavailable', 481: 'Call/Transaction Does Not Exist',
    482: 'Loop Detected', 486: 'Busy Here', 487: 'Request Terminated', 488: 'Not Acceptable Here',
    500: 'Server Internal Error', 501: 'Not Implemented', 503: 'Service Unavailable',
}


def sip_uri(value):
    """Extract a SIP URI from an addr-spec or a name-addr."""
    match = re.fullmatch(r'(?:[^<>]*<)(sip:[^<>\s]+)>[^<>]*', value, re.I)
    uri = match[1] if match else value.split(';', 1)[0].strip()
    require(len(uri) <= 256 and re.fullmatch(r'sip:[\x21-\x7e]+', uri, re.I))
    return uri


def user(uri):
    return uri[4:].split('@', 1)[0] if '@' in uri else ''


def caller_number(origin):
    """Accept a telephone number only as caller metadata, never as a route."""
    address = re.fullmatch(r'[^<>]*<([^<>\s]+)>[^<>]*', origin)
    uri = address[1] if address else origin.split(';', 1)[0].strip()
    if uri.lower().startswith('tel:'):
        require(len(uri) <= 256)
        number = re.sub(r'[().-]', '', uri[4:].split(';', 1)[0])
    else:
        number = user(sip_uri(origin))
    return number if re.fullmatch(r'\+?[0-9*#]{1,32}', number) else None


@dataclass(frozen=True)
class Message:
    method: str
    uri: str
    status: int
    headers: dict
    body: bytes
    call_id: str
    cseq: int
    branch: str
    origin: str
    to: str

    @classmethod
    def read(cls, packet):
        require(0 < len(packet) <= 8192)
        start, h, body = parse(packet)
        require(re.fullmatch(r'[\x20-\x7e]+', start))
        seq = re.fullmatch(r'([0-9]{1,10})[ \t]+(' + TOKEN + ')', get(h, 'cseq'))
        require(seq and int(seq[1]) < 2**31)
        method = seq[2]
        if start.startswith('SIP/2.0 '):
            require(re.fullmatch(r'SIP/2.0 [1-6][0-9]{2} .*', start))
            status, uri = int(start[8:11]), ''
        else:
            parts = start.split(' ')
            require(len(parts) == 3 and parts[0] == method and parts[2] == 'SIP/2.0')
            status, uri = 0, parts[1]
            require(re.fullmatch(r'sip:[\x21-\x7e]{1,256}', uri, re.I))
        via = get(h, 'via')
        require(re.match(r'SIP/2\.0/UDP\s+', via, re.I) and ',' not in via)
        branch = re.search(r';\s*branch=(z9hG4bK[^;\s]{1,180})(?:;|$)', via)
        call_id = get(h, 'call-id')
        origin, to = get(h, 'from'), get(h, 'to')
        require(branch and re.fullmatch(r'[\x21-\x7e]{1,255}', call_id) and tag(origin))
        return cls(method, uri, status, h, body, call_id, int(seq[1]), branch[1], origin, to)

    def tx(self, peer, method=None):
        return peer, self.branch, method or self.method, self.call_id, self.cseq, tag(self.origin)

    def response(self, peer, code, local_tag, extra=(), sdp=b''):
        via = get(self.headers, 'via')
        rport = bool(re.search(r';\s*rport(?:[=;]|$)', via, re.I))
        via = re.sub(r';\s*(?:received|rport)(?:=[^;]*)?(?=;|$)', '', via, flags=re.I)
        via += f';received={peer[0]}' + (f';rport={peer[1]}' if rport else '')
        target = self.to if code == 100 or tag(self.to) else f'{self.to};tag={local_tag}'
        lines = [f'SIP/2.0 {code} {REASONS[code]}', f'Via: {via}', f'From: {self.origin}',
                 f'To: {target}', f'Call-ID: {self.call_id}', f'CSeq: {self.cseq} {self.method}',
                 'Server: OpenGoIP', *extra]
        if sdp:
            lines.append('Content-Type: application/sdp')
        return serialize(lines, sdp)

    def registration(self):
        value = get(self.headers, 'contact')
        require(',' not in value)
        params = value.rsplit('>', 1)[-1] if '>' in value else value
        lifetime = re.search(r';\s*expires=([^;\s]+)', params, re.I)
        seconds = lifetime[1] if lifetime else get(self.headers, 'expires', '60')
        require(re.fullmatch(r'[0-9]{1,8}', seconds))
        expires = min(int(seconds), 3600)
        if value == '*':
            require(expires == 0)
            return '*', 0
        return sip_uri(value), expires

    def info_digit(self):
        if get(self.headers, 'content-type', '').split(';')[0].strip().lower() != 'application/dtmf-relay':
            return None
        values = re.findall(rb'(?im)^[ \t]*signal[ \t]*=[ \t]*([0-9A-D*#])[ \t]*\r?$', self.body)
        return values[0].decode().upper() if len(values) == 1 else None


def authorization(message):
    value = get(message.headers, 'authorization', '')
    if not value.lower().startswith('digest '):
        return {}
    try:
        fields = parse_http_list(value[7:])
        pairs = {k.lower(): v for k, v in parse_keqv_list(fields).items()}
    except (ValueError, IndexError):
        return {}
    if len(pairs) != len(fields) or not re.fullmatch(r'[a-zA-Z0-9_.-]{1,64}', pairs.get('username', '')):
        return {}
    return pairs


@dataclass
class Challenge:
    ip: str
    deadline: float
    username: str | None
    registration: tuple[str, str | None] | None
    count: int = 0


class Challenges:
    """Short-lived server nonces. Existing GoIP SIP clients use Digest MD5 over PPTP."""

    def __init__(self):
        self.issued = OrderedDict()

    def issue(self, ip, now, *, username=None, registration=None, stale=False):
        while self.issued and (len(self.issued) >= 1024 or next(iter(self.issued.values())).deadline <= now):
            self.issued.popitem(last=False)
        nonce = secrets.token_hex(24)
        self.issued[nonce] = Challenge(ip, now + 90, username, registration)
        header = f'WWW-Authenticate: Digest realm="{REALM}",nonce="{nonce}",algorithm=MD5,qop="auth"'
        return header + (',stale=true' if stale else '')

    def verify(self, message, fields, credential, ip, now) -> Challenge | None:
        nonce = fields.get('nonce', '')
        entry = self.issued.get(nonce)
        if not entry or entry.ip != ip or entry.deadline <= now or entry.username not in (None, credential.username):
            return None
        if message.method == 'REGISTER' and entry.registration is None:
            return None
        if (fields.get('uri') != message.uri or fields.get('realm') != REALM
                or fields.get('username') != credential.username or fields.get('algorithm', 'MD5').upper() != 'MD5'):
            return None

        def digest(value):
            return hashlib.md5(value.encode()).hexdigest()

        a1 = digest(f'{credential.username}:{REALM}:{credential.password}')
        a2 = digest(f'{message.method}:{message.uri}')
        nc, client = fields.get('nc', ''), fields.get('cnonce', '')
        if fields.get('qop') == 'auth' and re.fullmatch('[a-fA-F0-9]{8}', nc) and 0 < len(client) <= 128:
            count = int(nc, 16)
            expected = digest(f'{a1}:{nonce}:{nc}:{client}:auth:{a2}')
        elif 'qop' not in fields and not nc and not client:
            # Older firmware omits qop. Consume the challenge exactly once.
            count = 2**32
            expected = digest(f'{a1}:{nonce}:{a2}')
        else:
            return None
        actual = fields.get('response', '').lower()
        if count <= entry.count or not re.fullmatch('[0-9a-f]{32}', actual) or not hmac.compare_digest(actual, expected):
            return None
        entry.count, entry.username = count, credential.username
        return entry
