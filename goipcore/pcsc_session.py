"""Reader ownership and fenced PC/SC operations on the agent host."""
from collections import OrderedDict
from dataclasses import dataclass, field
from hashlib import sha256
from threading import Lock, RLock, Thread
from time import monotonic

from .card_transport import response_apdu, short_apdu
from .pcsc import PcscError, ReaderState


@dataclass(frozen=True)
class ReaderRule:
    id: str
    name: str
    reset: str = 'warm'


@dataclass(frozen=True)
class Fence:
    connection: int
    reader: str
    card: int
    generation: int
    token: int


@dataclass
class Reader:
    rule: ReaderRule
    state: ReaderState = ReaderState(False, False, 0)
    event_seen: bool = False
    approval_required: bool = False
    card_epoch: int = 0
    high_fence: int = 0
    owner: Fence | None = None
    deadline: float = 0
    ready: bool = False
    handle: object = field(default=None, repr=False)
    io: Lock = field(default_factory=Lock)
    received: int = 0
    answers: OrderedDict = field(default_factory=OrderedDict, repr=False)

    def revoke(self):
        self.owner = None
        self.ready = False
        self.answers.clear()


class Agent:
    def __init__(self, driver, rules, clock=monotonic):
        rules = tuple(rules)
        if (not 0 < len(rules) <= 48 or len({r.id for r in rules}) != len(rules)
                or len({r.name for r in rules}) != len(rules) or any(
                    not r.id or not r.name or r.reset not in ('warm', 'cold') for r in rules
                )):
            raise ValueError('Configure distinct PC/SC reader names and IDs')
        self.driver = driver
        self.readers = {rule.id: Reader(rule) for rule in rules}
        self.clock = clock
        self.connection = 0
        self._state = RLock()
        self._scan = Lock()

    def set_connection(self, epoch):
        with self._state:
            self.connection = epoch
            for reader in self.readers.values():
                reader.revoke()
        self.cleanup()

    def cleanup(self):
        for reader in self.readers.values():
            with self._state:
                retire = reader.owner is None and reader.handle is not None and reader.io.acquire(blocking=False)
            if retire:
                Thread(target=self._cleanup_reader, args=(reader,), daemon=True).start()

    def _cleanup_reader(self, reader):
        try:
            self._drop_handle(reader)
        finally:
            reader.io.release()

    def _drop_handle(self, reader):
        with self._state:
            if reader.owner is not None or reader.handle is None:
                return
            handle, reader.handle = reader.handle, None
        try:
            self.driver.disconnect(handle)
        except (PcscError, OSError):
            pass

    def poll(self):
        with self._scan:
            known = {r.rule.name: 0 for r in self.readers.values()}
            try:
                observed = self.driver.watch(known)
            except (PcscError, OSError):
                observed = {}
            with self._state:
                inventory = []
                for ident, reader in self.readers.items():
                    new = observed.get(reader.rule.name, ReaderState(False, False, 0))
                    if reader.state.available and not new.available:
                        reader.approval_required = True
                    if not reader.event_seen or new != reader.state:
                        reader.card_epoch += 1
                        reader.revoke()
                        reader.state, reader.event_seen = new, True
                    if reader.owner and reader.deadline <= self.clock():
                        reader.revoke()
                    state = ('unavailable' if not new.available else 'needs_approval' if reader.approval_required
                             else 'present' if new.present else 'empty')
                    inventory.append({'id': ident, 'card_epoch': reader.card_epoch, 'state': state})
        self.cleanup()
        return inventory

    def reserve(self, fence, budget):
        self.poll()
        with self._state:
            reader = self.readers.get(fence.reader)
            if (reader is None or fence.connection != self.connection or self.connection < 1
                    or fence.card != reader.card_epoch or fence.generation < 1 or not 1 <= budget <= 60000):
                raise PcscError('stale')
            if not reader.state.available or reader.approval_required:
                raise PcscError('unavailable')
            if not reader.state.present:
                raise PcscError('absent')
            if reader.owner is not None or reader.handle is not None or reader.io.locked():
                raise PcscError('busy')
            if fence.token <= reader.high_fence:
                raise PcscError('stale')
            reader.high_fence = fence.token
            reader.owner, reader.deadline = fence, self.clock() + budget / 1000
            reader.received = 0

    def valid(self, reader, fence):
        return reader.owner == fence and self.connection == fence.connection and self.clock() < reader.deadline

    def renew(self, fence, budget):
        self.poll()
        with self._state:
            reader = self.readers.get(fence.reader)
            if not reader or not self.valid(reader, fence) or not reader.ready or not 1 <= budget <= 60000:
                raise PcscError('stale')
            reader.deadline = self.clock() + budget / 1000

    def release(self, fence):
        with self._state:
            reader = self.readers.get(fence.reader)
            if reader is None or reader.owner != fence:
                raise PcscError('stale')
            reader.revoke()
        self.cleanup()

    def perform(self, kind, fence, budget, request, data, *, replay_only=False):
        reader = self.readers.get(fence.reader)
        if reader is None:
            raise PcscError('stale')
        started = self.clock()
        if not reader.io.acquire(blocking=False):
            raise PcscError('busy')
        try:
            self.poll()
            with self._state:
                if not self.valid(reader, fence) or self.clock() >= started + budget / 1000:
                    raise PcscError('stale')
            if kind == 'OPEN':
                return self._open(reader, fence, started, budget)
            if kind == 'RESET':
                return self._reset(reader, fence, started, budget, data)
            if kind == 'EXCHANGE':
                return self._exchange(reader, fence, started, budget, request, data, replay_only)
            raise PcscError('unsupported')
        finally:
            with self._state:
                if reader.owner == fence and not self.valid(reader, fence):
                    reader.revoke()
            self._drop_handle(reader)
            reader.io.release()

    def _open(self, reader, fence, started, budget):
        if reader.handle is not None:
            raise PcscError('busy')
        try:
            handle = self.driver.connect(reader.rule.name)
            with self._state:
                reader.handle = handle
            info = self.driver.info(handle)
            self.poll()
            with self._state:
                if self.valid(reader, fence) and self.clock() < started + budget / 1000:
                    return info
                raise PcscError('stale')
        except (PcscError, OSError) as error:
            with self._state:
                reader.revoke()
            if isinstance(error, PcscError):
                raise
            raise PcscError('driver_error') from None

    def _reset(self, reader, fence, started, budget, data):
        if reader.handle is None or data != reader.rule.reset.encode('ascii'):
            raise PcscError('unsupported')
        with self._state:
            reader.ready = False
            reader.answers.clear()
        try:
            info = self.driver.reset(reader.handle, reader.rule.reset)
            self.poll()
            with self._state:
                if self.valid(reader, fence) and self.clock() < started + budget / 1000:
                    reader.ready = True
                    return info
        except (PcscError, OSError):
            pass
        self._unknown(reader)

    def _exchange(self, reader, fence, started, budget, request, data, replay_only):
        try:
            apdu = short_apdu(data)
        except ValueError as error:
            raise PcscError('invalid') from error
        digest = sha256(apdu).digest()
        with self._state:
            if not self.valid(reader, fence) or not reader.ready:
                raise PcscError('stale')
            if replay_only or request <= reader.received:
                saved = reader.answers.get(request)
                if saved and saved[0] == digest:
                    return saved[1]
                raise PcscError('stale')
            reader.received = request
        try:
            answer = response_apdu(self.driver.transmit(reader.handle, apdu))
            self.poll()
            with self._state:
                if self.valid(reader, fence) and self.clock() < started + budget / 1000:
                    reader.answers[request] = digest, answer
                    if len(reader.answers) > 32:
                        reader.answers.popitem(last=False)
                    return answer
        except (PcscError, OSError, ValueError):
            pass
        self._unknown(reader)

    def _unknown(self, reader):
        with self._state:
            reader.revoke()
        raise PcscError('unknown')
