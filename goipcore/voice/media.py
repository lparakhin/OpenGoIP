"""One fixed-peer RTP endpoint for incoming IVR calls. No SIP or call policy here."""
import asyncio
from collections import deque
from collections.abc import Callable
from contextlib import ExitStack
from dataclasses import dataclass
import errno
from ipaddress import IPv4Address
import os
from pathlib import Path
from secrets import randbits
from struct import Struct, iter_unpack, pack, unpack_from
import wave

RATE = 8000
SAMPLES = 160
CHUNK = RATE // 100  # 10 ms, the common unit for 10, 20 and 30 ms packets.
MAX_PACKET_MS = 120
INTERVAL = SAMPLES / RATE
SILENCE = bytes(SAMPLES * 2)
PAYLOAD_TYPES = {'PCMA': 8, 'PCMU': 0}
DIGITS = '0123456789*#ABCD'


def _alaw(sample):
    value = sample >> 3
    mask = 0xd5 if value >= 0 else 0x55
    if value < 0:
        value = ~value
    segment = max(0, value.bit_length() - 5)
    return mask ^ (segment << 4 | (value >> max(1, segment)) & 15)


def _ulaw(sample):
    value = sample >> 2
    mask = 0xff if value >= 0 else 0x7f
    value = min(8191, abs(value) + 33)
    segment = value.bit_length() - 6
    return mask ^ (segment << 4 | (value >> (segment + 1)) & 15)


def _expand(codec, code):
    value = code ^ (0x55 if codec == 'PCMA' else 0xff)
    segment = (value >> 4) & 7
    mantissa = value & 15
    if codec == 'PCMA':
        magnitude = ((mantissa * 16 + 264) << (segment - 1)) if segment else mantissa * 16 + 8
        return magnitude if value & 128 else -magnitude
    magnitude = ((mantissa * 8 + 132) << segment) - 132
    return -magnitude if value & 128 else magnitude


# The positive and negative halves of a signed PCM16 value index the same table.
_ENCODE = {codec: bytes(fn(i) for i in range(-32768, 32768))
           for codec, fn in (('PCMA', _alaw), ('PCMU', _ulaw))}
_DECODE = {codec: tuple(pack('<h', _expand(codec, i)) for i in range(256)) for codec in PAYLOAD_TYPES}


def encode_g711(codec: str, pcm: bytes) -> bytes:
    """Compress mono signed little-endian PCM16."""
    table = _ENCODE[codec]
    return bytes(table[sample + 32768] for sample, in iter_unpack('<h', pcm))


def decode_g711(codec: str, payload: bytes) -> bytes:
    return b''.join(map(_DECODE[codec].__getitem__, payload))


def _distance(timestamp, origin):
    """Signed distance in the wrapping RTP sample clock."""
    return (timestamp - origin + 2**31) % 2**32 - 2**31


_HEADER = Struct('!BBHII')


@dataclass(frozen=True, slots=True)
class RTP:
    pt: int
    sequence: int
    timestamp: int
    ssrc: int
    payload: bytes
    marker: bool = False

    def encode(self) -> bytes:
        if not 0 <= self.pt <= 127 or not self.payload:
            raise ValueError('Invalid RTP payload.')
        return _HEADER.pack(0x80, self.pt | (128 if self.marker else 0),
                            self.sequence, self.timestamp, self.ssrc) + self.payload

    @classmethod
    def parse(cls, data: bytes):
        if len(data) < _HEADER.size or data[0] >> 6 != 2:
            raise ValueError('Invalid RTP header.')
        flags, pt, sequence, timestamp, ssrc = _HEADER.unpack_from(data)
        offset = _HEADER.size + 4 * (flags & 15)
        if flags & 16:
            if len(data) < offset + 4:
                raise ValueError('Truncated RTP extension.')
            offset += 4 + 4 * unpack_from('!H', data, offset + 2)[0]
        end = len(data)
        if flags & 32:
            if not data[-1]:
                raise ValueError('Invalid RTP padding.')
            end -= data[-1]
        if offset >= end:
            raise ValueError('Missing RTP payload.')
        return cls(pt & 127, sequence, timestamp, ssrc, data[offset:end], bool(pt & 128))


