import struct
from unittest import IsolatedAsyncioTestCase, TestCase
from unittest.mock import AsyncMock

from goipcore.telnet_log import LogError, Telnet

from goipcore.gateway_resources import Sample, parse_sample


class ResourceTests(TestCase):
    def test_only_a_matching_flash_mount_contributes_disk_counters(self):
        cpu = [b'cpu 1 2 3 4 5 6 7', b'cpu 2 3 4 5 6 7 8']
        mem = [b'MemTotal: 512 kB', b'MemFree: 243 kB']
        mount = b'/dev/mtdblock/8 /flash jffs2 rw,noatime 0 0'
        df = b'/dev/mtdblock/8     1024   700   324  69% /flash'
        self.assertEqual(parse_sample([*cpu, mount, df, *mem]), Sample(714, 512, 243, 1024, 324, False))
        bank = [b'/dev/mtdblock3 /usr squashfs ro 0 0', b'/dev/mtdblock3 312 312 0 100% /usr']
        self.assertEqual(parse_sample([*cpu, *bank, *mem]), Sample(714, 512, 243, 312, 0, True))
        for data in ([df], [mount], [mount, df, df], [mount, mount, df], [mount, df.replace(b'324', b'325')],
                     [mount, df.replace(b'/8', b'/3')], [mount, df.replace(b'/flash', b'/var')],
                     [b'tmpfs /flash tmpfs rw 0 0', b'tmpfs 512 112 400 21% /flash']):
            self.assertEqual(parse_sample([*cpu, *data, *mem]), Sample(714, 512, 243))

    def test_native_flash_counters_validate_media_and_bounds(self):
        def read(*rows):
            lines = [b'cpu 1 0 2 3', b'cpu 2 0 3 5', *rows, b'MemTotal: 512 kB', b'MemFree: 243 kB']
            return parse_sample(lines)

        def frame(*fields):
            return b'OGFS' + struct.pack('<5I', *fields).hex().encode()

        flash = frame(0x72b6, 4096, 256, 96, 81)
        self.assertEqual(read(flash), Sample(500, 512, 243, 1024, 324, True))
        self.assertEqual(read(frame(0x73717368, 1024, 312, 0, 0)), Sample(500, 512, 243, 312, 0, True))
        for bad in (frame(0x01021994, 4096, 1, 0, 0), flash[:-1], flash+b'0', frame(0x72b6, 768, 2, 1, 0),
                    frame(0x72b6, 1024, 0, 0, 0), frame(0x72b6, 4096, 1, 0, 1), frame(0x72b6, 4096, 1, 2, 1)):
            self.assertEqual(read(bad), Sample(500, 512, 243))
        self.assertEqual(read(flash, flash), Sample(500, 512, 243))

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
    async def test_complete_frame_with_prompt_and_wrapped_flash(self):
        response = (b'cpu 1 0 2 3\rcpu 2 0 3 5\r/dev/mtdblock/8 /flash jffs2 rw 0 0\r'
                    b'/dev/mtdblock8\r   1024 700 324 69% /flash\r'
                    b'MemTotal: 512 kB\rMemFree: 243 kB\rEnter command: ')
        for parts in ([response], [response[:77], response[77:]], [response.replace(b'\r', b'\r\n')]):
            stream = AsyncMock()
            stream.read.side_effect = parts
            self.assertEqual(await Telnet(stream).resource_snapshot(), Sample(500, 512, 243, 1024, 324, False))


    async def test_native_reading_survives_next_login_in_same_packet(self):
        data = (b'cpu 1 0 2 3\r\ncpu 2 0 3 5\r\nOGFSb672000000100000000100006000000051000000\r\n'
                b'MemTotal: 512 kB\r\nMemFree: 243 kB\r\nLogin: ')
        for parts in ([data], [data[:37], data[37:]], [bytes([x]) for x in data]):
            stream = AsyncMock()
            stream.read.side_effect = parts
            self.assertEqual(await Telnet(stream).resource_snapshot(), Sample(500, 512, 243, 1024, 324, True))
            stream.write.assert_awaited_once_with(b'infogsmres\r\n')

    async def test_complete_frame_does_not_override_explicit_access_failure(self):
        for suffix in (b'Access denied\nLogin: ', b'Password: ', b'authentication failed\n'):
            stream = AsyncMock()
            stream.read.side_effect = [b'cpu 1 0 2 3\ncpu 2 0 3 5\nMemTotal: 512 kB\nMemFree: 243 kB\n'+suffix]
            with self.assertRaisesRegex(LogError, 'unconfirmed'):
                await Telnet(stream).resource_snapshot()
            stream.write.assert_awaited_once_with(b'infogsmres\r\n')

    async def test_unavailable_or_oversized_reply_does_not_trigger_a_fallback(self):
        for response in (b'meminfo\r\nLogin: ', b'Enter command: ', b'', b'X'*4097,
                         b'MemFree:   2 kB\r\n', b'cpu  1 1 1 1 1 1 1\r\n'):
            stream = AsyncMock()
            stream.read.side_effect = [response, b'']
            with self.assertRaises(LogError):
                await Telnet(stream).resource_snapshot()
            stream.write.assert_awaited_once_with(b'infogsmres\r\n')
