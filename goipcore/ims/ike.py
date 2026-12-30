"""IKEv2 initiator for the IMS APN. RFC 7296, RFC 7427 and 3GPP TS 24.302."""

from dataclasses import dataclass
from functools import lru_cache
import hashlib
import hmac
from ipaddress import IPv4Address
import re
from secrets import randbelow, token_bytes
import ssl
from struct import pack, unpack_from
from time import monotonic, monotonic_ns
import warnings

from cryptography import x509
from cryptography.hazmat.primitives import hashes
from cryptography.hazmat.primitives.asymmetric import ec, padding, rsa, utils
from cryptography.utils import CryptographyDeprecationWarning
from cryptography.x509.verification import Criticality, ExtensionPolicy, PolicyBuilder, Store

from . import ProtocolError, require
from .diagnostics import Trace, notify_label
from .eap import Peer, expand
from .equipment import DEVICE_IDENTITY, TYPES, requested_type
from .esp import Esp, Packets, cbc
from .initial_auth import AUTO, ResponderAuthMode
from .key_exchange import GROUPS, KeyExchange

SA, KE, IDI, IDR, CERT, CERTREQ, AUTH, NONCE, NOTIFY, DELETE = range(33, 43)
VENDOR_ID, TSI, TSR, SK, CP, EAP = range(43, 49)
NO_PROPOSAL, INVALID_KE, COOKIE = 14, 17, 16390
SKF = 53
INIT, IKE_AUTH, CREATE_CHILD_SA, INFO = 34, 35, 36, 37
PROBE_IDLE = 60
PROBE_WAITS = (2, 4, 9)
BACKOFF_TIMER = 41041
IKE = ((12, 128, 12, 5), (12, 128, 2, 2))
CHILD = ((20, 128, 0), (20, 256, 0), (12, 128, 12), (12, 256, 12), (12, 128, 2))
ANY = bytes.fromhex('01000000070000100000ffff00000000ffffffff')
# Match step18 tsAnyV4 on the initial request only, including its reserved octets.
STEP18_ANY = bytes.fromhex('01000014') + ANY[4:]
EMPTY = bytes(4)


def chain(items):
    result = bytearray()
    for i, (_, body) in enumerate(items):
        nxt = items[i+1][0] if i+1 < len(items) else 0
        result.extend(pack('!BBH', nxt, 0, len(body)+4) + body)
    return bytes(result)


def parse(kind, data, *, init_order=None):
    items = {}
    while kind:
        require(len(data) >= 4)
        nxt, flags, size = unpack_from('!BBH', data)
        require(4 <= size <= len(data) and (not flags & 128 or kind in (*range(33, 44), TSI, TSR, CP, EAP)))
        require(kind not in items or kind in (NOTIFY, CERT, CERTREQ, VENDOR_ID))
        if init_order is not None:
            # Bound diagnostics for unauthenticated responses, including duplicate payloads.
            require(len(init_order) < 64, 'Too many IKE_SA_INIT response payloads.')
            init_order.append(kind)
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


def transforms(suite, groups, esn=True):
    mode, bits, integrity = suite[:3]
    fields = [(1, mode, bits)]
    if len(suite) == 4:
        fields.append((2, suite[3], 0))
    if integrity:
        fields.append((3, integrity, 0))
    fields.extend((4, group, 0) for group in groups)
    if len(suite) == 3 and esn:
        fields.append((5, 0, 0))
    return fields


def proposal(num, spi, suite, more=False, *, groups=None, esn=True):
    child = len(suite) == 3
    if groups is None:
        groups = () if child else (GROUPS[0],)
    fields = transforms(suite, groups, esn)
    body = bytearray(spi)
    for i, (kind, algorithm, bits) in enumerate(fields):
        attr = pack('!HH', 0x800e, bits) if kind == 1 else b''
        body.extend(pack('!BBHBBH', 3 if i+1 < len(fields) else 0, 0, len(attr)+8, kind, 0, algorithm) + attr)
    return pack('!BBH4B', 2 if more else 0, 0, len(body)+8, num, 3 if child else 1, len(spi), len(fields)) + body


def offers(spi=b'', *, groups=(GROUPS[0],)):
    suites = CHILD if spi else IKE
    return b''.join(proposal(i, spi, suite, i < len(suites), groups=() if spi else groups)
                    for i, suite in enumerate(suites, 1))


def initial_request(profile, incoming, variant):
    """Mirror step18 establishEapAndChild, including the final CP request."""
    items = [(IDI, b'\x03\0\0\0' + variant.identity(profile))]
    if variant.idr:
        items.append((IDR, b'\x02\0\0\0ims'))
    if variant.certreq:
        items.append((CERTREQ, b'\x04'))
    cp = b'\x01\0\0\0' + b''.join(pack('!HH', n, 0) for n in (1, 3, 20, 21))
    return items + [(SA, offers(incoming.to_bytes(4))), (TSI, STEP18_ANY), (TSR, STEP18_ANY), (CP, cp)]


