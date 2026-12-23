"""SIP REGISTER, 3GPP IPsec transport and registration events over IPv4."""

import base64
from datetime import UTC, datetime, timedelta
import hashlib
from secrets import randbelow, token_hex
import re
from time import monotonic
from urllib.request import parse_http_list, parse_keqv_list
from xml.etree import ElementTree

from . import ProtocolError, require
from .diagnostics import RegisterTrace, Trace
from .dialog import MMTEL
from .esp import SIP_UDP_LIMIT, Discard, Esp, check, parse_udp
from .sip_keepalive import RegistrationKeepalive, interval_bounds, is_stun
from .sip_tcp import ActiveFlow, PassiveFlow
from .uicc import Resync

COMPACT = {'v': 'via', 'f': 'from', 't': 'to', 'i': 'call-id', 'm': 'contact',
           'l': 'content-length', 'c': 'content-type', 'o': 'event'}
TOKEN = r"[a-zA-Z0-9.!%*_+'~-]+"
T1, T2 = 0.5, 4
TIMER_F = 64 * T1
REG_EVENT_EXPIRES = 600000  # TS 24.229 §5.1.1.3, independent of the REGISTER grant.
REGISTER_AGENT = 'OpenAI-VoWiFi-Java-TestUE/2.13.83'
ALLOW = 'Allow: INVITE, ACK, CANCEL, BYE, PRACK, UPDATE, NOTIFY, INFO, MESSAGE, OPTIONS'
TEST_WLAN_NODE_ID = '020000000001'  # Step18 test value. Set the AP BSSID for a live WLAN.


def wlan_node_id(value):
    """TS 24.229 §7.2A.4.3. Only a 12-digit unicast BSSID can enter the header."""
    if not re.fullmatch('[0-9a-fA-F]{12}', value) or int(value[:2], 16) & 1 or not int(value, 16):
        raise ValueError('Use 12 hexadecimal digits for the WLAN access point BSSID.')
    return value.lower()


def parse_head(block):
    check(len(block) <= 16384, 'SIP headers exceed 16384 bytes.')
    block = block.replace(b'\r\n', b'\n').replace(b'\r', b'\n')
    try:
        lines = re.sub(rb'\n[ \t]+', b' ', block).decode('utf-8').split('\n')
    except UnicodeDecodeError:
        raise Discard('Invalid UTF-8 in SIP headers.') from None
    headers = {}
    for line in lines[1:]:
        name, sep, value = line.partition(':')
        check(sep and re.fullmatch(TOKEN, name.strip()) and all(ord(c) >= 32 or c == '\t' for c in value),
              'Invalid SIP header syntax.')
        key = name.strip().lower()
        headers.setdefault(COMPACT.get(key, key), []).append(value.strip())
    return lines[0].strip(), headers


def content_length(headers, default):
    values = headers.get('content-length')
    if not values:
        return default
    check(len(values) == 1 and re.fullmatch('[0-9]+', values[0]), 'Invalid or duplicate SIP Content-Length.')
    digits = values[0].lstrip('0') or '0'
    check(len(digits) <= 5 and int(digits) <= 32768, 'SIP body exceeds 32768 bytes.')
    return int(digits)


def parse(data):
    # Normalize only the header. Content-Length counts the original body octets.
    boundary = re.search(rb'\r\n\r\n|\n\n|\r\r', data)
    check(boundary, 'Missing SIP header terminator.')
    start, headers = parse_head(data[:boundary.start()])
    body = data[boundary.end():]
    length = content_length(headers, len(body))
    check(length <= len(body), 'Truncated SIP datagram.')
    return start, headers, body[:length]


def stream_messages(stream, *, awaiting_pong=False):
    """Split a contiguous SIP stream. Wait for a complete ping or message before consuming it."""
    while stream:
        if stream.startswith(b'\r\n'):
            if stream == b'\r\n\r' or stream == b'\r\n' and not awaiting_pong:
                return
            size = 4 if stream.startswith(b'\r\n\r\n') else 2
            if size == 2:
                awaiting_pong = False
        else:
            end = stream.find(b'\r\n\r\n')
            if end < 0:
                require(len(stream) <= 16387, 'IMS TCP SIP header too large.')
                return
            try:
                _, headers = parse_head(bytes(stream[:end]))
                check('content-length' in headers, 'Missing SIP Content-Length.')
                size = end + 4 + content_length(headers, 0)
            except Discard as error:
                raise ProtocolError(f'IMS TCP framing stopped. {error}') from None
            if len(stream) < size:
                return
        message = bytes(stream[:size])
        del stream[:size]
        yield message


