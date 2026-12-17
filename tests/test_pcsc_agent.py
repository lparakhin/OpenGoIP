from concurrent.futures import ThreadPoolExecutor
from dataclasses import replace
import socket
import ssl
import struct
from threading import Event
from time import monotonic, sleep
import unittest
from unittest.mock import Mock, patch

from goipcore.pcsc import CardInfo, PcscError, ReaderState, SystemPcsc
from goipcore.pcsc_session import Agent, Fence, ReaderRule
from goipcore.pcsc_wire import Frame, TlsStream, WireError, read_frame


class MockDriver:
    def __init__(self):
        self.states = {'Reader 1': ReaderState(True, True, 11), 'Reader 2': ReaderState(True, True, 21)}
        self.info_value = CardInfo(1, b'\x3b\x00')
        self.closed = []
        self.sent = []
        self.reset_kinds = []
        self.answers = b'\x6c\x03'
        self.error = None
        self.online = True
        self.cancelled = False

    def names(self):
        return list(self.states)

    def watch(self, known, timeout_ms=0):
        if not self.online:
            raise PcscError('service_offline')
        return {name: self.states[name] for name in known if name in self.states}

    def connect(self, name):
        if self.error:
            raise PcscError(self.error)
        return name

    def info(self, handle):
        return self.info_value

    def reset(self, handle, kind):
        self.reset_kinds.append((handle, kind))
        return self.info_value

    def transmit(self, handle, apdu):
        self.sent.append((handle, apdu))
        if isinstance(self.answers, Exception):
            raise self.answers
        return self.answers

    def disconnect(self, handle):
        self.closed.append(handle)

    def cancel(self):
        self.cancelled = True


def wait_until(predicate, timeout=3):
    end = monotonic() + timeout
    while monotonic() < end:
        result = predicate()
        if result:
            return result
        sleep(0.01)
    raise AssertionError('Timed out waiting for the PC/SC oracle')


class PcscAgentTests(unittest.TestCase):
    def setUp(self):
        self.driver = MockDriver()
        self.now = 10
        self.agent = Agent(self.driver, [ReaderRule('one', 'Reader 1'), ReaderRule('two', 'Reader 2', 'cold')],
                           clock=lambda: self.now)
        self.agent.set_connection(2)
        self.assertEqual([r['state'] for r in self.agent.poll()], ['present', 'present'])
        self.first = Fence(2, 'one', 1, 1, 9)
        self.second = Fence(2, 'two', 1, 1, 10)

    def open(self, fence, kind=b'warm'):
        self.agent.reserve(fence, 5000)
        self.assertEqual(self.agent.perform('OPEN', fence, 2000, 2, b''), self.driver.info_value)
        with self.assertRaisesRegex(PcscError, 'stale'):
            self.agent.perform('EXCHANGE', fence, 2000, 3, bytes.fromhex('00b0000002'))
        self.assertEqual(self.agent.perform('RESET', fence, 2000, 4, kind), self.driver.info_value)

    def test_lifecycle_exclusive_access_and_duplicate_cache(self):
        self.open(self.first)
        data = bytes.fromhex('00d6000003010203')
        with self.assertRaisesRegex(PcscError, '^busy$'):
            self.agent.reserve(replace(self.first, token=100), 5000)
        with self.assertRaisesRegex(PcscError, 'stale'):
            self.agent.perform('EXCHANGE', self.first, 2000, 4, data, replay_only=True)
        for _ in range(2):
            self.assertEqual(self.agent.perform('EXCHANGE', self.first, 2000, 5, data), b'\x6c\x03')
        with self.assertRaisesRegex(PcscError, 'stale'):
            self.agent.perform('EXCHANGE', self.first, 2000, 5, bytes.fromhex('00b0000002'))
        self.assertEqual(self.driver.sent, [('Reader 1', data)])
        for request in range(6, 41):
            self.agent.perform('EXCHANGE', self.first, 2000, request, data)
        with self.assertRaisesRegex(PcscError, 'stale'):
            self.agent.perform('EXCHANGE', self.first, 2000, 5, data)
        self.agent.release(self.first)
        wait_until(lambda: self.driver.closed == ['Reader 1'])
        self.assertEqual(self.driver.reset_kinds, [('Reader 1', 'warm')])

    def test_replacement_same_atr_and_service_failure_fence_old_card(self):
        self.open(self.first)
        self.driver.states['Reader 1'] = ReaderState(True, True, 13)
        self.assertEqual(self.agent.poll()[0], {'id': 'one', 'card_epoch': 2, 'state': 'present'})
        with self.assertRaisesRegex(PcscError, 'stale'):
            self.agent.perform('EXCHANGE', self.first, 2000, 5, bytes.fromhex('008800000101'))
        wait_until(lambda: 'Reader 1' in self.driver.closed)
        replacement = replace(self.first, token=12, card=2)
        self.open(replacement)
        self.driver.online = False
        self.assertEqual(self.agent.poll()[0]['state'], 'unavailable')
        self.driver.online = True
        self.assertEqual(self.agent.poll()[0]['state'], 'needs_approval')
        with self.assertRaisesRegex(PcscError, 'unavailable'):
            self.agent.reserve(replace(replacement, token=13, card=4), 5000)
        self.assertEqual(self.driver.sent, [])

    def test_busy_external_and_expiry(self):
        self.agent.reserve(self.first, 1000)
        self.driver.error = 'busy_external'
        with self.assertRaisesRegex(PcscError, 'busy_external'):
            self.agent.perform('OPEN', self.first, 2000, 2, b'')
        self.driver.error = None
        current = replace(self.first, token=20)
        self.open(current)
        self.now += 6
        with self.assertRaisesRegex(PcscError, 'stale'):
            self.agent.perform('EXCHANGE', current, 2000, 5, bytes.fromhex('00b0000002'))
        self.assertFalse(self.driver.sent)
        wait_until(lambda: 'Reader 1' in self.driver.closed)

    def test_delayed_outcome_cancel_and_independent_reader_progress(self):
        self.open(self.first)
        self.open(self.second, b'cold')
        started, resume = Event(), Event()
        send = self.driver.transmit

        def blocked(handle, apdu):
            if handle == 'Reader 1':
                started.set()
                if not resume.wait(6):
                    raise PcscError('timeout')
            return send(handle, apdu)

        self.driver.transmit = blocked
        data = bytes.fromhex('008800000101')
        with ThreadPoolExecutor(max_workers=2) as pool:
            late = pool.submit(self.agent.perform, 'EXCHANGE', self.first, 2000, 8, data)
            try:
                self.assertTrue(started.wait(3))
                with self.assertRaisesRegex(PcscError, '^busy$'):
                    self.agent.perform('EXCHANGE', self.first, 2000, 9, data)
                self.assertEqual(self.agent.perform('EXCHANGE', self.second, 2000, 10, data), b'\x6c\x03')
                self.agent.release(self.first)
            finally:
                resume.set()
            with self.assertRaisesRegex(PcscError, '^unknown$'):
                late.result(timeout=3)
        self.agent.set_connection(3)
        with self.assertRaisesRegex(PcscError, 'stale'):
            self.agent.perform('EXCHANGE', self.first, 2000, 8, data)
        self.assertEqual(self.driver.sent, [('Reader 2', data), ('Reader 1', data)])
        self.assertIn(('Reader 2', 'cold'), self.driver.reset_kinds)

    def test_driver_failure_after_dispatch_blocks_replay(self):
        self.open(self.first)
        data = bytes.fromhex('00d600000101')
        self.driver.answers = PcscError('card_changed')
        with self.assertRaisesRegex(PcscError, '^unknown$'):
            self.agent.perform('EXCHANGE', self.first, 2000, 5, data)
        with self.assertRaisesRegex(PcscError, 'stale'):
            self.agent.perform('EXCHANGE', self.first, 2000, 5, data)
        self.assertEqual(self.driver.sent, [('Reader 1', data)])
        with self.assertRaisesRegex(PcscError, 'busy_external'):
            SystemPcsc.check(-2146435061)


