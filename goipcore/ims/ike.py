"""IKEv2 initiator for the IMS APN. RFC 7296, RFC 7427 and 3GPP TS 24.302."""

from functools import lru_cache
import hashlib
import hmac
from ipaddress import IPv4Address
from secrets import randbelow, token_bytes
import ssl
from struct import pack, unpack_from
from time import monotonic
import warnings

from cryptography import x509
from cryptography.hazmat.primitives import hashes, serialization
from cryptography.hazmat.primitives.asymmetric import dh, ec, padding, rsa, utils
from cryptography.utils import CryptographyDeprecationWarning
from cryptography.x509.verification import Criticality, ExtensionPolicy, PolicyBuilder, Store

from . import ProtocolError, require
from .diagnostics import Trace, notify_label
from .eap import Peer, expand
from .esp import Esp, Packets, cbc

# RFC 3526 group 14. The backend generates a fresh private key for each SA.
GROUP = serialization.load_pem_parameters(b"""-----BEGIN DH PARAMETERS-----
MIIBCAKCAQEA///////////JD9qiIWjCNMTGYouA3BzRKQJOCIpnzHQCC76mOxOb
IlFKCHmONATd75UZs806QxswKwpt8l8UN0/hNW1tUcJF5IW1dmJefsb0TELppjft
awv/XLb0Brft7jhr+1qJn6WunyQRfEsf5kkoZlHs5Fs9wgB8uKFjvwWY2kg2HFXT
mmkWP6j9JM9fg2VdI9yjrZYcYvNWIIVSu57VKQdwlpZtZww1Tkq8mATxdGwIyhgh
fDKQXkYuNs474553LBgOhgObJ4Oi7Aeij7XFXfBvTFLJ3ivL9pVYFxg5lUl86pVq
5RXSJhiY+gUQFXKOWoqsqmj//////////wIBAg==
-----END DH PARAMETERS-----""")

SA, KE, IDI, IDR, CERT, CERTREQ, AUTH, NONCE, NOTIFY, DELETE = range(33, 43)
TSI, TSR, SK, CP, EAP = range(44, 49)
SKF = 53
INIT, IKE_AUTH, INFO = 34, 35, 37
IKE = ((12, 128, 12, 5), (12, 128, 2, 2))
CHILD = ((20, 128, 0), (20, 256, 0), (12, 128, 12), (12, 256, 12), (12, 128, 2))
ANY = bytes.fromhex('01000000070000100000ffff00000000ffffffff')
EMPTY = bytes(4)


def chain(items):
    result = bytearray()
    for i, (_, body) in enumerate(items):
        nxt = items[i+1][0] if i+1 < len(items) else 0
        result.extend(pack('!BBH', nxt, 0, len(body)+4) + body)
    return bytes(result)


def parse(kind, data):
    items = {}
    while kind:
        require(len(data) >= 4)
        nxt, flags, size = unpack_from('!BBH', data)
        require(4 <= size <= len(data) and (not flags & 128 or kind in (*range(33, 43), TSI, TSR, CP, EAP)))
        require(kind not in items or kind in (NOTIFY, CERT, CERTREQ, 43))
        items.setdefault(kind, []).append(data[4:size])
        kind, data = nxt, data[size:]
    require(not data)
    return items


def one(items, kind):
    require(kind in items and len(items[kind]) == 1, 'Incomplete IKEv2 response.')
    return items[kind][0]


def message(spis, exchange, flags, mid, items):
    data = chain(items)
    return spis + pack('!4BII', items[0][0] if items else 0, 32, exchange, flags, mid, len(data)+28) + data


def header(raw):
    require(len(raw) >= 28)
    kind, version, exchange, flags, mid, size = unpack_from('!4BII', raw, 16)
    require(version == 32 and size == len(raw))
    return kind, exchange, flags, mid


def proposal(num, spi, suite, more=False):
    mode, bits, integrity = suite[:3]
    fields = [(1, mode)]
    if not spi:
        fields.append((2, suite[3]))
    if integrity:
        fields.append((3, integrity))
    fields.append((5, 0) if spi else (4, 14))
    body = bytearray(spi)
    for i, (kind, algorithm) in enumerate(fields):
        attr = pack('!HH', 0x800e, bits) if kind == 1 else b''
        body.extend(pack('!BBHBBH', 3 if i+1 < len(fields) else 0, 0, len(attr)+8, kind, 0, algorithm) + attr)
    return pack('!BBH4B', 2 if more else 0, 0, len(body)+8, num, 3 if spi else 1, len(spi), len(fields)) + body


