from unittest import IsolatedAsyncioTestCase, TestCase
from unittest.mock import AsyncMock

from goipcore.telnet_log import LogError, Telnet

from goipcore.gateway_resources import Sample, parse_sample


class ResourceTests(TestCase):
    def test_guest_time_not_counted_twice_and_io_wait_not_busy(self):
        self.assertEqual(parse_sample([
            b'cpu  10 0 0 0 0 0 0 0 0 0', b'exec external command: /bin/sleep',
            b'cpu  30 0 3 65 10 1 1 0 18 0',
            b'MemTotal:    64512 kB', b'MemFree: 0 kB',
        ]), Sample(250, 64512, 0))

    def test_incomplete_reset_and_duplicate_samples(self):
        first, second = b'cpu 1 2 3 4 5 6 7', b'cpu 2 3 4 5 6 7 8'
        memory = [b'MemTotal: 512 kB', b'MemFree: 243 kB']
        self.assertEqual(parse_sample([first, second, *memory]), Sample(714, 512, 243))
        for pair in ([first], [first, first], [second, first], [first, second, first],
                     [first, second + b' 0'], [first, b'cpu0 2 3 4 5 6 7 8']):
            self.assertIsNone(parse_sample([*pair, *memory]))
        for ram in (memory[:1], memory * 2, [memory[0], b'MemFree: 513 kB'],
                    [b'MemTotal: 9999999999 kB', memory[1]]):
            self.assertIsNone(parse_sample([first, second, *ram]))


class ConsoleTests(IsolatedAsyncioTestCase):
    async def test_unavailable_or_oversized_reply_does_not_trigger_a_fallback(self):
        for response in (b'meminfo\r\nLogin: ', b'Enter command: ', b'', b'X'*4097,
                         b'MemFree:   2 kB\r\n', b'cpu  1 1 1 1 1 1 1\r\n'):
            stream = AsyncMock()
            stream.read.side_effect = [response, b'']
            with self.assertRaises(LogError):
                await Telnet(stream).resource_snapshot()
            stream.write.assert_awaited_once_with(b'infogsmres\r\n')
