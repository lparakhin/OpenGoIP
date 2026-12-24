"""Only a complete EF ICCID read on a physical route can supply missing A77."""

import asyncio
from types import SimpleNamespace
import unittest
from unittest.mock import patch

from goipcontrol import long_card, remote_sim_listener


SELECT = bytes.fromhex('a0 a4 00 00 02 2f e2')
READ = bytes.fromhex('a0 b0 00 00 0a')
REPLY = bytes.fromhex('b0 98 21 43 65 87 09 21 43 65 f7 90 00')


class FileExchangeTests(unittest.TestCase):
    def test_select_and_read_once(self):
        exchange = long_card.FileExchange()
        exchange.request(SELECT)
        self.assertIsNone(exchange.reply(bytes.fromhex('9f 0f')))
        exchange.request(READ)
        self.assertIsNone(exchange.reply(bytes.fromhex('60')))
        self.assertFalse(exchange.complete_reply(REPLY[:-1]))
        value, selected_at, received_at = exchange.reply(REPLY)
        self.assertEqual(value, '8912345678901234567')
        self.assertLessEqual(selected_at, received_at)
        self.assertIsNone(exchange.reply(REPLY))

    def test_observe_only_complete_absolute_iccid_paths_without_changing_plain_framing(self):
        for command, valid in (
            ('00 a4 08 04 04 3f 00 2f e2', True),
            ('00 a4 08 0c 02 2f e2', True),
            ('00 a4 08 04 04 7f 10 2f e2', False),
            ('00 a4 08 04 04 3f 00 2f 00', False),
            ('00 a4 08 04 04 2f e2', False),
        ):
            with self.subTest(command=command):
                request = bytes.fromhex(command)
                self.assertFalse(long_card.file_request(request))
                exchange = long_card.FileExchange()
                exchange.request(request)
                exchange.reply(bytes.fromhex('90 00'))
                exchange.request(bytes.fromhex('00 b0 00 00 0a'))
                result = exchange.reply(REPLY)
                self.assertEqual(result[0] if result else None, '8912345678901234567' if valid else None)

    def test_no_guess_after_wrong_file_interruption_or_bad_data(self):
        for command, status, read, response in (
            (SELECT[:-1] + b'\x00', '90 00', READ, REPLY),
            (SELECT, '6a 82', READ, REPLY),
            (SELECT, 'a4', READ, REPLY),
            (SELECT, '90 00', b'\x00' + READ[1:], REPLY),
            (SELECT, '90 00', READ, REPLY[1:]),
            (SELECT, '90 00', READ, REPLY[:-2] + b'\x6b\x00'),
            (SELECT, '90 00', READ, REPLY[:1] + b'\xfe' + REPLY[2:]),
        ):
            with self.subTest(status=status):
                exchange = long_card.FileExchange()
                exchange.request(command)
                exchange.reply(bytes.fromhex(status))
                exchange.request(read)
                self.assertIsNone(exchange.reply(response))
        for fragment in (SELECT[:5], bytes.fromhex('a0 88 00 00 10'), b'\xff', READ + b'\x00'):
            self.assertFalse(long_card.file_request(fragment))
            exchange.request(SELECT)
            exchange.reply(bytes.fromhex('90 00'))
            exchange.request(fragment)
            self.assertIsNone(exchange.header)
            exchange.request(READ)
            self.assertIsNone(exchange.reply(REPLY))

    def test_complete_plain_file_frames_do_not_wait_for_receive_gap(self):
        async def exercise():
            reader = asyncio.StreamReader()
            packets = remote_sim_listener.PlainTcpPackets(reader)
            session = SimpleNamespace(wire_id=101)
            exchange = long_card.FileExchange()
            exchange.request(READ)
            for raw, check in ((READ, long_card.file_request), (REPLY, exchange.complete_reply)):
                reader.feed_data(raw)
                result = await asyncio.wait_for(
                    packets.variable_body(session, 0, bank_atr=False, complete_file=check), timeout=1)
                self.assertEqual(result, raw)

        with patch.object(remote_sim_listener, 'PLAIN_TCP_CARD_GAP', 5):
            asyncio.run(exercise())
