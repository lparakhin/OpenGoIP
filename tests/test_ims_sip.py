"""Synthetic P-CSCF transactions for the Step18 initial and protected REGISTER paths."""

from ipaddress import IPv4Address
import unittest
from unittest.mock import Mock, patch

from goipcore.ims import ProtocolError, ike, sip, sip_tcp as tcp
from goipcore.ims.diagnostics import Trace
from goipcore.ims.esp import Esp, checksum, ipv4, parse_udp
from goipcore.ims.sip_keepalive import RegistrationKeepalive, interval_bounds
from tests.test_ims import LOCAL, PROFILE, PROXY, LabCard, Network


class InitialPeer(Network):
    """Only PROXY answers on time. Hold one response from a silent proxy until failover."""

    def __init__(self, case):
        super().__init__(case)
        self.now = 0
        self.initial = []
        self.delayed = []
        self.answered = self.drop_first = self.provisional = False

    def send_esp(self, raw):
        if self.answered:
            return super().send_esp(raw)
        protocol, ip = self.packets.inbound.open(raw)
        self.case.assertEqual((protocol, ip[9], checksum(ip[:20])), (4, 17, 0))
        self.case.assertEqual(ip[6:8], b'\x40\0')  # DF, no MF or offset.
        dst = self.packets.local = IPv4Address(ip[16:20])
        src, port, data = parse_udp(LOCAL, dst, ip[20:])
        self.initial.append((self.now, dst, src, data))
        self.request_data(src, port, data, False)
        if dst != PROXY or self.drop_first and len(self.initial) == 1:
            if dst != PROXY and not self.delayed:
                self.delayed = self.pending[:]
            self.pending.clear()
            if self.provisional:
                _, fields, _ = sip.parse(data)
                trying = ['SIP/2.0 100 Trying', *(k + ': ' + sip.get(fields, k) for k in ('via', 'call-id', 'cseq'))]
                self.pending.extend(self.packets.send(sip.serialize(trying), 5060, src))
        else:
            self.answered = True
            self.pending[:0] = self.delayed

    def receive_esp(self, until):
        if not self.pending:
            self.now = until
        return super().receive_esp(until)


