"""Synthetic, reserved UICC. No live subscription, reader or SMS."""

from dataclasses import replace
import unittest
from unittest.mock import Mock, call, patch

from goipcontrol.vowifi_cards import CardChannel, Interrupted, Reader, channel
from goipcore.ims import ProtocolError, ota_card, sms
from goipcore.ims.uicc import Uicc, USIM


OK = b'\x90\x00'
UST = bytes.fromhex('00000008')
CENTRE = bytes.fromhex('912143')
RECEIPT = bytes.fromhex('000b0a') + bytes(10)


def incoming(raw=b'\x02\x70\0\xf1', dcs=0xf6, centre=CENTRE):
    tp = bytes.fromhex('40049165877f') + bytes([dcs]) + bytes(7) + bytes([len(raw)]) + raw
    return sms.parse(bytes([1, 3, len(centre)]) + centre + bytes([0, len(tp)]) + tp)


def submit(data=b'\x02\x71\0' + RECEIPT):
    return bytes.fromhex('4100049121437ff6') + bytes([len(data)]) + data


def proactive(tpdu, *, command=b'\x01\x13\0', centre=None):
    body = ota_card.tlv(0x81, command) + bytes.fromhex('82028183')
    if centre:
        body += ota_card.tlv(6, centre)
    return ota_card.tlv(0xd0, body + ota_card.tlv(0x8b, tpdu))


def pending(data):
    return bytes([0x91, len(data)])


