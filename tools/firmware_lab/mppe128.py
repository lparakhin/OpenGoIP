"""Build the eight OGIP007 lab files from pinned OGIP006 inputs. No network or device I/O."""
from hashlib import md5, sha256
from pathlib import Path
import struct

from build import rewrite
import gst_regional as gst
from image import CLIENT, OFFSET, PATCH, require, tree, upgrade
from inventory import describe
import smbt32
from verify_goip1_pptp import FW, number

INPUTS = {
    'GST1610-1.01-70-19-OGIP006.pkg': 'df6d1f76938b1de160b3a41b1ffaf68da5bfa6bf3d4753c729e5d285035a5b6d',
    'GST1610-1.01-70-19-OGIP006.pkg.cm': '9a6bec9072b141ea777edf5f6bd34cfc1f48765369c686a0b4c1e8cc356cdf8d',
    'GST1610-1.01-70-19-OGIP006.pkg.fv': '5e9bad3ffcc8dadf86a1697ea5c7d615109eb8f056479d35db1df77aee215b04',
    'GHSFVT-1.1-68-10-OGIP006.pkg': 'c585a7da1374314251d989bf0c08c8bc8c48970ff3e4fb771424673617ef23bd',
    'GHSFVT-1.1-68-11-OGIP006.pkg': 'ea6532abff5e87d86500a5973c45151cade0845a4380c16b983a8f029702df22',
    'GHSFVT-1.1-68-2-OGIP006.pkg': 'cd454b7c7d1bb3efeb0023508d1a2c2d1c372eaeb7518ddb6d304f82f719fdc5',
    'GHSFVT-1.1-68-9-OGIP006.pkg': '210ad75f889ad7e023aeb293f2e9515608fcbe3c5033c01da187138b6d1631a6',
    'SMBT32-1.01-4-10-OGIP006.pkg': '078fed8d5eda1016049e88cd271d580ead9cf99697b13520a3d36e69be83fd9a',
}
GST_ORIGINAL = 'eb7f2eee8eb5ef2db653575a9a0ee4019bb42699021e2128eb36fef65c39138f'
GST_128 = 'd1ab58f9da78d8670ae571b26ceca5201653630523f4e62ba881a908ae5e7f74'
GOIP_128 = 'bb3e9bb6a0c25f5fbd9dce1916c5acc48a9f2b364a9948d6e70dde23c1998c16'
GST_APP = (b'APP-1.01-70-19-OGIP006', b'APP-1.01-70-19-OGIP007')
GST_BASE = (b'BASE-1.01-133', b'BASE-1.01-O07')
BANK_APP = (b'APP-1.01-4-10-U', b'APP-1.01-4-10-V')
VERSION = (b'OGIP006', b'OGIP007')


def replace(data, old, new):
    require(data.count(old) == 1 and len(old) == len(new), 'Unexpected revision or length')
    return data.replace(old, new)


def label(raw):
    # Recover one space from the helper so the new text fits the original file.
    prefix = b'function vpnLabel(){\n var'
    require(raw.count(prefix) == raw.count(b'MPPE 40-bit') == 1, 'Unexpected VPN label')
    return raw.replace(prefix, prefix.replace(b' var', b'var')).replace(b'MPPE 40-bit', b'MPPE 128-bit')


def small(data, name):
    bank = name.startswith('SMBT')
    second = 28 + int.from_bytes(data[28:30], 'big')
    base_size, _, offset = struct.unpack_from('>III', data, second+4)
    require(bank or offset == OFFSET, 'Unexpected GoIP-1 BASE offset')
    section = smbt32.APP if bank else slice(offset, offset + base_size)
    fs = data[section]
    files = tree(fs)
    patch = '/etc/PATCH' if bank else PATCH
    edits = {patch: replace(files[patch][1], *VERSION)}
    out = bytearray(data)
    if bank:
        out[28:section.start] = replace(data[28:section.start], *BANK_APP)
        edits['/etc/version'] = replace(files['/etc/version'][1], *BANK_APP)
        client = tree(data[smbt32.BASE])[smbt32.CLIENT][1]
        require(sha256(client).hexdigest() == smbt32.LAB_CLIENT, 'Unknown bank client')
    else:
        client = files[CLIENT][1]
        if '-68-11-' not in name:
            edits[CLIENT] = client = upgrade(client)
            for lang in ('zh_CN', 'en_US'):
                page = '/usr/share/httpd/default/' + lang + '/include/status_content.html'
                edits[page] = label(files[page][1])
        require(sha256(client).hexdigest() == GOIP_128, 'Wrong GoIP-1 client')
    require(all(len(files[k][1]) == len(v) and files[k][1] != v for k, v in edits.items()), 'Invalid edit')
    result = rewrite(fs, {files[k][1]: v for k, v in edits.items()})
    for path, body in edits.items():
        files[path] = files[path][0], body
    require(len(result) == len(fs) and tree(result) == files and not any(result[number(result, 8):]),
            'Changed file, attributes or padding')
    out[section] = result
    return out


