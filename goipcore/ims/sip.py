"""SIP REGISTER, 3GPP IPsec transport and registration events over IPv4/UDP."""

import base64
import hashlib
from secrets import randbelow, token_hex
import re
from time import monotonic
from urllib.request import parse_http_list, parse_keqv_list
from xml.etree import ElementTree

from cryptography.exceptions import InvalidTag

from . import ProtocolError, require
from .diagnostics import Trace
from .esp import Esp
from .uicc import Resync

COMPACT = {'v': 'via', 'f': 'from', 't': 'to', 'i': 'call-id', 'm': 'contact',
           'l': 'content-length', 'c': 'content-type'}


def parse(data):
    block, delimiter, body = data.partition(b'\r\n\r\n')
    require(delimiter and len(block) <= 16384)
    lines = re.sub(rb'\r\n[ \t]+', b' ', block).decode('utf-8').split('\r\n')
    headers = {}
    for line in lines[1:]:
        name, sep, value = line.partition(':')
        require(sep and re.fullmatch('[a-zA-Z0-9-]+', name.strip()) and all(ord(c) >= 32 or c == '\t' for c in value))
        key = name.strip().lower()
        headers.setdefault(COMPACT.get(key, key), []).append(value.strip())
    # RFC 3261 section 18.3. One UDP datagram contains one message. Discard excess octets.
    if 'content-length' in headers:
        raw = get(headers, 'content-length')
        require(re.fullmatch('[0-9]+', raw))
        digits = raw.lstrip('0') or '0'
        require(len(digits) <= len(str(len(body))))
        length = int(digits)
        require(length <= len(body), 'Truncated SIP datagram.')
        body = body[:length]
    return lines[0], headers, body


def get(headers, name, default=None):
    if default is not None and name not in headers:
        return default
    require(len(headers.get(name, [])) == 1, 'Missing or duplicate SIP header.')
    return headers[name][0]


def serialize(lines):
    return ('\r\n'.join([*lines, 'Content-Length: 0', '', ''])).encode()


def challenge(headers):
    for line in headers.get('www-authenticate', []):
        if line[:7].lower() != 'digest ':
            continue
        fields = {k.lower(): v for k, v in parse_keqv_list(parse_http_list(line[7:])).items()}
        if fields.get('algorithm', '').lower() == 'akav1-md5':
            return fields
    raise ProtocolError('No supported IMS AKA challenge.')


def md5(data):
    return hashlib.md5(data).hexdigest()


def authorization(profile, params=None, res=None, count=1, auts=None):
    uri = 'sip:' + profile.domain
    fields = dict(username=profile.impi, realm=profile.domain, nonce='', uri=uri, response='',
                  algorithm='AKAv1-MD5')
    fields['integrity-protected'] = 'yes' if res else 'no'
    if params:
        fields.update(realm=params['realm'], nonce=params['nonce'])
        if 'opaque' in params:
            fields['opaque'] = params['opaque']
    if auts:
        fields['auts'] = base64.b64encode(auts).decode()
    if res:
        first = md5((profile.impi + ':' + params['realm'] + ':').encode() + res)
        parts = [first, params['nonce']]
        second = 'REGISTER:' + uri
        if 'qop' in params:
            choices = [q.strip() for q in params['qop'].split(',')]
            qop = 'auth' if 'auth' in choices else 'auth-int'
            require(qop in choices, 'Unsupported IMS digest protection.')
            if qop == 'auth-int':
                second += ':' + md5(b'')
            fields.update(qop=qop, nc=f'{count:08x}', cnonce=token_hex(16))
            parts.extend((fields['nc'], fields['cnonce'], qop))
        parts.append(md5(second.encode()))
        fields['response'] = md5(':'.join(parts).encode())
    require(all(re.fullmatch(r'[^"\\\x00-\x1f]{0,1024}', val) for val in fields.values()))
    return 'Digest ' + ', '.join(f'{k}={v}' if k in ('algorithm', 'qop', 'nc')
                                else f'{k}="{v}"' for k, v in fields.items())


