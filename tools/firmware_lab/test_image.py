"""Offline regression checks for the GoIP-1 image builder."""
from hashlib import md5, sha256
import unittest

from build import build
from image import CAPACITY, CLIENT, OFFSET, base, source, tree, upgrade, verify
from verify_goip1_pptp import number


class ImageTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.old = source()
        cls.new = build()

    def test_candidate(self):
        self.assertEqual(sha256(self.new).hexdigest(),
                         '5a9715662f595e624e40b489ca20c64958422d8a1e4686149d7f072b9aafbf35')
        self.assertEqual(CAPACITY-number(base(self.new), 8), 37451)
        self.assertEqual(number(base(self.new), 55), 71)
        old = tree(base(self.old))[CLIENT][1]
        new = verify(self.new)
        self.assertEqual(len(old), len(new))
        self.assertEqual(sum(a != b for a, b in zip(old, new)), 3)
        with self.assertRaisesRegex(ValueError, 'Unknown PPTP client'):
            upgrade(new)

    def test_reject_wrong_input(self):
        for data in (self.old, self.new[:-1], self.new[:12] + bytes(16) + self.new[28:]):
            with self.assertRaises(ValueError):
                verify(data)

    def test_unchanged_sections_and_padding(self):
        for offset in (28, 65536, OFFSET+CAPACITY-1, OFFSET+CAPACITY):
            data = bytearray(self.new)
            data[offset] ^= 1
            data[12:28] = md5(data[28:], usedforsecurity=False).digest()
            with self.assertRaises(ValueError):
                verify(bytes(data))


if __name__ == '__main__':
    unittest.main()
