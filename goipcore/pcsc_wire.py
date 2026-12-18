"""Versioned PC/SC binary envelope and TLS configuration."""
from dataclasses import dataclass, field
import json
import re
import selectors
import ssl
import struct
from threading import Lock
from time import monotonic

from .pcsc_session import Fence


ALPN = 'opengoip-pcsc/1'
MAX_FRAME = 8192
LENGTH = struct.Struct('!I')
HEADER = struct.Struct('!BBQQQQQIB')
KINDS = ('HELLO', 'DESCRIBE', 'INVENTORY', 'WATCH', 'RESERVE', 'OPEN', 'RESET', 'EXCHANGE', 'CLOSE',
         'RELEASE', 'HEARTBEAT', 'REVOKE', 'OK', 'ERROR', 'RENEW')
IDENTIFIER = re.compile(r'[A-Za-z0-9_-]{1,64}')
FENCED = ('RESERVE', 'OPEN', 'RESET', 'EXCHANGE', 'CLOSE', 'RELEASE', 'REVOKE', 'RENEW')
OUTCOMES = ('unknown', 'busy', 'busy_external', 'cancelled', 'absent', 'unavailable', 'unsupported',
            'card_changed', 'timeout', 'stale', 'invalid', 'service_offline', 'driver_error')


class WireError(ValueError):
    pass


def ident(value):
    if not isinstance(value, str) or not IDENTIFIER.fullmatch(value):
        raise WireError('Invalid PC/SC identifier')
    return value


@dataclass(frozen=True)
class Frame:
    kind: str
    request: int
    epoch: int = 0
    reader: str = ''
    card: int = 0
    generation: int = 0
    token: int = 0
    budget: int = 0
    payload: bytes = field(default=b'', repr=False)

    def encode(self):
        if self.kind not in KINDS or not 1 <= self.request < 2**63 or not 0 <= self.budget <= 60000:
            raise WireError('Invalid PC/SC message type, request, or budget')
        session = self.epoch, self.card, self.generation, self.token
        if any(type(field) is not int or not 0 <= field < 2**63 for field in session):
            raise WireError('Invalid PC/SC connection or fence')
        reader = ident(self.reader).encode() if self.reader else b''
        if self.kind in FENCED and (not reader or not all(session) or not self.budget):
            raise WireError('The operation requires a complete PC/SC fence')
        if self.kind not in FENCED and self.kind not in ('OK', 'ERROR') and (reader or any(session[1:])):
            raise WireError('Unexpected PC/SC reader fence')
        size = HEADER.size + len(reader) + len(self.payload)
        if size > MAX_FRAME:
            raise WireError('PC/SC frame exceeds its limit')
        return (LENGTH.pack(size) + HEADER.pack(1, KINDS.index(self.kind), self.request, *session, self.budget, len(reader))
                + reader + self.payload)

    @classmethod
    def decode(cls, raw):
        if not HEADER.size <= len(raw) <= MAX_FRAME:
            raise WireError('Invalid PC/SC frame length')
        version, opcode, request, epoch, card, generation, token, budget, length = HEADER.unpack_from(raw)
        offset = HEADER.size + length
        if version != 1 or opcode >= len(KINDS) or offset > len(raw):
            raise WireError('Unknown PC/SC version, command, or header')
        try:
            reader = raw[HEADER.size:offset].decode('ascii')
        except UnicodeError as error:
            raise WireError('Invalid PC/SC reader ID') from error
        packet = cls(KINDS[opcode], request, epoch, reader, card, generation, token, budget, raw[offset:])
        packet.encode()
        return packet

    def fence(self):
        return Fence(self.epoch, self.reader, self.card, self.generation, self.token)

    def reply(self, payload=b'', *, error=False):
        return Frame('ERROR' if error else 'OK', self.request, self.epoch, self.reader, self.card,
                     self.generation, self.token, payload=payload)


# Poll a single descriptor. A persistent epoll registration can lose the
# shutdown notification when the other thread closes the socket immediately.
_SocketSelector = getattr(selectors, 'PollSelector', selectors.SelectSelector)


class TlsStream:
    """One reader and one serialized writer share a TLS session."""

    def __init__(self, stream):
        self._stream = stream
        self._timeout = stream.gettimeout() or 8
        self._lock = Lock()
        self._closed = False
        stream.setblocking(False)

    def _transfer(self, operation, argument, deadline):
        while True:
            # SSL_read and SSL_write share mutable OpenSSL state. Only hold the lock
            # during a nonblocking call so a waiting reader cannot block a reply.
            with self._lock:
                if self._closed:
                    raise OSError('PC/SC connection closed')
                try:
                    return operation(argument)
                except ssl.SSLWantReadError:
                    event = selectors.EVENT_READ
                except ssl.SSLWantWriteError:
                    event = selectors.EVENT_WRITE
            remaining = deadline - monotonic()
            if remaining <= 0:
                raise TimeoutError('PC/SC TLS deadline expired')
            with _SocketSelector() as selector:
                try:
                    selector.register(self._stream, event)
                except ValueError as error:
                    raise OSError('PC/SC connection closed') from error
                if not selector.select(remaining):
                    raise TimeoutError('PC/SC TLS deadline expired')

    def recv(self, size):
        return self._transfer(self._stream.recv, size, monotonic() + self._timeout)

    def sendall(self, data):
        deadline = monotonic() + self._timeout
        pending = memoryview(data)
        while pending:
            sent = self._transfer(self._stream.send, pending, deadline)
            if not sent:
                raise OSError('PC/SC connection closed')
            pending = pending[sent:]

    def shutdown(self, how):
        with self._lock:
            self._closed = True
            self._stream.shutdown(how)


def read_frame(stream):
    deadline = monotonic() + 8

    def exact(size):
        data = bytearray()
        while len(data) < size:
            if monotonic() >= deadline:
                raise WireError('The PC/SC frame deadline expired')
            block = stream.recv(size - len(data))
            if not block:
                raise EOFError('PC/SC connection closed')
            data.extend(block)
        return bytes(data)

    size, = LENGTH.unpack(exact(LENGTH.size))
    if not HEADER.size <= size <= MAX_FRAME:
        raise WireError('Invalid PC/SC frame length')
    return Frame.decode(exact(size))


def encode_json(value):
    return json.dumps(value, separators=(',', ':')).encode('ascii')


def decode_json(payload):
    try:
        return json.loads(payload)
    except (ValueError, RecursionError) as error:
        raise WireError('Invalid PC/SC metadata') from error


def context(*, server, ca, certificate, key):
    purpose = ssl.Purpose.CLIENT_AUTH if server else ssl.Purpose.SERVER_AUTH
    tls = ssl.create_default_context(purpose, cafile=ca)
    tls.minimum_version = ssl.TLSVersion.TLSv1_3
    tls.verify_mode = ssl.CERT_REQUIRED
    tls.load_cert_chain(certificate, key)
    tls.set_alpn_protocols([ALPN])
    return tls
