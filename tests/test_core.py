import hashlib
from pathlib import Path
import sqlite3
import struct
import tempfile
import unittest
from goipcore.sim import binding_command,binding_report,DevicePacket,split_encrypted_tcp_plaintext
from goipcore.sms import parse_event,ack,SendSession,UssdSession
from goipcore.remote import RC4,Registration
from goipcore.store import Store,Conflict

class SIMTests(unittest.TestCase):
    def test_binding_golden(self):
        self.assertEqual(binding_command(100101,200101).hex(),'341278563200000005870100a50d0300')
    def test_binding_report_group(self):
        self.assertEqual(binding_report(struct.pack('<IBBHII',0x56781234,10,0,12,100101,200101)),(100101,200101))
    def test_registration_digest(self):
        head=struct.pack('<IIBBBBi',0x43215678,100101,1,0,1,0,-123)
        p=DevicePacket.parse(head+hashlib.md5(b'lab-key-12318705').digest())
        self.assertTrue(p.verify_registration(b'lab-key'))
        self.assertFalse(p.verify_registration(b'bad'))
    def test_short_control(self):
        p=DevicePacket.parse(struct.pack('<IIHH',0x43215678,200101,90,0))
        with self.assertRaises(ValueError):p.verify_registration(b'key')
    def test_truncated_header(self):
        with self.assertRaises(ValueError):DevicePacket.parse(b'123')
    def test_tcp_fragment_and_coalesce(self):
        a=struct.pack('<IIII',0x43215678,16,100101,1)
        self.assertEqual(split_encrypted_tcp_plaintext(a[:9]),([],a[:9]))
        frames,rest=split_encrypted_tcp_plaintext(a+a+a[:6])
        self.assertEqual(len(frames),2);self.assertEqual(len(frames[0]),12);self.assertEqual(rest,a[:6])
    def test_tcp_invalid_length(self):
        with self.assertRaises(ValueError):split_encrypted_tcp_plaintext(struct.pack('<II',0x43215678,999999))

class SMSTests(unittest.TestCase):
    raw='RECEIVE:123;id:L1;password:key;srcnum:+123;msg:Текст: a;b;id:evil'.encode()
    def test_text_preserved(self):
        e=parse_event(self.raw)
        self.assertEqual(e.text,'Текст: a;b;id:evil');self.assertEqual(e.fields['id'],'L1')
    def test_auth(self):
        e=parse_event(self.raw)
        self.assertTrue(e.authenticated({'L1':'key'}));self.assertFalse(e.authenticated({'L1':'bad'}))
    def test_duplicate_fields(self):
        with self.assertRaises(ValueError):parse_event(b'req:1;id:L1;id:L2;pass:key;')
        with self.assertRaises(ValueError):parse_event(b'req:1;id:L1;pass:key;password:other;')
    def test_ack_after_durable(self):
        e=parse_event(self.raw)
        with self.assertRaises(ValueError):ack(e,False)
        self.assertEqual(ack(e,True),b'RECEIVE 123 OK')
    def test_keepalive_profile(self):
        e=parse_event(b'req:1;id:L1;pass:key;')
        self.assertEqual(ack(e,False),b'reg:1;status:200;')
        self.assertEqual(ack(e,False,0),b'reg:1;status:0;')
    def test_send_fsm(self):
        s=SendSession(7,8,'+123','Привет','key')
        self.assertEqual(s.start(),b'MSG 7 12 '+ 'Привет'.encode()+b'\n')
        self.assertEqual(s.response(b'PASSWORD 7'),b'PASSWORD 7 key\n')
        self.assertEqual(s.response(b'SEND 7'),b'SEND 7 8 +123\n')
        s.response(b'WAIT 7 8');self.assertEqual(s.state,'submitted')
        s.response(b'OK 7 8 21');self.assertEqual((s.state,s.sms_no),('sent','21'))
    def test_wrong_recipient(self):
        s=SendSession(7,8,'+123','a','key');s.start();s.response(b'SEND 7')
        with self.assertRaises(ValueError):s.response(b'OK 7 99')
    def test_timeout_unknown(self):
        s=SendSession(7,8,'+123','a','key');s.start();s.response(b'SEND 7');s.timeout()
        self.assertEqual(s.state,'unknown')
        with self.assertRaises(ValueError):s.start()
    def test_duplicate_sent_ok(self):
        s=SendSession(7,8,'+123','a','key');s.start();s.response(b'SEND 7')
        s.response(b'OK 7 8 21');s.response(b'OK 7 8 21')
        with self.assertRaises(ValueError):s.response(b'OK 7 8 22')
    def test_error_wrong_recipient(self):
        s=SendSession(7,8,'+123','a','key');s.start();s.response(b'SEND 7')
        with self.assertRaises(ValueError):s.response(b'ERROR 7 99 errorstatus:1')
    def test_ussd_interactive(self):
        s=UssdSession(12,'key');self.assertEqual(s.send('*100#'),b'USSD 12 key *100#')
        s.response('USSD 12 Выберите: 1 баланс'.encode());self.assertEqual(s.state,'interactive')
        self.assertEqual(s.send('1'),b'USSD 12 key 1');s.response(b'USSDEXIT 12');self.assertEqual(s.state,'closed')
    def test_ussd_no_blind_retry(self):
        s=UssdSession(12,'key');s.send('*100#');s.timeout()
        with self.assertRaises(ValueError):s.send('*100#')
    def test_ussd_wrong_id(self):
        s=UssdSession(12,'key');s.send('*100#')
        with self.assertRaises(ValueError):s.response(b'USSD 13 wrong')

