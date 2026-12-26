import asyncio
import errno
import ipaddress
import json
import os
from pathlib import Path
import socket
import struct
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch

from goipcontrol import pptp_ppp, pptp_server
from goipcore import pptp, pptp_crypto


def message(kind, body):
    return struct.pack('!HHIHH', 12 + len(body), 1, 0x1a2b3c4d, kind, 0) + body


START = message(1, struct.pack('!HHIIHH64s64s', 0x100, 0, 3, 3, 1, 0, b'fixture', b'test'))
GOIP_START = message(1, struct.pack('!HHIIHH64s64s', 0x100, 0, 2, 1, 5, 0, b'local', b''))
CALL = message(7, struct.pack('!HHIIIIHHHH64s64s', 0x1234, 1, 300, 100000000, 3, 3, 4, 0, 0, 0, b'', b''))
LCP = bytes.fromhex('ff 03 c0 21 01 07 00 04')


class WireTests(unittest.TestCase):
    def test_listener_startup_errors_use_only_known_codes(self):
        failures = {(errno.EPERM, 'gre'): 'gre_permission',
                    (errno.EADDRINUSE, 'tcp'): 'tcp_in_use',
                    (errno.EADDRNOTAVAIL, 'tcp'): 'address_unavailable'}
        for (number, transport), reason in failures.items():
            error = pptp_server.socket_startup_error(OSError(number, 'Native socket error'), transport)
            self.assertEqual(error.reason, reason)

    def test_listener_notifies_systemd_over_a_unix_socket(self):
        with TemporaryDirectory() as temporary, socket.socket(socket.AF_UNIX, socket.SOCK_DGRAM) as receiver:
            addr = str(Path(temporary) / 'notify')
            receiver.bind(addr)
            receiver.settimeout(1)
            with patch.dict(os.environ, {'NOTIFY_SOCKET': addr}):
                pptp_server.notify_systemd('READY=1')
                self.assertEqual(receiver.recv(100), b'READY=1')

    def test_chap_failure_window_and_block_expiration(self):
        failures = pptp_server.AuthFailures()
        peer = '192.0.2.1'
        self.assertEqual(failures.record(peer, 'User', True, 0), (False, False))
        for now in range(300, 304):
            self.assertEqual(failures.record(peer, 'User', True, now), (False, False))
        self.assertEqual(failures.record(peer, 'User', True, 304), (True, False))
        self.assertTrue(failures.is_blocked(peer, 'User', True, 1203))
        self.assertEqual(failures.record(peer, 'User', True, 1203), (False, False))
        self.assertFalse(failures.is_blocked(peer, 'Other', True, 1203))
        self.assertFalse(failures.is_blocked('192.0.2.2', 'User', True, 1203))
        self.assertFalse(failures.is_blocked(peer, 'User', True, 1204))
        self.assertEqual(failures.record(peer, 'User', True, 1204), (False, False))

    def test_spray_only_counts_distinct_unknown_names_and_leaves_known_names_open(self):
        failures = pptp_server.AuthFailures()
        peer = '192.0.2.1'
        limit = pptp_server.UNKNOWN_USERNAME_LIMIT
        failures.record(peer, 'expired', False, 0)
        for i in range(limit):
            self.assertEqual(failures.record(peer, f'known-{i}', True, 300), (False, False))
            self.assertEqual(failures.record(peer, f'unverified-{i}', None, 300), (False, False))
            self.assertEqual(failures.record(peer, 'unverified', None, 300), (False, False))
        for i in range(limit - 1):
            self.assertEqual(failures.record(peer, f'unknown-{i}', False, 301), (False, False))
        self.assertEqual(failures.record(peer, 'unknown-0', False, 302), (False, False))
        self.assertEqual(failures.record(peer, 'last-unknown', False, 303), (False, True))
        self.assertTrue(failures.is_blocked(peer, 'new-unknown', False, 1202))
        self.assertFalse(failures.is_blocked(peer, 'known-0', True, 1202))
        self.assertFalse(failures.is_blocked('192.0.2.2', 'new-unknown', False, 1202))
        self.assertFalse(failures.is_blocked(peer, 'new-unknown', False, 1203))

    def test_control_length_is_checked_before_reading_the_body(self):
        self.assertEqual(pptp.control_header(START[:12]), (pptp.Control.START_REQUEST, 144))
        for header in (bytes.fromhex('00 9b') + START[2:12], START[:4] + bytes(8),
                       START[:8] + bytes.fromhex('ff 00 00 00')):
            with self.assertRaises(pptp.ProtocolError):
                pptp.control_header(header)

    def test_gre_with_data_and_ack_and_ack_only(self):
        both = bytes.fromhex('30 81 88 0b 00 08 12 34 00 00 00 19 00 00 00 01') + LCP
        ack_only = bytes.fromhex('20 81 88 0b 00 00 12 34 00 00 00 19')
        self.assertEqual(pptp.GrePacket.decode(both), pptp.GrePacket(0x1234, 25, 1, LCP))
        self.assertEqual(pptp.GrePacket.decode(ack_only), pptp.GrePacket(0x1234, ack=25))
        self.assertEqual(pptp.GrePacket(0x1234, 25, 1, LCP).encode(), both)
        self.assertEqual(pptp.GrePacket(0x1234, ack=25).encode(), ack_only)
        for packet in (both[:-1], ack_only + b'\x00', b'\x70' + both[1:], both[:6] + b'\x00\x00' + both[8:]):
            with self.assertRaises(pptp.ProtocolError):
                pptp.GrePacket.decode(packet)

    def test_ipv4_demultiplexing_with_header_options(self):
        payload = pptp.GrePacket(1, 0, payload=LCP).encode()
        source, destination = socket.inet_aton('192.0.2.2'), socket.inet_aton('192.0.2.1')
        header = struct.pack('!BBHHHBBH4s4sI', 0x46, 0, 24 + len(payload), 1, 0, 64, 47, 0, source, destination, 0)
        peer, packet = pptp_server.ipv4_gre(header + payload, destination)
        self.assertEqual(peer, '192.0.2.2')
        self.assertEqual(packet.payload, LCP)
        with self.assertRaises(pptp.ProtocolError):
            pptp_server.ipv4_gre(header + payload, source)

    def test_ppp_accepts_address_and_protocol_compression(self):
        self.assertEqual(pptp_ppp.ppp_protocol(b'\xff\x03\x00\x21\x45'), (0x21, b'\x45'))
        self.assertEqual(pptp_ppp.ppp_protocol(b'\x21\x45'), (0x21, b'\x45'))
        with self.assertRaises(pptp.ProtocolError):
            pptp_ppp.ppp_protocol(b'\xff\x03\x80')


class MemoryChannel:
    def __init__(self, send, peer, auth_blocked, on_authenticated, on_auth_failure, ipcp_first):
        self.send = send
        self.peer = peer
        self.ipcp_first = ipcp_first
        self.auth_blocked = auth_blocked
        self.on_authenticated = on_authenticated
        self.on_auth_failure = on_auth_failure
        self.account = None
        self.device_id = None
        self.rx = pptp_ppp.ReceiveHealth()
        self.close_reason = None
        self.frames = []
        self.started = False
        self.closed = asyncio.Event()

    def start(self):
        self.started = True

    def deliver(self, frame):
        self.frames.append(frame)

    def finish(self):
        self.closed.set()

    async def close(self):
        self.finish()

    async def wait(self):
        await self.closed.wait()


