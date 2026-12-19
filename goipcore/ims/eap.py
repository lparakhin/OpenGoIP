"""EAP peer for full AKA and AKA' authentication (RFC 4187 and RFC 9048)."""

import hashlib
import hmac
from struct import pack, unpack

from . import ProtocolError, require
from .diagnostics import Trace
from .uicc import Resync


def expand(key, seed, length, digest='sha256'):
    output = bytearray()
    last = b''
    counter = 1
    while len(output) < length:
        last = hmac.digest(key, last + seed + bytes([counter]), digest)
        output.extend(last)
        counter += 1
    return bytes(output[:length])


def _g(seed):
    # RFC 4187 Appendix A. G uses one SHA-1 block with zero fill, without MD padding.
    mask = 0xffffffff

    def rotate(x, n):
        return ((x << n) | (x >> (32 - n))) & mask

    words = list(unpack('!16I', seed + bytes(44)))
    for i in range(16, 80):
        words.append(rotate(words[i-3] ^ words[i-8] ^ words[i-14] ^ words[i-16], 1))
    initial = (0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476, 0xc3d2e1f0)
    a, b, c, d, e = initial
    for i, word in enumerate(words):
        if i < 20:
            f, k = (b & c) | (~b & d), 0x5a827999
        elif i < 40:
            f, k = b ^ c ^ d, 0x6ed9eba1
        elif i < 60:
            f, k = (b & c) | (b & d) | (c & d), 0x8f1bbcdc
        else:
            f, k = b ^ c ^ d, 0xca62c1d6
        a, b, c, d, e = (rotate(a, 5) + f + e + word + k) & mask, a, rotate(b, 30), c, d
    return pack('!5I', *((v + x) & mask for v, x in zip(initial, (a, b, c, d, e))))


def keys(identity, vector, autn, network=None):
    if network is not None:
        s = b'\x20' + network + len(network).to_bytes(2) + autn[:6] + b'\0\x06'
        prime = hmac.digest(vector.ck + vector.ik, s, 'sha256')
        data = expand(prime[16:] + prime[:16], b"EAP-AKA'" + identity, 144)
        return data[16:48], data[80:144]
    seed = hashlib.sha1(identity + vector.ik + vector.ck).digest()
    data = b''
    while len(data) < 96:
        block = _g(seed)
        data += block
        seed = ((int.from_bytes(seed) + 1 + int.from_bytes(block)) % (1 << 160)).to_bytes(20)
    return data[16:32], data[32:96]


def attribute(kind, value=b''):
    size = (len(value) + 5) // 4
    return bytes((kind, size)) + value.ljust(size * 4 - 2, b'\0')


def packet(code, ident, body):
    return pack('!BBH', code, ident, 4 + len(body)) + body


def parse_attrs(raw):
    attrs = {}
    pos = 8
    while pos < len(raw):
        require(pos + 2 <= len(raw))
        kind, units = raw[pos:pos+2]
        end = pos + 4 * units
        require(units and end <= len(raw) and (kind not in attrs or kind == 24))
        require(kind in (1, 2, 10, 11, 12, 13, 17, 19, 23, 24) or kind >= 128,
                'Unsupported mandatory EAP attribute.')
        if kind == 24:
            require(units == 1)
            attrs.setdefault(kind, (pos, []))[1].append(raw[pos+2:end])
        else:
            attrs[kind] = (pos, raw[pos+2:end])
        pos = end
    return attrs


