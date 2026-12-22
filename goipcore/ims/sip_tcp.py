"""Bounded TCP streams inside IMS ESP. The registrar owns the receive loop."""

from secrets import randbits
from struct import pack, unpack_from

from . import require
from .esp import check, checksum

FIN, SYN, RST, PSH, ACK = 1, 2, 4, 8, 16
MASK = 0xffffffff
WINDOW = 32768
MSS = 536  # Unknown path MTU, as in the step18 active open.


def distance(seq, base):
    """Signed distance within the current TCP window, including sequence wrap."""
    return ((seq - base + 2**31) & MASK) - 2**31


def pseudo(src, dst, size):
    return src.packed + dst.packed + pack('!HH', 6, size)


def segment(src, dst, sport, dport, seq, ack, flags, data=b'', window=WINDOW):
    options = pack('!BBH', 2, 4, MSS) if flags & SYN else b''
    header = pack('!HHIIBBHHH', sport, dport, seq, ack, (20 + len(options)) << 2, flags, window, 0, 0)
    packet = header + options + data
    value = checksum(pseudo(src, dst, len(packet)) + packet)
    return packet[:16] + value.to_bytes(2) + packet[18:]


def decode(src, dst, packet):
    check(len(packet) >= 20, 'Short TCP header.')
    sport, dport, seq, ack, offset, flags, window = unpack_from('!HHIIBBH', packet)
    size = (offset >> 4) * 4
    check(20 <= size <= len(packet), 'Invalid TCP header length.')
    check(checksum(pseudo(src, dst, len(packet)) + packet) == 0, 'Invalid TCP checksum.')
    mss = MSS
    pos = 20
    while pos < size and packet[pos]:
        if packet[pos] == 1:
            pos += 1
            continue
        check(pos + 2 <= size and 2 <= packet[pos+1] <= size - pos, 'Invalid TCP option.')
        if packet[pos] == 2 and packet[pos+1] == 4:
            mss = min(MSS, int.from_bytes(packet[pos+2:pos+4]))
            check(mss > 0, 'Invalid TCP MSS.')
        pos += packet[pos+1]
    return sport, dport, seq, ack, flags, window, mss, packet[size:]


