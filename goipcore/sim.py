"""Codecs for known normalized Scheduler messages."""
from dataclasses import dataclass
import hashlib
import hmac
import struct

MANAGER_MAGIC = 0x56781234
DEVICE_MAGIC = 0x43215678

def signature(key: bytes, sequence: int, wire_id: int) -> bytes:
    material = key + b'%d%x' % (sequence, wire_id)
    if not key or b'\0' in key or len(material) >= 64:
        raise ValueError('The key is outside the verified profile')
    return hashlib.md5(material).digest()

def binding_command(sim_id: int, line_id: int) -> bytes:
    if not 0 < sim_id <= 0xffffffff or not 0 <= line_id <= 0xffffffff:
        raise ValueError('Invalid ID')
    return struct.pack('<IIII', MANAGER_MAGIC, 50, sim_id, line_id)

def binding_report(packet: bytes) -> tuple[int, int]:
    if len(packet) != 16:
        raise ValueError('The report must contain 16 bytes')
    magic, op, sim_id, line_id = struct.unpack('<IIII', packet)
    # The group occupies bytes 6..7. Decode the command from the low byte.
    if magic != MANAGER_MAGIC or op & 0xff != 10:
        raise ValueError('This is not a binding report')
    return sim_id, line_id

@dataclass(frozen=True)
class DevicePacket:
    device_id: int
    command: int
    device_type: int
    reserved: tuple[int, int]
    raw: bytes

    @classmethod
    def parse(cls, raw: bytes):
        if not 12 <= len(raw) <= 65507:
            raise ValueError('Invalid packet length')
        magic, device_id = struct.unpack_from('<II', raw)
        if magic != DEVICE_MAGIC:
            raise ValueError('Invalid signature')
        return cls(device_id, raw[8], raw[10], (raw[9], raw[11]), raw)

    def verify_registration(self, key: bytes) -> bool:
        if self.command not in (1, 3, 101) or self.device_type not in (1, 2):
            raise ValueError('This verification is for registration only')
        if len(self.raw) < 32:
            raise ValueError('Missing MD5')
        seq, = struct.unpack_from('<i', self.raw, 12)
        return hmac.compare_digest(signature(key, seq, self.device_id), self.raw[16:32])

def split_encrypted_tcp_plaintext(buffer: bytes, max_frame=4096):
    """Frames after external decryption. This function does not define RC4 boundaries."""
    frames = []
    while len(buffer) >= 8:
        magic, size = struct.unpack_from('<II', buffer)
        if magic != DEVICE_MAGIC or not 16 <= size <= max_frame:
            raise ValueError('Invalid TCP frame')
        if len(buffer) < size:
            break
        frames.append(buffer[:4] + buffer[8:size])
        buffer = buffer[size:]
    return frames, buffer
