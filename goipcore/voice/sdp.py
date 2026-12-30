"""SDP offer and answer for one bidirectional G.711 channel."""
from dataclasses import dataclass
import ipaddress
import re
import secrets

from goipcore.ims import require
from .media import MAX_PACKET_MS


@dataclass(frozen=True)
class Offer:
    port: int
    codec: str
    event: int | None
    comfort_noise: bool = False

    @classmethod
    def parse(cls, body):
        # The SDP address can be the LAN interface. Send only to the authenticated
        # tunnel peer, never to an arbitrary address from the offer.
        lines = [s.strip() for s in body.decode('ascii').splitlines() if s.strip()]
        require(lines and lines[0] == 'v=0')
        streams = [s for s in lines if s.startswith('m=')]
        require(len(streams) == 1)
        audio = streams[0].split()
        require(len(audio) > 3 and audio[0] == 'm=audio' and audio[2] == 'RTP/AVP')
        require(re.fullmatch('[0-9]{1,5}', audio[1]) and 1024 <= int(audio[1]) <= 65535)
        require(all(re.fullmatch('[0-9]{1,3}', v) and int(v) <= 127 for v in audio[3:]))
        pts = [int(v) for v in audio[3:]]
        addresses = [s[9:] for s in lines if s.startswith('c=IN IP4 ')]
        require(addresses and not any(s in ('a=inactive', 'a=recvonly', 'a=sendonly') for s in lines))
        for value in addresses:
            address = ipaddress.IPv4Address(value)
            require(not (address.is_multicast or address.is_unspecified or address.is_reserved))
        names = {8: 'PCMA', 0: 'PCMU'}
        event = None
        for line in lines:
            if line.startswith('a=ptime:'):
                value = line[8:].strip()
                require(re.fullmatch('[0-9]{1,3}', value) and 10 <= int(value) <= MAX_PACKET_MS
                        and int(value) % 10 == 0)
            if not line.startswith('a=rtpmap:'):
                continue
            mapping = re.fullmatch(r'a=rtpmap:([0-9]{1,3})\s+(\S+)', line, re.I)
            require(mapping)
            pt, encoding = int(mapping[1]), mapping[2].upper().removesuffix('/1')
            if pt in pts and pt in names:
                require(encoding == names[pt] + '/8000')
            if pt in pts and pt == 13:
                require(encoding == 'CN/8000')
            if pt in pts and 96 <= pt <= 127 and encoding == 'TELEPHONE-EVENT/8000':
                event = pt
        codec = next((names[v] for v in pts if v in names), None)
        require(codec)
        return cls(int(audio[1]), codec, event, 13 in pts)

    def answer(self, host, port):
        pt = 8 if self.codec == 'PCMA' else 0
        sid = secrets.randbits(48)
        fmt = str(pt) if self.event is None else f'{pt} {self.event}'
        if self.comfort_noise:
            fmt += ' 13'
        lines = ['v=0', f'o=OpenGoIP {sid} 1 IN IP4 {host}', 's=OpenGoIP',
                 f'c=IN IP4 {host}', 't=0 0', f'm=audio {port} RTP/AVP {fmt}',
                 f'a=rtpmap:{pt} {self.codec}/8000', 'a=ptime:20', 'a=sendrecv']
        if self.event is not None:
            lines += [f'a=rtpmap:{self.event} telephone-event/8000', f'a=fmtp:{self.event} 0-15']
        if self.comfort_noise:
            lines.append('a=rtpmap:13 CN/8000')
        return ('\r\n'.join([*lines, ''])).encode('ascii')
