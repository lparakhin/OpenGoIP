"""Reproduce the eight OGIP008 images. No access to devices or live accounts."""
from hashlib import md5, sha256
import lzma
from pathlib import Path
import re
import struct

from build import rewrite
import live_arm
import monitor
from mppe128 import (CLIENT, OFFSET, PATCH, FW, describe, gst, number, replace, require, smbt32,
                     table_tail, tree)
from goipcontrol.firmware import MPPE128_LAB, MONITOR_LAB

VERSION = b'OGIP007', b'OGIP008'
BANK_APP = b'APP-1.01-4-10-V', b'APP-1.01-4-10-W'
BANK_BASE = b'BASE-1.01-O5', b'BASE-1.01-O8'
GST_BASE = b'BASE-1.01-O07', b'BASE-1.01-O08'
XML = b'<mppe>$(VPN_STATUS)</mppe>'
XML_HASH = '5e80140a4f84110f2ca9eb694418424c2a2e528df3889e007659a0fe48f702cb'
OLD_STATUS = re.compile(rb'if ifconfig pptp0; then\s+setsyscfg VPN_STATUS=Connected\s+else\s+'
                        rb'setsyscfg VPN_STATUS=Disconnect\s+fi\n')
EVENT = b'''if [ "$1" = status ]; then
setsyscfg VPN_STATUS=$2
exit 0
fi
'''


def service(raw):
    """Stop the independent, delayed interface probe from overwriting CCP state."""
    found = list(OLD_STATUS.finditer(raw))
    require(found, 'Missing VPN probe')
    for m in found:
        raw = raw[:m.start()] + b'\n'.ljust(len(m[0])) + raw[m.end():]
    return raw


def launcher(raw):
    start = raw.index(b'#!/bin/sh', max(0, raw.index(b'setsyscfg VPN_STATUS=Disconnect') - 130))
    stop = raw.index(b'\n', raw.index(b'exec /', start)) + 1
    old = raw[start:stop]
    require(b'/pptpcd ' in old and old.count(b'#!') == 1, 'Wrong launcher')
    lines = [s.strip() for s in old.splitlines()[1:] if s.strip() and not s.strip().startswith(b'#')]
    new = b'#!/bin/sh\n' + EVENT + b'\n'.join(lines) + b'\n'
    return replace(raw, old, monitor.fit(old, new))


def bank_page(raw):
    old = b"$(VPN_STATUS)<%if $(@pptp0_ip!='')><br>$(@pptp0_ip) (MPPE 128-bit)<%endif>"
    new = (b"<%if $(@pptp0_ip!='') && $(@pptp0_ip!='0.0.0.0')>"
           b"$(@pptp0_ip)<%if $(VPN_STATUS='128') || $(VPN_STATUS='40')> (MPPE $(VPN_STATUS)-bit)"
           b"<%endif><%else>Disconnected<%endif>")
    require(raw.count(old) == 1, 'Bank status row')
    return monitor.fit(raw, raw.rstrip().replace(old, new) +
                       b'\n<script>setTimeout(function(){location.reload()},15000)</script>\n')


def page(raw, *, tight=False):
    # The first XML request runs on page load. Never reuse a previous width or
    # interpolate raw directory/configuration strings into JavaScript.
    start = raw.index(b'function vpnLabel()')
    end = raw.index(b'</script>', start)
    old = raw[start:end]
    new = rb'''function vpnLabel(a){
 var e=document.getElementById("pptp0_ip"),x=a&&a.responseXML.getElementsByTagName("mppe");
 if(!e)return;
 if(e.innerHTML=="0.0.0.0")e.innerHTML="DISCONNECTED";
 if(!x||!x.length||!/^\d+\.\d+\.\d+\.\d+$/.test(e.innerHTML))return;
 var w=getElementText(x[0]);
 if(w=="128"||w=="40")e.innerHTML+=" (MPPE "+w+"-bit)"
}
''' + old[old.index(b'function gen_status'):].rstrip().replace(b'vpnLabel()', b'vpnLabel(a)') + b'\n'
    raw = replace(raw, old, monitor.fit(old, new))
    if not tight:
        return raw
    # Only the GST fragment needs the spare bytes from comments and indentation.
    tail = raw.index(b'vpnLabel();', end)
    finish = raw.index(b'</script>', tail)
    body = raw[tail:finish]
    clean = re.sub(rb'(?m)^[ \t]+|//if request of file completed', b'', body)
    return raw[:tail] + monitor.fit(body, clean) + raw[finish:]