class TlsStreamTests(unittest.TestCase):
    def test_waiting_reader_allows_writer_and_handles_short_writes(self):
        local, peer = socket.socketpair()
        with local, peer:
            local.settimeout(2)
            peer.settimeout(2)
            waiting = Event()

            def recv(size):
                try:
                    return local.recv(size)
                except BlockingIOError:
                    waiting.set()
                    raise ssl.SSLWantReadError() from None

            transport = Mock(wraps=local)
            transport.recv.side_effect = recv
            transport.send.side_effect = lambda data: local.send(data[:1])
            stream = TlsStream(transport)
            with ThreadPoolExecutor(max_workers=1) as pool:
                reply = pool.submit(stream.recv, 1)
                self.assertTrue(waiting.wait(2))
                stream.sendall(b'abc')
                self.assertEqual(b''.join(peer.recv(1) for _ in range(3)), b'abc')
                peer.sendall(b'd')
                self.assertEqual(reply.result(timeout=2), b'd')

    def test_timeout_and_shutdown_do_not_replay_a_write(self):
        transport = Mock()
        transport.gettimeout.return_value = 1
        transport.send.side_effect = ssl.SSLWantWriteError()
        stream = TlsStream(transport)
        with patch('goipcore.pcsc_wire._SocketSelector') as selector:
            selector.return_value.__enter__.return_value.select.return_value = []
            with self.assertRaises(TimeoutError):
                stream.sendall(b'one')
        stream.shutdown(socket.SHUT_RDWR)
        with self.assertRaises(OSError):
            stream.sendall(b'two')
        transport.send.assert_called_once()
        transport.shutdown.assert_called_once_with(socket.SHUT_RDWR)


class FrameTests(unittest.TestCase):
    def test_fixed_wire_vector_fragmentation_and_coalescing(self):
        packet = Frame('EXCHANGE', 17, 5, 'slot-1', 4, 7, 90, 300, bytes.fromhex('00b0000002'))
        data = bytes.fromhex('0000003a01070000000000000011000000000000000500000000000000040000000000000007'
                             '000000000000005a0000012c06736c6f742d3100b0000002')
        self.assertEqual(packet.encode(), data)
        points = iter(data + packet.reply(b'\x90\x00').encode())

        class OneByteReader:
            def recv(self, count):
                return bytes([next(points)])

        reader = OneByteReader()
        self.assertEqual(read_frame(reader), packet)
        self.assertEqual(read_frame(reader), packet.reply(b'\x90\x00'))

    def test_invalid_frames_never_execute(self):
        from io import BytesIO

        class Reader(BytesIO):
            recv = BytesIO.read

        data = Frame('HELLO', 1).encode()
        for invalid in (data[:4] + b'\x02' + data[5:], struct.pack('!I', 8193)):
            with self.assertRaises(WireError):
                read_frame(Reader(invalid))
        with self.assertRaises(EOFError):
            read_frame(Reader(data[:-1]))
        with self.assertRaises(WireError):
            Frame('EXCHANGE', 1).encode()
