"""Run only selected pptpcd routines in an ARM emulator with no guest OS or system calls."""
from dataclasses import dataclass
from hashlib import sha256
import struct

from unicorn import Uc, UC_ARCH_ARM, UC_MODE_ARM, UC_HOOK_CODE, UC_PROT_READ, UC_PROT_WRITE, UC_PROT_EXEC
from unicorn.arm_const import UC_ARM_REG_R0, UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_SP

from image import CLIENT, DONOR, require
from smbt32 import ORIGINAL_CLIENT, LAB_CLIENT

PPP, OPTION, LENGTH, INPUT, OUTPUT = 0x40000, 0x41000, 0x41100, 0x42000, 0x43000
RETURN = 0x20000


@dataclass(frozen=True)
class Layout:
    text_size: int
    data_address: int
    data_offset: int
    link: int
    fsm: int
    keys: int
    initialize: int
    derive: int
    reset: int
    request: int
    reply: int
    ack: int
    send: int
    receive: int


GOIP1 = Layout(0x14bd0, 0x25000, 0x15000, 0x26040, 0x26170, 0x262a8,
               0xeca4, 0x125f8, 0xf0c0, 0xf464, 0x1061c, 0xf880, 0xb4a8, 0xb6dc)
BANK = Layout(0x14910, 0x24910, 0x14910, 0x25950, 0x25a80, 0x25bb8,
              0xebfc, 0x12550, 0xf018, 0xf3bc, 0x10574, 0xf7d8, 0xb448, 0xb67c)
LAYOUTS = {
    DONOR[CLIENT]: GOIP1,
    'bb3e9bb6a0c25f5fbd9dce1916c5acc48a9f2b364a9948d6e70dde23c1998c16': GOIP1,
    ORIGINAL_CLIENT: BANK,
    LAB_CLIENT: BANK,
}


class Arm:
    """Map two segments of a pinned client. Only memory operations and log stubs are available."""

    def __init__(self, binary):
        cfg = LAYOUTS.get(sha256(binary).hexdigest())
        require(cfg is not None, 'Unexpected executable')
        self.cfg = cfg
        self.uc = u = Uc(UC_ARCH_ARM, UC_MODE_ARM)
        u.mem_map(0x8000, 0x19000, UC_PROT_READ | UC_PROT_EXEC)
        u.mem_map(cfg.data_address & ~0xfff, 0x2000, UC_PROT_READ | UC_PROT_WRITE)
        u.mem_map(PPP, 0x40000, UC_PROT_READ | UC_PROT_WRITE)
        u.mem_write(0x8000, binary[:cfg.text_size])
        u.mem_write(cfg.data_address, binary[cfg.data_offset:cfg.data_offset+0x444])
        self.heap = 0x50000
        self.allocations = []
        u.hook_add(UC_HOOK_CODE, self.external, begin=0x8900, end=0x8ccb)
        self.word(cfg.link, PPP)
        self.call(cfg.initialize, 0)

    def word(self, address, value=None):
        if value is not None:
            self.uc.mem_write(address, struct.pack('<I', value))
        return struct.unpack('<I', self.uc.mem_read(address, 4))[0]

    def external(self, u, address, size, data):
        a, b, n = [u.reg_read(UC_ARM_REG_R0+i) for i in range(3)]
        if address == 0x8aec:  # malloc
            self.allocations.append(a)
            a, self.heap = self.heap, self.heap + ((a + 7) & ~7)
            require(self.heap <= 0x70000, 'Guest heap limit')
        elif address == 0x8ad4:  # memcpy
            require(n <= 65536, 'Copy length')
            u.mem_write(a, bytes(u.mem_read(b, n)))
        elif address == 0x8bdc:  # memset
            require(n <= 65536, 'Clear length')
            u.mem_write(a, bytes([b & 255]) * n)
        elif address in (0x8c3c, 0x8b4c):  # Discard diagnostic output.
            a = 0
        else:
            raise RuntimeError(f'Unsupported guest library call {address:x} from {u.reg_read(UC_ARM_REG_LR):x}')
        u.reg_write(UC_ARM_REG_R0, a)
        u.reg_write(UC_ARM_REG_PC, u.reg_read(UC_ARM_REG_LR))

    def call(self, pc, *args):
        u = self.uc
        stack = 0x7ff00
        for i in range(4):
            u.reg_write(UC_ARM_REG_R0+i, args[i] if i < len(args) else 0)
        for i, value in enumerate(args[4:]):
            self.word(stack + 4*i, value)
        u.reg_write(UC_ARM_REG_SP, stack)
        u.reg_write(UC_ARM_REG_LR, RETURN)
        u.emu_start(pc, RETURN, count=2000000)
        require(u.reg_read(UC_ARM_REG_PC) == RETURN, 'Routine did not return')
        return u.reg_read(UC_ARM_REG_R0)

    def derive(self, password, response):
        self.uc.mem_write(INPUT, password)
        self.uc.mem_write(OUTPUT, response)
        self.call(self.cfg.derive, INPUT, len(password), OUTPUT, 0)
        return tuple(bytes(self.uc.mem_read(addr, 16)) for addr in (self.cfg.keys, self.cfg.keys + 16))

    def request(self):
        self.call(self.cfg.reset, self.cfg.fsm)
        self.word(LENGTH, 64)
        self.call(self.cfg.request, self.cfg.fsm, OPTION, LENGTH)
        size = self.word(LENGTH)
        require(size == 6, f'Unexpected CCP request length {size}')
        return bytes(self.uc.mem_read(OPTION, size))

    def reply(self, option):
        self.uc.mem_write(OPTION, option)
        self.word(LENGTH, len(option))
        code = self.call(self.cfg.reply, self.cfg.fsm, OPTION, LENGTH, 0)
        size = self.word(LENGTH)
        require(size <= 64, 'CCP response length')
        return code, bytes(self.uc.mem_read(OPTION, size))

    def ack(self, option):
        self.uc.mem_write(OPTION, option)
        require(self.call(self.cfg.ack, self.cfg.fsm, OPTION, len(option)) == 1, 'Client rejected ACK')

    def key_sizes(self):
        # The two CCP handlers already initialized the contexts. Never reinitialize here.
        self.tx = self.word(PPP+0x3c)
        self.rx = self.word(PPP+0x44)
        return self.word(self.tx+0x498), self.word(self.rx+0x498)

    def frame(self, data, *, send):
        require(len(data) <= 1600, 'PPP frame too long')
        self.uc.mem_write(INPUT, data)
        self.uc.mem_write(OUTPUT, bytes(2048))
        if send:
            size = self.call(self.cfg.send, self.tx, INPUT, OUTPUT, len(data), 2048)
        else:
            size = self.call(self.cfg.receive, self.rx, INPUT, len(data), OUTPUT, 2048)
        require(0 < size <= 2048, f'Unexpected output size {size}')
        return bytes(self.uc.mem_read(OUTPUT, size))