class JitterBuffer:
    """Queue fixed sample intervals by timestamp. Telephone events share the sequence space."""
    delay = 2
    window = 12

    def __init__(self, step=SAMPLES):
        self._step = step
        self.delay = self.delay * SAMPLES // step
        self.window = self.window * SAMPLES // step
        self._next = None
        self._wait = 0
        self._empty_ticks = 0
        self._frames = {}

    def push(self, timestamp: int, payload: bytes) -> bool:
        if self._next is not None:
            gap = _distance(timestamp, self._next)
            if gap < 0:
                # Only rewind during initial buffering. Limit the entire span,
                # even if a burst arrives in strictly descending order.
                if not self._wait or gap < -self.delay * self._step or any(
                        (ts - timestamp) % 2**32 >= self.window * self._step for ts in self._frames):
                    return False
            if gap >= self.window * self._step:
                if self._frames:
                    return False
                # A discontinuous talk spurt must not allocate a long silence.
                self._next = None
            elif gap % self._step or timestamp in self._frames:
                return False
            elif gap < 0:
                self._next = timestamp
        if self._next is None:
            self._next = timestamp
            self._wait = self.delay
        self._frames[timestamp] = payload
        return True

    def pop(self) -> bytes | None:
        if self._next is None:
            return None
        if self._wait:
            self._wait -= 1
            return None
        frame = self._frames.pop(self._next, None)
        self._next = (self._next + self._step) % 2**32
        self._empty_ticks = 0 if frame or self._frames else self._empty_ticks + 1
        if self._empty_ticks >= self.window:
            self._next = None
            self._empty_ticks = 0
        return frame

    def drain(self):
        self._wait = 0
        while self._frames:
            yield self.pop()


class AudioFrames:
    """Reassemble 20 ms recording frames without shifting audio across a lost packet."""

    def __init__(self, silence):
        self._chunks = JitterBuffer(CHUNK)
        self._silence = silence[:CHUNK]

    def push(self, timestamp, payload):
        accepted = False
        for offset in range(0, len(payload), CHUNK):
            time = (timestamp + offset) % 2**32
            accepted |= self._chunks.push(time, payload[offset:offset + CHUNK])
        return accepted

    def _frame(self, first, second):
        if first is not None or second is not None:
            return (first or self._silence) + (second or self._silence)
        return None

    def pop(self):
        return self._frame(self._chunks.pop(), self._chunks.pop())

    def drain(self):
        chunks = self._chunks.drain()
        for first in chunks:
            yield self._frame(first, next(chunks, None))


def _open_prompt(path: Path):
    try:
        prompt = wave.open(str(path), 'rb')
    except (wave.Error, EOFError) as exc:
        raise ValueError('Invalid WAV prompt.') from exc
    if (prompt.getnchannels(), prompt.getsampwidth(), prompt.getframerate(), prompt.getcomptype()) != (1, 2, RATE, 'NONE'):
        prompt.close()
        raise ValueError('The prompt must be a mono PCM16 WAV file at 8000 Hz.')
    return prompt


def _open_recording(files: ExitStack, path: Path):
    # Exclusive creation also rejects an existing symlink.
    fd = os.open(path, os.O_CREAT | os.O_EXCL | os.O_WRONLY, 0o600)
    stream = files.enter_context(os.fdopen(fd, 'wb'))
    recording = files.enter_context(wave.open(stream, 'wb'))
    recording.setparams((2, 2, RATE, 0, 'NONE', 'PCM'))
    return recording


def _stereo(left, right):
    frame = bytearray(SAMPLES * 4)
    frame[0::4], frame[1::4] = left[::2], left[1::2]
    frame[2::4], frame[3::4] = right[::2], right[1::2]
    return frame


