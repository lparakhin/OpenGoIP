"""Protected IMS voice INVITEs. Only the network can end a ringing call."""

from dataclasses import dataclass, field
import re
from secrets import randbelow, token_hex
from time import monotonic

from .dialog import USSI, sdp
from .esp import check
from .sip import ALLOW, T1, T2, TOKEN, get, header_addresses, serialize, tag

NO_DIALOG = '481 Call/Transaction Does Not Exist'
TRANSACTION_LIMIT = 64 * T1


def caller(headers):
    """Use a telephone number only. Never undo identity restrictions on an asserted URI."""
    privacy = {v.strip().lower() for h in headers.get('privacy', []) for v in re.split('[;,]', h)}
    origin = get(headers, 'from')
    identities = headers.get('p-asserted-identity', []) + [origin]
    if privacy - {'none'} or any(re.search(r'\b(?:anonymous|restricted|withheld|private)\b', value, re.I)
                                 for value in identities):
        return None
    if any(re.search(r';\s*privacy\s*=\s*(?!off\b)', h, re.I) for h in headers.get('remote-party-id', [])):
        return None
    for uri in header_addresses(identities):
        scheme, _, address = uri.partition(':')
        if scheme.lower() not in ('sip', 'sips', 'tel') or (scheme.lower() != 'tel' and '@' not in address):
            continue
        user = re.split('[;@?]', address, 1)[0]
        number = re.sub(r'[().-]', '', re.sub('^%2b', '+', user, flags=re.I))
        if re.fullmatch(r'\+?[0-9]{1,32}', number):
            return number
    return None


def response(headers, status, local, extra=(), body=b''):
    to = get(headers, 'to')
    if local and not tag(to):
        to += ';tag=' + local
    fields = ['SIP/2.0 ' + status, *('Via: ' + v for v in headers['via']),
              'From: ' + get(headers, 'from'), 'To: ' + to, 'Call-ID: ' + get(headers, 'call-id'),
              'CSeq: ' + get(headers, 'cseq')]
    if status.startswith('18'):
        fields.extend('Record-Route: ' + r for r in headers.get('record-route', []))
    if body:
        fields.append('Content-Type: application/sdp')
    return serialize([*fields, *extra], body)


def voice(headers, body):
    content = headers.get('content-type', [''])[0].split(';')[0].strip().lower()
    if (USSI.encode() in body.lower() or content == USSI or
            any('g.3gpp.ussd' in h.lower() for h in headers.get('info-package', []))):
        return False
    return not body or (content in ('application/sdp', 'multipart/mixed') and
                        re.search(rb'(?mi)^m=audio[ \t]+[1-9][0-9]{0,4}[ /\t]', body))


def qos_answer(body, local, port):
    """RFC 3312 segmented preconditions. No local reservation or early media."""
    offer = body.decode('ascii', 'replace').lower().replace('\r', '')
    if not re.search(r'(?m)^a=(curr|des|conf):qos ', offer):
        return None, True, None
    desired = {side: (strength, direction) for strength, side, direction in re.findall(
        r'(?m)^a=des:qos (mandatory|optional|none) (local|remote) (sendrecv|send|recv|none)\b', offer)}
    ours, theirs = (desired.get(side, ('none', 'sendrecv')) for side in ('remote', 'local'))
    if ours[0] == 'mandatory':
        return None, False, '580 Precondition Failure'
    current = re.search(r'(?m)^a=curr:qos local (sendrecv|send|recv|none)\b', offer)
    invert = {'send': 'recv', 'recv': 'send', 'sendrecv': 'sendrecv', 'none': 'none'}
    remote = invert[current[1]] if current else 'none'
    ready = theirs[0] != 'mandatory' or remote == 'sendrecv'
    # Keep the offered payload IDs and media order. Reject other media with port zero.
    lines = [sdp(local).rstrip()]
    accepted = False
    for section in offer.split('\nm=')[1:]:
        description, _, attributes = section.partition('\n')
        fields = description.split()
        if len(fields) < 4:
            return None, False, '488 Not Acceptable Here'
        media, peer_port, proto, *formats = fields
        if not (re.fullmatch(r'[a-z0-9-]{1,32}', media) and re.fullmatch(r'[a-z0-9/-]{1,48}', proto)
                and re.fullmatch(r'[a-z0-9.+_-]{1,48}', formats[0])):
            return None, False, '488 Not Acceptable Here'
        if media != 'audio' or peer_port == '0' or accepted or proto not in ('rtp/avp', 'rtp/avpf'):
            lines.append(f'm={media} 0 {proto.upper()} {formats[0]}')
            continue
        maps = dict(re.findall(r'(?m)^a=rtpmap:([0-9]{1,3}) (amr-wb/16000|amr/8000|pcmu/8000|pcma/8000)(?:/1)?$', attributes))
        codec = next((p for p in formats if p in maps or p in ('0', '8')), None)
        if not codec:
            return None, False, '488 Not Acceptable Here'
        accepted = True
        lines.append(f'm=audio {port} {proto.upper()} {codec}')
        if codec in maps:
            lines.append(f'a=rtpmap:{codec} {maps[codec].upper()}')
        lines.extend(['a=inactive', 'a=curr:qos local none', 'a=curr:qos remote ' + remote,
                      f'a=des:qos {ours[0]} local {invert[ours[1]]}',
                      f'a=des:qos {theirs[0]} remote {invert[theirs[1]]}'])
        if not ready:
            lines.append('a=conf:qos remote sendrecv')
    if not accepted:
        return None, False, '488 Not Acceptable Here'
    return ('\r\n'.join(lines) + '\r\n').encode(), ready, None


