"""Per-registration protected SIP transactions. The worker owns all network I/O."""

from dataclasses import dataclass, field
import re
from secrets import randbelow, token_hex
from time import monotonic
from urllib.request import parse_http_list

from . import sms
from .dialog import ICSI, MMTEL, TestAudio, USSI, ussi_offer, ussi_text, xml
from .esp import check
from .incoming_calls import IncomingCalls
from .ota import Downloads
from .sip import T1, T2, TIMER_F, get, match_response, serialize, tag

SMS_TYPE = 'application/vnd.3gpp.sms'
URI = r"(?:sip:[A-Za-z0-9._!~*'()+%&=;$/@\[\]:-]+|tel:\+?[0-9]{3,20})"


def uri(value):
    first = value.split('<', 1)[-1].split('>', 1)[0].strip()
    if len(first) <= 1024 and re.fullmatch(URI, first, re.I | re.ASCII):
        return first


@dataclass
class Dialog:
    job: dict
    target: str
    identity: str
    routes: list
    cid: str = field(default_factory=lambda: token_hex(16))
    local: str = field(default_factory=lambda: token_hex(8))
    remote: str = ''
    contact: str = ''
    sequence: int = 0
    received: int = 0
    rseq: int = 0
    state: str = 'waiting'
    deadline: float = 0
    audio: TestAudio | None = None
    invite: tuple | None = None
    ack: tuple | None = None
    cancelled: bool = False
    provisional: bool = False
    parts: list[str] = field(default_factory=list)
    part: int = 0
    group: int = 0


@dataclass
class Transaction:
    """Keep SIP bytes, not the protected packet. Each send uses the current transport."""
    dialog: Dialog
    branch: str
    tcp: bool
    started: float
    packet: bytes | None
    interval: float = T1

    def __post_init__(self):
        self.due = self.started + T1

    def received(self, method, code):
        if method == 'INVITE' or code >= 200:
            self.packet = None
        elif self.packet:
            self.interval = T2
            self.due = monotonic() + T2

    def tick(self, method, now, send):
        if self.packet is None:
            return float('inf')
        # RFC 3261 sections 17.1.1 and 17.1.2. Timers B and F both use 64*T1.
        until = self.started + TIMER_F
        if now >= until:
            self.packet = None
            return float('inf')
        if self.due <= now:
            send(self.packet, False)
            self.interval *= 2
            if method != 'INVITE':
                self.interval = min(T2, self.interval)
            self.due = now + self.interval
        return min(self.due, until)