def check_challenge_response(raw, ident, method, res, key, checkcode, result_ind, trace):
    """Reconstruct the step18 response independently of packet() and attribute()."""
    bits = int.from_bytes(raw[10:12])
    exact = (raw[8:9] == b'\x03' and bits == len(res) * 8
             and hmac.compare_digest(raw[12:12 + len(res)], res))
    digest = 'sha256' if method == 50 else 'sha1'
    mac = hmac.digest(key, raw[:-16] + bytes(16), digest)[:16]
    valid_mac = raw[-20:-16] == b'\x0b\x05\0\0' and hmac.compare_digest(raw[-16:], mac)

    padded = (len(res) + 3) & ~3
    fields = pack('!BBH', 3, 1 + padded // 4, len(res) * 8) + res.ljust(padded, b'\0')
    if checkcode is not None:
        fields += pack('!BBH', 134, 1 + len(checkcode) // 4, 0) + checkcode
    if result_ind:
        fields += b'\x87\x01\0\0'
    fields += b'\x0b\x05\0\0'
    header = pack('!BBHBBH', 2, ident, 8 + len(fields) + 16, method, 1, 0)
    layout = hmac.compare_digest(raw[:-16], header + fields)
    trace.challenge_checks(method, len(raw), bits, None if checkcode is None else len(checkcode),
                           result_ind, exact, valid_mac, layout)
    require(exact and valid_mac and layout, 'The local EAP Challenge response failed its self-check.')


class Peer:
    def __init__(self, profile, uicc, trace=None, *, initial_identity=None, wlan=False):
        self.trace = trace or Trace()
        self.profile, self.card = profile, uicc
        self.method = self.mac_key = self.msk = self.last = None
        # A direct challenge uses the exact IDi NAI until a method identity exchange.
        self.wlan = wlan
        self.identity = initial_identity if initial_identity is not None else profile.identity(wlan=wlan).encode()
        self.transcript = b''
        self.resynced = self.protected = self.notified = False
        self.rank = 0
        self.offered = None

    def mac(self, data):
        return hmac.digest(self.mac_key, data, 'sha256' if self.method == 50 else 'sha1')[:16]

    def respond(self, raw):
        require(len(raw) >= 4 and len(raw) == int.from_bytes(raw[2:4]))
        code, ident = raw[:2]
        if code == 3:
            require(self.msk and ident == self.last and len(raw) == 4 and (not self.protected or self.notified),
                    'Unconfirmed EAP success.')
            return None
        require(code == 1 and len(raw) >= 5, 'The ePDG rejected EAP authentication.')
        self.last = ident
        if raw[4] == 1 and self.method is None:
            return packet(2, ident, b'\x01' + self.identity)
        require(len(raw) >= 8 and raw[4] in (23, 50) and self.method in (None, raw[4]),
                'Unsupported EAP method.')
        self.method, subtype = raw[4:6]
        attrs = parse_attrs(raw)

        def field(kind, size=None):
            require(kind in attrs)
            value = attrs[kind][1]
            require(size is None or len(value) == size)
            return value

        def response(sub, fields=b'', sign=False):
            body = bytes((self.method, sub, 0, 0)) + fields
            if not sign:
                return packet(2, ident, body)
            full = packet(2, ident, body + attribute(11, bytes(18)))
            return full[:-16] + self.mac(full)

        if subtype == 5 and not self.msk:
            ranks = [r for r, k in enumerate((13, 17, 10), 1) if k in attrs]
            require(len(ranks) == 1 and ranks[0] > self.rank)
            self.rank = ranks[0]
            self.identity = self.profile.identity(self.method == 50, wlan=self.wlan).encode()
            reply = response(5, attribute(14, len(self.identity).to_bytes(2) + self.identity))
            self.transcript += raw + reply
            return reply

        if subtype == 12 and 11 not in attrs:
            self.trace.aka_notification(self.method, int.from_bytes(field(12, 2)), False)
            raise ProtocolError('Received an unverified EAP notification.')
        signature = field(11, 18)[2:]
        start = attrs[11][0] + 4
        unsigned = raw[:start] + bytes(16) + raw[start+16:]
        if subtype == 12:
            code = int.from_bytes(field(12, 2))
            verified = self.msk is not None and hmac.compare_digest(self.mac(unsigned), signature)
            self.trace.aka_notification(self.method, code, verified)
            require(verified and code == 0x8000, 'EAP notification rejected.')
            self.notified = True
            return response(12, sign=True)

        require(subtype == 1 and not self.msk, 'Unexpected EAP challenge.')
        network = None
        kdfs = []
        if self.method == 50:
            kdfs = field(24)
            if self.offered is not None:
                require(kdfs == [b'\0\1', *self.offered], 'EAP key derivation choices changed.')
            else:
                require(len(set(kdfs)) == len(kdfs) and b'\0\1' in kdfs,
                        'Unsupported EAP-AKA prime key derivation.')
                if kdfs[0] != b'\0\1':
                    self.offered = kdfs
                    return response(1, attribute(24, b'\0\1'))
            value = field(23)
            length = int.from_bytes(value[:2])
            network = value[2:2+length]
            require(length == len(network) and (network == b'WLAN' or network.startswith(b'WLAN:'))
                    and field(2, 18)[8] & 0x80,
                    'Unexpected access network name.')
        elif 136 in attrs:
            require(not (int.from_bytes(field(136, 2)) & 0x8000), 'The network requires EAP-AKA prime.')
        checkcode = None
        if 134 in attrs:
            digest = hashlib.sha256 if network else hashlib.sha1
            checkcode = digest(self.transcript).digest() if self.transcript else b''
            require(hmac.compare_digest(field(134)[2:], checkcode), 'EAP identity check failed.')
        rand, autn = field(1, 18)[2:], field(2, 18)[2:]
        try:
            v = self.card.authenticate(rand, autn)
        except Resync as sync:
            self.trace.event('eap_sync')
            require(not self.resynced, 'SIM synchronization failed.')
            self.resynced = True
            return response(4, attribute(4, sync.auts) + b''.join(attribute(24, kdf) for kdf in kdfs))
        self.mac_key, msk = keys(self.identity, v, autn, network)
        verified = hmac.compare_digest(self.mac(unsigned), signature)
        self.trace.event('eap_mac_ok' if verified else 'eap_mac_failed')
        require(verified, 'EAP network authentication failed.')
        self.protected = 135 in attrs
        data = attribute(3, (8 * len(v.res)).to_bytes(2) + v.res)
        if checkcode is not None:
            data += attribute(134, b'\0\0' + checkcode)
        if self.protected:
            data += attribute(135)
        reply = response(1, data, True)
        check_challenge_response(reply, ident, self.method, v.res, self.mac_key, checkcode, self.protected, self.trace)
        self.msk = msk
        return reply
