"""Run only selected pptpcd routines in an ARM emulator with no guest OS or system calls."""
from hashlib import sha256
import struct

from unicorn import Uc, UC_ARCH_ARM, UC_MODE_ARM, UC_HOOK_CODE, UC_PROT_READ, UC_PROT_WRITE, UC_PROT_EXEC
from unicorn.arm_const import UC_ARM_REG_R0, UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_SP

from image import CLIENT, DONOR, require

PPP, OPTION, LENGTH, INPUT, OUTPUT = 0x40000, 0x41000, 0x41100, 0x42000, 0x43000
FSM = 0x26170
RETURN = 0x20000


class Arm:
    """Map the two pinned ELF segments. Restrict external calls to memory and log stubs."""

    def __init__(self, binary):
        require(sha256(binary).hexdigest() in {
            DONOR[CLIENT], 'bb3e9bb6a0c25f5fbd9dce1916c5acc48a9f2b364a9948d6e70dde23c1998c16',
        }, 'Unexpected executable')
        self.uc = u = Uc(UC_ARCH_ARM, UC_MODE_ARM)
        u.mem_map(0x8000, 0x19000, UC_PROT_READ | UC_PROT_EXEC)
        u.mem_map(0x25000, 0x2000, UC_PROT_READ | UC_PROT_WRITE)
        u.mem_map(PPP, 0x40000, UC_PROT_READ | UC_PROT_WRITE)
        u.mem_write(0x8000, binary[:0x14bd0])
        u.mem_write(0x25000, binary[0x15000:0x15444])
        self.heap = 0x50000
        self.allocations = []
        u.hook_add(UC_HOOK_CODE, self.external, begin=0x8900, end=0x8ccb)
        self.word(0x26040, PPP)
        self.call(0xeca4, 0)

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
        self.call(0x125f8, INPUT, len(password), OUTPUT, 0)
        return tuple(bytes(self.uc.mem_read(addr, 16)) for addr in (0x262a8, 0x262b8))

    def request(self):
        self.call(0xf0c0, FSM)
        self.word(LENGTH, 64)
        self.call(0xf464, FSM, OPTION, LENGTH)
        size = self.word(LENGTH)
        require(size == 6, f'Unexpected CCP request length {size}')
        return bytes(self.uc.mem_read(OPTION, size))

    def reply(self, option):
        self.uc.mem_write(OPTION, option)
        self.word(LENGTH, len(option))
        code = self.call(0x1061c, FSM, OPTION, LENGTH, 0)
        size = self.word(LENGTH)
        require(size <= 64, 'CCP response length')
        return code, bytes(self.uc.mem_read(OPTION, size))

    def ack(self, option):
        self.uc.mem_write(OPTION, option)
        require(self.call(0xf880, FSM, OPTION, len(option)) == 1, 'Client rejected ACK')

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
            size = self.call(0xb4a8, self.tx, INPUT, OUTPUT, len(data), 2048)
        else:
            size = self.call(0xb6dc, self.rx, INPUT, len(data), OUTPUT, 2048)
        require(0 < size <= 2048, f'Unexpected output size {size}')
        return bytes(self.uc.mem_read(OUTPUT, size))