def get(headers, name, default=None):
    if default is not None and name not in headers:
        return default
    require(len(headers.get(name, [])) == 1, 'Missing or duplicate SIP header.')
    return headers[name][0]


def tag(address):
    match = re.search(r'(?:^|;)\s*tag\s*=\s*(' + TOKEN + r')(?=\s*(?:;|$))',
                      address.rsplit('>', 1)[-1], re.I)
    return match[1] if match else ''


def serialize(lines, body=b''):
    return ('\r\n'.join([*lines, f'Content-Length: {len(body)}', '', ''])).encode() + body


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
        suffix = (f';prot=esp;mod=trans;spi-c={self.spi_c:010d};spi-s={self.spi_s:010d}'
                  f';port-c={self.client};port-s={self.server}')
        self.offer = ', '.join('ipsec-3gpp;alg=hmac-sha-1-96;ealg=' + alg + suffix for alg in ('aes-cbc', 'null'))

    def choose(self, headers):
        self.verify = ', '.join(headers.get('security-server', []))
        candidates = []
        for mechanism in parse_http_list(self.verify.lower()):
            name, *options = mechanism.strip().split(';')
            if name.strip() != 'ipsec-3gpp':
                continue
            fields = {}
            for option in options:
                key, sep, value = option.strip().partition('=')
                key = key.strip()
                if sep:
                    require(key not in fields, 'Duplicate Security-Server parameter.')
                    fields[key] = value.strip().strip('"')
            if (fields.get('alg') == 'hmac-sha-1-96' and fields.get('ealg', 'null') in ('aes-cbc', 'null')
                    and fields.get('mod', 'trans') == 'trans' and fields.get('prot', 'esp') == 'esp'):
                try:
                    q = float(fields.get('q', '1'))
                    ports = int(fields['port-c']), int(fields['port-s'])
                    spis = int(fields['spi-c']), int(fields['spi-s'])
                except (KeyError, ValueError):
                    continue
                if (0 < q <= 1 and all(0 < port <= 65535 and port not in (5060, 5061) for port in ports)
                        and ports[0] != ports[1]
                        and all(255 < spi < 2**32 for spi in spis) and len({*spis, self.spi_c, self.spi_s}) == 4):
                    candidates.append((q, fields.get('ealg') == 'aes-cbc', ports, spis))
        require(candidates, 'No supported IMS IPsec transport.')
        # Step18 retains server order for equal preferences. Echo the complete offer in Security-Verify.
        _, self.aes, (self.pc, self.ps), (self.spi_pc, self.spi_ps) = max(candidates, key=lambda item: item[0])

    def bind(self, vector):
        key = vector.ck if self.aes else b''
        integrity = vector.ik + bytes(4)
        self.outbound = Esp(self.spi_ps, key, integrity, 'sha1')
        self.reply_sa = Esp(self.spi_pc, key, integrity, 'sha1')
        # Two independent inbound replay windows. The SA does not determine the SIP method.
        self.inbound = {spi: Esp(spi, key, integrity, 'sha1') for spi in (self.spi_s, self.spi_c)}


def header_addresses(values):
    for value in values:
        for item in parse_http_list(value):
            # Keep URI parameters inside the brackets. Drop display names and header parameters.
            address = re.fullmatch(r'[^<>]*<([^<>]+)>(?:\s*;.*)?', item)
            yield address[1] if address else item


def associated_identity(values):
    """Step18 uses the first SIP public identity in P-Associated-URI order."""
    for uri in header_addresses(values):
        # This value goes into a request line. Do not copy passwords, headers or control bytes.
        if len(uri) > 1024 or re.search(r'%(?:[01]|7f|(?![0-9a-f]{2}))', uri, re.I):
            continue
        if re.fullmatch(r"sip:[a-z0-9._!~*'()+%&=;$/-]+@(?:[a-z0-9.-]+|\[[0-9a-f:.]+\])"
                        r"(?::[0-9]{1,5})?(?:;[a-z0-9._!~*'()+%&=$:/\[\]-]+)*", uri, re.ASCII | re.I):
            return uri
    return None


