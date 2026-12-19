"""Synthetic ePDG and registrar. No real subscribers or external clients."""

from base64 import b64encode
from datetime import datetime, timedelta, timezone
from ipaddress import IPv4Address
from pathlib import Path
from secrets import token_bytes
from tempfile import TemporaryDirectory
import hashlib
import hmac
import unittest
from unittest.mock import patch

from cryptography import x509
from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives import hashes, serialization
from cryptography.hazmat.primitives.asymmetric import ec, padding, rsa
from cryptography.x509.verification import Store, VerificationError

from goipcore.ims import ProtocolError, eap, ike, sip
from goipcore.ims.diagnostics import Trace
from goipcore.ims.esp import Esp, Packets
from goipcore.ims.uicc import Profile, Vector
from goipcore.milenage import Milenage, xor
from tests.test_softsim import AMF, AUTN, CK, IK, KEY, OPC, RAND, RES, WATERMARK

PROFILE = Profile('001010123456789', '89010000000000000001', 2, '001010123456789@ims.mnc001.mcc001.3gppnetwork.org',
                  'sip:001010123456789@ims.mnc001.mcc001.3gppnetwork.org', 'ims.mnc001.mcc001.3gppnetwork.org')
SIM = Vector(RES, CK, IK)
LOCAL, PROXY = IPv4Address('10.0.0.2'), IPv4Address('10.0.0.3')


def certificates(ca_file=None):
    key = rsa.generate_private_key(65537, 2048)
    now = datetime.now(timezone.utc)
    name = x509.Name([x509.NameAttribute(x509.NameOID.COMMON_NAME, 'Test root')])
    builder = (x509.CertificateBuilder().issuer_name(name).not_valid_before(now-timedelta(days=1))
               .not_valid_after(now+timedelta(days=1)))
    ca = (builder.serial_number(1).subject_name(name).public_key(key.public_key())
          .add_extension(x509.BasicConstraints(True, 0), True)
          .add_extension(x509.KeyUsage(False, False, False, False, False, True, True, None, None), True)
          .add_extension(x509.SubjectKeyIdentifier.from_public_key(key.public_key()), False)
          .sign(key, hashes.SHA256()))
    signing = rsa.generate_private_key(65537, 2048)
    leaf = (builder.serial_number(2).subject_name(x509.Name([])).public_key(signing.public_key())
            .add_extension(x509.SubjectAlternativeName([x509.DNSName(PROFILE.host)]), True)
            .add_extension(x509.AuthorityKeyIdentifier.from_issuer_public_key(key.public_key()), False)
            .add_extension(x509.BasicConstraints(False, None), True).sign(key, hashes.SHA256()))
    if ca_file:
        ca_file.write_bytes(ca.public_bytes(serialization.Encoding.PEM))
    return Store([ca]), signing, leaf.public_bytes(serialization.Encoding.DER)


def challenge(mac, method=23, ident=4, extra=b''):
    attrs = eap.attribute(1, bytes(2)+RAND) + eap.attribute(2, bytes(2)+AUTN)
    raw = eap.packet(1, ident, bytes([method, 1, 0, 0]) + attrs + extra + eap.attribute(11, bytes(18)))
    return raw[:-16] + hmac.digest(mac, raw, 'sha1' if method == 23 else 'sha256')[:16]


def vector2():
    rand = bytes(range(16))
    crypto = Milenage(KEY, OPC, rand)
    res, ck, ik, ak, _ = crypto.response()
    sqn = (WATERMARK+1).to_bytes(6)
    return rand, xor(sqn, ak) + AMF + crypto.mac(sqn, AMF)[0], Vector(res, ck, ik)


class LabCard:
    def authenticate(self, rand, autn, *, ims=False):
        if ims:
            r, a, v = vector2()
            if (rand, autn) == (r, a):
                return v
        elif (rand, autn) == (RAND, AUTN):
            return SIM
        raise AssertionError('unexpected challenge')


