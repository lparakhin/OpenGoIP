"""Portal session, group boundaries and private voice downloads."""
from pathlib import Path
from tempfile import TemporaryDirectory
from unittest.mock import patch
import wave

from goipcontrol.database import Connection, migrate
from goipcontrol import voice_api
from goipcontrol.voice_store import VoiceStore
from test_foundation import PostgresCase


class VoicePortalTests(PostgresCase):
    path = '/api/v1/lines/line1/voice'
    uid = 'a' * 32

    def setUp(self):
        super().setUp()
        migrate(self.settings)
        self.seed_user()
        self.portal = self.enterContext(self.client())
        self.login(self.portal)
        self.root = Path(self.enterContext(TemporaryDirectory()))
        self.enterContext(patch.object(voice_api, 'RECORDINGS', self.root))
        self.audio = self.root / (self.uid + '.wav')
        self.download_url = self.path + '/' + self.uid
        with Connection(self.settings) as db:
            db.execute("INSERT INTO groups(id,name,created_at) VALUES('a','East',now()::text),('b','West',now()::text)")
            db.execute("INSERT INTO devices(id,name,kind,capacity,group_id,created_at) "
                       "VALUES('gw','Gateway','gateway',2,'a',now()::text)")
            db.execute("INSERT INTO pptp_tunnel_sources(device_id,address) VALUES('gw','10.243.84.15')")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('line1','gw',1,'1'),('line2','gw',2,'2')")
            db.execute("INSERT INTO sims(id,label,group_id,created_at) VALUES('sim1','SIM','b',now()::text)")
            db.execute("""
                INSERT INTO voice_calls(id,line_id,generation,binding_id,binding_generation,sim_id,peer_ip,peer_port,
                                        call_id,caller,called,mode,status,ended_at,deadline,recording)
                VALUES(?,'line1','gen','binding',1,'sim1','10.243.84.15',5060,'private-call','+12345','9011',
                       'record','ended',now(),now(),?)
            """, (self.uid, self.audio.name))

    def test_registration_metadata_and_group_scope(self):
        self.assertEqual(self.portal.get(self.path).json()['registration'], 'unconfigured')
        store = VoiceStore(self.settings, bytes(range(32)))
        account = store.configure('line1', target='9011', mode='record', enabled=True)
        self.assertEqual(self.portal.get(self.path).json()['registration'], 'unregistered')
        self.assertTrue(store.register(account, ('10.243.84.15', 5060), 'reg', 1, 60, 'sip:contact@192.0.2.1'))
        reply = self.portal.get(self.path)
        self.assertEqual(reply.json()['registration'], 'registered')
        self.assertEqual(reply.json()['sip_over_pptp'], '10.243.84.1:5060')
        for secret in (account.username, account.password, self.audio.name, 'private-call', '+12345', '10.243.84.15'):
            self.assertNotIn(secret, reply.text)
        self.assertEqual(reply.json()['items'][0]['recording_id'], self.uid)
        viewer = self.seed_user('viewer', 'viewer')
        with self.client() as client:
            self.assertEqual(client.get(self.path).status_code, 401)
            self.login(client, 'viewer')
            self.assertEqual(client.get(self.path).status_code, 404)
            with Connection(self.settings) as db:
                db.execute("INSERT INTO group_memberships(group_id,user_id) VALUES('a',?)", (viewer,))
                self.assertEqual(client.get(self.path).json()['items'], [])
                db.execute("INSERT INTO group_memberships(group_id,user_id) VALUES('b',?)", (viewer,))
            item, = client.get(self.path).json()['items']
            self.assertTrue(item['recorded'])
            self.assertNotIn('recording_id', item)
            self.assertEqual(client.get(self.download_url).status_code, 403)

    def test_download_checks_file_and_call(self):
        self.assertEqual(self.portal.get(self.download_url).status_code, 404)
        with wave.open(str(self.audio), 'wb') as audio:
            audio.setparams((2, 2, 8000, 0, 'NONE', 'PCM'))
            audio.writeframes(bytes(640))
        reply = self.portal.get(self.download_url)
        self.assertEqual(reply.status_code, 200)
        self.assertEqual(reply.content, self.audio.read_bytes())
        self.assertEqual(reply.headers['content-type'], 'audio/wav')
        self.assertIn('no-store', reply.headers['cache-control'])
        self.assertEqual(self.portal.get(self.download_url.replace('line1', 'line2')).status_code, 404)
        target = self.audio.rename(self.root / 'other.wav')
        self.audio.symlink_to(target)
        self.assertEqual(self.portal.get(self.download_url).status_code, 404)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT count(*) AS n FROM audit WHERE action='voice.download'").fetchone()['n'], 1)
            db.execute("UPDATE voice_calls SET status='failed'")
        self.assertNotIn('recording_id', self.portal.get(self.path).json()['items'][0])
        self.assertEqual(self.portal.get(self.download_url).status_code, 404)