def offers(spi=b''):
    suites = CHILD if spi else IKE
    return b''.join(proposal(i, spi, suite, i < len(suites)) for i, suite in enumerate(suites, 1))


def selected(body, child=False):
    require(len(body) >= 8)
    more, _, size, num, proto, width, count = unpack_from('!BBH4B', body)
    suites = CHILD if child else IKE
    require(not more and size == len(body) and 1 <= num <= len(suites) and
            (proto, width) == ((3, 4) if child else (1, 0)))
    spi = int.from_bytes(body[8:8+width])
    remain = body[8+width:]
    params = {}
    for i in range(count):
        require(len(remain) >= 8)
        nxt, _, size, kind, _, alg = unpack_from('!BBHBBH', remain)
        require(size == (12 if kind == 1 else 8) and size <= len(remain) and kind not in params
                and nxt == (3 if i+1 < count else 0))
        if kind == 1:
            require(remain[8:10] == b'\x80\x0e')
            params[0] = int.from_bytes(remain[10:12])
        params[kind] = alg
        remain = remain[size:]
    suite = suites[num-1]
    expected = {1: suite[0], 0: suite[1]}
    if suite[2]:
        expected[3] = suite[2]
    if child:
        require(spi > 255)
        if 5 in params:
            expected[5] = 0
    else:
        expected.update({2: suite[3], 4: 14})
    require(not remain and params == expected, 'The ePDG selected an unoffered transform.')
    return spi, suite


def notify(kind, data=b''):
    return NOTIFY, pack('!HH', 0, kind) + data


def notices(items, trace, stage):
    # Preserve all Notify codes in a reply even if the first one ends the exchange.
    decoded = []
    for body in items.get(NOTIFY, []):
        require(len(body) >= 4 and len(body) >= 4 + body[1])
        kind = int.from_bytes(body[2:4])
        trace.notify(stage, kind)
        decoded.append((kind, body[4+body[1]:]))
    for kind, _ in decoded:
        if kind < 16384 or kind == 41101:
            reason = {41101: 'The operator requires a device identity. Virtual lines cannot supply it.',
                      24: 'The ePDG rejected authentication.',
                      14: 'No common IKEv2 or IPsec proposal.'}.get(kind, 'The ePDG rejected the IMS tunnel request.')
            raise ProtocolError(f'{reason} {stage} {notify_label(kind)}.')
    return decoded


def split(data, *lengths):
    for n in lengths:
        yield data[:n]
        data = data[n:]
    require(not data)


