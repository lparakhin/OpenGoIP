"""Reproduce the OGIP006 status and resource changes offline from pinned OGIP005 packages."""
from hashlib import md5, sha256
from pathlib import Path
import re
import struct

from build import rewrite
import gst_regional as gst
from image import OFFSET, PATCH, require, tree
from inventory import describe
import smbt32
from verify_goip1_pptp import FW, number

INPUTS = {
    'GHSFVT-1.1-68-10-OGIP005.pkg': '702dc72ecbbf1893a50b2284bac5161085520d9395d63c0fc620b492c4684019',
    'GHSFVT-1.1-68-11-OGIP005.pkg': 'a2f0d022ea70f954676ee289106fef08801583524c65768b642ba901edda509a',
    'GHSFVT-1.1-68-2-OGIP005.pkg': '44eb234a149d8ad0588c07bc05e2b4eb465cb223c0702b9c01ec14677a50954c',
    'GHSFVT-1.1-68-9-OGIP005.pkg': 'b62a549b8b4bffd3deebc66252ea7caade2f977feedf0b066c15e7a7b4eec786',
    'SMBT32-1.01-4-10-OGIP005.pkg': 'd4581159346d9b75e4b60e7babc2c80d50e7abfa65a722513eb89dcb353f7734',
    'GST1610-1.01-70-19-OGIP005.pkg': '9177c8eb93f3fc496dd040a995ea7ed4ddf9475326294f3a0962421d797b8076',
    'GST1610-1.01-70-19-OGIP005.pkg.cm': '8530e3bcf3daebdf2dd7f8ce23bf0adc36f51fe1132d4e5ec1d2a658e5503a61',
    'GST1610-1.01-70-19-OGIP005.pkg.fv': 'b867e430f83c84f08ca68e0561ea2d00e3de8ec4ee52801430ca9e96309335ce',
}
SCRIPT = b"""#!/bin/sh
g=/bin/grep
$g '^cpu ' /proc/stat
/bin/sleep 2
$g '^cpu ' /proc/stat
$g ' MOUNT ' /proc/mounts
/bin/busybox df -k MOUNT
$g '^Mem' /proc/meminfo
"""
GST_SCRIPT = b"""#!/bin/sh
/bin/grep '^cpu ' /proc/stat
/bin/sleep 2
/bin/grep '^cpu ' /proc/stat
/bin/grep '^MemTotal:' /proc/meminfo
/bin/grep '^MemFree:' /proc/meminfo
"""
# Keep the original child-node choice, element names and whitespace behavior.
# The static cell and subsequent XML updates use the same presentation function.
HELPERS = rb"""function getElementText(e){
 var c=e.childNodes;return c.length?c[c.length>1?1:0].nodeValue:""
}
function vpnLabel(){
 var e=document.getElementById("pptp0_ip");
 if(e&&e.innerHTML!="0.0.0.0"&&/^\d+\.\d+\.\d+\.\d+$/.test(e.innerHTML))
 e.appendChild(document.createTextNode(" (MPPE WIDTH-bit)"))
}
function gen_status(a,s,l,n){
 var k=l==0?s:"l"+l+s,e=document.getElementById(k);
 if(e){
 var x=a.responseXML.getElementsByTagName(k);
 e.innerHTML=x.length?(n?"&nbsp;":"")+getElementText(x[0]):"&nbsp;";
 if(k=="pptp0_ip")vpnLabel()
 }
}
function gen_title(a,s,l,t){
 var p=l==0?"":"l"+l,e=document.getElementById(p+t);
 if(e)e.title=getElementText(a.responseXML.getElementsByTagName(p+s)[0])
}
"""


def fit(raw, updated, pad=b' '):
    require(len(updated) <= len(raw), 'File overflow')
    return updated.ljust(len(raw), pad)


def command(old, mount):
    require(old.startswith(b'#!/bin/sh\n') and old.count(b'/proc/stat') == 2, 'Resource script')
    script = SCRIPT.replace(b'MOUNT', mount)
    if old == GST_SCRIPT:
        script = script.replace(b'df -k /flash', b'df -k')
    return fit(old, script, b'#')


def gateway(raw, width):
    start = raw.index(b'function getElementText(elem)')
    end = raw.index(b'</script>', start)
    require(b'function gen_title(' in raw[start:end], 'Status template')
    head = HELPERS.replace(b'WIDTH', str(width).encode())
    # The form precedes set_status. Run once when the initial cells exist.
    call = raw.index(b'function set_status()', end)
    init = b'vpnLabel();\n'
    return raw[:start] + fit(raw[start:end-len(init)], head) + raw[end:call] + init + raw[call:]


def bank(raw):
    require(raw.count(b'$(VPN_STATUS)') == 1, 'Bank VPN row')
    updated = re.sub(rb'(?m)^[ \t]+', b'', raw)
    return fit(raw, updated.replace(b'$(VPN_STATUS)', b"$(VPN_STATUS)"
               b"<%if $(@pptp0_ip!='')><br>$(@pptp0_ip) (MPPE 128-bit)<%endif>"))


