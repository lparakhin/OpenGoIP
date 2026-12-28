"""Parse aggregate counters from two Linux CPU readings and one memory reading."""
from dataclasses import dataclass
import re
import struct


CPU = re.compile(rb'cpu[ \t]+([0-9]{1,20}(?:[ \t]+[0-9]{1,20}){3,9})')
MEMORY = re.compile(rb'(MemTotal|MemFree):[ \t]+([0-9]{1,10})[ \t]+kB')
MOUNT = re.compile(rb'(/dev/mtdblock/?[0-9]+)\s+(/flash|/usr)\s+(jffs2|squashfs)\s+(ro|rw)(?:,\S+)?\s+0\s+0')
SPACE = re.compile(rb'(/dev/mtdblock/?[0-9]+)\s+(\d{1,10})\s+(\d{1,10})\s+(\d{1,10})\s+\d{1,3}%\s+(/flash|/usr)')


@dataclass(frozen=True)
class Sample:
    busy_tenths: int
    total_kib: int
    free_kib: int
    disk_total_kib: int | None = None
    disk_free_kib: int | None = None
    disk_readonly: bool | None = None


def flash(lines):
    """Match BusyBox df -k to one actual MTD mount. Exclude ramfs and tmpfs."""
    # OGIP008 on 5VT1310 reports the five little-endian statfs words.
    # These images mount /flash (JFFS2) and /usr (SquashFS) read-only.
    native = [line.strip() for line in lines if line.strip().startswith(b'OGFS')]
    if native:
        if len(native) != 1 or not re.fullmatch(rb'OGFS[0-9a-f]{40}', native[0]):
            return ()
        kind, size, total, free, avail = struct.unpack('<5I', bytes.fromhex(native[0][4:].decode('ascii')))
        if (kind not in (0x72b6, 0x73717368) or not 512 <= size <= 1048576 or size & (size-1)
                or not 0 <= avail <= free <= total or not 1024 <= total*size < 2**41):
            return ()
        return total*size//1024, avail*size//1024, True
    mounts = [m for line in lines if (m := MOUNT.fullmatch(line.strip()))]
    if len(mounts) != 1:
        return ()
    dev, path, kind, mode = mounts[0].groups()
    # BusyBox can wrap long device names to a separate line.
    rows = [line.strip() for line in lines if line.strip()]
    values = []
    for index, row in enumerate(rows):
        if re.fullmatch(rb'/dev/mtdblock/?[0-9]+', row) and index + 1 < len(rows):
            row += b' ' + rows[index + 1]
        if (match := SPACE.fullmatch(row)) and match[5] == path:
            if match[1].replace(b'block/', b'block') == dev.replace(b'block/', b'block'):
                values.append(match)
    if len(values) != 1:
        return ()
    total, used, free = map(int, values[0].groups()[1:4])
    if not 0 < total <= 2147483647 or used + free > total:
        return ()
    return total, free, mode == b'ro' or kind == b'squashfs'


def parse_sample(lines):
    """Reject partial, mixed or reset counters. Never return console text."""
    lines = list(lines)
    cpus = []
    memory = {}
    for raw in lines:
        line = raw.strip()
        if match := CPU.fullmatch(line):
            cpus.append(tuple(map(int, match[1].split())))
        elif match := MEMORY.fullmatch(line):
            if match[1] in memory or len(cpus) != 2:
                return None
            memory[match[1]] = int(match[2])
        elif line.startswith((b'cpu ', b'MemTotal:', b'MemFree:')):
            return None
    if len(cpus) != 2 or len(cpus[0]) != len(cpus[1]) or len(memory) != 2:
        return None
    # guest and guest_nice already contribute to user and nice. Exclude both.
    delta = [end - start for start, end in zip(*cpus)][:8]
    ticks = sum(delta)
    total, free = memory[b'MemTotal'], memory[b'MemFree']
    if min(delta) < 0 or not ticks or not 0 <= free <= total <= 2147483647 or not total:
        return None
    busy = ticks - sum(delta[3:5])  # idle and I/O wait
    return Sample((busy * 1000 + ticks // 2) // ticks, total, free, *flash(lines))
