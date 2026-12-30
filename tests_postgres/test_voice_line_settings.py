"""Upgrade, tunnel-only profile response and authenticated line policy lifecycle."""
from pathlib import Path
from tempfile import TemporaryDirectory
from unittest.mock import patch
from uuid import uuid4

from fastapi.testclient import TestClient
from pydantic import SecretStr

from goipcontrol import device_identity, provision_listener, voice_prompts
from goipcontrol.database import CURRENT_VERSION, Connection, migrate
from goipcontrol.postgres_backup import pause_restored_access
from goipcontrol.voice_store import VoiceStore
from test_device_setup import ADDRESS, SOURCE, fixture
from test_foundation import PostgresCase


PEER = '10.243.84.15'


class VoiceProvisionTests(PostgresCase):
    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr('a4' * 32)
        self.settings.server_ipv4 = ADDRESS
        self.key = bytes.fromhex('a4' * 32)
        migrate(self.settings)
        self.seed_user()
        self.admin = self.enterContext(self.client())
        self.headers = self.login(self.admin)
        self.prompts = Path(self.enterContext(TemporaryDirectory()))
        self.demo = self.prompts / 'voice-demo.wav'
        self.demo.write_bytes(Path('deploy/native/voice-demo.wav').read_bytes())
        self.demo.chmod(0o600)
        self.enterContext(patch.object(voice_prompts, 'PROMPTS', self.prompts))
        self.enterContext(patch.object(voice_prompts, 'VOICE_UNIT', self.demo))
        self.listener = provision_listener.create_app(self.settings, '0.0.0.0/0')

    def post(self, url, body, idem=None, *, patch=False):
        return self.admin.request('PATCH' if patch else 'POST', url, json=body,
                                  headers={**self.headers, 'Idempotency-Key': idem or uuid4().hex})

    def create(self, *, sip=True, count=4, only=False):
        body = fixture(capacity=count, profile='goip1-ghsfvt' if count == 1 else 'goip-gst')
        body['setup']['provision'].update(sip=sip, gateway_defaults=not only)
        body['setup'].update(sms=None, sim=None, radmin=None)
        result = self.post('/api/v1/devices', body)
        self.assertEqual(result.status_code, 200, result.text)
        self.device = result.json()['id']
        self.setup = f'/api/v1/devices/{self.device}/setup'
        with Connection(self.settings) as db:
            db.execute("INSERT INTO pptp_tunnel_sources(device_id,address) VALUES(?,?)", (self.device, PEER))
            self.lines = [l['id'] for l in db.execute('SELECT id FROM lines WHERE device_id=? ORDER BY ordinal',
                                                     (self.device,)).fetchall()]
        self.voice = '/api/v1/lines/' + self.lines[0] + '/voice'

    def fetch(self, source=PEER, status=200):
        setup = self.admin.get(self.setup).json()['setup']
        path = setup['provision_url'] + 'FIXTURE123.cfg'
        with TestClient(self.listener, client=(source, 40000)) as gateway:
            reply = gateway.get(path)
            self.assertEqual(reply.status_code, status)
            if status == 200:
                return {k: v.strip('"') for k, v in (line.split('=', 1) for line in reply.text.splitlines())}

    def policy(self):
        return self.admin.get(self.voice).json()['policy']

    def body(self, **changes):
        policy = self.policy()
        return {**{k: policy[k] for k in ('revision','enabled','mode','max_seconds','prompt','actions')}, **changes}

    def test_auto_profile_then_enable_one_modem_and_keep_registration(self):
        self.create()
        self.assertTrue(self.admin.get(self.setup).json()['setup']['provision_url'].startswith('http://10.243.84.1:3977/'))
        legacy = self.fetch(SOURCE)
        self.assertIn('L1_SMS_CLI_PASSWD', legacy)
        self.assertNotIn('SIP_CONTACT6_PASSWD', legacy)
        self.assertIsNone(self.policy()['provisioned_at'])
        self.fetch('10.243.84.16', 404)
        cfg = self.fetch()
        self.assertEqual(self.fetch(), cfg)
        self.assertEqual(len({cfg[f'SIP_CONTACT{n}_PASSWD'] for n in range(6,10)}), 4)
        self.assertEqual(cfg['L1_DISABLE_IN'], '1')
        self.assertEqual(cfg['SIP_CONTACT6_PROXY'], '10.243.84.1:5060')
        store = VoiceStore(self.settings, self.key)
        account = store.credential(cfg['SIP_CONTACT6_LOGIN'], PEER)
        self.assertEqual(account.password, cfg['SIP_CONTACT6_PASSWD'])
        self.assertTrue(store.register(account, (PEER,5060), 'reg', 1, 180, 'sip:gw@host'))
        self.assertIsNone(store.begin(account, (PEER,5060), 'no-call', None, account.target))
        initial = self.admin.get(self.voice)
        self.assertEqual(initial.json()['registration'], 'registered')
        self.assertFalse(initial.json()['inbound_enabled'])
        self.assertEqual(initial.json()['policy']['sim_status'], 'unassigned')
        self.assertNotIn(account.password, initial.text)
        self.assertNotIn(account.username, initial.text)
        self.assertTrue(self.policy()['provisioned_at'])
        body = self.body(enabled=True)
        self.assertEqual(body['mode'], 'ivr')
        self.assertEqual(body['actions']['1'], 'record')
        response = self.post(self.voice, body, 'on')
        self.assertEqual(response.status_code, 200, response.text)
        self.assertEqual(self.post(self.voice, body, 'on').json(), response.json())
        self.assertEqual(self.post(self.voice, {**body, 'enabled': False}, 'on').status_code, 409)
        self.assertEqual(self.post(self.voice, body).status_code, 409)
        self.assertIsNone(self.policy()['provisioned_at'])
        cfg2 = self.fetch()
        self.assertEqual(cfg2['L1_DISABLE_IN'], '0')
        self.assertEqual(cfg2['L1_FW_NUM_TO_VOIP'], account.target)
        self.assertEqual(cfg2['SIP_CONTACT6_PASSWD'], account.password)
        self.assertEqual(cfg2['L2_DISABLE_IN'], '1')
        self.assertEqual(cfg2['L1_SMS_CLI_PASSWD'], legacy['L1_SMS_CLI_PASSWD'])
        stamp = self.policy()['provisioned_at']
        self.assertEqual(self.post(self.voice, self.body(mode='record', actions={}, max_seconds=75)).status_code, 200)
        self.assertEqual(self.policy()['provisioned_at'], stamp)
        self.assertEqual(self.admin.get(self.voice).json()['registration'], 'registered')
        self.assertEqual(store.credential(account.username, PEER).mode, 'record')
        self.assertEqual(self.post(self.voice, self.body(enabled=False)).status_code, 200)
        self.assertFalse(self.admin.get(self.voice).json()['inbound_enabled'])
        self.assertEqual(self.fetch()['L1_DISABLE_IN'], '1')
        with Connection(self.settings) as db:
            for table in ('audit','idempotency'):
                self.assertNotIn(account.password, repr(db.execute(f'SELECT * FROM {table}').fetchall()))

    def test_sip_only_and_restore_are_fail_closed(self):
        self.create(only=True, count=1)
        self.fetch(SOURCE, 404)
        cfg = self.fetch()
        self.assertEqual(cfg['SIP_REGISTRAR'], '10.243.84.1:5060')
        self.assertNotIn('SMB_SVR', cfg)
        with Connection(self.settings) as db, db.write_transaction():
            pause_restored_access(db, CURRENT_VERSION)
            state = db.execute('SELECT token_id,sip FROM device_setup').fetchone()
            self.assertEqual(state, {'token_id': None, 'sip': False})
            self.assertIsNone(db.execute('SELECT provisioned_at FROM voice_accounts').fetchone()['provisioned_at'])

    def test_existing_profile_opt_in_expansion_and_revocation(self):
        self.create(sip=False, count=2)
        self.assertNotIn('SIP_CONTACT6_LOGIN', self.fetch())
        manual = VoiceStore(self.settings, self.key).configure(self.lines[0], target='204', enabled=True, mode='record')
        provision = dict(profile='goip-gst', refresh_seconds=60, source_ip=SOURCE, services=[], gateway_defaults=True)
        body = {'serial': 'FIXTURE123', 'provision': provision}
        self.assertEqual(self.post(self.setup, body, patch=True).status_code, 200)
        self.assertFalse(self.policy()['sip_provision'])
        provision['sip'] = True
        self.assertEqual(self.post(self.setup, body, patch=True).status_code, 200)
        cfg = self.fetch()
        self.assertEqual(cfg['L1_FW_NUM_TO_VOIP'], '204')
        self.assertEqual(cfg['SIP_CONTACT6_PASSWD'], manual.password)
        del provision['sip']
        self.assertEqual(self.post(self.setup, body, patch=True).status_code, 200)
        self.assertTrue(self.policy()['sip_provision'])
        with Connection(self.settings) as db, db.write_transaction():
            device = db.execute('SELECT * FROM devices WHERE id=?', (self.device,)).fetchone()
            device_identity.save_ports(db, device, '2026-02-01T10:00:00Z', 4, 'xml', self.key)
        new = self.fetch()
        self.assertEqual(new['SIP_CONTACT6_PASSWD'], manual.password)
        self.assertEqual(new['SIP_CONTACT7_PASSWD'], cfg['SIP_CONTACT7_PASSWD'])
        store = VoiceStore(self.settings, self.key)
        standby = store.credential(new['SIP_CONTACT9_LOGIN'], PEER)
        self.assertTrue(store.register(standby, (PEER, 5060), 'reg', 1, 180, 'sip:gw@host'))
        self.assertIn('SIP_CONTACT9_PASSWD', new)
        self.assertEqual(new['L4_DISABLE_IN'], '1')
        self.assertEqual(self.post(self.setup, {'serial':'FIXTURE123', 'provision':None}, patch=True).status_code, 200)
        self.assertFalse(self.policy()['sip_provision'])
        self.assertIsNone(self.policy()['provisioned_at'])
        self.assertIsNone(store.credential(new['SIP_CONTACT9_LOGIN'], PEER))
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT 1 FROM voice_registrations').fetchone())

    def test_admin_wav_and_policy_validation(self):
        self.create()
        path = self.voice + '/prompts'
        content = self.demo.read_bytes()
        wav = {'Content-Type':'audio/wav','Idempotency-Key':'new-prompt'}
        self.assertEqual(self.admin.post(path, content=content, headers=wav).status_code, 403)
        self.assertEqual(self.post(path, {}).status_code, 415)
        self.assertEqual(self.admin.post(path, headers={**wav, **self.headers}, content=b'bad').status_code, 422)
        self.assertEqual(self.admin.post(path, headers={**wav, **self.headers},
                                         content=b'x'*(voice_prompts.MAX_BYTES + 1)).status_code, 413)
        uploaded = self.admin.post(path, headers={**wav, **self.headers}, content=content)
        self.assertEqual(uploaded.status_code, 200, uploaded.text)
        name = uploaded.json()['prompt']
        self.assertIn(name, self.policy()['prompts'])
        preview = self.admin.get(path + '/' + name)
        self.assertEqual(preview.status_code, 200)
        self.assertEqual(preview.headers['content-type'], 'audio/wav')
        self.assertEqual(preview.content, (self.prompts / name).read_bytes())
        self.assertEqual(self.admin.get(path + '/unknown.wav').status_code, 404)
        for changes in (dict(actions={}), dict(actions={'1':'dial'}), dict(prompt='../unsafe.wav'),
                        dict(max_seconds=8), dict(enabled='yes'), dict(mode='record')):
            body = self.body(**{'enabled':True, **changes})
            self.assertEqual(self.post(self.voice, body).status_code, 422)
        self.assertEqual(self.post(self.voice, self.body(enabled=True, prompt=name)).status_code, 200)
        self.assertEqual(self.policy()['prompt'], name)
        self.seed_user('viewer', 'viewer')
        with self.client() as client:
            headers = self.login(client, 'viewer')
            self.assertNotIn('policy', client.get(self.voice).json())
            self.assertEqual(client.get(path + '/' + name).status_code, 403)
            self.assertEqual(client.post(path, content=content, headers={**headers, **wav}).status_code, 403)
            self.assertEqual(client.post(self.voice, json=self.body(), headers={**headers, 'Idempotency-Key':'v'}).status_code, 403)

    def test_delete_unused_upload_across_lines_and_reclaim_quota(self):
        self.create()
        path = self.voice + '/prompts/'
        other = '/api/v1/lines/' + self.lines[1] + '/voice/prompts/'
        content = self.demo.read_bytes()
        name = voice_prompts.upload(content)
        headers = {**self.headers, 'Idempotency-Key': 'remove'}
        self.assertEqual(self.admin.delete(path + name, headers=self.headers).status_code, 400)
        self.assertEqual(self.admin.delete(path + name, headers={'Idempotency-Key':'no-csrf'}).status_code, 403)
        self.assertEqual(self.admin.delete(path + self.demo.name, headers=headers).status_code, 422)
        self.seed_user('viewer', 'viewer')
        with self.client() as client:
            viewer = self.login(client, 'viewer')
            self.assertEqual(client.delete(path + name, headers={**viewer, 'Idempotency-Key':'v'}).status_code, 403)
        self.assertEqual(self.post(self.voice, self.body(enabled=True, prompt=name)).status_code, 200)
        self.assertEqual(self.admin.delete(other + name, headers=headers).status_code, 409)
        with patch.object(voice_prompts, 'VOICE_UNIT', self.prompts / 'offline'):
            self.assertEqual(self.post(self.voice, self.body(enabled=False)).status_code, 200)
        self.assertFalse(self.policy()['enabled'])
        self.assertEqual(self.admin.delete(other + name, headers=headers).status_code, 409)
        self.assertTrue((self.prompts / name).is_file())
        self.assertEqual(self.post(self.voice, self.body(prompt=self.demo.name)).status_code, 200)
        with patch.object(voice_prompts, 'MAX_FILES', 2):
            new = content[:-2] + bytes([content[-2] ^ 1, content[-1]])
            def upload():
                return self.admin.post(path[:-1], headers={**self.headers, 'Content-Type':'audio/wav',
                                                           'Idempotency-Key':uuid4().hex}, content=new)
            self.assertEqual(upload().status_code, 409)
            self.assertEqual(self.admin.delete(other + name, headers=headers).json(), {'deleted': name})
            self.assertEqual(self.admin.get(path + name).status_code, 404)
            self.assertEqual(self.post(self.voice, self.body(enabled=False, prompt=name)).status_code, 422)
            self.assertEqual(upload().status_code, 200)
        # A retry cannot delete a new copy of the same WAV uploaded later.
        self.assertEqual(voice_prompts.upload(content), name)
        self.assertEqual(self.admin.delete(other + name, headers=headers).json(), {'deleted': name})
        self.assertIn(name, self.policy()['prompts'])
        self.assertTrue(self.demo.is_file())

    def test_incoming_call_only_blocks_its_own_policy_and_tunnel_is_required(self):
        self.create()
        self.assertEqual(self.post(self.voice, self.body(enabled=True)).status_code, 200)
        with Connection(self.settings) as db, db.write_transaction():
            db.execute("""
                INSERT INTO voice_calls(id,line_id,generation,binding_id,binding_generation,sim_id,peer_ip,
                                        peer_port,call_id,called,mode,deadline)
                SELECT 'live',line_id,generation,'bind',1,'sim',?::inet,5060,'test',target,mode,
                       clock_timestamp()+interval '2 minutes' FROM voice_accounts WHERE line_id=?
            """, (PEER, self.lines[0]))
        self.assertEqual(self.post(self.voice, self.body(enabled=False)).status_code, 409)
        self.assertTrue(self.policy()['enabled'])
        self.voice = '/api/v1/lines/' + self.lines[1] + '/voice'
        self.assertEqual(self.post(self.voice, self.body(max_seconds=100)).status_code, 200)
        with Connection(self.settings) as db, db.write_transaction():
            db.execute('DELETE FROM pptp_tunnel_sources WHERE device_id=?', (self.device,))
        self.assertEqual(self.post(self.voice, self.body(enabled=True)).status_code, 422)
        self.assertFalse(self.policy()['enabled'])
        self.assertEqual(self.policy()['max_seconds'], 100)

    def test_bank_or_missing_service_cannot_publish_sip(self):
        bank = fixture(kind='simbank', capacity=32, profile='smbt32')
        bank['setup']['provision']['sip'] = True
        self.assertEqual(self.post('/api/v1/devices', bank).status_code, 422)
        gateway = fixture()
        gateway['setup']['provision']['sip'] = True
        with patch.object(voice_prompts, 'installed', return_value=False):
            self.assertEqual(self.post('/api/v1/devices', gateway).status_code, 409)
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT 1 FROM voice_accounts').fetchone())