class Network:
    local = ('192.0.2.1', 50333)
    remote = ('192.0.2.2', 500)

    def __init__(self, case, *, group=19, ca_file=None):
        self.case = case
        self.group = group
        self.offered = []
        self.roots, self.sign, self.cert = certificates(ca_file)
        self.pending = []
        self.requests = []
        self.mode = 'init'
        self.tested = False
        self.reject = False
        self.closed = False
        self.denied_identity = False

    def __enter__(self):
        return self

    def __exit__(self, *_):
        pass

    def natt(self):
        self.mode = 'natt'

    def send_ike(self, raw):
        items = self.derived.unprotect(0, raw)
        self.closed = ike.DELETE in items

    def request(self, raw):
        kind, exchange, flags, mid = ike.header(raw)
        self.case.assertEqual(flags, 8)
        if exchange == ike.INIT:
            parsed = ike.parse(kind, raw[28:])
            self.req = raw
            ni, nr = ike.one(parsed, ike.NONCE), token_bytes(32)
            payload = ike.one(parsed, ike.KE)
            self.offered.append(int.from_bytes(payload[:2]))
            self.case.assertEqual(ike.one(parsed, ike.SA), ike.offers())
            if self.group != self.offered[-1]:
                return ike.message(raw[:8]+bytes(8), 34, 32, 0, [ike.notify(17, self.group.to_bytes(2))])
            if self.group == 14:
                ke = ike.KeyExchange(14)
                shared, response = ke.shared(payload), ke.payload
            else:
                curve = ec.SECP256R1() if self.group == 19 else ec.SECP384R1()
                sk = ec.generate_private_key(curve)
                peer = ec.EllipticCurvePublicKey.from_encoded_point(curve, b'\x04'+payload[4:])
                shared = sk.exchange(ec.ECDH(), peer)
                response = payload[:4] + sk.public_key().public_bytes(
                    serialization.Encoding.X962, serialization.PublicFormat.UncompressedPoint)[1:]
            spis = raw[:8] + token_bytes(8)
            self.derived = ike.Keys(spis, ni, nr, shared, ike.IKE[0])
            self.resp = ike.message(spis, 34, 32, 0, [
                (33, ike.proposal(1, b'', ike.IKE[0], groups=(self.group,))),
                (34, response), (40, nr)])
            return self.resp
        self.case.assertEqual(self.mode, 'natt')
        k = self.derived
        items = k.unprotect(0, raw)
        if mid == 1:
            self.identity = ike.one(items, ike.IDI)
            self.case.assertEqual(self.identity[4:], PROFILE.identity().encode())
            self.case.assertEqual(ike.one(items, ike.IDR)[4:], b'ims')
            self.incoming = int.from_bytes(ike.one(items, ike.SA)[8:12])
            gateway = b'\x02\0\0\0' + PROFILE.host.encode()
            self.signed = k.signed(1, self.resp, gateway)
            alg = bytes.fromhex('0f300d06092a864886f70d01010b0500')
            sig = self.sign.sign(self.signed, padding.PKCS1v15(), hashes.SHA256())
            self.mac, self.msk = eap.keys(self.identity[4:], SIM, AUTN)
            result = [(36, gateway), (37, b'\4'+self.cert), (39, b'\x0e\0\0\0'+alg+sig),
                      (48, challenge(self.mac))]
            if self.denied_identity:
                result.append(ike.notify(41101))
        elif mid == 2:
            packet = ike.one(items, 48)
            self.case.assertEqual(packet[12:20], RES)
            self.case.assertEqual(packet[-16:], hmac.digest(self.mac, packet[:-16]+bytes(16), 'sha1')[:16])
            result = [(48, b'\3\4\0\4')]
        else:
            self.case.assertEqual(ike.one(items, 39), k.proof(self.msk, k.signed(0, self.req, self.identity)))
            result = [(39, k.proof(self.msk, self.signed)), (33, ike.proposal(1, (901).to_bytes(4), ike.CHILD[0])),
                      (44, ike.ANY), (45, ike.ANY), (47, b'\2\0\0\0\0\1\0\4'+LOCAL.packed+b'\0\x14\0\4'+PROXY.packed)]
            out, inc = k.child(self.incoming, 901, ike.CHILD[0])
            self.packets = Packets(PROXY, LOCAL, inc, out)
        return k.protect(1, 35, 32, mid, result)

    def send_esp(self, raw):
        protected = bool(self.requests)
        packet = self.packets.receive(raw, self.rx if protected else None)
        if packet is None:
            return
        src, dst, data = packet
        start, headers, _ = sip.parse(data)
        method = start.split()[0]
        self.requests.append(method)
        if method != 'REGISTER':
            return
        common = [k+': '+sip.get(headers, k) for k in ('via', 'call-id', 'cseq', 'from', 'to')]
        rand, autn, v = vector2()
        if not protected:
            self.case.assertEqual(dst, 5060)
            fields = dict(p.split('=') for p in sip.get(headers, 'security-client').split(',')[0].split(';')[1:])
            self.port = int(fields['port-s'])
            self.tx = Esp(int(fields['spi-s']), v.ck, v.ik+bytes(4), 'sha1')
            self.rx = Esp(2718, v.ck, v.ik+bytes(4), 'sha1')
            self.nonce = b64encode(rand+autn).decode()
            reply = ['SIP/2.0 401 Unauthorized', *common,
                     f'WWW-Authenticate: Digest realm="{PROFILE.domain}",nonce="{self.nonce}",algorithm=AKAv1-MD5,qop="auth"',
                     'Security-Server: ipsec-3gpp;alg=hmac-sha-1-96;ealg=aes-cbc;spi-c=3141;spi-s=2718;port-c=6101;port-s=6102']
            self.pending.extend(self.packets.send(sip.serialize(reply), 5060, src))
            return
        self.case.assertEqual(dst, 6102)
        auth = sip.challenge({'www-authenticate': headers['authorization']})
        ha1 = hashlib.md5(f'{PROFILE.impi}:{PROFILE.domain}:'.encode() + v.res).hexdigest()
        ha2 = hashlib.md5(('REGISTER:sip:'+PROFILE.domain).encode()).hexdigest()
        expected = hashlib.md5(':'.join((ha1, self.nonce, auth['nc'], auth['cnonce'], 'auth', ha2)).encode()).hexdigest()
        self.case.assertEqual(auth['response'], expected)
        self.tested = True
        contact = sip.get(headers, 'contact')
        status = '403 Forbidden' if self.reject else '200 OK'
        reply = [f'SIP/2.0 {status}', *common, 'Contact: ' + contact + ';expires=600']
        self.pending.extend(self.packets.send(sip.serialize(reply), 6101, self.port, self.tx))

    def receive_esp(self, _):
        return self.pending.pop(0) if self.pending else None