class Media(asyncio.DatagramProtocol):
    """Bind before answering. Start after ACK. The SIP owner controls timeouts."""

    def __init__(self, peer, codec, dtmf_pt, on_digit):
        self._loop = asyncio.get_running_loop()
        self._peer = peer
        self._codec = codec
        self._pt = PAYLOAD_TYPES[codec]
        self._dtmf_pt = dtmf_pt
        self._on_digit = on_digit
        self._source = None
        self._candidate = None
        self._recent = deque(maxlen=64)
        self._sequences = deque(maxlen=64)
        self._events = deque(maxlen=32)
        self._ssrc = randbits(32)
        self._sequence = randbits(16)
        self._timestamp = randbits(32)
        self._silence = encode_g711(codec, SILENCE)
        self._jitter = AudioFrames(self._silence)
        self._started = False
        self._closed = False
        self._timer = None
        self._prompt = None
        self._recording = None
        self._received_until = None
        self._record_from = None
        self._files = ExitStack()
        self.audio_received = False
        self.last_rx: float | None = None
        self.error: str | None = None

    @classmethod
    async def open(cls, host: str, ports: range, peer_ip: str, peer_port: int, codec: str,
                   dtmf_pt: int | None, on_digit: Callable[[str], None]) -> 'Media':
        for address in (IPv4Address(host), IPv4Address(peer_ip)):
            if address.is_unspecified or address.is_multicast or int(address) == 0xffffffff:
                raise ValueError('RTP requires a unicast IPv4 address.')
        if not 1 <= peer_port <= 65535 or codec not in PAYLOAD_TYPES:
            raise ValueError('Invalid RTP peer port or codec.')
        if dtmf_pt is not None and not 96 <= dtmf_pt <= 127:
            raise ValueError('Use a dynamic payload type for telephone events.')
        loop = asyncio.get_running_loop()
        for port in ports:
            try:
                transport, media = await loop.create_datagram_endpoint(
                    lambda: cls((peer_ip, peer_port), codec, dtmf_pt, on_digit), local_addr=(host, port))
            except OSError as exc:
                if exc.errno == errno.EADDRINUSE:
                    continue
                raise
            media._transport = transport
            media.port = transport.get_extra_info('sockname')[1]
            return media
        raise OSError(errno.EADDRINUSE, 'No RTP port is available.')

    def start(self, prompt: Path | None = None, recording: Path | None = None):
        if self._started or self._closed:
            raise RuntimeError('The RTP endpoint cannot be started again.')
        with ExitStack() as files:
            if prompt is not None:
                self.play(prompt)
            if recording is not None:
                self._recording = _open_recording(files, recording)
            self._files = files.pop_all()
        self._started = True
        self._next_tick = self._loop.time()
        self._tick(first=True)

    def record(self, path: Path):
        """Stop the prompt and discard audio received before the caller chose to record."""
        if not self._started or self._closed or self._recording is not None:
            raise RuntimeError('Cannot start a recording for this RTP endpoint.')
        with ExitStack() as files:
            recording = _open_recording(files, path)
            if self._prompt is not None:
                self._prompt.close()
                self._prompt = None
            self._jitter = AudioFrames(self._silence)
            self._candidate = None
            self._record_from = self._received_until
            self._recording = recording
            self._files = files.pop_all()

    def play(self, prompt: Path):
        if self._closed:
            raise RuntimeError('The RTP endpoint is closed.')
        replacement = _open_prompt(prompt)
        if self._prompt is not None:
            self._prompt.close()
        self._prompt = replacement

    def _accept_source(self, packet):
        if self._source is None:
            self._source = packet.ssrc
        if packet.ssrc == self._source:
            self._candidate = None
            return packet.sequence not in self._sequences
        # A gateway can return to a previous SSRC. Remember packet identities,
        # not a ban on the source. Late duplicates cannot confirm a handoff.
        if (packet.ssrc, packet.sequence, packet.timestamp) in self._recent:
            self._candidate = None
            return False
        count = 1
        if self._candidate:
            source, sequence, timestamp, seen = self._candidate
            # RFC 4733 sends repeated event ends with different sequences
            # but a single timestamp. They do not prove a source transition.
            if (source == packet.ssrc and (packet.sequence - sequence) % 65536 == 1
                    and _distance(packet.timestamp, timestamp) > 0):
                count += seen
        if count < 3:
            self._candidate = packet.ssrc, packet.sequence, packet.timestamp, count
            return False
        # A new source uses an independent timestamp and sequence space.
        # Drop the probation packets and never replay a previous IVR action.
        self._source = packet.ssrc
        self._candidate = self._record_from = self._received_until = None
        self._sequences.clear()
        self._jitter = AudioFrames(self._silence)
        return True

    def datagram_received(self, data, addr):
        if not self._started or self._closed or addr != self._peer:
            return
        try:
            packet = RTP.parse(data)
        except ValueError:
            return
        if packet.pt == self._pt:
            duration = len(packet.payload)
            if duration % CHUNK or duration > MAX_PACKET_MS * RATE // 1000:
                return
        elif packet.pt == self._dtmf_pt and len(packet.payload) == 4:
            event, flags, duration = unpack_from('!BBH', packet.payload)
            if event >= len(DIGITS) or duration == 0:
                return
        elif packet.pt == 13 and 1 <= len(packet.payload) <= 13 and not packet.payload[0] & 128:
            # RFC 3389 comfort noise indicates activity, never recorded speech.
            duration = 0
        else:
            return
        if not self._accept_source(packet):
            return
        digit = None
        if packet.pt == self._pt:
            # A packet sent before the IVR choice can arrive after it.
            if self._record_from is not None and _distance(packet.timestamp, self._record_from) < 0:
                return
            if not self._jitter.push(packet.timestamp, packet.payload):
                return
            self.audio_received = True
        elif packet.pt == self._dtmf_pt:
            # A tone has one timestamp, including the repeated end packets.
            identity = packet.ssrc, packet.timestamp
            if flags & 128 and identity not in self._events:
                self._events.append(identity)
                digit = DIGITS[event]
        self._sequences.append(packet.sequence)
        self._recent.append((packet.ssrc, packet.sequence, packet.timestamp))
        end = (packet.timestamp + duration) % 2**32
        if self._received_until is None or _distance(end, self._received_until) > 0:
            self._received_until = end
        self.last_rx = self._loop.time()
        if digit is not None:
            self._on_digit(digit)

    def _read_prompt(self):
        if self._prompt is None:
            return self._silence
        pcm = self._prompt.readframes(SAMPLES)
        if len(pcm) < len(SILENCE):
            self._prompt.close()
            self._prompt = None
        return encode_g711(self._codec, pcm.ljust(len(SILENCE), b'\x00'))

    def _record(self, received, sent):
        if self._recording is None:
            return
        if (self._recording.getnframes() + SAMPLES) * 4 + 36 >= 2**32:
            raise OSError('The WAV file reached its size limit.')
        left = decode_g711(self._codec, received) if received else SILENCE
        self._recording.writeframesraw(_stereo(left, decode_g711(self._codec, sent)))

    def _tick(self, first=False):
        if self._closed:
            return
        try:
            sent = self._read_prompt()
            packet = RTP(self._pt, self._sequence, self._timestamp, self._ssrc, sent, first)
            try:
                self._transport.sendto(packet.encode(), self._peer)
            except OSError as exc:
                self.error_received(exc)
            self._record(self._jitter.pop(), sent)
        except (OSError, EOFError, wave.Error):
            self.error = 'RTP or WAV I/O failed.'
            self.close()
            return
        self._sequence = (self._sequence + 1) % 65536
        self._timestamp = (self._timestamp + SAMPLES) % 2**32
        self._next_tick += INTERVAL
        now = self._loop.time()
        if self._next_tick <= now:
            self._next_tick = now + INTERVAL
        self._timer = self._loop.call_at(self._next_tick, self._tick)

    def error_received(self, exc):
        # A UDP error can refer to an earlier packet sent before the peer
        # opened its port. The SIP owner enforces the receive idle deadline.
        pass

    def close(self):
        if self._closed:
            return
        self._closed = True
        if self._timer:
            self._timer.cancel()
        self._transport.close()
        try:
            with self._files:
                if self._prompt:
                    self._prompt.close()
                if self._recording and not self.error:
                    for frame in self._jitter.drain():
                        self._record(frame, self._silence)
        except (OSError, wave.Error):
            self.error = 'The WAV file did not close correctly.'
