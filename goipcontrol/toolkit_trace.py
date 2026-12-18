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

    def start(self, status):
        self.body = self.fetch = b''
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
        if self.phase == 'body' and len(data) == self.header[4]:
            self.body = data if self.header[1] == 0x14 else b''
            self.phase = 'status'
            return
        if self.phase != 'ready' or len(data) < 5 or data[0] not in (0x00, 0x80, 0xa0):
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
        if len(data) == 5 and ins in (0xb0, 0xb2, 0xc0, 0xf2, 0x12):
            self.phase = 'read'
        elif len(data) == 5 and ins in (0x20, 0x2c) and not n:
            self.phase = 'status'
        elif ins in (0xa4, 0x88, 0xd6, 0xdc, 0xc2, 0x14, 0x20, 0x2c) and n and len(data) in (5, 5 + n):
            self.phase = 'ack' if len(data) == 5 else 'status'
            if ins == 0x14:
                self.body = data[5:]
        else:
            self.uncertain()

    def response(self, data):
        if self.phase == 'idle' or data == b'\x60':
            return
        if self.phase in ('ready', 'body'):
            return self.uncertain()
        ins, width = self.header[1], self.header[4] or 256
        if self.phase in ('ack', 'read') and data == bytes([ins]):
            self.phase = 'body' if self.phase == 'ack' else 'read_data'
            return
        if ins == 0x12 and self.phase in ('read', 'read_data'):
            if self.phase == 'read' and data[:1] == b'\x12':
                data = data[1:]
            if self.fetch or data[:1] == b'\xd0':
                data = self.fetch + data
                if len(data) <= width:
                    self.fetch = data
                    self.phase = 'read_data'
                    return
                self.fetch = b''
        if len(data) < 2 or data[-2] == 0x60 or data[-2] >> 4 not in (6, 9):
            return self.uncertain()
        payload, sw = data[:-2], data[-2:]
        if self.phase == 'read' and len(payload) == width + 1 and payload[0] == ins:
            payload = payload[1:]
        elif self.phase == 'status' and payload == bytes([ins]):
            payload = b''
        elif payload and not (self.phase in ('read', 'read_data') and len(payload) == width):
            return self.uncertain()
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
