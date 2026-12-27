"""Observe STK after an accepted profile. Never affect T=0 relay or retry state."""

from datetime import datetime, timezone
from uuid import uuid4

from goipcore import toolkit


class ToolkitTrace:
    def __init__(self):
        self.state = None
        self.phase = 'idle'
        self.expected = None
        self.header = b''
        self.body = b''
        self.fetch = b''
        self.remaining = 0
        self.sw1 = b''

    def start(self, status):
        self.header = self.body = self.fetch = self.sw1 = b''
        self.state = None
        self.phase = 'ready'
        self.expected = status[1] if status[0] == 0x91 else None

    def record(self, **changes):
        self.state = dict(self.state or {}, **changes, revision=uuid4().hex,
                          at=datetime.now(timezone.utc).isoformat(timespec='milliseconds'))

    def uncertain(self):
        if self.state or self.expected is not None or self.header[1:2] == b'\x12':
            self.record(menu=None, pending=None, busy=False, event='incomplete')
        self.phase = 'idle'
        self.fetch = self.body = b''
        self.expected = None

    def command(self, data):
        if self.phase == 'idle':
            return
        if self.phase == 'body' and 0 < len(data) <= self.remaining:
            if self.header[1] == 0x14:
                self.body += data
            self.remaining -= len(data)
            if not self.remaining:
                self.phase = 'status'
            return
        if self.phase != 'ready' or len(data) < 5 or data[0] not in (0x00, 0x01, 0x02, 0x03, 0x80, 0xa0):
            return self.uncertain()
        cla, ins, p1, p2, n = data[:5]
        self.header = data[:5]
        self.body = b''
        if ins in (0x12, 0x14) and (cla not in (0xa0, 0x80) or p1 or p2):
            return self.uncertain()
        if ins == 0x12 and n != self.expected:
            return self.uncertain()
        if self.state and ins in (0x12, 0x14, 0xc2):
            # A local terminal can claim or answer a request between portal polls.
            self.record(busy=True)
        # A USIM can open a logical channel before announcing its menu.
        # Count unrelated data only. Do not retain file contents.
        self.remaining = n or 256
        if len(data) == 5 and (ins in (0xb0, 0xb2, 0xc0, 0xf2, 0x12)
                               or (cla <= 3 and (ins, p1, p2, n) == (0x70, 0, 0, 1))):
            self.phase = 'read'
        elif len(data) == 5 and not n and (ins in (0x20, 0x2c)
                                          or (cla <= 3 and ins == 0x70 and p1 == 0x80)):
            self.phase = 'status'
        elif ins in (0xa4, 0x88, 0xd6, 0xdc, 0xc2, 0x14, 0x20, 0x2c) and n and len(data) in (5, 5 + n):
            self.phase = 'ack' if len(data) == 5 else 'status'
            if ins == 0x14:
                self.body = data[5:]
        else:
            self.uncertain()

    def response(self, data):
        if self.phase == 'idle' or not data:
            return
        if data == b'\x60' and self.phase not in ('read_data', 'sw2'):
            return
        if self.phase in ('ready', 'body'):
            return self.uncertain()
        ins, width = self.header[1], self.header[4] or 256
        if self.phase == 'ack' and data == bytes([ins]):
            self.phase = 'body'
            return
        if self.phase == 'read':
            # A FETCH payload starts with D0. Its optional 12 procedure
            # byte can share a packet with the payload and only SW1.
            if data[0] == ins and (ins == 0x12 or len(data) != width + 2):
                self.phase = 'read_data'
                data = data[1:]
            elif len(data) == width + 2 or (ins == 0x12 and data[0] == 0xd0):
                self.phase = 'read_data'
        if self.phase == 'read_data':
            count = min(self.remaining, len(data))
            if ins == 0x12:
                self.fetch += data[:count]
            self.remaining -= count
            data = data[count:]
            if not self.remaining:
                self.phase = 'read_status'
            if not data:
                return
        if self.phase == 'sw2':
            data = self.sw1 + data
            self.sw1 = b''
        elif self.phase == 'status' and data[0] == ins:
            data = data[1:]
            self.phase = 'write_status'
            if not data:
                return
        if not data or data[0] == 0x60 or data[0] >> 4 not in (6, 9):
            return self.uncertain()
        if len(data) == 1:
            self.sw1 = data
            self.phase = 'sw2'
            return
        if len(data) != 2:
            return self.uncertain()
        payload, sw = self.fetch, data
        self.fetch = b''
        success = sw == b'\x90\x00' or sw[0] == 0x91
        self.phase = 'ready'
        self.expected = sw[1] if sw[0] == 0x91 else None
        if self.state and (self.state.get('busy') or self.expected is not None):
            self.record(busy=self.expected is not None)
        try:
            if ins == 0x12:
                toolkit.check(success and len(payload) == width)
                command = toolkit.proactive(payload)
                if command['type'] in (0x25, 0x01):
                    self.record(menu=None, pending=command, event='fetch')
                else:
                    self.record(pending=command, event='fetch')
            elif ins == 0x14:
                pending = (self.state or {}).get('pending')
                toolkit.check(pending and success)
                code = toolkit.response_result(self.body, pending)
                if pending['type'] == 0x25 and code in (0, 1, 2, 4):
                    self.record(menu=pending if pending['items'] else None, pending=None,
                                event='installed' if pending['items'] else 'removed')
                else:
                    self.record(pending=None, event='response')
        except ValueError:
            self.uncertain()
        finally:
            self.body = b''
