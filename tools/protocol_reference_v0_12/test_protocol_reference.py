import struct,unittest
from protocol_reference import *

class RadmTests(unittest.TestCase):
    def test_vector(self):
        self.assertEqual(Rc4Stream(b'Key').transform(b'Plaintext').hex(),'bbf316e8d940af0ad3')
    def test_all_registration_splits(self):
        plain=b'RADMIN: demo-1\nHTTP/1.0 200 OK\r\n\x00\xff'; wire=Rc4Stream(b'k').transform(plain)
        for cut in range(len(wire)+1):
            parser=RadmRegistration(b'k'); output=parser.feed(wire[:cut])+parser.feed(wire[cut:])
            self.assertEqual(parser.identity,(b'RADMIN',b'demo-1')); self.assertEqual(output,plain.split(b'\n',1)[1])
    def test_byte_feed_and_continuation(self):
        tx=Rc4Stream(b'k'); parser=RadmRegistration(b'k')
        for b in tx.transform(b'TELNET: id\n'): self.assertEqual(parser.feed(bytes([b])),b'')
        self.assertEqual(parser.feed(tx.transform(b'ABC')),b'ABC')
    def test_reverse_direction_starts_fresh(self):
        forward=Rc4Stream(b'k'); reg=forward.transform(b'RADMIN: id\n')
        self.assertNotEqual(forward.transform(b'GET'),Rc4Stream(b'k').transform(b'GET'))
        self.assertEqual(RadmRegistration(b'k').feed(reg),b'')
    def test_queue_short_writes(self):
        q=CipherQueue(b'k'); q.enqueue(b'GET /'); q.enqueue(b'HTTP\x00\xff')
        out=b''
        while q.pending: out+=q.drain(1)
        self.assertEqual(Rc4Stream(b'k').transform(out),b'GET /HTTP\x00\xff')
    def test_backpressure_does_not_advance_state(self):
        q=CipherQueue(b'k',3)
        with self.assertRaises(BufferError):q.enqueue(b'abcd')
        q.enqueue(b'abc'); self.assertEqual(q.drain(3),Rc4Stream(b'k').transform(b'abc'))
    def test_bad_registration(self):
        for bad in (b'OPEN: id\n',b'RADMIN: \n',b'RADMIN: a\x00b\n',b'A'*256):
            with self.assertRaises(ValueError):RadmRegistration(b'k').feed(Rc4Stream(b'k').transform(bad))
    def test_partial_eof(self):
        p=RadmRegistration(b'k'); p.feed(Rc4Stream(b'k').transform(b'RADMIN: id'))
        with self.assertRaises(ValueError):p.eof()

class ControlTests(unittest.TestCase):
    def test_aux_is_not_role(self):
        self.assertEqual(control_packet(0x12345678,92,aux=1).hex(),'78562143785634125c000100')
    def test_empty_matrix(self):
        for cmd in FIXED_EMPTY: self.assertEqual(len(control_packet(1,cmd)),12)
    def test_limit_layouts(self):
        for cmd,count in CONTROL_WORDS.items():
            body=struct.pack('<'+'i'*count,*range(-1,count-1)); frame=control_packet(1,cmd,body)
            self.assertEqual(frame[12:],body); self.assertEqual(len(frame),12+count*4)
    def test_no_guess_control100(self):
        with self.assertRaises(ValueError):control_packet(1,100)
    def test_bad_size_and_aux(self):
        for args in ((1,45,b'abcd'),(1,43,b'123'),(1,40,b'',2),(1,104,b'abc')):
            with self.assertRaises(ValueError):control_packet(*args)
    def test_imei_and_text(self):
        self.assertEqual(len(control_packet(1,43,b'123456789012345')),27)
        self.assertEqual(control_packet(1,104,b'*100#\0')[12:],b'*100#\0')

class SmsTests(unittest.TestCase):
    def test_length_bytes(self):self.assertEqual(sms_msg(7,'Тест'.encode()),b'MSG 7 8 '+ 'Тест'.encode()+b'\n')
    def test_at_argument_order(self):self.assertEqual(at_cmd(2,b'AT+CSQ',b'key'),b'ATCMD 2 AT+CSQ key')
    def test_no_multitoken(self):
        with self.assertRaises(ValueError):at_cmd(2,b'AT X',b'key')
    def test_sent_is_not_delivered(self):
        result=sms_result(b'OK 1 2 9 \n'); self.assertEqual(result['sms_no'],9); self.assertNotIn('delivered',result)
    def test_errors(self):
        self.assertEqual(sms_result(b'ERROR 1 PASSWORD\n')['telid'],None)
        self.assertEqual(sms_result(b'ERROR 1 2 errorstatus:500')['detail'],b'errorstatus:500')
        self.assertEqual(sms_result(b'WAIT 1 2 \n')['kind'],'WAIT')
    def test_wrong_result(self):
        with self.assertRaises(ValueError):sms_result(b'OK 1')
    def test_sms_tail(self):
        kind,seq,fields=sms_event(b'RECEIVE:-1;id:x;password:k;srcnum:12;smscnum:3;senttime:t;msg:a;b\nc:d')
        self.assertEqual(seq,-1);self.assertEqual(fields['msg'],b'a;b\nc:d')
    def test_ussn_deliver(self):
        self.assertEqual(sms_event(b'USSN:0;id:x;password:k;msg:text')[0],'USSN')
        self.assertEqual(sms_event(b'DELIVER:-2;id:x;password:k;sms_no:8;state:0;num:123')[2]['state'],b'0')
    def test_event_missing_fields(self):
        with self.assertRaises(ValueError):sms_event(b'RECEIVE:1;id:x;password:k;msg:text')

class FenceTests(unittest.TestCase):
    def test_reset_atr_exchange(self):
        f=SimFence(); f.bind(); stamp=f.reset(); self.assertTrue(f.atr(stamp)); self.assertTrue(f.exchange(stamp));self.assertTrue(f.response(stamp))
    def test_second_reset_rejects_old_atr(self):
        f=SimFence();f.bind();old=f.reset();new=f.reset();self.assertFalse(f.atr(old));self.assertTrue(f.atr(new))
    def test_disconnect_rejects_old_response(self):
        f=SimFence();f.bind();s=f.reset();f.atr(s);f.exchange(s);f.disconnect();self.assertFalse(f.response(s))
    def test_rebind_rejects_callbacks(self):
        f=SimFence();f.bind();old=f.reset();f.bind();self.assertFalse(f.atr(old))
    def test_unknown_does_not_replay(self):
        f=SimFence();f.bind();s=f.reset();f.atr(s);f.unknown();self.assertFalse(f.exchange(s))

if __name__=='__main__':unittest.main()
