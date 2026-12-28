"""Check the OGIP006 client profiles and bank APP selection with the existing isolated ARM fixtures."""
import asyncio
import unittest
import struct

from bench import Interop
from image import CLIENT, OFFSET, require, tree
from smbt32 import APP, BASE, OUTPUT, CLIENT as BANK_CLIENT
from smbt32_versions import Display, Launcher, Revision
from verify_goip1_pptp import FW


def bank_upgrade():
    old = OUTPUT.read_bytes()
    target, = (FW / 'OGIP006-SMBT32').glob('*.pkg')
    new = target.read_bytes()
    require(new[BASE] == old[BASE], 'Bank BASE changed')
    base = tree(new[BASE])
    Launcher(base).check_service(base, tree(new[APP]))
    for start, end, label in ((old, new, target.stem), (new, old, OUTPUT.stem), (new, new, target.stem)):
        memory = bytearray(start)
        selection = Revision(base)
        cursor = 28
        for section in (APP, BASE):
            size, kind = struct.unpack_from('>HB', end, cursor)
            revision = end[cursor+20:cursor+size].rstrip(b'\0').rpartition(b'\0')[2]
            cursor += size
            require(revision[0] == len(revision)-1, 'Invalid descriptor')
            require(tree(end[section])['/etc/version'][1].strip().split(b'=')[1] == revision[1:], 'Wrong version')
            changed = selection.changed(kind, revision[1:], tree(start[section])['/etc/version'][1])
            require(changed == int(start[section] != end[section]), 'Wrong section choice')
            if changed:
                memory[section] = end[section]
        require(Display(base).read(tree(bytes(memory[APP]))) == label, 'Incorrect display')
        print('Bank revision verified', label)
    return base[BANK_CLIENT][1]


class Profiles(Interop):
    async def runTest(self):
        asyncio.get_running_loop().slow_callback_duration = 120
        for path in sorted((FW / 'OGIP006-GoIP1').glob('*.pkg')):
            client = tree(path.read_bytes()[OFFSET:])[CLIENT][1]
            print(path.name)
            await self.exchange(client, 128 if '-68-11-' in path.name else 40, 300)
        await self.exchange(bank_upgrade(), 128, 300)


if __name__ == '__main__':
    if not unittest.TextTestRunner().run(Profiles()).wasSuccessful():
        raise SystemExit(1)
