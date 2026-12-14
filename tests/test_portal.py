from pathlib import Path
import http.client
import json
import sqlite3
import tempfile
import threading
import unittest
from portal.db import initialize,connect,add_user,password_hash,password_verify
from portal.api import dispatch,APIError
from portal.http import Server
from tools.backup import backup

class PortalTests(unittest.TestCase):
    def setUp(self):
        self.tmp=tempfile.TemporaryDirectory();self.path=Path(self.tmp.name)/'portal.db';initialize(self.path);self.db=connect(self.path)
        self.admin={'id':add_user(self.db,'admin','Test-Portal-2026!'),'username':'admin','role':'admin'}
        self.viewer={'id':add_user(self.db,'viewer','Test-Viewer-2026!','viewer'),'username':'viewer','role':'viewer'}
        self.n=0
    def tearDown(self):self.db.close();self.tmp.cleanup()
    def post(self,kind,body,user=None,key=None):
        self.n+=1;return dispatch(self.db,user or self.admin,'POST','/api/v1/'+kind,body,idem=key or str(self.n))
    def get(self,kind,user=None):return dispatch(self.db,user or self.admin,'GET','/api/v1/'+kind)
    def gateway(self):
        ident=self.post('devices',{'name':'Lab GoIP','kind':'gateway','capacity':4})['id']
        line=self.db.execute('SELECT id FROM lines WHERE device_id=?',(ident,)).fetchone()['id'];return ident,line
    def test_device_creates_lines(self):
        ident,line=self.gateway();self.assertEqual(self.db.execute('SELECT count(*) FROM lines').fetchone()[0],4)
        self.assertEqual(self.get('devices/'+ident)['transport_state'],'unknown')
    def test_bank_slots(self):
        self.post('devices',{'name':'Bank','kind':'simbank','capacity':32})
        self.assertEqual(self.db.execute('SELECT count(*) FROM slots').fetchone()[0],32)
    def test_invalid_capacity_rolls_back(self):
        with self.assertRaises(APIError):self.post('devices',{'name':'bad','kind':'gateway','capacity':1000})
        self.assertEqual(self.db.execute('SELECT count(*) FROM devices').fetchone()[0],0)
    def test_idempotency_replay(self):
        body={'name':'GW','kind':'gateway','capacity':2}
        a=self.post('devices',body,key='same');b=self.post('devices',body,key='same');self.assertEqual(a,b)
        with self.assertRaises(APIError):self.post('devices',{**body,'name':'other'},key='same')
    def test_viewer_cannot_modify(self):
        with self.assertRaises(APIError):self.post('groups',{'name':'a'},self.viewer)
    def test_binding_unique_and_observed_unknown(self):
        _,line=self.gateway();sim=self.post('sims',{'label':'SIM1'})['id'];sim2=self.post('sims',{'label':'SIM2'})['id']
        binding=self.post('bindings',{'sim_id':sim,'line_id':line})['id']
        self.assertEqual(self.get('bindings/'+binding)['observed_state'],'unknown')
        with self.assertRaises(APIError):self.post('bindings',{'sim_id':sim2,'line_id':line})
    def test_release_generation_and_reservation(self):
        _,line=self.gateway()
        self.assertTrue(self.get('lines/'+line)['assignment_available'])
        sim=self.post('sims',{'label':'SIM'})['id'];b=self.post('bindings',{'sim_id':sim,'line_id':line})['id']
        self.assertFalse(self.get('lines/'+line)['assignment_available'])
        self.assertFalse(self.get('sims/'+sim)['assignment_available'])
        with self.assertRaises(APIError):self.post('bindings/'+b+'/actions',{'action':'release','expected_generation':0})
        self.post('bindings/'+b+'/actions',{'action':'release','expected_generation':1})
        self.assertEqual(self.get('bindings/'+b)['desired_state'],'release_requested')
        self.assertEqual([item['id'] for item in self.get('lines')['items'] if not item['assignment_available']], [line])
        sim2=self.post('sims',{'label':'SIM2'})['id']
        self.assertEqual([item['id'] for item in self.get('sims')['items'] if item['assignment_available']], [sim2])
        with self.assertRaises(APIError):self.post('bindings',{'sim_id':sim2,'line_id':line})
    def test_sms_waits_not_sent(self):
        _,line=self.gateway();a=self.post('messages',{'line_id':line,'recipient':'+123456','text':'Привет'})
        self.assertEqual(self.get('messages/'+a['id'])['status'],'waiting_adapter')
        self.assertEqual(self.get('messages/'+a['id'])['delivery_state'],'unknown')
    def test_viewer_message_redaction(self):
        _,line=self.gateway();a=self.post('messages',{'line_id':line,'recipient':'+123456','text':'secret message'})
        self.assertNotIn('secret message',json.dumps(self.get('messages',self.viewer)))
        self.assertNotIn('secret message',json.dumps(self.get('messages/'+a['id'],self.viewer)))
    def test_cancel_job_updates_message(self):
        _,line=self.gateway();a=self.post('messages',{'line_id':line,'recipient':'+123456','text':'x'})
        self.post('jobs/'+a['job_id']+'/actions',{'action':'cancel'})
        self.assertEqual(self.get('messages/'+a['id'])['status'],'cancelled')
    def test_ussd_line_serialization(self):
        _,line=self.gateway();self.post('ussd',{'line_id':line,'command':'*100#'})
        with self.assertRaises(APIError):self.post('ussd',{'line_id':line,'command':'*101#'})
    def test_config_redacted(self):
        d,_=self.gateway();a=self.post('configs',{'name':'cfg','device_id':d,'text':'SIP_PASS="SECRET"\nHOST="192.0.2.1"'})
        value=self.get('configs/'+a['id'])['redacted_text'];self.assertNotIn('SECRET',value);self.assertIn('192.0.2.1',value)
    def test_schedule_disabled(self):
        a=self.post('schedules',{'name':'work','timezone':'Europe/Moscow'})
        self.assertEqual(self.get('schedules/'+a['id'])['enabled'],0)
    def test_invalid_timezone(self):
        with self.assertRaises(APIError):self.post('schedules',{'name':'a','timezone':'invalid/zone'})
    def test_webhook_not_executed(self):
        a=self.post('webhooks',{'name':'events','url':'https://example.com/events'})
        self.assertEqual(self.get('webhooks/'+a['id'])['enabled'],0)
    def test_user_hash_not_exposed(self):
        self.assertNotIn('password',json.dumps(self.get('users')))
        self.assertNotIn('password',json.dumps(self.get('users/'+self.admin['id'])))
    def test_audit_immutable(self):
        self.post('groups',{'name':'g'})
        with self.assertRaises(sqlite3.IntegrityError):self.db.execute('DELETE FROM audit')
    def test_export_no_credentials_or_messages(self):
        value=self.get('export');self.assertNotIn('users',value['data']);self.assertNotIn('messages',value['data'])
    def test_sql_path_rejected(self):
        with self.assertRaises(APIError):self.get('devices;DROP TABLE users')
        self.assertEqual(len(self.get('users')['items']),2)
    def test_password_hash(self):
        record=password_hash('Example-Portal-2026!');self.assertTrue(password_verify('Example-Portal-2026!',record));self.assertFalse(password_verify('wrong',record))
    def test_two_connections_binding_conflict(self):
        _,line=self.gateway();a=self.post('sims',{'label':'A'})['id'];b=self.post('sims',{'label':'B'})['id']
        self.post('bindings',{'sim_id':a,'line_id':line});other=connect(self.path)
        try:
            with self.assertRaises(APIError):dispatch(other,self.admin,'POST','/api/v1/bindings',{'sim_id':b,'line_id':line},idem='external')
        finally:other.close()

class HTTPTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.tmp=tempfile.TemporaryDirectory();cls.path=Path(cls.tmp.name)/'api.db';initialize(cls.path)
        db=connect(cls.path);add_user(db,'qa','Portal-Test-2026!');db.close()
        cls.server=Server(('127.0.0.1',0),cls.path);cls.thread=threading.Thread(target=cls.server.serve_forever,daemon=True);cls.thread.start()
    @classmethod
    def tearDownClass(cls):cls.server.shutdown();cls.server.server_close();cls.thread.join();cls.tmp.cleanup()
    def request(self,method,path,body=None,headers=None):
        conn=http.client.HTTPConnection('127.0.0.1',self.server.server_port)
        conn.request(method,path,None if body is None else json.dumps(body),{'Content-Type':'application/json',**(headers or {})})
        r=conn.getresponse();raw=r.read();response_headers=dict(r.getheaders())
        response_headers['cookies']=r.headers.get_all('Set-Cookie', [])
        result=(r.status,response_headers,raw);conn.close();return result
    def login(self):
        status,h,b=self.request('POST','/api/v1/login',{'username':'qa','password':'Portal-Test-2026!'})
        self.assertEqual(status,200)
        cookie, = [value.split(';')[0] for value in h['cookies'] if value.startswith('goip_session=')]
        self.assertTrue(any(value.startswith('goip_known_browser=') for value in h['cookies']))
        return {'Cookie':cookie,'X-CSRF-Token':json.loads(b)['csrf'],'Idempotency-Key':'test-http'}
    def test_unauthorized(self):self.assertEqual(self.request('GET','/api/v1/devices')[0],401)
    def test_login_and_csrf(self):
        h=self.login();status,_,body=self.request('POST','/api/v1/groups',{'name':'HTTP group'},h);self.assertEqual(status,200)
        h.pop('X-CSRF-Token');self.assertEqual(self.request('POST','/api/v1/groups',{'name':'bad'},h)[0],403)
    def test_origin(self):
        h=self.login();h['Origin']='https://evil.invalid'
        self.assertEqual(self.request('POST','/api/v1/groups',{'name':'bad'},h)[0],403)
    def test_static_csp(self):
        status,h,b=self.request('GET','/');self.assertEqual(status,200);self.assertIn('Content-Security-Policy',h);self.assertIn(b'GoIP Control',b)
    def test_logout_revokes(self):
        h=self.login();self.assertEqual(self.request('POST','/api/v1/logout',{},h)[0],200)
        self.assertEqual(self.request('GET','/api/v1/me',headers=h)[0],401)

class BackupTests(unittest.TestCase):
    def test_backup_live_database(self):
        with tempfile.TemporaryDirectory() as tmp:
            source=Path(tmp)/'source.db';destination=Path(tmp)/'backup.db';initialize(source)
            db=connect(source);add_user(db,'backup-user','Backup-Test-2026!')
            backup(source,destination)
            copied=connect(destination)
            self.assertEqual(copied.execute('SELECT username FROM users').fetchone()[0],'backup-user')
            self.assertEqual(copied.execute('PRAGMA integrity_check').fetchone()[0],'ok')
            db.close();copied.close()
    def test_backup_no_overwrite(self):
        with tempfile.TemporaryDirectory() as tmp:
            source=Path(tmp)/'source.db';destination=Path(tmp)/'existing.db';initialize(source);destination.write_bytes(b'KEEP')
            with self.assertRaises(ValueError):backup(source,destination)
            self.assertEqual(destination.read_bytes(),b'KEEP')

if __name__=='__main__':unittest.main()
