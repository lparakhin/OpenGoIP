"""Offline image constraints for the GoIP-1 GHSFVT 68-11 lab only."""
from hashlib import sha256
from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from verify_goip1_pptp import DONOR, read, require, tree

PREVIOUS = 'GHSFVT-1.1-68-11-OGIP003'
CURRENT = 'GHSFVT-1.1-68-11-OGIP004'
CLIENT = '/usr/bin/pptpcd'
PATCH = '/usr/etc/PATCH'
OFFSET = 262144
CAPACITY = 2662400


def source():
    package = read('OGIP003-GoIP1', PREVIOUS + '.pkg')
    require(sha256(package).hexdigest() == '1947b3ebbec711fd545544e58a54abdb42e14bc2bb0d9440fec29facf4bf27cf',
            'Unexpected input package')
    return package


def base(package):
    return package[OFFSET:OFFSET + CAPACITY]


def upgrade(binary):
    """Select the native 128-bit CCP option in both zero-initialized option sets."""
    require(sha256(binary).hexdigest() == DONOR[CLIENT], 'Unknown PPTP client')
    before = bytes.fromhex('2c2087e5 203085e5 243085e5 202087e5 243087e5')
    after = bytes.fromhex('242087e5 203085e5 2c3085e5 202087e5 2c3087e5')
    require(binary.count(before) == 1, 'Unexpected CCP initialization')
    return binary.replace(before, after)


def verify(package):
    """Compare all reachable objects against the pinned source after repacking."""
    from hashlib import md5
    from verify_goip1_pptp import number
    old = source()
    end = OFFSET + CAPACITY
    require(len(package) == len(old) and package[:12] == old[:12] and
            package[28:OFFSET] == old[28:OFFSET] and package[end:] == old[end:], 'Unexpected partition change')
    require(md5(package[28:], usedforsecurity=False).digest() == package[12:28], 'DBL integrity')
    fs = base(package)
    used = number(fs, 8)
    require(63 < used < number(base(old), 8) and not any(fs[used:]), 'BASE space')
    expected = tree(base(old))
    actual = tree(fs)
    for path, body in [(CLIENT, upgrade(expected[CLIENT][1])), (PATCH, b'PATCH=1-68-11-OGIP004\n')]:
        expected[path] = expected[path][0], body
    require(len(actual) == 1238 and actual == expected, 'Unexpected file, content or attribute change')
    return actual[CLIENT][1]
