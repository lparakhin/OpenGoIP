"""RFC 6223 negotiation and RFC 5626 probes on the protected registration flow."""

import re
from secrets import randbelow, token_bytes

from . import require


COOKIE = b'\x21\x12\xa4\x42'
STUN_DELAYS = (0.5, 1, 2, 4, 8, 16, 8)  # Step18 / RFC 5389 §7.2.1, Rc=7 and Rm=16


def is_stun(data):
    return (len(data) >= 20 and not data[0] & 0xc0 and data[4:8] == COOKIE
            and len(data) == 20 + int.from_bytes(data[2:4]) and len(data) % 4 == 0)


def interval_bounds(headers, tcp):
    """Only a numeric value in the matched REGISTER response accepts the offer."""
    via = headers.get('via', [])
    if len(via) != 1:
        return None
    fields = [p.partition('=')[2].strip() for p in via[0].split(';')[1:]
              if p.partition('=')[0].strip().lower() == 'keep']
    if len(fields) != 1 or not re.fullmatch('[0-9]{1,10}', fields[0]):
        return None
    seconds = int(fields[0])
    timers = headers.get('flow-timer', [])
    if not seconds and len(timers) == 1 and re.fullmatch('[0-9]{1,10}', timers[0]):
        seconds = int(timers[0])
    if seconds > 2**31 - 1:
        return None
    if seconds:
        return max(1, seconds * 4 // 5), seconds
    return (95, 120) if tcp else (24, 29)


class RegistrationKeepalive:
    """One outstanding transaction per accepted registration. Never open a new flow."""

    def __init__(self, bounds, flow, now):
        self.bounds = bounds
        self.flow = flow  # None for UDP
        self.mapping = None
        self.schedule(now)

    def schedule(self, now):
        low, high = self.bounds
        self.due = now + low + randbelow(high - low + 1)
        self.awaiting_pong = False
        self.binding = None
        self.sent = 0

    def tick(self, now, send):
        if self.flow is not None:
            require(not self.flow.closed, 'IMS TCP registration flow closed.')
        if now < self.due:
            return self.due
        if self.flow is not None:
            require(not self.awaiting_pong, 'IMS TCP keep-alive timed out.')
            if self.flow.output:
                self.due = now + 1
            else:
                self.flow.write(b'\r\n\r\n', now)
                self.awaiting_pong = True
                self.due = now + 10
        else:
            require(self.sent < len(STUN_DELAYS), 'IMS UDP keep-alive timed out.')
            if self.binding is None:
                self.binding = b'\x00\x01\x00\x00' + COOKIE + token_bytes(12)
            send(self.binding, True)
            self.due = now + STUN_DELAYS[self.sent]
            self.sent += 1
        return self.due

    def stun_response(self, data, now):
        if not self.binding or not is_stun(data) or data[8:20] != self.binding[8:20]:
            return
        require(data[:2] != b'\x01\x11', 'The P-CSCF rejected the IMS UDP keep-alive.')
        if data[:2] != b'\x01\x01':
            return
        # RFC 5626 §4.4.2. Compare the IPv4 XOR-MAPPED-ADDRESS without logging it.
        offset, mapping = 20, None
        while offset < len(data):
            kind = data[offset:offset+2]
            size = int.from_bytes(data[offset+2:offset+4])
            offset += 4
            if offset + size > len(data):
                return
            if kind == b'\x00\x20':
                if mapping is not None or size != 8 or data[offset+1] != 1:
                    return
                mapping = data[offset+2:offset+8]
            offset += (size + 3) & ~3
        if mapping is not None:
            require(self.mapping in (None, mapping), 'The IMS UDP address mapping changed.')
            self.mapping = mapping
        self.schedule(now)
