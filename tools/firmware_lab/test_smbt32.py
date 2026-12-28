"""Reproducibility and preservation checks for the SMBT32 MPPE build."""
from hashlib import md5
import unittest

from smbt32 import APP, BASE, CLIENT, OUTPUT, build, source, tree, verify
from verify_goip1_pptp import FW, number


class BankTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.old = source()
        cls.new = OUTPUT.read_bytes()

    def test_exact_input_and_output(self):
        factory = (FW.parent / 'research/firmware_analysis/inputs/SMBT32-1.01-4-10.pkg').read_bytes()
        self.assertNotEqual(factory[APP], self.old[APP])
        self.assertEqual(factory[BASE], self.old[BASE])
        self.assertEqual(build(), self.new)
        self.assertEqual(len(self.new), 1785856)
        for section, padding in ((APP, 1110), (BASE, 3617)):
            fs = self.new[section]
            self.assertEqual(len(fs) - number(fs, 8), padding)

    def test_unchanged_services(self):
        old_client = tree(self.old[BASE])[CLIENT][1]
        new_client = verify(self.new)
        self.assertEqual(sum(a != b for a, b in zip(old_client, new_client, strict=True)), 3)
        for section, names in ((APP, ('/bin/smb_sim', '/bin/smb_scheduler', '/sbin/infogsmres', '/etc/init.d/rc')),
                               (BASE, ('/bin/start_pptp', '/bin/pppmon', '/etc/svc.conf', '/sbin/svcd', '/sbin/up'))):
            before, after = tree(self.old[section]), tree(self.new[section])
            for name in names:
                self.assertEqual(before[name], after[name])

    def test_reject_stale_revision_truncation_or_extra_data(self):
        for data in (self.old, self.new[:-1], self.new + bytes(8)):
            with self.assertRaises(ValueError):
                verify(data)
        for offset in (self.new.index(b'BASE-1.01-O5'), APP.stop-1, BASE.stop-1):
            data = bytearray(self.new)
            data[offset] ^= 1
            data[12:28] = md5(data[28:], usedforsecurity=False).digest()
            with self.assertRaises(ValueError):
                verify(bytes(data))


if __name__ == '__main__':
    unittest.main()
