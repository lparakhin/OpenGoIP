"""Bounded in-memory transport for reverse-web tests."""
import asyncio


class PipeEnd:
    def __init__(self, condition, short_write):
        self.condition = condition
        self.short_write = short_write
        self.buffer = bytearray()
        self.closed = False

    async def read(self, limit):
        async with self.condition:
            await self.condition.wait_for(lambda: self.buffer or self.closed or self.other.closed)
            data = bytes(self.buffer[:limit])
            del self.buffer[:limit]
            self.condition.notify_all()
            return data

    async def write(self, data):
        async with self.condition:
            await self.condition.wait_for(lambda: len(self.other.buffer) < 8192 or self.closed or self.other.closed)
            if self.closed or self.other.closed:
                return 0
            count = min(len(data), self.short_write, 8192 - len(self.other.buffer))
            self.other.buffer.extend(data[:count])
            self.condition.notify_all()
            return count

    async def close(self):
        async with self.condition:
            self.closed = True
            self.condition.notify_all()


def pipe(short_write=256):
    condition = asyncio.Condition()
    left, right = PipeEnd(condition, short_write), PipeEnd(condition, short_write)
    left.other, right.other = right, left
    return left, right