class ListenerTests(unittest.IsolatedAsyncioTestCase):
    async def asyncSetUp(self):
        self.channels = []
        self.transmitted = []

        def make_channel(_, send, **callbacks):
            channel = MemoryChannel(send, **callbacks)
            self.channels.append(channel)
            return channel

        def send(peer, packet):
            self.transmitted.append((peer, packet))
            return True

        self.daemon = pptp_server.PptpServer(send, make_channel=make_channel)
        self.listener = await asyncio.start_server(self.daemon.connect, '127.0.0.1', 0)
        self.port = self.listener.sockets[0].getsockname()[1]

    async def asyncTearDown(self):
        self.listener.close()
        await self.daemon.stop()
        await self.listener.wait_closed()
        self.assertTrue(all(channel.closed.is_set() for channel in self.channels))

    async def read_message(self, reader):
        header = await asyncio.wait_for(reader.readexactly(12), 1)
        size, _, _, kind, _ = struct.unpack('!HHIHH', header)
        return kind, await asyncio.wait_for(reader.readexactly(size - 12), 1)

    async def connect(self, source='127.0.0.1'):
        reader, writer = await asyncio.open_connection('127.0.0.1', self.port, local_addr=(source, 0))

        async def finish():
            writer.close()
            await writer.wait_closed()

        self.addAsyncCleanup(finish)
        return reader, writer

    async def open_call(self, reader, writer, start=START):
        writer.write(start[:7])
        await writer.drain()
        writer.write(start[7:] + CALL)
        await writer.drain()
        kind, data = await self.read_message(reader)
        self.assertEqual((kind, data[:4]), (2, bytes.fromhex('01 00 01 00')))
        kind, data = await self.read_message(reader)
        call_id, peer_id, result = struct.unpack_from('!HHB', data)
        self.assertEqual((kind, peer_id, result), (8, 0x1234, 1))
        return call_id

    async def goip_call(self, device='gst', address='10.243.84.13', *, start=GOIP_START, claim=True):
        reader, writer = await self.connect()
        await self.open_call(reader, writer, start)
        channel = self.channels[-1]
        channel.device_id = device
        channel.account = pptp_ppp.Account(bytes(16), ipaddress.IPv4Address(address))
        if claim:
            self.daemon.accounts.claimed[channel.account.address] = channel
        channel.on_authenticated()
        return reader, writer, channel.send.__self__

    async def test_goip_and_bank_share_echo_timing_but_not_recovery_state(self):
        self.assertLess(pptp_server.GOIP_KEEPIDLE, 60)
        self.assertGreater(pptp_server.GOIP_PROBE_INTERVAL, 60)
        with (patch.object(pptp_server, 'GOIP_ECHO_CHECK_DELAY', 0.12),
              patch.object(pptp_server, 'GOIP_REPLY_REPEAT_DELAY', 0.025)):
            peers = []
            for n, device in enumerate(('goip1', 'gst', 'bank'), 10):
                address = ipaddress.IPv4Address('10.243.84.' + str(n))
                if device == 'gst':
                    self.daemon.echo_reconnects[address] = (device, asyncio.get_running_loop().time())
                reader, writer, control = await self.goip_call(device, str(address))
                sock = control.writer.get_extra_info('socket')
                self.assertEqual(sock.getsockopt(socket.SOL_SOCKET, socket.SO_KEEPALIVE), 1)
                self.assertEqual(sock.getsockopt(socket.IPPROTO_TCP, socket.TCP_KEEPIDLE), 25)
                peers.append((device, reader, writer))
                writer.write(message(5, b'ABCD'))
            for device, reader, writer in peers:
                reply = (6, b'ABCD' + bytes((1, 0, 0, 0)))
                self.assertEqual(await self.read_message(reader), reply)
                if device == 'gst':
                    self.assertEqual(await self.read_message(reader), reply)
                kind, challenge = await self.read_message(reader)
                self.assertEqual(kind, 5)
                writer.write(message(6, challenge + bytes((1, 0, 0, 0))))

    async def test_goip_control_negotiates_the_gst_framing_and_call_speed(self):
        # GST1610 70-15 requests framing 2 and a range from 2,400 to 10,000,000.
        call = message(7, struct.pack('!HHIIIIHHHH64s64s', 123, 0, 2400, 10_000_000, 1, 2, 3, 0, 0, 0, b'', b''))
        for start, framing, speed in ((GOIP_START, 2, 10_000_000), (START, 1, 100_000_000)):
            reader, writer = await self.connect()
            writer.write(start + call)
            kind, body = await self.read_message(reader)
            self.assertEqual((kind, struct.unpack_from('!I', body, 4)[0]), (2, framing))
            kind, body = await self.read_message(reader)
            self.assertEqual((kind, struct.unpack_from('!I', body, 8)[0]), (8, speed))
            self.assertEqual(self.channels[-1].ipcp_first, start == GOIP_START)

    async def test_echo_checks_the_control_reader_once_without_replacing_the_watchdog(self):
        with (patch.object(pptp_server, 'GOIP_ECHO_CHECK_DELAY', 0.04),
              patch.object(pptp_server, 'GOIP_PROBE_INTERVAL', 0.35),
              patch.object(pptp_server, 'ECHO_TIMEOUT', 0.15),
              patch.object(pptp_server.secrets, 'randbits', return_value=12345)):
            for respond in (True, False):
                reader, writer, control = await self.goip_call()
                # The two client identifiers have a specific byte order on the wire.
                for n, token in enumerate(('73483366', '51dcb074')):
                    ident = bytes.fromhex(token)
                    writer.write(message(5, ident))
                    self.assertEqual(await self.read_message(reader), (6, ident + bytes((1, 0, 0, 0))))
                    if n == 0:
                        kind, check = await self.read_message(reader)
                        self.assertEqual(kind, 5)
                        if respond:
                            writer.write(message(6, check + bytes((1, 0, 0, 0))))
                self.assertEqual(control.echo_check_result, 'matched' if respond else 'sent')
                self.assertEqual((control.echo_replied, control.echo_sent, control.echo_matched), (2, 0, 0))
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(reader.read(1), 0.1)
                kind, challenge = await self.read_message(reader)
                self.assertEqual((kind, control.echo_sent), (5, 1))
                self.assertNotEqual(check, challenge)
                writer.write(message(6, check + bytes((1, 0, 0, 0))))
                self.assertEqual(await asyncio.wait_for(reader.read(), 1), b'')
                self.assertEqual(control.control_end, 'echo_timeout')

    async def test_goip_peer_eof_arms_one_copy_of_the_next_calls_first_reply_only(self):
        success = bytes((1, 0, 0, 0))
        with (patch.object(pptp_server, 'GOIP_ECHO_CHECK_DELAY', 0.1),
              patch.object(pptp_server, 'GOIP_REPLY_REPEAT_DELAY', 0.025)):
            for attempt, age in enumerate((90, 120, 120)):
                reader, writer, control = await self.goip_call()
                ident = struct.pack('!I', attempt + 1)
                writer.write(message(5, ident))
                self.assertEqual(await self.read_message(reader), (6, ident + success))
                if attempt == 2:
                    self.assertEqual(await self.read_message(reader), (6, ident + success))
                    self.assertEqual(control.echo_repeat_result, 'sent')
                kind, challenge = await self.read_message(reader)
                self.assertEqual(kind, 5)
                writer.write(message(6, challenge + success) + message(5, b'next'))
                self.assertEqual(await self.read_message(reader), (6, b'next' + success))
                self.assertEqual(control.echo_check_result, 'matched')
                self.assertEqual((control.echo_received, control.echo_replied), (2, 2))
                # Set the two elapsed times without waiting two minutes.
                control.accepted_at = control.last_echo_at - age
                control.first_echo_at = control.accepted_at + 60
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(reader.read(1), 0.06)
                with self.assertLogs(pptp_server.LOG, level='INFO') as logs:
                    writer.write_eof()
                    self.assertEqual(await asyncio.wait_for(reader.read(), 1), b'')
                ended = next(item for item in logs.output if 'PPTP control ended' in item)
                self.assertIn('echo_replied=2 echo_check=matched', ended)
                self.assertIn('max_echo_write_ms=', ended)
                self.assertIn('echo_repeat=' + ('off', 'armed', 'sent')[attempt], ended)
                self.assertEqual(bool(self.daemon.echo_reconnects), attempt == 1)

    async def test_two_echoes_without_the_observed_close_sequence_do_not_arm_a_repeat(self):
        success = bytes((1, 0, 0, 0))
        with patch.object(pptp_server, 'GOIP_ECHO_CHECK_DELAY', 0.02):
            for case in ('unanswered', 'early_first', 'late_close', 'lost_claim'):
                with self.subTest(case=case):
                    reader, writer, control = await self.goip_call()
                    writer.write(message(5, b'one!'))
                    self.assertEqual(await self.read_message(reader), (6, b'one!' + success))
                    kind, check = await self.read_message(reader)
                    self.assertEqual(kind, 5)
                    if case != 'unanswered':
                        writer.write(message(6, check + success))
                    writer.write(message(5, b'two!'))
                    self.assertEqual(await self.read_message(reader), (6, b'two!' + success))
                    control.accepted_at = control.last_echo_at - 120
                    control.first_echo_at = control.accepted_at + (30 if case == 'early_first' else 60)
                    if case == 'late_close':
                        control.last_echo_at -= 3
                    if case == 'lost_claim':
                        self.daemon.accounts.release(control.channel.account.address, control.channel)
                    writer.write_eof()
                    self.assertEqual(await asyncio.wait_for(reader.read(), 1), b'')
                    self.assertEqual(control.control_end, 'peer_eof')
                    self.assertFalse(self.daemon.echo_reconnects)

    async def test_echo_repeat_cannot_cross_devices_or_survive_a_new_request_or_clear(self):
        address = ipaddress.IPv4Address('10.243.84.13')
        with patch.object(pptp_server, 'GOIP_REPLY_REPEAT_DELAY', 0.04):
            for case in ('unclaimed', 'generic_start', 'other_device', 'other_address', 'expired',
                         'overlap', 'new_request', 'clear', 'replaced'):
                with self.subTest(case=case):
                    elapsed = {'expired': 301, 'overlap': -10}.get(case, 1)
                    self.daemon.echo_reconnects[address] = ('gst', asyncio.get_running_loop().time() - elapsed)
                    reader, writer, control = await self.goip_call(
                        'other' if case == 'other_device' else 'gst',
                        '10.243.84.12' if case == 'other_address' else str(address),
                        start=START if case == 'generic_start' else GOIP_START, claim=case != 'unclaimed')
                    eligible = case in ('new_request', 'clear', 'replaced')
                    self.assertEqual(control.echo_repeat_result, 'pending' if eligible else 'off')
                    writer.write(message(5, b'peer'))
                    self.assertEqual(await self.read_message(reader), (6, b'peer' + bytes((1, 0, 0, 0))))
                    if case == 'replaced':
                        self.daemon.accounts.release(address, control.channel)
                    elif case == 'new_request':
                        writer.write(message(5, b'new!'))
                        self.assertEqual(await self.read_message(reader), (6, b'new!' + bytes((1, 0, 0, 0))))
                    elif case == 'clear':
                        writer.write(message(12, struct.pack('!HH', 0x1234, 0)))
                        self.assertEqual((await self.read_message(reader))[0], 13)
                        self.assertIsNone(control.echo_repeat_timer)
                    with self.assertRaises(TimeoutError):
                        await asyncio.wait_for(reader.read(1), 0.1)
                    writer.close()
                    await writer.wait_closed()

    async def test_goip_without_authentication_does_not_get_early_probe(self):
        with patch.object(pptp_server, 'GOIP_PROBE_INTERVAL', 0.15):
            reader, writer = await self.connect()
            await self.open_call(reader, writer, GOIP_START)
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(reader.read(1), 0.04)
            for ident in (b'ABCD', b'EFGH'):
                kind, challenge = await self.read_message(reader)
                self.assertEqual(kind, 5)
                writer.write(message(6, challenge + b'\x01\0\0\0') + message(5, ident))
                self.assertEqual(await self.read_message(reader), (6, ident + b'\x01\0\0\0'))

    async def test_goip_control_answers_peer_and_requires_its_own_reply(self):
        with (patch.object(pptp_server, 'IDLE_TIMEOUT', 0.04),
              patch.object(pptp_server, 'GOIP_PROBE_INTERVAL', 0.4),
              patch.object(pptp_server, 'ECHO_TIMEOUT', 0.2)):
            reader, writer = await self.connect()
            await self.open_call(reader, writer, GOIP_START)
            # A different host on the same address keeps the ordinary deadline.
            other, peer = await self.connect()
            await self.open_call(other, peer, GOIP_START.replace(b'local\0', b'local2'))
            for ident in (b'ABCD', b'EFGH'):
                kind, challenge = await self.read_message(other)
                self.assertEqual(kind, 5)
                peer.write(message(6, challenge + b'\x01\0\0\0'))
                writer.write(message(5, ident))
                self.assertEqual(await self.read_message(reader), (6, ident + b'\x01\0\0\0'))

            # A silent GoIP still gets a probe. An unrelated Echo Reply cannot
            # satisfy it, even when the peer also sends its own Echo Request.
            kind, challenge = await self.read_message(reader)
            self.assertEqual(kind, 5)
            wrong = bytes([challenge[0] ^ 1]) + challenge[1:]
            writer.write(message(6, wrong + b'\x01\0\0\0') + message(5, b'IJKL'))
            self.assertEqual(await self.read_message(reader), (6, b'IJKL\x01\0\0\0'))
            self.assertEqual(await asyncio.wait_for(reader.read(), 1), b'')

    async def test_real_tcp_fragmentation_gre_isolation_and_call_cleanup(self):
        reader, writer = await self.connect()
        call_id = await self.open_call(reader, writer)
        channel = self.channels[0]
        self.assertTrue(channel.started)
        other_reader, other_writer = await self.connect()
        other_id = await self.open_call(other_reader, other_writer)
        self.assertNotEqual(call_id, other_id)
        self.daemon.receive('192.0.2.7', pptp.GrePacket(call_id, 0, payload=LCP))
        self.assertFalse(channel.frames)
        self.daemon.receive('127.0.0.1', pptp.GrePacket(call_id, 0, payload=LCP))
        self.assertEqual(channel.frames, [LCP])
        self.assertFalse(self.channels[1].frames)
        self.assertEqual(self.transmitted[-1][1].encode(), bytes.fromhex('20 81 88 0b 00 00 12 34 00 00 00 00'))
        channel.send(LCP)
        self.assertEqual(self.transmitted[-1][1], pptp.GrePacket(0x1234, 0, 0, LCP))
        writer.write(message(5, b'\x12\x34\x56\x78') + message(12, struct.pack('!HH', 0x1234, 0)))
        self.assertEqual(await self.read_message(reader), (6, b'\x12\x34\x56\x78\x01\x00\x00\x00'))
        kind, body = await self.read_message(reader)
        self.assertEqual((kind, struct.unpack_from('!HB', body)), (13, (call_id, 4)))
        await asyncio.wait_for(channel.closed.wait(), 1)
        self.assertNotIn(('127.0.0.1', call_id), self.daemon.calls)
        writer.write(message(3, b'\x01\x00\x00\x00'))
        self.assertEqual(await self.read_message(reader), (4, b'\x01\x00\x00\x00'))
        self.assertEqual(await asyncio.wait_for(reader.read(), 1), b'')
        self.assertFalse(self.channels[1].closed.is_set())

    async def test_start_requires_the_complete_message_before_the_deadline(self):
        with patch.object(pptp_server, 'START_TIMEOUT', 0.1):
            reader, writer = await self.connect()
            writer.write(START[:12])
            await writer.drain()
            self.assertEqual(await asyncio.wait_for(reader.read(), 1), b'')
        reader, writer = await self.connect()
        await self.open_call(reader, writer)

    async def test_idle_deadline_does_not_interrupt_a_peer_echo_in_progress(self):
        # A TCP segment can end within the header or before the identifier.
        with (patch.object(pptp_server, 'GOIP_PROBE_INTERVAL', 0.15),
              patch.object(pptp_server, 'CONTROL_TIMEOUT', 0.8)):
            reader, writer = await self.connect()
            await self.open_call(reader, writer, GOIP_START)
            for cut, ident in ((12, bytes.fromhex('73483366')), (7, bytes.fromhex('51dcb074'))):
                request = message(5, ident)
                writer.write(request[:cut])
                await writer.drain()
                await asyncio.sleep(0.23)
                writer.write(request[cut:])
                self.assertEqual(await self.read_message(reader), (6, ident + bytes((1, 0, 0, 0))))
            self.assertEqual(self.channels[0].send.__self__.echo_sent, 0)

    async def test_partial_frame_cannot_extend_a_pending_watchdog(self):
        with (patch.object(pptp_server, 'GOIP_PROBE_INTERVAL', 0.08),
              patch.object(pptp_server, 'ECHO_TIMEOUT', 0.1)):
            reader, writer = await self.connect()
            await self.open_call(reader, writer, GOIP_START)
            kind, challenge = await self.read_message(reader)
            self.assertEqual(kind, 5)
            writer.write(message(6, challenge + bytes((1, 0, 0, 0)))[:12])
            self.assertEqual(await asyncio.wait_for(reader.read(), 1), b'')

    async def test_buffered_echo_requests_still_get_replies_after_input_eof(self):
        reader, writer = await self.connect()
        await self.open_call(reader, writer, GOIP_START)
        channel = self.channels[0]
        channel.account = pptp_ppp.Account(bytes(16), ipaddress.IPv4Address('10.243.84.13'))
        channel.on_authenticated()
        control = channel.send.__self__
        # Deliver both messages and EOF before the listener can run.
        ids = (bytes.fromhex('73483366'), bytes.fromhex('51dcb074'))
        with self.assertLogs(pptp_server.LOG, level='INFO') as logs:
            control.reader.feed_data(b''.join(message(5, ident) for ident in ids))
            control.reader.feed_eof()
            for ident in ids:
                self.assertEqual(await self.read_message(reader), (6, ident + bytes((1, 0, 0, 0))))
            self.assertEqual(await asyncio.wait_for(reader.read(), 1), b'')
        self.assertIn('echo_at_eof=1 max_echo_write_ms=', '\n'.join(logs.output))
        self.assertEqual((control.echo_received, control.echo_replied, control.echo_at_eof), (2, 2, 1))
        self.assertEqual(control.control_end, 'peer_eof')

    async def test_partial_idle_frame_has_a_bounded_completion_time(self):
        with patch.object(pptp_server, 'CONTROL_TIMEOUT', 0.1):
            reader, writer = await self.connect()
            await self.open_call(reader, writer, GOIP_START)
            writer.write(message(5, b'ABCD')[:1])
            self.assertEqual(await asyncio.wait_for(reader.read(), 1), b'')

    async def test_pending_limits_reject_one_source_and_evict_oldest_globally(self):
        with patch.object(pptp_server, 'MAX_PENDING_PER_IP', 1), patch.object(pptp_server, 'MAX_PENDING_CONNECTIONS', 2):
            reader, writer = await self.connect()
            await self.open_call(reader, writer)
            rejected, _ = await self.connect()
            self.assertEqual(await asyncio.wait_for(rejected.read(), 1), b'')

            other, other_writer = await self.connect('127.0.0.2')
            await self.open_call(other, other_writer)
            next_reader, next_writer = await self.connect('127.0.0.3')
            await self.open_call(next_reader, next_writer)
            self.assertEqual(await asyncio.wait_for(reader.read(), 1), b'')
            self.assertTrue(self.channels[0].closed.is_set())
            self.assertFalse(self.channels[1].closed.is_set())

    async def test_fifty_clients_from_one_address_can_reconnect_in_batches(self):
        authenticated = 0
        while authenticated < 50:
            batch_size = min(24, 50 - authenticated)
            clients = await asyncio.gather(*(self.connect() for _ in range(batch_size)))
            await asyncio.gather(*(self.open_call(*client) for client in clients))
            if authenticated == 0:
                overflow, _ = await self.connect()
                self.assertEqual(await asyncio.wait_for(overflow.read(), 1), b'')
            for channel in self.channels[authenticated:]:
                channel.account = object()
                channel.on_authenticated()
            authenticated += batch_size
        self.assertEqual(len(self.channels), 50)
        self.assertTrue(all(not channel.closed.is_set() for channel in self.channels))

    async def test_pending_timer_is_cancelled_after_valid_authentication(self):
        with patch.object(pptp_server, 'PENDING_TIMEOUT', 0.1):
            pending, writer = await self.connect()
            await self.open_call(pending, writer)
            active, active_writer = await self.connect('127.0.0.2')
            await self.open_call(active, active_writer)
            self.channels[1].account = object()
            self.channels[1].on_authenticated()
            self.assertEqual(await asyncio.wait_for(pending.read(), 1), b'')
            self.assertFalse(self.channels[1].closed.is_set())
            active_writer.write(message(5, b'\x12\x34\x56\x78'))
            self.assertEqual((await self.read_message(active))[0], 6)

    async def test_chap_block_keeps_other_pending_sessions_and_allows_tcp_from_the_same_ip(self):
        existing, writer = await self.connect()
        await self.open_call(existing, writer)
        with patch.object(pptp_server, 'AUTH_FAILURE_LIMIT', 1), self.assertLogs(pptp_server.LOG) as logs:
            failed, failed_writer = await self.connect()
            await self.open_call(failed, failed_writer)
            self.channels[1].on_auth_failure('SMB32-fixture', True)
            self.assertFalse(self.channels[0].closed.is_set())
            writer.write(message(5, b'\x12\x34\x56\x78'))
            self.assertEqual((await self.read_message(existing))[0], 6)
            accepted, accepted_writer = await self.connect()
            await self.open_call(accepted, accepted_writer)
            self.assertTrue(self.channels[2].auth_blocked('SMB32-fixture', True))
            self.assertFalse(self.channels[2].auth_blocked('GOIP-fixture', True))
            self.assertIn('PPTP CHAP failed from 127.0.0.1 for SMB32-fixture.', logs.output[0])

    async def test_authenticated_connections_from_one_ip_can_reach_the_global_limit(self):
        with patch.object(pptp_server, 'MAX_CONNECTIONS', 33):
            for _ in range(33):
                reader, writer = await self.connect()
                await self.open_call(reader, writer)
                self.channels[-1].account = object()
                self.channels[-1].on_authenticated()
            rejected, _ = await self.connect('127.0.0.2')
            self.assertEqual(await asyncio.wait_for(rejected.read(), 1), b'')

    async def test_ppp_close_keeps_diagnostics_and_only_disconnects_one_call(self):
        other, writer, bank = await self.goip_call('bank', '10.243.84.11')
        reader, _, control = await self.goip_call()
        channel = control.channel
        channel.rx.ipv4(asyncio.get_running_loop().time())
        with self.assertLogs(pptp_server.LOG, level='INFO') as logs:
            control.receive_gap(46110)
            control.receive_gap(1024)
        gap, = logs.output
        self.assertIn('PPTP GRE gap tunnel=10.243.84.13 gre_missing=46110', gap)
        channel.rx.mppe_gap_max = 1052
        channel.close_reason = 'data_stall'
        channel.account = None  # PPP has already released it.
        with self.assertLogs(pptp_server.LOG, level='INFO') as logs:
            channel.finish()
            kind, body = await self.read_message(reader)
            self.assertEqual(kind, pptp.Control.DISCONNECT)
            self.assertEqual(await asyncio.wait_for(reader.read(), 1), b'')
        ended, = [line for line in logs.output if 'PPTP control ended' in line]
        self.assertIn('reason=data_stall', ended)
        self.assertIn('tunnel=10.243.84.13', ended)
        self.assertIn('gre_gap_max=46110 mppe_gap_max=1052', ended)
        self.assertFalse(self.daemon.echo_reconnects)
        self.assertTrue(bank.owns_tunnel())
        writer.write(message(5, b'bank'))
        self.assertEqual((await self.read_message(other))[0], 6)

    async def test_gre_gaps_exclude_reordered_duplicates_and_ack_only(self):
        gaps = []
        call = pptp_server.GreCall(10, 4, lambda packet: True, lambda frame: None, on_gap=gaps.append)
        self.addCleanup(call.close)
        for seq in (0xfffffffe, 0, 0, 0xffffffff, 2, 4, 46115):
            call.receive(pptp.GrePacket(11, seq, payload=LCP))
        call.receive(pptp.GrePacket(11, ack=5))
        self.assertEqual(gaps, [1, 1, 46110])

    async def test_gre_ordering_wrap_and_window_credit(self):
        received, sent = [], []

        def send(packet):
            sent.append(packet)
            return True

        call = pptp_server.GreCall(10, 1, send, received.append)
        self.addCleanup(call.close)
        for sequence in (0xfffffffe, 0, 0, 0xffffffff):
            call.receive(pptp.GrePacket(11, sequence, payload=struct.pack('!I', sequence)))
        self.assertEqual(received, [bytes.fromhex(value) for value in ('fffffffe', 'ffffffff', '00000000')])
        call.receive(pptp.GrePacket(11, 40, payload=b'recovered'))
        self.assertEqual(received[-1], b'recovered')
        sent.clear()
        call.send_frame(LCP)
        call.send_frame(LCP)
        self.assertEqual([packet.sequence for packet in sent], [0])
        call.receive(pptp.GrePacket(11, ack=31))
        self.assertEqual([packet.sequence for packet in sent], [0])
        call.receive(pptp.GrePacket(11, ack=0))
        self.assertEqual([packet.sequence for packet in sent], [0, 1])


