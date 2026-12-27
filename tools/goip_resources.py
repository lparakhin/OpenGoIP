"""Read GST meminfo and top locally. Emit only numeric samples, never process rows."""

import re
import sys


ANSI = re.compile(rb'\x1b\[[0-9;]*[a-zA-Z]')
MEMINFO = re.compile(rb'(MemTotal|MemFree|MemAvailable|Buffers|Cached):\s+(\d{1,10}) kB')
MEM = re.compile(rb'Mem:\s+\d+K used,\s+(\d{1,10})K free,.*')
PERCENT = rb'(\d{1,3}(?:\.\d+)?)%'
CPU = re.compile(b' '.join(field + b' ' + PERCENT for field in
                           (b'user', b'nice', b'sys', b'idle', b'io', b'irq', b'softirq')))


def samples(lines):
    first = True
    free = None
    for raw in lines:
        line = b' '.join(ANSI.sub(b'', raw).split())
        if field := MEMINFO.fullmatch(line):
            yield f'{field[1].decode()}={int(field[2])} KiB'
        elif memory := MEM.fullmatch(line):
            free = int(memory[1])
        elif free is not None and (cpu := CPU.fullmatch(line)):
            # Discard the first screen of the top session. It can cover the time since boot.
            values = list(map(float, cpu.groups()))
            idle, wait = values[3:5]
            if not first and abs(sum(values) - 100) <= 1 and idle + wait <= 100:
                yield f'CPU busy={100-idle-wait:.1f}%  I/O wait={wait:.1f}%  MemFree={free} KiB'
            first = False
            free = None


if __name__ == '__main__':
    found = False
    for sample in samples(sys.stdin.buffer):
        print(sample, flush=True)
        found = True
    if not found:
        sys.exit('No resource samples. Supply meminfo or at least two complete GST top screens.')
