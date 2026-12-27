"""Offline check of the two pinned GoIP-1 PPTP lab builds. Never run device code."""

from hashlib import md5, sha256
import lzma
from pathlib import Path
import struct

FW = Path(__file__).resolve().parents[1] / 'FW'
DONOR = {
    '/usr/bin/start_pptp': '28418d0b04e35eff245c824b767b2dc6bda3ed32631be3651b31800586a56df5',
    '/usr/bin/pptpcd': '94c44d4ecc0e763fdf69fb08b8057cd09231e5e44bba9dcdeb9c16f2b82e69e4',
}


def require(condition, reason):
    if not condition:
        raise ValueError(reason)


def read(folder, file):
    package = (FW / folder / file).read_bytes()
    checks = (FW / folder / 'SHA256SUMS').read_text('ascii').splitlines()
    require(f'{sha256(package).hexdigest()}  {file}' in checks, file)
    require(package[:8] == bytes.fromhex('dbad475e00010000') and
            int.from_bytes(package[8:12], 'big') == len(package) == 2949120 and
            md5(package[28:], usedforsecurity=False).digest() == package[12:28], 'DBL checksum or length')
    return package


def number(data, pos, size=4):
    return int.from_bytes(data[pos:pos+size], 'little')


def unpack(data):
    return lzma.decompress(data, format=lzma.FORMAT_RAW,
                           filters=[dict(id=lzma.FILTER_LZMA1, dict_size=65536)])


def table(base, start, end):
    raw = bytearray()
    index = {}
    pos = start
    while pos < end:
        index[pos - start] = len(raw)
        length = number(base, pos, 2)
        pos += 2
        block = base[pos:pos+(length & 32767)]
        raw.extend(block if length & 32768 else unpack(block))
        pos += len(block)
    require(pos == end, 'SquashFS metadata length')
    return bytes(raw), index


def tree(base):
    """Read the specific little-endian SquashFS 2.1 layout used by these releases."""
    require(base[:4] == b'hsqs' and struct.unpack_from('<HH', base, 28) == (2, 1)
            and number(base, 51) == 65536, 'Unexpected BASE format')
    istart, dstart = struct.unpack_from('<II', base, 20)
    lookup = number(base, 59)
    fstart = number(base, lookup)
    it, inodes = table(base, istart, dstart)
    dt, directories = table(base, dstart, fstart)
    ft, _ = table(base, fstart, lookup)
    require(len(ft) == 8 * number(base, 55), 'Fragment count')
    result = {}
    seen = set()

    def block(offset, length):
        data = base[offset:offset+(length & 0xffffff)]
        return data if length & 0x1000000 else unpack(data)

    fragments = [block(*pair) for pair in struct.iter_unpack('<II', ft)]

    def visit(path, pos):
        require(pos not in seen and path not in result, 'Duplicate inode or path')
        seen.add(pos)
        kind = it[pos] & 15
        attrs = it[pos:pos+4]
        body = b''
        if kind == 2:
            offset, fragment, start, size = struct.unpack_from('<4I', it, pos+8)
            blocks = (size + (65535 if fragment == 0xffffffff else 0)) // 65536
            for i in range(blocks):
                length = number(it, pos+24+4*i)
                body += block(offset, length)
                offset += length & 0xffffff
            if fragment != 0xffffffff:
                body += fragments[fragment][start:start+size-len(body)]
            require(len(body) == size, path)
        elif kind in (1, 8):
            bits = 19 if kind == 1 else 27
            packed = number(it, pos+4, 5)
            size = packed & ((1 << bits) - 1)
            if size:
                ref = number(it, pos+(12 if kind == 1 else 13), 3)
                current = directories[ref] + ((packed >> bits) & 8191)
                end = current + size
                while current < end:
                    count = dt[current] + 1
                    index = inodes[number(dt, current+1, 3)]
                    current += 4
                    for _ in range(count):
                        child = index + (number(dt, current, 2) & 8191)
                        length = dt[current+2] + 1
                        current += 3
                        visit(path + '/' + dt[current:current+length].decode('ascii'), child)
                        current += length
                require(current == end, path)
        elif kind == 3:
            body = it[pos+6:pos+6+number(it, pos+4, 2)]
        elif kind in (4, 5):
            body = it[pos+4:pos+6]
        else:
            require(kind in (6, 7), 'Unknown inode type')
        result[path] = (attrs, body)

    root = number(base, 43, 8)
    visit('', inodes[root >> 16] + (root & 65535))
    require(len(result) == number(base, 4), 'Unreachable entries')
    return result


def verify():
    donor = tree(read('Original-GoIP1', 'GHSFVT-1.1-68-9.pkg')[262144:])
    previous = tree(read('Original-GoIP1', 'GHSFVT-1.1-68-2.pkg')[262144:])
    for name, digest in DONOR.items():
        require(previous[name] == donor[name], name)
        require(sha256(donor[name][1]).hexdigest() == digest, name)
    for branch in (10, 11):
        version = f'GHSFVT-1.1-68-{branch}'
        original = read('Original-GoIP1', version + '.pkg')
        package = read('OGIP003-GoIP1', version + '-OGIP003.pkg')
        end = 262144 + 2662400
        require(original[:12] == package[:12] and original[28:262144] == package[28:262144]
                and original[end:] == package[end:], 'APP, descriptors or padding changed')
        before, after = (tree(data[262144:end]) for data in (original, package))
        expected = {*DONOR, '/usr/sbin/infogsmres'}
        require(after.keys() - before.keys() == expected and not before.keys() - after.keys(), version)
        for name, entry in before.items():
            attrs, body = entry
            if name == '/usr/etc/PATCH':
                body = f'PATCH=1-68-{branch}-OGIP003\n'.encode()
            require(after[name] == (attrs, body), name)
        require(after['/usr/sbin/infogsmres'][1] == (FW / 'OGIP002-5VT1310/infogsmres').read_bytes(), version)
        for name in (*DONOR, '/lib/libgcc_s.so.1', '/lib/libuClibc-0.9.29.so',
                     '/lib/ld-uClibc-0.9.29.so', '/usr/bin/pppmon', '/usr/etc/svc.conf'):
            require(after[name] == donor[name], name)
        used = number(package, 262144+8)
        require(used <= 2662400 and not any(package[262144+used:]), 'Invalid BASE size')
        print(version, len(after), 'entries,', 2662400-used, 'bytes of BASE padding. Hardware tests pending.')


if __name__ == '__main__':
    verify()
