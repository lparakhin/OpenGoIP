"""IPv4 and ESP in user space. No host routing, raw sockets or network namespaces."""

import hmac
from ipaddress import IPv4Address
from secrets import token_bytes
from struct import pack, unpack, unpack_from
from time import monotonic

from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from . import require


def cbc(key, iv, data, encrypt):
    cipher = Cipher(algorithms.AES(key), modes.CBC(iv))
    engine = cipher.encryptor() if encrypt else cipher.decryptor()
    return engine.update(data) + engine.finalize()


class Esp:
    """One unidirectional SA (RFC 4303, 3602 and 4106)."""

    def __init__(self, spi, key, integrity=b'', digest='sha256'):
        require(0 < spi < 2**32 and (key or integrity))
        self.spi, self.seq = spi, 0
        self.key, self.integrity = key, integrity
        self.digest = digest
        self.tag = 12 if digest == 'sha1' else 16
        self.gcm = None if integrity else AESGCM(key[:-4])
        self.window = 0

    def seal(self, protocol, data):
        require(self.seq < 0xffffffff, 'ESP sequence exhausted.')
        self.seq += 1
        aad = pack('!II', self.spi, self.seq)
        align = 16 if self.key and not self.gcm else 4
        pad = -(len(data) + 2) % align
        body = data + bytes(range(1, pad + 1)) + bytes((pad, protocol))
        if self.gcm:
            iv = self.seq.to_bytes(8)
            return aad + iv + self.gcm.encrypt(self.key[-4:] + iv, body, aad)
        if self.key:
            iv = token_bytes(16)
            body = iv + cbc(self.key, iv, body, True)
        packet = aad + body
        return packet + hmac.digest(self.integrity, packet, self.digest)[:self.tag]

    def open(self, packet):
        require(len(packet) >= 8 + self.tag + 4)
        spi, seq = unpack_from('!II', packet)
        delta = self.seq - seq
        require(spi == self.spi and seq > 0 and delta < 64 and (delta < 0 or not self.window & (1 << delta)))
        if self.gcm:
            require(len(packet) >= 36)
            body = self.gcm.decrypt(self.key[-4:] + packet[8:16], packet[16:], packet[:8])
        else:
            body, tag = packet[:-self.tag], packet[-self.tag:]
            require(hmac.compare_digest(hmac.digest(self.integrity, body, self.digest)[:self.tag], tag))
            body = body[8:]
            if self.key:
                require(len(body) >= 32 and len(body) % 16 == 0)
                body = cbc(self.key, body[:16], body[16:], False)
        require(len(body) >= 2)
        pad, protocol = body[-2:]
        require(pad <= len(body)-2 and body[-pad-2:-2] == bytes(range(1, pad+1)))
        if delta < 0:
            self.window = (self.window << min(64, -delta) | 1) & ((1 << 64)-1)
            self.seq = seq
        else:
            self.window |= 1 << delta
        return protocol, body[:-pad-2]


def checksum(data):
    data += bytes(len(data) % 2)
    total = sum(unpack(f'!{len(data)//2}H', data))
    while total > 65535:
        total = (total & 65535) + (total >> 16)
    return total ^ 65535


def ipv4(src, dst, proto, payload, ident=None, offset=0):
    header = pack('!BBH2sHBBH4s4s', 0x45, 0, len(payload)+20, ident or token_bytes(2), offset, 64, proto, 0,
                  src.packed, dst.packed)
    return header[:10] + checksum(header).to_bytes(2) + header[12:] + payload


def udp(src, dst, sport, dport, data):
    pseudo = src.packed + dst.packed + pack('!HH', 17, 8 + len(data))
    header = pack('!HHHH', sport, dport, len(data)+8, 0)
    return header[:6] + (checksum(pseudo + header + data) or 65535).to_bytes(2) + data


def parse_udp(src, dst, packet):
    require(len(packet) >= 8)
    sport, dport, size, check = unpack_from('!4H', packet)
    require(size == len(packet))
    require(not check or checksum(src.packed + dst.packed + pack('!HH', 17, size) + packet) == 0)
    return sport, dport, packet[8:]


class Packets:
    """Permit only the IMS proxy and UE pair inside the authenticated tunnel."""

    def __init__(self, local, proxy, outbound, inbound):
        self.local, self.proxy = local, proxy
        self.outbound, self.inbound = outbound, inbound
        self.fragments = {}
        self.previous = None

    def replace(self, outbound, inbound):
        # RFC 7296 section 2.8. The initiator can still be waiting for our reply.
        self.previous = (self.outbound, self.inbound)
        self.prefer_old = True
        self.retire_at = monotonic() + 60
        self.outbound, self.inbound = outbound, inbound

    def expire(self):
        if self.previous and monotonic() >= self.retire_at:
            self.previous = None

    def delete_old(self, spi):
        if self.previous and self.previous[0].spi == spi:
            incoming = self.previous[1].spi
            self.previous = None
            return incoming

    def send(self, data, sport, dport, security=None):
        self.expire()
        outbound = self.previous[0] if self.previous and self.prefer_old else self.outbound
        body = udp(self.local, self.proxy, sport, dport, data)
        if security:
            body = security.seal(17, body)
        require(len(body) <= 32768)
        ident = token_bytes(2)
        for start in range(0, len(body), 1120):
            flags = start // 8 | (8192 if start+1120 < len(body) else 0)
            packet = ipv4(self.local, self.proxy, 50 if security else 17, body[start:start+1120], ident, flags)
            yield outbound.seal(4, packet)

    def receive(self, data, security=None):
        self.expire()
        inbound = self.inbound
        if self.previous and int.from_bytes(data[:4]) == self.previous[1].spi:
            inbound = self.previous[1]
        protocol, ip = inbound.open(data)
        if inbound is self.inbound:
            self.prefer_old = False
        require(protocol == 4 and len(ip) >= 20 and ip[0] == 0x45 and checksum(ip[:20]) == 0)
        require(int.from_bytes(ip[2:4]) == len(ip) and IPv4Address(ip[12:16]) == self.proxy
                and IPv4Address(ip[16:20]) == self.local and ip[9] == (50 if security else 17))
        flags = int.from_bytes(ip[6:8])
        data = ip[20:]
        if flags & 0x3fff:
            require(len(data) > 0 and (not flags & 8192 or len(data) % 8 == 0))
            ident = (inbound.spi, ip[4:6], ip[9])
            if len(self.fragments) >= 8 and ident not in self.fragments:
                del self.fragments[next(iter(self.fragments))]
            chunks = self.fragments.setdefault(ident, {})
            offset = (flags & 8191) * 8
            require(offset + len(data) <= 32768 and len(chunks) < 64)
            require(all(offset + len(data) <= k or k + len(v[0]) <= offset for k, v in chunks.items()))
            chunks[offset] = (data, flags & 8192)
            result = bytearray()
            for k, (chunk, more) in sorted(chunks.items()):
                if k != len(result):
                    return None
                result.extend(chunk)
                if not more:
                    require(k == max(chunks))
                    break
            if more:
                return None
            del self.fragments[ident]
            data = bytes(result)
        if security:
            protocol, data = security.open(data)
            require(protocol == 17)
        return parse_udp(self.proxy, self.local, data)