def transaction(headers):
    via = headers['via'][0].split(',', 1)[0]
    branch = re.search(r';\s*branch\s*=\s*(' + TOKEN + r')(?=\s*(?:;|$))', via, re.I)
    sent_by = via.partition(';')[0].split()
    seq = int(get(headers, 'cseq').split()[0])
    check(branch and len(sent_by) == 2 and seq < 2**31 and get(headers, 'call-id') and tag(get(headers, 'from')),
          'Invalid SIP voice transaction.')
    return get(headers, 'call-id'), tag(get(headers, 'from')), seq, sent_by[1].lower(), branch[1]


@dataclass(repr=False)
class Invite:
    ident: str
    uri: str
    headers: dict
    tcp: bool
    server: bool
    flow: object
    local: str = field(default_factory=lambda: token_hex(8))
    port: int = field(default_factory=lambda: 40000 + 2 * randbelow(10000))
    rseq: int = 0
    waiting: bool = False
    preparing: bool = False
    ready: bool = True
    final: bool = False
    last: bytes = b''
    due: float = float('inf')
    interval: float = T1
    until: float = 0
    replies: dict = field(default_factory=dict)

    def matches(self, headers):
        return tag(get(headers, 'to')) == self.local and tag(get(headers, 'from')) == tag(get(self.headers, 'from'))