def proposals(body):
    """Parse proposal boundaries before considering any transform alternatives."""
    while body:
        require(len(body) >= 8)
        more, _, size, num, proto, width, count = unpack_from('!BBH4B', body)
        require(8 + width <= size <= len(body) and more == (2 if size < len(body) else 0))
        spi = body[8:8+width]
        remain, body = body[8+width:size], body[size:]
        fields = []
        for i in range(count):
            require(len(remain) >= 8)
            nxt, _, size, kind, _, alg = unpack_from('!BBHBBH', remain)
            require(8 <= size <= len(remain) and nxt == (3 if i+1 < count else 0))
            attrs, remain = remain[8:size], remain[size:]
            if not attrs:
                bits = 0
            elif kind == 1 and len(attrs) == 4 and attrs[:2] == b'\x80\x0e':
                bits = int.from_bytes(attrs[2:])
            else:
                bits = -1  # Unsupported attributes can never match a local transform.
            fields.append((kind, alg, bits))
        require(not remain and fields)
        yield num, proto, spi, fields


def selected(body, child=False, group=GROUPS[0]):
    choices = list(proposals(body))
    require(len(choices) == 1)
    num, proto, raw, fields = choices[0]
    suites = CHILD if child else IKE
    require(1 <= num <= len(suites) and (proto, len(raw)) == ((3, 4) if child else (1, 0)))
    spi = int.from_bytes(raw)
    require(not child or spi > 255)
    suite = suites[num-1]
    expected = transforms(suite, () if child else (group,), any(t[0] == 5 for t in fields))
    require(sorted(fields) == sorted(expected), 'The ePDG selected an unoffered transform.')
    return spi, suite


def rekey_proposal(body, suite, group):
    """Select the established suite only. Never combine transforms from different proposals."""
    child = len(suite) == 3
    chosen = None
    for number, (num, proto, spi, fields) in enumerate(proposals(body), 1):
        require(num == number)
        if (proto, len(spi)) != ((3, 4) if child else (1, 8)):
            continue
        kinds = {t[0] for t in fields}
        groups = (group,) if group or 4 in kinds else ()
        expected = transforms(suite, groups, 5 in kinds)
        if not chosen and kinds == {t[0] for t in expected} and set(expected) <= set(fields):
            chosen = num, spi, groups, 5 in kinds
    require(chosen)
    return chosen


def notify(kind, data=b''):
    return NOTIFY, pack('!HH', 0, kind) + data


class FatalIkeAuth(ProtocolError):
    """RFC 7296 section 2.21.2 ends the SA without a separate DELETE."""


class ProfileRejected(FatalIkeAuth):
    """An explicit profile rejection before the first AKA challenge."""


class InitProposalRejected(ProtocolError):
    """Only an unambiguous NO_PROPOSAL_CHOSEN before IKE_AUTH."""


class PeerDelete(ProtocolError):
    """The authenticated peer deleted the active SA and we sent the reply."""


class PeerLost(ProtocolError):
    """The protected request exhausted its retransmission budget."""


class OperatorBackoff(FatalIkeAuth):
    """TS 24.302 section 8.2.9.1. A deactivated timer has no time-based expiry."""

    def __init__(self, data):
        if len(data) != 2 or data[0] != 1:
            raise FatalIkeAuth('Invalid BACKOFF_TIMER (41041) encoding.')
        unit, value = divmod(data[1], 32)
        # TS 24.008 table 10.5.163a, received in a protected IKE_AUTH response.
        self.seconds = None if unit == 7 else (600, 3600, 36000, 2, 30, 60, 1152000)[unit] * value
        detail = ('Timer deactivated. Release the SIM before another attempt.' if self.seconds is None
                  else f'Wait {self.seconds} s before another connection.' if self.seconds
                  else 'The timer is zero. A new registration is permitted.')
        super().__init__('The ePDG sent BACKOFF_TIMER (41041). ' + detail)


def check_initial_reply(items, decoded, trace):
    """Apply the step18 pre-AKA decisions to the first protected IKE_AUTH reply."""
    if any(code in (BACKOFF_TIMER, DEVICE_IDENTITY) for code, _ in decoded):
        return
    first = next((code for code, _ in decoded if 0 < code < 16384), None)
    if first in (7, 24):
        raise ProfileRejected(f'The ePDG rejected the initial profile. IKE_AUTH {notify_label(first)}.')
    if EAP in items:
        raw = one(items, EAP)
        require(len(raw) >= 4 and len(raw) == int.from_bytes(raw[2:4]), 'Invalid EAP length.')
        code = raw[0]
        if code in (1, 2):
            require(len(raw) >= 5, 'Missing EAP type.')
        if code in (3, 4):
            require(len(raw) == 4, 'Invalid EAP result length.')
        # A terminal Failure takes precedence over accompanying errors such as 9000/9001.
        if code == 4:
            trace.eap(4)
            raise ProfileRejected('The ePDG returned EAP Failure before the first AKA challenge.')
    if not items:
        raise ProfileRejected('The first protected IKE_AUTH response contained no payloads.')


def check_init_hint(items, decoded):
    # RFC 7296 sections 1.2, 3.10 and 3.12. Vendor IDs and status
    # notifications can accompany the hint. Never retry a mixed result.
    actions = [(code, data, body[1]) for (code, data), body in zip(decoded, items[NOTIFY])
               if code < 16384 or code in (COOKIE, 41041, DEVICE_IDENTITY)]
    require(len(actions) == 1 and all(kind in (NOTIFY, VENDOR_ID) or kind > SKF for kind in items),
            'Conflicting IKE_SA_INIT response. Check the payload types and notifications.')
    code, data, spi_size = actions[0]
    # With no SPI the receiver MUST ignore Protocol ID, including nonzero values.
    require(spi_size == 0, 'An IKE_SA_INIT retry notification must have an empty SPI.')
    if code == NO_PROPOSAL:
        require(not data, 'Invalid IKE_SA_INIT NO_PROPOSAL_CHOSEN data.')
    elif code == INVALID_KE:
        require(len(data) == 2, 'IKE_SA_INIT Notify 17 requires a two-byte DH group number.')
    else:
        require(1 <= len(data) <= 64, 'Invalid IKE_SA_INIT cookie length.')


