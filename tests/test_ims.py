"""Synthetic ePDG and registrar. No real subscribers or external clients."""

from base64 import b64encode
from datetime import datetime, timedelta, timezone
from ipaddress import IPv4Address
from itertools import product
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
from goipcore.ims.equipment import EquipmentIdentity, requested_type
from goipcore.ims.esp import Esp, Packets
from goipcore.ims.initial_auth import AUTO, profile_order
from goipcore.ims.uicc import Profile, Vector
from goipcore.milenage import Milenage, xor
from tests.test_softsim import AMF, AUTN, CK, IK, KEY, OPC, RAND, RES, WATERMARK

PROFILE = Profile('001010123456789', '89010000000000000001', 2, '001010123456789@ims.mnc001.mcc001.3gppnetwork.org',
                  'sip:001010123456789@ims.mnc001.mcc001.3gppnetwork.org', 'ims.mnc001.mcc001.3gppnetwork.org')
SIM = Vector(RES, CK, IK)
LOCAL, PROXY = IPv4Address('10.0.0.2'), IPv4Address('10.0.0.3')


def device_request(kind=2):
    # Protocol ID 1, empty SPI, declared length 1 and no identity value (TS 24.302 table 8.2.9.2-1).
    return ike.NOTIFY, bytes.fromhex('01 00 a0 8d 00 01') + bytes([kind])


def initial_auth_replies():
    # Decisions from step18 VowifiSession.establishEapAndChild, before the first AKA challenge.
    failure = (ike.EAP, b'\x04\x01\0\4')
    identity = (ike.EAP, b'\x01\x01\0\5\x01')
    status = ike.notify(16396)
    return (
        ('syntax', [ike.notify(7)], 'NEXT'),
        ('syntax_data', [ike.notify(7, b'extra')], 'NEXT'),
        ('syntax_ike', [(ike.NOTIFY, b'\x01\0\0\7')], 'NEXT'),
        ('syntax_spi', [(ike.NOTIFY, b'\x01\x08\0\7abcdefghdata')], 'NEXT'),
        ('syntax_idr', [(ike.IDR, b'\x02\0\0\0test'), ike.notify(7)], 'NEXT'),
        ('syntax_vendor', [ike.notify(7), (43, b'test')], 'NEXT'),
        ('syntax_first', [ike.notify(7), ike.notify(36)], 'NEXT'),
        ('syntax_second', [ike.notify(36), ike.notify(7)], 'STOP'),
        ('syntax_status', [status, ike.notify(7), status], 'NEXT'),
        ('syntax_timer', [ike.notify(7), ike.notify(41041)], 'STOP'),
        ('timer_first', [ike.notify(41041, b'\1\x82'), ike.notify(24)], 'STOP'),
        ('syntax_identity', [ike.notify(7), device_request()], 'STOP'),
        ('identity_rejected', [device_request(), ike.notify(24)], 'STOP'),
        ('syntax_challenge', [ike.notify(7), (ike.EAP, challenge(bytes(16)))], 'NEXT'),
        ('auth_failed', [ike.notify(24)], 'NEXT'),
        ('auth_data', [ike.notify(24, b'extra')], 'NEXT'),
        ('failure', [failure], 'NEXT'),
        ('failure_9000', [failure, ike.notify(9000)], 'NEXT'),
        ('failure_9001', [ike.notify(9001), failure], 'NEXT'),
        ('failure_status', [status, failure], 'NEXT'),
        ('failure_device_request', [device_request(), failure], 'STOP'),
        ('device_request', [device_request(), identity], 'KEEP'),
        ('reserved_identity', [device_request(3), identity], 'STOP'),
        ('duplicate_identity', [device_request(), device_request(), identity], 'STOP'),
        ('empty', [], 'NEXT'),
        ('error_only', [ike.notify(9001)], 'STOP'),
        ('error_identity', [identity, ike.notify(9000)], 'STOP'),
        ('bad_length', [(ike.EAP, b'\4\1\0\5')], 'STOP'),
        ('bad_failure', [(ike.EAP, b'\4\1\0\5\0')], 'STOP'),
        ('bad_request', [(ike.EAP, b'\1\1\0\4')], 'STOP'),
        ('identity', [status, identity], 'KEEP'),
    )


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


def challenge(mac, method=23, ident=4, extra=b'', *, rand=RAND, autn=AUTN):
    attrs = eap.attribute(1, bytes(2)+rand) + eap.attribute(2, bytes(2)+autn)
    raw = eap.packet(1, ident, bytes([method, 1, 0, 0]) + attrs + extra + eap.attribute(11, bytes(18)))
    return raw[:-16] + hmac.digest(mac, raw, 'sha1' if method == 23 else 'sha256')[:16]


