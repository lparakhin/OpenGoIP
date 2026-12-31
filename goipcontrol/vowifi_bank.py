"""T=0 provider for a virtual UE on an authenticated Remote SIM bank slot."""

import asyncio
import logging
from secrets import randbelow, token_hex
from time import monotonic

from goipcore import sim_transport as wire
from goipcore.card_transport import ATR, response_apdu

from .vowifi_cards import Interrupted, Unavailable
from .card_diagnostics import save_slot_atr


# Allow a delayed TCP response without exhausting the 20 second IMS lease.
# The synchronous caller must outlive the reader's own timeout.
RESPONSE_SECONDS = 12
FILE_COMMANDS = (0xA4, 0xB0, 0xB2, 0xC0)  # SELECT, READ BINARY, READ RECORD, GET RESPONSE


class SlotNotReady(Unavailable):
    """Reservation failed before any RESET or APDU could be sent."""


class BankTimeout(TimeoutError):
    """Fixed diagnostic only. Never include a command payload."""

    def __init__(self, message, *, reset=False, quiet_ms=None):
        super().__init__(message)
        self.reset = reset
        self.quiet_ms = quiet_ms


class Slot:
    """The reader runs on the listener loop. The synchronous caller is an IMS worker thread."""

    def __init__(self, card, *, loop, relay):
        self.card, self.loop, self.relay = card, loop, relay
        self.key = token_hex(16).encode()
        self.sequence = randbelow(2**30)
        self.session = None
        self.resetting = False
        self.pending = False
        self.invalid = False
        self.reply = asyncio.Queue(maxsize=32)
        self.sent_end = None

    def call(self, operation):
        task = asyncio.run_coroutine_threadsafe(operation, self.loop)
        try:
            return task.result(RESPONSE_SECONDS + 3)
        except BankTimeout:
            raise
        except TimeoutError:
            task.cancel()
            raise Interrupted() from None

    def reset(self):
        raw = self.call(self.exchange(None))
        # This synchronous entry point belongs to IMS. Slot jobs already own the reader.
        try:
            with self.relay.connect(self.relay.settings) as db, db.write_transaction():
                save_slot_atr(db, self.card['slot_id'], self.card['connection_id'], raw, 'ims_reset')
        except Exception as error:
            logging.getLogger(__name__).warning('Cannot save the IMS slot ATR (%s)', type(error).__name__)
        return raw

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

    async def wait_for_report(self):
        # A0 and A76/A77 can share one TCP read. The listener already
        # queued A0, but its database write for the report can still be
        # in progress. Never wait through an update to send AUTHENTICATE.
        if self.session and self.session.bank_update is not None:
            try:
                async with asyncio.timeout(2):
                    while not self.invalid and (update := self.session.bank_update) is not None:
                        await update.wait()
            except TimeoutError:
                raise Interrupted() from None
        await self.check_session()

    def interrupt(self):
        self.invalid = True
        if self.pending and not self.reply.full():
            self.reply.put_nowait(None)

    def receive(self, frame):
        if frame.command in (11, 93):
            self.interrupt()
        if frame.command == 0:
            if not self.pending or self.reply.full():
                self.invalid = True
            else:
                self.reply.put_nowait(frame.payload)
        return frame.command in (0, 201)

    def valid(self):
        session = self.session
        return (not self.invalid and session is not None
                and self.relay.sessions.get((wire.BANK, self.card['wire_id'])) is session
                and session.connection_id == self.card['connection_id']
                and session.generation == self.card['slot_generation']
                and session.vowifi is self and not session.writer.is_closing() and not session.bank_update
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
        self.sent_end = self.session.bytes_written

    def timeout(self):
        session = self.session
        if self.sent_end is None or session.writer.is_closing():
            raise Interrupted()
        ack = session.tcp_acknowledged(self.sent_end)
        if self.resetting:
            session.reset_tcp_acknowledged = ack
            session.response_timeout = 'bank_slot_reset_timeout'
            operation = 'reset (ATR)'
        else:
            session.card_tcp_acknowledged = ack
            session.response_timeout = 'bank_slot_response_timeout'
            operation = 'card command'
        delivery = {True: 'TCP acknowledged the request.', False: 'TCP acknowledgment was pending.',
                    None: 'TCP acknowledgment status unavailable.'}[ack]
        if session.mode.startswith('udp'):
            delivery = 'UDP delivery is unconfirmed.'
        quiet_ms = max(0, round(1000 * (monotonic() - session.last_received_at)))
        raise BankTimeout(f'SIM Bank {operation} timed out after {RESPONSE_SECONDS} seconds. {delivery} '
                          'OpenGoIP closed the slot connection to discard late replies.',
                          reset=self.resetting, quiet_ms=quiet_ms) from None

    async def reserve(self):
        async with self.relay.lock:
            s = self.relay.sessions.get((wire.BANK, self.card['wire_id']))
            if (not s or s.connection_id != self.card['connection_id'] or s.generation != self.card['slot_generation']
                    or s.connection_id in self.relay.routes or s.vowifi or s.bank_update
                    or s.bank_requires_registration or s.writer.is_closing()):
                raise SlotNotReady('The SIM Bank slot is offline or busy.')
            self.session = s
            s.vowifi = self

    async def exchange(self, apdu):
        if apdu is None:
            await self.reserve()
        return await self.exchange_reserved(apdu, require_t0=True)

    async def exchange_reserved(self, apdu, *, require_t0):
        if apdu is not None and apdu[1] in FILE_COMMANDS:
            await self.wait_for_report()
        if self.pending or not self.reply.empty() or not self.valid():
            raise Interrupted()
        self.pending = True
        self.resetting = apdu is None
        self.sent_end = None
        try:
            async with asyncio.timeout(RESPONSE_SECONDS):
                if self.resetting:
                    self.session.bank_reset_dispatched = True
                    self.send(50)
                    raw = await self.reply.get()
                    await self.wait_for_report()
                    if raw is None:
                        raise Interrupted()
                    atr = ATR.parse(raw)
                    if require_t0 and 0 not in atr.protocols:
                        raise Unavailable('This slot needs a T=0 USIM.')
                    result = atr.raw
                else:
                    result = await self.t0(apdu)
                if not self.valid() or not self.reply.empty():
                    raise Interrupted()
                return result
        except TimeoutError:
            self.invalid = True
            self.timeout()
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
                if ins in FILE_COMMANDS:
                    await self.wait_for_report()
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
                # The USIM can reject ENVELOPE as busy before it asks for
                # the body. Return this definite refusal without sending data.
                busy = apdu[:2] == b'\x80\xc2' and output == b'\x93\0'
                if buffer or (write and remaining and output[-2] >> 4 == 9 and not busy):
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
