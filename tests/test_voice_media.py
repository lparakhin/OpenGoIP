"""Synthetic G.711 vectors and RTP over loopback. No calls or devices."""
import asyncio
from pathlib import Path
import socket
from struct import pack
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch
import warnings
import wave

from goipcore.voice.media import JitterBuffer, Media, RTP, SAMPLES, SILENCE, decode_g711, encode_g711

LOCAL = '127.0.0.1'


def prompt(path, pcm, rate=8000):
    with wave.open(str(path), 'wb') as stream:
        stream.setparams((1, 2, rate, 0, 'NONE', 'PCM'))
        stream.writeframes(pcm)
    return path


def channels(path):
    with wave.open(str(path), 'rb') as stream:
        assert stream.getparams()[:3] == (2, 2, 8000)
        data = stream.readframes(stream.getnframes())
    return bytes(b for i, b in enumerate(data) if i % 4 < 2), bytes(b for i, b in enumerate(data) if i % 4 >= 2)


class MediaPackets(unittest.TestCase):
    def test_g711_vectors(self):
        for codec, zero, low, high, peak, bias in (
            ('PCMA', 0xd5, 0x2a, 0xaa, 32256, 8),
            ('PCMU', 0xff, 0, 0x80, 32124, 0),
        ):
            compressed = encode_g711(codec, pack('<hhh', 0, -32768, 32767))
            self.assertEqual(compressed, bytes((zero, low, high)))
            self.assertEqual(decode_g711(codec, compressed), pack('<hhh', bias, -peak, peak))

    def test_all_g711_codes_against_python_312(self):
        with warnings.catch_warnings():
            warnings.simplefilter('ignore', DeprecationWarning)
            try:
                import audioop
            except ImportError:
                self.skipTest('The reference module is available up to Python 3.12.')
        pcm = pack('<65536h', *range(-32768, 32768))
        octets = bytes(range(256))
        for codec, encode, decode in (('PCMA', audioop.lin2alaw, audioop.alaw2lin),
                                      ('PCMU', audioop.lin2ulaw, audioop.ulaw2lin)):
            self.assertEqual(encode_g711(codec, pcm), encode(pcm, 2))
            self.assertEqual(decode_g711(codec, octets), decode(octets, 2))

    def test_rtp_header_extension_contributors_and_padding(self):
        packet = RTP(8, 65535, 2**32 - 1, 700, b'x' * SAMPLES, True)
        wire = packet.encode()
        self.assertEqual(RTP.parse(wire), packet)
        head = b'\xb1' + wire[1:12] + pack('!IHHI', 111, 1, 1, 222)
        self.assertEqual(RTP.parse(head + packet.payload + b'\x00\x02'), packet)
        for malformed in (b'', wire[:11], b'\x40' + wire[1:], head[:18], head + b'\0',
                          head + b'\x02', b'\x8f' + wire[1:15], wire[:12]):
            with self.assertRaises(ValueError):
                RTP.parse(malformed)

    def test_jitter_timestamp_wrap_reordering_loss_duplicates_and_late_audio(self):
        buf = JitterBuffer()
        self.assertTrue(buf.push(0, b'b'))
        self.assertTrue(buf.push(2**32 - SAMPLES, b'a'))
        self.assertFalse(buf.push(0, b'B'))
        self.assertFalse(buf.push(1, b'bad time'))
        self.assertFalse(buf.push(500000, b'too far'))
        self.assertTrue(buf.push(2 * SAMPLES, b'd'))
        self.assertEqual([buf.pop() for _ in range(6)], [None, None, b'a', b'b', None, b'd'])
        self.assertFalse(buf.push(SAMPLES, b'late'))
        self.assertTrue(buf.push(500000, b'new'))
        self.assertEqual(list(buf.drain()), [b'new'])
        for i in reversed(range(1000)):
            buf.push(i * SAMPLES, b'x')
        self.assertLessEqual(len(list(buf.drain())), buf.window)

    def test_jitter_resumes_after_silence_with_a_new_packet_cadence(self):
        buf = JitterBuffer()
        buf.push(0, b'a')
        for _ in range(buf.delay + buf.window + 1):
            buf.pop()
        self.assertTrue(buf.push(800, b'b'))
        self.assertEqual(list(buf.drain()), [b'b'])


