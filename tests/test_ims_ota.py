"""Synthetic SMS-PP, immediate replies and card-originated SMS over the IMS service."""
from time import monotonic
import unittest
from unittest.mock import Mock

from goipcore.ims import ota, sms
from goipcore.ims.ota_card import PoR
from goipcore.ims.services import SMS_TYPE
from tests import test_ims_services as network, test_ota_card as chip


def rp(report):
    return bytes([1, report.ref, len(report.rp_oa)]) + report.rp_oa + bytes([0, len(report.tpdu)]) + report.tpdu


class Reports(unittest.TestCase):
    def test_binary_class_two_requires_download_pid_and_valid_length(self):
        for dcs in (0x16, 0xf6):
            value = chip.incoming(dcs=dcs)
            self.assertEqual(value.kind, 'ota')
            self.assertEqual(sms.parse(rp(value)), value)
            self.assertEqual(value.rp_data, rp(value))
            self.assertNotIn('tpdu=', repr(value))
            self.assertNotIn('rp_data=', repr(value))
            self.assertEqual(sms.parse(network.deliver(dcs=dcs, raw=b'hello')).kind, 'unsupported')
            raw = bytearray(rp(value))
            raw[-5] += 1
            self.assertRaises(ValueError, sms.parse, raw)
        for dcs in (0, 4, 8, 0xf1):
            value = chip.incoming(dcs=dcs)
            self.assertEqual((value.kind, value.text), ('sim_data', ''))
            self.assertTrue(value.undecoded)
        self.assertRaises(ValueError, chip.incoming, b'\x02\x70\x01\xff')

    def test_wap_port_is_not_a_download_or_text(self):
        frame = network.deliver(dcs=4, header=bytes.fromhex('0605040b8423f0'), raw=b'\0\x06\x01\xbe')
        value = sms.parse(frame)
        self.assertEqual((value.kind, value.text, value.undecoded), ('wap', '', frame[8:]))
        self.assertEqual(value.rp_data, frame)
        self.assertFalse(sms.parse(network.deliver('plain')).rp_data)
        self.assertFalse(sms.parse(network.deliver(dcs=0xc8, raw=b'A')).rp_data)
        self.assertEqual(sms.parse(frame.replace(b'\x0b\x84', b'\x0b\x85')).kind, 'unsupported')

    def test_protocol_results_are_not_delivery_reports(self):
        self.assertEqual(sms.parse(bytes.fromhex('030541020100')).kind, 'ack')
        for raw in ('0305411e', '0305012a', '050500', '050502ff', '0505012a4102ff'):
            self.assertRaises(ValueError, sms.parse, bytes.fromhex(raw))
        value = chip.incoming()
        for code in (0x6201, 0x6300, 0x6fff):
            self.assertEqual(ota.result(value, code, b''), ('ota_warning', bytes.fromhex('020341020000')))
        self.assertEqual(ota.result(value, 0x9300, b''), ('ota_busy', bytes.fromhex('0403016f410300d400')))
        self.assertEqual(ota.result(value, 0x6a80, b''), ('ota_failed', bytes.fromhex('0403016f410300d500')))
        self.assertEqual(ota.result(value, 0x9000, bytes(141))[0], 'ota_unknown')
        self.assertRaises(ValueError, ota.deliver_report, 3, 0xf6, bytes(141))


