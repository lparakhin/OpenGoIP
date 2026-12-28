"""Repack the Remote SIM launcher and templates in the three pinned 70-19 APP variants."""
import argparse
from hashlib import md5, sha256
import lzma
from pathlib import Path
import struct

from regional import REGION, launcher, preferences, require
from verify_goip1_pptp import FW, number

NAME = 'GST1610-1.01-70-19-OGIP005.pkg'
INPUTS = {
    '': '19462c23ee1afc559c2fa14c243d13d18de9e742c39b4266ee39bb17eb7f7994',
    '.cm': '4a4661e37883e4abeef341108b33c082d8ffa0135dda06b67a05c2bc73e5e0d7',
    '.fv': '8a66b87d7239c0e631dae64d032a081cc6b57b5ecf420494d582ad76afbfb99b',
}
OLD_APP = b'APP-1.01-70-19-OGIP002'
NEW_APP = b'APP-1.01-70-19-OGIP005'
OLD_PATCH = b'PATCH=01-70-19-OGIP002\n'
NEW_PATCH = b'PATCH=01-70-19-OGIP005\n'
START = b'#!/bin/sh\n\nwhile [ "${AREA}'
BLOCK = 131072


def source(suffix):
    package = (FW / 'OGIP002' / (NAME.replace('005', '002') + suffix)).read_bytes()
    require(sha256(package).hexdigest() == INPUTS[suffix], 'Wrong DSP input')
    return package


def unpack(data):
    require(data[:5] == b'\x5d\x00\x00\x02\x00' and 0 < number(data, 5, 8) <= BLOCK,
            'Invalid LZMA header')
    raw = lzma.decompress(data, format=lzma.FORMAT_ALONE)
    require(len(raw) == number(data, 5, 8), 'Fragment length')
    return raw


def encode(data, nice):
    raw = lzma.compress(data, format=lzma.FORMAT_ALONE, filters=[
        dict(id=lzma.FILTER_LZMA1, dict_size=BLOCK, nice_len=nice, depth=128)])
    return raw[:5] + struct.pack('<Q', len(data)) + raw[13:]


def table(app):
    require(app[:4] == b'shsq' and struct.unpack_from('<HH', app, 28) == (3, 1), 'APP type')
    index = number(app, 103, 8)
    start = number(app, index, 8)
    size = number(app, start, 2)
    require(start + 2 + size == index, 'Metadata range')
    entries = bytearray(unpack(app[start+2:index]))
    require(len(entries) == 16 * number(app, 55), 'Fragment count')
    return start, size, entries


def blocks(app, entries):
    for i, (start, width, unused) in enumerate(struct.iter_unpack('<QII', entries)):
        require(0 < width < BLOCK and start+width <= number(app, 87, 8), 'Fragment range')
        yield i, start, width, unpack(app[start:start+width])


# The first file in each pinned APP is ata. Its four block sizes are adjacent in the first inode page.
STANDARD = ('9c6caa30c7e722410a8855fca3445673d11411eb1e6f05bb3b89f22ebeea2b5e', 0x1f84c, 0x326c4)
RADIO = {'': STANDARD, '.cm': STANDARD,
         '.fv': ('e8d0fad32b6b7a8ea104dad26ac879385925e2d8f2f2a1fd32aa1cc7e0e0cadd', 0x1de54, 0x30ca0)}
SELECTOR = {'': 0x3f054, '.cm': 0x3f054, '.fv': 0x3d614}
AREA_CALL = (b'[ "${MODULE}" != "G610"  -a "${MODULE}" != "H330"  -a '
             b'"${MODULE}" != "MC8618" ] && area_set ')
AREA_COMMENT = b'# Keep the existing platform settings.'.ljust(len(AREA_CALL))