class MediaLoopback(unittest.IsolatedAsyncioTestCase):
    async def asyncSetUp(self):
        self.loop = asyncio.get_running_loop()
        self.peer = self.enterContext(socket.socket(socket.AF_INET, socket.SOCK_DGRAM))
        self.peer.setblocking(False)
        self.peer.bind((LOCAL, 0))
        self.root = Path(self.enterContext(TemporaryDirectory()))
        self.digits = []
        self.media = await Media.open(LOCAL, range(1), LOCAL, self.peer.getsockname()[1],
                                      'PCMA', 105, self.digits.append)
        self.addCleanup(self.media.close)
        self.addr = (LOCAL, self.media.port)

    async def receive(self):
        async with asyncio.timeout(1):
            data, addr = await self.loop.sock_recvfrom(self.peer, 1024)
        self.assertEqual(addr, self.addr)
        return RTP.parse(data)

    async def wait_for(self, test):
        async with asyncio.timeout(1):
            while not test():
                await asyncio.sleep(.001)

    async def test_real_udp_prompt_partial_frame_silence_and_recording(self):
        pcm = pack('<h', 12345) * (SAMPLES + 8)
        out = self.root / 'out.wav'
        self.media.start(prompt(self.root / 'prompt.wav', pcm), out)
        first, second, third = await self.receive(), await self.receive(), await self.receive()
        self.assertTrue(first.marker)
        self.assertFalse(second.marker)
        self.assertEqual(first.pt, 8)
        self.assertEqual((third.sequence - first.sequence) % 65536, 2)
        self.assertEqual((third.timestamp - first.timestamp) % 2**32, 2 * SAMPLES)
        self.assertEqual(first.ssrc, third.ssrc)
        self.assertEqual(first.payload + second.payload, encode_g711('PCMA', pcm.ljust(640, b'\0')))
        self.assertEqual(third.payload, b'\xd5' * SAMPLES)
        incoming = b'\xaa' * SAMPLES
        await self.loop.sock_sendto(self.peer, RTP(8, 0, 4000, 222, incoming).encode(), self.addr)
        await self.wait_for(lambda: self.media.last_rx is not None)
        self.media.close()
        self.media.close()
        self.assertIsNone(self.media.error)
        left, right = channels(out)
        self.assertIn(decode_g711('PCMA', incoming), left)
        self.assertTrue(right.startswith(decode_g711('PCMA', first.payload + second.payload)))
        self.assertEqual(out.stat().st_mode & 0o777, 0o600)

    async def test_only_the_negotiated_peer_source_and_payload_are_accepted(self):
        packet = RTP(8, 1, 0, 10, b'x' * SAMPLES).encode()
        self.media.datagram_received(packet, self.peer.getsockname())
        self.media.start()
        self.media.datagram_received(packet, ('127.0.0.2', self.peer.getsockname()[1]))
        with socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as other:
            other.sendto(packet, self.addr)
        for bad in (b'x', RTP(0, 1, 0, 10, b'x' * SAMPLES).encode(), RTP(8, 1, 0, 10, b'x').encode()):
            await self.loop.sock_sendto(self.peer, bad, self.addr)
        await self.receive()
        await self.receive()
        self.assertIsNone(self.media.last_rx)
        self.media.datagram_received(packet, self.peer.getsockname())
        first = self.media.last_rx
        self.assertIsNotNone(first)
        self.media.datagram_received(packet, self.peer.getsockname())
        self.media.datagram_received(RTP(8, 2, 160, 11, b'x' * SAMPLES).encode(), self.peer.getsockname())
        self.assertEqual(self.media.last_rx, first)

    async def test_rfc4733_negotiated_type_and_repeated_end_packets(self):
        self.media.start()
        for seq, pt, digit, timestamp, end, duration in (
            (65532, 101, 2, 50, True, 160), (65533, 105, 17, 100, True, 160),
            (65534, 105, 11, 150, False, 160), (65535, 105, 11, 150, True, 320),
            (0, 105, 11, 150, True, 320), (1, 105, 11, 150, True, 320),
            (2, 105, 10, 500, True, 0), (3, 105, 11, 800, True, 160),
            (4, 105, 10, 1200, True, 160),
        ):
            tone = pack('!BBH', digit, 128 if end else 0, duration)
            await self.loop.sock_sendto(self.peer, RTP(pt, seq, timestamp, 23, tone).encode(), self.addr)
        await self.wait_for(lambda: '*' in self.digits)
        self.assertEqual(self.digits, ['#', '#', '*'])

    async def test_comfort_noise_counts_as_activity_but_never_as_audio(self):
        self.media.start()
        peer = self.peer.getsockname()
        packet = RTP(13, 1, 200, 15, b'\x40').encode()
        self.media.datagram_received(packet, (LOCAL, peer[1] + 1))
        self.media.datagram_received(RTP(13, 1, 200, 15, b'\x80').encode(), peer)
        self.assertIsNone(self.media.last_rx)
        self.media.datagram_received(packet, peer)
        self.assertIsNotNone(self.media.last_rx)
        self.assertFalse(self.media.audio_received)
        self.assertEqual(self.digits, [])

    async def test_switch_source_after_three_packets_and_resume_audio_and_digits(self):
        out = self.root / 'handoff.wav'
        self.media.start(recording=out)
        peer = self.peer.getsockname()
        packet = lambda seq, ts, ssrc: RTP(8, seq, ts, ssrc, b'\xaa' * SAMPLES).encode()
        self.media.datagram_received(packet(1, 4000, 10), peer)
        first = self.media.last_rx
        self.media.datagram_received(packet(65535, 0, 20), peer)
        self.media.datagram_received(packet(0, 160, 20), (LOCAL, peer[1] + 1))
        self.media.datagram_received(packet(0, 160, 20), peer)
        self.assertEqual(self.media.last_rx, first)
        self.media.datagram_received(packet(1, 320, 20), peer)
        self.assertEqual(self.media._source, 20)
        digit = pack('!BBH', 1, 128, 160)
        for seq in range(2, 6):
            self.media.datagram_received(RTP(105, seq, 600, 10, digit).encode(), peer)
        self.media.datagram_received(RTP(105, 2, 600, 20, digit).encode(), peer)
        self.assertEqual(self.digits, ['1'])
        self.media.close()
        left, _ = channels(out)
        self.assertEqual(left, SILENCE + decode_g711('PCMA', b'\xaa' * SAMPLES))

    async def test_returning_source_requires_fresh_sequential_media_and_does_not_repeat_ivr(self):
        out = self.root / 'return.wav'
        self.media.start(recording=out)
        peer = self.peer.getsockname()

        def audio(source, seq, ts, value=0xaa):
            self.media.datagram_received(RTP(8, seq, ts, source, bytes([value]) * SAMPLES).encode(), peer)

        def tone(seq, ts):
            self.media.datagram_received(RTP(105, seq, ts, 10, pack('!BBH', 2, 128, SAMPLES)).encode(), peer)

        for n in range(3):
            audio(10, n, 1000 + n * SAMPLES)
        tone(3, 1480)
        for n in range(3):
            audio(20, n, n * SAMPLES)
        activity = self.media.last_rx
        # A late copy of the old audio and repeated ends of one tone must not
        # reclaim the source, trigger another IVR action or extend the deadline.
        for n in range(3):
            audio(10, n, 1000 + n * SAMPLES)
        for n in range(4, 7):
            tone(n, 1480)
        self.assertEqual((self.media._source, self.media.last_rx, self.digits), (20, activity, ['2']))
        audio(10, 7, 640)
        audio(10, 8, 800)
        audio(20, 3, 480)  # Current media interrupts probation.
        activity = self.media.last_rx
        audio(10, 9, 960)
        self.assertEqual(self.media._source, 20)
        # The returning gateway can restart both counters and wrap them.
        audio(10, 65534, 2**32 - 320)
        audio(10, 65535, 2**32 - 160)
        self.assertEqual((self.media._source, self.media.last_rx), (20, activity))
        audio(10, 0, 0, 0x2a)
        self.assertEqual(self.media._source, 10)
        self.assertGreater(self.media.last_rx, activity)
        tone(1, 1480)
        tone(2, 2000)
        self.assertEqual(self.digits, ['2', '2'])
        self.media.close()
        left, _ = channels(out)
        self.assertEqual(left, SILENCE + decode_g711('PCMA', b'\x2a' * SAMPLES))

    async def test_reassemble_10_and_30_ms_across_wrap_reordering_and_loss(self):
        out = self.root / 'variable.wav'
        self.media.start(recording=out)
        peer = self.peer.getsockname()
        for seq, offset, length, value in ((1, 0, 240, 1), (3, 320, 240, 3), (2, 240, 80, 2),
                                           (4, 640, 80, 4), (5, 720, 80, 5)):
            self.media.datagram_received(RTP(8, seq, (2**32-80+offset) % 2**32, 3,
                                             bytes([value]) * length).encode(), peer)
        self.media.close()
        left, _ = channels(out)
        expected = b'\x01' * 240 + b'\x02' * 80 + b'\x03' * 240 + b'\xd5' * 80 + b'\x04' * 80 + b'\x05' * 80
        self.assertEqual(left, SILENCE + decode_g711('PCMA', expected))

    async def test_transient_udp_errors_do_not_end_audio(self):
        self.media.start()
        self.media.error_received(ConnectionRefusedError())
        with patch.object(self.media._transport, 'sendto', side_effect=OSError('unreachable')):
            await asyncio.sleep(.035)
        self.assertIsNone(self.media.error)
        await self.receive()
        await self.receive()

    async def test_record_after_choice_discards_prompt_and_prior_input(self):
        self.media.start()
        self.media.play(prompt(self.root / 'intro.wav', b'\xff\x7f' * 16000))
        self.media.datagram_received(RTP(8, 1, 0, 12, b'\xaa' * SAMPLES).encode(), self.peer.getsockname())
        out = self.root / 'message.wav'
        self.media.record(out)
        with self.assertRaises(RuntimeError):
            self.media.record(out)
        self.media.datagram_received(RTP(8, 0, 2**32-160, 12, b'\xaa' * SAMPLES).encode(), self.peer.getsockname())
        self.media.datagram_received(RTP(8, 2, 160, 12, b'\x2a' * SAMPLES).encode(), self.peer.getsockname())
        self.media.close()
        left, right = channels(out)
        self.assertEqual(left, decode_g711('PCMA', b'\x2a' * SAMPLES))
        self.assertEqual(right, decode_g711('PCMA', b'\xd5' * SAMPLES))

    async def test_io_failure_closes_endpoint_and_preserves_error(self):
        self.media.start(recording=self.root / 'io.wav')
        with patch.object(self.media._recording, 'writeframesraw', side_effect=OSError('no space')):
            await self.wait_for(lambda: self.media.error)
        with self.assertRaises(RuntimeError):
            self.media.play(self.root / 'missing.wav')
        self.media.close()
        self.assertTrue(self.media.error)

    async def test_invalid_configuration_busy_port_and_exclusive_output(self):
        for codec, pt in (('G729', None), ('PCMA', 8), ('PCMU', 128)):
            with self.assertRaises(ValueError):
                await Media.open(LOCAL, range(1), LOCAL, 10000, codec, pt, self.digits.append)
        with self.assertRaises(OSError):
            await Media.open(LOCAL, range(self.media.port, self.media.port + 1),
                             LOCAL, 10000, 'PCMU', None, self.digits.append)
        path = prompt(self.root / 'invalid.wav', SILENCE, rate=16000)
        with self.assertRaises(ValueError):
            self.media.start(path)
        with self.assertRaises(FileExistsError):
            self.media.start(recording=path)
        self.media.start()
        with self.assertRaises(RuntimeError):
            self.media.start()