def gst_edit(raw, base):
    if base:
        if sha256(raw).hexdigest() == GST_ORIGINAL:
            # The GST executable is distinct. Select its native CCP options in both directions.
            before = bytes.fromhex('2c2087e5 203085e5 243085e5 202087e5 243087e5')
            after = bytes.fromhex('242087e5 203085e5 2c3085e5 202087e5 2c3087e5')
            updated = replace(raw, before, after)
            require(sha256(updated).hexdigest() == GST_128, 'GST client mismatch')
            return updated
        if GST_BASE[0] in raw:
            return replace(raw, *GST_BASE)
    elif b'function vpnLabel()' in raw:
        return label(raw)
    elif VERSION[0] in raw:
        return replace(raw, *VERSION)
    return raw


def table_tail(fs, start, size, packed):
    """Relocate only the trailing SquashFS 3.1 indexes, within this section's padding."""
    old_index = start + 2 + size
    used, uid, gid, _, _, index, lookup = struct.unpack_from('<7Q', fs, 63)
    delta = len(packed) - size
    require(index == old_index and number(fs, index, 8) == start and fs[37:39] == b'\1\0'
            and gid == 0 and index + 8 < lookup < uid and uid + 4 == used
            and not any(fs[used:]) and used + delta <= len(fs), 'Unexpected index bounds')
    result = fs[:start] + struct.pack('<H', len(packed)) + packed + fs[index:used]
    require(len(result) == used + delta, 'Unexpected metadata extent')
    for pos in (63, 71, 103, 111):
        struct.pack_into('<Q', result, pos, number(fs, pos, 8) + delta)
    # The export table points to the compressed inode lookup pages after the fragment index.
    cursor = index + 8
    for pos in range(lookup, uid, 8):
        require(number(fs, pos, 8) == cursor, 'Invalid export pointer')
        struct.pack_into('<Q', result, pos+delta, cursor+delta)
        cursor += 2 + number(fs, cursor, 2)
    require(cursor == lookup and result[uid+delta:] == fs[uid:used],
            'Invalid export metadata')
    return result.ljust(len(fs), b'\0')


def section(original, suffix, base):
    fs = bytearray(original)
    start, size, entries = gst.table(fs)
    blocks = list(gst.blocks(fs, entries))
    # A previous APP build retained the unused bytes of its pinned OGIP002 fragment slots.
    limits = entries if base else gst.table(gst.source(suffix)[4096:4096+len(fs)])[2]
    edits = {}
    for i, pos, width, raw in blocks:
        new = gst_edit(raw, base)
        if new == raw:
            continue
        offset, limit = struct.unpack_from('<QI', limits, 16*i)
        require(len(raw) == len(new) and offset == pos and width <= limit and not any(fs[pos+width:pos+limit]),
                'Unverified fragment slot')
        packed = gst.encode(new, 273)
        require(len(packed) <= limit and gst.unpack(packed) == new, f'Fragment {i} overflow')
        fs[pos:pos+limit] = packed.ljust(limit, b'\0')
        struct.pack_into('<I', entries, 16*i+8, len(packed))
        edits[i] = new
    require((set(edits) == {3, 7} if base else len(edits) == 4), 'Unexpected fragment edits')
    result = table_tail(fs, start, size, gst.encode(entries, 64))
    actual = gst.table(result)[2]
    require(actual == entries, 'Fragment table mismatch')
    for old, final in zip(blocks, gst.blocks(result, actual), strict=True):
        require(old[:2] == final[:2] and edits.get(old[0], old[3]) == final[3], 'Wrong file contents')
    return result


def make(source):
    data = source.read_bytes()
    require(sha256(data).hexdigest() == INPUTS.get(source.name), 'Unexpected OGIP006 source')
    target = Path(source.name.replace('OGIP006', 'OGIP007'))
    layout = describe(source, data)
    if source.name.startswith('GST'):
        suffix = source.name.partition('.pkg')[2]
        end = 4096 + int.from_bytes(data[32:36], 'big')
        out = bytearray(data)
        out[28:4096] = replace(replace(data[28:4096], *GST_APP), *GST_BASE)
        out[4096:end] = section(data[4096:end], suffix, False)
        out[end:] = section(data[end:], suffix, True)
    else:
        out = small(data, source.name)
    out[12:28] = md5(out[28:], usedforsecurity=False).digest()
    final = describe(target, bytes(out))
    require(layout[:8] == final[:8] and layout[10:14] == final[10:14] and layout[-1] == final[-1],
            'Device or partition change')
    return bytes(out)


def paths():
    for name in sorted(INPUTS):
        source, = FW.glob('OGIP006*/' + name)
        yield source, FW / source.parent.name.replace('006', '007') / name.replace('006', '007')


if __name__ == '__main__':
    import sys
    for source, target in paths():
        if sys.argv[1:] and source.name not in sys.argv[1:]:
            continue
        blob = make(source)
        target.parent.mkdir(exist_ok=True)
        with target.open('xb') as f:
            f.write(blob)
        print(sha256(blob).hexdigest(), target.name, flush=True)