class Download(unittest.TestCase):
    def card(self, *answers, enabled=True, ust=UST):
        self.chip = Mock()
        self.chip.transmit.side_effect = answers
        self.lease = Mock()
        card = Uicc(CardChannel(self.chip, bank=True, sms_pp=enabled), self.lease)
        card.usim = USIM
        card.command('RESET')
        card._sms_pp_profile(ust)
        return card

    def test_only_opted_in_physical_channel_with_service_28(self):
        for enabled, ust in [(False, UST), (True, b''), (True, bytes.fromhex('ffffffF7'))]:
            card = self.card(enabled=enabled, ust=ust)
            self.assertFalse(card.sms_pp_available)
            self.assertRaises(ProtocolError, card.sms_pp, incoming())
            self.chip.transmit.assert_not_called()
        card = self.card(b'\x6a\x81')
        self.assertFalse(card.sms_pp_available)
        self.assertRaises(Interrupted, card.card.sms_pp_profile)
        self.chip.transmit.assert_called_once_with(bytes.fromhex('801000000413000002'))
        for packet in (ota_card.PROFILE, ota_card.envelope(incoming()), bytes.fromhex('8012000001'),
                       bytes.fromhex('801400000100')):
            self.assertRaises(Interrupted, card.card.transmit, packet)
        for kind in ('dbl_sim_bank', 'pcsc_reader', 'software_sim'):
            for enabled in (False, True):
                line = dict(card=dict(kind=kind, connection_id='active'), services=True, ota_sms=enabled)
                with patch('goipcontrol.vowifi_cards.SoftwareCard'), patch('goipcontrol.vowifi_cards.Reader'):
                    with channel(None, line, None, Mock()) as active:
                        self.assertEqual(active.sms_pp_enabled, enabled and kind != 'software_sim')

    def test_download_reselects_usim_preserves_ton_udh_tpdu_and_immediate_proof(self):
        for dcs, centre in [(0xf6, CENTRE), (0x16, b'')]:
            report = incoming(b'\x02\x70\0' + bytes(137), dcs, centre)
            card = self.card(OK, OK, b'\x61\x0d', RECEIPT + OK)
            self.assertEqual(card.sms_pp(report), (0x9000, RECEIPT))
            address = b'\x06\x03' + centre if centre else b''
            data = bytes.fromhex('82028381') + address + bytes.fromhex('8b819b') + report.tpdu
            packet = b'\xd1\x81' + bytes([len(data)]) + data
            self.assertEqual(self.chip.transmit.call_args_list[1:], [
                call(bytes.fromhex('00a4040c07') + USIM),
                call(bytes.fromhex('80c20000') + bytes([len(packet)]) + packet + b'\0'),
                call(bytes.fromhex('00c000000d'))])
            self.assertNotIn(report.tpdu.hex(), str(card.trace.events))
            self.assertNotIn(RECEIPT.hex(), str(card.trace.events))
            self.assertEqual(self.lease.call_args, call(True))
        bad = replace(report, tpdu=report.tpdu[:5] + b'\0' + report.tpdu[6:])
        self.assertRaises(ValueError, card.card.sms_pp_download, bad)

    def test_t0_reader_removes_le_from_case_four_download(self):
        reader = Reader.__new__(Reader)
        reader.protocol, reader.fence, reader.peer = 1, Mock(), Mock()
        reader.peer.call.return_value = OK
        packet = ota_card.envelope(incoming())
        reader.transmit(packet)
        reader.peer.call.assert_called_once_with('EXCHANGE', 3500, reader.fence, packet[:-1])

    def test_card_errors_do_not_repeat_download_and_get_response_is_bounded(self):
        for sw in (0x9300, 0x6985, 0x6f00, 0x6200, 0x6300):
            card = self.card(OK, OK, sw.to_bytes(2))
            self.assertEqual(card.sms_pp(incoming()), (sw, b''))
            self.assertIsNone(card.fetch_por(0x9112))
            self.assertEqual(self.chip.transmit.call_count, 3)
        card = self.card(OK, OK, *([b'\x61\x01']*5))
        self.assertRaises(ProtocolError, card.sms_pp, incoming())
        self.assertEqual(card.get_responses, 4)
        card = self.card(OK, OK, TimeoutError())
        self.assertRaises(TimeoutError, card.sms_pp, incoming())
        self.assertEqual(self.chip.transmit.call_count, 3)
        card = self.card(OK, OK)
        self.lease.side_effect = [None, Interrupted()]
        self.assertRaises(Interrupted, card.sms_pp, incoming())
        self.assertEqual(self.chip.transmit.call_count, 2)

    def test_proof_only_after_matching_download_and_once(self):
        for tp in (submit(), b'\1'+submit()[1:]):
            data = proactive(tp, centre=CENTRE)
            card = self.card(OK, OK, pending(data), data+OK, OK)
            self.assertIsNone(card.fetch_por(int.from_bytes(pending(data))))
            sw, _ = card.sms_pp(incoming())
            self.assertIsNone(card.fetch_por(sw+1))
            por = card.fetch_por(sw)
            self.assertEqual(por, ota_card.PoR(b'\1\x13\0', tp, CENTRE))
            self.assertIsNone(card.fetch_por(sw))
            self.assertRaises(ProtocolError, card.sms_pp, incoming())
            self.assertRaises(ProtocolError, card.finish_por, replace(por), 0)
            self.assertEqual(card.finish_por(por, 0x35, 38), 0x9000)
            self.assertRaises(ProtocolError, card.finish_por, por, 0)
            self.assertEqual(self.chip.transmit.call_args_list[-2:], [
                call(bytes([0x80, 0x12, 0, 0, len(data)])),
                call(bytes.fromhex('801400000d81030113000202828183023526'))])

    def test_declines_unsolicited_commands_non_proof_sms_and_bad_lengths(self):
        data = proactive(submit())
        card = self.card(pending(data), data+OK, OK)
        self.assertTrue(card.sms_pp_available)
        self.assertEqual(self.chip.transmit.call_args.args[0][-3:], b'\x83\x01\x30')
        for command in [proactive(submit(b'hello')), proactive(submit(b'\x02\x71\0bad')),
                        proactive(submit().replace(b'\x71', b'\x70')), proactive(submit()[:-1]),
                        proactive(submit().replace(b'\xf6', b'\x08')), proactive(submit(), command=b'\1\x13\1'),
                        proactive(submit(), command=b'\1\x10\0')]:
            card = self.card(OK, OK, pending(command), command+OK, OK)
            sw, _ = card.sms_pp(incoming())
            self.assertIsNone(card.fetch_por(sw))
            self.assertIn(self.chip.transmit.call_args.args[0][-1], (0x30, 0x32))

    def test_ordinary_commands_decline_unsolicited_proofs_before_download(self):
        data = proactive(submit())
        notice = pending(data)
        card = self.card(OK, b'\x61\x01', b'A' + notice, data + OK, OK, notice, data + OK, OK, OK)
        self.assertEqual(card.send('READ BINARY', bytes.fromhex('00b0000001')), b'A')
        # SELECT immediately before ENVELOPE announces a second unsolicited SMS.
        self.assertEqual(card.sms_pp(incoming()), (0x9000, b''))
        self.assertIsNone(card.fetch_por(int.from_bytes(notice)))
        commands = [entry.args[0] for entry in self.chip.transmit.call_args_list]
        self.assertEqual([cmd[1] for cmd in commands], [0x10, 0xb0, 0xc0, 0x12, 0x14, 0xa4, 0x12, 0x14, 0xc2])
        self.assertTrue(all(cmd.endswith(b'\x83\x01\x30') for cmd in commands if cmd[1] == 0x14))
        card = self.card(notice, enabled=False)
        self.assertRaises(ProtocolError, card.select_root, USIM)
        self.assertEqual(self.chip.transmit.call_count, 1)

    def test_pending_proof_excludes_interleaving_and_standalone_follow_up(self):
        data = proactive(submit())
        notice = pending(data)
        card = self.card(OK, OK, notice, data + OK, notice, data + OK, OK)
        sw, _ = card.sms_pp(incoming())
        self.assertEqual(card._response(b'A' + notice, 'AUTHENTICATE', auth=True), b'A')
        self.assertEqual(self.chip.transmit.call_count, 3)
        por = card.fetch_por(sw)
        self.assertEqual(card._response(b'B' + notice, 'AUTHENTICATE', auth=True), b'B')
        self.assertEqual(self.chip.transmit.call_count, 4)
        # A standalone proof has no continuation, even on a second 91xx.
        self.assertEqual(card.finish_por(por, 0), 0x9000)
        self.assertIsNone(card.fetch_por(sw))
        commands = [entry.args[0] for entry in self.chip.transmit.call_args_list]
        self.assertEqual([cmd[1] for cmd in commands], [0x10, 0xa4, 0xc2, 0x12, 0x14, 0x12, 0x14])
        self.assertEqual(commands[-1][-3:], b'\x83\x01\x30')

    def test_multipart_follow_up_must_match_previous_route_and_reference(self):
        first = proactive(submit(bytes.fromhex('0700030a02017100') + RECEIPT[:8]))
        second = submit(bytes.fromhex('0500030a0202') + RECEIPT[8:])
        for extra, valid in ((second, True), (second.replace(b'\x0a', b'\x0b'), False),
                             (second.replace(b'\x21', b'\x22'), False), (submit(), False)):
            last = proactive(extra)
            card = self.card(OK, OK, pending(first), first+OK, pending(last), last+OK, OK)
            sw, _ = card.sms_pp(incoming())
            one = card.fetch_por(sw)
            self.assertIsNotNone(one)
            sw = card.finish_por(one, 0)
            two = card.fetch_por(sw)
            self.assertEqual(two is not None, valid)
            if valid:
                self.assertEqual(card.finish_por(two, 0), 0x9000)
