"""Build regional lab images from exact GoIP-1 inputs. No device or network access."""
import argparse
from hashlib import md5, sha256
from pathlib import Path
import re
import struct

from build import rewrite
from image import CLIENT, CURRENT, OFFSET, PATCH, require, tree
from verify_goip1_pptp import number, read

ATA = '/usr/bin/ata'
LAUNCHER = '/usr/bin/start_smb'
PAGES = tuple(f'/usr/share/httpd/default/{lang}/include/preference.html' for lang in ('en_US', 'zh_CN'))
VERSIONS = {
    2: ('OGIP002-5VT1310', 'c8347008c7949c76458181e1e8ec980ed9ce99f483e9bce36cde21884eb43fda'),
    9: ('OGIP002-5VT1310', '36231dbc518dd969ed93adc922c5a9b42fe145a970d205b9863dfefae9207174'),
    10: ('OGIP003-GoIP1', 'cc9e00b610c957378c2b182842759d106772bb73539754dfb079c869cd77d133'),
    11: (None, '5a9715662f595e624e40b489ca20c64958422d8a1e4686149d7f072b9aafbf35'),
}
# Hash, start of the IMSI region check, entry of the serving network classifier.
LATE = ('8b84f3601f08c2b8b6ca86731adf45bdeeeb3c4bd4cf6cf072bf9c77c28af198', 0x18ae4, 0x26250)
RADIO = {
    2: ('f4aa38eaa88a935a68454ca93c773b2caf615d48031f953d7400886f024f07c7', 0x18858, 0x25f18),
    9: ('2c2da8e593e6af5551bc4de163e7af7b0ee33aa96c31d36e40be7ed3d7b50968', 0x18ae4, 0x26250),
    10: LATE, 11: LATE,
}
SELECTOR = {2: 0x2c820, 9: 0x2cbac, 10: 0x2cbac, 11: 0x2cbac}
REGION = b"<%if $(AREA!='CHN') || $(REMOTE_SIM!='0')>"
SWITCH = b"<%set RMSIM_ENABLE:=$(rmsim_enable='on'?'1':'0')>"
SERVICE = b'depends LAN_PORT_STATE=up RMSIM_ENABLE=1'


def version(n):
    return f'GHSFVT-1.1-68-{n}-OGIP005'


def source(n, lab4):
    folder, digest = VERSIONS[n]
    if folder:
        name = f'GHSFVT-1.1-68-{n}-{folder[:7]}.pkg'
        data = read(folder, name)
    else:
        data = (lab4 / (CURRENT + '.pkg')).read_bytes()
    require(sha256(data).hexdigest() == digest, 'Wrong source for ' + version(n))
    return data


def radio(n, binary):
    digest, home, serving = RADIO[n]
    require(sha256(binary).hexdigest() == digest, 'Unknown radio application')
    out = bytearray(binary)
    # The first path already reports the IMSI. Use the existing LINE_LOCK=0 continuation.
    # Retain serial and empty-name handling. For a nonempty operator, use the existing
    # AREA_LOCK=0 path and return zero to both callers. Never change the operator buffer.
    # Both profile branches now return before assigning a radio profile. Leave
    # the independent equipment identity restriction in the CHN path intact.
    selector = SELECTOR[n]
    for address, expected, replacement in (
        (selector+0x54, 0xe3a02001, 0xe8bd8010),
        (selector+0x5c, 0xe59f104c, 0xe8bd8010),
        (home+12, 0x1a00001b, 0xea00001b),
        (serving+0x38, 0xe59f1320, 0xea000004),
    ):
        pos = address - 0x8000
        require(number(binary, pos) == expected, 'Unexpected instruction')
        struct.pack_into('<I', out, pos, replacement)
    return bytes(out)