def display_addresses(values, *, routes=False):
    """Expose public SIP/TEL identities or route hosts only. Drop opaque routing tokens and parameters."""
    result = []
    for uri in header_addresses(values):
        if len(uri) > 1024 or '?' in uri:
            continue
        if routes:
            match = re.fullmatch(r'sips?:(?:[^@<> ]+@)?([a-z0-9.-]+|\[[0-9a-f:.]+\])(:[0-9]{1,5})?(?:;[^@]*)?',
                                 uri, re.I | re.ASCII)
            if not match:
                continue
            value = match[1] + (match[2] or '')
        else:
            value = uri.split(';', 1)[0]
            if not re.fullmatch(r'(?:tel:\+?[0-9]{1,20}|sips?:[\w.+~-]+@(?:[\w.-]+|\[[0-9a-f:.]+\])(?::[0-9]{1,5})?)',
                                value, re.I | re.ASCII):
                continue
        if routes or value not in result:
            result.append(value)
        if len(result) == 16:
            break
    return result


def accepted_lifetime(headers, endpoint):
    contacts = [s for row in headers.get('contact', []) for s in parse_http_list(row)]
    lifetime = get(headers, 'expires', '')
    if contacts:
        own = next((s for s in contacts if re.search(r'(?:@|sip:)' + re.escape(endpoint) + r'(?=[;>]|$)', s, re.I)), '')
        require(own, 'The registrar did not confirm this contact.')
        match = re.search(r';\s*expires\s*=\s*(\d+)', own, re.I)
        if match:
            lifetime = match[1]
    require(re.fullmatch('[0-9]{1,10}', lifetime) and 15 <= int(lifetime) <= 2**31-1,
            'Missing or invalid IMS lifetime.')
    return int(lifetime)


def seconds(headers, name):
    """Only numeric metadata may leave the SIP parser."""
    values = headers.get(name, [])
    if len(values) == 1 and (m := re.match(r'^([0-9]{1,10})(?=$|[ \t;(])', values[0])):
        return int(m[1])


def match_response(headers, code, method, sequence, branch, endpoint, tcp):
    """RFC 3261 sections 8.1.3.3, 17.1.3 and 18.1.2 apply on either inbound SA."""
    cseq = headers.get('cseq', [])
    check(len(cseq) == 1 and cseq[0].split() == [str(sequence), method],
          f'SIP {code} with missing, duplicate or different CSeq.')
    via = headers.get('via', [])
    check(len(via) == 1 and len(parse_http_list(via[0])) == 1, f'SIP {code} with missing or multiple Via.')
    protocol = 'TCP' if tcp else 'UDP'
    sent_by, *params = via[0].split(';')
    check(sent_by.upper().split() == ['SIP/2.0/' + protocol, endpoint],
          f'SIP {code} with a different Via transport or sent-by.')
    branches = [p.partition('=')[2].strip() for p in params if p.partition('=')[0].strip().lower() == 'branch']
    check(branches == [branch], f'SIP {code} with missing, duplicate or different Via branch.')


class RegisterTimeout(ProtocolError):
    """Timer F expired without a matching final response."""


class Transaction:
    """RFC 3261 §17.1.2.2. Timer E resends the same SIP bytes on the original UDP path."""

    def __init__(self, trace, sequence, secure, tcp, data, source, destination):
        self.log = RegisterTrace(trace, sequence, secure, tcp, len(data), source, destination, TIMER_F)
        self.started = monotonic()
        self.until = self.started + TIMER_F
        self.secure, self.tcp = secure, tcp
        self.udp = None if tcp else data
        self.interval = T1
        self.due = self.started + T1 if self.udp else float('inf')
        self.final = None

    def provisional(self):
        if self.udp:
            self.interval = T2
            self.due = monotonic() + T2

    def tick(self, now, send):
        if self.due <= now < self.until:
            self.log.retransmit(self.interval)
            send(self.udp, self.secure)
            self.interval = min(T2, 2 * self.interval)
            self.due = monotonic() + self.interval


