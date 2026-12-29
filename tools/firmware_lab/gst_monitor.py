"""Reproduce the three GST1610 OGIP009 packages from the corresponding OGIP008 images."""
from hashlib import md5, sha256

from goipcontrol.firmware import LIVE_LAB
from live_status import rewrite_fragments
from mppe128 import FW, describe, gst, replace, require

ENDING = b'/bin/grep ^Mem /proc/meminfo\n###'


def edit(raw):
    if ENDING in raw:
        # The device shell does not finish a comment at EOF. Keep the inode size.
        raw = replace(raw, ENDING, ENDING[:-1] + b'\n')
    if b'OGIP008' in raw:
        raw = replace(raw, b'OGIP008', b'OGIP009')
    return raw


def paths():
    for name in sorted(LIVE_LAB):
        if name.startswith('GST1610-'):
            yield FW / 'OGIP008' / name, FW / 'OGIP009' / name.replace('008', '009')


def make(source):
    data = source.read_bytes()
    require(source.name.startswith('GST1610-') and sha256(data).hexdigest() == LIVE_LAB.get(source.name),
            'Expected the matching GST1610 OGIP008 package')
    layout = describe(source, data)
    start, end = layout[5], layout[11]
    suffix = source.name.partition('.pkg')[2]
    limits = gst.table(gst.source(suffix)[start:end])[2]
    expected = {2, 3} if suffix == '.fv' else {1, 2}
    out = bytearray(data)
    out[28:start] = replace(data[28:start], b'OGIP008', b'OGIP009')
    out[start:end] = rewrite_fragments(bytearray(data[start:end]), limits, edit, expected)
    out[12:28] = md5(out[28:], usedforsecurity=False).digest()
    final = describe(source, bytes(out))
    require(layout[:8] == final[:8] and layout[10:] == final[10:] and out[end:] == data[end:],
            'Hardware, partition or BASE change')
    return bytes(out)


if __name__ == '__main__':
    for source, target in paths():
        blob = make(source)
        target.parent.mkdir(exist_ok=True)
        with target.open('xb') as f:
            f.write(blob)
        print(sha256(blob).hexdigest(), target.name)