class NativeTests(unittest.TestCase):
    def test_operator_ca_is_private_to_one_plmn_and_cannot_bypass_hostname(self):
        with TemporaryDirectory() as folder:
            path = Path(folder) / (PROFILE.plmn + '.pem')
            network = Network(self, ca_file=path)
            trace = Trace(1)
            with patch.object(ike, 'system_roots', side_effect=AssertionError):
                ike.Ike(network, trace, ca_dir=path.parent).connect(PROFILE, LabCard(), lambda _: None)
            self.assertIn('CA bundle', str(trace.events))
            other = PROFILE.host.replace('mnc001', 'mnc123')
            with patch.object(ike, 'system_roots', return_value=network.roots) as roots:
                ike.gateway_roots(other, path.parent, trace)
                roots.assert_called_once()
                path.rename(path.parent / 'mnc123.mcc001.pem')
                with self.assertRaises(VerificationError):
                    ike.verify_gateway({ike.CERT: [b'\x04'+network.cert]}, network.signed, other, path.parent)
                for bad in [b'', b'not a CA', x509.load_der_x509_certificate(network.cert).public_bytes(
                        serialization.Encoding.PEM)]:
                    path.write_bytes(bad)
                    with self.assertRaisesRegex(ProtocolError, 'operator CA'):
                        ike.gateway_roots(PROFILE.host, path.parent, trace)
                roots.assert_called_once()

    def test_supported_groups_and_bounded_invalid_ke(self):
        for group in (19, 20, 14):
            with self.subTest(group=group):
                network = Network(self, group=group)
                trace = Trace(1)
                client = ike.Ike(network, trace)
                client.initialize()
                self.assertEqual(network.offered, [19] if group == 19 else [19, group])
                self.assertEqual(client.keys.integrity, network.derived.integrity)
                self.assertIn(f'DH group {group}.', str(trace.events))
                self.assertIn('50333 and ePDG port 4500', str(trace.events))
        network = Network(self, group=1)
        with self.assertRaisesRegex(ProtocolError, 'group'):
            ike.Ike(network).initialize()
        self.assertEqual(network.offered, [19])
        def invalid(raw):
            new = 20 if len(calls) == 0 else 19
            calls.append(new)
            return ike.message(raw[:16], 34, 32, 0, [ike.notify(17, new.to_bytes(2))])
        calls = []
        network.request = invalid
        with self.assertRaisesRegex(ProtocolError, 'repeated'):
            ike.Ike(network).initialize()
        self.assertEqual(calls, [20, 19])

    def test_tunnel_registration_refresh_and_disconnect(self):
        network = Network(self)
        client = ike.Ike(network)
        stages = []
        with patch.object(ike, 'system_roots', return_value=network.roots):
            packets = client.connect(PROFILE, LabCard(), stages.append)
        self.assertEqual(stages, ['aka'])
        registrar = sip.Registrar(PROFILE, LabCard(), packets, network)
        registrar.register()
        self.assertTrue(network.tested)
        self.assertFalse(registrar.ready)
        self.assertTrue(registrar.registered)
        self.assertLess(registrar.refresh, registrar.expires)
        registrar.register(True)
        registrar.disconnect()
        self.assertFalse(registrar.registered)
        self.assertEqual(network.requests, ['REGISTER', 'REGISTER', 'SUBSCRIBE', 'REGISTER', 'SUBSCRIBE', 'REGISTER'])
        client.close()
        self.assertTrue(network.closed)

    def test_untrusted_certificate_stops_before_card_authentication(self):
        network = Network(self)
        with patch.object(ike, 'system_roots', return_value=certificates()[0]), self.assertRaises(VerificationError):
            ike.Ike(network).connect(PROFILE, LabCard(), lambda _: self.fail('unexpected AKA'))

    def test_aka_prf(self):
        # RFC 4186 Appendix A, common FIPS 186-2 PRF with RFC 4187.
        seed = bytes.fromhex('e576d5ca332e9930018bf1baee2763c795b3c712')
        self.assertEqual(eap._g(seed).hex(), '536e5ebc4465582aa6a8ec9986ebb62025af1942')
        prime, _ = eap.keys(b'0555444333222111', SIM, AUTN, b'WLAN')
        self.assertEqual(prime.hex(), '0324f2159820fd7a9392a7e11f3f01c758f066b53e928d4735a22d4587289cef')

    def test_bad_eap_mac_and_premature_success(self):
        trace = Trace(1)
        peer = eap.Peer(PROFILE, LabCard(), trace)
        with self.assertRaises(ProtocolError):
            peer.respond(challenge(bytes(16)))
        self.assertEqual([e['detail'] for e in trace.events], ['Challenge MAC verification failed.'])
        with self.assertRaises(ProtocolError):
            peer.respond(b'\3\4\0\4')

    def test_esp_authentication_window_and_reassembly(self):
        for key, auth in [(bytes(20), b''), (bytes(16), bytes(32))]:
            tx, rx = Esp(300, key, auth), Esp(300, key, auth)
            payload = token_bytes(3177)
            frames = list(Packets(LOCAL, PROXY, tx, None).send(payload, 2000, 5060))
            with self.assertRaises((InvalidTag, ProtocolError)):
                rx.open(frames[0][:-1] + bytes([frames[0][-1] ^ 1]))
            packets = Packets(PROXY, LOCAL, None, rx)
            self.assertIsNone(packets.receive(frames[-1]))
            self.assertIsNone(packets.receive(frames[0]))
            with self.assertRaises(ProtocolError):
                packets.receive(frames[0])
            self.assertEqual(packets.receive(frames[1]), (2000, 5060, payload))

    def test_prime_identity_negotiation_and_protected_result(self):
        peer = eap.Peer(PROFILE, LabCard())
        req = eap.packet(1, 1, bytes([50, 5, 0, 0]) + eap.attribute(10))
        response = peer.respond(req)
        self.assertIn(PROFILE.identity(True).encode(), response)
        mac, msk = eap.keys(PROFILE.identity(True).encode(), SIM, AUTN, b'WLAN')
        offer = eap.attribute(24, b'\0\2') + eap.attribute(24, b'\0\1')
        name = eap.attribute(23, b'\0\4WLAN')
        selection = peer.respond(challenge(mac, 50, 2, name + offer))
        self.assertEqual(selection[8:], eap.attribute(24, b'\0\1'))
        digest = hashlib.sha256(req+response).digest()
        final = name + eap.attribute(24, b'\0\1') + offer + eap.attribute(134, b'\0\0'+digest) + eap.attribute(135)
        reply = peer.respond(challenge(mac, 50, 3, final))
        self.assertIn(RES, reply)
        self.assertIn(digest, reply)
        with self.assertRaises(ProtocolError):
            peer.respond(b'\3\3\0\4')
        note = eap.packet(1, 4, bytes([50, 12, 0, 0]) + eap.attribute(12, b'\x80\0') + eap.attribute(11, bytes(18)))
        note = note[:-16] + hmac.digest(mac, note, 'sha256')[:16]
        self.assertEqual(peer.respond(note)[5], 12)
        self.assertIsNone(peer.respond(b'\3\4\0\4'))
        self.assertEqual(peer.msk, msk)

    def test_corrupt_fragment_is_not_buffered_and_order_is_independent(self):
        from struct import pack
        k = ike.Keys(token_bytes(16), bytes(32), bytes(32), token_bytes(256), ike.IKE[0])
        parts = ike.chain([(ike.IDR, b'test'), (ike.CERT, bytes(33))])

        def fragment(idx, data):
            pad = -(len(data)+1) % 16
            iv = token_bytes(16)
            encrypted = ike.cbc(k.cipher[1], iv, data + bytes(pad) + bytes([pad]), True)
            size = 8+16+len(encrypted)+k.tag
            packet = k.spis + pack('!4BII', 53, 32, 35, 32, 1, 28+size)
            packet += pack('!BBHHH', 36 if idx == 1 else 0, 0, size, idx, 2) + iv + encrypted
            return packet + hmac.digest(k.integrity[1], packet, 'sha256')[:k.tag]

        fragments = {}
        last = fragment(2, parts[5:])
        with self.assertRaises(ProtocolError):
            k.unprotect(1, last[:-1] + bytes([last[-1] ^ 1]), fragments)
        self.assertFalse(fragments)
        self.assertIsNone(k.unprotect(1, last, fragments))
        self.assertIsNone(k.unprotect(1, last, fragments))
        self.assertEqual(k.unprotect(1, fragment(1, parts[:5]), fragments), {36: [b'test'], 37: [bytes(33)]})

    def test_authenticated_peer_liveness(self):
        from unittest.mock import Mock
        client = ike.Ike(Mock())
        client.keys = ike.Keys(token_bytes(16), bytes(32), bytes(32), token_bytes(256), ike.IKE[1])
        client.probe_at = 0
        client.check_peer()
        request = client.link.send_ike.call_args.args[0]
        self.assertEqual(client.keys.unprotect(0, request), {})
        self.assertEqual(client.pending_probe, 1)
        client.control(client.keys.protect(1, ike.INFO, 32, 1, []))
        self.assertIsNone(client.pending_probe)
        client.probe_at = 0
        client.check_peer()
        client.probe_at = 0
        with self.assertRaisesRegex(ProtocolError, 'liveness'):
            client.check_peer()

    def test_reg_event_only_confirms_this_contact(self):
        registrar = sip.Registrar(PROFILE, LabCard(), Packets(LOCAL, PROXY, None, None), None)
        registrar.registered = True
        registrar.expires = 9999999999
        headers = {'subscription-state': ['active;expires=120']}

        def xml(port, state):
            return (f'<reginfo xmlns="urn:ietf:params:xml:ns:reginfo"><registration state="active">'
                    f'<contact state="{state}"><uri>sip:{LOCAL}:{port}</uri></contact></registration></reginfo>').encode()

        registrar.update_event(headers, xml(6001, 'active'))
        self.assertFalse(registrar.ready)
        registrar.update_event(headers, xml(registrar.security.server, 'active'))
        self.assertTrue(registrar.ready)
        registrar.update_event(headers, xml(registrar.security.server, 'terminated'))
        self.assertFalse(registrar.registered)

    def test_ims_trace_records_notify_types_without_data(self):
        trace = Trace(1)
        notices = [ike.notify(code, b'private data')[1] for code in (14, 16430)]
        with self.assertRaisesRegex(ProtocolError, 'NO_PROPOSAL_CHOSEN'):
            ike.notices({ike.NOTIFY: notices}, trace, 'IKE_SA_INIT')
        self.assertEqual([e['detail'] for e in trace.events],
                         ['Notify 14 (NO_PROPOSAL_CHOSEN)', 'Notify 16430 (IKEV2_FRAGMENTATION_SUPPORTED)'])
        with self.assertRaises(ProtocolError):
            ike.notices({ike.NOTIFY: [b'']}, trace, 'IKE_AUTH')
        trace.dns('private data')
        self.assertEqual(len(trace.events), 2)

    def test_ims_trace_reports_ike_timeout_and_card_status(self):
        from goipcore.ims.access import Access
        from goipcore.ims.uicc import Uicc
        from unittest.mock import Mock

        trace = Trace(3)
        card = Mock()
        card.transmit.return_value = b'private data\x69\x82'
        with self.assertRaises(ProtocolError):
            Uicc(card, lambda _: None, trace).send(b'', auth=True)
        self.assertEqual(trace.events[-1]['detail'], 'AUTHENTICATE returned SW 6982.')
        link = Access(PROFILE.host, lambda _: None, trace)
        link.deadline = 0
        with self.assertRaises(ProtocolError):
            link.response(ike.message(bytes(16), ike.INIT, 8, 0, [ike.notify(16430)]))
        self.assertIn('No matching ePDG response', trace.events[-1]['detail'])
        self.assertNotIn('private data', str(trace.events))

    def test_udp_encapsulation_and_destination(self):
        from goipcore.ims.access import Access
        from socket import AF_INET, SOCK_DGRAM
        from unittest.mock import Mock
        import socket

        network = Network(self)
        sock = Mock()
        incoming = []
        sock.getsockname.return_value = network.local

        def connect(endpoint):
            if endpoint[1] == 4500:
                network.natt()

        def dispatch(data):
            if network.mode == 'init':
                self.assertEqual(ike.header(data)[1], ike.INIT)
                incoming.append(network.request(data))
            elif data.startswith(bytes(4)):
                if ike.header(data[4:])[1] == ike.INFO:
                    network.send_ike(data[4:])
                else:
                    incoming.append(bytes(4)+network.request(data[4:]))
            else:
                network.send_esp(data)
                incoming.extend(network.pending)
                network.pending.clear()

        sock.connect.side_effect = connect
        sock.send.side_effect = dispatch
        sock.recv.side_effect = lambda _: incoming.pop(0)
        addresses = [(AF_INET, SOCK_DGRAM, 17, '', ('127.0.0.1', 500))]
        with patch.object(socket, 'getaddrinfo', return_value=addresses), patch.object(socket, 'socket', return_value=sock):
            with self.assertRaises(ProtocolError):
                with Access(PROFILE.host, lambda _: None):
                    self.fail('unexpected private endpoint')
            sock.connect.assert_not_called()
            addresses.append((AF_INET, SOCK_DGRAM, 17, '', ('192.0.0.9', 500)))
            with patch.object(ike, 'system_roots', return_value=network.roots), Access(PROFILE.host, lambda _: None) as link:
                client = ike.Ike(link)
                packets = client.connect(PROFILE, LabCard(), lambda _: None)
                registrar = sip.Registrar(PROFILE, LabCard(), packets, link)
                registrar.register()
                self.assertTrue(registrar.registered)
                self.assertEqual([x.args[0][1] for x in sock.connect.call_args_list], [500, 4500])
                client.close()
            sock.close.assert_called_once()

    def test_lost_register_response_is_not_replayed(self):
        network = Network(self)
        with patch.object(ike, 'system_roots', return_value=network.roots):
            packets = ike.Ike(network).connect(PROFILE, LabCard(), lambda _: None)
        registrar = sip.Registrar(PROFILE, LabCard(), packets, network)
        network.receive_esp = lambda _: None
        with self.assertRaisesRegex(ProtocolError, 'No response'):
            registrar.register()
        self.assertEqual(network.requests, ['REGISTER'])
        self.assertFalse(registrar.registered)