class InitialRegister(unittest.TestCase):
    def setUp(self):
        self.peer = InitialPeer(self)
        self.trace = Trace(1)

    def connect(self):
        with patch.object(ike, 'system_roots', return_value=self.peer.roots):
            packets = ike.Ike(self.peer, self.trace).connect(PROFILE, LabCard(), lambda _: None)
        return sip.Registrar(PROFILE, LabCard(), packets, self.peer, self.trace)

    def log(self):
        return '\n'.join(e['detail'] for e in self.trace.events)

    def test_one_datagram_and_lost_challenge(self):
        self.peer.drop_first = True
        registrar = self.connect()
        # Pad only the synthetic initial request to the operator log's exact SIP length.
        serialize = sip.serialize

        def sized(lines, *args):
            data = serialize(lines, *args)
            if lines[0].startswith('REGISTER ') and 'CSeq: 1 REGISTER' in lines:
                extra = 'X-Test: '
                return serialize([*lines, extra + 'x' * (1187 - len(data) - len(extra) - 2)])
            return data

        with patch.object(sip, 'monotonic', side_effect=lambda: self.peer.now), \
                patch.object(sip, 'serialize', side_effect=sized), \
                patch.object(registrar.card, 'authenticate', wraps=registrar.card.authenticate) as auth:
            registrar.register()
        auth.assert_called_once()
        self.assertTrue(registrar.registered)
        first, retry = self.peer.initial
        self.assertEqual((first[0], retry[0], len(first[3])), (0, .5, 1187))
        self.assertEqual(first[1:], retry[1:])
        log = self.log()
        self.assertEqual(log.count('Sent inner IPv4 · 1215 bytes · 0 fragments · DF=1'), 2)
        self.assertIn('UDP Timer E · 500 ms', log)
        self.assertIn('2 outbound IPv4 packets · 0 outbound fragments · 1 UDP retransmissions', log)
        for secret in (self.peer.nonce, PROFILE.impi, registrar.call, 'X-Test', 'Authorization:'):
            self.assertNotIn(secret, log)

    def test_authenticated_candidate_order_and_late_reply(self):
        self.peer.proxies = (PROXY+1, PROXY+1, PROXY+2, PROXY)
        self.peer.remote_selector = ike.ANY[:-8] + PROXY.packed + (PROXY+1).packed
        registrar = self.connect()
        self.assertEqual(registrar.packets.alternates, (PROXY,))
        registrar.packets.fragments['old'] = {}
        with patch.object(sip, 'monotonic', side_effect=lambda: self.peer.now), \
                patch.object(registrar.card, 'authenticate', wraps=registrar.card.authenticate) as auth:
            registrar.register()
        auth.assert_called_once()
        self.assertTrue(registrar.registered)
        self.assertEqual(registrar.packets.proxy, PROXY)
        self.assertFalse(registrar.packets.fragments)
        first, last = self.peer.initial[0], self.peer.initial[-1]
        self.assertEqual([x[0] for x in self.peer.initial],
                         [0, .5, 1.5, 3.5, 7.5, 11.5, 15.5, 19.5, 23.5, 27.5, 31.5, 32])
        self.assertTrue(all(x[1:] == first[1:] for x in self.peer.initial[:-1]))
        self.assertEqual((first[1], last[1]), (PROXY+1, PROXY))
        headers = [sip.parse(x[3])[1] for x in (first, last)]
        for key in ('call-id', 'via', 'security-client'):
            self.assertNotEqual(headers[0][key], headers[1][key])
        self.assertEqual([h['cseq'] for h in headers], [['1 REGISTER']] * 2)
        self.assertIn('Timer F expired', self.log())
        self.assertIn('Unexpected P-CSCF address', self.log())

    def test_exhaustion_and_provisional_response_do_not_restart_the_timer(self):
        self.peer.proxies = (PROXY+1, PROXY+2)
        self.peer.provisional = True
        registrar = self.connect()
        with patch.object(sip, 'monotonic', side_effect=lambda: self.peer.now), \
                patch.object(registrar.card, 'authenticate') as auth, self.assertRaises(sip.RegisterTimeout):
            registrar.register()
        auth.assert_not_called()
        self.assertFalse(registrar.registered)
        self.assertEqual(self.peer.now, 64)
        self.assertEqual([x[0] for x in self.peer.initial], list(range(0, 64, 4)))
        self.assertIn('Provisional SIP 100', self.log())

    def test_no_eligible_proxy(self):
        self.peer.remote_selector = ike.ANY[:-8] + (PROXY+1).packed * 2
        with self.assertRaisesRegex(ProtocolError, 'traffic selectors'):
            self.connect()
        self.assertFalse(self.peer.initial)

    def test_initial_udp_boundary_and_tcp_inside_tunnel(self):
        self.peer.proxies = (PROXY, PROXY+1)
        registrar = self.connect()
        with patch.object(registrar, 'receive', return_value=(401, {})), patch.object(registrar, 'send') as send:
            registrar.request('test', False)
            base = len(send.call_args.args[0])
        registrar.request('test' + 'x' * (1300-base), False)
        self.assertIn('Sent inner IPv4 · 1328 bytes · 0 fragments · DF=1', self.log())

        conn = self.peer.packets
        server = 900
        stream = bytearray()
        flags_seen = []

        def segment(raw):
            nonlocal server
            _, protocol, payload = conn.receive_transport(raw, None)
            self.assertEqual(protocol, 6)
            src, dst, seq, _, flags, _, _, data = tcp.decode(LOCAL, PROXY, payload)
            self.assertEqual((src, dst), (registrar.plain, 5060))
            flags_seen.append(flags)
            if not (flags & tcp.SYN or data):
                return
            stream.extend(data)
            reply = b''
            if stream.endswith(b'\r\n\r\n'):
                self.assertEqual(len(stream), 1301)
                _, fields, _ = sip.parse(bytes(stream))
                self.assertIn('SIP/2.0/TCP', sip.get(fields, 'via'))
                reply = sip.serialize(['SIP/2.0 403 Forbidden',
                                       *(k + ': ' + sip.get(fields, k) for k in ('via', 'call-id', 'cseq'))])
            syn = flags & tcp.SYN
            packet = tcp.segment(PROXY, LOCAL, dst, src, server, (seq + len(data) + bool(syn)) & tcp.MASK,
                                 tcp.ACK | syn, reply)
            server += len(reply) + bool(syn)
            self.peer.pending.extend(conn.send_transport(6, packet, None))

        self.peer.send_esp = segment
        code, _ = registrar.request('test' + 'x' * (1301-base), False)
        self.assertEqual(code, 403)
        self.assertEqual((flags_seen[0], flags_seen[-1]), (tcp.SYN, tcp.ACK | tcp.FIN))
        self.assertIsNone(registrar.flow)
        self.assertIn('Initial TCP', self.log())
        self.assertNotIn('Timer E', self.log())

    def test_explicit_rejection_and_protected_timeout_never_change_proxy(self):
        self.peer.proxies = (PROXY, PROXY+1)
        registrar = self.connect()
        with patch.object(registrar, 'receive', return_value=(403, {})), patch.object(registrar, 'send') as send, \
                self.assertRaisesRegex(ProtocolError, 'SIP 403'):
            registrar.register()
        send.assert_called_once()
        self.assertEqual(registrar.packets.proxy, PROXY)
        self.peer.protected_reply = lambda reply: None
        registrar = self.connect()
        with patch.object(sip, 'monotonic', side_effect=lambda: self.peer.now), \
                patch.object(registrar.card, 'authenticate', wraps=registrar.card.authenticate) as auth, \
                self.assertRaises(sip.RegisterTimeout):
            registrar.register()
        auth.assert_called_once()
        self.assertEqual(registrar.packets.proxy, PROXY)
        self.assertEqual(len(self.peer.initial), 1)