class VoiceProfileUpgradeTests(PostgresCase):
    def test_published_url_and_manual_account_do_not_opt_in_on_upgrade(self):
        migrate(self.settings, target=132)
        token = uuid4().hex
        with Connection(self.settings) as db, db.write_transaction():
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gw','Gateway','gateway',1,now()::text)")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('line','gw',1,'1')")
            db.execute("""
                INSERT INTO device_setup(device_id,server_ip,radmin,sms,sim,profile,refresh_seconds,token_id,last_download)
                VALUES('gw',?,true,false,false,'goip1-ghsfvt',300,?,now())
            """, (ADDRESS, token))
            db.execute("""
                INSERT INTO voice_accounts(line_id,username,generation,ciphertext,enabled,target,mode,max_seconds)
                VALUES('line','existing','gen',?,true,'2001','record',60)
            """, (b'opaque',))
        migrate(self.settings)
        with Connection(self.settings) as db:
            device = db.execute('SELECT token_id,sip,radmin,last_download IS NOT NULL AS fetched FROM device_setup').fetchone()
            self.assertEqual(device, dict(token_id=token, sip=False, radmin=True, fetched=True))
            account = db.execute('SELECT enabled,target,ciphertext,provisioned_at FROM voice_accounts').fetchone()
            self.assertEqual(account, dict(enabled=True, target='2001', ciphertext=b'opaque', provisioned_at=None))