def radio(suffix, binary):
    digest, home, serving = RADIO[suffix]
    require(sha256(binary).hexdigest() == digest, 'Unknown GST radio')
    out = bytearray(binary)
    # Retain the line reset and aggregate update. Avoid both the MCC comparison and the
    # fallback that writes AREA_CODE when a board has no configured profile.
    for address, expected, target in ((home+24, 0xe1a00008, home+128),
                                      (serving+44, 0xe3a0103f, serving+0x434)):
        require(number(out, address-0x8000) == expected, 'Unexpected GST instruction')
        struct.pack_into('<I', out, address-0x8000, 0xea000000 + (target-address-8)//4)
    # Return before the profile assignment on both sides of the separate identity guard.
    for offset, word in ((0x4c, 0xe3a02001), (0x54, 0xe1a00004)):
        pos = SELECTOR[suffix] + offset - 0x8000
        require(number(binary, pos) == word, 'Unexpected profile selection')
        struct.pack_into('<I', out, pos, 0xe8bd8010)
    return bytes(out)


def body(app):
    inode = number(app, 87, 8)
    width = number(app, inode, 2)
    raw = bytearray(unpack(app[inode+2:inode+2+width]))
    sizes = struct.unpack_from('<4I', raw, 312)
    require(number(raw, 292, 8) == 119 and all(0 < n < BLOCK for n in sizes), 'Radio inode')
    offset = 119
    parts = []
    for size in sizes:
        parts.append(unpack(app[offset:offset+size]))
        offset += size
    return b''.join(parts), sizes, raw


def patch_radio(suffix, app):
    original, sizes, raw = body(app)
    expected = radio(suffix, original)
    require(original[2*BLOCK:] == expected[2*BLOCK:], 'Unexpected radio block')
    updated = [encode(expected[k:k+BLOCK], 64) for k in (0, BLOCK)]
    old_len = sum(sizes[:2])
    require(sum(map(len, updated)) <= old_len, 'Radio overflow')
    app[119:119+old_len] = b''.join(updated).ljust(old_len, b'\0')
    # Preserve the last two blocks and move them directly after the first two.
    rest = sum(sizes[2:])
    pos = 119 + sum(map(len, updated))
    tail = app[119+old_len:119+old_len+rest]
    app[pos:119+old_len+rest] = tail.ljust(119+old_len+rest-pos, b'\0')
    struct.pack_into('<II', raw, 312, *map(len, updated))
    inode = number(app, 87, 8)
    width = number(app, inode, 2)
    packed = next((b for n in range(5, 274) if len(b := encode(raw, n)) == width), None)
    require(packed and unpack(packed) == raw, 'Changed inode boundary')
    app[inode+2:inode+2+width] = packed
    require(body(app)[0] == expected, 'Radio verification')


def change(raw):
    raw = raw.replace(AREA_CALL, AREA_COMMENT)
    raw = raw.replace(OLD_PATCH, NEW_PATCH).replace(OLD_APP, NEW_APP)
    if START in raw:
        k = raw.index(START)
        raw = raw[:k] + launcher(raw[k:k+125]) + raw[k+125:]
    if REGION in raw:
        raw = preferences(raw, gst=True)
    return raw


def make(suffix, package):
    require(sha256(package).hexdigest() == INPUTS[suffix], 'Unpinned package')
    first = 4096
    end = first + int.from_bytes(package[32:36], 'big')
    app = bytearray(package[first:end])
    patch_radio(suffix, app)
    start, size, entries = table(app)
    modified = 0
    for i, pos, width, raw in blocks(app, bytes(entries)):
        new = change(raw)
        if new == raw:
            continue
        require(len(raw) == len(new), 'Wrong file length')
        packed = min((encode(new, n) for n in (32, 64, 128, 273)), key=len)
        require(len(packed) <= width and unpack(packed) == new, 'Fragment overflow')
        app[pos:pos+width] = packed.ljust(width, b'\0')
        struct.pack_into('<I', entries, 16*i+8, len(packed))
        modified += 1
    require(modified == 4, 'Expected exactly four modified fragments')
    # Preserve every offset, including the fragment metadata index.
    packed = next((b for n in (64, 32, 16, 128, 273, 8, 24, 48, 96) if len(b := encode(entries, n)) == size), None)
    require(packed and unpack(packed) == entries, 'Metadata size')
    app[start+2:start+2+size] = packed
    require(package[28:first].count(OLD_APP) == 1, 'Expected one APP revision')
    header = package[28:first].replace(OLD_APP, NEW_APP)
    data = header + app + package[end:]
    new = package[:12] + md5(data, usedforsecurity=False).digest() + data
    require(len(new) == len(package) and new[end:] == package[end:], 'BASE or length')
    checked = table(new[first:end])[2]
    for old, final in zip(blocks(package[first:end], table(package[first:end])[2]),
                          blocks(new[first:end], checked), strict=True):
        require(old[:2] == final[:2] and change(old[3]) == final[3], 'Unexpected fragment')
    return new


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('output', type=Path)
    folder = parser.parse_args().output
    for suffix in INPUTS:
        blob = make(suffix, source(suffix))
        path = folder / (NAME + suffix)
        with path.open('xb') as handle:
            handle.write(blob)
        print(path.name, sha256(blob).hexdigest(), len(blob), flush=True)
