"""IPv4 and ESP in user space. No host routing, raw sockets or network namespaces."""

import hmac
from ipaddress import IPv4Address
from secrets import token_bytes
from struct import pack, unpack, unpack_from
from time import monotonic

from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from . import ProtocolError, require

SIP_UDP_LIMIT = 1300  # TS 24.229 §4.2A and RFC 3261 §18.1.1, unknown path MTU.


class Discard(ProtocolError):
    """A fixed diagnostic for one unusable datagram. Never include peer text."""


def check(condition, reason):
    if not condition:
        raise Discard(reason)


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
        check(spi == self.spi, 'unknown SPI')
        check(seq > 0 and delta < 64 and (delta < 0 or not self.window & (1 << delta)), 'replay window')
        if self.gcm:
            require(len(packet) >= 36)
            body = self.gcm.decrypt(self.key[-4:] + packet[8:16], packet[16:], packet[:8])
        else:
            body, tag = packet[:-self.tag], packet[-self.tag:]
            check(hmac.compare_digest(hmac.digest(self.integrity, body, self.digest)[:self.tag], tag), 'integrity check')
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
    check(len(packet) >= 8, 'short UDP header')
    sport, dport, size, value = unpack_from('!4H', packet)
    check(size == len(packet), 'Invalid UDP length.')
    check(not value or checksum(src.packed + dst.packed + pack('!HH', 17, size) + packet) == 0,
          'Invalid UDP checksum.')
    return sport, dport, packet[8:]


class Packets:
    """Permit only the IMS proxy and UE pair inside the authenticated tunnel."""

    def __init__(self, local, proxy, outbound, inbound, *, alternates=()):
        self.local, self.proxy = local, proxy
        self.alternates = alternates
        self.outbound, self.inbound = outbound, inbound
        self.fragments = {}
        self.previous = None
        self.capture = None
        self.on_authenticated = None

    def next_proxy(self):
        """Keep the live tunnel and its sequence numbers. Discard incomplete replies from the old peer."""
        self.proxy, self.alternates = self.alternates[0], self.alternates[1:]
        self.fragments.clear()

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

    def send(self, data, sport, dport, security=None, *, report=None):
        return self.send_transport(17, udp(self.local, self.proxy, sport, dport, data), security, report=report)

    def send_transport(self, protocol, body, security, *, report=None):
        self.expire()
        outbound = self.previous[0] if self.previous and self.prefer_old else self.outbound
        # Step18 Ipv4Udp.build sets DF for the initial datagram. The nested ESP path clears DF.
        single = protocol == 17 and len(body) <= 8 + SIP_UDP_LIMIT
        if security:
            body = security.seal(protocol, body)
        require(len(body) <= 32768)
        ident = token_bytes(2)
        size = len(body) if single else 1120
        sizes = []
        df = single and security is None
        for start in range(0, len(body), size):
            flags = 0x4000 if df else start // 8 | (8192 if start+size < len(body) else 0)
            packet = ipv4(self.local, self.proxy, 50 if security else protocol, body[start:start+size], ident, flags)
            wire = outbound.seal(4, packet)
            if self.capture:
                self.capture.emit('ipv4', packet, direction='tx', spi=outbound.spi,
                                  seq=outbound.seq, esp_bytes=len(wire))
            yield wire
            if report:
                sizes.append(len(packet))
        if report:
            report(sizes, df)

    def receive(self, data, security=None):
        result = self.receive_transport(data, {security.spi: security} if security else None)
        if result is not None:
            _, protocol, payload = result
            require(protocol == 17)
            return parse_udp(self.proxy, self.local, payload)

    def receive_transport(self, data, associations):
        """Select the negotiated inbound SA only after tunnel authentication and reassembly."""
        self.expire()
        inbound = self.inbound
        if self.previous and int.from_bytes(data[:4]) == self.previous[1].spi:
            inbound = self.previous[1]
        protocol, ip = open_esp(inbound, data, 'Tunnel')
        # The outer SA has checked integrity and the replay window, including for IP fragments.
        if self.on_authenticated:
            self.on_authenticated()
        if self.capture and protocol == 4:
            self.capture.emit('ipv4', ip, direction='rx', spi=inbound.spi,
                              seq=int.from_bytes(data[4:8]), esp_bytes=len(data))
        if inbound is self.inbound:
            self.prefer_old = False
        check(protocol == 4 and len(ip) >= 20 and ip[0] == 0x45 and checksum(ip[:20]) == 0
              and int.from_bytes(ip[2:4]) == len(ip), 'Invalid inner IPv4 header.')
        check(IPv4Address(ip[16:20]) == self.local, 'Unexpected UE address.')
        if ip[9] == 1:
            # Report only ICMP metadata. Never expose the quoted packet or infer a SIP rejection.
            icmp = ip[20:]
            check(len(icmp) >= 8 and checksum(icmp) == 0, 'Invalid ICMP message.')
            mtu = int.from_bytes(icmp[6:8]) if icmp[:2] == b'\x03\x04' else 0
            detail = f'ICMP type {icmp[0]}, code {icmp[1]}' + (f', MTU {mtu}' if mtu else '')
            raise Discard(detail + '.')
        check(IPv4Address(ip[12:16]) == self.proxy, 'Unexpected P-CSCF address.')
        check(ip[9] in ((50,) if associations is not None else (17, 6)), f'Unexpected inner IPv4 protocol {ip[9]}.')
        flags = int.from_bytes(ip[6:8])
        data = ip[20:]
        if flags & 0x3fff:
            check(len(data) > 0 and (not flags & 8192 or len(data) % 8 == 0), 'Invalid IPv4 fragment.')
            ident = (inbound.spi, ip[4:6], ip[9])
            if len(self.fragments) >= 8 and ident not in self.fragments:
                del self.fragments[next(iter(self.fragments))]
            chunks = self.fragments.setdefault(ident, {})
            offset = (flags & 8191) * 8
            check(offset + len(data) <= 32768 and len(chunks) < 64, 'IPv4 reassembly limit.')
            check(all(offset + len(data) <= k or k + len(v[0]) <= offset for k, v in chunks.items()),
                  'Overlapping IPv4 fragments.')
            chunks[offset] = (data, flags & 8192)
            result = bytearray()
            for k, (chunk, more) in sorted(chunks.items()):
                if k != len(result):
                    return None
                result.extend(chunk)
                if not more:
                    check(k == max(chunks), 'Unexpected final IPv4 fragment.')
                    break
            if more:
                return None
            del self.fragments[ident]
            data = bytes(result)
        if associations is None:
            return None, ip[9], data
        spi = int.from_bytes(data[:4])
        check(spi in associations, 'IMS ESP unknown SPI.')
        protocol, data = open_esp(associations[spi], data, 'IMS')
        return spi, protocol, data


def open_esp(sa, packet, layer):
    try:
        return sa.open(packet)
    except Discard as error:
        raise Discard(f'{layer} ESP {error}.') from None
    except InvalidTag:
        raise Discard(f'{layer} ESP integrity check.') from None
    except (ValueError, ProtocolError):
        raise Discard(f'{layer} ESP format.') from None
