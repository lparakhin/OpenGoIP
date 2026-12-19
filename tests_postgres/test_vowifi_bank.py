"""No sockets or physical devices. Feed fragmented replies through the real relay."""
import asyncio
from types import SimpleNamespace
import unittest
from unittest.mock import Mock

from goipcore import sim_transport as wire
from goipcontrol.native_sim_relay import NativeRelay, Session
from goipcontrol.vowifi_bank import Slot
from goipcontrol.vowifi_cards import Interrupted, Unavailable


class VirtualSlot(unittest.IsolatedAsyncioTestCase):
    async def asyncSetUp(self):
        self.relay = NativeRelay(None)
        writer = Mock()
        writer.is_closing.return_value = False
        writer.transport.get_write_buffer_size.return_value = 0
        self.bank = Session('socket', 'epoch', 101, wire.BANK, 'bank', 1, 'tcp', b'', writer, smbt32=True)
        self.sent = []
        self.pending = asyncio.Queue()

        def dispatch(data):
            frame = wire.SignedFrame.decode(data)
            self.sent.append(frame)
            self.pending.put_nowait(frame)
        self.bank.writer.write.side_effect = dispatch
        await self.relay.register(self.bank)
        self.card = dict(wire_id=101, connection_id='socket', slot_generation='epoch')
        self.slot = Slot(self.card, loop=asyncio.get_running_loop(), relay=self.relay)

    async def reply(self, payload):
        frame = SimpleNamespace(command=0, payload=bytes.fromhex(payload))
        await self.relay.handle(self.bank, frame, None)

    async def next_frame(self):
        frame = await asyncio.wait_for(self.pending.get(), 1)
        self.assertEqual((frame.wire_id, frame.source_role), (101, wire.MODULE))
        return frame

    async def reset(self):
        task = asyncio.create_task(self.slot.exchange(None))
        self.assertEqual((await self.next_frame()).command, 50)
        self.assertTrue(self.relay.expects_bank_atr(self.bank))
        await self.reply('3b00')
        self.assertEqual(await task, b'\x3b\x00')
        self.assertFalse(self.relay.expects_bank_atr(self.bank))

    async def test_t0_fragmented_select_and_read(self):
        await self.reset()
        select = asyncio.create_task(self.slot.exchange(bytes.fromhex('00a40004023f0000')))
        self.assertEqual((await self.next_frame()).payload.hex(), '00a4000402')
        await self.reply('60a4')
        self.assertEqual((await self.next_frame()).payload.hex(), '3f00')
        await self.reply('6102')
        self.assertEqual((await select).hex(), '6102')
        read = asyncio.create_task(self.slot.exchange(bytes.fromhex('00c0000002')))
        self.assertEqual((await self.next_frame()).payload.hex(), '00c0000002')
        await self.reply('c060')
        await self.reply('0190')
        await self.reply('00')
        self.assertEqual((await read).hex(), '60019000')
        await self.slot.release()
        self.assertIsNone(self.bank.vowifi)
        self.bank.writer.close.assert_not_called()

    async def test_another_bank_can_connect_after_startup(self):
        await self.reset()
        writer = Mock()
        writer.is_closing.return_value = False
        writer.transport.get_write_buffer_size.return_value = 0
        second = Session('other', 'new', 732, wire.BANK, 'another', 32, 'tcp_rc4', b'test-key', writer)
        await self.relay.register(second)
        card = dict(wire_id=732, connection_id='other', slot_generation='new')
        slot = Slot(card, loop=asyncio.get_running_loop(), relay=self.relay)
        writer.write.side_effect = self.pending.put_nowait
        reset = asyncio.create_task(slot.exchange(None))
        raw, = wire.EncryptedFrames(second.cipher).feed(await asyncio.wait_for(self.pending.get(), 1))
        frame = wire.SignedFrame.decode(raw)
        self.assertEqual((frame.wire_id, frame.command), (732, 50))
        await self.relay.handle(second, SimpleNamespace(command=0, payload=bytes.fromhex('3b00')), None)
        self.assertEqual(await reset, bytes.fromhex('3b00'))
        self.assertTrue(self.slot.valid())
        await slot.release()
        await self.slot.release()

    async def test_slot_must_be_current_and_free(self):
        stale = Slot(dict(self.card, slot_generation='old'), loop=asyncio.get_running_loop(), relay=self.relay)
        with self.assertRaises(Unavailable):
            await stale.exchange(None)
        self.relay.routes['socket'] = object()
        with self.assertRaises(Unavailable):
            await self.slot.exchange(None)
        self.assertFalse(self.sent)

    async def test_replacement_during_write_stops_before_challenge_data(self):
        await self.reset()
        task = asyncio.create_task(self.slot.exchange(bytes.fromhex('0088008122') + bytes(35)))
        self.assertEqual((await self.next_frame()).payload.hex(), '0088008122')
        self.slot.receive(SimpleNamespace(command=11))
        await self.reply('88')
        with self.assertRaises(Interrupted):
            await task
        self.assertEqual(len(self.sent), 2)
        await self.slot.release()
        self.bank.writer.close.assert_called_once()
