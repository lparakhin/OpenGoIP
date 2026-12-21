"""Parse SIP datagrams from gateways and build stateless responses.

Header parsing reuses goipcore.ims.sip. This module adds request lines, Via
handling with received/rport (RFC 3581) and response construction for a UAS.
"""

from dataclasses import dataclass
import re
from urllib.request import parse_http_list

from goipcore.ims import ProtocolError
from goipcore.ims.sip import TOKEN, header_addresses, parse, serialize, tag

MAX_DATAGRAM = 8192
METHOD = re.compile(r'[A-Z]{1,16}')
REQUEST_LINE = re.compile(r'([A-Z]{1,16}) (sips?:[^ ]{1,512}) SIP/2\.0')
STATUS_LINE = re.compile(r'SIP/2\.0 ([1-6][0-9]{2}) [^\r\n]{0,128}')
VIA = re.compile(r'SIP/2\.0/UDP\s+([A-Za-z0-9.-]{1,253}|\[[0-9A-Fa-f:.]{2,45}\])(?::([0-9]{1,5}))?\s*((?:;[^;]*)*)', re.I)
CSEQ = re.compile(r'([0-9]{1,10})\s+([A-Z]{1,16})')
USER = re.compile(r"sips?:([A-Za-z0-9_.!~*'()&=+$,;?/%-]{1,64})@", re.I)
COOKIE = 'z9hG4bK'


class Invalid(Exception):
    """A datagram that cannot be answered. Fixed messages only."""


@dataclass(frozen=True)
class Message:
    method: str | None        # request method, None for a response
    uri: str | None
    status: int | None
    headers: dict
    body: bytes

    @property
    def request(self):
        return self.method is not None

    def one(self, name):
        values = self.headers.get(name, [])
        if len(values) != 1:
            raise Invalid('Missing or duplicate SIP header.')
        return values[0]

    def cseq(self):
        match = CSEQ.fullmatch(self.one('cseq'))
        if not match or int(match[1]) >= 2**31:
            raise Invalid('Invalid CSeq.')
        return int(match[1]), match[2]

    def via(self):
        """Parse the top Via only. Gateways send one Via over UDP."""
        values = self.headers.get('via', [])
        first = parse_http_list(values[0])[0] if values else ''
        match = VIA.fullmatch(first.strip())
        if not match:
            raise Invalid('Unsupported top Via.')
        params = {}
        for item in match[3].split(';')[1:]:
            key, _, value = item.strip().partition('=')
            params[key.lower()] = value
        branch = params.get('branch', '')
        if not re.fullmatch(TOKEN, branch or '-') or len(branch) > 128:
            raise Invalid('Invalid Via branch.')
        return match[1].lower(), int(match[2] or 5060), params

    def branch(self):
        branch = self.via()[2].get('branch', '')
        return branch if branch.startswith(COOKIE) else None


def parse_datagram(data):
    if len(data) > MAX_DATAGRAM:
        raise Invalid('SIP datagram exceeds 8192 bytes.')
    try:
        start, headers, body = parse(data)
    except ProtocolError:
        raise Invalid('Malformed SIP message.') from None
    if match := REQUEST_LINE.fullmatch(start):
        message = Message(match[1], match[2], None, headers, body)
        _, method = message.cseq()
        if method != message.method and not (message.method == 'ACK' and method == 'ACK'):
            raise Invalid('CSeq method does not match the request.')
    elif match := STATUS_LINE.fullmatch(start):
        message = Message(None, None, int(match[1]), headers, body)
        message.cseq()
    else:
        raise Invalid('Invalid SIP start line.')
    for name in ('from', 'to', 'call-id'):
        value = message.one(name)
        if len(value) > 512:
            raise Invalid('SIP header is too long.')
    if not message.headers.get('via'):
        raise Invalid('Missing Via.')
    return message


def received_via(value, peer):
    """RFC 3581: add received and fill rport with the source of the datagram."""
    first, *rest = parse_http_list(value)
    host, port = peer
    parts = first.split(';')
    out = [parts[0].strip()]
    for item in parts[1:]:
        key = item.strip().partition('=')[0].lower()
        if key == 'rport':
            out.append(f'rport={port}')
        elif key != 'received':
            out.append(item.strip())
    out.append(f'received={host}')
    return ';'.join(out) + ''.join(', ' + r for r in rest)


def user(uri_or_header):
    for address in header_addresses([uri_or_header]):
        match = USER.match(address)
        if match:
            return match[1].split(';', 1)[0]
    return None


def number(header):
    """A dialable caller ID from a From or To header, or None."""
    value = user(header)
    if value is None:
        return None
    value = re.sub('^%2b', '+', value, flags=re.I)
    return value if re.fullmatch(r'\+?[0-9*#]{1,32}', value) else None


def response(message, peer, status, reason, *, to_tag='', extra=(), body=b''):
    """Build a response that copies Via, From, To, Call-ID and CSeq (RFC 3261 section 8.2.6)."""
    vias = list(message.headers['via'])
    vias[0] = received_via(vias[0], peer)
    to = message.one('to')
    if to_tag and not tag(to) and status > 100:
        to += ';tag=' + to_tag
    lines = [f'SIP/2.0 {status} {reason}', *('Via: ' + v for v in vias), 'From: ' + message.one('from'),
             'To: ' + to, 'Call-ID: ' + message.one('call-id'), 'CSeq: ' + message.one('cseq'), *extra]
    if body:
        lines.append('Content-Type: application/sdp')
    return serialize(lines, body)