class TcpPeer(Network):
    """Active open from the UE client port. Reply over the alternate SA."""

    qop = ',qop="auth"'
    security_extension = ';extension=' + 'x' * 100

    def __init__(self, case):
        super().__init__(case)
        self.stream = bytearray()
        self.syns = 0
        self.seq = tcp.MASK - 53
        self.transport = []
        self.pings = 0
        self.reset = False

    def segment(self, flags, data=b'', offset=0):
        packet = tcp.segment(PROXY, LOCAL, 6102, self.client, (self.seq + offset) & tcp.MASK,
                             self.expected, flags, data)
        self.pending.extend(self.packets.send_transport(6, packet, self.alternate))

    def send_esp(self, raw):
        if not self.requests:
            return super().send_esp(raw)
        result = self.packets.receive_transport(raw, {self.rx.spi: self.rx})
        if result is None:
            return
        _, protocol, payload = result
        if protocol == 17:
            return self.request_data(*parse_udp(LOCAL, PROXY, payload), True)
        self.case.assertEqual(protocol, 6)
        sport, dport, seq, ack, flags, _, _, data = tcp.decode(LOCAL, PROXY, payload)
        self.case.assertEqual((sport, dport), (self.client, 6102))
        if flags & tcp.SYN:
            self.syns += 1
            self.expected = (seq + 1) & tcp.MASK
            self.segment(tcp.ACK | (tcp.RST if self.reset else tcp.SYN))
            self.seq += 1
            return
        self.case.assertTrue(flags & tcp.ACK)
        self.case.assertEqual(seq, self.expected)
        if data:
            self.case.assertLessEqual(len(data), tcp.MSS)
            self.expected = (seq + len(data)) & tcp.MASK
            self.segment(tcp.ACK)
            self.stream.extend(data)
            for message in sip.stream_messages(self.stream):
                if message == b'\r\n\r\n':
                    self.pings += 1
                    self.segment(tcp.ACK, b'\r')
                    self.segment(tcp.ACK, b'\n', 1)
                    self.seq = (self.seq + 2) & tcp.MASK
                    continue
                self.case.assertIn(b'Via: SIP/2.0/TCP ', message)
                self.case.assertIn(f'{LOCAL}:{self.port};branch='.encode(), message)
                self.transport.append(len(message))
                self.request_data(sport, dport, message, True)

    def protected_reply(self, reply):
        data = sip.serialize(['SIP/2.0 100 Trying', *reply[1:]]) + sip.serialize(reply)
        # A gap, a duplicate under a new ESP sequence, then an overlapping segment.
        self.segment(tcp.ACK, data[75:], 75)
        self.segment(tcp.ACK, data[75:], 75)
        self.segment(tcp.ACK, data[:82])
        self.seq = (self.seq + len(data)) & tcp.MASK


