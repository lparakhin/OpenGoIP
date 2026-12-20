"""Synthetic P-CSCF transactions for the step18 protected REGISTER paths."""

import unittest
from unittest.mock import patch

from goipcore.ims import ProtocolError, ike, sip, sip_tcp as tcp
from goipcore.ims.diagnostics import Trace
from goipcore.ims.esp import Esp, checksum, ipv4, parse_udp
from tests.test_ims import LOCAL, PROFILE, PROXY, LabCard, Network


class TcpPeer(Network):
    """Active open from the UE client port. Reply over the alternate SA."""

    security_extension = ';extension=' + 'x' * 100

    def __init__(self, case):
        super().__init__(case)
        self.stream = bytearray()
        self.syns = 0
        self.seq = tcp.MASK - 53
        self.transport = []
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
