"""No sockets or physical devices. Feed fragmented replies through the real relay."""
import asyncio
from types import SimpleNamespace
import unittest
from unittest.mock import Mock, patch

from goipcore import sim_transport as wire
from goipcore.ims import ProtocolError
from goipcore.ims.diagnostics import Trace
from goipcore.ims.uicc import ISIM, USIM, Uicc
from goipcontrol.native_sim_relay import NativeRelay, Session
from goipcontrol.vowifi_bank import BankTimeout, Slot
from goipcontrol.vowifi_cards import CardChannel, Interrupted, Unavailable


class BankSelection(unittest.TestCase):
    def setUp(self):
        self.chip = Mock()
        self.channel = CardChannel(self.chip, bank=True)
        self.channel.reset()
        self.lease = Mock()
        self.trace = Trace(1)
        self.uicc = Uicc(self.channel, self.lease, self.trace)
        self.uicc.usim, self.uicc.isim = USIM, ISIM

    def test_select_fallback_is_local_and_requires_explicit_status(self):
        self.chip.transmit.side_effect = [b'\x6a\x86', b'\x61\2', b'\x62\0\x90\0', b'\x90\0']
        self.uicc.select_root()
        self.uicc.prepare_eap()
        self.assertEqual([call.args[0].hex() for call in self.chip.transmit.call_args_list], [
            '00a4000c023f00', '00a40004023f0000', '00c0000002', '00a4040407' + USIM.hex() + '00'])
        self.assertIn('rejected SELECT', str(self.trace.events))
        for error in (TimeoutError(), b'\x69\x82'):
            chip = Mock()
            chip.transmit.side_effect = [error]
            channel = CardChannel(chip, bank=True)
            channel.reset()
            with self.assertRaises((TimeoutError, ProtocolError)):
                Uicc(channel, self.lease).select_root()
            chip.transmit.assert_called_once()

    def test_prepared_usim_does_not_skip_lease_or_select_the_wrong_application(self):
        self.chip.transmit.return_value = b'\x90\0'
        self.uicc.prepare_eap()
        self.uicc.prepare_eap()
        self.chip.transmit.assert_called_once_with(bytes.fromhex('00a4040c07') + USIM)
        self.lease.side_effect = Interrupted
        with self.assertRaises(Interrupted):
            self.uicc.authenticate(bytes(16), bytes(16))
        self.lease.assert_called_with(True)
        self.chip.transmit.assert_called_once()
        self.lease.side_effect = None
        self.uicc.prepare_eap()
        with self.assertRaises(ProtocolError):
            self.uicc.authenticate(bytes(16), bytes(16), ims=True)
        self.assertEqual(self.chip.transmit.call_args_list[-2].args[0], bytes.fromhex('00a4040c07') + ISIM)

    def test_card_identity_reasons_are_specific_and_do_not_weaken_the_binding(self):
        iccid, imsi = '8901000000000000801', '001010000000801'
        expected = dict(iccid=iccid, imsi=imsi)
        for saved, reason in ((dict(iccid=iccid, imsi=''), None), (dict(iccid='', imsi=imsi), None),
                              (dict(iccid='', imsi=''), 'no SIM identity'),
                              (dict(iccid=iccid+'0', imsi=imsi[:-1]+'2'), 'ICCID and IMSI mismatch')):
            if reason:
                with self.assertRaisesRegex(ProtocolError, reason):
                    self.uicc.check_identity(saved, iccid, imsi)
            else:
                self.uicc.check_identity(saved, iccid, imsi)
        with self.assertRaisesRegex(ProtocolError, 'Invalid IMSI digits'):
            self.uicc.check_identity(expected, iccid, imsi[:-1]+'d')
        self.assertIn('Invalid EF_IMSI', str(self.trace.events))
        for secret in (iccid, imsi):
            self.assertNotIn(secret, str(self.trace.events))
        self.chip.transmit.assert_not_called()

    def test_only_a_confirmed_physical_iccid_permits_a_different_live_imsi(self):
        iccid, old, active = '8901000000000000801', '001010000000801', '001020000000802'
        for kind in ('dbl_sim_bank', 'pcsc_reader'):
            saved = dict(kind=kind, iccid=iccid, imsi=old)
            self.assertTrue(self.uicc.check_identity(saved, iccid, active))
            for other in ('', iccid[:-1]+'2'):
                with self.assertRaisesRegex(ProtocolError, 'ICCID'):
                    self.uicc.check_identity(saved, other, active)
            for invalid in ('', '000000000000000', '00102abc', '1'*16):
                with self.assertRaisesRegex(ProtocolError, 'Invalid IMSI'):
                    self.uicc.check_identity(saved, iccid, invalid)
            for missing in ('', '0'*19, '123'):
                with self.assertRaisesRegex(ProtocolError, 'IMSI mismatch'):
                    self.uicc.check_identity(dict(saved, iccid=missing), missing, active)
        with self.assertRaisesRegex(ProtocolError, 'IMSI mismatch'):
            self.uicc.check_identity(dict(saved, kind='software_sim'), iccid, active)
        self.assertNotIn(active, str(self.trace.events))

    def test_file_error_keeps_the_command_and_final_status_without_reply_bytes(self):
        self.chip.transmit.side_effect = [b'\x61\2', b'private\x69\x82']
        with self.assertRaisesRegex(ProtocolError, 'SELECT EF_IMSI returned SW 6982'):
            self.uicc.read(0x6f07)
        details = str(self.trace.events)
        self.assertIn('SELECT EF_IMSI · SW 6102', details)
        self.assertIn('GET RESPONSE · SELECT EF_IMSI · SW 6982', details)
        self.assertNotIn('private', details)
        self.assertEqual(self.chip.transmit.call_count, 2)

    def test_short_select_is_limited_to_bank_mf_and_permitted_applications(self):
        other = CardChannel(self.chip)
        other.reset()
        for channel, apdu in ((other, '00a4000c023f00'), (self.channel, '00a4000c026f07'),
                              (self.channel, '00a4040c021234'), (self.channel, '00a4000c023f0000')):
            with self.assertRaises(Interrupted):
                channel.transmit(bytes.fromhex(apdu))
        self.chip.transmit.assert_not_called()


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

    async def test_timeout_marks_reset_and_closes_without_replay(self):
        with patch('goipcontrol.vowifi_bank.RESPONSE_SECONDS', 0.1), \
                patch.object(self.bank, 'tcp_acknowledged', return_value=True) as acknowledged:
            task = asyncio.create_task(asyncio.to_thread(self.slot.reset))
            self.assertEqual((await self.next_frame()).command, 50)
            with self.assertRaisesRegex(BankTimeout, 'reset .*TCP acknowledged') as timeout:
                await task
            self.assertTrue(timeout.exception.reset)
            self.assertGreaterEqual(timeout.exception.quiet_ms, 0)
            acknowledged.assert_called_once_with(self.bank.bytes_written)
        self.assertEqual(self.bank.response_timeout, 'bank_slot_reset_timeout')
        self.assertTrue(self.bank.reset_tcp_acknowledged)
        await self.reply('3b00')
        await self.slot.release()
        self.bank.writer.close.assert_called_once()
        self.assertEqual(len(self.sent), 1)

    async def test_timeout_checks_tcp_delivery_of_last_fragment(self):
        await self.reset()
        with patch('goipcontrol.vowifi_bank.RESPONSE_SECONDS', 0.1), \
                patch.object(self.bank, 'tcp_acknowledged', return_value=False) as acknowledged:
            task = asyncio.create_task(self.slot.exchange(bytes.fromhex('00a40004022f00')))
            await self.next_frame()
            await self.reply('a4')
            self.assertEqual((await self.next_frame()).payload.hex(), '2f00')
            with self.assertRaisesRegex(BankTimeout, 'card command .*pending') as timeout:
                await task
            self.assertFalse(timeout.exception.reset)
            acknowledged.assert_called_once_with(self.bank.bytes_written)
        self.assertEqual(self.bank.response_timeout, 'bank_slot_response_timeout')
        self.assertFalse(self.bank.card_tcp_acknowledged)
        self.assertEqual(len(self.sent), 3)
        await self.slot.release()

    async def test_interruption_wakes_pending_read_before_timeout(self):
        task = asyncio.create_task(self.slot.exchange(None))
        await self.next_frame()
        self.slot.receive(SimpleNamespace(command=11))
        with self.assertRaises(Interrupted):
            await asyncio.wait_for(task, 1)
        self.assertIsNone(self.bank.response_timeout)
        await self.slot.release()

    async def test_initialization_alongside_atr_invalidates_queued_reply(self):
        task = asyncio.create_task(self.slot.exchange(None))
        await self.next_frame()
        await self.reply('3b00')
        update = self.bank.bank_update = asyncio.Event()
        await asyncio.sleep(0)
        self.assertFalse(task.done())
        self.slot.receive(SimpleNamespace(command=93))
        self.bank.bank_update = None
        update.set()
        with self.assertRaises(Interrupted):
            await asyncio.wait_for(task, 1)
        self.assertEqual(len(self.sent), 1)
        await self.slot.release()

    async def test_pending_report_cannot_delay_then_release_an_authentication(self):
        await self.reset()
        self.bank.bank_update = asyncio.Event()
        with self.assertRaises(Interrupted):
            await asyncio.wait_for(self.slot.exchange(bytes.fromhex('0088008122') + bytes(35)), 1)
        self.assertEqual(len(self.sent), 1)
        await self.slot.release()

    async def test_t0_download_busy_before_body_does_not_close_or_replay(self):
        await self.reset()
        request = bytes.fromhex('80c2000002d10000')
        first = asyncio.create_task(self.slot.exchange(request))
        self.assertEqual((await self.next_frame()).payload, request[:5])
        await self.reply('9300')
        self.assertEqual(await first, bytes.fromhex('9300'))
        self.assertTrue(self.pending.empty())
        second = asyncio.create_task(self.slot.exchange(request))
        self.assertEqual((await self.next_frame()).payload, request[:5])
        await self.reply('c2')
        self.assertEqual((await self.next_frame()).payload, request[5:-1])
        await self.reply('9000')
        self.assertEqual(await second, bytes.fromhex('9000'))
        await self.slot.release()
        self.bank.writer.close.assert_not_called()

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

    async def test_prepared_usim_halves_t0_frames_during_challenge(self):
        async def exchange(slot, prepare):
            channel = CardChannel(slot, bank=prepare)
            task = asyncio.create_task(asyncio.to_thread(channel.reset))
            self.assertEqual((await self.next_frame()).command, 50)
            await self.reply('3b00')
            await task
            uicc = Uicc(channel, lambda force: slot.renew() if force else None, Trace(1))
            uicc.usim = USIM
            if prepare:
                task = asyncio.create_task(asyncio.to_thread(uicc.prepare_eap))
                self.assertEqual((await self.next_frame()).payload.hex(), '00a4040c07')
                await self.reply('a4')
                self.assertEqual((await self.next_frame()).payload, USIM)
                await self.reply('9000')
                await task
            before = len(self.sent)
            task = asyncio.create_task(asyncio.to_thread(uicc.authenticate, bytes(16), bytes(16)))
            if not prepare:
                self.assertEqual((await self.next_frame()).payload.hex(), '00a4040407')
                await self.reply('a4')
                self.assertEqual((await self.next_frame()).payload, USIM)
                await self.reply('6102')
                self.assertEqual((await self.next_frame()).payload.hex(), '00c0000002')
                await self.reply('c062009000')
            self.assertEqual((await self.next_frame()).payload.hex(), '0088008122')
            await self.reply('88')
            self.assertEqual(len((await self.next_frame()).payload), 34)
            await self.reply('612c')
            self.assertEqual((await self.next_frame()).payload.hex(), '00c000002c')
            await self.reply('c0db08' + '11' * 8 + '10' + '22' * 16 + '10' + '33' * 16 + '9000')
            self.assertEqual((await task).res, b'\x11' * 8)
            self.assertIn('GET RESPONSE × 1', str(uicc.trace.events))
            await slot.release()
            return len(self.sent) - before

        self.assertEqual(await exchange(self.slot, False), 6)
        other = Slot(self.card, loop=asyncio.get_running_loop(), relay=self.relay)
        self.assertEqual(await exchange(other, True), 3)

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
