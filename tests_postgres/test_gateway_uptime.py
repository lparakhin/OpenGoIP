import asyncio
from datetime import UTC, datetime, timedelta
from uuid import uuid4

from fastapi.testclient import TestClient
from pydantic import SecretStr

from goipcontrol import gateway_uptime as uptime
from goipcontrol.app import create_app
from goipcontrol.database import Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcontrol.gateway_listener import RadminConnections
from goipcontrol.native_remote_web import NativeBroker
from goipcontrol.postgres_backup import pause_restored_access
from test_foundation import PostgresCase
import test_native_remote_web
from test_remote_lab import response


class UptimeTests(PostgresCase):
    key = b'synthetic-radmin-key'
    wrapping = bytes.fromhex('ab' * 32)
    login_data = {'enabled': True, 'username': 'user', 'password': 'fixture-web-login'}
    device_exchange = test_native_remote_web.NativeRemoteWebTests.device_exchange
    write = test_native_remote_web.NativeRemoteWebTests.write

    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr(self.wrapping.hex())
        self.settings.server_ipv4 = '192.0.2.20'
        migrate(self.settings, target=79)
        self.seed_user()
        self.portal = self.enterContext(TestClient(create_app(self.settings), base_url='https://192.0.2.20'))
        migrate(self.settings)
        self.csrf = self.login(self.portal)
        self.device = self.write('devices', {'name': 'Fixture', 'kind': 'gateway', 'capacity': 1,
                                             'firmware': 'GHSFVT-1.1-68-9', 'serial': 'GOIP-TEST'})['id']
        self.path = 'devices/' + self.device
        self.config = self.path + '/uptime'
        self.credential = {'protocol': 'radmin', 'line': 0, 'wire_id': 'synthetic-device', 'secret': self.key.decode()}
        self.write(self.path + '/registration', self.credential)
        with Connection(self.settings) as db:
            self.generation = db.execute('SELECT generation FROM gateway_credentials').fetchone()['generation']
        self.identity = self.device, self.generation

    def report(self):
        result = self.portal.get('/api/v1/' + self.path)
        self.assertEqual(result.status_code, 200, result.text)
        self.assertNotIn(self.login_data['password'], result.text)
        self.assertNotIn('ciphertext', result.text)
        return result.json()['uptime']

    def test_baseline_jitter_reconnect_reboot_and_gap(self):
        at = datetime.now(UTC) - timedelta(hours=4)
        def record(offset, seconds):
            with Connection(self.settings) as db, db.write_transaction():
                uptime.observe(db, self.generation, at + timedelta(seconds=offset), seconds)
            return self.report()
        baseline = record(0, 7190)
        self.assertFalse(baseline['fresh'])
        self.assertFalse(baseline['history'])
        self.assertEqual(record(239, 7432)['boot_at'], baseline['boot_at'])
        self.assertEqual(record(239, 5)['seconds'], 7432)
        self.assertEqual(record(232, 3)['seconds'], 7432)
        sample = record(360, 42)
        self.assertEqual(sample['history'][0]['basis'], 'drop')
        self.assertEqual(sample['history'][0]['interval_seconds'], 7508)
        self.assertEqual(record(480, 161)['history'], sample['history'])
        gap = record(14400, 600)
        self.assertTrue(gap['fresh'])
        self.assertEqual([e['basis'] for e in gap['history']], ['gap', 'drop'])
        self.assertEqual(self.portal.get('/api/v1/devices').json()['items'][0]['uptime'], gap)
        self.write(self.path + '/registration', dict(self.credential, secret='changed'))
        self.assertIsNone(self.report()['seconds'])

    def test_bounded_history_survives_disable(self):
        self.write(self.config, self.login_data)
        now = datetime.now(UTC)
        with Connection(self.settings) as db, db.write_transaction():
            for i in range(34):
                uptime.observe(db, self.generation, now - timedelta(hours=2*(33-i)), 100-i)
        self.write(self.config, {'enabled': False})
        report = self.report()
        self.assertFalse(report['enabled'])
        self.assertEqual(len(report['history']), 32)
        self.assertEqual([e['seconds'] for e in report['history']], list(range(67, 99)))

    def test_config_lease_revocation_and_restored_database(self):
        self.write(self.config, self.login_data)
        self.assertTrue(self.report()['enabled'])
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_credentials SET radmin_connection_id='fixture'")
            row = db.execute('SELECT ciphertext FROM gateway_uptime').fetchone()
            self.assertNotIn(b'fixture-web-login', row['ciphertext'])
        self.write('remotes', {'device_id': self.device}, status=202)
        ident = self.portal.get('/api/v1/remotes').json()['items'][0]['id']
        self.write('remotes/' + ident + '/lease', {'ttl_seconds': 300})
        self.assertIsNone(uptime.claim(self.settings, self.identity))
        with Connection(self.settings) as db:
            db.execute("UPDATE remote_lab_leases SET state='revoked'")
        claim = uptime.claim(self.settings, self.identity)
        self.assertIsNotNone(claim)
        self.assertIsNone(uptime.claim(self.settings, self.identity))
        self.write(self.config, {'enabled': False})
        uptime.finish(self.settings, claim, 'ok', 10)
        state = self.report()
        self.assertFalse(state['enabled'])
        self.assertIsNone(state['seconds'])
        self.write(self.config, self.login_data)
        with Connection(self.settings) as db, db.write_transaction():
            pause_restored_access(db, 80)
            self.assertIsNone(db.execute('SELECT ciphertext FROM gateway_uptime').fetchone()['ciphertext'])

    def test_scope_and_idempotency(self):
        self.write(self.config, dict(self.login_data, username='not:valid'), status=422)
        self.write(self.config, dict(self.login_data, password='a\nb'), status=422)
        self.write(self.config, dict(self.login_data, url='http://elsewhere.test/'), status=422)
        headers = {**self.csrf, 'Idempotency-Key': uuid4().hex}
        for data, status in ((self.login_data, 200), (self.login_data, 200), ({'enabled': False}, 409)):
            result = self.portal.post('/api/v1/' + self.config, json=data, headers=headers)
            self.assertEqual(result.status_code, status, result.text)
        self.seed_user('viewer', 'viewer')
        with self.client() as viewer:
            headers = {**self.login(viewer, 'viewer'), 'Idempotency-Key': uuid4().hex}
            self.assertEqual(viewer.post('/api/v1/' + self.config, json=self.login_data,
                                         headers=headers).status_code, 403)

    def test_status_get_and_credential_rejection(self):
        async def exercise():
            broker = NativeBroker()
            listener = RadminConnections(self.settings, self.wrapping, DeviceNetworks('127.0.0.0/8'), broker)
            async with await asyncio.start_server(listener.handle, '127.0.0.1', 0) as server:
                async def fetch(reply):
                    peer = asyncio.create_task(self.device_exchange(server.sockets[0].getsockname(), reply))
                    async with broker.waiting:
                        await broker.waiting.wait_for(lambda: self.device in broker.idle)
                    await uptime.poll(self.settings, self.wrapping, broker, self.identity)
                    head, body = await peer
                    self.assertTrue(head.startswith(b'GET /default/en_US/status.html HTTP/1.1'))
                    self.assertIn(b'authorization: Basic dXNlcjpmaXh0dXJlLXdlYi1sb2dpbg==', head)
                    self.assertNotIn(b'cookie:', head.lower())
                    self.assertEqual(body, b'')
                self.write(self.config, self.login_data)
                await fetch(response(b'<script>var uptime_s="234.67";</script>'))
                self.assertEqual(self.report()['seconds'], 234)
                self.assertFalse(uptime.due(self.settings, [self.generation]))
                self.write(self.config, self.login_data)
                await fetch(response(status=b'401 Unauthorized'))
                report = self.report()
                self.assertEqual(report['result'], 'denied')
                self.assertEqual(report['seconds'], 234)
                with Connection(self.settings) as db:
                    db.execute("UPDATE gateway_uptime SET checked_at=clock_timestamp()-interval '1 hour'")
                self.assertFalse(uptime.due(self.settings, [self.generation]))
                await broker.close()
        asyncio.run(asyncio.wait_for(exercise(), 12))

    def test_parser(self):
        self.assertEqual(uptime.parse(b'var uptime_s="0.05";'), 0)
        for data in (b'var uptime_s="$(UPTIME)";', b'var uptime_s="-2";', b'var uptime_s="12";'*2,
                     b'var uptime_s="9999999999";', b'var uptime_s="";', b'00:19:42', b"var uptime_s='500\";"):
            self.assertIsNone(uptime.parse(data))
        page = b'var uptime_s="25";<tr><td>SN(Serial Number):</td><td>WrongUnit</td></tr>'
        self.assertEqual(uptime.measurement({'serial': 'GOIP-TEST'}, 200, page), ('identity_changed', None))
