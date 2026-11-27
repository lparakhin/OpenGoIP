"""Streaming RC4 state and bounded radmsrv registration parser."""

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
    def __init__(self, allowed_ids: set[str], max_line=256):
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
        line = bytes(self.buffer[:newline]).removesuffix(b'\r')
        prefix = b'RADMIN: '
        if not line.startswith(prefix):
            raise ValueError('Only RADMIN web mode is allowed in phase 1')
        name = line[len(prefix):].decode('ascii')
        if not name or name not in self.allowed_ids:
            raise ValueError('Device not found in the inventory')
        self.device_id = name
        tail = bytes(self.buffer[newline+1:])
        self.buffer.clear()
        return name, tail