class Security:
    def __init__(self):
        self.client, self.server = 20000 + randbelow(10000), 30000 + randbelow(10000)
        self.spi_c = randbelow(2**31 - 256)+256
        self.spi_s = randbelow(2**31)+2**31
        suffix = f';prot=esp;mod=trans;spi-c={self.spi_c};spi-s={self.spi_s};port-c={self.client};port-s={self.server}'
        self.offer = ', '.join('ipsec-3gpp;alg=hmac-sha-1-96;ealg=' + alg + suffix for alg in ('aes-cbc', 'null'))

    def choose(self, headers):
        self.verify = ', '.join(headers.get('security-server', []))
        candidates = []
        for mechanism in self.verify.lower().split(','):
            name, *options = mechanism.strip().split(';')
            if name != 'ipsec-3gpp':
                continue
            fields = {}
            for option in options:
                key, sep, value = option.strip().partition('=')
                require(sep and key not in fields)
                fields[key] = value
            if (fields.get('alg') == 'hmac-sha-1-96' and fields.get('ealg', 'null') in ('aes-cbc', 'null')
                    and fields.get('mod', 'trans') == 'trans' and fields.get('prot', 'esp') == 'esp'):
                q = float(fields.get('q', '1'))
                require(0 <= q <= 1)
                if q:
                    candidates.append((q, fields))
        require(candidates, 'No supported IMS IPsec transport.')
        params = max(candidates, key=lambda x: (x[0], x[1].get('ealg') == 'aes-cbc'))[1]
        self.aes = params.get('ealg') == 'aes-cbc'
        self.pc, self.ps = int(params['port-c']), int(params['port-s'])
        self.spi_pc, self.spi_ps = int(params['spi-c']), int(params['spi-s'])
        require(0 < self.pc <= 65535 and 0 < self.ps <= 65535 and self.pc != self.ps
                and 255 < self.spi_pc < 2**32 and 255 < self.spi_ps < 2**32 and self.spi_pc != self.spi_ps)

    def bind(self, vector):
        key = vector.ck if self.aes else b''
        integrity = vector.ik + bytes(4)
        self.outbound = Esp(self.spi_ps, key, integrity, 'sha1')
        self.inbound = Esp(self.spi_s, key, integrity, 'sha1')


def accepted_lifetime(headers, endpoint):
    contacts = [s for row in headers.get('contact', []) for s in parse_http_list(row)]
    lifetime = get(headers, 'expires', '')
    if contacts:
        own = next((s for s in contacts if re.search(r'(?:@|sip:)' + re.escape(endpoint) + r'(?=[;>]|$)', s)), '')
        require(own, 'The registrar did not confirm this contact.')
        match = re.search(r';\s*expires\s*=\s*(\d+)', own, re.I)
        if match:
            lifetime = match[1]
    require(lifetime.isdigit() and 15 <= int(lifetime) <= 2**31-1, 'Missing or invalid IMS lifetime.')
    return int(lifetime)


