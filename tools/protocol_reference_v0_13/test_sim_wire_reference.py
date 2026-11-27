import unittest,struct
from sim_wire_reference import *

class WireTests(unittest.TestCase):
    def setUp(self):
        self.key=b'synthetic-lab-key'
        self.p=authenticated_packet(100101,0,2,7,self.key,bytes.fromhex('a0a4000002'))
    def test_rc4_published_vector(self):
        self.assertEqual(rc4(b'Key',b'Plaintext').hex(),'bbf316e8d940af0ad3')
    def test_digest_material(self):
        self.assertEqual(digest(b'key',-1,0x10),hashlib.md5(b'key-110').digest())
    def test_header_offsets(self):
        self.assertEqual(self.p[:4],bytes.fromhex('78562143'));self.assertEqual(self.p[8:12],b'\0\0\2\0')
    def test_reset_seq_is_id_profile(self):
        p=authenticated_packet(100101,50,2,100101,self.key);self.assertEqual(len(p),32);self.assertTrue(verify(p,self.key))
    def test_digest_does_not_cover_payload(self):
        self.assertTrue(verify(self.p[:-1]+b'\xff',self.key))
    def test_rewrite_id_preserves_forwarded_digest_but_not_verification(self):
        q=self.p[:4]+struct.pack('<I',200101)+self.p[8:];self.assertFalse(verify(q,self.key));self.assertEqual(q[16:32],self.p[16:32])
    def test_split_every_position(self):
        w=encode_encrypted_tcp(self.p,self.key)
        for n in range(1,len(w)):
            f=EncryptedTcpFrames(self.key);self.assertEqual(f.feed(w[:n]),[]);self.assertEqual(f.feed(w[n:]),[self.p]);f.eof()
    def test_one_byte_at_a_time(self):
        f=EncryptedTcpFrames(self.key);out=[]
        for b in encode_encrypted_tcp(self.p,self.key):out+=f.feed(bytes([b]))
        self.assertEqual(out,[self.p])
    def test_coalesced_independent_rc4_frames(self):
        w=encode_encrypted_tcp(self.p,self.key);self.assertEqual(EncryptedTcpFrames(self.key).feed(w+w),[self.p,self.p])
    def test_short_control_frame(self):
        p=struct.pack('<IIHH',MAGIC,7,1,2);self.assertEqual(EncryptedTcpFrames(self.key).feed(encode_encrypted_tcp(p,self.key)),[p])
    def test_bad_magic_and_failed_state(self):
        f=EncryptedTcpFrames(self.key)
        with self.assertRaises(ValueError):f.feed(rc4(self.key,struct.pack('<II',0,36)))
        with self.assertRaises(ValueError):f.feed(b'')
    def test_oversize(self):
        with self.assertRaises(ValueError):EncryptedTcpFrames(self.key).feed(rc4(self.key,struct.pack('<II',MAGIC,99999)))
    def test_truncated_eof(self):
        f=EncryptedTcpFrames(self.key);f.feed(encode_encrypted_tcp(self.p,self.key)[:-1])
        with self.assertRaises(ValueError):f.eof()
    def test_long_key_rejected(self):
        with self.assertRaises(ValueError):digest(b'x'*64,1,1)

if __name__=='__main__':unittest.main()
