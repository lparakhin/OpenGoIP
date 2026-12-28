"""Repack pinned GoIP-1 BASE images. No device or network operations."""
import argparse
from hashlib import md5, sha256
import json
import lzma
from pathlib import Path
import struct

from image import CAPACITY, CLIENT, CURRENT, OFFSET, PATCH, base, require, source, tree, upgrade, verify
from verify_goip1_pptp import number, table, unpack

BLOCK = 65536
METADATA = 8192


def encoded(data, nice=64):
    return lzma.compress(data, format=lzma.FORMAT_RAW, filters=[
        dict(id=lzma.FILTER_LZMA1, dict_size=BLOCK, nice_len=nice, depth=128)])


def compress(data, original=None):
    choices = [encoded(data, n) for n in (32, 64, 128, 273)]
    if original is not None and unpack(original) == data:
        choices.append(original)
    result = min(choices, key=len)
    require(len(data) <= BLOCK and len(result) < len(data) and unpack(result) == data, 'Compressed block')
    return result


def metadata(raw, nice):
    packed = bytearray()
    starts = []
    for pos in range(0, len(raw), METADATA):
        starts.append(len(packed))
        chunk = encoded(raw[pos:pos+METADATA], nice)
        packed.extend(struct.pack('<H', len(chunk)))
        packed.extend(chunk)
    return packed, starts


def records(it):
    pos = 0
    while pos < len(it):
        kind = it[pos] & 15
        if kind == 2:
            _, frag, _, size = struct.unpack_from('<4I', it, pos+8)
            count = (size + (BLOCK-1 if frag == 0xffffffff else 0)) // BLOCK
            length = 24 + count*4
        elif kind == 3:
            length = 6 + number(it, pos+4, 2)
        elif kind == 8:
            require(number(it, pos+16, 2) == 0, 'Directory indexes')
            length = 18
        else:
            length = {1: 15, 4: 6, 5: 6, 6: 4, 7: 4}[kind]
        yield pos, kind, length
        pos += length
    require(pos == len(it), 'Invalid inode table')


def refs(it, dt, inode_starts, dir_starts):
    """Locate each cross-table reference before changing either compressed table."""
    inode_refs, dir_refs = {}, {}
    for pos, kind, _ in records(it):
        if kind not in (1, 8):
            continue
        bits = 19 if kind == 1 else 27
        packed = number(it, pos+4, 5)
        size = packed & ((1 << bits)-1)
        if not size:
            continue
        ref = pos + (12 if kind == 1 else 13)
        block = dir_starts[number(it, ref, 3)]
        dir_refs[ref] = block // METADATA
        cursor = block + ((packed >> bits) & 8191)
        end = cursor + size
        while cursor < end:
            inode_refs[cursor+1] = inode_starts[number(dt, cursor+1, 3)] // METADATA
            count = dt[cursor]+1
            cursor += 4
            for _ in range(count):
                cursor += 4 + dt[cursor+2]
        require(cursor == end, 'Invalid directory size')
    return inode_refs, dir_refs


def directories(it, dt, inode_refs, dir_refs):
    # The compressed sizes determine the offsets in the other table. Require a fixed point.
    for nice in (64, 32, 128, 273):
        for _ in range(8):
            si, starts = metadata(it, nice)
            for pos, index in inode_refs.items():
                dt[pos:pos+3] = starts[index].to_bytes(3, 'little')
            sd, locations = metadata(dt, nice)
            original = it[:]
            for pos, index in dir_refs.items():
                it[pos:pos+3] = locations[index].to_bytes(3, 'little')
            if it == original:
                return si, sd, starts
    raise ValueError('Unstable metadata references')


def repack(fs):
    old = tree(fs)
    client, patch = old[CLIENT][1], old[PATCH][1]
    require(patch == b'PATCH=1-68-11-OGIP003\n', 'Version mismatch')
    new = upgrade(client)
    return rewrite(fs, {client: new, patch: b'PATCH=1-68-11-OGIP004\n'}, regroup=True)


