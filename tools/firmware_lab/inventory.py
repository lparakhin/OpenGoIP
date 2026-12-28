"""List distinct DBL images, descriptors and space in each SquashFS. No device I/O."""
import argparse
import csv
from hashlib import md5, sha256
from pathlib import Path
import re
import struct
import sys

from image import require

ROOT = Path(__file__).resolve().parents[2]


def describe(path, data):
    require(data[:4] == bytes.fromhex('dbad475e') and int.from_bytes(data[8:12], 'big') == len(data)
            and md5(data[28:], usedforsecurity=False).digest() == data[12:28], path.name)
    cursor = 28
    end = 0
    headers = []
    sections = []
    for expected in ((4, 3) if path.name.startswith('GS-') else (3, 2)):
        size, kind, _, length, repeat, offset = struct.unpack_from('>HBBIII', data, cursor)
        require(kind == expected and size >= 20 and length == repeat and offset >= cursor+size
                and (not end or offset == end) and offset+length <= len(data), 'Section bounds')
        headers.append(data[cursor+20:cursor+size])
        cursor += size
        end = offset+length
        part = data[offset:end]
        magic = part[:4]
        padding = ''
        if magic in (b'hsqs', b'shsq'):
            version = struct.unpack_from('<HH', part, 28)
            require(version in ((2, 1), (3, 1)), 'SquashFS version')
            fs = 'SquashFS %d.%d' % version
            used = struct.unpack_from('<I', part, 8)[0] if version == (2, 1) else struct.unpack_from('<Q', part, 63)[0]
            require(0 < used <= length, 'SquashFS bounds')
            padding = length-used
        else:
            fs = {b'\x85\x19\x03 ': 'JFFS2', b'E=\xcd(': 'CramFS'}[magic]
        sections += [kind, offset, length, fs, padding, sha256(part).hexdigest()]
    require(cursor <= sections[1] and not any(data[end:]), 'Descriptor overlap or trailing data')

    def fields(key):
        values = re.findall(key + rb'\0([A-Za-z0-9_-]+)\0', headers[0])
        return '|'.join(dict.fromkeys(x.decode('ascii') for x in values))

    return [len(data), fields(b'CPU'), fields(b'MODEL'), fields(b'DSP'), *sections, len(data)-end]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--candidate', type=Path, action='append', default=[])
    args = parser.parse_args()
    paths = sorted((ROOT/'FW').rglob('*.pkg*'))
    for folder in ('research/firmware_analysis/inputs', 'research/hardware/firmware'):
        paths += sorted((ROOT/folder).glob('*.pkg'))
    paths.extend(args.candidate)
    rows = {}
    locations = {}
    for path in paths:
        data = path.read_bytes()
        digest = sha256(data).hexdigest()
        rows[digest] = describe(path, data)
        label = path.relative_to(ROOT).as_posix() if path.is_relative_to(ROOT) else 'lab/' + path.name
        locations.setdefault(digest, []).append(label)
    writer = csv.writer(sys.stdout, lineterminator='\n')
    fields = ['type', 'offset', 'bytes', 'fs', 'squashfs_padding', 'sha256']
    writer.writerow(['locations', 'sha256', 'bytes', 'cpu', 'models', 'dsp',
                     *(part + '_' + key for part in ('first', 'second') for key in fields), 'tail_bytes'])
    for digest, row in rows.items():
        writer.writerow(['|'.join(locations[digest]), digest, *row])


if __name__ == '__main__':
    main()