class Services:
    """One user dialog or SMS submission per line. Incoming SMS is independent."""

    def __init__(self, reg, store):
        self.reg, self.store = reg, store
        self.calls = IncomingCalls(reg, store)
        self.dialog = None
        self.transactions = {}
        self.responses = {}
        self.poll_at = 0
        self.ref = randbelow(256)
        self.downloads = Downloads(self)
        self.last_ref = self.ref

    def next_ref(self):
        # TP-MR and RP-MR are shared with a possible in-flight user SMS.
        used = set()
        if self.dialog and self.dialog.job['action'] == 'sms':
            used.add(self.ref)
        if self.downloads.pending:
            used.add(self.downloads.pending.ref)
        while True:
            self.last_ref = (self.last_ref + 1) % 256
            if self.last_ref not in used:
                return self.last_ref

    def send_binary(self, dialog, body, extra=()):
        self.request(dialog, 'MESSAGE', (*extra, 'Content-Type: ' + SMS_TYPE,
                                         'Content-Transfer-Encoding: binary'), body)

    def report(self, gateway, cid, body):
        self.send_binary(self.new({}, gateway), body, ('In-Reply-To: ' + cid,))

    @property
    def endpoint(self):
        return f'{self.reg.packets.local}:{self.reg.security.server}'

    def new(self, job, target):
        return Dialog(job, target, self.reg.associated or self.reg.profile.impu, self.reg.route)

    def send(self, data, tcp):
        if tcp:
            self.reg.send_tcp(data)
        else:
            self.reg.send(data, True)

    def request(self, d, method, extra=(), body=b'', *, negative=False):
        original = method == 'CANCEL' or negative
        if method not in ('ACK', 'CANCEL'):
            d.sequence += 1
        seq = 1 if method in ('ACK', 'CANCEL') else d.sequence
        target = d.target if original else d.contact or d.target
        branch = d.invite[0] if original else 'z9hG4bK' + token_hex(8)
        remote = '' if method == 'CANCEL' else d.remote
        routes = d.invite[2] if original else d.routes
        fields = [f'{method} {target} SIP/2.0', f'Via: SIP/2.0/UDP {self.endpoint};branch={branch};rport',
                  'Max-Forwards: 70', *['Route: ' + route for route in routes],
                  f'From: <{d.identity}>;tag={d.local}', 'To: ' + (remote or f'<{d.target}>'),
                  'Call-ID: ' + d.cid, f'CSeq: {seq} {method}']
        if method in ('INVITE', 'MESSAGE'):
            contact = f'Contact: <sip:{self.endpoint}>'
            if d.audio:
                contact += ';' + MMTEL + ';audio'
            fields.extend((contact, f'P-Preferred-Identity: <{d.identity}>'))
        fields.extend(('Security-Verify: ' + self.reg.security.verify, 'Require: sec-agree',
                       'Proxy-Require: sec-agree', 'P-Access-Network-Info: IEEE-802.11', 'User-Agent: OpenGoIP'))
        data = serialize([*fields, *extra], body)
        tcp = d.invite[1] if original else (len(data) > 1300 or bool(re.search(
            r';transport=tcp(?:;|>|$)', routes[0] if routes else target, re.I)))
        if tcp:
            data = data.replace(b'Via: SIP/2.0/UDP ', b'Via: SIP/2.0/TCP ', 1)
        if method == 'INVITE':
            d.invite = branch, tcp, routes
        if method == 'ACK':
            d.ack = data, tcp
        else:
            self.transactions[d.cid, method, seq] = Transaction(d, branch, tcp, monotonic(), None if tcp else data)
        self.send(data, tcp)

    def update(self, d, state, detail, text=None):
        d.state = state
        self.store.update(d.job, state, detail, text)
        if state in ('failed', 'unknown', 'ended', 'submitted', 'answered', 'cancelled'):
            if d is self.dialog:
                self.dialog = None

    def stop(self, d, now, *, disconnect=False):
        if d.state == 'stopping':
            return
        if d.ack:
            self.request(d, 'BYE')
        elif d.provisional:
            self.request(d, 'CANCEL')
        else:
            d.cancelled = True  # Wait for the first provisional response before CANCEL.
        d.deadline = now + 15
        if not disconnect:
            self.update(d, 'stopping', 'Waiting for the network to close the session.')

    def send_part(self, d, now):
        job = d.job
        self.ref = self.next_ref()
        d.part += 1
        total = len(d.parts)
        body = sms.submit(job['recipient'], job['smsc'], d.parts[d.part-1], self.ref,
                          group=d.group, total=total, part=d.part, dcs=sms.coding(job['text']))
        self.store.reference(job, self.ref, d.part, total)
        self.send_binary(d, body)
        self.dialog, d.deadline = d, now + 60
        self.update(d, 'waiting', f'SMS part {d.part}/{total}. Waiting for the network response.')

    def start(self, job, now):
        action = job['action']
        d = self.dialog
        if action in ('reply', 'close', 'hangup'):
            if not d or d.job['target_id'] != job['target_id']:
                self.store.update(job, 'failed', 'The dialog is no longer active.')
                return
            if action == 'reply':
                if d.state != 'interactive':
                    self.store.update(job, 'failed', 'The USSD reply window closed.')
                    return
                d.job, d.deadline = job, now + 60
                self.request(d, 'INFO', ('Info-Package: g.3gpp.ussd', 'Content-Type: ' + USSI,
                                         'Content-Disposition: Info-Package'), xml(job['command']))
                self.update(d, 'waiting', 'Waiting for a USSD response.')
            else:
                d.job = job
                self.stop(d, now)
            return
        if d or (action == 'dial' and self.calls.busy):
            self.store.update(job, 'failed', 'Another operation is active.')
            return
        domain = self.reg.profile.domain
        if action == 'sms':
            d = self.new(job, job['gateway'] or 'tel:' + job['smsc'])
            d.parts, d.group = sms.segments(job['text']), randbelow(256)
            return self.send_part(d, now)
        else:
            extra = ['Accept-Contact: *;' + MMTEL, 'Supported: 100rel, path',
                     'Allow: INVITE, ACK, CANCEL, BYE, PRACK, INFO, OPTIONS',
                     'Session-ID: ' + token_hex(16) + ';remote=' + '0'*32]
            if action == 'ussd':
                dial = job['command'].replace('#', '%23')
                d = self.new(job, f'sip:{dial};phone-context={domain}@{domain};user=dialstring')
                media, body = ussi_offer(self.reg.packets.local, job['command'])
                extra += ['Recv-Info: g.3gpp.ussd', f'Accept: {USSI}, application/sdp, multipart/mixed']
            else:
                number = job['destination']
                target = 'tel:' + number + ('' if number.startswith('+') else ';phone-context=' + domain)
                d = self.new(job, target)
                d.audio = TestAudio()
                media, body = 'application/sdp', d.audio.offer(self.reg.packets.local)
                extra += ['P-Preferred-Service: ' + ICSI]
            self.request(d, 'INVITE', [*extra, 'Content-Type: ' + media], body)
        self.dialog, d.deadline = d, now + (45 if d.audio else 60)
        self.update(d, 'waiting', 'Waiting for the network response.')

    def tick(self, now, poll):
        if now >= self.poll_at and poll:
            self.poll_at = now + .75
            if job := self.store.claim(idle=self.dialog is None):
                self.start(job, now)
        d = self.dialog
        due = self.poll_at if poll else now + 1
        if d:
            if now >= d.deadline:
                if d.invite and d.state != 'stopping':
                    self.stop(d, now)
                else:
                    self.update(d, 'unknown', 'The network did not confirm the outcome.')
            elif d.audio and d.state == 'connected':
                d.audio.send(self.reg, now)
                due = min(due, d.audio.due)
            if d is self.dialog:
                due = min(due, d.deadline)
        due = min(due, self.downloads.tick(now))
        for key, tx in list(self.transactions.items()):
            method = key[1]
            if now >= tx.started + 90:
                # Retain correlation for a late final INVITE response after Timer B.
                del self.transactions[key]
                continue
            if tx.dialog.job and method != 'BYE' and (tx.dialog is not self.dialog or
                    (tx.dialog.state == 'stopping' and method != 'CANCEL')):
                tx.packet = None
            due = min(due, tx.tick(method, now, self.send))
        return min(due, self.calls.tick(now))

    def response(self, code, headers, body, tcp):
        field = headers.get('cseq', [''])[0].split()
        if len(field) != 2 or not re.fullmatch('[0-9]{1,10}', field[0]):
            return False
        seq, method = int(field[0]), field[1]
        key = headers.get('call-id', [''])[0], method, seq
        if key not in self.transactions:
            return False
        tx = self.transactions[key]
        d = tx.dialog
        check(tcp == tx.tcp and headers['call-id'] == [d.cid], 'Unexpected service response.')
        match_response(headers, code, method, seq, tx.branch, self.endpoint, tcp)
        tx.received(method, code)
        if method == 'INVITE' and d.ack:
            if code >= 200 and tag(headers.get('to', [''])[0]) == tag(d.remote):
                self.send(*d.ack)
            return True
        if code >= 200 and method != 'INVITE':
            del self.transactions[key]
        pending = self.downloads.pending
        if pending and d.cid == pending.cid and method == 'MESSAGE':
            # SIP accepts transport. Only the RP result confirms submission.
            if code >= 300:
                self.downloads.complete('failed', 0x21, 0)
            return True
        if method == 'INVITE' and code < 200:
            d.provisional = True
        if d is not self.dialog and method == 'INVITE' and code >= 200:
            # A late final response can cross a timeout. End the old dialog only.
            d.remote = get(headers, 'to')
            d.contact = uri(headers.get('contact', [''])[0]) or d.contact
            if 'record-route' in headers:
                d.routes = [r for value in headers['record-route'] for r in parse_http_list(value)][::-1]
            self.request(d, 'ACK', negative=code >= 300)
            if code < 300:
                self.request(d, 'BYE')
            return True
        if d is not self.dialog or code == 100:
            if code == 100 and d is self.dialog and d.cancelled and method == 'INVITE':
                d.cancelled = False
                self.request(d, 'CANCEL')
            return True
        now = monotonic()
        note = f'{method} returned SIP {code}.'
        if method == 'INVITE':
            remote = headers.get('to', [''])[0]
            check(tag(remote) and len(headers['to']) == 1, 'Missing INVITE response tag.')
            d.remote = remote
            if code >= 300:
                self.request(d, 'ACK', negative=True)
                if d.state == 'stopping' and code == 487:
                    self.update(d, 'cancelled' if d.audio else 'ended', 'The network confirmed cancellation.')
                else:
                    self.update(d, 'failed', note)
                return True
            if 'contact' in headers:
                d.contact = uri(headers['contact'][0]) or d.contact
            if 'record-route' in headers:
                d.routes = [r for value in headers['record-route'] for r in parse_http_list(value)][::-1]
            if d.audio and body and headers.get('content-type', [''])[0].split(';')[0].strip().lower() == 'application/sdp':
                d.audio.answer(body, now)
            if code < 200:
                rseq = headers.get('rseq', [''])[0]
                if re.fullmatch('[0-9]{1,10}', rseq) and int(rseq) > d.rseq:
                    d.rseq = int(rseq)
                    self.request(d, 'PRACK', (f'RAck: {rseq} 1 INVITE',))
                if d.cancelled:
                    d.cancelled = False
                    self.request(d, 'CANCEL')
                elif d.state != 'stopping':
                    self.update(d, 'ringing', note)
                return True
            self.request(d, 'ACK')
            if d.state == 'stopping':
                self.request(d, 'BYE')
            elif d.audio:
                if d.audio.due == float('inf'):
                    self.request(d, 'BYE')
                    self.update(d, 'failed', 'The network did not select a supported audio format.')
                else:
                    d.deadline = now + d.job['duration_seconds']
                    self.update(d, 'connected', 'The destination answered.')
            else:
                text = ussi_text(headers.get('content-type', [''])[0], body)
                if text:
                    self.prompt(d, text)
            return True
        if code < 200 or method in ('PRACK', 'CANCEL'):
            return True
        if method == 'BYE':
            self.update(d, 'ended' if code < 300 else 'unknown', note)
        elif code >= 300:
            if method == 'INFO':
                self.request(d, 'BYE')
            self.update(d, 'failed', note)
        elif method == 'MESSAGE':
            self.update(d, 'waiting', note + ' Waiting for RP-ACK.')
        return True

    def prompt(self, d, text):
        d.deadline = monotonic() + 120
        self.update(d, 'interactive', 'The network sent a USSD prompt.', text)

    def message(self, headers, body):
        if headers.get('content-type', [''])[0].split(';')[0].strip().lower() != SMS_TYPE:
            return '415 Unsupported Media Type', None
        try:
            report = sms.parse(body)
        except ValueError:
            self.reg.trace.service('sms', 'Invalid incoming RP or TP frame. Returned SIP 400.')
            return '400 Bad Request', None
        d = self.dialog
        if report.kind in ('ack', 'error'):
            related = headers.get('in-reply-to', [])
            pending = self.downloads.pending
            if pending and pending.ref == report.ref and (not related or related == [pending.cid]):
                if report.kind == 'ack':
                    return '200 OK', lambda: self.downloads.complete('submitted', 0, reply=body)
                return '200 OK', lambda: self.downloads.complete('failed', 0x35, report.status, reply=body)
            if (d and d.job['action'] == 'sms' and report.ref == self.ref
                    and (not related or related == [d.cid])):
                if report.kind == 'ack':
                    if d.part < len(d.parts):
                        next_part = self.new(d.job, d.target)
                        next_part.parts, next_part.group, next_part.part = d.parts, d.group, d.part
                        return '200 OK', lambda: self.send_part(next_part, monotonic())
                    self.update(d, 'submitted', 'The SMS centre acknowledged all parts.')
                else:
                    self.update(d, 'failed', f'The SMS centre returned RP-ERROR {report.status}.')
            return '200 OK', None
        gateway = uri(headers.get('p-asserted-identity', [''])[0]) or uri(get(headers, 'from'))
        if not gateway:
            return '400 Bad Request', None
        cid = get(headers, 'call-id')
        if report.kind == 'ota':
            return '200 OK', self.downloads.receive(report, gateway, cid, get(headers, 'cseq'))
        self.store.received(report, cid, get(headers, 'cseq'))
        reply = sms.acknowledgement(report.ref)
        return '200 OK', lambda: self.report(gateway, cid, reply)

    def incoming(self, method, headers, body, tcp, server):
        key = get(headers, 'call-id'), get(headers, 'cseq'), headers['via'][0]
        if key in self.responses:
            self.reg.reply(self.responses[key], tcp, server)
            return
        d = self.dialog
        status, after = '481 Call/Transaction Does Not Exist', None
        if method == 'MESSAGE':
            status, after = self.message(headers, body)
        elif (d and d.invite and d.remote and key[0] == d.cid and tag(get(headers, 'to')) == d.local
              and tag(get(headers, 'from')) == tag(d.remote)):
            seq = int(key[1].split()[0])
            if seq <= d.received:
                status = '500 Server Internal Error'
            elif method == 'BYE':
                text = None if d.audio else ussi_text(headers.get('content-type', [''])[0], body)
                self.update(d, 'ended' if d.audio else 'answered', 'The network closed the session.', text)
                status = '200 OK'
            elif method == 'INFO' and not d.audio:
                text = ussi_text(headers.get('content-type', [''])[0], body)
                if headers.get('info-package', [''])[0].lower() != 'g.3gpp.ussd':
                    status = '469 Bad Info Package'
                elif text is None:
                    status = '415 Unsupported Media Type'
                else:
                    if text:
                        self.prompt(d, text)
                    status = '200 OK'
            d.received = max(d.received, seq)
        to = get(headers, 'to')
        if not tag(to):
            to += ';tag=' + token_hex(8)
        reply = serialize(['SIP/2.0 ' + status, *['Via: ' + v for v in headers['via']],
                           'From: ' + get(headers, 'from'), 'To: ' + to, 'Call-ID: ' + key[0], 'CSeq: ' + key[1]])
        if len(self.responses) >= 128:
            del self.responses[next(iter(self.responses))]
        self.responses[key] = reply
        self.reg.reply(reply, tcp, server)
        if after:
            after()
