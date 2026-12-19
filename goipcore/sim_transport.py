"""Selected Scheduler manager and native SIM wire contracts."""
from dataclasses import dataclass, field
import hmac
import struct

from .remote import RC4
from .sim import DEVICE_MAGIC, MANAGER_MAGIC, binding_command, signature
from .sim_identity import ICCID_MAX_DIGITS, ICCID_MAX_FILLER, ICCID_MIN_DIGITS


BANK = 1
MODULE = 2
REGISTER = (1, 3, 101)
BANK_TEXT_LENGTHS = {76: (15,), 77: range(ICCID_MIN_DIGITS, ICCID_MAX_DIGITS + ICCID_MAX_FILLER + 1)}
BANK_REPORTS = (10, 11, 93, *BANK_TEXT_LENGTHS)
MODULE_LOG = 71
MODULE_IMEI = 72
MODULE_SMS_ID = 73
MODULE_TEXT_REPORTS = (MODULE_LOG, MODULE_IMEI, MODULE_SMS_ID, 74)
MODULE_STATE = {20: 'module_call_state', 21: 'module_call_state', 30: 'module_logout', 31: 'module_login'}
RELAY_COMMANDS = (0, 50, 200, 201)
MAX_MODULE_LOG = 1024
HEX_DIGITS = b'0123456789ABCDEFabcdef'
TRANSPORTS = ('udp', 'udp_rc4', 'tcp_rc4')
MAX_FRAME = 4096
LEGACY_TCP_MAX_FRAME = 1024
HEADER = struct.Struct('<IIHHi')
SIGNED_ROLES = {0:(BANK,MODULE), 1:(BANK,MODULE), 3:(MODULE,), 10:(BANK,), 11:(BANK,),
                50:(MODULE,), **dict.fromkeys((*MODULE_STATE, *MODULE_TEXT_REPORTS), (MODULE,)),
                76:(BANK,), 77:(BANK,), 93:(BANK,), 100:(MODULE,),
                101:(MODULE,), 200:(MODULE,), 201:(BANK,)}
MODULE_RESTART = 61
CONTROLS = (10, 11, 40, MODULE_RESTART, 90, 91, 92, 201)


def identifier(value, *, zero=False):
    if type(value) is not int or not (0 if zero else 1) <= value <= 0xFFFFFFFF:
        raise ValueError('Invalid wire identifier')
    return value


@dataclass(frozen=True)
class SignedFrame:
    wire_id: int
    command: int
    source_role: int
    sequence: int
    digest: bytes = field(repr=False)
    payload: bytes = field(repr=False)

    @classmethod
    def decode(cls, raw, max_size=MAX_FRAME):
        if not 32 <= len(raw) <= max_size:
            raise ValueError('Invalid signed frame size')
        magic, wire_id, command, role, sequence = HEADER.unpack_from(raw)
        if magic != DEVICE_MAGIC or role not in SIGNED_ROLES.get(command, ()):
            raise ValueError('Invalid signed frame namespace or role')
        identifier(wire_id)
        body = raw[32:]
        if command == 100 and len(body) != 8:
            raise ValueError('The signed probe requires two timestamp words')
        if expected := BANK_TEXT_LENGTHS.get(command):
            if len(body) not in expected or any(byte not in HEX_DIGITS for byte in body):
                raise ValueError('Invalid SMBT32 inventory report')
        elif command in MODULE_TEXT_REPORTS:
            if len(body) > MAX_MODULE_LOG or b'\0' in body:
                raise ValueError('Invalid gateway diagnostic text')
        elif command not in (0,100) and body:
            raise ValueError('Unexpected signed frame body')
        if command == 0 and not body:
            raise ValueError('An opaque card fragment is empty')
        return cls(wire_id, command, role, sequence, raw[16:32], body)

    @classmethod
    def build(cls, wire_id, command, role, sequence, key, payload=b''):
        identifier(wire_id)
        if type(sequence) is not int or not -2**31 <= sequence < 2**31:
            raise ValueError('Invalid signed sequence')
        if role not in SIGNED_ROLES.get(command, ()):
            raise ValueError('Invalid signed frame role')
        data = HEADER.pack(DEVICE_MAGIC, wire_id, command, role, sequence)
        return cls.decode(data + signature(key, sequence, wire_id) + payload)

    def encode(self):
        return HEADER.pack(DEVICE_MAGIC, self.wire_id, self.command, self.source_role, self.sequence) + self.digest + self.payload

    def authentic(self, key):
        return hmac.compare_digest(self.digest, signature(key, self.sequence, self.wire_id))

    def relay(self, destination_id):
        """The relayed header carries the destination ID and the original source signature."""
        raw = self.encode()
        return raw[:4] + struct.pack('<I', identifier(destination_id)) + raw[8:]


def machine_restart(recipient):
    """Scheduler machine_reboot. Keep this out of the generic relay controls."""
    return struct.pack('<IIHH', DEVICE_MAGIC, identifier(recipient), 60, 0)


@dataclass(frozen=True)
class ControlFrame:
    recipient: int
    command: int
    aux: int = 0

    def encode(self):
        if self.command not in CONTROLS or type(self.aux) is not int or (
            self.aux not in ((0,1) if self.command == 91 else (0,))
        ):
            raise ValueError('Unsupported server control layout')
        return struct.pack('<IIHH', DEVICE_MAGIC, identifier(self.recipient), self.command, self.aux)

    @classmethod
    def decode(cls, raw):
        if len(raw) != 12:
            raise ValueError('Invalid server control size')
        magic, recipient, command, aux = struct.unpack('<IIHH', raw)
        if magic != DEVICE_MAGIC:
            raise ValueError('Invalid server control namespace')
        value = cls(recipient, command, aux)
        value.encode()
        return value