def small(package, name):
    is_bank = name.startswith('SMB')
    part = smbt32.APP if is_bank else slice(OFFSET, OFFSET + (2682880 if re.search('-68-(2|9)-', name) else 2662400))
    fs = package[part]
    files = tree(fs)
    root = '' if is_bank else '/usr'
    patch = '/etc/PATCH' if is_bank else PATCH
    edits = {patch: files[patch][1].replace(b'OGIP005', b'OGIP006')}
    cmd = root + '/sbin/infogsmres'
    edits[cmd] = command(files[cmd][1], b'/usr' if is_bank else b'/flash')
    output = bytearray(package)
    if is_bank:
        rev = b'APP-1.01-4-10-T'
        require(package[28:4096].count(rev) == 1, 'Bank revision')
        output[28:4096] = package[28:4096].replace(rev, rev[:-1]+b'U')
        edits['/etc/version'] = files['/etc/version'][1].replace(rev, rev[:-1]+b'U')
    for lang in ('en_US', 'zh_CN'):
        path = root + '/share/httpd/default/' + lang + '/include/' + ('status.html' if is_bank else 'status_content.html')
        raw = files[path][1]
        edits[path] = bank(raw) if is_bank else gateway(raw, 128 if '-68-11-' in name else 40)
    require(all(len(files[k][1]) == len(v) and files[k][1] != v for k, v in edits.items()), 'Invalid edit')
    result = rewrite(fs, {files[k][1]: v for k, v in edits.items()})
    for path, data in edits.items():
        files[path] = files[path][0], data
    used = number(result, 8)
    require(0 < used <= len(fs) and not any(result[used:]) and tree(result) == files, 'Filesystem verification')
    output[part] = result
    return output


def fragment(raw):
    if b'function gen_title(myajax,str,line,title)' in raw and b'function set_status()' in raw:
        raw = gateway(raw, 40)
    return raw.replace(GST_SCRIPT, command(GST_SCRIPT, b'/flash')).replace(b'OGIP005', b'OGIP006')


def multi(package, suffix):
    end = 4096 + int.from_bytes(package[32:36], 'big')
    app = bytearray(package[4096:end])
    start, size, entries = gst.table(app)
    original = list(gst.blocks(app, entries))
    previous = gst.source(suffix)[4096:end]
    bounds = gst.table(previous)[2]
    count = 0
    for i, pos, width, raw in original:
        new = fragment(raw)
        if new == raw:
            continue
        require(len(raw) == len(new), 'Wrong file length')
        packed = gst.encode(new, 273)
        # Recover only the padding in the same pinned OGIP002 fragment slot.
        offset, limit = struct.unpack_from('<QI', bounds, 16*i)
        require(offset == pos and width <= limit and not any(app[pos+width:pos+limit]), 'Fragment bounds')
        width = limit
        require(len(packed) <= width and gst.unpack(packed) == new, f'Fragment {i} overflow')
        app[pos:pos+width] = packed.ljust(width, b'\0')
        struct.pack_into('<I', entries, 16*i+8, len(packed))
        count += 1
    require(count == 4, 'Expected exactly four modified fragments')
    packed = gst.encode(entries, 64)
    require(len(packed) == size and gst.unpack(packed) == entries, 'Metadata size')
    app[start+2:start+2+size] = packed
    for old, final in zip(original, gst.blocks(app, gst.table(app)[2]), strict=True):
        require(old[:2] == final[:2] and fragment(old[3]) == final[3], 'Unexpected fragment')
    require(package[28:4096].count(gst.NEW_APP) == 1, 'APP revision')
    output = bytearray(package)
    output[28:4096] = package[28:4096].replace(gst.NEW_APP, gst.NEW_APP.replace(b'005', b'006'))
    output[4096:end] = app
    return output


def make(source):
    package = source.read_bytes()
    require(sha256(package).hexdigest() == INPUTS[source.name], 'Unexpected input')
    output = (multi(package, source.name.removeprefix(gst.NAME)) if source.name.startswith('GST')
              else small(package, source.name))
    output[12:28] = md5(output[28:], usedforsecurity=False).digest()
    require(len(package) == len(output), 'Size change')
    describe(Path(source.name.replace('005', '006')), bytes(output))
    return bytes(output)


if __name__ == '__main__':
    import sys
    for name in sys.argv[1:] or INPUTS:
        path, = FW.glob('OGIP005*/' + name)
        out = Path(str(path).replace('OGIP005', 'OGIP006'))
        blob = make(path)
        out.parent.mkdir(exist_ok=True)
        with out.open('xb') as f:
            f.write(blob)
        print(sha256(blob).hexdigest(), out.name, flush=True)
