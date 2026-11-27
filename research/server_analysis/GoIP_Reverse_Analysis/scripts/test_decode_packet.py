import hashlib
import struct
import unittest
from decode_packet import decode,verify_device_digest

class PacketTests(unittest.TestCase):
    def test_binding_layouts(self):
        for layout,fmt in [('aligned','<IIII'),('packed','<IBII')]:
            d=decode(struct.pack(fmt,0x56781234,50,100101,200101),layout)
            self.assertEqual((d['sim_id'],d['line_id']),(100101,200101))
    def test_signed_registration(self):
        # Синтетический вектор: не захват с реального оборудования.
        header=struct.pack('<IIBBBBi',0x43215678,100101,1,0,1,0,-123)
        digest=hashlib.md5(b'lab-key-12318705').digest()
        packet=header+digest
        self.assertEqual(decode(packet)['device_id'],100101)
        self.assertTrue(verify_device_digest(packet,b'lab-key'))
        self.assertFalse(verify_device_digest(packet,b'wrong'))
    def test_short_control(self):
        d=decode(struct.pack('<IIHH',0x43215678,200101,90,0))
        self.assertNotIn('candidate_digest_hex',d)
    def test_truncated(self):
        for b in [b'',b'\x78\x56\x21\x43',struct.pack('<II',0x43215678,1)]:
            with self.assertRaises(ValueError):decode(b)
if __name__=='__main__':unittest.main()
