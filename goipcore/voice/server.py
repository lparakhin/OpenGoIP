"""SIP user agent server for GoIP gateways: REGISTER, OPTIONS, INVITE, CANCEL and ACK.

Stage 2 accepts registrations and records each incoming INVITE, then rejects it
with 486 Busy Here. Media and answered calls belong to the next stage.
The directory object keeps all persistent state (see goipcontrol.sip_listener).
"""

from dataclasses import dataclass
from email.utils import formatdate
import re
import secrets
from urllib.request import parse_http_list

from .auth import Digest, username as auth_username
from .sip_msg import Invalid, header_addresses, number, parse_datagram, response, user
from .transaction import Transactions

ALLOW = 'Allow: INVITE, ACK, CANCEL, BYE, OPTIONS, REGISTER'
MIN_EXPIRES, MAX_EXPIRES, DEFAULT_EXPIRES = 30, 3600, 3600
MAX_CONTACTS = 4
SERVER = 'Server: OpenGoIP'
REASONS = {100: 'Trying', 200: 'OK', 400: 'Bad Request', 401: 'Unauthorized', 403: 'Forbidden',
           423: 'Interval Too Brief', 482: 'Loop Detected', 503: 'Service Unavailable', 481: 'Call/Transaction Does Not Exist', 486: 'Busy Here',
           487: 'Request Terminated', 500: 'Server Internal Error', 501: 'Not Implemented'}


@dataclass(frozen=True)
class Credential:
    username: str
    password: str
    generation: str
    line_id: str


@dataclass(frozen=True)
class Binding:
    contact: str
    expires: int          # requested lifetime in seconds; 0 removes the contact


@dataclass(frozen=True)
class Invite:
    call_id: str
    caller: str | None    # From user part when it is a telephone number
    called: str | None    # Request-URI user part
    status: int