class Keys:
    def __init__(self, spis, ni, nr, shared, suite):
        self.spis, self.ni, self.nr = spis, ni, nr
        self.digest = 'sha256' if suite[3] == 5 else 'sha1'
        n = hashlib.new(self.digest).digest_size
        self.tag = 16 if n == 32 else 12
        sizes = (n, n, n, 16, 16, n, n)
        seed = self.prf(ni+nr, shared)
        material = expand(seed, ni+nr+spis, sum(sizes), self.digest)
        self.sk_d, ai, ar, ei, er, pi, pr = split(material, *sizes)
        self.integrity, self.cipher, self.auth = (ai, ar), (ei, er), (pi, pr)

    def prf(self, key, data):
        return hmac.digest(key, data, self.digest)

    def signed(self, side, init, identity):
        return init + (self.ni if side else self.nr) + self.prf(self.auth[side], identity)

    def proof(self, msk, signed):
        return b'\x02\0\0\0' + self.prf(self.prf(msk, b'Key Pad for IKEv2'), signed)

    def protect(self, side, exchange, flags, mid, items):
        body = chain(items)
        pad = -(len(body)+1) % 16
        iv = token_bytes(16)
        enc = cbc(self.cipher[side], iv, body + bytes(pad) + bytes([pad]), True)
        size = 20 + len(enc) + self.tag
        data = self.spis + pack('!4BII', SK, 32, exchange, flags, mid, size+28)
        data += pack('!BBH', items[0][0] if items else 0, 0, size) + iv + enc
        return data + self.prf(self.integrity[side], data)[:self.tag]

    def unprotect(self, side, raw, fragments=None):
        kind = header(raw)[0]
        require(raw[:16] == self.spis and (kind == SK or (kind == SKF and fragments is not None)))
        offset = 36 if kind == SKF else 32
        require(len(raw) >= offset+32+self.tag)
        require(hmac.compare_digest(self.prf(self.integrity[side], raw[:-self.tag])[:self.tag], raw[-self.tag:]))
        require(int.from_bytes(raw[30:32]) == len(raw)-28)
        plain = cbc(self.cipher[side], raw[offset:offset+16], raw[offset+16:-self.tag], False)
        require(plain[-1] < len(plain))
        data = plain[:-1-plain[-1]]
        if kind == SK:
            require(not fragments)
            return parse(raw[28], data)
        # RFC 7383. Authenticate each fragment before buffering any plaintext.
        index, count = unpack_from('!HH', raw, 32)
        require(1 <= index <= count <= 64 and bool(raw[28]) == (index == 1) and data)
        require(count == fragments.setdefault(0, count))
        require(fragments.setdefault(index, (raw[28], data)) == (raw[28], data))
        require(sum(len(value[1]) for key, value in fragments.items() if key) <= 65535)
        if len(fragments) <= count:
            return None
        return parse(fragments[1][0], b''.join(fragments[i][1] for i in range(1, count+1)))

    def child(self, incoming, outgoing, suite):
        mode, bits, integrity = suite
        n = bits // 8 + (4 if mode == 20 else 0)
        m = {0: 0, 12: 32, 2: 20}[integrity]
        material = expand(self.sk_d, self.ni+self.nr, (n+m)*2, self.digest)
        ei, ai, er, ar = split(material, n, m, n, m)
        name = 'sha1' if integrity == 2 else 'sha256'
        return Esp(outgoing, ei, ai, name), Esp(incoming, er, ar, name)


@lru_cache(maxsize=1)
def system_roots():
    roots = []
    for der in ssl.create_default_context().get_ca_certs(binary_form=True):
        try:
            with warnings.catch_warnings():
                warnings.simplefilter('error', CryptographyDeprecationWarning)
                roots.append(x509.load_der_x509_certificate(der))
        except (ValueError, CryptographyDeprecationWarning):
            continue
    require(roots, 'No usable system certificate authorities.')
    return Store(roots)


def gateway_usage(policy, certificate, usage):
    # RFC 4945 permits the dedicated IPsec IKE purpose on a gateway certificate.
    if usage is not None and not any(oid in usage for oid in (
            x509.ExtendedKeyUsageOID.SERVER_AUTH, x509.ObjectIdentifier('1.3.6.1.5.5.7.3.17'))):
        raise ValueError('Certificate not valid for an ePDG.')


def verify_gateway(items, signed, host):
    """Authenticate the home ePDG *before* any EAP request reaches a card."""
    certs = items.get(CERT, [])
    require(1 <= len(certs) <= 8 and all(c[:1] == b'\x04' for c in certs),
            'Missing ePDG certificate chain.')
    leaf, *rest = [x509.load_der_x509_certificate(c[1:]) for c in certs]
    ee = ExtensionPolicy.webpki_defaults_ee().may_be_present(
        x509.ExtendedKeyUsage, Criticality.AGNOSTIC, gateway_usage)
    builder = PolicyBuilder().store(system_roots()).extension_policies(
        ca_policy=ExtensionPolicy.webpki_defaults_ca(), ee_policy=ee)
    verifier = builder.build_server_verifier(x509.DNSName(host))
    verifier.verify(leaf, rest)
    key = leaf.public_key()
    auth = one(items, AUTH)
    require(len(auth) > 4)
    method, signature = auth[0], auth[4:]
    if method == 1 and isinstance(key, rsa.RSAPublicKey):
        key.verify(signature, signed, padding.PKCS1v15(), hashes.SHA1())
    elif method in (9, 10, 11) and isinstance(key, ec.EllipticCurvePublicKey):
        width = (key.key_size + 7) // 8
        require(len(signature) == 2*width)
        der = utils.encode_dss_signature(int.from_bytes(signature[:width]), int.from_bytes(signature[width:]))
        key.verify(der, signed, ec.ECDSA({9: hashes.SHA256, 10: hashes.SHA384, 11: hashes.SHA512}[method]()))
    elif method == 14:
        alg = signature[1:1+signature[0]]
        signature = signature[1+len(alg):]
        for i, digest in enumerate((hashes.SHA256, hashes.SHA384, hashes.SHA512)):
            if alg == bytes.fromhex('300d06092a864886f70d0101') + bytes([11+i, 5, 0]) and isinstance(key, rsa.RSAPublicKey):
                key.verify(signature, signed, padding.PKCS1v15(), digest())
                return
            if alg == bytes.fromhex('300a06082a8648ce3d0403') + bytes([2+i]) and isinstance(key, ec.EllipticCurvePublicKey):
                key.verify(signature, signed, ec.ECDSA(digest()))
                return
        raise ProtocolError('Unsupported ePDG signature algorithm.')
    else:
        raise ProtocolError('Unsupported ePDG authentication method.')


