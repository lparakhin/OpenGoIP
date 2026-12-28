"""Test bank version and service selection routines in memory. No installer process, system calls or device I/O."""
from hashlib import sha256
import struct

from unicorn import Uc, UC_ARCH_ARM, UC_HOOK_CODE, UC_MODE_ARM, UC_PROT_EXEC, UC_PROT_READ, UC_PROT_WRITE
from unicorn.arm_const import UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_SP

from smbt32 import APP, BASE, CURRENT, OUTPUT, PREVIOUS, require, source, tree, verify

RETURN, BUFFER, LOCAL, TABLE, STACK = 0x50000, 0x51000, 0x52000, 0x53000, 0x5ff00


class Fixture:
    """Load only the two known layouts. Stub the C library with synthetic input."""

    def __init__(self, binary, digest, text_size, data_size, plt_start, plt_end, *, data_offset=None):
        require(sha256(binary).hexdigest() == digest, 'Unexpected bank executable')
        self.uc = u = Uc(UC_ARCH_ARM, UC_MODE_ARM)
        u.mem_map(0x8000, 0x1d000, UC_PROT_READ | UC_PROT_EXEC)
        u.mem_map(0x25000, 0x3b000, UC_PROT_READ | UC_PROT_WRITE)
        u.mem_write(0x8000, binary[:text_size])
        offset = data_offset or text_size
        u.mem_write(0x10000 + offset, binary[offset:offset+data_size])
        u.hook_add(UC_HOOK_CODE, self.external, begin=plt_start, end=plt_end)

    def string(self, addr):
        return bytes(self.uc.mem_read(addr, 128)).split(b'\0', 1)[0]

    def call(self, pc, *args):
        u = self.uc
        for i, value in enumerate(args):
            u.reg_write(UC_ARM_REG_R0+i, value)
        u.reg_write(UC_ARM_REG_SP, STACK)
        u.reg_write(UC_ARM_REG_LR, RETURN)
        u.emu_start(pc, RETURN, count=2000)
        require(u.reg_read(UC_ARM_REG_PC) == RETURN, 'Routine did not return')
        return u.reg_read(UC_ARM_REG_R0)

    def external(self, u, pc, size, data):
        args = [u.reg_read(UC_ARM_REG_R0+i) for i in range(4)]
        u.reg_write(UC_ARM_REG_R0, self.stub(pc, *args) & 0xffffffff)
        u.reg_write(UC_ARM_REG_PC, u.reg_read(UC_ARM_REG_LR))


class Revision(Fixture):
    check_at = 0xb830
    sprintf, getenv, printf, strcmp = 0x9268, 0x9010, 0x8fc8, 0x9250

    def __init__(self, base):
        super().__init__(base['/sbin/up'][1], '58f97535a49b871bed2d25d9a9f7b40a1b562a66b6859525f2a9eace9a61f123',
                         0x1ca50, 0x2e4, 0x8f84, 0x9357)

    def stub(self, pc, a, b, c, d):
        if pc == self.sprintf:
            require(self.string(b) == b'%s_ver', 'Unexpected format')
            key = self.string(c) + b'_ver'
            self.uc.mem_write(a, key + b'\0')
            return len(key)
        if pc == self.getenv:
            require(self.string(a) == self.key, 'Wrong section')
            return LOCAL
        if pc == self.printf:
            return 0
        if pc == self.strcmp:
            x, y = self.string(a), self.string(b)
            return (x > y) - (x < y)
        raise ValueError('Unsupported revision call')

    def changed(self, section, label, embedded):
        self.key, value = embedded.strip().split(b'=', 1)
        self.uc.mem_write(LOCAL, value + b'\0')
        self.uc.mem_write(BUFFER, label + b'\0')
        return self.call(self.check_at, section, BUFFER)