class Registrar:
    def __init__(self, profile, card, packets, link, trace=None):
        self.trace = trace or Trace()
        self.profile, self.card = profile, card
        self.packets, self.link = packets, link
        self.security = Security()
        self.plain = 40000 + randbelow(15000)
        self.call, self.tag, self.events = token_hex(16), token_hex(8), token_hex(16)
        self.sequence = self.nc = 0
        self.ready = self.registered = False
        self.expires = self.refresh = self.event_until = 0
        self.route = []
        self.event_sequence = 0

    def send(self, data, secure):
        s = self.security
        args = (s.client, s.ps, s.outbound) if secure else (self.plain, 5060, None)
        for fragment in self.packets.send(data, *args):
            self.link.send_esp(fragment)

    def request(self, auth, secure, expires=3600):
        self.sequence += 1
        self.branch = 'z9hG4bK' + token_hex(10)
        s, p = self.security, self.profile
        endpoint = f'{self.packets.local}:{s.server if secure else self.plain}'
        headers = [f'REGISTER sip:{p.domain} SIP/2.0',
                   f'Via: SIP/2.0/UDP {endpoint};branch={self.branch};rport',
                   f'From: <{p.impu}>;tag={self.tag}', f'To: <{p.impu}>', f'Call-ID: {self.call}',
                   f'CSeq: {self.sequence} REGISTER', f'Contact: <sip:{endpoint}>', f'Expires: {expires}',
                   'Max-Forwards: 70', 'User-Agent: OpenGoIP', 'P-Access-Network-Info: IEEE-802.11',
                   'Authorization: ' + auth, 'Security-Client: ' + s.offer,
                   'Supported: path, gruu', 'Require: sec-agree', 'Proxy-Require: sec-agree']
        if secure:
            headers.append('Security-Verify: ' + s.verify)
        self.trace.event('deregister' if not expires else 'protected' if secure else 'register')
        self.send(serialize(headers), secure)

    def receive(self, until, secure=True):
        s = self.security
        while monotonic() < until:
            raw = self.link.receive_esp(until)
            if raw is None:
                return None
            try:
                result = self.packets.receive(raw, s.inbound if secure else None)
            except (ProtocolError, ValueError, InvalidTag):
                continue
            if result is None:
                continue
            sport, dport, data = result
            if (sport, dport) != ((s.pc, s.server) if secure else (5060, self.plain)):
                continue
            if data in (b'\r\n', b'\r\n\r\n'):
                if data == b'\r\n\r\n':
                    self.send(b'\r\n', secure)
                continue
            start, headers, body = parse(data)
            if secure and not start.startswith('SIP/2.0 '):
                self.incoming(start, headers, body)
                continue
            if (get(headers, 'call-id') != self.call or get(headers, 'cseq') != f'{self.sequence} REGISTER'
                    or not re.search(r';branch=' + self.branch + r'(?=[;\s]|$)', get(headers, 'via'))):
                continue
            match = re.fullmatch(r'SIP/2\.0 ([1-6][0-9]{2})(?: .*)?', start)
            require(match)
            code = int(match[1])
            self.trace.sip(code)
            if code >= 200:
                return code, headers
        return None

    def result(self, secure):
        result = self.receive(monotonic()+15, secure)
        if not result:
            self.trace.event('timeout')
        require(result, 'No response to SIP REGISTER. Check the operator session.')
        return result

    def register(self, refresh=False):
        p = self.profile
        if refresh:
            self.trace.event('refresh')
            self.nc += 1
            self.request(authorization(p, self.params, self.res, self.nc), True)
        else:
            self.request(authorization(p), False)
        code, reply = self.result(refresh)
        if code == 401:
            for attempt in range(2):
                self.params = challenge(reply)
                self.trace.event('ims_aka')
                raw = base64.b64decode(self.params['nonce'], validate=True)
                require(len(raw) >= 32)
                security = self.security
                security.choose(reply)
                try:
                    v = self.card.authenticate(raw[:16], raw[16:32], ims=True)
                except Resync as sync:
                    self.trace.event('sync')
                    require(not attempt and not refresh, 'IMS AKA synchronization failed.')
                    self.security = Security()
                    self.request(authorization(p, self.params, auts=sync.auts), False)
                    code, reply = self.result(False)
                    require(code == 401, 'IMS resynchronization rejected.')
                    continue
                self.nc, self.res = 1, v.res
                security.bind(v)
                self.trace.event('transport_ready')
                self.trace.event('aes' if security.aes else 'null')
                self.request(authorization(p, self.params, v.res), True)
                code, reply = self.result(True)
                break
        elif not refresh:
            raise ProtocolError('Expected an IMS AKA challenge.' if code == 200 else f'IMS REGISTER returned SIP {code}.')
        require(code == 200, f'IMS REGISTER returned SIP {code}.')
        lifetime = accepted_lifetime(reply, f'{self.packets.local}:{self.security.server}')
        self.expires = monotonic() + lifetime
        self.refresh = self.expires - min(600, lifetime * 0.3)
        self.registered = True
        self.trace.lifetime(lifetime)
        self.route = reply.get('service-route', [])
        self.subscribe(lifetime)

    def subscribe(self, lifetime):
        p = self.profile
        self.events = token_hex(16)
        self.event_sequence = 0
        self.ready = False
        endpoint = f'{self.packets.local}:{self.security.server}'
        headers = [f'SUBSCRIBE {p.impu} SIP/2.0', f'Via: SIP/2.0/UDP {endpoint};branch=z9hG4bK{token_hex(8)};rport',
                   f'From: <{p.impu}>;tag={self.tag}', f'To: <{p.impu}>', 'Call-ID: ' + self.events,
                   'CSeq: 1 SUBSCRIBE', 'Max-Forwards: 70', f'Contact: <sip:{endpoint}>',
                   'Event: reg', 'Accept: application/reginfo+xml', f'Expires: {lifetime}']
        self.send(serialize(headers + ['Route: ' + route for route in self.route]), True)
        self.trace.event('subscribe')

    def incoming(self, start, headers, body):
        method = start.split(' ', 1)[0]
        if method == 'ACK':
            return
        response = '200 OK' if method == 'OPTIONS' else '480 Temporarily Unavailable'
        if method == 'NOTIFY':
            response = '481 Call/Transaction Does Not Exist'
            if (get(headers, 'call-id') == self.events and get(headers, 'event', '').split(';')[0] == 'reg'
                    and (';tag=' + self.tag) in get(headers, 'to')):
                response = '200 OK'
                cseq = int(get(headers, 'cseq').split()[0])
                if cseq > self.event_sequence:
                    self.event_sequence = cseq
                    self.update_event(headers, body)
                    self.trace.event('ready' if self.ready else 'inactive')
        fields = ['Via: ' + v for v in headers['via']]
        for name in ('from', 'to', 'call-id', 'cseq'):
            value = get(headers, name)
            if name == 'to' and ';tag=' not in value:
                value += ';tag=' + self.tag
            fields.append(name + ': ' + value)
        self.send(serialize(['SIP/2.0 ' + response, *fields]), True)

    def update_event(self, headers, body):
        sub = get(headers, 'subscription-state', '')
        self.ready = False
        if not sub.startswith('active') or not body or b'<!' in body or b'\0' in body:
            return
        try:
            root = ElementTree.fromstring(body)
        except ElementTree.ParseError:
            return
        local = f'sip:{self.packets.local}:{self.security.server}'
        for reg in root.findall('{*}registration'):
            for contact in reg.findall('{*}contact'):
                uri = contact.findtext('{*}uri', '').split(';')[0]
                if uri == local:
                    self.ready = reg.get('state') == contact.get('state') == 'active'
                    if contact.get('state') == 'terminated':
                        self.registered = False
                    expires = re.search(r';expires=(\d+)', sub)
                    self.event_until = min(self.expires, monotonic()+int(expires[1])) if expires else self.expires

    def disconnect(self):
        if self.registered and monotonic() < self.expires:
            self.request(authorization(self.profile, self.params, self.res, self.nc+1), True, expires=0)
            self.registered = False