class ProtectedRegister(unittest.TestCase):
    def registrar(self, peer):
        with patch.object(ike, 'system_roots', return_value=peer.roots):
            packets = ike.Ike(peer).connect(PROFILE, LabCard(), lambda _: None)
        self.trace = Trace(1)
        return sip.Registrar(PROFILE, LabCard(), packets, peer, self.trace)

    def log(self):
        return '\n'.join(e['detail'] for e in self.trace.events)

    def test_step18_headers_across_challenge_refresh_and_disconnect(self):
        peer = TcpPeer(self)
        peer.security_extension = ''
        with patch.object(sip, 'randbelow', return_value=0):
            registrar = self.registrar(peer)
        self.assertEqual((registrar.security.spi_c, registrar.security.spi_s), (256, 2147483648))
        with patch.object(peer, 'request_data', wraps=peer.request_data) as requests:
            registrar.register()
            registrar.register(refresh=True)
            registrar.disconnect()
        registers = [sip.parse(call.args[2])[1] for call in requests.call_args_list
                     if call.args[2].startswith(b'REGISTER ')]
        self.assertEqual(len(registers), 4)
        self.assertEqual(registers[-1]['expires'], ['0'])
        for i, headers in enumerate(registers):
            via = sip.get(headers, 'via')
            self.assertTrue(via.startswith('SIP/2.0/TCP ' if i else 'SIP/2.0/UDP '))
            self.assertTrue(via.endswith(';rport;keep'))
            self.assertEqual(headers['user-agent'], ['OpenAI-VoWiFi-Java-TestUE/2.13.83'])
            self.assertEqual(headers['p-access-network-info'], ['IEEE-802.11;i-wlan-node-id=020000000001'])
            client = sip.get(headers, 'security-client')
            self.assertEqual(client.count(';spi-c=0000000256;spi-s=2147483648;'), 2)
            self.assertEqual(client, registrar.security.offer)
            if i:
                self.assertIn(';spi-c=3141;spi-s=2718;', sip.get(headers, 'security-verify'))
            else:
                self.assertNotIn('security-verify', headers)
        self.assertIsNone(registrar.keepalive)
        self.assertNotIn('020000000001', self.log())

    def test_wlan_override_and_keep_disabled(self):
        peer = Network(self)
        registrar = self.registrar(peer)
        for value in ('02000000000', '000000000000', '010000000001', '020000000001\r\nVia: extra'):
            with self.assertRaises(ValueError):
                sip.Registrar(PROFILE, None, registrar.packets, peer, wlan_id=value)
        reg = sip.Registrar(PROFILE, LabCard(), registrar.packets, peer, self.trace,
                            wlan_id='000CF1126028', offer_keep=False)
        respond = peer.protected_reply
        peer.protected_reply = lambda reply: respond([reply[0], reply[1] + ';keep=1', *reply[2:]])
        with patch.object(peer, 'request_data', wraps=peer.request_data) as requests:
            reg.register()
        for call in requests.call_args_list[:2]:
            headers = sip.parse(call.args[2])[1]
            self.assertNotIn(';keep', sip.get(headers, 'via'))
            self.assertEqual(headers['p-access-network-info'], ['IEEE-802.11;i-wlan-node-id=000cf1126028'])
        self.assertIsNone(reg.keepalive)
        self.assertNotIn('000cf1126028', self.log())

    def test_negotiated_tcp_crlf_uses_same_connection_and_stops_on_refresh(self):
        peer = TcpPeer(self)
        reg = self.registrar(peer)
        respond = peer.protected_reply
        peer.protected_reply = lambda reply: respond([reply[0], reply[1] + '=20', *reply[2:]])
        reg.register()
        self.assertEqual(reg.keepalive.bounds, (16, 20))
        now = reg.keepalive.due
        with patch.object(sip, 'monotonic', return_value=now):
            reg.receive(now + 2)
        self.assertEqual((peer.syns, peer.pings), (1, 1))
        self.assertFalse(reg.keepalive.awaiting_pong)
        self.assertGreaterEqual(reg.keepalive.due, now + 16)
        peer.protected_reply = respond
        reg.register(refresh=True)
        self.assertIsNone(reg.keepalive)  # Echoed bare keep is not acceptance.

    def test_udp_probe_uses_negotiated_ports_and_only_accepts_client_sa(self):
        peer = Network(self)
        reg = self.registrar(peer)
        respond = peer.protected_reply
        peer.protected_reply = lambda reply: respond([reply[0], reply[1] + '=0', *reply[2:]])
        reg.register()
        self.assertEqual(reg.keepalive.bounds, (24, 29))
        now = reg.keepalive.due
        with patch.object(peer, 'send_esp') as send, patch.object(sip, 'monotonic', return_value=now):
            reg.receive(now + 1)
        send.assert_called_once()
        src, dst, probe = peer.packets.receive(send.call_args.args[0], peer.rx)
        self.assertEqual((src, dst, probe[:8]), (peer.client, 6102, b'\0\1\0\0\x21\x12\xa4\x42'))
        reply = b'\x01\x01' + probe[2:]
        for raw in peer.packets.send(reply, 6101, peer.port, peer.tx):
            reg.transport(raw, True, None)
        self.assertEqual(reg.keepalive.binding, probe)
        for raw in peer.packets.send(reply, 6102, peer.client, peer.alternate):
            reg.transport(raw, True, None)
        self.assertIsNone(reg.keepalive.binding)
        reg.disconnect()
        self.assertIsNone(reg.keepalive)

    def test_subscribe_uses_first_network_sip_identity_and_independent_lifetime(self):
        peer = Network(self)
        registrar = self.registrar(peer)
        respond = peer.protected_reply
        identity = 'sip:+15550123@ims.example.test;user=phone'
        route = '<sip:proxy.test;lr>'

        def accepted(reply):
            self.assertIn('to: <' + PROFILE.impu + '>', reply)
            reply[-1] = reply[-1].replace(';expires=600', ';expires=13800')
            respond([*reply, 'Service-Route: ' + route, 'P-Associated-URI: <tel:+15550000>',
                     f'p-associated-uri: "Mobile, IMS" <{identity}>;x=1,\r\n <sip:other@ims.example.test>'])

        peer.protected_reply = accepted
        registrar.register()
        details = registrar.details
        self.assertEqual(details['identities'], ['tel:+15550000', 'sip:+15550123@ims.example.test',
                                                 'sip:other@ims.example.test'])
        self.assertEqual(details['public_identity'], 'sip:+15550123@ims.example.test')
        self.assertEqual(details['routes'], ['proxy.test'])
        self.assertEqual((details['register_code'], details['lifetime']), (200, 13800))
        started = details['registered_at']
        start, headers = peer.subscription_request
        self.assertEqual(start, f'SUBSCRIBE {identity} SIP/2.0')
        self.assertEqual(headers['from'], [f'<{identity}>;tag={registrar.event_tag}'])
        self.assertNotEqual(registrar.event_tag, registrar.tag)
        self.assertEqual(headers['to'], [f'<{identity}>'])
        self.assertEqual(headers['event'], ['reg'])
        self.assertEqual(headers['expires'], ['600000'])
        self.assertEqual(headers['contact'], [f'<sip:{LOCAL}:{peer.port}>'])
        self.assertEqual(headers['route'], [route])
        self.assertEqual(headers['security-verify'], [registrar.security.verify])
        self.assertAlmostEqual(registrar.expires - sip.monotonic(), 13800, delta=2)
        self.assertEqual(registrar.expires - registrar.refresh, 600)
        self.assertIn('P-Associated-URI · differs from profile · Expires 600000 s · UDP', self.log())
        self.assertNotIn('+15550', self.log())
        self.assertNotIn(PROFILE.impu, self.log())

        peer.protected_reply = respond
        registrar.register(refresh=True)
        self.assertEqual(details['registered_at'], started)
        self.assertEqual(details['routes'], ['proxy.test'])
        self.assertEqual(details['identity_source'], 'P-Associated-URI')
        self.assertEqual(peer.subscription_request[0], start)
        self.assertEqual(peer.subscription_request[1]['route'], [route])
        self.assertNotEqual(peer.subscription_request[1]['call-id'], headers['call-id'])
        peer.protected_reply = lambda reply: respond([*reply, 'P-Associated-URI: <sip:new@ims.example.test>'])
        registrar.register(refresh=True)
        self.assertEqual(peer.subscription_request[0], 'SUBSCRIBE sip:new@ims.example.test SIP/2.0')
        peer.protected_reply = lambda reply: respond([*reply, 'P-Associated-URI: <tel:+15550123>'])
        registrar.register(refresh=True)
        self.assertEqual(peer.subscription_request[0], f'SUBSCRIBE {PROFILE.impu} SIP/2.0')
        self.assertEqual(details['identities'], ['tel:+15550123'])
        self.assertEqual(details['identity_source'], 'SIM profile')

    def test_details_discard_route_userinfo_and_private_uri_parameters(self):
        routes = ['<sip:opaque@proxy.example.test:5061;lr;token=private>, <sip:[2001:db8::1];lr>']
        self.assertEqual(sip.display_addresses(routes, routes=True), ['proxy.example.test:5061', '[2001:db8::1]'])
        self.assertEqual(sip.display_addresses(['<sip:user:password@example.test>', '<tel:+123;ext=private>',
                                                '<sip:user@example.test?header=private>', 'bad data']), ['tel:+123'])

    def test_associated_identity_does_not_copy_header_syntax_into_request(self):
        for invalid in ('<tel:+123>', '<sips:a@example.test>', '<sip:bad address@example.test>',
                        '<sip:a@example.test?Subject=header>', '<sip:a:password@example.test>',
                        '<sip:%0d%0a@example.test>', '<sip:missing@example.test', 'sip:user@example.test\r\nX: y'):
            with self.subTest(invalid=invalid):
                self.assertIsNone(sip.associated_identity([invalid]))
                self.assertEqual(sip.associated_identity([invalid, 'SIP:valid@example.test']), 'SIP:valid@example.test')

    def test_notify_matches_only_the_current_subscription_tag(self):
        peer = Network(self)
        registrar = self.registrar(peer)
        request = registrar.request

        def challenge_with_uri(auth, secure):
            code, reply = request(auth, secure)
            if code == 401:
                reply['p-associated-uri'] = ['<sip:untrusted@example.test>']
            return code, reply

        with patch.object(registrar, 'request', side_effect=challenge_with_uri):
            registrar.register()
        start, headers = peer.subscription_request
        self.assertEqual(start, f'SUBSCRIBE {PROFILE.impu} SIP/2.0')
        self.assertIn('profile (no usable SIP identity in P-Associated-URI)', self.log())
        response = sip.serialize(['SIP/2.0 200 OK', 'Via: ' + headers['via'][0],
                                  'Call-ID: ' + registrar.events, 'CSeq: 1 SUBSCRIBE'])
        registrar.dispatch(response, False, None)
        self.assertIn('SUBSCRIBE returned SIP 200.', self.log())
        self.assertEqual(registrar.details['subscribe_code'], 200)
        self.assertFalse(registrar.details['contact_active'])
        self.assertFalse(registrar.ready)
        body = (f'<reginfo><registration state="active"><contact state="active">'
                f'<uri>sip:{LOCAL}:{peer.port}</uri></contact></registration></reginfo>').encode()
        notify = {'via': headers['via'], 'call-id': headers['call-id'], 'from': ['<sip:proxy.test>;tag=network'],
                  'cseq': ['1 NOTIFY'], 'event': ['reg'], 'subscription-state': ['active;expires=120']}
        with patch.object(registrar, 'send') as send:
            for tag in (registrar.tag, registrar.event_tag + '0'):
                notify['to'] = [f'<{PROFILE.impu}>;tag={tag}']
                registrar.incoming('NOTIFY sip:test SIP/2.0', notify, body)
                self.assertTrue(send.call_args.args[0].startswith(b'SIP/2.0 481 '))
                self.assertFalse(registrar.ready)
                self.assertIsNone(registrar.details['notify_at'])
            notify['to'] = headers['from']
            registrar.incoming('NOTIFY sip:test SIP/2.0', notify, body)
            self.assertTrue(send.call_args.args[0].startswith(b'SIP/2.0 200 '))
        self.assertTrue(registrar.ready)
        self.assertTrue(registrar.details['contact_active'])
        self.assertLess(registrar.details['notify_at'], registrar.details['contact_until'])
        self.assertIn('NOTIFY confirmed the active contact.', self.log())

    def test_protected_register_at_and_above_1300_octets(self):
        sizes = []
        for size in (1300, 1301):
            peer = Network(self)
            registrar = self.registrar(peer)
            security = registrar.security
            security.verify = 'ipsec-3gpp'
            security.ps = 6102
            with patch.object(registrar, 'receive', return_value=(200, {})), \
                    patch.object(registrar, 'send') as udp_send, patch.object(registrar, 'send_tcp') as tcp_send:
                registrar.request('test', True)
                base = len(udp_send.call_args.args[0])
                udp_send.reset_mock()
                registrar.request('test' + 'x' * (size - base), True)
                self.assertEqual((udp_send.called, tcp_send.called), (size == 1300, size > 1300))
                message = (tcp_send if tcp_send.called else udp_send).call_args.args[0]
                sizes.append(len(message))
        self.assertEqual(sizes, [1300, 1301])

    def test_tcp_timeout_resends_only_unacknowledged_bytes_on_the_same_flow(self):
        frames = []
        flow = tcp.ActiveFlow(LOCAL, PROXY, 20000, 6102, frames.append, Trace(1))
        flow.write(b'a' * 900, 0)
        flow.tick(1)
        self.assertEqual(frames[0], frames[1])
        first = (flow.base + 1) & tcp.MASK
        flow.feed(tcp.segment(PROXY, LOCAL, 6102, 20000, 80, first, tcp.SYN | tcp.ACK), 1.1)
        end = (first + 900) & tcp.MASK
        remaining = (first + tcp.MSS) & tcp.MASK
        flow.feed(tcp.segment(PROXY, LOCAL, 6102, 20000, 81, remaining, tcp.ACK), 1.2)
        flow.tick(2.3)
        _, _, seq, _, _, _, _, payload = tcp.decode(LOCAL, PROXY, frames[-1])
        self.assertEqual((seq, payload), (remaining, b'a' * (900 - tcp.MSS)))
        flow.feed(tcp.segment(PROXY, LOCAL, 6102, 20000, 81, end, tcp.ACK), 2.4)
        count = len(frames)
        flow.tick(30)
        self.assertEqual(len(frames), count)
        self.assertEqual(len(flow.output), 0)

    def test_tcp_large_register_refresh_sequence_wrap_and_coalesced_replies(self):
        for encryption in ('aes-cbc', 'null'):
            with self.subTest(encryption=encryption):
                peer = TcpPeer(self)
                peer.ealg = encryption
                registrar = self.registrar(peer)
                registrar.register()
                registrar.register(True)
                self.assertTrue(registrar.registered)
                self.assertEqual(peer.syns, 1)
                self.assertEqual(len(peer.transport), 2)
                self.assertTrue(all(size > 1300 for size in peer.transport))
                self.assertIn('Protected TCP', self.log())
                self.assertIn('IMS TCP established', self.log())
                self.assertEqual(self.log().count('Provisional SIP 100'), 2)
                self.assertEqual(self.log().count('REGISTER returned SIP 200.'), 2)
                self.assertNotIn(peer.nonce, self.log())
                self.assertNotIn(PROFILE.impi, self.log())
                self.assertNotIn('Timer E', self.log())

    def test_tcp_refused_without_udp_fallback_or_reauthentication(self):
        peer = TcpPeer(self)
        peer.reset = True
        registrar = self.registrar(peer)
        with self.assertRaisesRegex(ProtocolError, 'refused'):
            registrar.register()
        self.assertEqual(peer.requests, ['REGISTER'])
        self.assertFalse(registrar.registered)

    def test_service_route_uses_the_open_tcp_flow_and_subscription_is_separate(self):
        peer = TcpPeer(self)
        registrar = self.registrar(peer)
        respond = peer.protected_reply
        peer.protected_reply = lambda reply: respond([*reply, 'Service-Route: <sip:proxy.test;transport=tcp;lr>'])
        registrar.register()
        self.assertEqual(peer.requests, ['REGISTER', 'REGISTER', 'SUBSCRIBE'])
        self.assertEqual(peer.syns, 1)
        self.assertEqual(peer.subscription_request[1]['expires'], ['600000'])
        self.assertIn('Expires 600000 s · TCP.', self.log())
        branch, tcp_used = registrar.subscription
        self.assertTrue(tcp_used)
        via = f'Via: SIP/2.0/TCP {LOCAL}:{peer.port};branch={branch}'
        response = sip.serialize(['SIP/2.0 403 Forbidden', via, 'Call-ID: ' + registrar.events, 'CSeq: 1 SUBSCRIBE'])
        peer.segment(tcp.ACK, response)
        registrar.receive(sip.monotonic() + 1)
        self.assertTrue(registrar.registered)
        self.assertFalse(registrar.ready)
        self.assertIn('SUBSCRIBE returned SIP 403.', self.log())
        self.assertIsNone(registrar.event_tag)
        self.assertNotIn('REGISTER returned SIP 403.', self.log())

    def test_tcp_stream_partial_keepalive_binary_body_and_ambiguous_length(self):
        stream = bytearray(b'\r\n\r')
        self.assertEqual(list(sip.stream_messages(stream)), [])
        head = b'SIP/2.0 200 OK\r\nl: 5\r\n\r\n'
        stream.extend(b'\n' + head + b'\r\n\r\n')
        self.assertEqual(list(sip.stream_messages(stream)), [b'\r\n\r\n'])
        stream.extend(b'\xff')
        self.assertEqual(list(sip.stream_messages(stream)), [head + b'\r\n\r\n\xff'])
        stream.extend(b'SIP/2.0 200 OK\r\nl: 1\r\nContent-Length: 2\r\n\r\nab')
        with self.assertRaisesRegex(ProtocolError, 'duplicate'):
            list(sip.stream_messages(stream))
        with self.assertRaisesRegex(ProtocolError, 'Missing SIP Content-Length'):
            list(sip.stream_messages(bytearray(b'SIP/2.0 200 OK\r\n\r\n')))

    def test_security_server_preference_and_complete_verify(self):
        security = sip.Security()
        common = 'ipsec-3gpp; alg=hmac-sha-1-96; spi-s=911; spi-c=912; port-s=7011; port-c=7012;'
        first = common + ' ealg = "null";q=0.8'
        second = common + 'ealg=aes-cbc;q=0.8'
        security.choose({'security-server': [first, second]})
        self.assertFalse(security.aes)
        self.assertEqual(security.verify, first + ', ' + second)
        security.choose({'security-server': [first + ', ' + second.replace('0.8', '0.9')]})
        self.assertTrue(security.aes)
        for invalid in (first.replace('912', str(security.spi_s)), first.replace('7011', '5060'),
                        first.replace('911', '912'), first.replace('7012', '7011')):
            with self.assertRaises(ProtocolError):
                security.choose({'security-server': [invalid]})

    def test_rfc3261_via_cseq_and_sent_by_apply_on_both_udp_sas(self):
        peer = Network(self)
        registrar = self.registrar(peer)

        def replies(reply):
            stale = sip.serialize(['SIP/2.0 403 Forbidden', *reply[1:]])
            for wrong in (stale.replace(b';branch=', b';branch=stale'),
                          stale.replace(b';branch=', b';extra='),
                          stale.replace(b';rport', b';rport;branch=other'),
                          stale.replace(b';rport', b';rport\r\nv: example'),
                          stale.replace(b'2 REGISTER', b'2 register'),
                          stale.replace(b'2 REGISTER', b'2 SUBSCRIBE'),
                          stale.replace(str(LOCAL).encode(), b'192.0.2.8')):
                peer.pending.extend(peer.packets.send(wrong, 6102, peer.client, peer.alternate))
            peer.pending.extend(peer.packets.send(sip.serialize(reply), 6101, peer.port, peer.tx))

        peer.protected_reply = replies
        registrar.register()
        self.assertTrue(registrar.registered)
        self.assertIn('Step18 compatibility', self.log())
        self.assertIn('different Via branch', self.log())
        self.assertIn('7 ignored', self.log())
        self.assertNotIn('REGISTER returned SIP 403.', self.log())

    def test_icmp_and_final_error_metadata_do_not_leak_peer_text(self):
        peer = Network(self)
        registrar = self.registrar(peer)

        def replies(reply):
            icmp = b'\x03\x04\0\0\0\0\x05\x14private-quoted-payload'
            icmp = icmp[:2] + checksum(icmp).to_bytes(2) + icmp[4:]
            peer.pending.append(peer.packets.outbound.seal(4, ipv4(PROXY, LOCAL, 1, icmp)))
            data = sip.serialize(['SIP/2.0 423 private-reason', *reply[1:], 'Retry-After: 30 (private-note)',
                                  'Min-Expires: 800', 'Warning: 399 private-address'])
            peer.pending.extend(peer.packets.send(data, 6101, peer.port, peer.tx))

        peer.protected_reply = replies
        with self.assertRaisesRegex(ProtocolError, 'IMS REGISTER returned SIP 423'):
            registrar.register()
        self.assertEqual(peer.requests, ['REGISTER', 'REGISTER'])
        self.assertIn('ICMP type 3, code 4, MTU 1300', self.log())
        self.assertIn('Retry-After 30 s', self.log())
        self.assertIn('Min-Expires 800 s', self.log())
        self.assertNotIn('private-', self.log())

    def test_alternate_sa_compact_fields_and_unrelated_packets(self):
        peer = Network(self)
        peer.ealg = 'null'

        def replies(reply):
            def enqueue(raw, sa=peer.tx, src=6101, dst=peer.port):
                peer.pending.extend(peer.packets.send(raw, src, dst, sa))
            enqueue(b'\x01\x01\0\0\x21\x12\xa4\x42' + bytes(12))
            enqueue(b'\r\n')
            enqueue(b'SIP/2.0 200 OK\r\nprivate-value\r\n\r\n')
            enqueue(b'private-value\r\n\r\n')
            enqueue(b'NOTIFY sip:test SIP/2.0\r\n\r\n')
            rejection = sip.serialize(['SIP/2.0 403 Forbidden', *reply[1:]])
            enqueue(rejection, peer.alternate)  # Valid SA but wrong UDP port pair.
            enqueue(rejection.replace(b'2 REGISTER', b'1 REGISTER'))
            enqueue(rejection.replace(b'call-id: ', b'call-id: stale'))
            peer.pending.append(peer.pending[-1])
            _, via, call, _, _, _, contact = reply
            via = via.replace('via:', 'v:').replace(';branch=', '; Branch = ')
            raw = ('sip/2.0\t 200  OK\n' + via + '\n' + call.replace('call-id:', 'i:') + '\n'
                   'CSeq: 2\n\tREGISTER\nX_A.b!+: hidden\n' + contact.replace('Contact:', 'm:') + '\nL: 0\n\n')
            enqueue(raw.encode(), peer.alternate, 6102, peer.client)

        peer.protected_reply = replies
        registrar = self.registrar(peer)
        registrar.register()
        self.assertTrue(registrar.registered)
        self.assertEqual(peer.requests, ['REGISTER', 'REGISTER', 'SUBSCRIBE'])
        log = self.log()
        for marker in ('STUN', 'CRLF', 'Invalid SIP header', 'Invalid SIP start', 'Invalid SIP request'):
            self.assertIn(marker, log)
        self.assertNotIn('private-value', log)
        self.assertNotIn('hidden', log)
        self.assertNotIn(registrar.call, log)
        self.assertIn('SIP 200 after', log)
        self.assertIn('8 ignored', log)

    def test_integrity_replay_and_unknown_spi_never_confirm(self):
        peer = Network(self)
        registrar = self.registrar(peer)

        def replies(reply):
            valid = sip.serialize(reply)
            wrong_sa = Esp(99, peer.tx.key, peer.tx.integrity, 'sha1')
            peer.pending.extend(peer.packets.send(valid, 6101, peer.port, wrong_sa))
            bad = Esp(peer.tx.spi, peer.tx.key, bytes(20), 'sha1')
            peer.pending.extend(peer.packets.send(valid, 6101, peer.port, bad))
            peer.pending.append(peer.pending[-1])
            peer.pending.extend(peer.packets.send(valid, 6101, peer.client, peer.tx))
            peer.pending.extend(peer.packets.send(valid.replace(b'2 REGISTER', b'1 REGISTER'),
                                                  6101, peer.port, peer.tx))
            peer.pending.extend(peer.packets.send(valid.replace(b'call-id: ', b'call-id: stale'),
                                                  6101, peer.port, peer.tx))

        peer.protected_reply = replies
        with self.assertRaisesRegex(ProtocolError, 'No response'):
            registrar.register()
        self.assertFalse(registrar.registered)
        for marker in ('unknown SPI', 'IMS ESP integrity check', 'Tunnel ESP replay window', 'UDP ports',
                       'different CSeq', 'different Call-ID', '6 ignored'):
            self.assertIn(marker, self.log())
        self.assertNotIn('REGISTER returned SIP 200.', self.log())

    def test_timer_e_reuses_the_transaction_until_final_or_timer_f(self):
        for provisional, final in ((False, True), (True, True), (False, False)):
            with self.subTest(provisional=provisional, final=final):
                peer = Network(self)
                registrar = self.registrar(peer)
                now = 100
                sent = []
                original = peer.protected_reply
                receive = peer.receive_esp

                def response(reply):
                    sent.append(now - 100)
                    if len(sent) == 1 and provisional:
                        original(['SIP/2.0 100 Trying', *reply[1:]])
                    elif final and len(sent) == 3:
                        original(reply)

                def advance(until):
                    nonlocal now
                    if not peer.pending:
                        now = until
                    return receive(until)

                peer.protected_reply, peer.receive_esp = response, advance
                with patch.object(sip, 'monotonic', side_effect=lambda: now), \
                        patch.object(registrar, 'send', wraps=registrar.send) as outbound, \
                        patch.object(registrar.card, 'authenticate', wraps=registrar.card.authenticate) as auth:
                    if final:
                        registrar.register()
                        self.assertEqual(sent, [0, 4, 8] if provisional else [0, 0.5, 1.5])
                    else:
                        with self.assertRaisesRegex(ProtocolError, 'No response'):
                            registrar.register()
                        self.assertEqual(now, 132)
                        self.assertEqual(sent, [0, .5, 1.5, 3.5, 7.5, 11.5, 15.5, 19.5, 23.5, 27.5, 31.5])
                        self.assertIn('No matching final response after 32000 ms', self.log())
                    auth.assert_called_once()
                    copies = [c.args[0] for c in outbound.call_args_list if c.args[1] and c.args[0].startswith(b'REGISTER')]
                    self.assertEqual(len(copies), len(sent))
                    self.assertEqual(len(set(copies)), 1)
                    self.assertEqual(registrar.registered, final)