def notices(items, trace, stage, *, initial=False, challenge=False, identity_id=None):
    # Preserve all Notify codes in a reply even if the first one ends the exchange.
    decoded = []
    for body in items.get(NOTIFY, []):
        require(len(body) >= 4, 'Incomplete IKEv2 Notify header.')
        require(len(body) >= 4 + body[1], 'Incomplete IKEv2 Notify SPI.')
        kind = int.from_bytes(body[2:4])
        data = body[4+body[1]:]
        group = (int.from_bytes(data) if stage == 'IKE_SA_INIT' and kind == INVALID_KE
                 and not body[1] and len(data) == 2 else None)
        trace.notify(stage, kind, protocol=body[0], spi_size=body[1], data_size=len(data), group=group)
        decoded.append((kind, data))
    if stage == 'IKE_SA_INIT' and any(code in (NO_PROPOSAL, INVALID_KE, COOKIE) for code, _ in decoded):
        check_init_hint(items, decoded)
        if any(code == NO_PROPOSAL for code, _ in decoded):
            raise InitProposalRejected('IKE_SA_INIT Notify 14 (NO_PROPOSAL_CHOSEN).')
        return decoded
    if stage == 'IKE_AUTH' and any(code == BACKOFF_TIMER for code, _ in decoded):
        timers = [body for body in items[NOTIFY] if int.from_bytes(body[2:4]) == BACKOFF_TIMER]
        if len(timers) != 1 or timers[0][1] != 0:
            raise FatalIkeAuth('Invalid BACKOFF_TIMER (41041) notification.')
        raise OperatorBackoff(timers[0][4:])
    if initial:
        check_initial_reply(items, decoded, trace)
    if identity_id is not None and EAP in items:
        raw = one(items, EAP)
        if len(raw) == 4 and raw[0] == 4 and raw[2:] == b'\x00\x04':
            trace.eap(4)
            require(raw[1] == identity_id, 'Unexpected EAP Failure identifier.')
            if any(code == DEVICE_IDENTITY for code, _ in decoded):
                raise FatalIkeAuth('The ePDG returned EAP Failure with a device identity request.')
            trace.event('identity_rejected')
            raise ProfileRejected('The ePDG returned EAP Failure after Identity and before the AKA challenge.')
    if challenge and any(code == 24 for code, _ in decoded):
        trace.event('challenge_rejected')
    fatal_auth = stage == 'IKE_AUTH' and any(code in (1, 7, 24) for code, _ in decoded)
    for kind, _ in decoded:
        if kind < 16384 or kind == BACKOFF_TIMER:
            # A terminating Notify prevents exchange() from reaching the normal EAP trace.
            # Record an accompanying result without accepting it or changing error precedence.
            if stage == 'IKE_AUTH' and len(items.get(EAP, ())) == 1:
                raw = items[EAP][0]
                if len(raw) == 4 and raw[2:] == b'\0\4' and raw[0] in (3, 4):
                    trace.eap(raw[0])
            reason = {BACKOFF_TIMER: 'The operator requested a delay before another connection.',
                      11001: 'The ePDG reports an access type restriction for this subscriber.',
                      7: 'The ePDG reported a message format or policy error. Notify 7 does not identify a field.',
                      24: ('The ePDG rejected authentication after the EAP Challenge response.'
                           if challenge else 'The ePDG rejected authentication.'),
                      14: 'No common IKEv2 or IPsec proposal.'}.get(kind, 'The ePDG rejected the IMS tunnel request.')
            error = FatalIkeAuth if fatal_auth else ProtocolError
            raise error(f'{reason} {stage} {notify_label(kind)}.')
    return decoded


def equipment_request(items, decoded, trace, stage):
    requests = [(body[1], data) for (code, data), body in zip(decoded, items.get(NOTIFY, ()))
                if code == DEVICE_IDENTITY]
    if not requests:
        return None
    # TS 24.302 table 8.2.9.2-1. Ignore the protocol ID when SPI size is zero.
    require(len(requests) == 1 and requests[0][0] == 0, 'Invalid device identity request (Notify 41101).')
    kind = requested_type(requests[0][1])
    trace.equipment(stage, kind)
    return kind


def split(data, *lengths):
    for n in lengths:
        yield data[:n]
        data = data[n:]
    require(not data)