def rewrite(fs, changes, *, regroup=False, grow_monitor=False):
    """Replace fixed-size bodies, or grow the single OGIP008 monitor in its fragment."""
    growth = [(old, new) for old, new in changes.items() if len(old) != len(new)]
    require(not growth or (grow_monitor and not regroup and len(growth) == 1
                           and growth[0][0].startswith(b'#!/bin/sh\ng=/bin/grep')
                           and growth[0][1].startswith(b'\x7fELF')), 'File lengths')
    istart, dstart = struct.unpack_from('<II', fs, 20)
    lookup = number(fs, 59)
    fstart = number(fs, lookup)
    raw, ii = table(fs, istart, dstart)
    it = bytearray(raw)
    raw, di = table(fs, dstart, fstart)
    dt = bytearray(raw)
    ft, _ = table(fs, fstart, lookup)
    inode_refs, dir_refs = refs(it, dt, ii, di)
    original = [fs[p:p+w] for p, w in struct.iter_unpack('<II', ft)]
    fragments = [unpack(z) for z in original]
    require(len(fragments) == number(fs, 55), 'Fragment count')
    result = bytearray(fs[:63])
    entries, contents = {}, {}
    for pos, kind, length in records(it):
        if kind != 2:
            continue
        start, frag, off, size = struct.unpack_from('<4I', it, pos+8)
        if length == 24:
            if size:
                part = fragments[frag][off:off+size]
                require(len(part) == size, 'Fragment slice')
                entries[pos] = (frag, off)
                contents[frag, off] = part
            continue
        require(frag == 0xffffffff, 'Mixed block layout')
        struct.pack_into('<I', it, pos+8, len(result))
        chunks = []
        for field in range(pos+24, pos+length, 4):
            w = number(it, field)
            require(0 < w <= BLOCK, 'Unexpected full block format')
            chunks.append(fs[start:start+w])
            start += w
        body = b''.join(map(unpack, chunks))
        body = changes.get(body, body)
        require(len(body) == size, 'File length')
        for i, block in enumerate(chunks):
            raw = body[i*BLOCK:(i+1)*BLOCK]
            packed = block if unpack(block) == raw else compress(raw)
            struct.pack_into('<I', it, pos+24+4*i, len(packed))
            result.extend(packed)

    if growth:
        old, new = growth[0]
        (frag, off), = [k for k, part in contents.items() if part == old]
        raw = fragments[frag]
        delta = len(new) - len(old)
        require(0 < delta <= BLOCK-len(raw), 'Monitor fragment overflow')
        for pos, (index, offset) in entries.items():
            if index == frag:
                if offset == off:
                    struct.pack_into('<I', it, pos+20, len(new))
                elif offset > off:
                    struct.pack_into('<I', it, pos+16, offset+delta)
    # Descending order keeps each original offset valid through a size change.
    for key, part in sorted(contents.items(), reverse=True):
        if part in changes:
            index, offset = key
            raw = fragments[index]
            fragments[index] = raw[:offset] + changes[part] + raw[offset+len(part):]
            contents[key] = changes[part]
    if regroup:
        require(len(fragments) == 76, 'Wrong OGIP004 layout')
        groups = regroup_004(it, contents, entries, fragments, original)
    else:
        groups = [block if unpack(block) == raw else compress(raw)
                  for raw, block in zip(fragments, original, strict=True)]
    records_out = bytearray()
    for data in groups:
        records_out.extend(struct.pack('<II', len(result), len(data)))
        result.extend(data)
    si, sd, starts = directories(it, dt, inode_refs, dir_refs)
    root = number(fs, 43, 8)
    block = ii[root >> 16] // METADATA
    struct.pack_into('<Q', result, 43, (starts[block] << 16) | (root & 65535))
    struct.pack_into('<II', result, 20, len(result), len(result)+len(si))
    result.extend(si + sd)
    fstart = len(result)
    result.extend(metadata(records_out, 64)[0])
    struct.pack_into('<II', result, 55, len(groups), len(result))
    result.extend(struct.pack('<I', fstart))
    struct.pack_into('<I', result, 12, len(result))
    result.extend(fs[number(fs, 12):number(fs, 8)])
    struct.pack_into('<I', result, 8, len(result))
    require(len(result) <= len(fs), 'BASE overflow')
    return bytes(result).ljust(len(fs), b'\0')


def regroup_004(it, contents, entries, fragments, original):
    # The layout lists each unique (old fragment, offset) for the small executables and web resources.
    plan = json.loads(Path(__file__).with_name('layout.json').read_text('ascii'))
    require(sorted(tuple(key) for group in plan for key in group) == sorted(k for k in contents if k[0] < 58),
            'Incomplete fragment plan')
    placement, groups = {}, []
    for group in plan:
        data = bytearray()
        for key in map(tuple, group):
            placement[key] = (len(groups), len(data))
            data.extend(contents[key])
        groups.append(compress(data))
    for index in range(58, len(fragments)):
        raw = fragments[index]
        for key in contents:
            if key[0] == index:
                placement[key] = (len(groups), key[1])
        if raw != unpack(original[index]):
            groups.append(compress(raw))
        else:
            groups.append(original[index])
    for pos, key in entries.items():
        struct.pack_into('<II', it, pos+12, *placement[key])
    return groups


def build():
    package = source()
    result = bytearray(package)
    result[OFFSET:OFFSET+CAPACITY] = repack(base(package))
    result[12:28] = md5(result[28:], usedforsecurity=False).digest()
    verify(bytes(result))
    return bytes(result)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('directory', type=Path, help='Existing local output directory')
    dest = parser.parse_args().directory / (CURRENT + '.pkg')
    data = build()
    with dest.open('xb') as handle:
        handle.write(data)
    print(sha256(data).hexdigest(), dest.name)
    print('BASE padding in bytes:', CAPACITY - number(base(data), 8))