@dataclass(frozen=True)
class ManagerBinding:
    sim_id: int
    line_id: int

    def encode(self):
        identifier(self.sim_id)
        identifier(self.line_id, zero=True)
        return binding_command(self.sim_id, self.line_id)

    @classmethod
    def decode(cls, raw):
        if len(raw) != 16:
            raise ValueError('Invalid aligned DEV_BINDING size')
        magic, operation, sim_id, line_id = struct.unpack('<IIII', raw)
        if magic != MANAGER_MAGIC or operation != 50:
            raise ValueError('Invalid DEV_BINDING namespace')
        return cls(identifier(sim_id), identifier(line_id, zero=True))


@dataclass(frozen=True)
class ManagerPresence:
    command: int

    def encode(self):
        if self.command not in (4, 5):
            raise ValueError('Invalid manager presence command')
        return struct.pack('<IHH', MANAGER_MAGIC, self.command, 1)

    @classmethod
    def decode(cls, raw):
        if len(raw) != 8:
            raise ValueError('Invalid manager presence size')
        magic, command, flag = struct.unpack('<IHH', raw)
        if magic != MANAGER_MAGIC or command not in (4, 5) or flag != 1:
            raise ValueError('Invalid manager presence layout')
        return cls(command)


@dataclass(frozen=True)
class ManagerReport:
    sim_id: int
    line_id: int
    group: int

    def encode(self):
        if type(self.group) is not int or not 0 <= self.group <= 65535:
            raise ValueError('Invalid manager report group')
        return struct.pack('<IHHII', MANAGER_MAGIC, 10, self.group, identifier(self.sim_id),
                           identifier(self.line_id, zero=True))

    @classmethod
    def decode(cls, raw):
        if len(raw) != 16:
            raise ValueError('Invalid manager report size')
        magic, operation, group, sim_id, line_id = struct.unpack('<IHHII', raw)
        if magic != MANAGER_MAGIC or operation != 10:
            raise ValueError('Invalid manager report namespace')
        return cls(identifier(sim_id), identifier(line_id, zero=True), group)


def encode_transport(raw, transport, key=b'', *, max_frame=MAX_FRAME):
    if transport not in TRANSPORTS:
        raise ValueError('Plain TCP has no admitted framing for opaque SIM data')
    header = 4 if transport == 'tcp_rc4' else 0
    if not 12 <= len(raw) <= max_frame - header or raw[:4] != struct.pack('<I', DEVICE_MAGIC):
        raise ValueError('Invalid normalized frame')
    if transport == 'udp':
        return raw
    wrapped = raw[:4] + struct.pack('<I', len(raw) + 4) + raw[4:] if header else raw
    return RC4(key).update(wrapped)


def udp_frame(data, transport, key=b'', *, max_frame=MAX_FRAME):
    if transport not in ('udp','udp_rc4') or not 12 <= len(data) <= max_frame:
        raise ValueError('Invalid SIM datagram')
    return RC4(key).update(data) if transport == 'udp_rc4' else data


def encrypted_frame_size(prefix, key, max_frame=MAX_FRAME):
    if len(prefix) != 8:
        raise ValueError('Invalid encrypted TCP prefix')
    magic, length = struct.unpack('<II', RC4(key).update(prefix))
    if magic != DEVICE_MAGIC or not 16 <= length <= max_frame:
        raise ValueError('Invalid encrypted TCP prefix')
    return length


class EncryptedFrames:
    def __init__(self, key, max_frame=MAX_FRAME):
        if not key or not 16 <= max_frame <= 65535:
            raise ValueError('Invalid encrypted TCP profile')
        self._key = key
        self._max = max_frame
        self._buffer = bytearray()
        self._size = None
        self._closed = False

    def feed(self, data):
        if self._closed:
            raise ValueError('A new TCP session is required')
        result = []
        index = 0
        try:
            while index < len(data):
                need = (self._size or 8) - len(self._buffer)
                end = min(len(data), index + need)
                self._buffer.extend(data[index:end])
                index = end
                if self._size is None and len(self._buffer) == 8:
                    self._size = encrypted_frame_size(self._buffer, self._key, self._max)
                if self._size is not None and len(self._buffer) == self._size:
                    plain = RC4(self._key).update(self._buffer)
                    result.append(plain[:4] + plain[8:])
                    self._buffer.clear()
                    self._size = None
        except ValueError:
            self._closed = True
            self._buffer.clear()
            raise
        return result

    def eof(self):
        self._closed = True
        if self._buffer:
            self._buffer.clear()
            raise ValueError('Truncated encrypted TCP frame')


class ProbeBurst:
    """Limited retransmission of a finished A100 probe in the synthetic lab."""
    def __init__(self, frame, transport, cipher_key, copies, start):
        if frame.command != 100 or type(copies) is not int or not 1 <= copies <= 4:
            raise ValueError('Use a bounded synthetic probe burst')
        self.packet = encode_transport(frame.encode(), transport, cipher_key)
        self._left = copies
        self._next = start

    def take(self, now):
        if not self._left or now < self._next:
            return None
        self._left -= 1
        self._next = now + 0.020
        return self.packet

    @staticmethod
    def matches(sent, reply, source_key):
        return (reply.command, reply.wire_id, reply.source_role, reply.sequence, reply.payload) == (
            100, sent.wire_id, MODULE, sent.sequence, sent.payload
        ) and reply.authentic(source_key)