class Keys:
    def __init__(self, spis, ni, nr, shared, suite, *, previous=None):
        self.suite = suite
        self.spis, self.ni, self.nr = spis, ni, nr
        self.digest = 'sha256' if suite[3] == 5 else 'sha1'
        n = hashlib.new(self.digest).digest_size
        self.tag = 16 if n == 32 else 12
        sizes = (n, n, n, 16, 16, n, n)
        seed = previous.prf(previous.sk_d, shared+ni+nr) if previous else self.prf(ni+nr, shared)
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

    def child(self, incoming, outgoing, suite, *, peer_seed=None):
        mode, bits, integrity = suite
        n = bits // 8 + (4 if mode == 20 else 0)
        m = {0: 0, 12: 32, 2: 20}[integrity]
        seed = self.ni+self.nr if peer_seed is None else peer_seed
        material = expand(self.sk_d, seed, (n+m)*2, self.digest)
        ei, ai, er, ar = split(material, n, m, n, m)
        if peer_seed is not None:
            # The ePDG initiated CREATE_CHILD_SA, so its outbound material comes first.
            ei, ai, er, ar = er, ar, ei, ai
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


def gateway_roots(host, ca_dir, trace):
    """A provisioned PLMN bundle replaces system trust only for that home ePDG."""
    if ca_dir is None:
        return system_roots()
    match = re.fullmatch(r'epdg\.epc\.(mnc[0-9]{3}\.mcc[0-9]{3})\.pub\.3gppnetwork\.org', host)
    require(match and ca_dir.is_absolute() and ca_dir.is_dir(), 'Invalid IMS CA directory or home ePDG name.')
    path = ca_dir / (match[1] + '.pem')
    try:
        try:
            path.lstat()
        except FileNotFoundError:
            return system_roots()
        require(not path.is_symlink() and path.is_file(), 'Invalid operator CA file.')
        with path.open('rb') as pem:
            data = pem.read(262145)
        if len(data) > 262144 or b'PRIVATE KEY' in data:
            raise ValueError
        certs = x509.load_pem_x509_certificates(data)
        if not certs or not all(c.extensions.get_extension_for_class(x509.BasicConstraints).value.ca
                                for c in certs):
            raise ValueError
        store = Store(certs)
    except (OSError, ValueError, x509.ExtensionNotFound):
        raise ProtocolError('Cannot load the operator CA certificates for this PLMN.') from None
    trace.event('operator_ca')
    return store


