"""RFC 2637 control and enhanced GRE for the OpenGoIP listener."""

from dataclasses import dataclass
from enum import IntEnum
from struct import Struct, pack, unpack_from


PORT = 1723
IP_PROTOCOL = 47
VERSION = 0x0100
MAX_PPP_FRAME = 2048
RECEIVE_WINDOW = 16
SEQUENCE_MASK = 0xffffffff


class ProtocolError(ValueError):
    pass


class Control(IntEnum):
    START_REQUEST = 1
    START_REPLY = 2
    STOP_REQUEST = 3
    STOP_REPLY = 4
    ECHO_REQUEST = 5
    ECHO_REPLY = 6
    OUTGOING_CALL = 7
    OUTGOING_REPLY = 8
    INCOMING_CALL = 9
    INCOMING_REPLY = 10
    INCOMING_CONNECTED = 11
    CLEAR_CALL = 12
    DISCONNECT = 13
    WAN_ERROR = 14
    LINK_INFO = 15


CONTROL_HEADER = Struct('!HHIHH')
CONTROL_COOKIE = 0x1a2b3c4d
CONTROL_SIZES = {
    Control.START_REQUEST: 144, Control.START_REPLY: 144,
    Control.STOP_REQUEST: 4, Control.STOP_REPLY: 4,
    Control.ECHO_REQUEST: 4, Control.ECHO_REPLY: 8,
    Control.OUTGOING_CALL: 156, Control.OUTGOING_REPLY: 20,
    Control.INCOMING_CALL: 208, Control.INCOMING_REPLY: 12, Control.INCOMING_CONNECTED: 16,
    Control.CLEAR_CALL: 4, Control.DISCONNECT: 136, Control.WAN_ERROR: 28, Control.LINK_INFO: 12,
}
GRE_HEADER = Struct('!BBHHH')
GRE_PROTOCOL = 0x880b
GRE_KEY = 0x20
GRE_SEQUENCE = 0x10
GRE_ACK = 0x80
GRE_VERSION = 1


def control_header(header):
    size, message_type, cookie, command, _ = CONTROL_HEADER.unpack(header)
    if message_type != 1 or cookie != CONTROL_COOKIE or CONTROL_SIZES.get(command) != size - CONTROL_HEADER.size:
        raise ProtocolError('Invalid PPTP control header')
    return Control(command), size - CONTROL_HEADER.size


def control_message(command, body):
    if len(body) != CONTROL_SIZES[command]:
        raise ValueError('Incorrect PPTP control body size')
    return CONTROL_HEADER.pack(CONTROL_HEADER.size + len(body), 1, CONTROL_COOKIE, command, 0) + body


def start_reply(version, *, framing=1):
    if version != VERSION:
        return pack('!HBBIIHH64s64s', VERSION, 5, 0, 0, 0, 0, 1, b'OpenGoIP', b'OpenGoIP')
    return pack('!HBBIIHH64s64s', VERSION, 1, 0, framing, 3, 1, 1, b'OpenGoIP', b'OpenGoIP')


def call_reply(local_id, peer_id, result=1, *, speed_limit=None):
    speed = 100_000_000
    if speed_limit is not None:
        speed = min(speed, speed_limit)
    return pack('!HHBBHIHHI', local_id, peer_id, result, 0, 0, speed, RECEIVE_WINDOW, 0, 0)


@dataclass(frozen=True, slots=True)
class GrePacket:
    call_id: int
    sequence: int | None = None
    ack: int | None = None
    payload: bytes = b''

    def encode(self):
        flags = GRE_KEY | (GRE_SEQUENCE if self.sequence is not None else 0)
        version = GRE_VERSION | (GRE_ACK if self.ack is not None else 0)
        header = GRE_HEADER.pack(flags, version, GRE_PROTOCOL, len(self.payload), self.call_id)
        fields = b''.join(pack('!I', number) for number in (self.sequence, self.ack) if number is not None)
        return header + fields + self.payload

    @classmethod
    def decode(cls, packet):
        if len(packet) < GRE_HEADER.size:
            raise ProtocolError('Short PPTP GRE header')
        flags, version, protocol, length, call_id = GRE_HEADER.unpack_from(packet)
        has_sequence, has_ack = bool(flags & GRE_SEQUENCE), bool(version & GRE_ACK)
        offset = GRE_HEADER.size + 4 * (has_sequence + has_ack)
        if (flags not in (GRE_KEY, GRE_KEY | GRE_SEQUENCE) or version not in (GRE_VERSION, GRE_VERSION | GRE_ACK)
                or protocol != GRE_PROTOCOL or not call_id or not (has_sequence or has_ack)
                or bool(length) != has_sequence or length > MAX_PPP_FRAME or len(packet) != offset + length):
            raise ProtocolError('Invalid PPTP GRE packet')
        sequence = unpack_from('!I', packet, GRE_HEADER.size)[0] if has_sequence else None
        ack = unpack_from('!I', packet, offset - 4)[0] if has_ack else None
        return cls(call_id, sequence, ack, packet[offset:])