class SipServer:
    def __init__(self, directory, secret: bytes, realm: str):
        self.directory = directory
        self.digest = Digest(secret, realm)
        self.transactions = Transactions()

    def handle(self, data, peer, now, wall=None):
        """Process one datagram. Return a list of (bytes, peer) to send."""
        try:
            message = parse_datagram(data)
            if not message.request:
                return []        # This server sends no requests in stage 2.
            message.via()
        except Invalid:
            return []
        try:
            return self._request(message, peer, now, wall)
        except Invalid:
            return [] if message.method == 'ACK' else [(response(message, peer, 400, REASONS[400]), peer)]

    def tick(self, now):
        return self.transactions.tick(now)

    def _request(self, message, peer, now, wall):
        kind, tx = self.transactions.receive(message, peer, now)
        if kind == 'retransmit':
            return [(tx, peer)] if tx else []
        if kind in ('merged', 'overload') and message.method != 'ACK':
            status, extra = (482, ()) if kind == 'merged' else (503, ('Retry-After: 5',))
            # Stateless reply: no transaction is created for this request.
            return [(response(message, peer, status, REASONS[status], to_tag=secrets.token_hex(8),
                              extra=(SERVER, *extra)), peer)]
        if kind in ('ack', 'stray', 'merged', 'overload'):
            if kind == 'stray' and message.method != 'ACK' and message.branch() is None:
                raise Invalid('RFC 2543 branches are not supported.')
            return []

        def send(status, extra=()):
            # RFC 3261 section 8.2.6.2: every response except 100 carries a To tag.
            tag = tx.context.setdefault('tag', secrets.token_hex(8))
            data = response(message, peer, status, REASONS[status], to_tag=tag, extra=(SERVER, *extra))
            return [(self.transactions.respond(tx, status, data, now), peer)]

        method = message.method
        if method == 'OPTIONS':
            return send(200, extra=(ALLOW, 'Accept: application/sdp'))
        if method == 'CANCEL':
            invite = self.transactions.invite_for_cancel(message)
            if invite is None:
                return send(481)
            tx.context['tag'] = invite.context.setdefault('tag', secrets.token_hex(8))
            out = send(200)
            if invite.state == 'proceeding':
                out += self._final(invite, 487, now)
            return out
        if method == 'BYE':
            return send(481)
        if method not in ('REGISTER', 'INVITE'):
            return send(501, extra=(ALLOW,))

        credential, state = self._authenticate(message, peer, wall)
        if credential is None and state == 'invalid':
            rejected = getattr(self.directory, 'rejected', None)
            if rejected:
                rejected(peer, 'sip_auth_failed')
        if credential is None:
            values = self.digest.challenge(peer[0], stale=state == 'stale', now=wall)
            return send(401, extra=tuple('WWW-Authenticate: ' + v for v in values))
        if method == 'REGISTER':
            return self._register(message, credential, peer, send, wall)
        return self._invite(message, credential, peer, tx, send, now)

    def _authenticate(self, message, peer, wall):
        headers = message.headers.get('authorization', [])
        if len(headers) != 1:
            return None, 'missing'
        name = auth_username(headers[0])
        if not name or len(name) > 128:
            return None, 'invalid'
        credential = self.directory.credential(name, peer)
        if credential is None:
            return None, 'invalid'
        state = self.digest.verify(headers[0], message.method, credential.username, credential.password,
                                   peer[0], wall)
        return (credential, state) if state == 'ok' else (None, state)

    def _register(self, message, credential, peer, send, wall):
        sequence, _ = message.cseq()
        bindings = contacts(message)
        if bindings is None:
            return send(400)
        too_short = [b for b in bindings if 0 < b.expires < MIN_EXPIRES]
        if too_short:
            return send(423, extra=(f'Min-Expires: {MIN_EXPIRES}',))
        result = self.directory.register(credential, peer, message.one('call-id'), sequence, bindings)
        if result is None:
            return send(500, extra=('Retry-After: 5',))
        if result == 'out_of_order':
            # RFC 3261 section 10.3 step 7. Kamailio answers 400 in the same case.
            return send(400)
        date = formatdate(wall, usegmt=True)
        return send(200, extra=(f'Date: {date}', *(f'Contact: <{b.contact}>;expires={b.expires}' for b in result)))

    def _invite(self, message, credential, peer, tx, send, now):
        tx.context['request'] = message
        out = send(100)
        invite = Invite(message.one('call-id'), number(message.one('from')), user(message.uri), 486)
        self.directory.invite(credential, peer, invite)
        return out + self._final(tx, invite.status, now)

    def _final(self, tx, status, now):
        tag = tx.context.setdefault('tag', secrets.token_hex(8))
        data = response(tx.context['request'], tx.peer, status, REASONS[status], to_tag=tag, extra=(SERVER,))
        return [(self.transactions.respond(tx, status, data, now), tx.peer)]


def contacts(message):
    """Return the requested bindings, [] for a query, or None for an invalid request."""
    values = [item for row in message.headers.get('contact', []) for item in parse_http_list(row)]
    header_expires = message.headers.get('expires', [])
    default = DEFAULT_EXPIRES
    if header_expires:
        if len(header_expires) != 1 or not re.fullmatch('[0-9]{1,10}', header_expires[0]):
            return None
        default = int(header_expires[0])
    if [v.strip() for v in values] == ['*']:
        return [Binding('*', 0)] if default == 0 else None
    if len(values) > MAX_CONTACTS or '*' in (v.strip() for v in values):
        return None
    result = []
    for item in values:
        uri = next(header_addresses([item]), '') if '>' in item else item.split(';', 1)[0].strip()
        if not re.fullmatch(r"sips?:[A-Za-z0-9_.!~*'()&=+$,;?/%:@\[\]-]{1,256}", uri):
            return None
        params = item.rsplit('>', 1)[1] if '>' in item else item.partition(';')[2]
        match = re.search(r'(?:^|;)\s*expires\s*=\s*([0-9]{1,10})\s*(?=;|$)', params, re.I)
        expires = int(match[1]) if match else default
        result.append(Binding(uri, min(expires, MAX_EXPIRES)))
    return result