class Registrar:
    def __init__(self, profile, card, packets, link, trace=None, *, equipment=None,
                 wlan_id=TEST_WLAN_NODE_ID, offer_keep=True):
        self.trace = trace or Trace()
        self.wlan_id = wlan_node_id(wlan_id)
        self.offer_keep = offer_keep
        self.keepalive = None
        self.instance = equipment.contact_parameter() if equipment else ''
        self.profile, self.card = profile, card
        self.packets, self.link = packets, link
        self.new_registration()
        self.events = token_hex(16)
        self.register_log = None
        self.ready = self.registered = False
        self.expires = self.refresh = self.event_until = 0
        self.route = []
        self.associated = None
        self.event_tag = None
        self.event_sequence = 0
        self.subscription = None
        self.flow = None
        self.server_flow = None
        self.sample_until = 0
        self.sample_count = 0
        self.services = None
        # Only these presentation fields can leave the registrar for the line detail view.
        self.details = {}

    def new_registration(self):
        self.security = Security()
        self.plain = 40000 + randbelow(15000)
        self.call, self.tag = token_hex(16), token_hex(8)
        self.sequence = self.nc = 0

    def send(self, data, secure):
        s = self.security
        args = (s.client, s.ps, s.outbound) if secure else (self.plain, 5060, None)
        report = self.register_log.outbound if self.register_log and data.startswith(b'REGISTER ') else None
        for fragment in self.packets.send(data, *args, report=report):
            self.link.send_esp(fragment)

    def send_segment(self, segment, secure=True):
        report = self.register_log.outbound if self.register_log else None
        for fragment in self.packets.send_transport(6, segment, self.security.outbound if secure else None,
                                                     report=report):
            self.link.send_esp(fragment)

    def send_server_segment(self, segment):
        for fragment in self.packets.send_transport(6, segment, self.security.reply_sa):
            self.link.send_esp(fragment)

    def reply(self, data, tcp, server):
        """TS 33.203 §7.1. Use the existing TCP stream or the UE client SA for all UDP."""
        if tcp:
            if server:
                self.server_flow.write(data, monotonic())
            else:
                self.send_tcp(data)
        else:
            self.send(data, True)

    def inbound_note(self, detail):
        """Limit packet diagnostics independently of accepted calls. Only use local descriptions."""
        now = monotonic()
        if now >= self.sample_until:
            self.sample_until, self.sample_count = now + 60, 0
        self.sample_count += 1
        if self.sample_count <= 12:
            self.trace.service('rx', detail)
        elif self.sample_count == 13:
            self.trace.service('rx', 'Further packet samples suppressed for this minute.')

    def send_tcp(self, data):
        if self.flow is None or self.flow.closed:
            self.flow = ActiveFlow(self.packets.local, self.packets.proxy, self.security.client,
                                   self.security.ps, self.send_segment, self.trace)
        self.flow.write(data, monotonic())

    def request(self, auth, secure, expires=600000):
        self.sequence += 1
        self.branch = 'z9hG4bK' + token_hex(10)
        s, p = self.security, self.profile
        endpoint = f'{self.packets.local}:{s.server if secure else self.plain}'
        capabilities = ';+g.3gpp.smsip;' + MMTEL + ';audio' if self.services else ''
        keep = ';keep' if self.offer_keep else ''
        headers = [f'REGISTER sip:{p.domain} SIP/2.0',
                   f'Via: SIP/2.0/UDP {endpoint};branch={self.branch};rport{keep}',
                   f'From: <{p.impu}>;tag={self.tag}', f'To: <{p.impu}>', f'Call-ID: {self.call}',
                   f'CSeq: {self.sequence} REGISTER', f'Contact: <sip:{endpoint}>{self.instance}{capabilities}',
                   f'Expires: {expires}',
                   'Max-Forwards: 70', 'User-Agent: ' + REGISTER_AGENT,
                   'P-Access-Network-Info: IEEE-802.11;i-wlan-node-id=' + self.wlan_id,
                   'Authorization: ' + auth, 'Security-Client: ' + s.offer]
        if secure:
            headers.append('Security-Verify: ' + s.verify)
        headers.extend(['Require: sec-agree', 'Proxy-Require: sec-agree', 'Supported: path, gruu'])
        self.trace.event('deregister' if not expires else 'protected' if secure else 'register')
        data = serialize(headers)
        # TS 24.229 §4.2A also covers the initial request. Disconnect only on an existing path.
        tcp = len(data) > SIP_UDP_LIMIT and (expires > 0 or self.flow is not None and not self.flow.closed)
        if tcp:
            data = data.replace(b'Via: SIP/2.0/UDP ', b'Via: SIP/2.0/TCP ', 1)
        if self.trace.capture and not secure and self.sequence == 1 and expires:
            self.trace.capture.emit('initial_register', data, transport='TCP' if tcp else 'UDP',
                                    proxy=str(self.packets.proxy), local_port=self.plain)
        if not expires:
            return self.send_tcp(data) if tcp else self.send(data, secure)
        tx = Transaction(self.trace, self.sequence, secure, tcp, data,
                         s.client if secure else self.plain, s.ps if secure else 5060)
        self.register_log = tx.log
        try:
            if tcp and not secure:
                # This flow uses only the ePDG tunnel. Never reuse it for the protected port pair.
                self.flow = ActiveFlow(self.packets.local, self.packets.proxy, self.plain, 5060,
                                       lambda segment: self.send_segment(segment, False), self.trace)
                self.flow.write(data, monotonic())
            elif tcp:
                self.send_tcp(data)
            else:
                self.send(data, secure)
            result = self.receive(tx.until, tx)
            if not result:
                self.trace.event('timeout')
                error = RegisterTimeout if monotonic() >= tx.until else ProtocolError
                raise error('No response to SIP REGISTER. Check the operator session.')
            if tcp and not secure:
                self.flow.finish()
            if result[0] == 200 and secure:
                self.details.update(register_transport='TCP' if tcp else 'UDP',
                                    register_ms=round((monotonic() - tx.started) * 1000))
                bounds = interval_bounds(result[1], tcp) if self.offer_keep else None
                if bounds:
                    require(not tcp or self.flow is not None, 'Missing IMS TCP registration flow.')
                    self.keepalive = RegistrationKeepalive(bounds, self.flow if tcp else None, monotonic())
            return result
        finally:
            self.register_log = None
            if tcp and not secure:
                self.flow = None
            tx.log.finish(monotonic() - tx.started, tx.final)

    def transport(self, raw, secure, log):
        s = self.security
        if log:
            log.packets += 1
        result = self.packets.receive_transport(raw, s.inbound if secure else None)
        if not result:
            if log:
                log.fragments += 1
            return
        spi, protocol, payload = result
        sa = 'spi-s' if spi == s.spi_s else 'spi-c' if secure else 'tunnel'
        if protocol == 6:
            if secure and spi == s.spi_s and self.services:
                flow = self.server_flow
                if not flow or flow.closed:
                    flow = PassiveFlow(self.packets.local, self.packets.proxy, s.server, s.pc,
                                       self.send_server_segment, self.trace)
                flow.feed(payload, monotonic())
                if self.server_flow is not flow:
                    self.inbound_note('Incoming IMS TCP connection · Sent SYN-ACK.')
                self.server_flow = flow
                return
            check(self.flow is not None, 'No active IMS TCP connection.')
            if secure:
                check(spi == s.spi_c, 'TCP SPI does not match the UE client port.')
            self.flow.feed(payload, monotonic())
            if log:
                log.sample(f'{sa} · TCP {self.flow.server} → {self.flow.client} · {len(payload)} segment bytes.')
            return
        check(protocol == 17, f'Unexpected IMS ESP next header {protocol}.')
        src, dst, data = parse_udp(self.packets.proxy, self.packets.local, payload)
        if log:
            log.sample(f'{sa} · UDP {src} → {dst} · {len(data)} payload bytes.')
        ports = (5060, self.plain)
        if secure:
            ports = (s.pc, s.server) if spi == s.spi_s else (s.ps, s.client)
        check((src, dst) == ports, 'UDP ports do not match the negotiated SA.')
        if secure and spi == s.spi_c and log:
            log.sample('Step18 compatibility · received UDP on the UE client port.')
        if is_stun(data):
            if secure and spi == s.spi_c and self.keepalive:
                self.keepalive.stun_response(data, monotonic())
            elif log:
                log.sample('STUN keepalive.', ignored=True)
            return
        return data, secure and spi == s.spi_s

    def dispatch(self, data, tcp, tx, *, server=False):
        secure = not tx or tx.secure
        if data in (b'\r\n', b'\r\n\r\n'):
            if data == b'\r\n\r\n':
                if secure:
                    self.reply(b'\r\n', tcp, server)
                elif tcp:
                    self.flow.write(b'\r\n', monotonic())
                else:
                    self.send(b'\r\n', secure)
            elif (tcp and secure and not server and self.keepalive and self.keepalive.awaiting_pong
                  and self.keepalive.flow is self.flow):
                self.keepalive.schedule(monotonic())
            if tx:
                tx.log.sample('CRLF keepalive.')
            return
        try:
            start, headers, body = parse(data)
        except Discard as error:
            status = re.match(rb'SIP/2\.0[ \t]+([1-6][0-9]{2})(?=[ \t\r\n])', data, re.I)
            if status:
                raise Discard(f'Unmatched SIP {int(status[1])} · {error}') from None
            raise
        match = re.fullmatch(r'SIP/2\.0[ \t]+([1-6][0-9]{2})(?:[ \t]+.*)?', start, re.I)
        if not match:
            check(secure and re.fullmatch(TOKEN + r'[ \t]+\S+[ \t]+SIP/2\.0', start, re.I),
                  'Invalid SIP start line.')
            if tx:
                tx.log.sample('Inbound SIP request during REGISTER.')
            self.incoming(start, headers, body, tcp, server)
            return
        code = int(match[1])
        endpoint = f'{self.packets.local}:{self.security.server if secure else self.plain}'
        if secure and self.services and self.services.response(code, headers, body, tcp):
            return
        if secure and self.subscription and headers.get('call-id') == [self.events]:
            branch, use_tcp = self.subscription
            check(tcp == use_tcp, 'SUBSCRIBE response on a different transport.')
            match_response(headers, code, 'SUBSCRIBE', 1, branch, endpoint, tcp)
            if code >= 200:
                self.subscription = None
                self.trace.subscription(code)
                self.details.update(subscribe_code=code, subscribe_seconds=seconds(headers, 'expires'))
                if code not in (200, 202):
                    self.ready = False
                    self.details.update(contact_active=False, contact_until=None)
                    self.event_tag = None
            return
        if not tx:
            return
        check(tcp == tx.tcp, f'SIP {code} on a different transport.')
        check(headers.get('call-id') == [self.call], f'SIP {code} with missing, duplicate or different Call-ID.')
        match_response(headers, code, 'REGISTER', self.sequence, self.branch, endpoint, tcp)
        if code < 200:
            tx.log.sample(f'Provisional SIP {code}. Waiting for the final response.')
            tx.provisional()
            return
        tx.final = code
        self.trace.sip(code)
        tx.log.response(len(headers.get('contact', [])), len(headers.get('service-route', [])),
                        seconds(headers, 'retry-after'), seconds(headers, 'min-expires'))
        return code, headers

    def receive_message(self, data, tcp, tx, *, server=False):
        """Describe a discarded SIP message without copying the URI, headers or body."""
        try:
            return self.dispatch(data, tcp, tx, server=server)
        except Discard as error:
            if tx:
                tx.log.sample(str(error), ignored=True)
            if self.registered:
                method = 'INVITE' if re.match(rb'INVITE[ \t]', data, re.I) else 'SIP'
                self.inbound_note(f'Ignored {method} over {"TCP" if tcp else "UDP"} · {error}')

    def receive(self, until, tx=None):
        log = tx.log if tx else None
        while (now := monotonic()) < until:
            deadline = until
            if self.server_flow:
                flow = self.server_flow
                for message in stream_messages(flow.stream):
                    self.receive_message(message, True, None, server=True)
                if flow.closed:
                    self.server_flow = None
                else:
                    flow.tick(now)
                    deadline = min(deadline, flow.due)
            if self.flow:
                awaiting = self.keepalive and self.keepalive.flow is self.flow and self.keepalive.awaiting_pong
                for message in stream_messages(self.flow.stream, awaiting_pong=awaiting):
                    result = self.receive_message(message, True, tx)
                    if result:
                        return result
                if self.flow.closed:
                    require(not tx or not tx.tcp, 'IMS TCP closed before a final REGISTER response.')
                    self.flow = None
                else:
                    self.flow.tick(now)
                    deadline = min(deadline, self.flow.due)
            if tx:
                tx.tick(now, self.send)
                deadline = min(deadline, tx.due)
            if self.services and self.registered:
                deadline = min(deadline, self.services.tick(now, not tx))
            if self.keepalive and self.registered:
                deadline = min(deadline, self.keepalive.tick(now, self.send))
            try:
                raw = self.link.receive_esp(deadline)
            except ProtocolError:
                if tx:
                    self.trace.event('control_error')
                raise
            if raw is None:
                if monotonic() < deadline:
                    return
                continue
            try:
                datagram = self.transport(raw, not tx or tx.secure, log)
            except Discard as error:
                if log:
                    log.sample(str(error), ignored=True)
                if self.registered:
                    self.inbound_note(f'Ignored transport packet · {error}')
                continue
            if datagram is not None:
                data, server = datagram
                result = self.receive_message(data, False, tx, server=server)
                if result:
                    return result

    def initial_request(self):
        # TS 24.229 §5.1.1.2. Only the initial request can move to another P-CSCF.
        # Do not repeat card authentication or change proxy after an AKA challenge.
        auth = authorization(self.profile)
        while True:
            try:
                return self.request(auth, False)
            except RegisterTimeout:
                if not self.packets.alternates:
                    raise
                previous = self.packets.proxy
                self.packets.next_proxy()
                self.trace.proxy_timeout(previous, self.packets.proxy)
                self.new_registration()

    def register(self, refresh=False):
        p = self.profile
        self.keepalive = None  # RFC 6223 §4.2.2. Renegotiate with each refresh.
        if refresh:
            self.trace.event('refresh')
            self.nc += 1
            code, reply = self.request(authorization(p, self.params, self.res, self.nc), True)
        else:
            code, reply = self.initial_request()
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
                    code, reply = self.request(authorization(p, self.params, auts=sync.auts), False)
                    require(code == 401, 'IMS resynchronization rejected.')
                    continue
                self.nc, self.res = 1, v.res
                security.bind(v)
                self.flow = None
                self.trace.event('transport_ready')
                self.trace.event('aes' if security.aes else 'null')
                code, reply = self.request(authorization(p, self.params, v.res), True)
                break
        elif not refresh:
            raise ProtocolError('Expected an IMS AKA challenge.' if code == 200 else f'IMS REGISTER returned SIP {code}.')
        require(code == 200, f'IMS REGISTER returned SIP {code}.')
        lifetime = accepted_lifetime(reply, f'{self.packets.local}:{self.security.server}')
        self.expires = monotonic() + lifetime
        self.refresh = self.expires - min(600, lifetime * 0.3)
        self.registered = True
        self.trace.lifetime(lifetime)
        # A successful refresh can omit metadata supplied at initial registration.
        self.route = reply.get('service-route', self.route)
        if 'p-associated-uri' in reply:
            self.associated = associated_identity(reply['p-associated-uri'])
            self.details['identities'] = display_addresses(reply['p-associated-uri'])
        now = datetime.now(UTC)
        self.details.setdefault('registered_at', now.isoformat())
        self.details.update(
            register_code=code, sequence=self.sequence, lifetime=lifetime, confirmed_at=now.isoformat(),
            expires_at=(now + timedelta(seconds=lifetime)).isoformat(),
            refresh_at=(now + timedelta(seconds=lifetime - (self.expires - self.refresh))).isoformat(),
            contact_count=len([s for value in reply.get('contact', []) for s in parse_http_list(value)]),
            routes=display_addresses(self.route, routes=True),
            client_port=self.security.client, server_port=self.security.server,
            proxy_client_port=self.security.pc, proxy_server_port=self.security.ps,
            ims_cipher='AES-CBC' if self.security.aes else 'NULL',
            public_identity=(display_addresses([self.associated or p.impu]) or [None])[0],
            identity_source='P-Associated-URI' if self.associated else 'SIM profile',
        )
        self.subscribe()

    def subscribe(self):
        identity = self.associated or self.profile.impu
        self.events = token_hex(16)
        self.event_tag = token_hex(8)
        self.event_sequence = 0
        self.ready = False
        endpoint = f'{self.packets.local}:{self.security.server}'
        branch = 'z9hG4bK' + token_hex(8)
        headers = [f'SUBSCRIBE {identity} SIP/2.0', f'Via: SIP/2.0/UDP {endpoint};branch={branch};rport',
                   f'From: <{identity}>;tag={self.event_tag}', f'To: <{identity}>', 'Call-ID: ' + self.events,
                   'CSeq: 1 SUBSCRIBE', 'Max-Forwards: 70', f'Contact: <sip:{endpoint}>{self.instance}',
                   'Event: reg', 'Accept: application/reginfo+xml', f'Expires: {REG_EVENT_EXPIRES}',
                   'P-Access-Network-Info: IEEE-802.11', 'Security-Verify: ' + self.security.verify,
                   'Require: sec-agree', 'Proxy-Require: sec-agree', 'User-Agent: OpenGoIP']
        data = serialize(headers + ['Route: ' + route for route in self.route])
        first = self.route[0].split(',', 1)[0] if self.route else ''
        tcp = len(data) > SIP_UDP_LIMIT or bool(re.search(r';transport=tcp(?:;|>|$)', first, re.I))
        self.subscription = branch, tcp
        self.details.update(subscribe_transport='TCP' if tcp else 'UDP', subscribe_code=None,
                            subscribe_seconds=None, contact_active=False, contact_until=None, notify_at=None)
        if tcp:
            self.send_tcp(data.replace(b'Via: SIP/2.0/UDP ', b'Via: SIP/2.0/TCP ', 1))
        else:
            self.send(data, True)
        self.trace.subscription_request(self.associated is not None, identity == self.profile.impu,
                                        REG_EVENT_EXPIRES, tcp)

    def incoming(self, start, headers, body, tcp=False, server=False):
        method = start.split()[0].upper()
        if method == 'ACK' and not (self.services and self.registered):
            return
        check(headers.get('via') and all(len(headers.get(k, [])) == 1 for k in ('from', 'to', 'call-id', 'cseq')),
              'Invalid SIP request headers.')
        check(all(len(headers.get(k, [])) <= 1 for k in ('event', 'subscription-state')),
              'Duplicate event headers.')
        sequence = re.fullmatch(r'([0-9]{1,10})[ \t]+' + re.escape(method), get(headers, 'cseq'), re.I)
        check(sequence, 'Invalid SIP request CSeq.')
        if method == 'INVITE':
            transport = 'TCP' if tcp else 'UDP'
            port = 'server' if server else 'client'
            self.inbound_note(f'Incoming INVITE over {transport} · UE {port} port · {len(body)} body bytes.')
        if self.services and self.registered and method in ('INVITE', 'CANCEL', 'PRACK', 'ACK', 'UPDATE', 'BYE'):
            dialog = self.services.dialog
            if self.services.calls.handle(method, start.split()[1], headers, body, tcp, server,
                                          bool(dialog and dialog.audio)):
                return
        if self.services and self.registered and method in ('MESSAGE', 'INFO', 'BYE'):
            self.services.incoming(method, headers, body, tcp, server)
            return
        response = '200 OK' if method == 'OPTIONS' else '480 Temporarily Unavailable'
        if method == 'INVITE':
            reason = 'Registration is incomplete' if not self.registered else 'IMS services are off'
            self.inbound_note(f'{reason} · SIP 480.')
        if method == 'NOTIFY':
            response = '481 Call/Transaction Does Not Exist'
            params = get(headers, 'to').rsplit('>', 1)[-1]
            tag = re.search(r';\s*(?i:tag)\s*=\s*(' + TOKEN + r')(?=\s*(?:;|$))', params)
            if (get(headers, 'call-id') == self.events and get(headers, 'event', '').split(';')[0] == 'reg'
                    and tag and tag[1] == self.event_tag):
                response = '200 OK'
                cseq = int(sequence[1])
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
        if method == 'OPTIONS' and self.registered and self.services:
            fields.extend([ALLOW, 'Supported: 100rel, precondition',
                           'Accept: application/sdp, multipart/mixed, application/vnd.3gpp.sms',
                           f'Contact: <sip:{self.packets.local}:{self.security.server}>'])
        data = serialize(['SIP/2.0 ' + response, *fields])
        self.reply(data, tcp, server)

    def update_event(self, headers, body):
        sub = get(headers, 'subscription-state', '')
        self.ready = False
        now = datetime.now(UTC)
        self.details.update(contact_active=False, contact_until=None, notify_at=now.isoformat())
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
                    if self.ready:
                        remaining = max(0, self.event_until - monotonic())
                        self.details.update(contact_active=True, contact_until=(now + timedelta(seconds=remaining)).isoformat())

    def disconnect(self):
        self.keepalive = None
        if self.registered and monotonic() < self.expires:
            if self.services and self.services.dialog and self.services.dialog.invite:
                self.services.stop(self.services.dialog, monotonic(), disconnect=True)
            self.request(authorization(self.profile, self.params, self.res, self.nc+1), True, expires=0)
            self.registered = False