class Display(Fixture):
    def __init__(self, base):
        super().__init__(base['/sbin/svcd'][1], '456645067af185ffcf16a414c4d30b80e2b6ccb123fca181ec3f6d479fdd113b',
                         0x156fc, 0x544, 0x9574, 0x9ac7)
        self.uc.mem_write(0x25c44, struct.pack('<I', TABLE))
        self.uc.mem_write(TABLE + 2 * 10, b'\x20')

    def stub(self, pc, a, b, c, d):
        if pc == 0x98f4:  # fopen
            self.line = self.files[self.string(a)]
            return 1
        if pc == 0x9918:  # memset
            require(b == 0 and c == 30, 'Invalid buffer')
            self.uc.mem_write(a, bytes(c))
            return a
        if pc == 0x9648:  # fgets
            require(len(self.line) < b, 'Version line too long')
            self.uc.mem_write(a, self.line + b'\0')
            return a
        if pc == 0x9a2c:  # strlen
            return len(self.string(a))
        if pc == 0x9a50:  # strchr
            return a + self.string(a).index(b)
        if pc == 0x9930:  # fclose
            return 0
        if pc == 0x95e8:  # snprintf
            second = struct.unpack('<I', self.uc.mem_read(self.uc.reg_read(UC_ARM_REG_SP), 4))[0]
            require(self.string(c) == b'%s.%s', 'Unexpected format')
            value = self.string(d) + b'.' + self.string(second)
            require(len(value) < b, 'Truncated version')
            self.uc.mem_write(a, value + b'\0')
            return len(value)
        raise ValueError('Unsupported display call')

    def read(self, app):
        self.files = {b'/usr/etc/VERSION': app['/etc/VERSION'][1], b'/usr/etc/PATCH': app['/etc/PATCH'][1]}
        require(self.call(0x11d0c, 0, BUFFER, 64) == 0, 'Display routine failed')
        return self.string(BUFFER).strip().decode('ascii')


class Launcher(Display):
    """Supply the service names in file order. Stop before the dispatch routine."""

    def stub(self, pc, a, b, c, d):
        if pc == 0x9960:  # strcmp
            x, y = self.string(a), self.string(b)
            return (x > y) - (x < y)
        if pc == 0x9798:  # fprintf
            return 0
        raise ValueError('Unsupported service call')

    def check_service(self, base, app):
        require(self.string(0x1b424) == b'/etc/svc.conf:/usr/etc/svc.conf', 'Config order')
        require(b'svcctl start pptp' in app['/etc/init.d/rc'][1], 'Missing PPTP startup')
        services = []
        for fs in (base, app):
            for block in fs['/etc/svc.conf'][1].split(b'service ')[1:]:
                services.append((block.split()[0], block))
        for i, (name, _) in enumerate(services):
            self.uc.mem_write(TABLE + 0x28 + 0x30*i, name + b'\0')
        self.uc.mem_write(BUFFER, b'pptp\0')
        self.uc.reg_write(UC_ARM_REG_R0, TABLE)
        self.uc.reg_write(UC_ARM_REG_R0+1, BUFFER)
        self.uc.reg_write(UC_ARM_REG_SP, STACK)
        self.uc.emu_start(0xcd30, 0xcb10, count=1000)
        require(self.uc.reg_read(UC_ARM_REG_PC) == 0xcb10, 'Missing service')
        index, offset = divmod(self.uc.reg_read(UC_ARM_REG_R0) - TABLE - 0x28, 0x30)
        require(0 <= index < len(services) and not offset, 'Wrong service index')
        name, block = services[index]
        require(name == b'pptp' and b'exec /bin/start_pptp' in block and b'depends PPTP_ENABLE=1' in block,
                'Wrong launcher')
        launcher = base['/bin/start_pptp'][1]
        require(b'exec /bin/pptpcd ' in launcher and b'/bin/pppmon pptp0' in launcher, 'Missing VPN commands')
        print('PPTP service lookup selected /bin/start_pptp with PPTP_ENABLE=1')


def check():
    old, new = source(), OUTPUT.read_bytes()
    verify(new)
    base = tree(new[BASE])
    Launcher(base).check_service(base, tree(new[APP]))
    for start, target, name in ((old, new, CURRENT), (new, old, PREVIOUS), (new, new, CURRENT), (old, old, PREVIOUS)):
        selection = Revision(tree(start[BASE]))
        memory = bytearray(start)
        cursor = 28
        labels = []
        for section in (APP, BASE):
            length, kind = struct.unpack_from('>HB', target, cursor)
            descriptor = target[cursor:cursor+length]
            cursor += length
            raw = descriptor[20:].rstrip(b'\0').rpartition(b'\0')[2]
            require(raw[0] == len(raw) - 1, 'Invalid revision length')
            tag = raw[1:]
            require(tag == tree(target[section])['/etc/version'][1].strip().split(b'=')[1], 'Revision mismatch')
            decision = selection.changed(kind, tag, tree(start[section])['/etc/version'][1])
            require(decision == int(start != target), 'Wrong revision selection')
            if decision:
                labels.append(tag.decode('ascii'))
                memory[section] = target[section]
        require(memory[APP.start:] == target[APP.start:], 'Simulated partition mismatch')
        display = Display(tree(bytes(memory[BASE]))).read(tree(bytes(memory[APP])))
        require(display == name, 'Reported bank version ' + repr(display))
        print('Selected', labels, 'simulated version', display)


if __name__ == '__main__':
    check()
