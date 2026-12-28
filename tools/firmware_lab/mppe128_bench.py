"""Offline OGIP007 ARM client interoperability and APP/BASE selection tests."""
import asyncio
from hashlib import sha256
import re
import struct
import unittest

from arm import Arm
from bench import Interop, MPPE_40, MPPE_128, NT_RESPONSE
from mppe128 import (CLIENT, OFFSET, INPUTS, GOIP_128, GST_128, GST_ORIGINAL, gst,
                     paths, require, smbt32, tree)
from smbt32_versions import Display, Fixture, Launcher, Revision


class GstRevision(Revision):
    """Call only the GST revision comparison with in-memory version strings."""
    check_at = 0xb158
    sprintf, getenv, printf, strcmp = 0x9188, 0x8f30, 0x8ee8, 0x9170

    def __init__(self, binary):
        Fixture.__init__(self, binary, 'c2286caceff238dc1563ee9d0d21dd11261653acdf6da082d3bde82dbaca4242',
                         0x1bc14, 0x2ac, 0x8ea4, 0x926b, data_offset=0x1c000)


def sections(pkg, bank):
    edits = {}
    cursor = 28
    for kind, field in ((3, b'app_ver'), (2, b'base_ver')):
        size, tag, length, offset = struct.unpack_from('>HBxI4xI', pkg, cursor)
        section = pkg[offset:offset+length]
        revision = pkg[cursor+20:cursor+size].rstrip(b'\0').rpartition(b'\0')[2]
        cursor += size
        require(tag == kind and revision[0] == len(revision)-1, 'Invalid descriptor')
        if bank:
            files = tree(section)
            embedded = files['/etc/version'][1]
        else:
            files = {i: raw for i, _, _, raw in gst.blocks(section, gst.table(section)[2])}
            embedded, = [v for raw in files.values() for v in re.findall(field + rb'=[A-Z]+-[\w.-]+\n', raw)]
        require(embedded.strip() == field + b'=' + revision[1:], 'Mismatched installed version')
        edits[kind] = section, revision[1:], embedded, files
    return edits


def revisions(old, new, bank, label):
    a, b = sections(old, bank), sections(new, bank)
    for start, end in ((a, b), (b, a), (b, b)):
        base = start[2][3]
        probe = Revision(base) if bank else GstRevision(base[33])
        for kind in (3, 2):
            changed = probe.changed(kind, end[kind][1], start[kind][2])
            require(changed == int(start[kind][0] != end[kind][0]), 'Incorrect selection of APP or BASE')
    if bank:
        base, app = b[2][3], b[3][3]
        Launcher(base).check_service(base, app)
        require(Display(base).read(app) == label, 'Incorrect bank version')
        return (a[2][3][smbt32.CLIENT][1], base[smbt32.CLIENT][1])
    require(b'exec /bin/pptpcd ' in b[2][3][4], 'Missing PPTP launcher')
    return a[2][3][3], b[2][3][3]


class AllClients(Interop):
    async def runTest(self):
        asyncio.get_running_loop().slow_callback_duration = 1200
        tested = set()
        for source, target in paths():
            print(target.name, flush=True)
            old, new = source.read_bytes(), target.read_bytes()
            require(sha256(old).hexdigest() == INPUTS[source.name], 'Unexpected control')
            digest = sha256(new).hexdigest()
            require(digest+'  '+target.name in (target.parent/'SHA256SUMS').read_text().splitlines(), 'Bad digest')
            if target.name.startswith('GHS'):
                self.assertEqual(old[28:OFFSET], new[28:OFFSET])
                before, after = [tree(d[OFFSET:])[CLIENT][1] for d in (old, new)]
                expected = GOIP_128
            else:
                bank = target.name.startswith('SMBT')
                before, after = revisions(old, new, bank, target.stem)
                print('Revision checks OK: OGIP006 to OGIP007, reverse and repeat', flush=True)
                expected = smbt32.LAB_CLIENT if bank else GST_128
                if not bank:
                    self.assertEqual(sha256(before).hexdigest(), GST_ORIGINAL)
            self.assertEqual(sha256(after).hexdigest(), expected)
            if before != after:
                self.assertEqual(sum(a != b for a, b in zip(before, after, strict=True)), 3)
                print('OGIP006 control', flush=True)
                await self.exchange(before, 40, 300)
            client = Arm(after)
            client.derive(b'clientPass', NT_RESPONSE)
            self.assertEqual(client.request(), MPPE_128)
            self.assertEqual(client.reply(MPPE_40), (3, MPPE_128))
            print('OGIP007 and fresh session', flush=True)
            await self.exchange(after, 128, 4105)
            await self.exchange(after, 128, 300)
            tested.add(expected)
        self.assertEqual(tested, {GOIP_128, GST_128, smbt32.LAB_CLIENT})


if __name__ == '__main__':
    if not unittest.TextTestRunner().run(AllClients()).wasSuccessful():
        raise SystemExit(1)
