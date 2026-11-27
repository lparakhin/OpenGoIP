"""Small WinSCard and pcsc-lite adapter using the operating system ABI."""
import ctypes as c
from ctypes.util import find_library
from dataclasses import dataclass
import sys
from threading import Lock

from .card_transport import CardSessionError


class PcscError(CardSessionError):
    def __init__(self, outcome):
        super().__init__(outcome)
        self.outcome = outcome


@dataclass(frozen=True)
class ReaderState:
    available: bool
    present: bool
    event: int


@dataclass(frozen=True)
class CardInfo:
    protocol: int
    atr: bytes


@dataclass
class Handle:
    context: int
    card: int
    protocol: int


class SystemPcsc:
    def __init__(self):
        windows = sys.platform == 'win32'
        if windows:
            library = c.WinDLL('winscard.dll')
        elif sys.platform.startswith('linux'):
            library = c.CDLL(find_library('pcsclite') or 'libpcsclite.so.1')
        else:
            raise PcscError('unsupported')
        self.windows = windows
        word = c.c_uint32 if windows else c.c_ulong
        signed = c.c_int32 if windows else c.c_long
        handle = c.c_size_t if windows else signed
        self.word = word
        self.handle = handle
        pointer = c.POINTER
        string = c.c_wchar_p if windows else c.c_char_p
        size = 36 if windows else 33

        class State(c.Structure):
            _fields_ = [('name', string), ('user', c.c_void_p), ('current', word), ('event', word),
                        ('length', word), ('atr', c.c_ubyte * size)]

        class IoRequest(c.Structure):
            _fields_ = [('protocol', word), ('length', word)]

        self.State, self.IoRequest = State, IoRequest
        functions = {
            'EstablishContext': (word, c.c_void_p, c.c_void_p, pointer(handle)),
            'ReleaseContext': (handle,), 'ListReaders': (handle, string, c.c_void_p, pointer(word)),
            'GetStatusChange': (handle, word, pointer(State), word), 'Cancel': (handle,),
            'Connect': (handle, string, word, word, pointer(handle), pointer(word)),
            'Reconnect': (handle, word, word, word, pointer(word)),
            'Status': (handle, c.c_void_p, pointer(word), pointer(word), pointer(word), c.c_void_p, pointer(word)),
            'Transmit': (handle, pointer(IoRequest), c.c_void_p, word, c.c_void_p, c.c_void_p, pointer(word)),
            'Disconnect': (handle, word),
        }
        for name, args in functions.items():
            suffix = 'W' if windows and name in ('ListReaders', 'GetStatusChange', 'Connect', 'Status') else ''
            function = getattr(library, 'SCard' + name + suffix)
            function.argtypes, function.restype = args, signed
            setattr(self, '_' + name, function)
        self._monitor = None
        self._monitor_lock = Lock()

    @staticmethod
    def check(rc):
        if rc:
            code = rc & 0xFFFFFFFF
            outcome = {
                0x80100002: 'cancelled', 0x8010000A: 'timeout', 0x8010000B: 'busy_external',
                0x80100009: 'unavailable', 0x80100017: 'unavailable', 0x8010000C: 'absent',
                0x8010001D: 'service_offline', 0x8010001E: 'service_offline',
                0x80100067: 'card_changed', 0x80100068: 'card_changed', 0x80100069: 'card_changed',
                0x8010000F: 'unsupported',
            }.get(code, 'driver_error')
            raise PcscError(outcome)

    def context(self):
        value = self.handle()
        self.check(self._EstablishContext(2, None, None, c.byref(value)))
        return value.value

    def names(self):
        context = self.context()
        try:
            size = self.word()
            status = self._ListReaders(context, None, None, c.byref(size))
            if status & 0xFFFFFFFF == 0x8010002E:
                return []
            self.check(status)
            if not 0 < size.value <= 65536:
                raise PcscError('driver_error')
            buffer = c.create_unicode_buffer(size.value) if self.windows else c.create_string_buffer(size.value)
            self.check(self._ListReaders(context, None, buffer, c.byref(size)))
            value = buffer[:] if self.windows else buffer.raw.decode('utf-8', errors='replace')
            return [item for item in value.split('\0') if item]
        finally:
            self._ReleaseContext(context)

    def watch(self, known, timeout_ms=0):
        """Return reader state and the OS event counter. Use a separate context for monitoring."""
        if not known:
            return {}
        entries = (self.State * len(known))()
        for entry, (name, previous) in zip(entries, known.items(), strict=True):
            entry.name = name if self.windows else name.encode()
            entry.current = previous
        context = self.context()
        with self._monitor_lock:
            self._monitor = context
        try:
            status = self._GetStatusChange(context, timeout_ms, entries, len(entries))
            if status & 0xFFFFFFFF == 0x8010000A:
                return {}
            self.check(status)
            return {name: ReaderState(not bool(entry.event & 0x0c), bool(entry.event & 0x20), entry.event >> 16)
                    for name, entry in zip(known, entries, strict=True)}
        finally:
            with self._monitor_lock:
                self._monitor = None
                self._ReleaseContext(context)

    def cancel(self):
        with self._monitor_lock:
            if self._monitor is not None:
                self._Cancel(self._monitor)

    def connect(self, name):
        context = self.context()
        card, protocol = self.handle(), self.word()
        try:
            self.check(self._Connect(context, name if self.windows else name.encode(), 1, 3,
                                     c.byref(card), c.byref(protocol)))
            return Handle(context, card.value, protocol.value)
        except Exception:
            self._ReleaseContext(context)
            raise

    def info(self, handle):
        state, protocol = self.word(), self.word()
        atr = (c.c_ubyte * 36)()
        length, names_length = self.word(len(atr)), self.word(0)
        self.check(self._Status(handle.card, None, c.byref(names_length), c.byref(state), c.byref(protocol),
                                 atr, c.byref(length)))
        if protocol.value not in (1, 2) or not 1 <= length.value <= len(atr):
            raise PcscError('unsupported')
        handle.protocol = protocol.value
        return CardInfo(protocol.value, bytes(atr[:length.value]))

    def reset(self, handle, kind):
        disposition = {'warm': 1, 'cold': 2}.get(kind)
        if disposition is None:
            raise PcscError('unsupported')
        protocol = self.word()
        self.check(self._Reconnect(handle.card, 1, 3, disposition, c.byref(protocol)))
        handle.protocol = protocol.value
        return self.info(handle)

    def transmit(self, handle, apdu):
        request = self.IoRequest(handle.protocol, c.sizeof(self.IoRequest))
        answer = (c.c_ubyte * 258)()
        size = self.word(len(answer))
        self.check(self._Transmit(handle.card, c.byref(request), apdu, len(apdu), None, answer, c.byref(size)))
        if size.value > len(answer):
            raise PcscError('driver_error')
        return bytes(answer[:size.value])

    def disconnect(self, handle):
        try:
            self.check(self._Disconnect(handle.card, 0))
        finally:
            self._ReleaseContext(handle.context)