def verify_gateway(items, signed, host, ca_dir=None, trace=None):
    """Authenticate the home ePDG *before* any EAP request reaches a card."""
    certs = items.get(CERT, [])
    require(1 <= len(certs) <= 8 and all(c[:1] == b'\x04' for c in certs),
            'Missing ePDG certificate chain.')
    leaf, *rest = [x509.load_der_x509_certificate(c[1:]) for c in certs]
    ee = ExtensionPolicy.webpki_defaults_ee().may_be_present(
        x509.ExtendedKeyUsage, Criticality.AGNOSTIC, gateway_usage)
    builder = PolicyBuilder().store(gateway_roots(host, ca_dir, trace or Trace())).extension_policies(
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


def configuration_addresses(config):
    """Keep only assigned IPv4, P-CSCF and resolver addresses from the authenticated CP."""
    require(config[:1] == b'\2')
    values = {1: [], 3: [], 20: []}
    rest = config[4:]
    while rest:
        # The previous reader stopped at the first required pair. Optional display
        # fields after it must not make an otherwise working tunnel fail.
        if len(rest) < 4 or 4 + int.from_bytes(rest[2:4]) > len(rest):
            require(values[1] and values[20])
            break
        number, size = unpack_from('!HH', rest)
        if number in values and size == 4:
            ip = IPv4Address(rest[4:8])
            if not (ip.is_multicast or ip.is_unspecified or ip.is_loopback) and len(values[number]) < 16:
                if ip not in values[number]:
                    values[number].append(ip)
        rest = rest[4+size:]
    require(values[1] and values[20], 'The ePDG did not supply an IPv4 address and P-CSCF.')
    return values


def selector_includes(selector, ip):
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
    require(not left)
    return ok


def canonical_selector(selector):
    # RFC 7296 section 3.13. Ignore the reserved octets after the selector count.
    return selector[:1] + bytes(3) + selector[4:]


IKE_DELETE = b'\1\0\0\0'
INITIATOR, RESPONSE = 0x08, 0x20


def sender_flags(side):
    return INITIATOR if side == 0 else 0


@dataclass(repr=False)
class RetiringIke:
    """One old SA for retransmission of the response and for protected teardown."""
    keys: Keys | None
    side: int
    mid: int
    cached: tuple[bytes, bytes]
    until: float

    def reply(self, raw):
        if raw == self.cached[0]:
            return self.cached[1]
        if self.keys is None or raw[:16] != self.keys.spis:
            return None
        if header(raw)[1:] != (INFO, sender_flags(1-self.side), self.mid):
            return None
        if self.keys.unprotect(1-self.side, raw) != {DELETE: [IKE_DELETE]}:
            return None
        answer = self.keys.protect(self.side, INFO, RESPONSE | sender_flags(self.side), self.mid, [])
        self.cached = raw, answer
        self.keys = None
        return answer


class Ike:
    def __init__(self, link, trace=None, *, ca_dir=None, equipment=None, force_udp=False,
                 preferred_group=None,
                 responder_auth_mode=ResponderAuthMode.INTEROP_DEFERRED_EAP_MSK):
        self.trace = trace or Trace()
        self.preferred_group = preferred_group
        self.init_rejections = 0
        self.force_udp = force_udp
        self.equipment = equipment
        self.pending_identity = None
        self.ca_dir = ca_dir
        self.responder_auth_mode = ResponderAuthMode(responder_auth_mode)
        self.link = link
        self.side = 0  # Index in Keys. The initiator of an IKE rekey becomes side 0.
        self.packets = None
        self.retired = None
        self.outgoing = 1
        self.incoming = 0
        self.cached = None
        self.pending_probe = None
        self.probe_request = None
        self.probe_count = 0

    def initialize(self):
        # A rejection ends this SA. Only the next independent attempt can change
        # the proposal set. Keep a single budget across all hints for this IP.
        order = GROUPS
        if self.preferred_group in GROUPS:
            order = (self.preferred_group,) + tuple(g for g in GROUPS if g != self.preferred_group)
            self.trace.init_preference(self.preferred_group)
        tried = set()
        for group in order:
            if group in tried:
                continue
            if tried:
                self.trace.init_next(group)
                self.link.retry_proposal()
            try:
                return self._initialize_group(group, tried)
            except InitProposalRejected:
                self.init_rejections += 1
                if len(tried) == len(GROUPS):
                    self.trace.event('init_exhausted')
                    raise

    def _initialize_group(self, group, tried):
        spis = token_bytes(8) + bytes(8)
        ke = KeyExchange(group)
        tried.add(group)
        groups = (group,)
        ni = token_bytes(32)

        def nat(address, pair=spis):
            return hashlib.sha1(pair + IPv4Address(address[0]).packed + address[1].to_bytes(2)).digest()

        cookie = None
        cookie_groups = set()
        # A line setting or an explicit capture option can request UDP encapsulation.
        # Keep the actual destination, both SPIs and the same offer across retries.
        source = ('0.0.0.0', 0) if self.force_udp else self.link.local
        if self.trace.capture:
            self.trace.capture.emit('nat_request', initiator_spi=spis[:8].hex(), peer=self.link.remote,
                                    local=self.link.local, forced_udp=self.force_udp)
        while True:
            items = [(SA, offers(groups=groups)), (KE, ke.payload), (NONCE, ni),
                     notify(16388, nat(source)), notify(16389, nat(self.link.remote)),
                     notify(16430), notify(16431, bytes.fromhex('000200030004'))]
            if cookie is not None:
                items.insert(0, notify(COOKIE, cookie))
            self.init = message(spis, INIT, 8, 0, items)
            self.trace.init_request(ke.group, groups, IKE, cookie is not None)
            self.response = self.link.request(self.init)
            kind, exchange, flags, mid = header(self.response)
            require(self.response[:8] == spis[:8] and (exchange, flags, mid) == (INIT, 32, 0))
            order = []
            parsed = parse(kind, self.response[28:], init_order=order)
            self.trace.init_reply(order)
            notifications = notices(parsed, self.trace, 'IKE_SA_INIT')
            hints = dict(notifications)
            if INVALID_KE in hints:
                # RFC 7296 section 1.2. An unauthenticated hint must not
                # narrow the acceptable suites. Include every supported group.
                group = int.from_bytes(hints[INVALID_KE])
                require(group in GROUPS, f'Unsupported ePDG key exchange group {group:d}.')
                require(group not in tried, f'The ePDG repeated key exchange group {group:d}.')
                tried.add(group)
                ke = KeyExchange(group)
                groups = GROUPS
                continue
            if COOKIE in hints:
                # A peer can bind its cookie to KEi (section 2.6.1).
                require(ke.group not in cookie_groups, 'Repeated IKE_SA_INIT cookie challenge.')
                cookie_groups.add(ke.group)
                cookie = hints[COOKIE]
                continue
            break
        require(self.response[8:16] != bytes(8))
        if self.trace.capture:
            # RFC 7296 §2.23. Compare the reply against both endpoints before switching ports.
            def matches(code, address):
                values = [value for kind, value in notifications if kind == code]
                return nat(address, self.response[:16]) in values if values else None

            self.trace.capture.emit('nat_detection', peer=self.link.remote, local=self.link.local,
                                    forced_udp=self.force_udp,
                                    source_matches=matches(16388, self.link.remote),
                                    destination_matches=matches(16389, self.link.local))
        _, suite = selected(one(parsed, SA), group=ke.group)
        self.initial_group = ke.group
        self.trace.ike_suite(suite, ke.group)
        nr = one(parsed, NONCE)
        require(16 <= len(nr) <= 256)
        shared = ke.shared(one(parsed, KE))
        self.keys = Keys(self.response[:16], ni, nr, shared, suite)
        self.trace.event('ike_keys')
        self.link.natt()
        self.trace.natt(self.link.local[1])

    def verify_responder(self, reply, profile):
        signed = self.keys.signed(1, self.response, one(reply, IDR))
        verify_gateway(reply, signed, profile.host, self.ca_dir, self.trace)
        self.trace.event('verified')
        return signed

    def initial_responder(self, reply, profile, responder):
        """Bind the final proof to the first IDr, including in the step18 deferred flow."""
        require(len(responder) > 4, 'Missing ePDG responder identity.')
        auth = one(reply, AUTH) if AUTH in reply else None
        require(auth is None or len(auth) > 4, 'Incomplete ePDG AUTH.')
        if CERT in reply or (auth is not None and auth[0] != 2):
            # A failed certificate or signature check must never select the deferred flow.
            return self.verify_responder(reply, profile)
        require(one(reply, EAP)[:1] == b'\x01', 'Expected an initial EAP Request.')
        if self.responder_auth_mode == ResponderAuthMode.STRICT_3GPP:
            if auth is not None:
                raise ProtocolError('STRICT_3GPP requires a certificate signature before EAP. Received AUTH method 2.')
            self.trace.event('missing_pre_auth')
            raise ProtocolError('The ePDG sent IDr and EAP without CERT or AUTH. Certificate authentication requires both.')
        self.trace.event('deferred_method2' if auth is not None else 'deferred_auth')
        return self.keys.signed(1, self.response, responder)

    def check_responder_id(self, reply, responder):
        if IDR in reply and one(reply, IDR) != responder:
            self.trace.event('changed_idr')
            raise ProtocolError('The ePDG changed its responder identity during IKE_AUTH.')

    def exchange(self, items, *, profile=None, challenge=False, identity_reply=None):
        mid = self.outgoing
        self.outgoing += 1
        request = self.keys.protect(0, IKE_AUTH, 8, mid, items)
        self.trace.auth(mid, payloads=[kind for kind, _ in items] if mid == 1 or len(items) > 1 else ())
        sent = monotonic_ns()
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
                self.trace.auth(mid, reply=True, payloads=tuple(items))
                if challenge:
                    self.trace.peer_timing(mid, monotonic_ns() - sent)
                try:
                    if identity_reply is not None:
                        self.check_responder_id(items, identity_reply[0])
                    decoded = notices(items, self.trace, 'IKE_AUTH', initial=mid == 1, challenge=challenge,
                                      identity_id=identity_reply[1] if identity_reply is not None else None)
                    if EAP in items and (raw := one(items, EAP)):
                        self.trace.eap(raw[0], *raw[4:6])
                    requested = equipment_request(items, decoded, self.trace, 'IKE_AUTH')
                    if requested is not None:
                        require(EAP in items and one(items, EAP)[:1] == b'\x01',
                                'Expected an EAP Request with the device identity request.')
                        require(self.pending_identity in (None, requested), 'The requested device identity changed.')
                        self.pending_identity = requested
                except FatalIkeAuth as error:
                    try:
                        if AUTH in items and (isinstance(error, ProfileRejected) or
                                              (mid == 1 and isinstance(error, OperatorBackoff))):
                            require(profile is not None)
                            self.verify_responder(items, profile)
                    finally:
                        self.keys = None
                    if mid == 1:
                        self.trace.event('first_auth_rejected' if isinstance(error, ProfileRejected) else 'auto_stop')
                    raise
                except ProtocolError:
                    if mid == 1:
                        self.trace.event('auto_stop')
                    raise
                return items
            reply = self.link.response(request)

    def connect(self, profile, card, stage, variant=AUTO[0]):
        self.pending_identity = None
        self.initialize()
        incoming = randbelow(2**32-256)+256
        request = initial_request(profile, incoming, variant)
        identity = request[0][1]
        reply = self.exchange(request, profile=profile)
        received = monotonic_ns()
        responder = one(reply, IDR)
        signed = self.initial_responder(reply, profile, responder)
        identity_only = True
        peer = Peer(profile, card, self.trace, initial_identity=identity[4:], wlan=variant.wlan)
        for _ in range(12):
            request = one(reply, EAP)
            if identity_only and not (request[4:5] == b'\x01' or request[4:6] in (b'\x17\x05', b'\x32\x05')):
                identity_only = False
                stage('aka')
            answer = peer.respond(request)
            if answer is None:
                require(peer.msk, 'Missing EAP key after EAP Success.')
                self.trace.event('eap_ok')
                break
            self.trace.eap(answer[0], *answer[4:6])
            challenge = peer.msk is not None and answer[5:6] == b'\x01'
            outgoing = [(EAP, answer)]
            if self.pending_identity is not None:
                # Only a verified Challenge (including AT_MAC) authenticates the network.
                # Identity, KDF selection and synchronization failure cannot release the digits.
                if peer.msk is None:
                    self.trace.event('identity_deferred')
                else:
                    require(self.equipment, f'The ePDG requested {TYPES[self.pending_identity]}. '
                            'Set the equipment identity in VoWiFi line settings.')
                    outgoing.append(self.identity_response('IKE_AUTH'))
                    self.pending_identity = None
            if challenge:
                self.trace.challenge_ready(monotonic_ns() - received)
            reply = self.exchange(outgoing, challenge=challenge, profile=profile,
                                  identity_reply=(responder, answer[1]) if identity_only else None)
            received = monotonic_ns()
            self.check_responder_id(reply, responder)
        else:
            raise ProtocolError('Too many EAP exchanges.')
        auth = self.keys.proof(peer.msk, self.keys.signed(0, self.init, identity))
        reply = self.exchange([(AUTH, auth)])
        self.check_responder_id(reply, responder)
        if AUTH not in reply:
            self.trace.event('missing_final_auth')
            raise ProtocolError('Missing final ePDG AUTH after EAP Success.')
        # RFC 7296 section 3.8 reserves octets 1..3. Compare the method and authentication data.
        received = one(reply, AUTH)
        expected = self.keys.proof(peer.msk, signed)
        verified = received[:1] == b'\x02' and hmac.compare_digest(received[4:], expected[4:])
        self.trace.event('auth_ok' if verified else 'auth_failed')
        require(verified, 'The final ePDG authentication failed.')
        outgoing, suite = selected(one(reply, SA), child=True)
        config = configuration_addresses(one(reply, CP))
        local = config[1][0]
        # Retain CFG_REPLY priority, but never send to an address outside the authenticated CHILD_SA.
        tsi, tsr = one(reply, TSI), one(reply, TSR)
        proxies = tuple(ip for ip in config[20] if selector_includes(tsr, ip))
        require(selector_includes(tsi, local) and proxies, 'The ePDG traffic selectors exclude the IMS endpoint.')
        proxy = proxies[0]
        self.peer_active()
        self.esp_suite = suite
        self.selectors = tsr, tsi  # Order for an ePDG-initiated exchange.
        self.packets = Packets(local, proxy, *self.keys.child(incoming, outgoing, suite), alternates=proxies[1:])
        self.packets.capture = self.trace.capture
        self.packets.on_authenticated = self.peer_active
        if self.trace.capture:
            self.trace.capture.emit('child_sa', inbound_spi=incoming, outbound_spi=outgoing,
                                    local=str(local), proxies=[str(ip) for ip in proxies], suite=suite)
        self.access_info = {
            'epdg': profile.host, 'epdg_ip': self.link.remote[0], 'local_udp_port': self.link.local[1],
            'forced_udp': self.force_udp,
            'profile': variant.name, 'initial_group': self.initial_group,
            'ike_integrity': 'SHA-256' if self.keys.suite[2] == 12 else 'SHA-1',
            'eap': "EAP-AKA'" if peer.method == 50 else 'EAP-AKA',
            'esp': f"AES-{'GCM' if suite[0] == 20 else 'CBC'}-{suite[1]}",
            'esp_integrity': {0: 'AEAD', 12: 'HMAC-SHA-256-128', 2: 'HMAC-SHA-1-96'}[suite[2]],
            'ipv4': str(local), 'pcscf': [str(ip) for ip in proxies], 'dns': [str(ip) for ip in config[3]],
        }
        self.trace.tunnel(suite, local, proxy, len(proxies))
        return self.packets

    def expire_old(self):
        if self.retired and monotonic() >= self.retired.until:
            self.retired = None
        if self.packets:
            self.packets.expire()

    def peer_active(self):
        # RFC 7296 sections 2.3 and 2.4. Fresh traffic defers DPD. Only
        # the matching response frees the outstanding request's Message ID.
        self.probe_at = monotonic() + PROBE_IDLE

    def clear_probe(self):
        self.pending_probe = self.probe_request = None
        self.probe_count = 0

    def check_peer(self):
        self.expire_old()
        if monotonic() < self.probe_at:
            return
        if self.pending_probe is None:
            self.pending_probe = self.outgoing
            self.outgoing += 1
            self.probe_request = self.keys.protect(self.side, INFO, sender_flags(self.side), self.pending_probe, [])
        elif self.probe_count == len(PROBE_WAITS):
            self.keys = None
            self.clear_probe()
            raise PeerLost('The ePDG stopped answering protected liveness checks.')
        else:
            self.trace.ike_retry(INFO, self.pending_probe)
        self.link.send_ike(self.probe_request)
        self.probe_at = monotonic() + PROBE_WAITS[self.probe_count]
        self.probe_count += 1

    def rekey(self, items):
        """Prepare new SAs without changing state until the old SA has protected the response."""
        require(self.packets is not None)
        rekeys = []
        for body in items.get(NOTIFY, []):
            require(len(body) >= 4 and len(body) >= 4 + body[1])
            kind = int.from_bytes(body[2:4])
            require(kind >= 16384 and kind != 16391)  # No transport mode for the outer ESP tunnel.
            if kind == 16393:
                rekeys.append(body)
        child = bool(rekeys)
        if child:
            require(len(rekeys) == 1 and len(rekeys[0]) == 8 and rekeys[0][:2] == b'\3\4')
            if int.from_bytes(rekeys[0][4:]) != self.packets.outbound.spi:
                return [(NOTIFY, pack('!BBH', 3, 4, 44) + rekeys[0][4:])], None
            if self.packets.previous:
                return [notify(43)], None
            selectors = tuple(canonical_selector(s) for s in self.selectors)
            if tuple(canonical_selector(one(items, kind)) for kind in (TSI, TSR)) != selectors:
                return [notify(38)], None
            suite = self.esp_suite
        else:
            if TSI in items or TSR in items:
                return [notify(35)], None  # Additional tunnels are outside this profile.
            if self.retired and self.retired.keys:
                return [notify(43)], None
            require(KE in items)
            suite = self.keys.suite
        require(set(items) <= {SA, NONCE, KE, NOTIFY, TSI, TSR})
        ni, nr = one(items, NONCE), token_bytes(32)
        require(16 <= len(ni) <= 256)
        payload = one(items, KE) if KE in items else None
        group = int.from_bytes(payload[:2]) if payload is not None else 0
        require(payload is None or group in GROUPS)
        num, remote, groups, esn = rekey_proposal(one(items, SA), suite, group)
        if child:
            outgoing = int.from_bytes(remote)
            require(outgoing > 255 and outgoing != self.packets.outbound.spi)
            incoming = randbelow(2**32-256)+256
            require(incoming != self.packets.inbound.spi)
            local = incoming.to_bytes(4)
        else:
            local = token_bytes(8)
            require(remote != bytes(8) and local != bytes(8) and remote+local != self.keys.spis)
        reply = [(SA, proposal(num, local, suite, groups=groups, esn=esn)), (NONCE, nr)]
        shared = b''
        if payload is not None:
            ke = KeyExchange(group)
            shared = ke.shared(payload)
            reply.append((KE, ke.payload))
        if child:
            reply.extend(zip((TSI, TSR), selectors))
            return reply, self.keys.child(incoming, outgoing, suite, peer_seed=shared+ni+nr)
        return reply, Keys(remote+local, ni, nr, shared, suite, previous=self.keys)

    def deletion(self, body):
        if body == IKE_DELETE:
            return [], True
        if not self.packets or len(body) < 8 or body[:2] != b'\3\4' or len(body) != 4+4*int.from_bytes(body[2:4]):
            return [notify(7)], False
        # The sender names its inbound SPI. Return ours for each matching pair.
        removed = []
        close = False
        for start in range(4, len(body), 4):
            spi = int.from_bytes(body[start:start+4])
            if spi == self.packets.outbound.spi:
                if not close:
                    removed.append(self.packets.inbound.spi)
                close = True
            elif old := self.packets.delete_old(spi):
                removed.append(old)
        if not removed:
            return [], False
        return [(DELETE, pack('!BBH', 3, 4, len(removed)) + b''.join(n.to_bytes(4) for n in removed))], close

    def identity_response(self, stage):
        # TS 24.302 section 7.2.6 selects the available identity (IMEISV in preference to IMEI).
        self.trace.equipment(stage, self.equipment.kind, response=True)
        return notify(DEVICE_IDENTITY, self.equipment.notification_data())

    def control(self, data):
        self.expire_old()
        try:
            _, exchange, flags, mid = header(data)
            if data[:16] != self.keys.spis:
                if self.retired and (answer := self.retired.reply(data)):
                    self.link.send_ike(answer)
                return
            peer_flags = sender_flags(1-self.side)
            probe = flags == (RESPONSE | peer_flags) and exchange == INFO and mid == self.pending_probe
            if not probe:
                if self.cached and data == self.cached[0]:
                    self.link.send_ike(self.cached[1])
                    return
                if flags != peer_flags or mid != self.incoming or exchange not in (INFO, CREATE_CHILD_SA):
                    return
            items = self.keys.unprotect(1-self.side, data)
        except (ProtocolError, ValueError):
            # Invalid traffic must not cancel a probe, advance a window or change either SA.
            return
        self.peer_active()
        if probe:
            self.clear_probe()
            notices(items, self.trace, 'INFORMATIONAL')
            return
        reply, replacement, close = [], None, False
        if exchange == CREATE_CHILD_SA:
            try:
                reply, replacement = self.rekey(items)
            except (ProtocolError, ValueError):
                reply = [notify(14)]
            if replacement is None:
                self.trace.notify('CREATE_CHILD_SA', int.from_bytes(reply[0][1][2:4]))
        else:
            decoded = notices(items, self.trace, 'INFORMATIONAL')
            if DELETE in items:
                reply, close = self.deletion(one(items, DELETE))
            else:
                try:
                    requested = equipment_request(items, decoded, self.trace, 'INFORMATIONAL')
                except ProtocolError:
                    reply = [notify(7)]
                else:
                    if requested and self.equipment:
                        reply = [self.identity_response('INFORMATIONAL')]

        answer = self.keys.protect(self.side, exchange, RESPONSE | sender_flags(self.side), mid, reply)
        self.link.send_ike(answer)
        self.incoming += 1
        self.cached = data, answer
        if isinstance(replacement, Keys):
            self.clear_probe()
            self.retired = RetiringIke(self.keys, self.side, self.incoming, self.cached, monotonic()+60)
            self.keys, self.side = replacement, 1
            self.incoming = self.outgoing = 0
            self.cached = None
            self.trace.event('ike_rekey')
        elif replacement:
            self.packets.replace(*replacement)
            self.trace.event('child_rekey')
        elif close:
            self.trace.event('peer_close')
            body = one(items, DELETE)
            if body == IKE_DELETE:
                self.keys = None
            # Only a standalone DELETE for one active SA permits automatic recovery.
            # A retired SPI, mixed payloads or a failed send cannot qualify.
            if set(items) == {DELETE} and (body == IKE_DELETE or len(body) == 8):
                raise PeerDelete('The ePDG closed the active tunnel.')
            raise ProtocolError('The ePDG closed the tunnel.')

    def close(self):
        if self.packets:
            self.packets.on_authenticated = None
        keys, self.keys = getattr(self, 'keys', None), None
        if keys and self.pending_probe is not None:
            # RFC 7296 section 2.3. Never issue DELETE with a full request
            # window. A late authenticated, empty probe reply can free it.
            expected = INFO, RESPONSE | sender_flags(1-self.side), self.pending_probe
            for data in self.link.closing_replies():
                try:
                    if data[:16] != keys.spis or header(data)[1:] != expected:
                        continue
                    if keys.unprotect(1-self.side, data):
                        continue
                except (ProtocolError, ValueError):
                    continue
                self.clear_probe()
                break
            if self.pending_probe is not None:
                self.trace.event('delete_pending')
                return
        if keys:
            self.link.send_ike(keys.protect(self.side, INFO, sender_flags(self.side), self.outgoing,
                                            [(DELETE, IKE_DELETE)]))
            self.trace.event('delete')