class Downloads(unittest.TestCase):
    def setUp(self):
        self.h = network.ServicesTest()
        self.h.setUp()
        self.service, self.store = self.h.service, self.h.store
        self.card = self.h.reg.card = self.service.downloads.card = Mock(sms_pp_available=True)
        self.card.finish_por.return_value = 0x9000
        self.proof = PoR(bytes.fromhex('011300'), chip.submit())
        self.card.fetch_por.return_value = self.proof
        self.card.sms_pp.return_value = (0x9130, b'')
        self.store.reserve_download.return_value = ('incoming', None)
        self.store.receipt_route.return_value = ('+9876', '')
        self.store.begin_por.return_value = 'outgoing'
        self.report = chip.incoming()

    def send(self, cid='mt'):
        self.h.incoming('MESSAGE', SMS_TYPE, rp(self.report), cid=cid)

    def test_immediate_proof_and_retransmission(self):
        self.card.sms_pp.return_value = (0x9000, chip.RECEIPT)
        self.send()
        self.assertIn(b'200 OK', self.h.sent[0][0])
        _, headers, body = self.h.last()
        self.assertEqual(headers['in-reply-to'], ['mt'])
        self.assertEqual(body, bytes.fromhex('0203411200077ff60d') + chip.RECEIPT)
        self.store.finish_download.assert_called_once_with('incoming', 'ota_accepted', body, 0x9000, 13)
        self.send()
        self.assertIn(b'200 OK', self.h.sent[-1][0])
        self.store.reserve_download.assert_called_once()
        self.store.reserve_download.return_value = ('incoming', body)
        self.send('network-retry')
        self.assertEqual(self.h.last()[2], body)
        self.card.sms_pp.assert_called_once_with(self.report)
        self.store.begin_por.assert_not_called()
        self.store.received.assert_not_called()

    def test_user_sms_and_card_proof_have_distinct_transactions(self):
        self.service.start(dict(action='sms', recipient='+11111', smsc='+9876', text='A', gateway=''), monotonic())
        user = self.service.dialog
        original = self.service.ref
        self.service.last_ref = (original-1) % 256
        self.send()
        start, _, body = self.h.last()
        ref = body[1]
        self.assertEqual(start, 'MESSAGE tel:+9876 SIP/2.0')
        self.assertNotEqual(ref, original)
        self.assertEqual(body, bytes([0, ref, 0, 3, 0x91, 0x89, 0x67, len(chip.submit()), 0x61, ref])
                         + chip.submit()[2:])
        self.store.begin_por.assert_called_once_with('incoming', 1, '+1234', '+9876', ref, body)
        self.h.respond(202)
        self.card.finish_por.assert_not_called()
        self.h.incoming('MESSAGE', SMS_TYPE, bytes([3, ref, 0x41, 5]), cid='malformed')
        self.assertIn('400', self.h.last()[0])
        self.card.finish_por.assert_not_called()
        reply = bytes([3, ref, 0x41, 2, 1, 0])
        self.h.incoming('MESSAGE', SMS_TYPE, reply, cid='response')
        self.store.finish_por.assert_called_once_with('outgoing', 'submitted', None, reply)
        self.card.finish_por.assert_called_once_with(self.proof, 0, None)
        self.assertIs(user, self.service.dialog)
        self.h.incoming('MESSAGE', SMS_TYPE, bytes([3, original]), cid='user')
        self.assertIsNone(self.service.dialog)

    def test_reject_timeout_and_late_result(self):
        self.send()
        self.h.respond(403)
        self.store.finish_por.assert_called_once_with('outgoing', 'failed', 0, None)
        self.send('second')
        pending = self.service.downloads.pending
        self.service.tick(pending.deadline + 1, False)
        self.store.finish_por.assert_called_with('outgoing', 'unknown', 0, None)
        self.assertNotIn((pending.cid, 'MESSAGE', 1), self.service.transactions)
        self.h.incoming('MESSAGE', SMS_TYPE, bytes([3, pending.ref]), cid='late')
        self.assertEqual(self.card.finish_por.call_count, 2)
        self.assertIsNone(self.service.downloads.pending)

    def test_rp_failure_and_proactive_continuation(self):
        self.card.finish_por.side_effect = [0x9130, 0x9000]
        self.send()
        ref = self.h.last()[2][1]
        self.h.incoming('MESSAGE', SMS_TYPE, bytes([3, ref]), cid='accepted')
        second = self.h.last()[2][1]
        self.assertNotEqual(ref, second)
        self.store.begin_por.assert_called_with('incoming', 2, '+1234', '+9876', second, self.h.last()[2])
        reply = bytes([5, second, 2, 42, 0, 0x41, 2, 1, 0])
        self.h.incoming('MESSAGE', SMS_TYPE, reply, cid='error')
        self.store.finish_por.assert_called_with('outgoing', 'failed', 42, reply)
        self.card.finish_por.assert_called_with(self.proof, 0x35, 42)
        self.assertIsNone(self.service.downloads.pending)

    def test_oversize_response_cannot_start_a_submit(self):
        self.card.sms_pp.return_value = (0x9130, bytes(141))
        self.send()
        self.card.finish_por.assert_called_once_with(self.proof, 0x20, 0)
        self.store.receipt_route.assert_not_called()
        self.store.begin_por.assert_not_called()
