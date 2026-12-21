import asyncio
import json
from pathlib import Path
import socket
from struct import unpack
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import Mock, patch

from goipcontrol import pptp_ntp as ntp, pptp_ppp


REQUEST = b'\xe3' + bytes(39) + bytes.fromhex('83aa7e80 80000000')
PEER = ('10.243.84.10', 3900)


class DeviceTimeTests(unittest.TestCase):
    def test_device_poll_and_era_rollover(self):
        self.assertEqual(ntp.stamp(500_000_000), REQUEST[40:])
        self.assertEqual(ntp.stamp(2_085_978_496 * ntp.SECOND), bytes(8))
        for version in (1, 2, 3, 4):
            packet = bytes([0xc3 | version << 3]) + REQUEST[1:]
            self.assertTrue(ntp.valid_request(packet))
            answer = ntp.reply(packet, 10_250_000_000, 8, 10_500_000_000)
            self.assertEqual(len(answer), 48)
            self.assertEqual(answer[0], version << 3 | 4)
            self.assertTrue(1 < answer[1] < 16)
            self.assertEqual(answer[16:24], ntp.stamp(8 * ntp.SECOND))
            self.assertEqual(answer[24:32], packet[40:])
            self.assertEqual(unpack('!IIII', answer[32:]), (2_208_988_810, 1 << 30, 2_208_988_810, 1 << 31))

    def test_only_plain_client_requests(self):
        for flags in range(256):
            expected = (flags & 63) in (11, 19, 27, 35)
            self.assertEqual(ntp.valid_request(bytes([flags]) + REQUEST[1:]), expected)
        for packet in (b'', REQUEST[:-1], REQUEST + b'X', REQUEST * 2):
            self.assertFalse(ntp.valid_request(packet))

    def test_clock_must_have_a_recent_positive_confirmation(self):
        with TemporaryDirectory() as folder, patch.object(ntp, 'CLOCK', Path(folder) / 'clock.json'):
            self.assertIsNone(ntp.clock_sample(100))
            for value in (False, None, 1, 'true', True):
                ntp.CLOCK.write_text(json.dumps({'observed_at': 10, 'synchronized': value}))
                self.assertEqual(ntp.clock_sample(100), 10 if value is True else None)
            self.assertIsNone(ntp.clock_sample(101))
            self.assertIsNone(ntp.clock_sample(9))
            ntp.CLOCK.write_text('{')
            self.assertIsNone(ntp.clock_sample(10))


class TunnelTimeTests(unittest.IsolatedAsyncioTestCase):
    async def test_only_the_assigned_tunnel_can_request_time(self):
        loop = asyncio.get_running_loop()
        observed = []
        with patch.object(socket, 'socket') as factory, patch.object(loop, 'add_reader') as add_reader:
            server = ntp.DeviceTimeServer('ogpptp4', pptp_ppp.LOCAL, PEER[0], observed.append)
            sock = factory.return_value
            sock.setsockopt.assert_any_call(socket.SOL_SOCKET, socket.SO_BINDTODEVICE, b'ogpptp4\0')
            sock.bind.assert_called_once_with(('10.243.84.1', 123))
            add_reader.assert_called_once_with(sock.fileno(), server.receive)
        for source, packet in [(('10.243.84.11', 3900), REQUEST), (('192.0.2.1', 3900), REQUEST),
                               ((PEER[0], 0), REQUEST), (PEER, REQUEST + b'X'), (PEER, b'\x24' + REQUEST[1:])]:
            sock.recvfrom.return_value = packet, source
            server.receive()
        self.assertEqual(observed, [])
        sock.sendto.assert_not_called()
        sock.recvfrom.return_value = REQUEST, PEER
        with patch.object(ntp, 'time_ns', return_value=100 * ntp.SECOND), patch.object(ntp, 'clock_sample', return_value=99):
            server.receive()
            server.receive()
        self.assertEqual(observed, [100])
        sock.sendto.assert_called_once_with(ntp.reply(REQUEST, 100 * ntp.SECOND, 99, 100 * ntp.SECOND), PEER)
        server.next_request = 0
        with patch.object(ntp, 'time_ns', return_value=101 * ntp.SECOND), patch.object(ntp, 'clock_sample', return_value=None):
            server.receive()
        self.assertEqual(observed, [100, 101])
        self.assertEqual(sock.sendto.call_count, 1)
        with patch.object(loop, 'remove_reader') as remove_reader:
            server.close()
            remove_reader.assert_called_once_with(sock.fileno())
        sock.close.assert_called_once()

    async def test_ntp_bind_failure_preserves_the_tunnel(self):
        link = pptp_ppp.Tun(PEER[0], 1400, Mock())
        link.name = 'ogpptp4'
        with patch.object(socket, 'socket') as factory, self.assertLogs(pptp_ppp.LOG, level='WARNING'):
            factory.return_value.bind.side_effect = OSError('in use')
            self.assertFalse(link.start_ntp(Mock()))
            factory.return_value.close.assert_called_once()
            self.assertIsNone(link.ntp)