class ActiveFlow:
    """Bounded send and receive windows for SIP. Never replay a request on a new flow."""

    def __init__(self, local, proxy, client, server, emit, trace):
        self.local, self.proxy = local, proxy
        self.client, self.server = client, server
        self.emit, self.trace = emit, trace
        self.base = randbits(32)
        self.expected = None
        self.output = bytearray()
        self.sent = 0
        self.pending = {}
        self.stream = bytearray()
        self.closed = False
        self.due = float('inf')
        self.rto = 1
        self.mss = MSS
        self.cwnd = 4 * MSS
        self.window = 0

    def _emit(self, flags, offset=0, data=b''):
        self.emit(segment(self.local, self.proxy, self.client, self.server, (self.base + offset) & MASK,
                          self.expected or 0, flags, data))

    def write(self, data, now):
        require(not self.closed and len(data) + len(self.output) <= WINDOW, 'IMS TCP send buffer unavailable.')
        self.output.extend(data)
        if self.expected is None:
            if self.due == float('inf'):
                self.trace.event('tcp_syn')
                self._emit(SYN)
                self.due = now + self.rto
        else:
            self._flush(now)

    def finish(self):
        """Release a one-request connection after its final response."""
        if self.expected is not None and not self.closed:
            self._emit(FIN | ACK, self.sent)
            self.closed = True

    def _flush(self, now):
        limit = min(len(self.output), self.window, self.cwnd)
        while self.sent < limit:
            end = min(limit, self.sent + self.mss)
            self._emit(ACK | (PSH if end == len(self.output) else 0), self.sent, self.output[self.sent:end])
            self.sent = end
        if self.output and self.due == float('inf'):
            self.due = now + self.rto

    def tick(self, now):
        if now < self.due or self.closed:
            return
        require(self.rto <= 8, 'IMS TCP delivery timed out.')
        self.trace.event('tcp_retry')
        if self.expected is None:
            self._emit(SYN)
        else:
            self.cwnd = self.mss
            # Keep the original sequence range. A zero window permits only a probe.
            count = min(self.mss, self.sent or 1)
            self._emit(ACK, 0, self.output[:count])
            self.sent = max(self.sent, count)
        self.rto *= 2
        self.due = now + self.rto

    def feed(self, packet, now):
        sport, dport, seq, ack, flags, window, mss, payload = decode(self.proxy, self.local, packet)
        check((sport, dport) == (self.server, self.client), 'TCP ports do not match the active flow.')
        check(not self.closed, 'Closed TCP flow.')
        if self.expected is None:
            check(flags & ACK and ack == (self.base + 1) & MASK, 'Unexpected TCP handshake ACK.')
            require(not flags & RST, 'The P-CSCF refused the IMS TCP connection.')
            check(flags & SYN and not flags & FIN and not payload, 'Expected TCP SYN-ACK.')
            self.expected, self.base, self.mss = (seq + 1) & MASK, ack, mss
            self.window, self.rto, self.due = window, 1, float('inf')
            self.cwnd = 4 * mss
            self._emit(ACK)
            self.trace.event('tcp_open')
            self._flush(now)
            return
        offset = distance(seq, self.expected)
        check(-WINDOW < offset < WINDOW, 'TCP sequence outside the receive window.')
        if flags & RST:
            check(offset == 0, 'Unexpected TCP reset sequence.')
            self.closed = True
            self.trace.event('tcp_reset')
            return
        if flags & SYN:
            self._emit(ACK, self.sent)
            return
        progress = distance(ack, self.base)
        check(flags & ACK and progress <= self.sent, 'Unexpected TCP acknowledgement.')
        if progress >= 0:
            self.window = window
        if progress > 0:
            del self.output[:progress]
            self.sent -= progress
            self.base, self.rto, self.due = ack, 1, float('inf')
            self.cwnd = min(WINDOW, self.cwnd + min(progress, self.mss))
        if payload:
            self._append(seq, payload)
        if flags & FIN and (seq + len(payload)) & MASK == self.expected:
            self.expected = (self.expected + 1) & MASK
            self.closed = True
            self.trace.event('tcp_fin')
            self._emit(FIN | ACK, self.sent)
            return
        if payload or flags & FIN:
            self._emit(ACK, self.sent)
        self._flush(now)

    def _append(self, seq, payload):
        offset = distance(seq, self.expected)
        check(offset + len(payload) <= WINDOW, 'TCP segment exceeds the receive window.')
        if offset > 0:
            # Store only bounded gaps. Duplicate segments must not consume the window.
            if len(self.pending) < 64 and sum(map(len, self.pending.values())) + len(payload) <= WINDOW:
                if len(payload) > len(self.pending.get(seq, b'')):
                    self.pending[seq] = payload
            return
        self.pending[seq] = payload
        while self.pending:
            first = min(self.pending, key=lambda n: distance(n, self.expected))
            skip = distance(self.expected, first)
            if skip < 0:
                break
            chunk = self.pending.pop(first)[skip:]
            require(len(self.stream) + len(chunk) <= 2 * WINDOW, 'IMS TCP receive buffer full.')
            self.stream.extend(chunk)
            self.expected = (self.expected + len(chunk)) & MASK


class PassiveFlow(ActiveFlow):
    """Only for the negotiated P-CSCF client port on the UE server SA."""

    def __init__(self, *args):
        super().__init__(*args)
        self.opening = True

    def feed(self, packet, now):
        if not self.opening:
            return super().feed(packet, now)
        sport, dport, seq, ack, flags, window, mss, payload = decode(self.proxy, self.local, packet)
        check((sport, dport) == (self.server, self.client), 'Wrong IMS server flow ports.')
        if flags == SYN and not payload:
            check(self.expected in (None, (seq + 1) & MASK), 'Different IMS TCP connection.')
            self.expected, self.mss, self.window = (seq + 1) & MASK, mss, window
            self._emit(SYN | ACK)
            self.due = now + self.rto
            return
        check(seq == self.expected and ack == (self.base + 1) & MASK and flags & ACK and not flags & SYN,
              'Unexpected IMS TCP server handshake.')
        self.base, self.cwnd, self.due, self.opening = ack, 4*self.mss, float('inf'), False
        super().feed(packet, now)

    def tick(self, now):
        if not self.opening:
            return super().tick(now)
        if now >= self.due:
            if self.rto > 8:
                self.closed = True
                return
            self._emit(SYN | ACK)
            self.rto *= 2
            self.due = now + self.rto