class RemoteTests(unittest.TestCase):
    def test_rc4_known_vector(self):
        self.assertEqual(RC4(b'Key').update(b'Plaintext').hex(),'bbf316e8d940af0ad3')
    def test_rc4_stream_boundaries(self):
        x=RC4(b'Key');self.assertEqual(x.update(b'Plain')+x.update(b'text'),RC4(b'Key').update(b'Plaintext'))
    def test_split_registration_and_tail(self):
        r=Registration({'GW1'});self.assertIsNone(r.feed(b'RADM'))
        self.assertEqual(r.feed(b'IN: GW1\nTAIL'),('GW1',b'TAIL'))
    def test_reject_unknown(self):
        with self.assertRaises(ValueError):Registration({'GW1'}).feed(b'RADMIN: BAD\n')
    def test_reject_shell(self):
        with self.assertRaises(ValueError):Registration({'GW1'}).feed(b'TELNET: GW1\n')
    def test_bound_length(self):
        with self.assertRaises(ValueError):Registration({'GW1'},8).feed(b'x'*9)

class StoreTests(unittest.TestCase):
    def setUp(self):self.s=Store(':memory:')
    def tearDown(self):self.s.close()
    def test_idempotent_job(self):
        a=self.s.submit('a',{'text':'x'});self.assertEqual(a,self.s.submit('a',{'text':'x'}))
        with self.assertRaises(Conflict):self.s.submit('a',{'text':'y'})
    def test_binding_conflict(self):
        self.assertEqual(self.s.reserve('s1','l1'),1)
        with self.assertRaises(Conflict):self.s.reserve('s2','l1')
        with self.assertRaises(Conflict):self.s.reserve('s1','l2',0)
        with self.assertRaises(Conflict):self.s.reserve('s1','l2',1)
    def test_binding_stale_release(self):
        self.s.reserve('s1','l1');v=self.s.release('s1',1);self.s.reserve('s1','l2',v)
        with self.assertRaises(Conflict):self.s.release('s1',1)
    def test_inbound_dedup_no_secret(self):
        e=parse_event(SMSTests.raw)
        self.assertTrue(self.s.accept(e,'boot1'));self.assertFalse(self.s.accept(e,'boot1'))
        self.assertTrue(self.s.accept(e,'boot2'))
        data=self.s.db.execute('SELECT event FROM inbound LIMIT 1').fetchone()[0]
        self.assertNotIn('password',data)
    def test_commit_survives_reopen(self):
        with tempfile.TemporaryDirectory() as tmp:
            p=Path(tmp)/'state.db';s=Store(p);n=s.submit('a',{'text':'x'});s.close()
            s=Store(p);self.assertEqual(n,s.submit('a',{'text':'x'}));s.close()
    def test_independent_connections_conflict(self):
        with tempfile.TemporaryDirectory() as tmp:
            p=Path(tmp)/'state.db';a=Store(p);b=Store(p)
            a.reserve('s1','l1')
            with self.assertRaises(Conflict):b.reserve('s2','l1')
            a.close();b.close()

if __name__=='__main__':unittest.main()