SERVER_CHALLENGE = bytes.fromhex('5B5D7C7D7B3F2F3E3C2C602132262628')
PEER_CHALLENGE = bytes.fromhex('21402324255E262A28295F2B3A337C7E')
NT_RESPONSE = bytes.fromhex('82309ECD8D708B5EA08FAA3981CD83544233114A3D85D6DF')
TRANSMIT_KEY = bytes.fromhex('8b7cdc149b993a1ba118cb153f56dccb')
RECEIVE_KEY = bytes.fromhex('d5f0e9521e3ea9589645e86051c82226')


class CryptoTests(unittest.TestCase):
    def test_rfc_2759_and_rfc_3079_vectors(self):
        md4 = pptp_crypto.md4('clientPass'.encode('utf-16le'))
        self.assertEqual(md4.hex(), '44ebba8d5312b8d611474411f56989ae')
        self.assertEqual(pptp_crypto.md4(b'a' * 1000000).hex(), 'bbce80cc6bb65e5c6745e30d4eeca9a4')
        challenge = pptp_crypto.challenge_hash(PEER_CHALLENGE, SERVER_CHALLENGE, b'User')
        self.assertEqual(challenge.hex(), 'd02e4386bce91226')
        self.assertEqual(pptp_crypto.nt_response(md4, challenge), NT_RESPONSE)
        self.assertEqual(pptp_crypto.authenticator_response(pptp_crypto.md4(md4), NT_RESPONSE, challenge),
                         b'S=407A5589115FD0D6209F510FE9C04566932CDA56')
        self.assertEqual(pptp_crypto.mppe_server_keys(pptp_crypto.md4(md4), NT_RESPONSE), (TRANSMIT_KEY, RECEIVE_KEY))
        state = pptp_crypto.StatelessMppe(TRANSMIT_KEY)
        self.assertEqual(state.key.hex(), '405cb2247a7956e6e211007ae27b22d4')
        self.assertEqual(state.encrypt(b'test message').hex(), '9000041c255fc0023dc9a007ee40')
        legacy = pptp_crypto.StatelessMppe(TRANSMIT_KEY[:8])
        self.assertEqual(legacy.key.hex(), 'd1269ec49fa62e3e')
        self.assertEqual(legacy.encrypt(b'test message').hex(), '9000ea98a212b48325fc443fba20')
        self.assertEqual(legacy.encrypt(b'next message').hex(), '90019c4726186d94f489c83f5896')

    def test_stateless_mppe_skips_dropped_packets_and_rejects_replays(self):
        tx, rx = (pptp_crypto.StatelessMppe(RECEIVE_KEY) for _ in range(2))
        tx.encrypt(b'dropped')
        second = tx.encrypt(b'second')
        self.assertIsNone(rx.decrypt(b'\x90\x00'))
        self.assertIsNone(rx.decrypt(b'\x10' + second[1:]))
        self.assertEqual(rx.decrypt(second), b'second')
        self.assertIsNone(rx.decrypt(second))
        self.assertEqual(rx.decrypt(tx.encrypt(b'third')), b'third')