def vector2(offset=1):
    rand = bytes(range(offset-1, offset+15))
    crypto = Milenage(KEY, OPC, rand)
    res, ck, ik, ak, _ = crypto.response()
    sqn = (WATERMARK+offset).to_bytes(6)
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
    proxies = (PROXY,)
    remote_selector = ike.ANY
    ealg = 'aes-cbc'
    security_extension = ''
    # Keep the protected UDP fixture below 1301 bytes with the full Step18 headers.
    # TcpPeer exercises the longer qop=auth challenge and response.
    qop = ''

    def __init__(self, case, *, group=14, ca_file=None, variant=AUTO[0], early_auth=True):
        self.case = case
        self.variant = variant
        self.early_auth = early_auth
        self.tunnel_vector = RAND, AUTN, SIM
        self.registration_vector = vector2()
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
        self.device_request = None
        self.identity_round = False
        self.auth_requests = []
        self.contacts = []

    def __enter__(self):
        return self

    def __exit__(self, *_):
        pass

    def natt(self):
        self.mode = 'natt'

    def closing_replies(self):
        return ()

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
            sa = ike.one(parsed, ike.SA)
            groups = tuple(alg for kind, alg, _ in next(ike.proposals(sa))[3] if kind == 4)
            self.case.assertIn(groups, ((self.offered[-1],), ike.GROUPS))
            self.case.assertEqual(sa, ike.offers(groups=groups))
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
        self.auth_requests.append(items)
        if mid == 1:
            # Check the ordered payload chain decoded by the peer, including the CP position.
            order = [35] + ([36] if self.variant.idr else []) + ([38] if self.variant.certreq else [])
            self.case.assertEqual(list(items), order + [33, 44, 45, 47])
            self.case.assertEqual(ike.one(items, ike.CP), bytes.fromhex('01000000 00010000 00030000 00140000 00150000'))
            if self.variant.certreq:
                self.case.assertEqual(ike.one(items, ike.CERTREQ), b'\x04')
            self.identity = ike.one(items, ike.IDI)
            self.case.assertEqual(self.identity[4:], self.variant.identity(PROFILE))
            if self.variant.idr:
                self.case.assertEqual(ike.one(items, ike.IDR)[4:], b'ims')
            self.incoming = int.from_bytes(ike.one(items, ike.SA)[8:12])
            gateway = b'\x02\0\0\0' + PROFILE.host.encode()
            self.signed = k.signed(1, self.resp, gateway)
            alg = bytes.fromhex('0f300d06092a864886f70d01010b0500')
            sig = self.sign.sign(self.signed, padding.PKCS1v15(), hashes.SHA256())
            rand, autn, vector = self.tunnel_vector
            prime = self.variant.prime
            self.mac, self.msk = eap.keys(self.identity[4:], vector, autn, b'WLAN' if prime else None)
            result = [(ike.IDR, gateway)]
            if self.early_auth == 'method2':
                result.append((ike.AUTH, b'\x02\0\0\0' + bytes(32)))
            elif self.early_auth:
                result.extend([(ike.CERT, b'\4'+self.cert), (ike.AUTH, b'\x0e\0\0\0'+alg+sig)])
            extra = eap.attribute(23, b'\0\4WLAN') + eap.attribute(24, b'\0\1') if prime else b''
            if self.device_request:
                result.append(device_request(self.device_request))
            self.challenge = (ike.EAP, challenge(self.mac, 50 if prime else 23, extra=extra, rand=rand, autn=autn))
            result.append((ike.EAP, b'\x01\x03\0\5\x01') if self.identity_round else self.challenge)
            if self.denied_identity:
                result.append(ike.notify(41101))
        elif mid == 2 and self.identity_round:
            self.case.assertEqual(list(items), [ike.EAP])
            self.case.assertEqual(ike.one(items, ike.EAP)[4], 1)
            result = [self.challenge]
        elif mid == 2 + self.identity_round:
            packet = ike.one(items, 48)
            self.case.assertEqual(packet[12:20], self.tunnel_vector[2].res)
            digest = 'sha256' if self.variant.prime else 'sha1'
            self.case.assertEqual(packet[-16:], hmac.digest(self.mac, packet[:-16]+bytes(16), digest)[:16])
            result = [(48, b'\3\4\0\4')]
        else:
            self.case.assertEqual(ike.one(items, 39), k.proof(self.msk, k.signed(0, self.req, self.identity)))
            config = b'\2\0\0\0\0\1\0\4' + LOCAL.packed + b''.join(b'\0\x14\0\4' + ip.packed for ip in self.proxies)
            result = [(39, k.proof(self.msk, self.signed)), (33, ike.proposal(1, (901).to_bytes(4), ike.CHILD[0])),
                      (44, ike.ANY), (45, self.remote_selector), (47, config)]
            out, inc = k.child(self.incoming, 901, ike.CHILD[0])
            self.packets = Packets(PROXY, LOCAL, inc, out)
        return k.protect(1, 35, 32, mid, result)

    def send_esp(self, raw):
        protected = bool(self.requests)
        packet = self.packets.receive(raw, self.rx if protected else None)
        if packet is None:
            return
        self.request_data(*packet, protected)

    def request_data(self, src, dst, data, protected):
        start, headers, _ = sip.parse(data)
        method = start.split()[0]
        if method in ('REGISTER', 'SUBSCRIBE'):
            self.contacts.append(sip.get(headers, 'contact'))
        self.requests.append(method)
        if method == 'SUBSCRIBE':
            self.case.assertTrue(protected)
            self.subscription_request = start, headers
        if method != 'REGISTER':
            return
        common = [k+': '+sip.get(headers, k) for k in ('via', 'call-id', 'cseq', 'from', 'to')]
        rand, autn, v = self.registration_vector
        if not protected:
            self.case.assertEqual(dst, 5060)
            fields = dict(p.split('=') for p in sip.get(headers, 'security-client').split(',')[0].split(';')[1:])
            self.port = int(fields['port-s'])
            self.client = int(fields['port-c'])
            key = v.ck if self.ealg == 'aes-cbc' else b''
            self.tx = Esp(int(fields['spi-s']), key, v.ik+bytes(4), 'sha1')
            self.alternate = Esp(int(fields['spi-c']), key, v.ik+bytes(4), 'sha1')
            self.rx = Esp(2718, key, v.ik+bytes(4), 'sha1')
            self.nonce = b64encode(rand+autn).decode()
            reply = ['SIP/2.0 401 Unauthorized', *common,
                     f'WWW-Authenticate: Digest realm="{PROFILE.domain}",nonce="{self.nonce}",algorithm=AKAv1-MD5{self.qop}',
                     f'Security-Server: ipsec-3gpp;alg=hmac-sha-1-96;ealg={self.ealg};spi-c=3141;spi-s=2718;'
                     f'port-c=6101;port-s=6102{self.security_extension}']
            self.pending.extend(self.packets.send(sip.serialize(reply), 5060, src))
            return
        self.case.assertEqual(dst, 6102)
        auth = sip.challenge({'www-authenticate': headers['authorization']})
        ha1 = hashlib.md5(f'{PROFILE.impi}:{PROFILE.domain}:'.encode() + v.res).hexdigest()
        ha2 = hashlib.md5(('REGISTER:sip:'+PROFILE.domain).encode()).hexdigest()
        self.case.assertEqual(auth.get('qop'), 'auth' if self.qop else None)
        protection = (auth['nc'], auth['cnonce'], 'auth') if self.qop else ()
        expected = hashlib.md5(':'.join((ha1, self.nonce, *protection, ha2)).encode()).hexdigest()
        self.case.assertEqual(auth['response'], expected)
        self.tested = True
        contact = sip.get(headers, 'contact')
        status = '403 Forbidden' if self.reject else '200 OK'
        reply = [f'SIP/2.0 {status}', *common, 'Contact: ' + contact + ';expires=600']
        self.protected_reply(reply)

    def protected_reply(self, reply):
        self.pending.extend(self.packets.send(sip.serialize(reply), 6101, self.port, self.tx))

    def receive_esp(self, _):
        return self.pending.pop(0) if self.pending else None