class RegistrationKeepaliveTests(unittest.TestCase):
    def test_numeric_acceptance_intervals_and_invalid_parameters(self):
        for value in ('', ';keep', ';keep=-1', ';keep=1x', ';keep;keep=1', ';keep=0;keep=1',
                      ';keep=2147483648', ';keep=' + '9' * 5000):
            self.assertIsNone(interval_bounds({'via': ['proxy' + value], 'flow-timer': ['8']}, False))
        self.assertEqual(interval_bounds({'via': ['proxy;keep=0']}, True), (95, 120))
        self.assertEqual(interval_bounds({'via': ['proxy;keep=0'], 'flow-timer': ['10']}, True), (8, 10))
        self.assertEqual(interval_bounds({'via': ['proxy; Keep = 1;rport']}, False), (1, 1))

    def test_tcp_busy_and_missing_pong(self):
        flow = Mock(output=b'pending', closed=False)
        keep = RegistrationKeepalive((1, 1), flow, 0)
        self.assertEqual(keep.tick(1, None), 2)
        flow.write.assert_not_called()
        flow.output = b''
        self.assertEqual(keep.tick(2, None), 12)
        flow.write.assert_called_once_with(b'\r\n\r\n', 2)
        with self.assertRaisesRegex(ProtocolError, 'TCP keep-alive timed out'):
            keep.tick(12, None)

    def test_stun_timer_reuses_one_request_without_restarting_registration(self):
        keep = RegistrationKeepalive((1, 1), None, 0)
        send = Mock()
        for expected in (0.5, 1.5, 3.5, 7.5, 15.5, 31.5, 39.5):
            self.assertEqual(keep.tick(keep.due, send), 1 + expected)
        self.assertEqual(send.call_count, 7)
        self.assertTrue(all(call.args == (keep.binding, True) for call in send.call_args_list))
        with self.assertRaisesRegex(ProtocolError, 'UDP keep-alive timed out'):
            keep.tick(keep.due, send)

    def test_stun_correlation_error_and_mapping_change(self):
        keep = RegistrationKeepalive((1, 1), None, 0)
        keep.tick(1, Mock())
        reply = b'\x01\x01' + keep.binding[2:]
        for data in (reply + b'\0', reply[:-1] + bytes([reply[-1] ^ 1]), keep.binding,
                     b'\x01\x01\0\4' + reply[4:] + b'\0\x20\0\x08'):
            keep.stun_response(data, 1.1)
            self.assertEqual(keep.sent, 1)
        with self.assertRaisesRegex(ProtocolError, 'rejected'):
            keep.stun_response(b'\x01\x11' + reply[2:], 1.1)
        for port in (1, 2):
            data = (b'\x01\x01\0\x0c' + keep.binding[4:] + b'\0\x20\0\x08\0\x01'
                    + port.to_bytes(2) + bytes(4))
            if port == 1:
                keep.stun_response(data, 1.2)
                self.assertEqual(keep.sent, 0)
                keep.tick(2.2, Mock())
            else:
                with self.assertRaisesRegex(ProtocolError, 'mapping changed'):
                    keep.stun_response(data, 2.3)