class MemoryTun:
    def __init__(self, address, mru, receive):
        self.address, self.mru, self.receive = address, mru, receive
        self.packets = []
        self.closed = False

    async def open(self):
        pass

    def start_ntp(self, on_request):
        self.on_ntp = on_request
        return True

    def send(self, packet):
        self.packets.append(packet)

    async def close(self):
        self.closed = True


def ipv4(source, destination):
    return struct.pack('!BBHHHBBH4s4s', 0x45, 0, 20, 1, 0, 64, 17, 0,
                       socket.inet_aton(source), socket.inet_aton(destination))


def ppp_control(protocol, code, ident, data):
    return struct.pack('!HHBBH', 0xff03, protocol, code, ident, 4 + len(data)) + data


class PppTests(unittest.IsolatedAsyncioTestCase):
    def setUp(self):
        temporary = TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        self.path = Path(temporary.name) / 'state.json'
        self.state = {'enabled': True, 'revoked': [],
                      'peers': {'id': {'username': 'User', 'address': '10.243.84.10',
                                       'nt_hash': pptp_crypto.md4('clientPass'.encode('utf-16le')).hex()}}}
        self.path.write_text(json.dumps(self.state))
        self.accounts = pptp_ppp.Accounts(self.path)

    def session(self, **callbacks):
        sent = []
        session = pptp_ppp.PppSession(self.accounts, sent.append, MemoryTun, **callbacks)
        self.addAsyncCleanup(session.close)
        with patch.object(pptp_ppp.secrets, 'token_bytes', return_value=SERVER_CHALLENGE):
            session.start()
            lcp = sent[0]
            session.deliver(ppp_control(0xc021, 1, 93, bytes.fromhex('01 04 05 78 07 02 08 02')))
            session.deliver(ppp_control(0xc021, 2, lcp[5], lcp[8:]))
        self.assertEqual(sent[-1][8:25], b'\x10' + SERVER_CHALLENGE)
        response = bytes([49]) + PEER_CHALLENGE + bytes(8) + NT_RESPONSE + b'\x00User'
        return session, sent, ppp_control(0xc223, 2, sent[-1][5], response)

    async def test_valid_chap_from_the_same_nat_succeeds_after_other_account_is_blocked(self):
        self.state['peers']['stale'] = {**self.state['peers']['id'], 'username': 'Old1', 'address': '10.243.84.11'}
        self.path.write_text(json.dumps(self.state))
        failures = pptp_server.AuthFailures()
        source = '192.0.2.1'
        callbacks = {
            'auth_blocked': lambda name, known: failures.is_blocked(source, name, known, 0),
            'on_auth_failure': lambda name, known: failures.record(source, name, known, 0),
        }
        for _ in range(pptp_server.AUTH_FAILURE_LIMIT):
            stale, replies, response = self.session(**callbacks)
            stale.deliver(response[:-4] + b'Old1')
            self.assertEqual(replies[-1][4], 4)
        with patch.object(pptp_crypto, 'nt_response', side_effect=AssertionError('Checked a blocked password')):
            for _ in range(20):
                stale, replies, response = self.session(**callbacks)
                stale.deliver(response[:-4] + b'Old1')
                self.assertEqual(replies[-1][4], 4)
        self.assertEqual(self.accounts.status.devices['stale']['failure']['reason'], 'blocked')
        good, replies, response = self.session(**callbacks)
        good.deliver(response)
        self.assertEqual(replies[-3][4], 3)
        self.assertEqual(str(good.account.address), '10.243.84.10')

    async def open_link(self, session, sent):
        ccp, ipcp = sent[-2:]
        session.deliver(ppp_control(0x80fd, 1, 81, ccp[8:]))
        session.deliver(ppp_control(0x80fd, 2, ccp[5], ccp[8:]))
        session.deliver(ppp_control(0x8021, 1, 82, bytes.fromhex('03 06 0a f3 54 0a')))
        session.deliver(ppp_control(0x8021, 2, ipcp[5], ipcp[8:]))
        await session.link_setup
        self.assertIsNotNone(session.link)
        return session.link

    async def test_ppp_expires_without_chap_and_keeps_authenticated_negotiation(self):
        with patch.object(pptp_ppp, 'AUTH_TIMEOUT', 0.1):
            pending, _, response = self.session()
            active, _, active_response = self.session()
            active.deliver(active_response)
            await asyncio.wait_for(pending.wait(), 1)
            pending.deliver(response)
            self.assertIsNone(pending.account)
            self.assertIsNotNone(active.account)
            self.assertFalse(active.done.is_set())
            self.assertEqual(self.accounts.status.devices, {})

    async def test_session_and_failures_are_independent_behind_one_nat(self):
        source = '192.0.2.55'
        path = self.path.parent / 'sessions.json'
        self.accounts.status.path = path
        session, sent, response = self.session(peer=source)
        session.deliver(response)
        self.assertFalse(path.exists())
        with patch.object(pptp_ppp, 'time', return_value=1000):
            await self.open_link(session, sent)
        with patch.object(pptp_ppp, 'time', return_value=1001):
            wrong, _, response = self.session(peer=source)
            wrong.deliver(response[:33] + bytes(24) + response[57:])
            other, _, response = self.session(peer=source)
            other.deliver(response[:-4] + b'Typo')
        await asyncio.sleep(.35)
        text = path.read_text()
        for secret in ('Typo', 'User', 'clientPass', self.state['peers']['id']['nt_hash'], NT_RESPONSE.hex()):
            self.assertNotIn(secret, text)
        status = json.loads(text)
        self.assertEqual(status['unmatched'], {'reason': 'unknown_login', 'peer_ip': source, 'observed_at': 1001})
        self.assertEqual(status['devices'], {'id': {
            'session': {'connected_at': 1000, 'disconnected_at': None, 'peer_ip': source,
                        'tx_bits': 128, 'rx_bits': 128, 'ntp_listening': True},
            'failure': {'reason': 'password_mismatch', 'observed_at': 1001, 'peer_ip': source}}})
        self.assertFalse(session.done.is_set())
        session.link.on_ntp(1020)
        with patch.object(pptp_ppp, 'time', return_value=1050):
            await session.close()
        self.assertEqual(self.accounts.status.devices['id']['session']['disconnected_at'], 1050)
        self.assertFalse(self.accounts.status.devices['id']['session']['ntp_listening'])
        replacement, sent, response = self.session(peer='192.0.2.56')
        replacement.deliver(response)
        await self.open_link(replacement, sent)
        self.assertEqual(self.accounts.status.devices['id']['session']['peer_ip'], '192.0.2.56')
        self.assertIsNone(self.accounts.status.devices['id']['session']['disconnected_at'])
        self.assertEqual(self.accounts.status.devices['id']['failure']['reason'], 'password_mismatch')
        self.assertEqual(self.accounts.status.devices['id']['last_ntp_at'], 1020)
        replacement.link.on_ntp(1080)
        self.assertEqual(self.accounts.status.devices['id']['last_ntp_at'], 1080)

    async def test_wrong_login_never_changes_authentication_or_guesses_an_account_by_ip(self):
        for login, reason in ((b'user', 'login_case'), (b'tyPo', 'unknown_login'), (b'!bad', 'invalid_login'),
                              (b'', 'invalid_login'), (b'X' * 65, 'invalid_login')):
            failed, sent, response = self.session(peer='192.0.2.6')
            failed.deliver(ppp_control(0xc223, 2, response[5], response[8:-4] + login))
            self.assertEqual(sent[-1][4], 4)
            self.assertIsNone(failed.account)
            if reason == 'login_case':
                self.assertEqual(self.accounts.status.devices['id']['failure']['reason'], reason)
            else:
                self.assertEqual(self.accounts.status.unmatched['reason'], reason)
        self.state['peers']['duplicate'] = {**self.state['peers']['id'], 'username': 'USER'}
        self.path.write_text(json.dumps(self.state))
        ambiguous, _, response = self.session(peer='192.0.2.6')
        ambiguous.deliver(response[:-4] + b'user')
        self.assertEqual(self.accounts.status.unmatched['reason'], 'unknown_login')
        self.assertNotIn('duplicate', self.accounts.status.devices)

    async def test_session_reports_different_transmit_and_receive_modes(self):
        session, sent, response = self.session(peer='192.0.2.3')
        session.deliver(response)
        ccp, ipcp = sent[-2:]
        session.deliver(ppp_control(0x80fd, 1, 81, pptp_ppp.MPPE_40))
        session.deliver(ppp_control(0x80fd, 2, ccp[5], ccp[8:]))
        session.deliver(ppp_control(0x8021, 1, 82, bytes.fromhex('03 06 0a f3 54 0a')))
        session.deliver(ppp_control(0x8021, 2, ipcp[5], ipcp[8:]))
        await session.link_setup
        info = self.accounts.status.devices['id']['session']
        self.assertEqual((info['tx_bits'], info['rx_bits']), (40, 128))

    async def test_password_only_allows_ipv4_after_mppe_and_ipcp(self):
        session, sent, response = self.session()
        session.deliver(response)
        self.assertIn(b'S=407A5589115FD0D6209F510FE9C04566932CDA56', sent[-3])
        ccp, ipcp = sent[-2:]
        session.deliver(response)
        self.assertEqual(sent[-1][4], 3)
        peer = pptp_crypto.StatelessMppe(RECEIVE_KEY)
        packet = ipv4('10.243.84.10', '10.243.84.1')
        encrypted = b'\xff\x03\x00\xfd' + peer.encrypt(b'\x00\x21' + packet)
        session.deliver(encrypted)
        self.assertIsNone(session.link)
        session.deliver(ppp_control(0x80fd, 1, 81, bytes.fromhex('12 06 00 00 00 40')))
        self.assertEqual(sent[-1][4], 3)
        session.deliver(ppp_control(0x80fd, 1, 82, ccp[8:]))
        session.deliver(ppp_control(0x80fd, 2, ccp[5], ccp[8:]))
        session.deliver(ppp_control(0x8021, 1, 83, bytes.fromhex('03 06 00 00 00 00')))
        self.assertEqual(sent[-1][8:], bytes.fromhex('03 06 0a f3 54 0a'))
        session.deliver(ppp_control(0x8021, 1, 84, sent[-1][8:]))
        session.deliver(ppp_control(0x8021, 2, ipcp[5], ipcp[8:]))
        session.deliver(encrypted)
        await session.link_setup
        link = session.link
        self.assertEqual(str(link.address), '10.243.84.10')
        session.deliver(b'\xff\x03\x00\x21' + packet)
        self.assertEqual(link.packets, [packet])
        session.deliver(encrypted)
        session.deliver(encrypted)
        spoofed = ipv4('10.243.84.11', '10.243.84.1')
        session.deliver(b'\xff\x03\x00\xfd' + peer.encrypt(b'\x00\x21' + spoofed))
        self.assertEqual(link.packets, [packet])
        output = ipv4('10.243.84.1', '10.243.84.10')
        link.receive(output)
        decoder = pptp_crypto.StatelessMppe(TRANSMIT_KEY)
        self.assertEqual(decoder.decrypt(sent[-1][4:]), b'\x00\x21' + output)

    async def test_goip_waits_for_both_ipcp_directions_and_still_requires_mppe(self):
        session, sent, response = self.session(ipcp_first=True)
        session.deliver(response)
        ipcp = sent[-1]
        self.assertEqual(ipcp, ppp_control(0x8021, 1, ipcp[5], b'\x03\x06' + pptp_ppp.LOCAL.packed))
        self.assertEqual(set(session.pending), {pptp_ppp.IPCP})
        assigned_ip = b'\x03\x06' + session.account.address.packed
        session.deliver(ppp_control(0x8021, 1, 1, assigned_ip))
        self.assertEqual(sent[-1], ppp_control(0x8021, 2, 1, assigned_ip))
        session.deliver(ppp_control(0x8021, 2, ipcp[5], b''))
        self.assertEqual(set(session.pending), {pptp_ppp.IPCP})
        session.deliver(ppp_control(0x8021, 2, ipcp[5], ipcp[8:]))
        ccp = sent[-1]
        self.assertEqual(ccp, ppp_control(0x80fd, 1, ccp[5], pptp_ppp.MPPE_128))
        n = len(sent)
        session.deliver(ppp_control(0x8021, 2, ipcp[5], ipcp[8:]))
        session.deliver(ppp_control(0x8021, 1, 2, assigned_ip))
        self.assertEqual(sent[n:], [ppp_control(0x8021, 2, 2, assigned_ip)])
        session.deliver(ppp_control(0x80fd, 2, ccp[5], ccp[8:]))
        session.deliver(b'\xff\x03\x00\x21' + ipv4('10.243.84.10', '10.243.84.1'))
        self.assertIsNone(session.link_setup)
        self.assertIsNone(session.receive_mppe)
        self.assertFalse(session.early_packets)
        self.assertEqual(self.accounts.status.devices, {})
        session.deliver(ppp_control(0x80fd, 1, 3, pptp_ppp.MPPE_128))
        await session.link_setup
        self.assertEqual(session.link.packets, [])

    async def test_goip_does_not_skip_ipcp_on_retry_or_open_a_link_without_ccp(self):
        session, sent, response = self.session(ipcp_first=True)
        session.deliver(response)
        ipcp = sent[-1]
        session.timer.cancel()
        session.retry()
        self.assertEqual(sent[-1], ipcp)
        session.deliver(ppp_control(0x8021, 2, ipcp[5], ipcp[8:]))
        session.deliver(ppp_control(0x8021, 1, 1, b'\x03\x06' + session.account.address.packed))
        ccp = sent[-1]
        self.assertEqual(set(session.pending), {pptp_ppp.CCP})
        session.timer.cancel()
        session.retry()
        self.assertEqual(sent[-1], ccp)
        session.deliver(ppp_control(0x80fd, 4, ccp[5], ccp[8:]))
        self.assertTrue(session.done.is_set())
        self.assertIsNone(session.link_setup)
        self.assertEqual(self.accounts.status.devices, {})

    async def test_goip_negotiates_stateless_mppe_40_after_nak(self):
        session, sent, response = self.session(ipcp_first=True)
        session.deliver(response)
        ipcp = sent[-1]
        mppe_40 = bytes.fromhex('12 06 01 00 00 20')
        ip_request = bytes.fromhex('03 06 00 00 00 00')
        dns_request = bytes.fromhex('81 06 00 00 00 00 83 06 00 00 00 00')
        session.deliver(ppp_control(0x8021, 1, 1, ip_request + dns_request))
        self.assertEqual(sent[-1], ppp_control(0x8021, 4, 1, dns_request))
        session.deliver(ppp_control(0x8021, 2, ipcp[5], ipcp[8:]))
        session.deliver(ppp_control(0x8021, 1, 2, ip_request))
        assigned_ip = bytes.fromhex('03 06 0a f3 54 0a')
        self.assertEqual(sent[-1], ppp_control(0x8021, 3, 2, assigned_ip))
        self.assertFalse(session.pending)
        session.deliver(ppp_control(0x8021, 1, 3, assigned_ip))
        self.assertEqual(sent[-2], ppp_control(0x8021, 2, 3, assigned_ip))
        ccp = sent[-1]
        self.assertEqual(ccp, ppp_control(0x80fd, 1, ccp[5], pptp_ppp.MPPE_128))
        session.deliver(ppp_control(0x80fd, 1, 1, mppe_40))
        self.assertEqual(sent[-1], ppp_control(0x80fd, 2, 1, mppe_40))
        session.deliver(ppp_control(0x80fd, 3, ccp[5], mppe_40))
        retry = sent[-1]
        self.assertEqual(retry, ppp_control(0x80fd, 1, retry[5], mppe_40))
        self.assertNotEqual(retry[5], ccp[5])
        self.assertIsNone(session.link)
        session.deliver(ppp_control(0x80fd, 2, ccp[5], ccp[8:]))
        self.assertIsNone(session.link)
        session.deliver(ppp_control(0x80fd, 2, retry[5], mppe_40))
        await session.link_setup
        self.assertIsNotNone(session.link)
        info = self.accounts.status.devices['id']['session']
        self.assertEqual((info['tx_bits'], info['rx_bits']), (40, 40))

        packet = ipv4('10.243.84.10', '10.243.84.1')
        peer = pptp_crypto.StatelessMppe(RECEIVE_KEY[:8])
        session.deliver(b'\xff\x03\x00\xfd' + peer.encrypt(b'\x00\x21' + packet))
        self.assertEqual(session.link.packets, [packet])
        output = ipv4('10.243.84.1', '10.243.84.10')
        session.link.receive(output)
        decoder = pptp_crypto.StatelessMppe(TRANSMIT_KEY[:8])
        self.assertEqual(decoder.decrypt(sent[-1][4:]), b'\x00\x21' + output)

    async def test_only_a_valid_login_replaces_the_old_session(self):
        owner, owner_sent, response = self.session()
        owner.deliver(response)
        old_link = await self.open_link(owner, owner_sent)
        address = owner.account.address

        wrong, sent, response = self.session()
        wrong.deliver(response[:33] + bytes(24) + response[57:])
        self.assertTrue(wrong.done.is_set())
        self.assertEqual(sent[-1][4], 4)
        self.assertFalse(old_link.closed)

        replacement, sent, response = self.session()
        replacement.deliver(response)
        self.assertIn(b'M=Access granted', sent[-3])
        self.assertTrue(owner.done.is_set())
        replacement_link = await self.open_link(replacement, sent)
        self.assertTrue(old_link.closed)
        await owner.close()
        self.assertIs(self.accounts.claimed[address], replacement)

        self.state['revoked'] = ['id']
        self.path.write_text(json.dumps(self.state))
        revoked, _, response = self.session()
        revoked.deliver(response)
        self.assertTrue(revoked.done.is_set())
        self.assertFalse(replacement_link.closed)

    async def test_replacement_waits_for_previous_tun_teardown(self):
        teardown_started = asyncio.Event()
        teardown_release = asyncio.Event()

        class SlowClose(MemoryTun):
            async def close(self):
                teardown_started.set()
                await teardown_release.wait()
                await super().close()

        owner, owner_sent, response = self.session()
        owner.make_link = SlowClose
        owner.deliver(response)
        old_link = await self.open_link(owner, owner_sent)
        replacement, sent, response = self.session()
        replacement.deliver(response)
        setup = asyncio.create_task(self.open_link(replacement, sent))
        try:
            await asyncio.wait_for(teardown_started.wait(), 1)
            self.assertIsNone(replacement.link)
            self.assertFalse(setup.done())
        finally:
            teardown_release.set()
        await asyncio.wait_for(setup, 1)
        self.assertTrue(old_link.closed)
        self.assertIsNotNone(replacement.link)

    async def test_frequent_replacements_warn_with_both_ips_and_keep_current_session(self):
        self.accounts.alerts_path = self.path.parent / 'replacements.json'
        current, _, response = self.session(peer='192.0.2.1')
        current.deliver(response)
        address = current.account.address
        for i in range(2, 5):
            previous = current
            current, _, response = self.session(peer=f'192.0.2.{i}')
            with patch.object(pptp_ppp, 'monotonic', return_value=i):
                current.deliver(response)
            self.assertTrue(previous.done.is_set())
        excessive, replies, response = self.session(peer='192.0.2.5')
        with patch.object(pptp_ppp, 'monotonic', return_value=5), self.assertLogs(pptp_ppp.LOG, level='WARNING') as logs:
            excessive.deliver(response)
        self.assertEqual(replies[-1][4], 4)
        self.assertTrue(replies[-1][8:].startswith(b'E=649 '))
        self.assertTrue(replies[-1].endswith(b'M=Session replacement rate limit'))
        self.assertEqual(self.accounts.status.devices['id']['failure']['reason'], 'replacement_limited')
        self.assertIs(self.accounts.claimed[address], current)
        self.assertFalse(current.done.is_set())
        self.assertIn('192.0.2.4 to 192.0.2.5', logs.output[0])
        alert, = json.loads(self.accounts.alerts_path.read_text())
        self.assertEqual((alert['username'], alert['previous_ip'], alert['new_ip']), ('User', '192.0.2.4', '192.0.2.5'))
        self.assertTrue(alert['throttled'])
        allowed, _, response = self.session(peer='192.0.2.6')
        with patch.object(pptp_ppp, 'monotonic', return_value=34):
            allowed.deliver(response)
        self.assertIs(self.accounts.claimed[address], allowed)
        self.assertFalse(json.loads(self.accounts.alerts_path.read_text())[0]['throttled'])

    async def test_stalled_data_after_large_gre_gap_with_live_lcp(self):
        session, sent, response = self.session()
        session.deliver(response)
        link = await self.open_link(session, sent)
        call = pptp_server.GreCall(10, 4, lambda packet: True, session.deliver, on_gap=session.rx.gre_gap)
        self.addCleanup(call.close)
        peer = pptp_crypto.StatelessMppe(RECEIVE_KEY)
        packet = ipv4('10.243.84.10', '10.243.84.1')
        first = pptp_ppp.ppp_packet(pptp_ppp.MPPE, peer.encrypt(b'\x00\x21' + packet))
        call.receive_frame(45, first)
        # 46,108 missing data frames modulo 4096 plus two missing LCP replies.
        for offset in range(321):
            frame = struct.pack('!HHH', 0xff03, pptp_ppp.MPPE, 0x9000 | (1053 + offset)) + bytes(22)
            call.receive_frame(46 + 46110 + offset, frame)
        rx = session.rx
        self.assertEqual((rx.gre_gap_max, rx.mppe_gap_max), (46110, 1052))
        self.assertEqual((rx.mppe_frames, rx.mppe_rejected, rx.ipv4_packets), (322, 321, 1))
        self.assertEqual(link.packets, [packet])
        for _ in range(2):
            session.timer.cancel()
            session.echo()
            reply = ppp_control(0xc021, 10, session.echo_id, bytes(4))
            session.deliver(reply)
            session.deliver(reply)
        self.assertEqual(rx.lcp_replies, 2)
        self.assertFalse(rx.stalled(rx.rejected_since + 19))
        rx.rejected_since -= 21
        session.timer.cancel()
        session.echo()
        self.assertEqual(session.close_reason, 'data_stall')
        await session.close()
        self.assertTrue(link.closed)
        self.assertFalse(self.accounts.claimed)
        new, output, login = self.session()
        new.deliver(login)
        recovered = await self.open_link(new, output)
        fresh = pptp_crypto.StatelessMppe(RECEIVE_KEY)
        new.deliver(pptp_ppp.ppp_packet(pptp_ppp.MPPE, fresh.encrypt(b'\x00\x21' + packet)))
        self.assertEqual(recovered.packets, [packet])
        self.assertEqual((new.rx.gre_gap_max, new.rx.mppe_rejected), (0, 0))

    async def test_recovery_requires_a_working_link_advancing_drops_and_matching_lcp(self):
        session, sent, response = self.session()
        session.deliver(response)
        link = await self.open_link(session, sent)
        rx = session.rx
        rx.gre_gap(46110)
        self.assertFalse(rx.large_gap)
        peer = pptp_crypto.StatelessMppe(RECEIVE_KEY)
        packet = ipv4('10.243.84.10', '10.243.84.1')

        def valid_ip():
            session.deliver(pptp_ppp.ppp_packet(pptp_ppp.MPPE, peer.encrypt(b'\x00\x21' + packet)))

        valid_ip()
        rx.gre_gap(10)
        self.assertFalse(rx.large_gap)
        rx.gre_gap(46110)
        for n in range(25):
            session.receive_ip(struct.pack('!H', 0x9400 + n) + bytes(3))
            session.receive_ip(b'\x94\x1d' + bytes(22))
            session.receive_ip(b'bad')
        self.assertEqual(rx.rejected_run, 1)
        for i in range(3):
            session.timer.cancel()
            session.echo()
            session.deliver(ppp_control(0xc021, 10, session.echo_id, bytes(4)))
        self.assertFalse(rx.stalled(rx.rejected_since + 300))
        valid_ip()
        self.assertEqual(link.packets, [packet, packet])
        self.assertFalse(rx.large_gap)
        self.assertIsNone(rx.rejected_since)
        rx.gre_gap(46110)
        for count in range(1053, 1063):
            session.receive_ip(struct.pack('!H', 0x9000 | count) + bytes(22))
        session.deliver(ppp_control(0xc021, 9, 1, bytes(4)))
        session.deliver(ppp_control(0xc021, 10, 1, bytes(4)))
        self.assertEqual(rx.lcp_replies, 0)
        self.assertFalse(rx.stalled(rx.rejected_since + 300))
        valid_ip()
        self.assertEqual(link.packets, [packet] * 3)
        self.assertFalse(rx.stalled(session.loop.time() + 300))

    async def test_lcp_echo_closes_unresponsive_link(self):
        session, sent, response = self.session()
        session.deliver(response)
        address = session.account.address
        link = await self.open_link(session, sent)

        def tick():
            session.timer.cancel()
            session.echo()

        tick()
        echo = sent[-1]
        self.assertEqual(echo, ppp_control(0xc021, 9, echo[5], session.magic))
        session.deliver(ppp_control(0xc021, 10, echo[5], bytes(4)))
        for _ in range(pptp_ppp.LCP_ECHO_FAILURES):
            tick()
            self.assertFalse(link.closed)
        session.deliver(ppp_control(0xc021, 10, echo[5], bytes(4)))
        tick()
        self.assertEqual(session.close_reason, 'lcp_timeout')
        await session.close()
        self.assertTrue(link.closed)
        self.assertTrue(session.done.is_set())
        self.assertNotIn(address, self.accounts.claimed)