class IncomingCalls:
    def __init__(self, reg, store):
        self.reg, self.store = reg, store
        self.invites = {}

    @property
    def busy(self):
        return any(not c.final for c in self.invites.values())

    def flow(self, server):
        return self.reg.server_flow if server else self.reg.flow

    def send(self, call):
        if call.tcp and (call.flow is not self.flow(call.server) or (call.flow and call.flow.closed)):
            return
        self.reg.reply(call.last, call.tcp, call.server)

    def respond(self, call, status, body=b''):
        now = monotonic()
        call.final = not status.startswith('1')
        call.waiting = bool(call.rseq and not call.final)
        call.interval, call.until = T1, now + TRANSACTION_LIMIT
        retry = call.waiting or (call.final and not call.tcp)
        call.due = now + T1 if retry else float('inf')
        extra = []
        if not call.final:
            extra = [f'Contact: <sip:{self.reg.packets.local}:{self.reg.security.server}>',
                     ALLOW, 'Supported: 100rel, precondition']
            if call.waiting:
                extra.extend(['Require: 100rel' + (', precondition' if body else ''), f'RSeq: {call.rseq}'])
        call.last = response(call.headers, status, call.local, extra, body)
        self.send(call)
        self.reg.trace.service('call', 'Incoming INVITE · SIP ' + status)

    def invite(self, key, uri, headers, body, tcp, server, occupied):
        if call := self.invites.get(key):
            if tcp and call.tcp and call.server == server:
                call.flow = self.flow(server)
            self.reg.reply(call.last, tcp, server)
            return
        if tag(get(headers, 'to')) or not voice(headers, body):
            status = NO_DIALOG if tag(get(headers, 'to')) else '488 Not Acceptable Here'
            reason = 'Unknown dialog' if status == NO_DIALOG else 'No supported voice offer'
            self.reg.inbound_note(f'INVITE · {reason} · SIP {status}.')
            self.reg.reply(response(headers, status, token_hex(8)), tcp, server)
            return
        fields = {k: headers[k] for k in ('from', 'to', 'call-id', 'via', 'cseq', 'record-route') if k in headers}
        call = Invite('', uri, fields, tcp, server, self.flow(server) if tcp else None)
        answer, call.ready, failure = qos_answer(body, self.reg.packets.local, call.port)
        if occupied or self.busy:
            failure = '486 Busy Here'
        call.ident = self.store.incoming_call(key[0], key[1], caller(headers), ringing=not (failure or answer),
                                              cause='SIP ' + failure if failure else None)
        if not call.ident:
            self.reg.inbound_note('INVITE · Duplicate receipt · SIP 482.')
            self.reg.reply(response(headers, '482 Loop Detected', call.local), tcp, server)
            return
        self.reg.trace.service('call', 'Saved incoming call in Call history.')
        if len(self.invites) >= 64:
            del self.invites[next(k for k, c in self.invites.items() if c.final)]
        self.invites[key] = call
        if failure:
            self.respond(call, failure)
            return
        self.reg.reply(response(headers, '100 Trying', ''), tcp, server)
        call.preparing = bool(answer)
        if answer or any(v.strip().lower() == '100rel' for h in headers.get('require', []) for v in h.split(',')):
            call.rseq = 1 + randbelow(2**31 - 2)
        self.respond(call, '183 Session Progress' if answer else '180 Ringing', answer or b'')

    def handle(self, method, uri, headers, body, tcp, server, occupied):
        if method == 'BYE' and not any(k[0] == get(headers, 'call-id') for k in self.invites):
            return False
        key = transaction(headers)
        if method == 'INVITE':
            self.invite(key, uri, headers, body, tcp, server, occupied)
            return True
        if method in ('ACK', 'CANCEL'):
            call = self.invites.get(key)
            if method == 'ACK':
                if call and call.final and call.matches(headers):
                    call.due = float('inf')
                return True
            if call and (uri != call.uri or get(headers, 'to') != get(call.headers, 'to')):
                call = None
        else:
            call = next((c for k, c in self.invites.items() if k[:2] == key[:2] and c.matches(headers)), None)
            if not call and method == 'BYE':
                return False
        if not call:
            self.reg.reply(response(headers, NO_DIALOG, token_hex(8)), tcp, server)
            return True
        request = method, key
        if request in call.replies:
            self.reg.reply(call.replies[request], tcp, server)
            return True
        status, content = NO_DIALOG, b''
        terminate = not call.final and method in ('CANCEL', 'BYE')
        if terminate:
            cause = 'Caller cancelled' if method == 'CANCEL' else 'Remote hangup'
            for reason in headers.get('reason', []):
                code = re.match(r'(?i)^(Q\.850|SIP)\s*;\s*cause\s*=\s*([0-9]{1,3})\b', reason)
                if code:
                    cause += f' · {code[1].upper()} {code[2]}'
                    break
            self.store.end_call(call.ident, cause + ' · SIP 487')
            status = '200 OK'
        elif method == 'CANCEL':
            status = '200 OK'
        elif not call.final and method == 'PRACK' and call.waiting:
            expected = f'{call.rseq} {get(call.headers, "cseq").split()[0]} INVITE'
            if len(headers.get('rack', [])) == 1 and ' '.join(headers['rack'][0].split()) == expected:
                call.waiting, call.due = False, float('inf')
                status = '200 OK'
        elif not call.final and method == 'UPDATE':
            answer, ready, failure = qos_answer(body, self.reg.packets.local, call.port)
            status = failure or ('488 Not Acceptable Here' if body and not answer else '200 OK')
            if answer:
                content, call.ready = answer, ready
        data = response(headers, status, call.local, body=content)
        if len(call.replies) >= 16:
            del call.replies[next(iter(call.replies))]
        call.replies[request] = data
        self.reg.reply(data, tcp, server)
        self.reg.trace.service('call', f'Incoming {method} · SIP {status}')
        if terminate:
            self.respond(call, '487 Request Terminated')
        elif call.preparing and call.ready and not call.waiting and not call.final:
            self.store.ringing(call.ident)
            call.preparing = False
            call.rseq += 1
            self.respond(call, '180 Ringing')
        return True

    def tick(self, now):
        # Only SIP retransmissions expire. Never use these timers to end an unanswered call.
        due = float('inf')
        for key, call in list(self.invites.items()):
            if now >= call.until:
                if call.final:
                    del self.invites[key]
                elif call.due != float('inf'):
                    call.due = float('inf')
                    self.reg.trace.service('call', 'No PRACK yet. Waiting for network signalling.')
                continue
            if now >= call.due:
                self.send(call)
                call.interval = min(T2, call.interval * 2) if call.final else call.interval * 2
                call.due = now + call.interval
            due = min(due, call.due, call.until)
        return due