def status_xml(raw, large=False):
    pos = raw.index(b'<pptp0_ip>')
    if large:
        before = raw[:pos]
        prefix = before.replace(b'        ', b'', 4)
        return monitor.fit(before, prefix + XML) + raw[pos:]
    # Continue to return DISCONNECTED to other consumers.
    require(raw.count(b'\r\n') >= len(XML), 'XML whitespace')
    return raw.replace(b'\r\n', b'\n', len(XML)).replace(b'<pptp0_ip>', XML+b'<pptp0_ip>', 1)


def large_xml(fs):
    # In all three DSP layouts both languages have the same direct data block.
    # Preserve compressed size too, so no inode offset or block list changes.
    header = b'\x5d\x00\x00\x02\x00' + struct.pack('<Q', gst.BLOCK)
    positions = [m.start() for m in re.finditer(re.escape(header), fs)
                 if sha256(fs[m.start():m.start()+5313]).hexdigest() == XML_HASH]
    require(len(positions) == 2, 'Expected both GST status feeds')
    new = status_xml(gst.unpack(fs[positions[0]:positions[0]+5313]), True)
    encoded = lzma.compress(new, format=lzma.FORMAT_ALONE, filters=[
        dict(id=lzma.FILTER_LZMA1, dict_size=gst.BLOCK, nice_len=133, depth=0)])
    packed = header + encoded[13:]
    require(len(packed) == 5313 and gst.unpack(packed) == new, 'GST XML data block')
    for pos in positions:
        fs[pos:pos+len(packed)] = packed
    return positions


def repack(fs, files, edits):
    expected = files.copy()
    for path, body in edits.items():
        attr, old = files[path]
        require(old != body, 'Unchanged file ' + path)
        expected[path] = attr, body
    result = rewrite(fs, {files[k][1]: v for k, v in edits.items()}, grow_monitor=True)
    require(len(result) == len(fs) and tree(result) == expected and not any(result[number(result, 8):]),
            'Changed file, attributes or padding')
    return result


def small(data, name):
    bank = name.startswith('SMBT')
    second = 28 + int.from_bytes(data[28:30], 'big')
    size, _, offset = struct.unpack_from('>III', data, second+4)
    require(bank or offset == OFFSET, 'Unexpected GoIP-1 BASE offset')
    part = smbt32.APP if bank else slice(offset, offset + size)
    files = tree(data[part])
    prefix = '' if bank else '/usr'
    patch = prefix + '/etc/PATCH'
    edits = {patch: replace(files[patch][1], *VERSION), prefix + '/sbin/infogsmres': live_arm.monitor(bank)}
    for lang in ('zh_CN', 'en_US'):
        root = prefix + '/share/httpd/default/' + lang + '/'
        status = root + ('include/status.html' if bank else 'include/status_content.html')
        edits[status] = (bank_page if bank else page)(files[status][1])
        if root+'status.xml' in files:
            edits[root+'status.xml'] = status_xml(files[root+'status.xml'][1])
    out = bytearray(data)
    if bank:
        out[28:part.start] = replace(replace(data[28:part.start], *BANK_APP), *BANK_BASE)
        edits['/etc/version'] = replace(files['/etc/version'][1], *BANK_APP)
        edits['/bin/start_smb'] = service(files['/bin/start_smb'][1])
        fs = data[smbt32.BASE]
        base = tree(fs)
        out[smbt32.BASE] = repack(fs, base, {
            '/etc/version': replace(base['/etc/version'][1], *BANK_BASE),
            '/bin/start_pptp': launcher(base['/bin/start_pptp'][1]),
            smbt32.CLIENT: live_arm.client(base[smbt32.CLIENT][1]),
        })
    else:
        edits[CLIENT] = live_arm.client(files[CLIENT][1])
        edits['/usr/bin/start_pptp'] = launcher(files['/usr/bin/start_pptp'][1])
        for path in ('/usr/bin/start_sip', '/usr/bin/start_ipp'):
            if path in files and b'VPN_STATUS' in files[path][1]:
                edits[path] = service(files[path][1])
    out[part] = repack(data[part], files, edits)
    return out


