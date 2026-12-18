"""Opt-in SMBT32 provider for a locally hosted virtual UE on an authenticated slot."""

import asyncio
from functools import partial
import json
from secrets import randbelow, token_hex
from threading import Thread

from goipcore import sim_transport as wire
from goipcore.card_transport import ATR, response_apdu

from .vowifi_cards import Interrupted, Unavailable
from .vowifi_worker import serve


class Slot:
    """The reader runs on the listener loop. The synchronous caller is an IMS worker thread."""

    def __init__(self, card, *, loop, relay, allowed):
        if card['wire_id'] not in allowed:
            raise Unavailable('This SIM Bank slot is not enabled for VoWiFi.')
        self.card, self.loop, self.relay, self.allowed = card, loop, relay, allowed
        self.key = token_hex(16).encode()
        self.sequence = randbelow(2**30)
        self.session = None
        self.resetting = False
        self.pending = False
        self.invalid = False
        self.reply = asyncio.Queue(maxsize=32)

    def call(self, operation):
        task = asyncio.run_coroutine_threadsafe(operation, self.loop)
        try:
            return task.result(10)
        except TimeoutError:
            task.cancel()
            raise Interrupted() from None

    def reset(self):
        return self.call(self.exchange(None))

    def transmit(self, apdu):
        return self.call(self.exchange(apdu))

    def close(self):
        self.call(self.release())

    def renew(self):
        if self.session:
            self.call(self.check_session())

    async def check_session(self):
        if not self.valid():
            raise Interrupted()

    def receive(self, frame):
        if frame.command in (11, 93):
            self.invalid = True
        if frame.command == 0:
            if not self.pending or self.reply.full():
                self.invalid = True
            else:
                self.reply.put_nowait(frame.payload)
        return frame.command in (0, 201)

    def valid(self):
        session = self.session
        return (not self.invalid and self.card['wire_id'] in self.allowed
                and self.relay.sessions.get((wire.BANK, self.card['wire_id'])) is session
                and session is not None and session.vowifi is self and not session.writer.is_closing()
                and session.connection_id not in self.relay.routes and not session.bank_requires_registration)

    async def release(self):
        if self.session and self.session.vowifi is self:
            self.session.vowifi = None
            self.session.bank_reset_dispatched = False
            if self.pending or self.invalid or not self.reply.empty():
                self.session.writer.close()

    def send(self, command, payload=b''):
        if not self.valid():
            raise Interrupted()
        self.sequence += 1
        # This is an original module frame, not a relayed signature.
        frame = wire.SignedFrame.build(self.session.wire_id, command, wire.MODULE, self.sequence, self.key, payload)
        if not self.session.send(frame.encode()):
            raise Interrupted()

    async def exchange(self, apdu):
        if apdu is None:
            async with self.relay.lock:
                s = self.relay.sessions.get((wire.BANK, self.card['wire_id']))
                if (not s or s.connection_id != self.card['connection_id'] or s.generation != self.card['slot_generation']
                        or s.connection_id in self.relay.routes or not s.smbt32 or s.vowifi or s.bank_update
                        or s.mode not in ('tcp', 'tcp_rc4')):
                    raise Unavailable('The admitted SMBT32 session is unavailable or busy.')
                self.session = s
                s.vowifi = self
                s.bank_reset_dispatched = True
        if self.pending or not self.reply.empty() or not self.valid():
            raise Interrupted()
        self.pending = True
        self.resetting = apdu is None
        try:
            async with asyncio.timeout(8):
                if self.resetting:
                    self.send(50)
                    atr = ATR.parse(await self.reply.get())
                    if 0 not in atr.protocols:
                        raise Unavailable('This slot needs a T=0 USIM.')
                    result = atr.raw
                else:
                    result = await self.t0(apdu)
                if not self.valid() or not self.reply.empty():
                    raise Interrupted()
                return result
        except BaseException:
            self.invalid = True
            raise
        finally:
            self.pending = self.resetting = False

    async def t0(self, apdu):
        # ISO 7816-3 T=0. A procedure byte authorizes a block or one byte.
        # Never retransmit a header or AUTHENTICATE on a timeout.
        ins = apdu[1]
        write = len(apdu) > 5
        data = apdu[5:5 + apdu[4]]
        remaining = apdu[4] or 256
        output = bytearray()
        buffer = bytearray()

        async def take(count):
            while len(buffer) < count:
                fragment = await self.reply.get()
                if not self.valid() or not fragment or len(fragment) > 259:
                    raise Interrupted()
                buffer.extend(fragment)
            part = bytes(buffer[:count])
            del buffer[:count]
            return part

        self.send(0, apdu[:5])
        for _ in range(512):
            proc = (await take(1))[0]
            if proc == 0x60:
                continue
            if proc >> 4 in (6, 9):
                output.append(proc)
                output.extend(await take(1))
                if buffer or (write and remaining and output[-2] >> 4 == 9):
                    raise Interrupted()
                return response_apdu(bytes(output))
            if proc not in (ins, ins ^ 255) or not remaining:
                raise Interrupted()
            count = remaining if proc == ins else 1
            if write:
                if buffer:
                    raise Interrupted()
                self.send(0, data[:count])
                data = data[count:]
            else:
                output.extend(await take(count))
            remaining -= count
        raise Interrupted()


async def watch(settings, relay, config, log):
    """Provision the optional provider without dropping the other bank connections."""
    worker = None
    allowed = set()
    factory = partial(Slot, loop=asyncio.get_running_loop(), relay=relay, allowed=allowed)
    invalid = False
    while True:
        try:
            ids = config.read_text() if config.is_file() else '[]'
            slots = json.loads(ids)
            if not isinstance(slots, list) or any(type(i) is not int or not 1 <= i < 2**32 for i in slots):
                raise ValueError()
            allowed.intersection_update(slots)
            allowed.update(slots)
            invalid = False
        except (OSError, ValueError):
            allowed.clear()
            if not invalid:
                log.error('Invalid VoWiFi bank slot configuration. Access to these slots is off.')
            invalid = True
        if allowed and (worker is None or not worker.is_alive()):
            worker = Thread(target=serve, args=(settings, None, factory, allowed), name='vowifi-bank', daemon=True)
            worker.start()
        await asyncio.sleep(10)
