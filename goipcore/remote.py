"""Streaming RC4 state and bounded radmsrv registration parser."""

import asyncio
import re


CHUNK = 4096
WIRE_ID = re.compile(r'[!-~]{1,128}')

class RC4:
    def __init__(self, key: bytes):
        if not key:
            raise ValueError('Empty key')
        self.s = list(range(256))
        j = 0
        for i in range(256):
            j = (j + self.s[i] + key[i % len(key)]) & 255
            self.s[i], self.s[j] = self.s[j], self.s[i]
        self.i = self.j = 0

    def update(self, value: bytes) -> bytes:
        out = bytearray()
        for byte in value:
            self.i = (self.i + 1) & 255
            self.j = (self.j + self.s[self.i]) & 255
            self.s[self.i], self.s[self.j] = self.s[self.j], self.s[self.i]
            out.append(byte ^ self.s[(self.s[self.i] + self.s[self.j]) & 255])
        return bytes(out)

class Registration:
    def __init__(self, allowed_ids: set[str], max_line=256, *, accept_telnet=False):
        self.accept_telnet = accept_telnet
        self.telnet = False
        self.allowed_ids = frozenset(allowed_ids)
        self.max_line = max_line
        self.buffer = bytearray()
        self.device_id = None

    def feed(self, plaintext: bytes):
        if self.device_id is not None:
            raise ValueError('Registration is already complete')
        self.buffer.extend(plaintext)
        newline = self.buffer.find(b'\n')
        if newline == -1:
            if len(self.buffer) > self.max_line:
                raise ValueError('Registration is too long')
            return None
        if newline + 1 > self.max_line:
            raise ValueError('Registration is too long')
        line = bytes(self.buffer[:newline])
        prefix = b'RADMIN: '
        if self.accept_telnet and line.startswith(b'TELNET: '):
            prefix = b'TELNET: '
            self.telnet = True
        if not line.startswith(prefix):
            raise ValueError('Unsupported RADMIN mode')
        name = line[len(prefix):].decode('ascii')
        if not WIRE_ID.fullmatch(name) or name not in self.allowed_ids:
            raise ValueError('Device not found in the inventory')
        self.device_id = name
        tail = bytes(self.buffer[newline+1:])
        self.buffer.clear()
        return name, tail


async def write_all(stream, packet):
    """Advance the write offset, including when the transport accepts a short write."""
    offset = 0
    while offset < len(packet):
        count = await stream.write(packet[offset:])
        if type(count) is not int or not 0 < count <= len(packet) - offset:
            raise ConnectionError('The stream closed during a write')
        offset += count


class RadminStream:
    """A registered reverse-web stream over an explicitly supplied transport."""

    def __init__(self, transport, incoming, key, tail):
        self.transport = transport
        self.incoming = incoming
        self.outgoing = RC4(key)
        self.tail = tail

    @classmethod
    async def accept(cls, transport, expected_id, key, *, timeout=3):
        parser = Registration({expected_id})
        incoming = RC4(key)
        try:
            async with asyncio.timeout(timeout):
                while True:
                    packet = await transport.read(CHUNK)
                    if not packet or len(packet) > CHUNK:
                        raise ConnectionError('Invalid registration stream')
                    result = parser.feed(incoming.update(packet))
                    if result is not None:
                        _, tail = result
                        return cls(transport, incoming, key, tail)
        except BaseException:
            await transport.close()
            raise

    async def read(self, limit=CHUNK):
        if not 0 < limit <= CHUNK:
            raise ValueError('Invalid stream read limit')
        if self.tail:
            data, self.tail = self.tail[:limit], self.tail[limit:]
            return data
        ciphertext = await self.transport.read(limit)
        if len(ciphertext) > limit:
            raise ConnectionError('Invalid stream read size')
        return self.incoming.update(ciphertext)

    async def write(self, plaintext):
        for offset in range(0, len(plaintext), CHUNK):
            ciphertext = self.outgoing.update(plaintext[offset:offset + CHUNK])
            await write_all(self.transport, ciphertext)

    async def close(self):
        await self.transport.close()

    async def bridge(self, frontend, *, timeout=30):
        """Forward a frontend byte stream. EOF from either side closes both."""
        async def into_device():
            while data := await frontend.read(CHUNK):
                if len(data) > CHUNK:
                    raise ConnectionError('Invalid frontend read size')
                await self.write(data)

        async def from_device():
            while data := await self.read():
                await write_all(frontend, data)

        tasks = (asyncio.create_task(into_device()), asyncio.create_task(from_device()))
        try:
            async with asyncio.timeout(timeout):
                finished, _ = await asyncio.wait(tasks, return_when=asyncio.FIRST_COMPLETED)
                for task in finished:
                    task.result()
        finally:
            for task in tasks:
                task.cancel()
            await asyncio.gather(*tasks, return_exceptions=True)
            await asyncio.gather(self.close(), frontend.close())