def gst_edit(raw, base):
    if base:
        if sha256(raw).hexdigest() == live_arm.GST_128:
            return live_arm.client(raw)
        if b'setsyscfg VPN_STATUS=Disconnect' in raw:
            return launcher(raw)
        if GST_BASE[0] in raw:
            return replace(raw, *GST_BASE)
        return raw
    if b'function vpnLabel()' in raw:
        return page(raw, tight=True)
    if OLD_STATUS.search(raw):
        raw = service(raw)
    if b'g=/bin/grep' in raw:
        old = monitor.command(monitor.GST_SCRIPT, b'/flash')
        new = (b"#!/bin/sh\n/bin/grep '^cpu ' /proc/stat\n/bin/sleep 2\n/bin/grep '^cpu ' /proc/stat\n"
               b"/bin/grep /flash /proc/mounts\n/bin/df -k\n/bin/grep ^Mem /proc/meminfo\n")
        raw = replace(raw, old, monitor.fit(old, new, b'#'))
    if VERSION[0] in raw:
        raw = replace(raw, *VERSION)
    return raw


def section(original, suffix, base, previous=None):
    fs = bytearray(original)
    if not base:
        large_xml(fs)
    # A previous APP build retained the unused bytes of its pinned OGIP002 fragment slots.
    limits = gst.table(previous)[2] if base else gst.table(gst.source(suffix)[4096:4096+len(fs)])[2]
    return rewrite_fragments(fs, limits, lambda raw: gst_edit(raw, base), {3, 4, 7} if base else None)


def rewrite_fragments(fs, limits, edit, expected):
    """Reuse the pinned fragment slots and verify every decoded fragment."""
    start, size, entries = gst.table(fs)
    blocks = list(gst.blocks(fs, entries))
    edits = {}
    for i, pos, width, raw in blocks:
        new = edit(raw)
        if new == raw:
            continue
        offset, limit = struct.unpack_from('<QI', limits, 16*i)
        require(len(raw) == len(new) and offset == pos and width <= limit and not any(fs[pos+width:pos+limit]),
                'Unverified fragment slot')
        packed = gst.encode(new, 273)
        require(len(packed) <= limit and gst.unpack(packed) == new, f'Fragment {i} overflow {len(packed)-limit}')
        fs[pos:pos+limit] = packed.ljust(limit, b'\0')
        struct.pack_into('<I', entries, 16*i+8, len(packed))
        edits[i] = new
    require((set(edits) == expected if expected is not None else len(edits) == 4), 'Unexpected fragment edits')
    result = table_tail(fs, start, size, gst.encode(entries, 64))
    actual = gst.table(result)[2]
    require(actual == entries, 'Fragment table mismatch')
    for old, final in zip(blocks, gst.blocks(result, actual), strict=True):
        require(old[:2] == final[:2] and edits.get(old[0], old[3]) == final[3], 'Wrong file contents')
    return result


def make(source):
    data = source.read_bytes()
    require(sha256(data).hexdigest() == MPPE128_LAB.get(source.name), 'Unexpected OGIP007 source')
    target = Path(source.name.replace('OGIP007', 'OGIP008'))
    layout = describe(source, data)
    if source.name.startswith('GST'):
        suffix = source.name.partition('.pkg')[2]
        end = 4096 + int.from_bytes(data[32:36], 'big')
        out = bytearray(data)
        out[28:4096] = replace(replace(data[28:4096], *VERSION), *GST_BASE)
        out[4096:end] = section(data[4096:end], suffix, False)
        prior = FW / 'OGIP006' / source.name.replace('007', '006')
        require(sha256(prior.read_bytes()).hexdigest() == MONITOR_LAB[prior.name], 'GST slot reference')
        out[end:] = section(data[end:], suffix, True, prior.read_bytes()[end:])
    else:
        out = small(data, source.name)
    out[12:28] = md5(out[28:], usedforsecurity=False).digest()
    final = describe(target, bytes(out))
    require(layout[:8] == final[:8] and layout[10:14] == final[10:14] and layout[-1] == final[-1],
            'Device or partition change')
    return bytes(out)


def paths():
    for name in sorted(MPPE128_LAB):
        source, = FW.glob('OGIP007*/' + name)
        yield source, FW / source.parent.name.replace('007', '008') / name.replace('007', '008')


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
