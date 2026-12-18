"""Only synthetic cards and local pipes. No contact with a carrier."""
from contextlib import contextmanager
import subprocess
import sys
from unittest.mock import patch
from uuid import uuid4

from goipcontrol import vowifi_worker as worker
from goipcontrol.app import create_app
from goipcontrol.database import Connection, migrate
from goipcontrol.vowifi_cards import CardChannel, Interrupted, SoftwareCard, verify_profile
from tests.test_softsim import AUTH_COMMAND, AKA_WITH_KC
from test_foundation import PostgresCase
from test_sim_control import SimFixture
import test_softsim_integration as soft


class Upgrade(PostgresCase):
    def test_from_63(self):
        migrate(self.settings, target=63)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertFalse(list(db.execute('SELECT * FROM vowifi_lines')))


class Lines(SimFixture):
    def setUp(self):
        super().setUp()
        self.settings = self.settings.model_copy(update={'softsim_wrapping_key': soft.WRAPPING})
        self.app = create_app(self.settings)
        self.http = self.client()
        self.addCleanup(self.http.close)
        self.csrf = self.login(self.http)
        self.ident = self.post('vowifi-lines', {'action': 'create', 'name': 'WiFi one'})['id']

    def page(self):
        response = self.http.get('/api/v1/vowifi-lines')
        self.assertEqual(response.status_code, 200, response.text)
        return response.json()

    def action(self, action, status=200, **extra):
        generation = self.page()['items'][0]['generation']
        return self.post('vowifi-lines', dict(action=action, id=self.ident, generation=generation, **extra),
                         status=status)

    def test_bank_exclusivity_and_permissions(self):
        self.assertEqual(self.page()['cards'][0]['kind'], 'dbl_sim_bank')
        self.action('assign', sim_id=self.sim_id)
        inventory = self.http.get('/api/v1/sims').json()['items']
        self.assertFalse(next(r for r in inventory if r['id'] == self.sim_id)['assignment_available'])
        self.action('register', status=409)
        self.post('bindings', {'sim_id': self.sim_id, 'line_id': self.line}, status=409)
        self.action('release')
        self.post('bindings', {'sim_id': self.sim_id, 'line_id': self.line}, status=202)
        self.action('assign', sim_id=self.sim_id, status=409)
        self.action('delete')
        self.seed_user('viewer', 'viewer')
        with self.client() as viewer:
            headers = self.login(viewer, 'viewer')
            self.assertEqual(viewer.get('/api/v1/vowifi-lines').status_code, 403)
            self.assertEqual(viewer.post('/api/v1/vowifi-lines', json={'action': 'create', 'name': 'x'},
                                         headers={**headers, 'Idempotency-Key': uuid4().hex}).status_code, 403)

    def start(self):
        self.payload = soft.SoftSimTests.payload(self)
        sim = self.post('software-sims', self.payload)['id']
        soft.SoftSimTests.activate(self, sim)
        self.action('assign', sim_id=sim)
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.action('register')
            line = worker.claim(db, ['software_sim'])
            self.assertIsNone(worker.claim(db, ['software_sim']))
        card = CardChannel(SoftwareCard(self.settings, line))
        return worker.Registration(self.settings, line, card)

    def test_registration(self):
        s = self.start()
        self.assertNotIn(self.payload['imsi'], str(self.page()))
        s.step('ATR')
        self.assertRaises(Interrupted, s.step, 'APDU 00d600000100')
        self.assertEqual(s.step('APDU 00a4040407a000000087100200'), '6126')
        self.assertTrue(s.step('APDU 00c0000026').endswith('9000'))
        auth = 'APDU ' + AUTH_COMMAND.hex() + '00'
        self.assertRaises(Interrupted, s.step, auth)
        fields = [self.payload['imsi'], self.payload['iccid'], '2', 'epdg.epc.mnc001.mcc001.pub.3gppnetwork.org']
        self.assertFalse(verify_profile(s.line['card'], fields[:-1] + ['other.example']))
        s.step('PROFILE ' + ' '.join(fields))
        s.step('AKA')
        reply = s.step(auth)
        if reply == '6135':
            reply = s.step('APDU 00c0000035')
        self.assertEqual(reply, AKA_WITH_KC.hex() + '9000')
        self.assertRaises(Interrupted, s.step, auth)
        s.step('IMS')
        self.assertEqual(self.page()['items'][0]['state'], 'registering')
        s.step('REGISTERED')
        self.assertEqual(self.page()['items'][0]['state'], 'registered')
        self.action('release', status=409)
        self.action('disconnect')
        self.assertRaises(Interrupted, s.heartbeat, True)
        worker.finish(self.settings, s.line, 'unknown', 'test')
        self.assertEqual(self.page()['items'][0]['state'], 'idle')
        self.action('release')

    def test_expired_session_is_never_replayed(self):
        s = self.start()
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET lease_until=clock_timestamp()-interval '1 second'")
            self.assertEqual(self.page()['items'][0]['state'], 'unknown')
            self.assertIsNone(worker.claim(db, ['software_sim']))
        self.assertRaises(Interrupted, s.heartbeat, True)
        self.assertEqual(self.page()['items'][0]['state'], 'unknown')

    def test_device_identity_request_stops_the_worker(self):
        registration = self.start()

        @contextmanager
        def fake_client():
            # Use two real pipes and wait for each worker response before the next event.
            program = """
import sys
for event in ('ATR', 'PROFILE ' + sys.stdin.readline().strip(), 'AKA'):
    print(event, flush=True)
    if not input():
        sys.exit(1)
print('DEVICE_ID_REQUIRED', flush=True)
"""
            with subprocess.Popen([sys.executable, '-I', '-c', program], stdin=subprocess.PIPE,
                                  stdout=subprocess.PIPE, bufsize=0) as child:
                child.stdin.write((self.payload['imsi'] + ' ' + self.payload['iccid'] +
                                   ' 2 epdg.epc.mnc001.mcc001.pub.3gppnetwork.org\n').encode())
                yield child

        with patch.object(worker, 'client', fake_client):
            worker.run(self.settings, registration.line, None, None)
        line = self.page()['items'][0]
        self.assertEqual(line['state'], 'failed')
        self.assertIn('device identity', line['reason'])
        self.action('release')

    def test_idempotency_stale_and_mutual_exclusion(self):
        headers = {**self.csrf, 'Idempotency-Key': 'same-request'}
        body = {'id': self.ident, 'generation': 1, 'action': 'assign', 'sim_id': self.sim_id}
        for _ in range(2):
            self.assertEqual(self.http.post('/api/v1/vowifi-lines', headers=headers, json=body).status_code, 200)
        self.post('vowifi-lines', body, status=409)
        self.assertEqual(self.page()['items'][0]['generation'], 2)
        second = self.post('vowifi-lines', {'action': 'create', 'name': 'Z other'})['id']
        self.post('vowifi-lines', dict(body, id=second), status=409)
        self.action('release')
        self.assertEqual(self.page()['items'][1]['state'], 'idle')

    def test_change_between_queue_and_claim(self):
        sim = self.post('software-sims', soft.SoftSimTests.payload(self))['id']
        soft.SoftSimTests.activate(self, sim)
        self.action('assign', sim_id=sim)
        with Connection(self.settings) as db:
            worker.claim(db, ['software_sim'])
            self.action('register')
            db.execute('UPDATE softsim_profiles SET revision=revision+1 WHERE sim_id=?', (sim,))
            self.assertIsNone(worker.claim(db, ['software_sim']))
        self.assertEqual(self.page()['items'][0]['state'], 'failed')

    def test_restore_does_not_restart_the_client(self):
        from goipcontrol.postgres_backup import pause_restored_access
        s = self.start()
        with Connection(self.settings) as db, db.write_transaction():
            pause_restored_access(db, 64)
        self.csrf = self.login(self.http)
        self.assertRaises(Interrupted, s.heartbeat, True)
        self.assertFalse(self.page()['workers'])
        self.assertEqual(self.page()['items'][0]['state'], 'unknown')