def launcher(old):
    require(sha256(old).hexdigest() == '306d21e6bdb2060dd7f7dc3ef7f8c85be16b1ff215ce3c702816975f82ec6209',
            'Unexpected Remote SIM launcher')
    # svc.conf still requires the LAN and the user's saved RMSIM_ENABLE value.
    delay = old.index(b'sleep 2')
    return b'#!/bin/sh\n'.ljust(delay-1) + b'\n' + old[delay:]


def preferences(old, *, gst=False):
    """Remove only the two outer regional conditions and their matching ends."""
    out = bytearray(old)
    require(old.count(REGION) == 2 and old.count(SWITCH) == 1, 'Remote SIM preference shape')
    require(gst or old.count(b'<%if $(RMSIM -ge 1)>') == 2, 'Remote SIM model check')
    for start in re.finditer(re.escape(REGION), old):
        depth = 1
        for tag in re.compile(rb'<%(if|endif|else|elif)\b[^>]*>').finditer(old, start.end()):
            kind = tag[1]
            require(depth > 1 or kind not in (b'else', b'elif'), 'Unexpected alternative')
            depth += (kind == b'if') - (kind == b'endif')
            if depth == 0:
                for item in (start, tag):
                    out[item.start():item.end()] = b' ' * len(item[0])
                break
        require(depth == 0, 'Unclosed template condition')
    return bytes(out)


def expected(n, before):
    require(SERVICE in before['/usr/etc/svc.conf'][1], 'Remote SIM service check')
    patch = before[PATCH][1]
    prior = {2: 2, 9: 2, 10: 3, 11: 4}[n]
    require(patch == f'PATCH=1-68-{n}-OGIP00{prior}\n'.encode(), 'Version mismatch')
    edits = {ATA: radio(n, before[ATA][1]), LAUNCHER: launcher(before[LAUNCHER][1]),
             PATCH: f'PATCH=1-68-{n}-OGIP005\n'.encode()}
    for path in PAGES:
        edits[path] = preferences(before[path][1])
    return edits


def make(n, original):
    require(sha256(original).hexdigest() == VERSIONS[n][1], 'Unpinned input')
    capacity = 2682880 if n in (2, 9) else 2662400
    fs = original[OFFSET:OFFSET+capacity]
    before = tree(fs)
    changes = {before[k][1]: v for k, v in expected(n, before).items()}
    package = bytearray(original)
    package[OFFSET:OFFSET+capacity] = rewrite(fs, changes)
    package[12:28] = md5(package[28:], usedforsecurity=False).digest()
    return bytes(package)


def check(n, original, package):
    require(sha256(original).hexdigest() == VERSIONS[n][1], 'Unpinned input')
    end = OFFSET + (2682880 if n in (2, 9) else 2662400)
    require(len(original) == len(package) and package[:12] == original[:12] and
            package[28:OFFSET] == original[28:OFFSET] and package[end:] == original[end:], 'DBL layout or APP')
    require(package[12:28] == md5(package[28:], usedforsecurity=False).digest(), 'DBL checksum')
    fs = package[OFFSET:end]
    used = number(fs, 8)
    require(63 < used <= len(fs) and not any(fs[used:]), 'Invalid BASE padding')
    before, after = tree(original[OFFSET:end]), tree(fs)
    edits = expected(n, before)
    target = {**before, **{k: (before[k][0], v) for k, v in edits.items()}}
    require(target == after and before[CLIENT] == after[CLIENT], 'Wrong file contents or attributes')
    return before, after, len(fs)-used


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('lab4', type=Path, help='Directory with the pinned 68-11 OGIP004 input')
    parser.add_argument('output', type=Path, help='Existing directory outside FW')
    args = parser.parse_args()
    for n in VERSIONS:
        old = source(n, args.lab4)
        new = make(n, old)
        _, files, space = check(n, old, new)
        path = args.output / (version(n) + '.pkg')
        with path.open('xb') as handle:
            handle.write(new)
        print(path.name, sha256(new).hexdigest(), len(files), 'entries, BASE padding', space, flush=True)
