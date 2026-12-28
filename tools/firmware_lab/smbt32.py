"""Reproduce the SMBT-32 4-10 MPPE lab image without device access."""
import argparse
from hashlib import md5, sha256
from pathlib import Path

from build import rewrite
from image import require, tree
from inventory import describe
from verify_goip1_pptp import FW, number

PREVIOUS = 'SMBT32-1.01-4-10-OGIP003'
CURRENT = 'SMBT32-1.01-4-10-OGIP005'
INPUT = FW / 'OGIP003-SMBT32' / (PREVIOUS + '.pkg')
OUTPUT = FW / 'OGIP005-SMBT32' / (CURRENT + '.pkg')
APP = slice(4096, 323584)
BASE = slice(323584, 1785856)
CLIENT = '/bin/pptpcd'
ORIGINAL_CLIENT = '73bfa52ae1c8cf9fab5a2e6caa3909f00256768cdb04c0a1e22c9b121dbe44a7'
LAB_CLIENT = 'd77bd696576ea259999133fb14b82122b069ca492ff11af27d97e3270a8b639e'
REVISIONS = ((b'APP-1.01-4-10-S', b'APP-1.01-4-10-T'), (b'BASE-1.01-11', b'BASE-1.01-O5'))


def source():
    data = INPUT.read_bytes()
    require(sha256(data).hexdigest() == '4c33df3c5ca38945c9ffd385b7a74d6d7fedfa28192bf4feb7f603a01c550d44',
            'Expected the bank OGIP003 lab package')
    describe(INPUT, data)
    return data


def changes(old):
    client = tree(old[BASE])[CLIENT][1]
    require(sha256(client).hexdigest() == ORIGINAL_CLIENT, 'Unknown bank PPTP client')
    # Select native MPPE-128 in both CCP option sets, using the bank binary.
    before = bytes.fromhex('2c2087e5 203085e5 243085e5 202087e5 243087e5')
    after = bytes.fromhex('242087e5 203085e5 2c3085e5 202087e5 2c3087e5')
    upgraded = client.replace(before, after)
    require(client.count(before) == 1 and sha256(upgraded).hexdigest() == LAB_CLIENT, 'Unexpected CCP options')
    app, base = REVISIONS
    return (
        (APP, {'/etc/PATCH': (b'PATCH=01-4-10-OGIP003\n', b'PATCH=01-4-10-OGIP005\n'),
               '/etc/version': tuple(b'app_ver=' + value + b'\n' for value in app)}),
        (BASE, {CLIENT: (client, upgraded),
                '/etc/version': tuple(b'base_ver=' + value + b'\n' for value in base)}),
    )


def header(old):
    # Both sections need distinct revisions. Equal labels skip writes in either direction.
    result = old[28:APP.start]
    for previous, current in REVISIONS:
        require(result.count(previous) == 1 and len(previous) == len(current), 'Descriptor mismatch')
        result = result.replace(previous, current)
    return result


def verify(package):
    old = source()
    describe(OUTPUT, package)
    require(package[:12] == old[:12] and package[28:APP.start] == header(old), 'Unexpected package layout')
    for section, edits in changes(old):
        expected = tree(old[section])
        for path, (previous, current) in edits.items():
            attrs, data = expected[path]
            require(data == previous, 'Unexpected source ' + path)
            expected[path] = attrs, current
        fs = package[section]
        used = number(fs, 8)
        require(63 < used <= len(fs) and not any(fs[used:]), 'Invalid section padding')
        require(tree(fs) == expected, 'Unexpected file, content or attribute change')
    return tree(package[BASE])[CLIENT][1]


def build():
    old = source()
    package = bytearray(old)
    package[28:APP.start] = header(old)
    for section, edits in changes(old):
        package[section] = rewrite(old[section], dict(edits.values()))
    package[12:28] = md5(package[28:], usedforsecurity=False).digest()
    result = bytes(package)
    verify(result)
    return result


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--write', type=Path, help='Write a new file. Refuse to overwrite an existing file.')
    args = parser.parse_args()
    data = build()
    if args.write:
        with args.write.open('xb') as handle:
            handle.write(data)
    else:
        require(data == OUTPUT.read_bytes(), 'Bundled image differs from the local build')
    print(sha256(data).hexdigest(), ' ' + OUTPUT.name)
    for name, section in (('APP', APP), ('BASE', BASE)):
        fs = data[section]
        print(name, len(tree(fs)), 'entries,', len(fs) - number(fs, 8), 'padding bytes,', sha256(fs).hexdigest())