class NativeTests(unittest.TestCase):
    def test_equipment_encoding_and_step18_instance(self):
        for digits, wire in (('123456789012345', '00090121436587092143f0'),
                             ('1234567890123456', '0009022143658709214365')):
            identity = EquipmentIdentity(digits)
            self.assertEqual(identity.notification_data().hex(), wire)
            self.assertEqual(identity.contact_parameter(), ';+sip.instance="<urn:gsma:imei:12345678-901234-0>"')
            self.assertNotIn(digits, repr(identity))
        for invalid in ('1'*14, '1'*17, '1'*14+'x', '１'*15):
            with self.assertRaises(ProtocolError):
                EquipmentIdentity(invalid)
        for invalid in (b'', b'\0\0\1', b'\0\2\1', b'\0\1\0', b'\0\1\3', b'\0\1\2\0'):
            with self.assertRaises(ProtocolError):
                requested_type(invalid)

    def test_41101_after_verified_challenge_and_sip_instance(self):
        from tests.test_ims_sip import TcpPeer
        for variant, kind, ask, digits in ((AUTO[2], 2, False, '1234567890123456'),
                                           (AUTO[2], 1, True, '123456789012345'),
                                           (AUTO[4], 1, True, '1234567890123456')):
            with self.subTest(variant=variant, kind=kind):
                identity = EquipmentIdentity(digits)
                network = TcpPeer(self)
                network.variant, network.early_auth = variant, False
                network.device_request, network.identity_round = kind, ask
                trace = Trace(1)
                client = ike.Ike(network, trace, equipment=identity)
                stages = []
                packets = client.connect(PROFILE, LabCard(), stages.append, variant)
                self.assertEqual(stages, ['aka'])
                self.assertEqual(list(network.auth_requests[-2]), [ike.EAP, ike.NOTIFY])
                self.assertEqual(network.auth_requests[-2][ike.NOTIFY],
                                 [ike.notify(41101, identity.notification_data())[1]])
                self.assertEqual(list(network.auth_requests[-1]), [ike.AUTH])
                self.assertEqual(ask, 'Wait for AKA' in str(trace.events))
                registrar = sip.Registrar(PROFILE, LabCard(), packets, network, trace, equipment=identity)
                registrar.register()
                registrar.register(True)
                registrar.disconnect()
                self.assertIn('SUBSCRIBE', network.requests)
                self.assertGreaterEqual(len(network.contacts), 4)
                for contact in network.contacts:
                    self.assertIn(identity.contact_parameter(), contact)
                self.assertNotIn(digits, str(trace.events))
                self.assertNotIn('urn:gsma:imei', str(trace.events))

    def test_41101_invalid_authentication_missing_identity_and_no_request(self):
        identity = EquipmentIdentity('123456789012345')
        for mode, reason in [('strict', 'Certificate authentication'), ('missing', 'Set the equipment'),
                             ('mac', 'network authentication failed'), ('unrequested', None)]:
            with self.subTest(mode=mode):
                network = Network(self, early_auth=False)
                network.device_request = None if mode == 'unrequested' else 1
                client = ike.Ike(network, equipment=None if mode == 'missing' else identity,
                                 responder_auth_mode='strict' if mode == 'strict' else 'interop')
                if mode == 'mac':
                    real = challenge
                    def broken(*args, **kw):
                        data = real(*args, **kw)
                        return data[:-1] + bytes([data[-1] ^ 1])
                    with patch(__name__+'.challenge', broken), self.assertRaisesRegex(ProtocolError, reason):
                        client.connect(PROFILE, LabCard(), lambda _: None)
                elif reason:
                    with self.assertRaisesRegex(ProtocolError, reason):
                        client.connect(PROFILE, LabCard(), lambda _: None)
                else:
                    client.connect(PROFILE, LabCard(), lambda _: None)
                self.assertEqual(len(network.auth_requests), 1 if reason else 3)
                self.assertFalse(any(ike.NOTIFY in items for items in network.auth_requests))

    def test_41101_after_tunnel_establishment_and_duplicate(self):
        identity = EquipmentIdentity('1234567890123456')
        network = Network(self, early_auth=False)
        client = ike.Ike(network, equipment=identity)
        client.connect(PROFILE, LabCard(), lambda _: None)
        packet = network.derived.protect(1, ike.INFO, 0, 0, [device_request()])
        sent = []
        network.send_ike = sent.append
        client.control(packet)
        client.control(packet)
        self.assertEqual(len(sent), 2)
        self.assertEqual(*sent)
        self.assertEqual(network.derived.unprotect(0, sent[0]),
                         {ike.NOTIFY: [ike.notify(41101, identity.notification_data())[1]]})

    def test_device_request_cannot_recover_terminal_failure_after_identity(self):
        for result_id, expected in ((3, ike.FatalIkeAuth), (8, ProtocolError)):
            network = Network(self, early_auth=False)
            network.device_request, network.identity_round = 1, True
            client = ike.Ike(network, Trace(1), equipment=EquipmentIdentity('123456789012345'))
            exchange = network.request

            def reject_after_identity(packet):
                reply = exchange(packet)
                if ike.header(packet)[3] != 2:
                    return reply
                failure = (ike.EAP, bytes([4, result_id, 0, 4]))
                return network.derived.protect(1, ike.IKE_AUTH, 32, 2, [ike.notify(9001), device_request(1), failure])

            stages = []
            with patch.object(network, 'request', reject_after_identity), self.assertRaises(ProtocolError) as caught:
                client.connect(PROFILE, LabCard(), stages.append)
            self.assertIs(type(caught.exception), expected)
            self.assertEqual(stages, [])
            self.assertEqual(list(network.auth_requests[1]), [ike.EAP])
            self.assertNotIn('Include IMEI', str(client.trace.events))

    def test_tunnel_details_keep_the_selected_proxy_first_and_only_usable_addresses(self):
        config = b'\x02\0\0\0'
        for tag, address in [(1, '192.0.2.1'), (20, '192.0.2.2'), (3, '192.0.2.3'), (20, '192.0.2.4'),
                             (3, '192.0.2.3'), (3, '127.0.0.1'), (20, '0.0.0.0'), (9, '192.0.2.5')]:
            config += bytes([0, tag, 0, 4]) + IPv4Address(address).packed
        result = ike.configuration_addresses(config)
        self.assertEqual({tag: list(map(str, ips)) for tag, ips in result.items()},
                         {1: ['192.0.2.1'], 3: ['192.0.2.3'], 20: ['192.0.2.2', '192.0.2.4']})
        self.assertEqual(ike.configuration_addresses(config + b'\x00\x03\x00\x04'), result)
        with self.assertRaises(ProtocolError):
            ike.configuration_addresses(config[:12])

    def test_step18_folded_sip_challenge_and_udp_boundary(self):
        # SelfTest's folded 401 with synthetic values and excess bytes after Content-Length.
        data = (b'SIP/2.0 401 Unauthorized\r\nv: SIP/2.0/UDP 192.0.2.1:5060\r\ni: call\r\n'
                b'WWW-Authenticate: Digest realm="ims.example",\r\n   nonce="test",\r\n'
                b'\talgorithm=AKAv1-MD5,\r\n   qop="auth"\r\n'
                b'Security-Server: ipsec-3gpp; q=0.1; alg=hmac-sha-1-96; ealg=null; '
                b'spi-c=3101; spi-s=3102; port-c=5066; port-s=5067\r\n'
                b'Content-Length: 0\r\n\r\nv=0\r\na=bogus:must-not-be-header\r\n')
        _, headers, body = sip.parse(data)
        self.assertEqual(body, b'')
        self.assertEqual(set(headers), {'via', 'call-id', 'www-authenticate', 'security-server', 'content-length'})
        self.assertEqual(sip.challenge(headers), dict(realm='ims.example', nonce='test', algorithm='AKAv1-MD5', qop='auth'))
        security = sip.Security()
        security.choose(headers)
        self.assertEqual((security.pc, security.ps, security.aes), (5066, 5067, False))

    def test_compact_headers_and_message_length(self):
        start = b'SIP/2.0 200 OK\r\nm: <sip:a@example.test>\r\n'
        _, headers, body = sip.parse(start + b'L: 003\r\n\r\nabcde')
        self.assertEqual(sip.get(headers, 'contact'), '<sip:a@example.test>')
        self.assertEqual(body, b'abc')
        self.assertEqual(sip.parse(start + b'\r\nabcde')[2], b'abcde')
        for field in (b'l: 6', b'l: -1', b'l: +1', b'l: 1_0', b'l: 0\r\nContent-Length: 0'):
            with self.subTest(field=field), self.assertRaises(ProtocolError):
                sip.parse(start + field + b'\r\n\r\nabcde')

    def test_step18_initial_auth_wire_vectors(self):
        # IkeV2.buildMessage from the step18 JAR, without its 28-byte header.
        # The input is the synthetic PROFILE above and a fixed inbound ESP SPI.
        expected = (
            ('repoReference', 337, '75553fe4286e5be88799495fdc8b8d490eae58ffd587f831d1af4dd5a7aab1eb'),
            ('repoReferenceNoCert', 332, '1ee6f0223889813057fa82315d79192becd85cc95451a28bc04b2033f7af06cc'),
            ('epcNoCert', 333, 'e6f44fc2a7602c66042da87e35e20e669aa434d0e4ebe1d58e244743fa3b52f9'),
            ('epcDefaultApn', 322, 'b5a6cdf348ddaea3e142b6aa36f9bb80815b613422ebf6eb4902ed3aa16c0da6'),
            ('epcAkaPrime', 333, '5e1dbe78c3b2f44b55508ef962fd90d60129c9d5e1fafb91e391002fac12f58f'),
            ('epcAkaPrimeDefaultApn', 322, 'a852ddbf79aa6f292e923049cf1ce258621c87fc4f2c7977ffd569a625cf9665'),
            ('epcCert', 338, '8330356b02e16d3ae4f016029d2118f7946ac39997c67f0c1a68d14e51c24395'),
            ('legacyNoCert', 330, '2e559ebb527ec73e754a2be3486d0b1ccdd69c3ddca05dc37e688b0811000acc'),
            ('legacy', 335, 'b86db327ca64fcee2f688cc44cc8fd641e37c275d15835345b7baa5180686ee4'),
        )
        for variant, (name, length, digest) in zip(AUTO, expected, strict=True):
            with self.subTest(profile=name):
                self.assertEqual(variant.name, name)
                items = ike.initial_request(PROFILE, 0x10203040, variant)
                self.assertEqual(items[0][0], ike.IDI)
                data = ike.chain(items)
                self.assertEqual((len(data), hashlib.sha256(data).hexdigest()), (length, digest))

    def test_auto_prefers_only_a_recognized_profile_and_keeps_each_variant_once(self):
        self.assertEqual(profile_order(AUTO[5].name), (AUTO[5],) + AUTO[:5] + AUTO[6:])
        self.assertEqual(profile_order('unknown'), AUTO)
        self.assertEqual(profile_order(None), AUTO)

    def test_eap_identity_follows_initial_nai_until_permanent_request(self):
        # step18 EapAka / EapAkaPrime.buildIdentityResponse for EAP identifier 2.
        responses = {
            (23, False): '340731d20833ce69d671eeda7480389fa775606f0eda04bde3eca1296b45ab0c',
            (23, True): '4f12023039b5de625acdda11bb1a4b50b4a919af16db355afc500b032935ecff',
            (50, False): '6d85bf5e9ba2f3bbb1da3dc3570e72fcac785f7c3350c25868947b47c0c832c6',
        }
        for variant in AUTO:
            with self.subTest(profile=variant.name):
                initial = variant.identity(PROFILE)
                peer = eap.Peer(PROFILE, LabCard(), initial_identity=initial, wlan=variant.wlan)
                self.assertEqual(peer.respond(eap.packet(1, 1, b'\1')), eap.packet(2, 1, b'\1'+initial))
                method = 50 if variant.prime else 23
                req = eap.packet(1, 2, bytes([method, 5, 0, 0]) + eap.attribute(10))
                permanent = PROFILE.identity(variant.prime, wlan=variant.wlan).encode()
                reply = peer.respond(req)
                self.assertIn(permanent, reply)
                self.assertEqual(hashlib.sha256(reply).hexdigest(), responses[method, variant.wlan])
                self.assertEqual(peer.identity, permanent)

    def test_no_certreq_still_requires_a_trusted_gateway(self):
        network = Network(self, variant=AUTO[1])
        with patch.object(ike, 'system_roots', return_value=certificates()[0]), self.assertRaises(VerificationError):
            ike.Ike(network).connect(PROFILE, LabCard(), lambda _: self.fail('unexpected AKA'), AUTO[1])

    def test_strict_profile_explains_idr_and_eap_without_responder_auth(self):
        from unittest.mock import Mock

        trace, card = Trace(1), Mock()
        network = Network(self, group=14, variant=AUTO[2], early_auth=False)
        client = ike.Ike(network, trace, responder_auth_mode='STRICT_3GPP')
        with self.assertRaisesRegex(ProtocolError, 'IDr and EAP without CERT or AUTH'):
            client.connect(PROFILE, card, lambda _: self.fail('unexpected AKA'), AUTO[2])
        client.close()
        card.authenticate.assert_not_called()
        self.assertTrue(network.closed)
        details = str(trace.events)
        self.assertIn('Response payload types · IDr, EAP', details)
        self.assertIn('Request · Challenge', details)
        self.assertIn('Certificate authentication requires', details)
        self.assertNotIn(PROFILE.imsi, details)

    def test_step18_deferred_authentication_across_all_profiles(self):
        for variant, early in product(AUTO, (False, 'method2')):
            with self.subTest(profile=variant.name, early=early):
                trace = Trace(1)
                network = Network(self, variant=variant, early_auth=early)
                client = ike.Ike(network, trace)
                client.connect(PROFILE, LabCard(), lambda _: None, variant)
                self.assertIsNotNone(client.packets)
                log = str(trace.events)
                self.assertIn('INTEROP_DEFERRED_EAP_MSK', log)
                self.assertNotIn('Verified the ePDG certificate', log)
                self.assertLess(log.index('Final ePDG AUTH pending.'), log.index('Accepted EAP Success.'))
                self.assertLess(log.index('Accepted EAP Success.'), log.index('Verified final authentication.'))
                self.assertNotIn(network.msk.hex(), log.lower())

    def test_strict_requires_a_certificate_signature_before_eap(self):
        network = Network(self, early_auth='method2')
        with self.assertRaisesRegex(ProtocolError, 'AUTH method 2'):
            ike.Ike(network, responder_auth_mode='strict').connect(PROFILE, LabCard(), lambda _: self.fail())
        network = Network(self)
        with patch.object(ike, 'system_roots', return_value=network.roots):
            client = ike.Ike(network, responder_auth_mode='strict')
            self.assertIsNotNone(client.connect(PROFILE, LabCard(), lambda _: None))

    def test_deferred_requires_a_real_aka_exchange(self):
        for invalid in (b'\x03\1\0\4', challenge(bytes(16))):
            with self.subTest(code=invalid[0]), patch(f'{__name__}.challenge', return_value=invalid):
                network = Network(self, early_auth=False)
                client = ike.Ike(network)
                with self.assertRaises(ProtocolError):
                    client.connect(PROFILE, LabCard(), lambda _: None)
                self.assertIsNone(client.packets)
                self.assertFalse(network.requests)

    def test_incomplete_early_responder_cannot_use_deferred_auth(self):
        identity = (ike.IDR, b'\x02\0\0\0gateway.example')
        request = (ike.EAP, b'\1\1\0\5\1')
        network = Network(self)
        for payloads in ([request], [identity], [identity, identity, request],
                         [identity, (ike.AUTH, b'\x02'), request],
                         [identity, (ike.AUTH, b'\x0e\0\0\0signature'), request]):
            with self.subTest(kinds=[p[0] for p in payloads]):
                client = ike.Ike(network)

                def answer(raw):
                    if ike.header(raw)[1] == ike.INIT:
                        return Network.request(network, raw)
                    return network.derived.protect(1, ike.IKE_AUTH, 32, 1, payloads)

                network.request = answer
                with self.assertRaises(ProtocolError):
                    client.connect(PROFILE, LabCard(), lambda _: self.fail('unexpected AKA'))
                self.assertIsNone(client.packets)

    def test_repeated_idr_and_reserved_auth_octets_match_step18(self):
        network = Network(self, early_auth=False)
        client = ike.Ike(network)

        def answer(raw):
            output = Network.request(network, raw)
            if ike.header(raw)[-1] != 3:
                return output
            keys = network.derived
            items = keys.unprotect(1, output)
            auth = ike.one(items, ike.AUTH)
            items[ike.AUTH] = [auth[:1] + b'\1\2\3' + auth[4:]]
            items[ike.IDR] = [b'\x02\0\0\0' + PROFILE.host.encode()]
            return keys.protect(1, ike.IKE_AUTH, 32, 3, [(k, v[0]) for k, v in items.items()])

        network.request = answer
        self.assertIsNotNone(client.connect(PROFILE, LabCard(), lambda _: None))

    def test_final_auth_requires_proof_for_the_original_responder(self):
        cases = ('missing', 'changed_idr', 'wrong_method', 'wrong_proof')
        for case, early in product(cases, (True, False, 'method2')):
            with self.subTest(case=case, early=early):
                trace, network = Trace(1), Network(self, early_auth=early)
                client = ike.Ike(network, trace)

                def request(raw):
                    answer = Network.request(network, raw)
                    if ike.header(raw)[-1] != 3:
                        return answer
                    keys = network.derived
                    payloads = keys.unprotect(1, answer)
                    auth = ike.one(payloads, ike.AUTH)
                    if case == 'missing':
                        del payloads[ike.AUTH]
                    elif case == 'changed_idr':
                        payloads[ike.IDR] = [b'\x02\0\0\0another.example']
                    elif case == 'wrong_method':
                        payloads[ike.AUTH] = [b'\x01' + auth[1:]]
                    else:
                        payloads[ike.AUTH] = [auth[:-1] + bytes([auth[-1] ^ 1])]
                    return keys.protect(1, ike.IKE_AUTH, 32, 3, [(k, v[0]) for k, v in payloads.items()])

                network.request = request
                with patch.object(ike, 'system_roots', return_value=network.roots), self.assertRaises(ProtocolError):
                    client.connect(PROFILE, LabCard(), lambda _: None)
                self.assertIn('Accepted EAP Success.', str(trace.events))
                self.assertNotIn('Verified final authentication.', str(trace.events))
                self.assertIsNone(client.packets)
                self.assertFalse(network.requests)

    def test_signed_first_eap_failure_checks_trust_before_changing_profile(self):
        network = Network(self)
        with patch(f'{__name__}.challenge', return_value=b'\4\1\0\4'):
            for trusted in (True, False):
                with self.subTest(trusted=trusted):
                    roots = network.roots if trusted else certificates()[0]
                    client = ike.Ike(network)
                    with patch.object(ike, 'system_roots', return_value=roots), \
                            self.assertRaises(ike.ProfileRejected if trusted else VerificationError):
                        client.connect(PROFILE, LabCard(), lambda _: self.fail('unexpected AKA'))

    def test_direct_aka_and_prime_challenges_use_the_initial_nai(self):
        for variant in AUTO:
            with self.subTest(profile=variant.name):
                nai = variant.identity(PROFILE)
                peer = eap.Peer(PROFILE, LabCard(), initial_identity=nai, wlan=variant.wlan)
                mac, msk = eap.keys(nai, SIM, AUTN, b'WLAN' if variant.prime else None)
                extra = eap.attribute(23, b'\0\4WLAN') + eap.attribute(24, b'\0\1') if variant.prime else b''
                response = peer.respond(challenge(mac, 50 if variant.prime else 23, extra=extra))
                self.assertIn(RES, response)
                self.assertEqual(peer.msk, msk)

    def test_step18_first_auth_decisions(self):
        network = Network(self)
        client = ike.Ike(network)
        client.initialize()
        for case, payloads, expected in initial_auth_replies():
            with self.subTest(case=case):
                client.keys, client.outgoing = network.derived, 1
                answer = network.derived.protect(1, ike.IKE_AUTH, 32, 1, payloads)
                with patch.object(network, 'request', return_value=answer):
                    if expected == 'KEEP':
                        self.assertEqual(ike.one(client.exchange([]), ike.EAP), payloads[-1][1])
                    else:
                        with self.assertRaises(ProtocolError) as caught:
                            client.exchange([])
                        self.assertEqual(isinstance(caught.exception, ike.ProfileRejected), expected == 'NEXT')

    def test_only_protected_first_reply_can_change_profile(self):
        network = Network(self)
        client = ike.Ike(network)
        client.initialize()
        for mid, payloads in (
                (1, [ike.notify(41101)]), (1, [ike.notify(41041)]),
                (1, [(ike.NOTIFY, b'\x01\x08\0\7short')]),
                (2, [ike.notify(7)]), (2, [ike.notify(24)]),
                (2, [ike.notify(9001), (ike.EAP, b'\4\1\0\4')])):
            with self.subTest(mid=mid, payloads=payloads):
                client.keys, client.outgoing = network.derived, mid
                answer = network.derived.protect(1, ike.IKE_AUTH, 32, mid, payloads)
                with patch.object(network, 'request', return_value=answer), self.assertRaises(ProtocolError) as caught:
                    client.exchange([])
                self.assertNotIsInstance(caught.exception, ike.ProfileRejected)
        client.keys, client.outgoing = network.derived, 1
        answer = network.derived.protect(1, ike.IKE_AUTH, 32, 1, [ike.notify(7)])
        corrupt = answer[:-1] + bytes([answer[-1] ^ 1])
        with patch.object(network, 'request', return_value=corrupt), self.assertRaises(ProtocolError) as caught:
            client.exchange([])
        self.assertNotIsInstance(caught.exception, ike.ProfileRejected)

    def test_notify_seven_with_unverifiable_auth_cannot_change_profile(self):
        network = Network(self)
        client = ike.Ike(network)
        client.initialize()
        items = [ike.notify(7), (ike.IDR, b'\x02\0\0\0' + PROFILE.host.encode()),
                 (ike.AUTH, b'\x02\0\0\0' + bytes(32))]
        answer = network.derived.protect(1, ike.IKE_AUTH, 32, 1, items)
        with patch.object(network, 'request', return_value=answer), \
                self.assertRaisesRegex(ProtocolError, 'Missing ePDG certificate') as caught:
            client.exchange([], profile=PROFILE)
        self.assertNotIsInstance(caught.exception, ike.ProfileRejected)
        self.assertIsNone(client.keys)

    def test_fatal_first_auth_reply_stops_before_eap_without_delete(self):
        from unittest.mock import Mock

        for code in (7, 1, 24):
            with self.subTest(code=code):
                trace, network, card = Trace(1), Network(self, group=19), Mock()
                client = ike.Ike(network, trace)
                initial = network.request
                requests = []

                def reject(raw):
                    _, exchange, _, mid = ike.header(raw)
                    if exchange == ike.INIT:
                        return initial(raw)
                    requests.append(mid)
                    return network.derived.protect(1, ike.IKE_AUTH, 32, mid, [ike.notify(code)])

                network.request = reject
                network.send_ike = Mock()
                with self.assertRaisesRegex(ProtocolError, f'IKE_AUTH Notify {code} '):
                    client.connect(PROFILE, card, lambda _: self.fail('unexpected EAP'))
                client.close()
                self.assertEqual(network.offered, [14, 19])
                self.assertEqual(requests, [1])
                card.authenticate.assert_not_called()
                network.send_ike.assert_not_called()
                details = str(trace.events)
                self.assertIn('IDi, IDr, CERTREQ, SA, TSi, TSr, CP', details)
                self.assertNotIn(PROFILE.imsi, details)
                self.assertNotIn('Sent DELETE', details)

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

    def test_step18_init_offer_then_new_sa_after_rejection(self):
        from unittest.mock import Mock

        # IkeV2.ikeInitProposalSets().get(0).saPayload() from the step18 Java 17 release.
        reference = bytes.fromhex(
            '0200002c010100040300000c0100000c800e00800300000802000005030000080300000c000000080400000e'
            '0000002c020100040300000c0100000c800e008003000008020000020300000803000002000000080400000e')
        trace = Trace(1)
        network = Network(self, group=19)
        network.retry_proposal = Mock()
        original = network.request
        initial = []
        card = Mock(wraps=LabCard())

        def reply(raw):
            kind, exchange, _, _ = ike.header(raw)
            if exchange == ike.INIT:
                body = ike.parse(kind, raw[28:])
                initial.append((raw[:8], body))
                if len(initial) == 1:
                    return ike.message(raw[:16], exchange, 32, 0, [ike.notify(ike.COOKIE, b'private')])
                if len(initial) == 2:
                    return ike.message(raw[:16], exchange, 32, 0,
                                       [ike.notify(16430), ike.notify(14), (ike.VENDOR_ID, b'opaque')])
            return original(raw)

        network.request = reply
        client = ike.Ike(network, trace)
        with patch.object(ike, 'system_roots', return_value=network.roots):
            client.connect(PROFILE, card, lambda _: None)
        self.assertEqual(len(initial), 3)
        one, cookie, other = initial
        self.assertEqual(ike.one(one[1], ike.SA), reference)
        self.assertEqual(ike.one(cookie[1], ike.SA), reference)
        self.assertEqual(one[0], cookie[0])
        self.assertNotEqual(one[0], other[0])
        for field in (ike.KE, ike.NONCE):
            self.assertEqual(one[1][field], cookie[1][field])
            self.assertNotEqual(cookie[1][field], other[1][field])
        self.assertEqual(ike.one(other[1], ike.SA), ike.offers(groups=(19,)))
        self.assertNotIn(ike.notify(ike.COOKIE, b'private')[1], other[1][ike.NOTIFY])
        self.assertEqual(client.initial_group, 19)
        network.retry_proposal.assert_called_once_with()
        card.authenticate.assert_called_once()
        report = str(trace.events)
        self.assertIn('Notify 14 rejected the proposal set', report)
        self.assertIn('PRF-HMAC-SHA-256 · HMAC-SHA-256-128 · DH 14 (MODP-2048)', report)
        self.assertIn('PRF-HMAC-SHA-1 · HMAC-SHA-1-96 · DH 19 (ECP-256)', report)
        self.assertNotIn('private', report)
        self.assertNotIn('opaque', report)

    def test_no_proposal_retries_only_standalone_init_error(self):
        from unittest.mock import Mock

        rejected = ike.notify(14)
        for items in ([rejected, rejected], [rejected, ike.notify(7)], [rejected, ike.notify(41041)],
                      [rejected, ike.notify(41101)], [rejected, ike.notify(17, b'\x00\x13')],
                      [rejected, ike.notify(ike.COOKIE, b'cookie')], [rejected, (ike.SA, b'bad')],
                      [(ike.NOTIFY, bytes.fromhex('0101000e11'))], [ike.notify(14, b'unexpected')]):
            with self.subTest(items=items):
                link = Mock(local=Network.local, remote=Network.remote)
                link.request.side_effect = lambda raw: ike.message(raw[:16], ike.INIT, 32, 0, items)
                with self.assertRaises(ProtocolError) as error:
                    ike.Ike(link).initialize()
                self.assertNotIsInstance(error.exception, ike.InitProposalRejected)
                link.request.assert_called_once()
                link.retry_proposal.assert_not_called()
        with self.assertRaises(ProtocolError) as error:
            ike.notices({ike.NOTIFY: [rejected[1]]}, Trace(1), 'IKE_AUTH', initial=True)
        self.assertNotIsInstance(error.exception, (ike.InitProposalRejected, ike.ProfileRejected))

    def test_init_hints_and_rejections_share_the_per_address_budget(self):
        from unittest.mock import Mock

        link = Mock(local=Network.local, remote=Network.remote)
        replies = iter([ike.notify(17, b'\x00\x0e'), ike.notify(14), ike.notify(14)])
        link.request.side_effect = lambda raw: ike.message(raw[:16], ike.INIT, 32, 0, [next(replies)])
        with self.assertRaises(ike.InitProposalRejected):
            ike.Ike(link, preferred_group=20).initialize()
        requests = [call.args[0] for call in link.request.call_args_list]
        self.assertEqual(requests[0][:8], requests[1][:8])
        self.assertNotEqual(requests[1][:8], requests[2][:8])
        for raw, group, offered in zip(requests, (20, 14, 19), ((20,), (14, 19, 20), (19,)), strict=True):
            parsed = ike.parse(ike.header(raw)[0], raw[28:])
            self.assertEqual(int.from_bytes(ike.one(parsed, ike.KE)[:2]), group)
            self.assertEqual(ike.one(parsed, ike.SA), ike.offers(groups=offered))
        link.retry_proposal.assert_called_once_with()

    def test_supported_groups_and_bounded_invalid_ke(self):
        for group in (19, 20, 14):
            with self.subTest(group=group):
                network = Network(self, group=group)
                trace = Trace(1)
                client = ike.Ike(network, trace)
                client.initialize()
                self.assertEqual(network.offered, [14] if group == 14 else [14, group])
                self.assertEqual(client.keys.integrity, network.derived.integrity)
                self.assertIn(f'DH group {group}.', str(trace.events))
                self.assertIn('50333 and ePDG port 4500', str(trace.events))
        network = Network(self, group=1)
        with self.assertRaisesRegex(ProtocolError, 'group'):
            ike.Ike(network).initialize()
        self.assertEqual(network.offered, [14])
        def invalid(raw):
            new = 20 if len(calls) == 0 else 14
            calls.append(new)
            return ike.message(raw[:16], 34, 32, 0, [ike.notify(17, new.to_bytes(2))])
        calls = []
        network.request = invalid
        with self.assertRaisesRegex(ProtocolError, 'repeated'):
            ike.Ike(network).initialize()
        self.assertEqual(calls, [20, 14])

    def test_init_hint_with_vendor_ids_status_and_nonzero_protocol(self):
        network = Network(self, group=19)
        original = network.request
        requests = []
        def reply(raw):
            requests.append(raw)
            response = original(raw)
            if len(requests) == 1:
                # The Protocol ID has no meaning when SPI Size is zero.
                return ike.message(raw[:8]+bytes(8), ike.INIT, 32, 0, [
                    (43, b'private-vendor'), ike.notify(16430), (43, b'other-vendor'),
                    (ike.NOTIFY, bytes.fromhex('010000110013')), ike.notify(50000, b'private-data')])
            return response
        network.request = reply
        trace = Trace(1)
        client = ike.Ike(network, trace)
        client.initialize()
        self.assertEqual(network.offered, [14, 19])
        self.assertEqual(client.initial_group, 19)
        self.assertEqual(client.init, requests[-1])
        self.assertEqual(requests[0][:16], requests[1][:16])
        for raw, groups in zip(requests, ((14,), (14, 19, 20)), strict=True):
            parsed = ike.parse(ike.header(raw)[0], raw[28:])
            self.assertEqual(ike.one(parsed, ike.SA), ike.offers(groups=groups))
        log = str(trace.events)
        self.assertIn('Payload types · Vendor ID, Notify, Vendor ID, Notify, Notify', log)
        self.assertIn('Protocol ID 1, SPI 0 bytes, data 2 bytes. Requested DH group 19.', log)
        self.assertNotIn('private-', log)

    def test_init_cookie_can_be_replaced_once_after_group_change(self):
        network = Network(self, group=20)
        original = network.request
        replies = [ike.notify(16390, b'first-private'), ike.notify(17, b'\x00\x14'),
                   ike.notify(16390, b'second-private')]
        cookies = []
        def reply(raw):
            request = ike.parse(ike.header(raw)[0], raw[28:])
            cookies.append([b[4:] for b in request[ike.NOTIFY] if b[2:4] == b'\x40\x06'])
            if replies:
                return ike.message(raw[:16], ike.INIT, 32, 0, [replies.pop(0), (43, b'private')])
            return original(raw)
        network.request = reply
        trace = Trace(1)
        ike.Ike(network, trace).initialize()
        self.assertEqual(cookies, [[], [b'first-private'], [b'first-private'], [b'second-private']])
        self.assertNotIn('private', str(trace.events))

    def test_bad_or_ambiguous_init_hints_stop_before_authentication(self):
        hint = ike.notify(17, b'\x00\x0e')
        cookie = ike.notify(16390, b'private')
        for reply, count in (([hint, hint], 1), ([hint, cookie], 1), ([hint, ike.notify(7)], 1),
                             ([ike.notify(41041), hint], 1), ([hint, (ike.SA, b'private')], 1),
                             ([hint, (ike.KE, b'private')], 1), ([ike.notify(17)], 1),
                             ([ike.notify(17, b'private')], 1), ([cookie], 2),
                             ([(ike.NOTIFY, bytes.fromhex('01010011ff000e'))], 1),
                             ([(ike.NOTIFY, bytes.fromhex('01040011ff'))], 1)):
            with self.subTest(reply=reply):
                network = Network(self)
                calls = []
                def reject(raw):
                    calls.append(raw)
                    self.assertLessEqual(len(calls), count)
                    return ike.message(raw[:16], ike.INIT, 32, 0, reply)
                network.request = reject
                trace = Trace(1)
                with self.assertRaises(ProtocolError):
                    ike.Ike(network, trace).initialize()
                self.assertEqual(len(calls), count)
                self.assertNotIn('private', str(trace.events))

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

    def test_step18_challenge_responses_and_diagnostics(self):
        from unittest.mock import Mock

        # Aggregate of 52 step18 buildChallengeResponse outputs, checked independently
        # by forensicValidateChallengeResponse. All inputs are synthetic.
        replies = hashlib.sha256()
        identity = AUTO[2].identity(PROFILE)
        for size, check, result in product(range(4, 17), (False, True), (False, True)):
            vector = Vector(bytes([25]) * size, bytes([4]) * 16, bytes([3]) * 16)
            card = Mock()
            card.authenticate.return_value = vector
            trace = Trace(1)
            peer = eap.Peer(PROFILE, card, trace, initial_identity=identity)
            mac, _ = eap.keys(identity, vector, AUTN)
            extra = eap.attribute(134) * check + eap.attribute(135) * result
            reply = peer.respond(challenge(mac, ident=42, extra=extra))
            replies.update(reply)
            details = str(trace.events)
            self.assertIn(f'AT_RES {size * 8} bits · Match OK', details)
            self.assertIn('AT_MAC self-check OK · AOSP layout OK', details)
            self.assertIn('AT_CHECKCODE empty' if check else 'AT_CHECKCODE absent', details)
            self.assertIn('AT_RESULT_IND yes' if result else 'AT_RESULT_IND no', details)
            for private in (vector.res, mac, reply, peer.msk, RAND, AUTN):
                self.assertNotIn(private.hex(), details.lower())
        self.assertEqual(replies.hexdigest(), 'c510fde6bb580b636fd6090d0be9ce07400399be7189e9a1f8e530b88261c38b')

    def test_bad_local_response_never_reaches_the_ike_transport(self):
        original = eap.packet

        def malformed(code, ident, body):
            output = original(code, ident, body)
            if code == 2:
                return output[:12] + bytes([output[12] ^ 1]) + output[13:]
            return output

        network = Network(self, early_auth=False)
        trace = Trace(1)
        client = ike.Ike(network, trace)
        with patch.object(eap, 'packet', side_effect=malformed), self.assertRaisesRegex(ProtocolError, 'self-check'):
            client.connect(PROFILE, LabCard(), lambda _: None)
        self.assertIn('Match FAILED', str(trace.events))
        self.assertNotIn('Send request 2.', str(trace.events))
        self.assertIsNone(client.packets)
        self.assertFalse(network.requests)

    def test_challenge_warning_is_diagnostic_and_does_not_change_the_deadline(self):
        trace = Trace(1)
        trace.challenge_ready(1_000_000_000)
        self.assertNotIn('Warning', str(trace.events))
        network = Network(self, early_auth=False)
        client = ike.Ike(network, trace)
        now = 0

        def stage(name):
            nonlocal now
            now += 3_198_000_000

        with patch.object(ike, 'monotonic_ns', side_effect=lambda: now):
            self.assertIsNotNone(client.connect(PROFILE, LabCard(), stage))
        details = str(trace.events)
        self.assertIn('Challenge response ready in 3198 ms.', details)
        self.assertEqual(details.count('exceeded 1000 ms'), 1)
        self.assertIn('Verified final authentication.', details)

    def test_aka_notification_code_keeps_its_verification_status(self):
        trace = Trace(1)
        peer = eap.Peer(PROFILE, LabCard(), trace)
        with self.assertRaises(ProtocolError):
            peer.respond(eap.packet(1, 1, bytes([23, 12, 0, 0]) + eap.attribute(12, b'\x40\0')))
        self.assertIn('Unverified · AT_NOTIFICATION 16384', str(trace.events))
        peer = eap.Peer(PROFILE, LabCard(), trace)
        mac, _ = eap.keys(peer.identity, SIM, AUTN)
        peer.respond(challenge(mac))
        note = eap.packet(1, 5, bytes([23, 12, 0, 0]) + eap.attribute(12, b'\4\7') + eap.attribute(11, bytes(18)))
        with self.assertRaises(ProtocolError):
            peer.respond(note[:-16] + hmac.digest(mac, note, 'sha1')[:16])
        self.assertIn('Verified MAC · AT_NOTIFICATION 1031 · Service not subscribed', str(trace.events))
        self.assertFalse(peer.notified)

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

        # Lose one fragment and then receive only the missing fragment on retry.
        # The duplicate must not restart the deadline or discard the first fragment.
        from goipcore.ims.access import Access
        from unittest.mock import Mock, call
        link = Access(PROFILE.host, lambda _: None, Trace(1))
        link.sock, link.marker = Mock(), ike.EMPTY
        link.datagram = Mock(side_effect=[ike.EMPTY+last, None, ike.EMPTY+last, None,
                                          ike.EMPTY+fragment(1, parts[:5])])
        client = ike.Ike(link, link.trace)
        client.keys = k
        with patch('goipcore.ims.access.monotonic', return_value=100):
            self.assertEqual(client.exchange([]), {36: [b'test'], 37: [bytes(33)]})
        self.assertEqual(link.datagram.call_args_list, [call(t) for t in (102, 102, 106, 106, 112)])
        self.assertEqual(link.sock.send.call_args_list, [link.sock.send.call_args]*3)
        self.assertEqual(client.outgoing, 2)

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
        for _ in range(2):
            client.check_peer()
            client.probe_at = 0
        with self.assertRaisesRegex(ike.PeerLost, 'liveness'):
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

    def test_ike_error_preserves_a_valid_eap_result_without_accepting_success(self):
        for raw, result in ((b'\4\1\0\4', 'Failure'), (b'\3\1\0\4', 'Success'),
                            (b'\4\1\0\5', None), (b'\4\1\0\4private', None)):
            trace = Trace(1)
            items = {ike.NOTIFY: [bytes.fromhex('01002af9')], ike.EAP: [raw]}
            with self.assertRaisesRegex(ProtocolError, 'access type restriction'):
                ike.notices(items, trace, 'IKE_AUTH', challenge=True)
            self.assertIn('Notify 11001 (RAT_TYPE_NOT_ALLOWED)', str(trace.events))
            self.assertEqual([e['detail'] for e in trace.events if e['stage'] == 'EAP'],
                             [result] if result else [])
            self.assertNotIn('private', str(trace.events))

    def test_ims_trace_records_notify_types_without_data(self):
        trace = Trace(1)
        notices = [ike.notify(code, b'private data')[1] for code in (14, 16430)]
        with self.assertRaisesRegex(ProtocolError, 'NO_PROPOSAL_CHOSEN'):
            ike.notices({ike.NOTIFY: notices}, trace, 'IKE_SA_INIT')
        self.assertEqual([e['detail'] for e in trace.events],
                         [f'Notify {name} · Protocol ID 0, SPI 0 bytes, data 12 bytes.' for name in
                          ('14 (NO_PROPOSAL_CHOSEN)', '16430 (IKEV2_FRAGMENTATION_SUPPORTED)')])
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
        card.transmit.return_value = b'\x90\0'
        card.authenticate.return_value = b'private data\x69\x82'
        with self.assertRaises(ProtocolError):
            uicc = Uicc(card, lambda _: None, trace)
            uicc.usim = b'test'
            uicc.authenticate(RAND, AUTN)
        self.assertEqual(trace.events[-1]['detail'], 'AUTHENTICATE returned SW 6982.')
        link = Access(PROFILE.host, lambda _: None, trace)
        link.deadline = 0
        with self.assertRaises(ProtocolError):
            link.response(ike.message(bytes(16), ike.INIT, 8, 0, [ike.notify(16430)]))
        self.assertIn('No matching ePDG response', trace.events[-1]['detail'])
        self.assertNotIn('private data', str(trace.events))

    def test_initial_timeout_uses_identical_retransmissions_and_another_public_address(self):
        from goipcore.ims.access import Access, InitUnreachable, NetworkUnavailable
        from unittest.mock import Mock
        import socket

        sockets = [Mock(), Mock()]
        endpoints = ['127.0.0.1', '192.0.0.9', '192.0.0.9', '10.0.0.1', '224.1.1.1', '192.0.0.10']
        addresses = [(socket.AF_INET, socket.SOCK_DGRAM, 17, '', (ip, 500)) for ip in endpoints]
        for sock in sockets:
            sock.getsockname.return_value = ('192.0.2.1', 34567)
        trace = Trace(1)
        with patch.object(socket, 'getaddrinfo', return_value=addresses), patch.object(
                socket, 'socket', side_effect=sockets), Access(PROFILE.host, lambda _: None, trace) as link:
            with patch.object(link, 'datagram', return_value=None) as incoming, patch(
                    'goipcore.ims.access.monotonic', return_value=100):
                for index, sock in enumerate(sockets):
                    with self.assertRaises(InitUnreachable):
                        ike.Ike(link, trace).initialize()
                    packets = [c.args[0] for c in sock.send.call_args_list]
                    self.assertEqual(len(packets), 3)
                    self.assertEqual(len(set(packets)), 1)
                    self.assertEqual([c.args[0] for c in incoming.call_args_list], [101, 102, 104])
                    incoming.reset_mock()
                    if not index:
                        first = packets[0]
                        link.next_endpoint()
                        sock.close.assert_called_once()
                    else:
                        self.assertNotEqual(first[:8], packets[0][:8])
                with self.assertRaises(NetworkUnavailable):
                    link.next_endpoint()
        self.assertEqual([s.connect.call_args.args[0] for s in sockets], [('192.0.0.9', 500), ('192.0.0.10', 500)])
        self.assertIn('ePDG address 2/2', str(trace.events))

    def test_one_public_address_counts_unmatched_datagrams_and_accepts_a_fresh_exchange(self):
        from goipcore.ims.access import Access, InitUnreachable
        from unittest.mock import Mock
        import socket

        peer = Network(self)
        first, second = Mock(), Mock()
        first.getsockname.return_value = ('192.0.2.1', 50332)
        second.getsockname.return_value = peer.local
        now = [100]
        unrelated = [b'?', b'unrelated-datagram-do-not-log']

        def receive(_):
            if unrelated:
                return unrelated.pop(0)
            now[0] += 1
            raise TimeoutError

        first.recv.side_effect = receive
        second.recv.side_effect = lambda _: peer.request(second.send.call_args.args[0])
        addresses = [(socket.AF_INET, socket.SOCK_DGRAM, 17, '', (ip, 500))
                     for ip in ('192.0.0.9', '127.0.0.1', '192.0.0.9')]
        trace = Trace(1)
        with patch.object(socket, 'getaddrinfo', return_value=addresses), \
                patch.object(socket, 'socket', side_effect=[first, second]), \
                patch('goipcore.ims.access.monotonic', side_effect=lambda: now[0]), \
                patch('goipcore.ims.access.sleep') as wait, Access(PROFILE.host, lambda _: None, trace) as link:
            with self.assertRaises(InitUnreachable):
                ike.Ike(link, trace).initialize()
            self.assertEqual(now[0], 107)
            link.next_endpoint()
            first.close.assert_called_once()
            wait.assert_called_once_with(0.5)
            ike.Ike(link, trace).initialize()
            self.assertEqual([c.args[0] for c in second.connect.call_args_list],
                             [('192.0.0.9', 500), ('192.0.0.9', 4500)])
        self.assertIn('Datagrams received 2 · Matching responses 0', str(trace.events))
        self.assertNotIn('unrelated-datagram', str(trace.events))
        self.assertNotIn('No datagrams reached', str(trace.events))

    def test_single_address_retry_checks_line_ownership_after_the_wait(self):
        from goipcore.ims.access import Access, InitUnreachable
        from unittest.mock import Mock
        import socket

        check = Mock()

        def cancel(_):
            check.side_effect = InterruptedError

        address = (socket.AF_INET, socket.SOCK_DGRAM, 17, '', ('192.0.0.9', 500))
        with patch.object(socket, 'getaddrinfo', return_value=[address]), patch.object(socket, 'socket') as udp, \
                patch('goipcore.ims.access.sleep', side_effect=cancel), \
                Access(PROFILE.host, check) as link, patch.object(link, 'datagram', return_value=None):
            with self.assertRaises(InitUnreachable):
                link.request(ike.message(bytes(16), ike.INIT, 8, 0, [ike.notify(16430)]))
            with self.assertRaises(InterruptedError):
                link.next_endpoint()
        udp.assert_called_once()
        udp.return_value.close.assert_called_once()

    def test_single_address_network_error_does_not_use_the_timeout_retry(self):
        from goipcore.ims.access import Access, InitUnreachable, NetworkUnavailable
        import socket
        import errno

        address = (socket.AF_INET, socket.SOCK_DGRAM, 17, '', ('192.0.0.9', 500))
        trace = Trace(1)
        with patch.object(socket, 'getaddrinfo', return_value=[address]), patch.object(socket, 'socket') as udp, \
                patch('goipcore.ims.access.sleep') as wait, Access(PROFILE.host, lambda _: None, trace) as link:
            link.sock.recv.side_effect = OSError(errno.ENETUNREACH, 'private data')
            with self.assertRaises(InitUnreachable):
                link.request(ike.message(bytes(16), ike.INIT, 8, 0, [ike.notify(16430)]))
            with self.assertRaises(NetworkUnavailable):
                link.next_endpoint()
        udp.assert_called_once()
        wait.assert_not_called()
        self.assertIn('unreachable', str(trace.events))
        self.assertNotIn('private data', str(trace.events))

    def test_single_address_does_not_restart_after_a_cookie_response(self):
        from goipcore.ims.access import Access, InitUnreachable, NetworkUnavailable
        from unittest.mock import Mock
        import socket

        sock = Mock()
        sock.getsockname.return_value = ('192.0.2.1', 50333)
        address = (socket.AF_INET, socket.SOCK_DGRAM, 17, '', ('192.0.0.9', 500))
        with patch.object(socket, 'getaddrinfo', return_value=[address]), \
                patch.object(socket, 'socket', return_value=sock) as udp, patch('goipcore.ims.access.sleep') as wait, \
                Access(PROFILE.host, lambda _: None) as link:

            def cookie(_):
                if sock.send.call_count == 1:
                    spis = sock.send.call_args.args[0][:16]
                    return ike.message(spis, ike.INIT, 32, 0, [ike.notify(16390, b'cookie')])

            with patch.object(link, 'datagram', side_effect=cookie), self.assertRaises(InitUnreachable):
                ike.Ike(link).initialize()
            self.assertEqual(sock.send.call_count, 4)
            with self.assertRaises(NetworkUnavailable):
                link.next_endpoint()
        udp.assert_called_once()
        wait.assert_not_called()

    def test_one_lost_init_packet_does_not_repeat_authentication(self):
        from goipcore.ims.access import Access, NetworkUnavailable
        from unittest.mock import Mock

        link = Access(PROFILE.host, lambda _: None)
        link.sock = Mock()
        initial = ike.message(bytes(16), ike.INIT, 8, 0, [ike.notify(16430)])
        answer = ike.message(bytes(16), ike.INIT, 32, 0, [ike.notify(16430)])
        link.datagram = Mock(side_effect=[None, answer, None, None, None])
        self.assertEqual(link.request(initial), answer)
        self.assertEqual(link.sock.send.call_count, 2)
        auth = ike.message(bytes(16), ike.IKE_AUTH, 8, 1, [ike.notify(16430)])
        link.marker = bytes(4)
        with self.assertRaises(NetworkUnavailable):
            link.request(auth)
        self.assertEqual(link.sock.send.call_count, 5)
        self.assertEqual([call.args[0] for call in link.sock.send.call_args_list[2:]], [bytes(4)+auth]*3)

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

    def test_interrupted_receive_before_timer_e_does_not_repeat_register(self):
        network = Network(self)
        with patch.object(ike, 'system_roots', return_value=network.roots):
            packets = ike.Ike(network).connect(PROFILE, LabCard(), lambda _: None)
        registrar = sip.Registrar(PROFILE, LabCard(), packets, network)
        network.receive_esp = lambda _: None
        with self.assertRaisesRegex(ProtocolError, 'No response'):
            registrar.register()
        self.assertEqual(network.requests, ['REGISTER'])
        self.assertFalse(registrar.registered)
