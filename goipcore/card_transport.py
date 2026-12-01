"""ATR framing and a bounded, direct-convention T=0 fixture profile."""
from dataclasses import dataclass
from functools import reduce
from operator import xor
from typing import Protocol


MAX_ATR = 33


class CardSessionError(RuntimeError):
    pass


class CardProvider(Protocol):
    def reset(self) -> bytes: ...

    def transmit(self, apdu: bytes) -> bytes: ...


@dataclass(frozen=True)
class ATR:
    raw: bytes
    protocols: frozenset[int]

    @classmethod
    def layout(cls, raw):
        """Return the encoded length and protocols once all TD bytes are available."""
        if raw and raw[0] != 0x3B:
            raise ValueError('Expected a direct-convention ATR')
        if len(raw) < 2:
            return None
        format_byte = raw[1]
        flags, historical = format_byte >> 4, format_byte & 0x0F
        offset = 2
        protocols = set()
        while flags:
            offset += (flags & 7).bit_count()
            if offset > MAX_ATR or (flags & 8 and offset == MAX_ATR):
                raise ValueError('ATR interface bytes exceed the maximum length')
            if flags & 8:
                if offset >= len(raw):
                    return None
                descriptor = raw[offset]
                protocols.add(descriptor & 0x0F)
                flags = descriptor >> 4
                offset += 1
            else:
                break
        length = offset + historical + bool(protocols - {0})
        if length > MAX_ATR:
            raise ValueError('ATR exceeds the maximum length')
        return length, frozenset(protocols or {0})

    @classmethod
    def parse(cls, raw):
        layout = cls.layout(raw)
        if not layout or len(raw) != layout[0]:
            raise ValueError('ATR length does not match its interface and historical bytes')
        if layout[1] - {0} and reduce(xor, raw[1:]) != 0:
            raise ValueError('Invalid ATR check byte')
        return cls(bytes(raw), layout[1])


def short_apdu(raw):
    """Validate a complete, short command APDU including optional Le."""
    size = len(raw)
    if size in (4, 5) or (6 <= size <= 261 and raw[4] and size in (5 + raw[4], 6 + raw[4])):
        return bytes(raw)
    raise ValueError('Invalid short command APDU')


def response_apdu(raw):
    if not 2 <= len(raw) <= 258 or raw[-2] == 0x60 or raw[-2] >> 4 not in (6, 9):
        raise ValueError('Invalid short response APDU')
    return bytes(raw)


class T0Command:
    """Collect one TPDU in the fixture's full-block INS procedure profile."""
    def __init__(self, direction):
        if direction not in ('status', 'read', 'write'):
            raise ValueError('T=0 command direction is required by this profile')
        self.direction = direction
        self._bytes = bytearray()
        self._size = None
        self._failed = False

    def feed(self, fragment):
        if self._failed:
            raise ValueError('Start a new T=0 command')
        try:
            if len(self._bytes) + len(fragment) > 260:
                raise ValueError('The TPDU exceeds the short frame limit')
            self._bytes.extend(fragment)
            procedure = b''
            if self._size is None and len(self._bytes) >= 5:
                _, ins, _, _, p3 = self._bytes[:5]
                if ins >> 4 in (6, 9) or (self.direction == 'status' and p3 != 0) or (
                    self.direction == 'write' and p3 == 0
                ):
                    raise ValueError('Invalid header for the T=0 command profile')
                self._size = 5 + p3 if self.direction == 'write' else 5
                if self.direction == 'write':
                    procedure = bytes([ins])
            if self._size is not None and len(self._bytes) > self._size:
                raise ValueError('The profile expects one TPDU per exchange')
            return procedure
        except ValueError:
            self._failed = True
            self._bytes.clear()
            raise

    def apdu(self):
        if self._failed or len(self._bytes) != self._size:
            raise ValueError('The T=0 command is incomplete')
        return short_apdu(self._bytes[:4] if self.direction == 'status' else self._bytes)

    @property
    def complete(self):
        return not self._failed and len(self._bytes) == self._size

    def response(self, raw):
        self.apdu()
        apdu = response_apdu(raw)
        data_length = len(apdu) - 2
        if not data_length:
            return apdu
        if self.direction != 'read' or data_length != (self._bytes[4] or 256):
            raise ValueError('The T=0 response must match the requested full block')
        return bytes([self._bytes[1]]) + apdu