def address(config, tag):
    require(config[:1] == b'\2')
    rest = config[4:]
    while rest:
        require(len(rest) >= 4)
        number, size = unpack_from('!HH', rest)
        require(4 + size <= len(rest))
        if number == tag and size == 4:
            ip = IPv4Address(rest[4:8])
            if not (ip.is_multicast or ip.is_unspecified or ip.is_loopback):
                return ip
        rest = rest[4+size:]
    raise ProtocolError('The ePDG did not supply an IPv4 address and P-CSCF.')


def allows(selector, ip):
    require(len(selector) >= 4)
    left = selector[4:]
    ok = False
    for _ in range(selector[0]):
        require(len(left) >= 16)
        kind, proto, size, low, high, start, end = unpack_from('!BBHHHII', left)
        require(kind == 7 and size == 16)
        if not proto and not low and high == 65535 and start <= int(ip) <= end:
            ok = True
        left = left[16:]
    require(ok and not left, 'The ePDG traffic selectors exclude the IMS endpoint.')


class Ike:
    def __init__(self, link, trace=None):
        self.trace = trace or Trace()
        self.link = link
        self.outgoing = 1
        self.incoming = 0
        self.cached = None
        self.pending_probe = None

    def initialize(self):
        spis = token_bytes(8) + bytes(8)
        private = GROUP.generate_private_key()
        public = private.public_key().public_numbers().y.to_bytes(256)
        ni = token_bytes(32)

        def nat(address):
            return hashlib.sha1(spis + IPv4Address(address[0]).packed + address[1].to_bytes(2)).digest()

        items = [(SA, offers()), (KE, pack('!HH', 14, 0) + public), (NONCE, ni),
                 notify(16388, nat(self.link.local)), notify(16389, nat(self.link.remote)),
                 notify(16430), notify(16431, bytes.fromhex('000200030004'))]
        for attempt in range(2):
            self.init = message(spis, INIT, 8, 0, items)
            self.trace.event('init')
            self.response = self.link.request(self.init)
            kind, exchange, flags, mid = header(self.response)
            require(self.response[:8] == spis[:8] and (exchange, flags, mid) == (INIT, 32, 0))
            parsed = parse(kind, self.response[28:])
            self.trace.event('init_reply')
            cookie = dict(notices(parsed, self.trace, 'IKE_SA_INIT')).get(16390)
            if cookie is None:
                break
            require(not attempt and 1 <= len(cookie) <= 64)
            items.insert(0, notify(16390, cookie))
        require(self.response[8:16] != bytes(8))
        _, suite = selected(one(parsed, SA))
        self.trace.ike_suite(suite)
        ke, nr = one(parsed, KE), one(parsed, NONCE)
        require(len(ke) == 260 and ke[:2] == b'\0\x0e' and 16 <= len(nr) <= 256)
        params = GROUP.parameter_numbers()
        y = int.from_bytes(ke[4:])
        require(1 < y < params.p - 1)
        shared = private.exchange(dh.DHPublicNumbers(y, params).public_key())
        self.keys = Keys(self.response[:16], ni, nr, shared, suite)
        self.trace.event('ike_keys')
        self.link.natt()
        self.trace.event('natt')

    def exchange(self, items):
        mid = self.outgoing
        self.outgoing += 1
        request = self.keys.protect(0, IKE_AUTH, 8, mid, items)
        self.trace.auth(mid)
        reply = self.link.request(request)
        fragments = {}
        while True:
            require(header(reply)[1:] == (IKE_AUTH, 32, mid))
            try:
                items = self.keys.unprotect(1, reply, fragments)
            except ProtocolError:
                self.trace.event('ike_invalid')
                raise
            if items is not None:
                self.trace.auth(mid, reply=True)
                notices(items, self.trace, 'IKE_AUTH')
                return items
            reply = self.link.response(request)

    def connect(self, profile, card, stage):
        self.initialize()
        incoming = randbelow(2**32-256)+256
        identity = b'\x03\0\0\0' + profile.identity().encode()
        cp = b'\x01\0\0\0' + b''.join(pack('!HH', n, 0) for n in (1, 3, 20))
        reply = self.exchange([(IDI, identity), (IDR, b'\x02\0\0\0ims'), (CERTREQ, b'\x04'),
                               (SA, offers(incoming.to_bytes(4))), (TSI, ANY), (TSR, ANY), (CP, cp)])
        signed = self.keys.signed(1, self.response, one(reply, IDR))
        verify_gateway(reply, signed, profile.host)
        self.trace.event('verified')
        stage('aka')
        peer = Peer(profile, card, self.trace)
        for _ in range(10):
            request = one(reply, EAP)
            if request:
                self.trace.eap(request[0], *request[4:6])
            answer = peer.respond(request)
            if answer is None:
                self.trace.event('eap_ok')
                break
            self.trace.eap(answer[0], *answer[4:6])
            reply = self.exchange([(EAP, answer)])
        else:
            raise ProtocolError('Too many EAP exchanges.')
        auth = self.keys.proof(peer.msk, self.keys.signed(0, self.init, identity))
        reply = self.exchange([(AUTH, auth)])
        verified = hmac.compare_digest(one(reply, AUTH), self.keys.proof(peer.msk, signed))
        self.trace.event('auth_ok' if verified else 'auth_failed')
        require(verified, 'The final ePDG authentication failed.')
        outgoing, suite = selected(one(reply, SA), child=True)
        config = one(reply, CP)
        local, proxy = address(config, 1), address(config, 20)
        allows(one(reply, TSI), local)
        allows(one(reply, TSR), proxy)
        self.probe_at = monotonic() + 60
        packets = Packets(local, proxy, *self.keys.child(incoming, outgoing, suite))
        self.trace.tunnel(suite, local, proxy)
        return packets

    def check_peer(self):
        if monotonic() < self.probe_at:
            return
        require(self.pending_probe is None, 'The ePDG stopped answering protected liveness checks.')
        self.pending_probe = self.outgoing
        self.outgoing += 1
        self.link.send_ike(self.keys.protect(0, INFO, 8, self.pending_probe, []))
        self.probe_at = monotonic() + 15

    def control(self, data):
        _, exchange, flags, mid = header(data)
        if flags == 32 and exchange == INFO and mid == self.pending_probe and data[:16] == self.keys.spis:
            reply = self.keys.unprotect(1, data)
            notices(reply, self.trace, 'INFORMATIONAL')
            self.pending_probe = None
            self.probe_at = monotonic() + 60
            return
        if flags != 0 or data[:16] != self.keys.spis:
            return
        if mid == self.incoming-1 and self.cached:
            self.link.send_ike(self.cached)
            return
        if mid != self.incoming:
            return
        items = self.keys.unprotect(1, data)
        require(exchange == INFO, 'The ePDG requested an unsupported SA update.')
        self.incoming += 1
        self.probe_at = monotonic() + 60
        self.pending_probe = None
        self.cached = self.keys.protect(0, INFO, 40, mid, [])
        self.link.send_ike(self.cached)
        notices(items, self.trace, 'INFORMATIONAL')
        if DELETE in items:
            self.trace.event('peer_close')
            raise ProtocolError('The ePDG closed the tunnel.')

    def close(self):
        if hasattr(self, 'keys'):
            self.link.send_ike(self.keys.protect(0, INFO, 8, self.outgoing, [(DELETE, b'\1\0\0\0')]))
            self.trace.event('delete')
