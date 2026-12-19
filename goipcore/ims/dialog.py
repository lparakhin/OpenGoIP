"""USSI and outgoing, time-limited MMTEL dial tests. No host media sockets."""

from ipaddress import IPv4Address
import re
from secrets import randbelow, token_hex
from struct import pack
from xml.etree import ElementTree
from xml.sax.saxutils import escape

from .esp import ipv4, udp

ICSI = 'urn:urn-7:3gpp-service.ims.icsi.mmtel'
MMTEL = '+g.3gpp.icsi-ref="' + ICSI.replace(':', '%3A') + '"'
USSI = 'application/vnd.3gpp.ussd+xml'


def sdp(address):
    return f'v=0\r\no=- 1 1 IN IP4 {address}\r\ns=-\r\nc=IN IP4 {address}\r\nt=0 0\r\n'


def xml(command):
    return ('<?xml version="1.0" encoding="UTF-8"?>\r\n<ussd-data><language>en</language>'
            f'<ussd-string>{escape(command)}</ussd-string></ussd-data>\r\n').encode()


def ussi_offer(address, command):
    boundary = 'ussd-' + token_hex(8)
    data = (f'--{boundary}\r\nContent-Type: application/sdp\r\n\r\n{sdp(address)}'
            'm=audio 0 RTP/AVP 0 96\r\na=rtpmap:0 PCMU/8000\r\na=rtpmap:96 telephone-event/8000\r\n'
            f'\r\n--{boundary}\r\nContent-Type: {USSI}\r\nContent-Disposition: render;handling=optional\r\n\r\n')
    return 'multipart/mixed; boundary=' + boundary, data.encode() + xml(command) + f'\r\n--{boundary}--\r\n'.encode()


def ussi_text(content_type, body):
    """Read a standalone or multipart TS 24.390 XML document."""
    if not body:
        return None
    if content_type.lower().startswith('multipart/'):
        match = re.search(r'(?i)boundary\s*=\s*"?([^";\s]{1,70})', content_type)
        if not match:
            return None
        for part in body.split(b'--' + match[1].encode())[1:]:
            head, _, data = part.replace(b'\r\n', b'\n').partition(b'\n\n')
            if USSI.encode() in head.lower():
                return ussi_text(USSI, data.strip())
        return None
    if content_type.lower().split(';')[0].strip() != USSI or b'<!' in body or b'\0' in body:
        return None
    try:
        root = ElementTree.fromstring(body.decode('utf-8'))
    except (ElementTree.ParseError, UnicodeError, ValueError):
        return None
    if root.tag.split('}')[-1] != 'ussd-data':
        return None
    return (root.findtext('{*}ussd-string') or '')[:4096]


class TestAudio:
    """Offer silence for a short outbound test. Media stays inside the ePDG tunnel."""

    def __init__(self):
        self.port = 40000 + 2 * randbelow(10000)
        self.ssrc, self.stamp, self.seq = randbelow(2**32), randbelow(2**32), randbelow(65536)
        self.due = float('inf')

    def offer(self, local):
        return (sdp(local) + f'm=audio {self.port} RTP/AVP 117 111 0 8\r\n'
                'a=rtpmap:117 AMR-WB/16000/1\r\na=fmtp:117 octet-align=1\r\n'
                'a=rtpmap:111 AMR/8000/1\r\na=fmtp:111 octet-align=1\r\n'
                'a=rtpmap:0 PCMU/8000\r\na=rtpmap:8 PCMA/8000\r\na=ptime:20\r\na=sendrecv\r\n').encode()

    def answer(self, data, now):
        # A final SDP answer supersedes early media, even when it rejects the audio stream.
        self.due = float('inf')
        text = data.decode('ascii', 'replace').replace('\r', '')
        media = re.search(r'^m=audio ([0-9]{1,5}) RTP/AVP ([0-9 ]+)$', text, re.M)
        if not media:
            return False
        section = text[media.end():].split('\nm=', 1)[0]
        address = re.search(r'^c=IN IP4 ([0-9.]+)$', section, re.M) or re.search(
            r'^c=IN IP4 ([0-9.]+)$', text.split('\nm=', 1)[0], re.M)
        if not address or re.search(r'^a=(inactive|sendonly)$', section, re.M):
            return False
        try:
            self.remote = IPv4Address(address[1])
        except ValueError:
            return False
        self.destination = int(media[1])
        if (self.remote.is_multicast or self.remote.is_unspecified or self.remote.is_loopback
                or self.remote.is_link_local or self.remote.is_reserved or not 1024 <= self.destination <= 65534):
            return False
        for pt in media[2].split():
            if pt in ('111', '117'):
                name = 'AMR/8000' if pt == '111' else 'AMR-WB/16000'
                if not (re.search(rf'^a=rtpmap:{pt} {name}(/1)?$', section, re.I | re.M)
                        and re.search(rf'^a=fmtp:{pt} .*octet-align=1\b', section, re.I | re.M)):
                    continue
                self.payload = b'\xf0\x7c'  # RFC 4867, CMR 15, one NO_DATA frame.
            elif pt in ('0', '8'):
                self.payload = (b'\xff' if pt == '0' else b'\xd5') * 160
            else:
                continue
            self.pt = int(pt)
            self.due = now
            return True
        return False

    def send(self, registrar, now):
        if now < self.due:
            return
        self.due = now + .020
        packet = pack('!BBHII', 128, self.pt, self.seq, self.stamp, self.ssrc) + self.payload
        self.seq = (self.seq + 1) % 65536
        self.stamp = (self.stamp + (320 if self.pt == 117 else 160)) % (2**32)
        tunnel = registrar.packets
        layer = udp(tunnel.local, self.remote, self.port, self.destination, packet)
        tunnel.expire()
        sa = tunnel.previous[0] if tunnel.previous and tunnel.prefer_old else tunnel.outbound
        registrar.link.send_esp(sa.seal(4, ipv4(tunnel.local, self.remote, 17, layer)))
