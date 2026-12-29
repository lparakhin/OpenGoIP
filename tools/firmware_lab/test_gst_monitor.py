"""Reproduce the 70-19 monitor fix and check all DSP files, not just the standard one."""
from hashlib import sha256
import sqlite3
import unittest

from boot_bench import verify
from goipcontrol import device_identity, firmware
from gst_monitor import make, paths
from mppe128 import gst


class GstMonitorTests(unittest.TestCase):
    def test_exact_images_and_terminal_newline(self):
        names = set()
        for source, target in paths():
            with self.subTest(target.name):
                old, data = source.read_bytes(), target.read_bytes()
                self.assertEqual(make(source), data)
                digest = sha256(data).hexdigest()
                self.assertEqual(firmware.GST_MONITOR_LAB[target.name], digest)
                self.assertIn(digest + '  ' + target.name, (target.parent/'SHA256SUMS').read_text().splitlines())
                name, suffix, _ = firmware.inspect(target.name, data)
                names.add(name + suffix)
                self.assertIn('MPPE-128', firmware.vpn_warning(name, digest))
                self.assertIn('can hang', firmware.vpn_warning(source.name.split('.pkg')[0]+'.pkg',
                                                               sha256(old).hexdigest()))
                for other in ('', '.cm', '.fv'):
                    if other != suffix:
                        with self.assertRaises(firmware.APIError):
                            firmware.inspect(name + other, data)
                with self.assertRaises(firmware.APIError):
                    firmware.inspect(target.name, old)
                with self.assertRaises(firmware.APIError):
                    firmware.inspect(source.name, data)
                end = 4096 + int.from_bytes(data[32:36], 'big')
                self.assertEqual(data[end:], old[end:])
                self.assertEqual(data[28:4096], old[28:4096].replace(b'OGIP008', b'OGIP009'))
                before, after = old[4096:end], data[4096:end]
                self.assertEqual(gst.body(before)[0], gst.body(after)[0])
                # Compare the complete decoded fragment stream, including padding. A shell
                # with the old EOF bug can print a valid sample and then never return.
                contents = [b''.join(raw for _, _, _, raw in gst.blocks(fs, gst.table(fs)[2]))
                            for fs in (before, after)]
                last = b'/bin/grep ^Mem /proc/meminfo\n'
                self.assertEqual(contents[0].count(last+b'###'), 1)
                self.assertEqual(contents[1].count(last+b'##\n'), 1)
                self.assertEqual(contents[1].count(b'OGIP009'), 2)
                self.assertEqual(contents[0].replace(last+b'###', last+b'##\n').replace(b'OGIP008', b'OGIP009'),
                                 contents[1])
        self.assertEqual(len(names), 3)
        self.assertEqual(names, set(firmware.GST_MONITOR_LAB))

    def test_complete_counters_do_not_mask_a_hung_shell(self):
        sample = (b'cpu 1 0 2 3\ncpu 2 0 3 5\n/dev/mtdblock/8 /flash jffs2 rw 0 0\n'
                  b'/dev/mtdblock/8 512 196 316 38% /flash\nMemTotal: 111256 kB\nMemFree: 85824 kB\n')
        log = b'PATCH=01-70-19-OGIP009\nLAB [/version] 0\n'
        for name in (b'actual1', b'via_shell', b'actual2'):
            log += b'LAB [' + name + b']\n' + sample + b'LAB [/' + name + b'] 0\n'
        log += b'PROBE=128\nPROBE=0\nPROBE=40\nPROBE=0\nPROBE=128\nPROBE=0\nLAB END\n'
        verify(log, 'OGIP009')
        for bad in (log.replace(b'[/actual2] 0', b'[/actual2] timeout'),
                    log.replace(b'MemFree:', b'Invalid:'), log.replace(b'PROBE=0', b'PROBE=128'),
                    log.replace(b'OGIP009', b'OGIP008')):
            with self.assertRaises(ValueError):
                verify(bad, 'OGIP009')

    def test_resource_profiles(self):
        db = sqlite3.connect(':memory:')
        self.addCleanup(db.close)
        version = device_identity.GST_MONITOR_FIX
        query = 'SELECT '+device_identity.RESOURCE_PROFILE+' FROM (SELECT ? kind,? capacity,? firmware) d'
        for capacity in (1, 4, 8, 16, 32, 64):
            expected = capacity in (4, 8, 16, 32)
            self.assertEqual(db.execute(query, ('gateway',capacity,version)).fetchone()[0], expected)
            self.assertFalse(db.execute(query, ('simbank',capacity,version)).fetchone()[0])
            if expected:
                new = dict(serial='unit', reported_capacity=capacity, firmware=version)
                for previous in (device_identity.GST_LIVE, device_identity.GST_MPPE128):
                    old = dict(serial='unit', capacity=capacity, firmware=previous)
                    self.assertTrue(device_identity.same_gateway_update(old, new))
                    self.assertFalse(device_identity.same_gateway_update(old, new | dict(serial='other')))
