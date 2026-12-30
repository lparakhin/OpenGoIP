"""Loopback device pages only. No external gateway or SIM Bank."""
import asyncio
from pathlib import Path
from datetime import datetime, timedelta, timezone
from unittest.mock import AsyncMock, patch
from uuid import uuid4

from fastapi.testclient import TestClient
from pydantic import SecretStr

from goipcore.gateway_resources import Sample
from goipcontrol import gateway_uptime, simtest, simtest_worker as worker, system_logs
from goipcontrol.app import create_app
from goipcontrol.database import Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcontrol.gateway_listener import RadminConnections
from goipcontrol.native_remote_web import NativeBroker
from goipcontrol.postgres_backup import pause_restored_access
from test_foundation import PostgresCase
import test_native_remote_web
from test_remote_lab import response


GATEWAY = (b'<tr><td>SN(Serial Number):</td><td>GOIP-TEST</td></tr>'
           b'<tr><td>Firmware Version:&nbsp;</td><td>GHSFVT-1.1-68-2</td></tr>')
BANK = (b'<tr><td>Serial Number</td><td>SMB-TEST</td></tr>'
        b'<tr><td>Firmware Version</td><td>SMBT32-1.01-4-10</td></tr>')
OFF = (b'<form action="simtest.html" method="post"><input type="checkbox" name="test_cnsim" >'
       b'<input type="submit"></form>')
ON = OFF.replace(b'name="test_cnsim"', b'name="test_cnsim" checked')


class MonitorLoginUpgradeTests(PostgresCase):
    def test_existing_simtest_login_is_preserved(self):
        migrate(self.settings, target=91)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gw','gw','gateway',1,now()::text)")
            db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,generation,nonce,ciphertext) "
                       "VALUES('gw','radmin',0,'gw','registration',repeat('1',12)::bytea,'placeholder')")
            db.execute("INSERT INTO gateway_uptime(generation,nonce,ciphertext) "
                       "VALUES('registration',repeat('2',12)::bytea,'uptime-login')")
            db.execute("INSERT INTO device_simtest(generation,serial,firmware,nonce,ciphertext,automatic) "
                       "VALUES('registration','gw','GHSFVT-1.1-68-2',repeat('3',12)::bytea,'simtest-login',true)")
            before = db.execute('SELECT * FROM device_simtest').fetchone()
            migrate(self.settings)
            self.assertEqual(db.execute('SELECT * FROM device_simtest').fetchone(),
                             dict(before, activate_until=None, blocked_reason=None, blocked_slot=None,
                                  bank_seal_nonce=None, bank_status_due_at=None))
            self.assertFalse(simtest.reports(db, ['gw'])['gw']['uses_uptime'])


    def test_existing_bank_refreshes_once_on_upgrade_and_preserves_a_rejected_login(self):
        migrate(self.settings, target=102)
        with Connection(self.settings) as db:
            for device, result in [('first', 'ok'), ('second', 'denied')]:
                db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES(?,?,'simbank',32,now()::text)",
                           (device, device))
                db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,generation,nonce,ciphertext) "
                           "VALUES(?,'radmin',0,?,?,repeat('1',12)::bytea,'placeholder')", (device,device,device))
                db.execute("INSERT INTO device_simtest(generation,serial,firmware,nonce,ciphertext) "
                           "VALUES(?,?,'SMBT32-1.01-4-10',repeat('2',12)::bytea,'placeholder')", (device,device))
                db.execute("INSERT INTO bank_status_reads(generation,login_nonce,result) VALUES(?,repeat('2',12)::bytea,?)",
                           (device, result))
            migrate(self.settings)
            self.assertEqual([r['generation'] for r in db.execute(
                "SELECT generation FROM bank_status_reads WHERE changed_at IS NOT NULL")], ['first'])
            self.assertFalse(db.execute('SELECT 1 FROM bank_gateway_events').fetchall())


class SimtestTests(PostgresCase):
    key = b'synthetic-radmin-key'
    wrapping = bytes.fromhex('ab' * 32)
    login_data = {'automatic': False, 'username': 'admin', 'password': 'fixture-web-login'}
    device_exchange = test_native_remote_web.NativeRemoteWebTests.device_exchange
    write = test_native_remote_web.NativeRemoteWebTests.write

    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr(self.wrapping.hex())
        self.settings.server_ipv4 = '192.0.2.20'
        migrate(self.settings, target=89)
        self.seed_user()
        self.portal = self.enterContext(TestClient(create_app(self.settings), base_url='https://192.0.2.20'))
        migrate(self.settings)
        self.csrf = self.login(self.portal)
        self.gw = self.add('gateway', 1, 'GOIP-TEST', 'GHSFVT-1.1-68-2', 'synthetic-device')
        self.bank = self.add('simbank', 32, 'SMB-TEST', 'SMBT32-1.01-4-10', 'smb-fixture')

    def add(self, kind, capacity, serial, firmware, wire):
        ident = self.write('devices', {'name': serial, 'kind': kind, 'capacity': capacity,
                                       'firmware': firmware, 'serial': serial})['id']
        self.write(f'devices/{ident}/registration',
                   {'protocol': 'radmin', 'line': 0, 'wire_id': wire, 'secret': self.key.decode()})
        with Connection(self.settings) as db:
            row = db.execute("UPDATE gateway_credentials SET radmin_connection_id='fixture' "
                             'WHERE device_id=? RETURNING generation', (ident,)).fetchone()
        return ident, row['generation']

    def report(self, identity):
        result = self.portal.get('/api/v1/devices/' + identity[0])
        self.assertEqual(result.status_code, 200, result.text)
        self.assertNotIn('fixture-web-login', result.text)
        self.assertNotIn('ciphertext', result.text)
        return result.json()['simtest']

    def config(self, identity, body, status=200):
        self.write('devices/' + identity[0] + '/simtest', body, status=status)

    def advance(self, identity):
        with Connection(self.settings) as db:
            db.execute("UPDATE device_simtest SET due_at=clock_timestamp(),off_at=off_at-interval '6 seconds' "
                       'WHERE generation=?', (identity[1],))

    def test_current_gateway_can_reconcile_an_older_separate_simtest_login(self):
        from cryptography.hazmat.primitives.ciphers.aead import AESGCM
        from goipcontrol import device_identity

        self.config(self.gw, dict(self.login_data, automatic=True))
        current = 'GHSFVT-1.1-68-11-OGIP005'
        fields = dict(serial='GOIP-TEST', firmware=current, reported_capacity=1, capacity_source='html')
        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET firmware=?,profile_id=NULL WHERE id=?", (current, self.gw[0]))
            before = db.execute('SELECT nonce FROM device_simtest WHERE generation=?', (self.gw[1],)).fetchone()
            device_identity.save(db, self.gw[0], datetime.now(timezone.utc), fields, key=self.wrapping)
            row = db.execute('SELECT * FROM device_simtest WHERE generation=?', (self.gw[1],)).fetchone()
            self.assertNotEqual(row['nonce'], before['nonce'])
            self.assertEqual(row['firmware'], current)
            self.assertFalse(row['automatic'])
            self.assertEqual(AESGCM(self.wrapping).decrypt(row['nonce'], row['ciphertext'], simtest.aad(row)),
                             b'admin:fixture-web-login')
        self.assertTrue(self.report(self.gw)['supported'])

    def test_gateway_link_rotates_once_and_stops_with_uptime(self):
        path = f'devices/{self.gw[0]}/uptime'
        login = {'enabled': True, 'username': 'user', 'password': 'fixture-web-login'}
        auto = {'enabled': True, 'simtest_automatic': True}
        self.write(path, auto, status=409)
        self.write(path, dict(auto, simtest_automatic='false'), status=422)
        self.write(path, dict(auto, password='partial'), status=422)
        self.write(path, dict(login, simtest_automatic=False))
        self.assertFalse(self.report(self.gw)['enabled'])
        with Connection(self.settings) as db:
            before = db.execute('SELECT * FROM gateway_uptime').fetchone()
        self.write(path, auto)
        self.assertTrue(self.report(self.gw)['automatic'])
        self.assertTrue(self.report(self.gw)['uses_uptime'])
        self.config(self.bank, {'automatic': True}, 409)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT * FROM gateway_uptime').fetchone(), before)
            self.assertIsNone(db.execute('SELECT ciphertext FROM device_simtest').fetchone()['ciphertext'])
        old = worker.claim(self.settings, self.gw)
        self.assertEqual(old['uptime_ciphertext'], before['ciphertext'])
        self.write(path, dict(login, password='new-login'))
        self.assertFalse(worker.reserve(self.settings, old, False))
        worker.finish(self.settings, old, 'ok', True, 600)
        self.assertIsNone(self.report(self.gw)['active'])
        new = worker.claim(self.settings, self.gw)
        self.assertNotEqual(new['nonce'], old['nonce'])
        self.assertNotEqual(new['uptime_ciphertext'], old['uptime_ciphertext'])
        self.write(path, dict(auto, simtest_automatic=False))
        self.assertFalse(worker.reserve(self.settings, new, True))
        state = self.report(self.gw)
        self.assertTrue(state['enabled'])
        self.assertFalse(state['automatic'])
        self.config(self.gw, {'enabled': False})
        self.assertFalse(self.report(self.gw)['enabled'])
        self.config(self.gw, {'automatic': False})
        self.assertTrue(self.report(self.gw)['uses_uptime'])
        self.write(path, {'enabled': False})
        self.assertFalse(self.report(self.gw)['enabled'])
        self.assertIsNone(worker.claim(self.settings, self.gw))
        self.config(self.gw, {'automatic': True}, 409)
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT ciphertext FROM gateway_uptime').fetchone()['ciphertext'])
            self.assertNotIn('new-login', str(db.execute('SELECT * FROM audit').fetchall()))
            self.assertNotIn('new-login', str(db.execute('SELECT * FROM idempotency').fetchall()))

    def test_gateway_combined_save_is_atomic_and_scoped(self):
        path = f'devices/{self.gw[0]}/uptime'
        data = {'enabled': True, 'username': 'user', 'password': 'fixture-web-login', 'simtest_automatic': True}
        self.config(self.gw, self.login_data)
        self.config(self.bank, self.login_data)
        with Connection(self.settings) as db:
            db.execute("UPDATE device_simtest SET serial='changed' WHERE generation=?", (self.gw[1],))
            self.write(path, data, status=409)
            self.assertIsNone(db.execute('SELECT * FROM gateway_uptime').fetchone())
            db.execute("UPDATE device_simtest SET serial='GOIP-TEST' WHERE generation=?", (self.gw[1],))
        headers = {**self.csrf, 'Idempotency-Key': uuid4().hex}
        self.seed_user('viewer', 'viewer')
        with self.client() as viewer:
            other = {**self.login(viewer, 'viewer'), 'Idempotency-Key': uuid4().hex}
            self.assertEqual(viewer.post('/api/v1/' + path, json=data, headers=other).status_code, 403)
        for body, status in ((data, 200), (data, 200), (dict(data, simtest_automatic=False), 409)):
            response = self.portal.post('/api/v1/' + path, json=body, headers=headers)
            self.assertEqual(response.status_code, status, response.text)
        self.assertTrue(self.report(self.gw)['uses_uptime'])
        self.assertTrue(self.report(self.gw)['automatic'])
        self.assertFalse(self.report(self.bank)['uses_uptime'])
        self.assertFalse(self.report(self.bank)['automatic'])
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_credentials SET generation='other' WHERE device_id=?", (self.gw[0],))
        self.assertFalse(self.report(self.gw)['enabled'])
        self.assertTrue(self.report(self.bank)['enabled'])

    def test_verified_checked_gateway_page_also_reports_uptime(self):
        self.write(f'devices/{self.gw[0]}/uptime',
                   {'enabled': True, 'username': 'user', 'password': 'fixture-web-login', 'simtest_automatic': True})
        page = (b'<html><head><script src="/script/dynamic.js?4"></script>'
                b'<script>var uptime_s="608.98"; if(uptime_s!="") uptime_s=parseInt(uptime_s);</script></head>'
                b'<body><table><tr><td><table>' + GATEWAY.replace(b'-68-2<', b'-68-2   \n<') +
                b'</table></td></tr></table><div class="title2">SIMTEST</div>' +
                ON.replace(b'<input type="submit">', '开启国内SIM卡测试（30分钟后或重启后，本功能失效）'
                           '<input type="submit" value="提交">'.encode()) + b'</body></html>')

        async def exercise():
            broker = NativeBroker()
            listener = RadminConnections(self.settings, self.wrapping, DeviceNetworks('127.0.0.0/8'), broker)
            async with await asyncio.start_server(listener.handle, '127.0.0.1', 0) as server:
                async def read(payload):
                    self.advance(self.gw)
                    peer = asyncio.create_task(self.device_exchange(server.sockets[0].getsockname(), response(payload)))
                    async with broker.waiting:
                        await broker.waiting.wait_for(lambda: self.gw[0] in broker.idle)
                    await worker.poll(self.settings, self.wrapping, broker, self.gw)
                    head, body = await peer
                    self.assertTrue(head.startswith(b'GET /default/en_US/simtest.html HTTP/1.1'))
                    self.assertIn(b'authorization: Basic dXNlcjpmaXh0dXJlLXdlYi1sb2dpbg==', head)
                    self.assertEqual(body, b'')
                await read(page)
                self.assertTrue(self.report(self.gw)['active'])
                self.assertIsNone(self.report(self.gw)['attempted_at'])
                self.assertIsNone(self.report(self.gw)['estimated_end'])
                self.assertFalse(gateway_uptime.due(self.settings, [self.gw[1]]))
                with Connection(self.settings) as db:
                    before = db.execute('SELECT * FROM gateway_uptime').fetchone()
                    self.assertEqual(before['uptime_seconds'], 608)
                    db.execute("UPDATE gateway_uptime SET checked_at=clock_timestamp()-interval '10 minutes'")
                    await read(GATEWAY+ON)
                    self.assertTrue(gateway_uptime.due(self.settings, [self.gw[1]]))
                    await read(page.replace(b'GOIP-TEST', b'WRONG-UNIT'))
                    self.assertEqual(self.report(self.gw)['result'], 'identity_changed')
                    self.assertEqual(db.execute('SELECT observed_at FROM gateway_uptime').fetchone()['observed_at'],
                                     before['observed_at'])
                await broker.close()
        asyncio.run(asyncio.wait_for(exercise(), 15))

    def test_bank_form_and_expiry_do_not_renew_a_running_test(self):
        # The hidden warning is part of the template, even with no blocked slots.
        banner = '<span id="prompt" style="display:none">本设备禁止使用中国SIM卡</span>'.encode()
        flags = b'<script>var forbidList = {s1_forbid:0,s32_forbid:1};</script>'
        self.assertFalse(simtest.parse(banner + OFF + flags))
        self.assertTrue(simtest.parse(banner + ON + flags))
        self.config(self.bank, dict(self.login_data, automatic=True))
        since = datetime.now(timezone.utc)
        self.assertEqual(worker.next_read('simbank', None, since), 60)
        self.assertEqual(worker.next_read('simbank', since, since + timedelta(minutes=30)), 60)
        self.assertEqual(worker.next_read('gateway', since, since + timedelta(minutes=30)), 15)
        for offset, delay in ((-40, 15), (-7, 7), (0, 15), (10, 15), (60, 60)):
            self.assertEqual(worker.next_read('simbank', since, since + timedelta(seconds=7200+offset)), delay)
        with Connection(self.settings) as db:
            db.execute("UPDATE device_simtest SET active=true,observed_at=clock_timestamp(),"
                       "since_at=clock_timestamp()-interval '2 hours' WHERE generation=?", (self.bank[1],))
        end = self.report(self.bank)['estimated_end']
        check = worker.claim(self.settings, self.bank)
        self.assertFalse(worker.finish(self.settings, check, 'ok', True))
        self.assertEqual(self.report(self.bank)['estimated_end'], end)
        self.assertIsNone(self.report(self.bank)['attempted_at'])

    def test_scoped_login_upgrade_and_revocation(self):
        for identity in self.gw, self.bank:
            state = self.report(identity)
            self.assertTrue(state['supported'])
            self.assertFalse(state['enabled'] or state['automatic'])
        self.config(self.bank, {'automatic': True}, 409)
        self.config(self.gw, dict(self.login_data, url='https://invalid'), 422)
        self.config(self.gw, dict(self.login_data, password='oops\n'), 422)
        self.config(self.gw, dict(self.login_data, automatic='false'), 422)
        self.config(self.gw, self.login_data)
        self.assertFalse(self.report(self.gw)['automatic'])
        self.config(self.gw, {'automatic': True})
        self.assertTrue(self.report(self.gw)['automatic'])
        self.assertFalse(self.report(self.bank)['enabled'])
        with Connection(self.settings) as db:
            self.assertNotIn(b'fixture-web-login',db.execute('SELECT ciphertext FROM device_simtest').fetchone()['ciphertext'])
            db.execute("UPDATE gateway_credentials SET generation='other' WHERE device_id=?", (self.gw[0],))
        self.assertFalse(self.report(self.gw)['enabled'])
        self.config(self.bank, self.login_data)
        with Connection(self.settings) as db, db.write_transaction():
            pause_restored_access(db, 90)
            self.assertFalse(db.execute('SELECT 1 FROM device_simtest').fetchone())

    def test_read_only_and_fences(self):
        self.config(self.bank, self.login_data)
        for _ in range(2):
            self.advance(self.bank)
            check = worker.claim(self.settings, self.bank)
            self.assertIsNone(worker.claim(self.settings, self.bank))
            self.assertFalse(worker.finish(self.settings, check, 'ok', False))
            self.assertFalse(worker.reserve(self.settings, check, True))
        self.config(self.bank, {'automatic': True})
        self.advance(self.bank)
        check = worker.claim(self.settings, self.bank)
        self.assertFalse(worker.finish(self.settings, check, 'ok', False))
        self.advance(self.bank)
        check = worker.claim(self.settings, self.bank)
        self.assertTrue(worker.finish(self.settings, check, 'ok', False))
        self.config(self.bank, {'automatic': False})
        self.assertFalse(worker.reserve(self.settings, check, True))
        self.config(self.bank, {'enabled': False})
        worker.finish(self.settings, check, 'ok', True)
        self.assertFalse(self.report(self.bank)['enabled'])

    def test_permissions_and_idempotency(self):
        path = f'/api/v1/devices/{self.gw[0]}/simtest'
        headers = {**self.csrf, 'Idempotency-Key': uuid4().hex}
        for data, status in ((self.login_data, 200), (self.login_data, 200), ({'enabled': False}, 409)):
            result = self.portal.post(path, json=data, headers=headers)
            self.assertEqual(result.status_code, status, result.text)
        self.seed_user('viewer', 'viewer')
        with self.client() as viewer:
            headers = {**self.login(viewer, 'viewer'), 'Idempotency-Key': uuid4().hex}
            self.assertEqual(viewer.post(path, json=self.login_data, headers=headers).status_code, 403)

    def test_invalid_or_unavailable_is_not_off(self):
        for page in [b'', b'<html>Login</html>', ON+OFF, OFF[:-7], OFF.replace(b'checkbox', b'hidden'),
                     OFF.replace(b'test_cnsim', b'other'), OFF.replace(b' >', b' disabled>')]:
            with self.assertRaises(ValueError):
                simtest.parse(page)
        self.assertTrue(simtest.parse(ON))
        self.assertFalse(simtest.parse(OFF))
        with self.assertRaises(worker.CheckError):
            worker.verify_identity({'serial':'other','firmware':'GHSFVT-1.1-68-2','kind':'gateway'}, GATEWAY)
        self.config(self.gw, dict(self.login_data, automatic=True))
        check = worker.claim(self.settings, self.gw)
        worker.finish(self.settings, check, 'denied')
        self.advance(self.gw)
        self.assertFalse(worker.due(self.settings, [self.gw[1]]))
        self.assertIsNone(self.report(self.gw)['active'])

    def test_monitor_only_and_policy_change_before_dispatch(self):
        self.config(self.bank, self.login_data)

        def observe_off():
            self.advance(self.bank)
            check = worker.claim(self.settings, self.bank)
            return check, worker.finish(self.settings, check, 'ok', False)

        for _ in range(2):
            check, ready = observe_off()
            self.assertFalse(ready)
            self.assertFalse(worker.reserve(self.settings, check, True))
        self.config(self.bank, {'automatic': True})
        first, ready = observe_off()
        self.assertFalse(ready)
        self.assertFalse(worker.reserve(self.settings, first, True))
        self.config(self.bank, {'automatic': False})
        self.assertFalse(observe_off()[1])
        self.config(self.bank, {'automatic': True})
        self.assertFalse(observe_off()[1])
        second, ready = observe_off()
        self.assertTrue(ready)
        self.config(self.bank, {'automatic': False})
        self.assertFalse(worker.reserve(self.settings, second, True))
        self.config(self.bank, {'automatic': True})
        self.assertFalse(worker.reserve(self.settings, second, True))
        self.assertFalse(observe_off()[1])
        self.assertIsNone(self.report(self.bank)['attempted_at'])

    def test_check_now_revalidates_form_but_does_not_retry_rejected_login(self):
        self.config(self.gw, self.login_data)
        for error in ('invalid', 'identity_changed', 'denied'):
            check = worker.claim(self.settings, self.gw)
            worker.finish(self.settings, check, error)
            self.advance(self.gw)
            self.assertIsNone(worker.claim(self.settings, self.gw))
            self.config(self.gw, {'check': True}, 409 if error == 'denied' else 200)
        self.assertIsNone(worker.claim(self.settings, self.gw))
        self.config(self.gw, dict(self.login_data, password='updated'))
        self.assertTrue(worker.claim(self.settings, self.gw))

    def test_busy_and_unknown_outcome(self):
        self.config(self.gw, dict(self.login_data, automatic=True))
        def off():
            self.advance(self.gw)
            return worker.finish(self.settings, worker.claim(self.settings, self.gw), 'ok', False)
        self.assertFalse(off())
        with patch.object(worker.device_restart, 'whole_device_busy', return_value=True):
            self.assertFalse(off())
            self.assertEqual(self.report(self.gw)['result'], 'busy')
        self.assertFalse(off())
        self.assertTrue(off())
        with Connection(self.settings) as db:
            check = db.execute('SELECT *,?::text AS id FROM device_simtest', (self.gw[0],)).fetchone()
        self.assertTrue(worker.reserve(self.settings, check, True))
        self.assertFalse(worker.reserve(self.settings, check, True))
        worker.finish(self.settings, check, 'unavailable')
        self.assertEqual(self.report(self.gw)['outcome'],'pending')
        self.assertFalse(off())
        self.assertEqual(self.report(self.gw)['outcome'], 'unconfirmed')
        self.assertFalse(off())
        self.advance(self.gw)
        worker.finish(self.settings, worker.claim(self.settings, self.gw), 'ok', True)
        self.assertEqual(self.report(self.gw)['outcome'], 'unconfirmed')
        self.assertEqual(self.report(self.gw)['restorations'], 0)
        self.config(self.gw, {'automatic': False})
        self.config(self.gw, {'automatic': True})
        self.assertIsNone(self.report(self.gw)['outcome'])
        self.assertFalse(off())

    def test_bank_login_and_periodic_slot_snapshot_during_deferred_activation(self):
        path = '/api/v1/devices/' + self.bank[0]
        self.assertFalse(self.portal.get(path+'/setup').json()['web_login_saved'])
        login = {k:self.login_data[k] for k in ('username','password')}
        self.config(self.bank, login)
        self.assertFalse(self.report(self.bank)['automatic'])
        self.config(self.bank, {'automatic':True})
        self.config(self.bank, dict(login, password='updated'))
        self.assertTrue(self.report(self.bank)['automatic'])
        setup = self.portal.get(path+'/setup')
        self.assertTrue(setup.json()['web_login_saved'])
        self.assertNotIn('updated',setup.text)
        self.config(self.gw, login, 422)
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_credentials SET last_seen=now() WHERE generation=?", (self.bank[1],))
            detail = self.portal.get(path).json()
            self.assertTrue(detail['registration']['radmin'])
            db.execute("UPDATE device_simtest SET result='busy',active=false,observed_at=now()")
            check = gateway_uptime.claim(self.settings, self.bank)
            gateway_uptime.finish(self.settings,check,'ok',{'slots':[]})
            self.assertTrue(self.portal.get(path).json()['bank_read']['fresh'])
            self.assertIsNone(gateway_uptime.claim(self.settings,self.bank))
            db.execute("UPDATE bank_status_reads SET checked_at=now()-interval '61 seconds'")
            check = gateway_uptime.claim(self.settings,self.bank)
            self.assertIsNotNone(check)
            sample = self.portal.get(path).json()['bank_read']
            self.assertEqual(sample['snapshot'],{'slots':[]})
            self.assertFalse(sample['fresh'])
            gateway_uptime.finish(self.settings,check,'unavailable')
            previous = self.portal.get(path).json()['bank_read']
            self.assertEqual(previous['sampled_at'],sample['sampled_at'])
            self.assertEqual(previous['snapshot'],sample['snapshot'])
            db.execute("UPDATE bank_status_reads SET checked_at=now()-interval '61 seconds'")
            check = gateway_uptime.claim(self.settings,self.bank)
            gateway_uptime.finish(self.settings,check,'invalid')
            self.assertIsNone(gateway_uptime.claim(self.settings, self.bank))
            db.execute("UPDATE bank_status_reads SET checked_at=now()-interval '4 minutes'")
            check = gateway_uptime.claim(self.settings, self.bank)
            self.assertIsNotNone(check)
            gateway_uptime.finish(self.settings,check,'denied')
            self.assertIsNone(self.portal.get(path).json()['bank_read']['snapshot'])
            db.execute("UPDATE bank_status_reads SET checked_at=now()-interval '5 minutes'")
            self.config(self.bank,{'check':True})
            self.assertIsNone(gateway_uptime.claim(self.settings,self.bank))
        self.config(self.bank, {'enabled':False})
        self.assertFalse(self.portal.get(path+'/setup').json()['web_login_saved'])

    def test_bank_web_login_only_reveals_one_secret_to_a_live_admin(self):
        path = f'/api/v1/devices/{self.bank[0]}'
        reveal = path+'/registration/reveal'
        target = dict(protocol='web', line=0, field='password')
        self.config(self.bank, dict(self.login_data, username='operator', password='fixture:only'))
        setup = self.portal.get(path+'/setup')
        self.assertEqual(setup.json()['web_username'], 'operator')
        self.assertNotIn('fixture:only', setup.text)
        self.assertNotIn('web_username', self.portal.get(path).json())
        self.assertEqual(self.portal.post(reveal, json=target).status_code, 403)
        self.seed_user('viewer', 'viewer')
        with self.client() as viewer:
            headers = self.login(viewer, 'viewer')
            self.assertEqual(viewer.get(path+'/setup').status_code, 403)
            self.assertEqual(viewer.post(reveal, headers=headers, json=target).status_code, 403)
        for bad in (dict(target, line=1), dict(target, line=False), dict(target, field='encryption_key')):
            self.assertEqual(self.portal.post(reveal, headers=self.csrf, json=bad).status_code, 422)
        result = self.portal.post(reveal, headers=self.csrf, json=target)
        self.assertEqual(result.json(), {'value':'fixture:only'})
        self.assertIn('no-store', result.headers['cache-control'])
        with Connection(self.settings) as db:
            rows = db.execute("SELECT * FROM audit WHERE entity_id=? AND action='device.registration.credential_revealed'",
                              (self.bank[0],)).fetchall()
            self.assertEqual(len(rows), 1)
            self.assertNotIn('fixture:only', str(rows))
            db.execute("UPDATE device_simtest SET firmware='another' WHERE generation=?", (self.bank[1],))
            self.assertNotIn('web_username', self.portal.get(path+'/setup').json())
            self.assertEqual(self.portal.post(reveal, headers=self.csrf, json=target).status_code, 409)
        self.config(self.bank, {'enabled':False})
        self.assertEqual(self.portal.post(reveal, headers=self.csrf, json=target).status_code, 404)

    def test_manual_bank_request_rechecks_after_recent_card_traffic(self):
        def read(active=False):
            self.advance(self.bank)
            check = worker.claim(self.settings, self.bank)
            return check, worker.finish(self.settings, check, 'ok', active)
        self.config(self.bank, self.login_data)
        read()
        self.config(self.bank, {'activate':True})
        self.assertFalse(read()[1])
        with patch.object(worker, 'busy', return_value={'reason':'traffic','slot':1}):
            self.assertFalse(read()[1])
        self.assertTrue(self.report(self.bank)['confirming_off'])
        check, submit = read()
        self.assertTrue(submit)
        with patch.object(worker, 'busy', return_value={'reason':'response','slot':2}):
            self.assertFalse(worker.reserve(self.settings, check, True))
        self.assertTrue(self.report(self.bank)['activation_requested'])
        check, submit = read()
        self.assertTrue(submit)
        self.assertTrue(worker.reserve(self.settings, check, True))
        self.assertFalse(worker.reserve(self.settings, check, True))
        self.assertEqual(self.report(self.bank)['outcome'], 'pending')
        self.assertFalse(read(True)[1])
        self.assertEqual(self.report(self.bank)['outcome'], 'confirmed')

    def test_bank_one_activation_requires_two_reads_and_verified_result(self):
        def read(active=False):
            self.advance(self.bank)
            check = worker.claim(self.settings,self.bank)
            return check,worker.finish(self.settings,check,'ok',active)
        self.config(self.bank,self.login_data)
        self.config(self.gw,{'activate':True},422)
        self.config(self.bank,{'activate':True},409)
        read()
        self.config(self.bank,{'activate':True})
        self.config(self.bank,{'activate':True},409)
        self.assertTrue(self.report(self.bank)['activation_requested'])
        self.assertFalse(read()[1])
        with patch.object(worker.device_restart,'whole_device_busy',return_value={'reason':'identity','slot':17}):
            self.assertFalse(read()[1])
        report = self.report(self.bank)
        self.assertEqual((report['blocked_reason'],report['blocked_slot']),('identity',17))
        self.assertEqual(report['result'],'busy')
        self.assertFalse(read()[1])
        check,submit = read()
        self.assertTrue(submit)
        broker = NativeBroker()
        stream = AsyncMock()
        with patch.object(worker.device_restart,'whole_device_busy',return_value={'reason':'lease','slot':2}), \
                patch.object(broker,'take',new=AsyncMock(return_value=(stream,'localhost'))), \
                patch.object(worker.remote_http,'exchange',new=AsyncMock()) as send:
            asyncio.run(worker.request(self.settings,broker,check,b'fixture',simtest.PAGE,write=True))
            send.assert_not_awaited()
            stream.close.assert_awaited_once()
        self.assertEqual(self.report(self.bank)['result'],'busy')
        self.assertEqual(self.report(self.bank)['blocked_slot'],2)
        self.assertFalse(read()[1])
        check,submit = read()
        self.assertTrue(submit)
        self.assertTrue(worker.reserve(self.settings,check,True))
        self.assertFalse(worker.reserve(self.settings,check,True))
        self.config(self.bank,{'activate':False},409)
        report = self.report(self.bank)
        self.assertFalse(report['activation_requested'])
        self.assertEqual(report['outcome'],'pending')
        self.assertFalse(report['active'])
        self.assertFalse(read(True)[1])
        report = self.report(self.bank)
        self.assertEqual(report['outcome'],'confirmed')
        self.assertFalse(report['automatic'])
        self.assertTrue(report['active'])
        self.assertFalse(read()[1])
        self.assertFalse(read()[1])

    def test_canceled_expired_and_replaced_bank_grants_cannot_submit(self):
        self.config(self.bank,self.login_data)
        def read():
            self.advance(self.bank)
            check = worker.claim(self.settings,self.bank)
            return check,worker.finish(self.settings,check,'ok',False)
        read()
        for reason in ('cancel','expire','login'):
            self.config(self.bank,{'activate':True})
            self.assertFalse(read()[1])
            check,submit = read()
            self.assertTrue(submit)
            if reason == 'expire':
                with Connection(self.settings) as db:
                    db.execute("UPDATE device_simtest SET activate_until=now()-interval '1 second'")
            elif reason == 'cancel':
                self.config(self.bank,{'activate':False})
            else:
                self.config(self.bank,dict(self.login_data,password='rotated'))
            self.assertFalse(worker.reserve(self.settings,check,True))
            self.assertFalse(self.report(self.bank)['activation_requested'])
            self.assertFalse(read()[1])

    def test_automatic_bank_status_compares_once_per_batch_without_identifiers(self):
        async def exercise():
            identity = self.bank
            self.config(identity, self.login_data)
            def due():
                return gateway_uptime.due(self.settings, [identity[1]])
            self.assertFalse(due())
            with Connection(self.settings) as db:
                db.execute("UPDATE device_simtest SET result='ok',active=false,observed_at=now(),checked_at=now()")
                for i in (1,2,3):
                    db.execute("INSERT INTO remote_sim_credentials(device_id,ordinal,role,base_id,wire_id,source_ip,"
                               "transport,data_format,generation,nonce,ciphertext,last_seen) "
                               "VALUES(?,?,1,1,?,'','tcp','',?,?,?,now())",
                               (identity[0],i,100+i,'native'+str(i),bytes(12),b'fixture'))
                    db.execute("INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power,imsi) "
                               "SELECT id,?,'192.0.2.1','connection','present','on',? FROM slots WHERE device_id=? AND ordinal=?",
                               ('native'+str(i),'001010000000001',identity[0],i))
            self.assertTrue(due())
            broker = NativeBroker()
            listener = RadminConnections(self.settings, self.wrapping, DeviceNetworks('127.0.0.0/8'), broker)
            slots = ''.join(f'<l{i}_ol>SIM {i}</l{i}_ol><l{i}_ol>{i%2}</l{i}_ol><s{i}_p>1</s{i}_p>'
                            f'<s{i}_gsm>Y</s{i}_gsm><s{i}_status>RUNNING</s{i}_status>'
                            f'<s{i}_imsi>00101000000000{i}</s{i}_imsi>' for i in range(1,33))
            payload = ('<status>' + slots + '</status>').encode()
            async with await asyncio.start_server(listener.handle, '127.0.0.1', 0) as server:
                peer = asyncio.create_task(self.device_exchange(server.sockets[0].getsockname(),
                                                               response(payload), wire_id=b'smb-fixture'))
                async with broker.waiting:
                    await broker.waiting.wait_for(lambda: identity[0] in broker.idle)
                await gateway_uptime.poll(self.settings, self.wrapping, broker, identity)
                head, body = await peer
                self.assertTrue(head.startswith(b'POST /default/en_US/sim_status.xml HTTP/1.1'))
                self.assertEqual(body,b'type=')
                answer = self.portal.get('/api/v1/devices/' + identity[0])
                self.assertNotIn('00101000000000', answer.text)
                self.assertEqual(answer.json()['bank_slots_online'],3)
                row = answer.json()['bank_read']
                self.assertEqual(row['result'], 'ok')
                data = row['snapshot']['slots']
                self.assertEqual(len(data),32)
                self.assertEqual(data[0]['wire_id'],101)
                self.assertTrue(data[0]['identity'])
                self.assertEqual(data[0]['differences'],[])
                self.assertEqual(data[1]['differences'],['present'])
                self.assertEqual(data[2]['differences'],['identity'])
                self.assertEqual(data[2]['matches'],{'imsi':False,'iccid':None})
                self.assertIsNone(data[31]['api_at'])
                self.assertEqual(data[31]['differences'],[])
                await broker.close()
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_credentials SET radmin_connection_id='new' WHERE generation=?", (identity[1],))
                db.execute("UPDATE simbank_native_slots SET presence=presence,observed_at=now()")
                self.assertFalse(due())
                db.execute("UPDATE simbank_native_slots SET power='unknown'")
                self.assertFalse(due())
                db.execute("UPDATE bank_status_reads SET checked_at=now()-interval '31 seconds',"
                           "changed_at=now()-interval '5 seconds'")
                self.assertEqual(len(due()),1)
                check = gateway_uptime.claim(self.settings,identity)
                self.assertIsNotNone(check)
                self.assertFalse(due())
                gateway_uptime.finish(self.settings,check,'unavailable')
                self.assertFalse(due())
                self.config(identity,{'enabled':False})
                self.assertNotIn('bank_read', self.portal.get('/api/v1/devices/' + identity[0]).json())
        asyncio.run(asyncio.wait_for(exercise(), 15))

    def test_all_slot_fields_follow_the_smbt32_template(self):
        import re
        from goipcontrol import device_status

        template = (Path(__file__).resolve().parents[1] / 'research/firmware_analysis/extracted'
                    / 'smb_app_lzma/share/httpd/default/en_US/sim_status.xml').read_bytes().decode('ascii', 'ignore')
        tags = set(re.findall(r'<([slt])([0-9]+)_([a-z0-9_]+)>', template))
        self.assertEqual(len(tags), 34 * 32)
        values = {f'{prefix}{i}_{name}': f'{i}-{name}' for prefix, i, name in tags}
        xml = '<status>'
        for i in range(1,33):
            xml += f'<l{i}_ol>SIM {i}</l{i}_ol><l{i}_b>&lt;font color="#FF0000">{i}-b&lt;/font></l{i}_b>'
            values.update({f'l{i}_ol':'1', f's{i}_p':'1', f's{i}_gsm':'N', f's{i}_status':'SLEEP'})
        xml += ''.join(f'<{tag}>{value}</{tag}>' for tag,value in values.items()) + '</status>'
        check = {'capacity':32, 'native':{}}
        result, snapshot = device_status.measurement(check, 200, xml.encode())
        self.assertEqual(result, 'ok')
        self.assertEqual(len(snapshot['slots']), 32)
        self.assertEqual({f'{k[0]}{i}{k[1:]}':v for i,rec in check['records'].items()
                          for k,v in rec.items()}, values)
        for tag in ('<s1_imsi>other</s1_imsi>', '<l32_ol>0</l32_ol>', '<s17_num>other</s17_num>'):
            self.assertEqual(device_status.measurement(check, 200, xml.replace('</status>',tag+'</status>').encode()),
                             ('invalid',None))

    def test_gateway_events_link_one_read_to_the_original_slot_only(self):
        from goipcontrol import device_connections, device_status

        path = f'/api/v1/devices/{self.bank[0]}/slot-diagnostics'
        self.config(self.bank, self.login_data)
        with Connection(self.settings) as db:
            db.execute("UPDATE device_simtest SET result='ok',active=false,observed_at=now(),checked_at=now()")
            db.execute("INSERT INTO sims(id,label,slot_id,imsi,created_at) "
                       "SELECT 'sim','card',id,'001010000000001',now()::text FROM slots WHERE device_id=? AND ordinal=17",
                       (self.bank[0],))
            line = db.execute("SELECT id FROM lines WHERE device_id=?", (self.gw[0],)).fetchone()['id']
            db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES('bind','sim',?,now()::text)", (line,))

            def claim():
                db.execute("UPDATE bank_status_reads SET checked_at=now()-interval '31 seconds',"
                           "changed_at=changed_at-interval '4 seconds'")
                check = gateway_uptime.claim(self.settings, self.bank)
                self.assertIsNotNone(check)
                return check

            def finish(check, gsm, imsi='001010000000001'):
                xml = (f'<status><s17_p>1</s17_p><l17_ol>SIM 17</l17_ol><l17_ol>1</l17_ol>'
                       f'<s17_gsm>{gsm}</s17_gsm><s17_imsi>{imsi}</s17_imsi>'
                       '<s17_warning_msg>测试 &amp; check</s17_warning_msg><s17_acd>0</s17_acd></status>')
                reading = device_status.measurement(check, 200, xml.encode('gb18030'))
                self.assertEqual(reading[0], 'ok')
                gateway_uptime.finish(self.settings, check, *reading)

            def remote(reason, role=2):
                device_connections.write(db, 'sim', 'tcp', 'observed', ('192.0.2.1', 1234),
                                         self.gw[0], 1, reason=reason, role=role)

            def report():
                res = self.portal.get(path)
                self.assertEqual(res.status_code, 200, res.text[:180])
                self.assertEqual(res.headers['Cache-Control'], 'no-store')
                return res.json()

            finish(claim(), 'Y')
            remote('module_logout', role=1)
            self.assertEqual(report()['events'], [])
            db.execute("INSERT INTO gateway_sim_observations(line_id,generation,registration,sequence) "
                       "VALUES(?,'sms','registered',1)", (line,))
            db.execute("UPDATE gateway_sim_observations SET registration='registered',sequence=2")
            db.execute("UPDATE gateway_sim_observations SET registration='not_registered',sequence=3")
            remote('module_logout')
            remote('gateway_sim_disconnected')
            self.assertFalse(gateway_uptime.due(self.settings, [self.bank[1]]))
            batch = claim()
            remote('gateway_sim_reconnected')
            finish(batch, 'N')
            data = report()
            self.assertEqual(len(data['slots']), 32)
            self.assertEqual(len(data['slots'][16]['sample']['fields']), 34)
            self.assertEqual([e['reason'] for e in data['events']], [
                'gateway_sim_reconnected', 'gateway_sim_disconnected', 'module_logout',
                'gsm_unregistered', 'gsm_registered'])
            self.assertEqual(data['events'][0]['result'], 'waiting')
            self.assertEqual([e['comparison'] for e in data['events']],
                             ['transport','transport','same','same','superseded'])
            for event in data['events'][1:]:
                self.assertEqual((event['ordinal'],event['gateway'],event['line']), (17, 'GOIP-TEST', 1))
                self.assertEqual(event['result'], 'ok')
                self.assertEqual(event['before']['fields']['s_gsm'], 'Y')
                self.assertEqual(event['after']['fields']['s_gsm'], 'N')
                self.assertTrue(event['after']['identity_match'])
                self.assertEqual(event['after']['fields']['s_warning_msg'], '测试 & check')
                self.assertEqual(event['after']['fields']['s_acd'], '0')
            self.assertNotIn('001010000000001', self.portal.get(path.rsplit('/',1)[0]).text)
            self.assertNotIn('001010000000001', str(db.execute('SELECT * FROM bank_slot_samples').fetchall()))
            remote('module_login')
            finish(claim(), 'Y', '001010000000002')
            conflict = report()['events'][0]
            self.assertEqual(conflict['result'], 'identity_conflict')
            self.assertIsNone(conflict['after'])
            remote('module_logout')
            changed = claim()
            db.execute("UPDATE bindings SET generation=generation+1")
            finish(changed, 'N')
            event = report()['events'][0]
            self.assertEqual(event['result'], 'binding_changed')
            self.assertIsNone(event['before'])
            self.assertIsNone(event['after'])
            remote('gateway_sim_idle_timeout')
            gateway_uptime.finish(self.settings, claim(), 'unavailable')
            self.assertEqual(report()['events'][0]['result'], 'unavailable')
            remote('module_logout')
            finish(claim(), 'Y')
            self.assertEqual(report()['events'][0]['comparison'], 'different')
            remote('module_login')
            db.execute("UPDATE bank_gateway_events SET event_at=now()-interval '6 minutes' WHERE result='waiting'")
            finish(claim(), 'Y')
            self.assertEqual(report()['events'][0]['result'], 'expired')
            self.assertIsNone(report()['events'][0]['after'])
            db.execute("UPDATE bank_slot_samples SET sampled_at=sampled_at-interval '6 minutes'")
            remote('module_logout')
            finish(claim(), 'N')
            self.assertIsNone(report()['events'][0]['before'])
            self.assertFalse(gateway_uptime.due(self.settings, [self.bank[1]]))
            self.seed_user('viewer', 'viewer')
            with self.client() as viewer:
                self.login(viewer, 'viewer')
                self.assertEqual(viewer.get(path).status_code, 403)
            self.config(self.bank, dict(self.login_data, password='updated'))
            self.assertEqual(report(), {'slots': [], 'events': []})

    def test_gst_device_scope_and_pending_port_discovery(self):
        for count, suffix in ((1,'18-1'), (4,'15'), (8,'18'), (16,'19'), (32,'19-clcclog')):
            with self.subTest(count=count):
                firmware = 'GST1610-1.01-70-' + suffix
                unit = self.add('gateway', count, f'Unit{count}', firmware, f'fixture-{count}')
                self.write(f'devices/{unit[0]}/uptime',
                           {'enabled': True, 'username':'admin', 'password':'fixture-web-login'})
                state = self.report(unit)
                self.assertTrue(state['supported'])
                self.assertFalse(state['enabled'])
                self.config(unit, {'automatic': False})
                self.assertTrue(self.report(unit)['uses_uptime'])
                check = worker.claim(self.settings, unit)
                self.assertFalse(worker.finish(self.settings, check, 'ok', False, uptime_seconds=60))
                # A SIMTEST check must not suppress the initial status XML request.
                self.assertTrue(gateway_uptime.claim(self.settings, unit)['base_xml'])
                self.assertFalse(worker.reserve(self.settings, check, True))
        self.config(unit, {'automatic': True})
        with Connection(self.settings) as db:
            db.execute("""
                INSERT INTO gateway_call_history(id,line_id,credential_generation,peer_ip,peer_port,
                    direction,first_at,updated_at)
                SELECT 'last-line',id,'fixture','127.0.0.1',44444,'incoming',now(),now()
                FROM lines WHERE device_id=? AND ordinal=32
            """, (unit[0],))
        for _ in range(2):
            self.advance(unit)
            self.assertFalse(worker.finish(self.settings, worker.claim(self.settings, unit), 'ok', False))
        self.assertEqual(self.report(unit)['result'], 'busy')

    def test_bank_resources_resume_after_new_login_check_only_if_enabled(self):
        self.check_monitor_upgrade(worker.device_identity.BANK_MPPE, worker.device_identity.BANK_MPPE128)

    def test_bank_resources_resume_on_008_after_device_verification(self):
        self.check_monitor_upgrade(worker.device_identity.BANK_MPPE128, worker.device_identity.BANK_LIVE)

    def check_monitor_upgrade(self, before, after):
        ident, generation = self.bank
        path = f'devices/{ident}/system-log'
        def resources():
            return self.portal.get('/api/v1/' + path).json()['resources']

        def observe(version):
            self.advance(self.bank)
            check = worker.claim(self.settings, self.bank)
            page = BANK.replace(b'SMBT32-1.01-4-10', version.encode()) + (
                b'<tr><td>Hardware Model</td><td>SMBT-32</td></tr>')
            self.assertFalse(worker.bank_identity(self.settings, self.wrapping, check, page))
            with Connection(self.settings) as db:
                profiles = worker.device_identity.assigned_profiles(db, ident)
                self.assertEqual(profiles['provision_profile'], 'smbt32')
                self.assertIsNone(profiles['pcsc_profile_id'])
            return worker.claim(self.settings, self.bank)

        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET model='SMBT-32',firmware=? WHERE id=?", (before, ident))
            db.execute("UPDATE gateway_credentials SET source_ip='127.0.0.1' WHERE generation=?", (generation,))
        self.config(self.bank, dict(self.login_data, automatic=True))
        worker.finish(self.settings, worker.claim(self.settings, self.bank), 'ok', True)
        self.write(path, {'action':'start-resources'})
        previous = system_logs.claim(self.settings, generation, '127.0.0.1')
        system_logs.save_resources(self.settings, previous, Sample(77, 4096, 333))
        check = observe(after)
        self.assertEqual(check['firmware'], after)
        self.assertFalse(self.report(self.bank)['automatic'])
        pending = resources()
        self.assertTrue(pending['enabled'])
        self.assertEqual(pending['state'], 'verifying')
        self.assertIsNone(pending['sample'])
        self.assertEqual(pending['history'][0]['free_kib'], 333)
        self.assertIsNone(system_logs.claim(self.settings, generation, '127.0.0.1'))
        worker.finish(self.settings, check, 'ok', False)
        fresh = system_logs.claim(self.settings, generation, '127.0.0.1')
        self.assertEqual(fresh['firmware'], after)
        self.assertEqual(fresh['nonce'], previous['nonce'])
        self.assertNotEqual(fresh['bank_seal_nonce'], previous['bank_seal_nonce'])
        self.assertEqual(system_logs.gsm_password(self.wrapping, generation, fresh['bank_seal_nonce'],
                                                  fresh['web_ciphertext'], bank=fresh), b'fixture-web-login')
        system_logs.save_resources(self.settings, fresh, Sample(98, 4096, 222, 312, 0, True))
        self.assertEqual([x['free_kib'] for x in resources()['history']], [333,222])
        check = observe(before)
        self.assertTrue(resources()['enabled'])
        self.write(path, {'action':'stop-resources'})
        worker.finish(self.settings, check, 'ok', False)
        self.assertFalse(resources()['enabled'])
        self.assertIsNone(system_logs.claim(self.settings, generation, '127.0.0.1'))
        worker.finish(self.settings, observe(after), 'ok', False)
        self.assertFalse(resources()['enabled'])

    def test_bank_recovers_from_old_invalid_page_with_a_verified_007_status(self):
        self.config(self.bank, dict(self.login_data, automatic=True))
        target = worker.device_identity.BANK_MPPE128
        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET model='SMBT-32' WHERE id=?", (self.bank[0],))
            check = worker.claim(self.settings, self.bank)
            worker.finish(self.settings, check, 'invalid')
            self.advance(self.bank)
            self.assertIsNone(worker.claim(self.settings, self.bank))
            db.execute("UPDATE device_simtest SET checked_at=now()-interval '4 minutes'")
            check = worker.claim(self.settings, self.bank)
            self.assertEqual(check['result'], 'invalid')
            page = BANK.replace(b'SMBT32-1.01-4-10', target.encode()) + (
                b'<tr><td>Hardware Model</td><td>SMBT-32</td></tr>')
            self.assertFalse(worker.bank_identity(self.settings, self.wrapping, check, page))
            verified = worker.claim(self.settings, self.bank)
            self.assertEqual(verified['firmware'], target)
            self.assertFalse(verified['automatic'])
            self.assertFalse(worker.finish(self.settings, verified, 'ok', False))
            self.assertEqual(self.report(self.bank)['result'], 'ok')

    def test_bank_reconciles_verified_firmware_and_keeps_login_scope(self):
        self.config(self.bank, dict(self.login_data, automatic=True))
        target = worker.device_identity.BANK_MPPE
        path = '/api/v1/devices/' + self.bank[0]
        page = BANK.replace(b'SMBT32-1.01-4-10', target.encode()) + (
            b'<tr><td>Hardware Model</td><td>SMBT-32</td></tr>')
        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET model='SMBT-32' WHERE id=?", (self.bank[0],))
            db.execute("UPDATE gateway_credentials SET source_ip='127.0.0.1' WHERE generation=?", (self.bank[1],))
            self.write(f'devices/{self.bank[0]}/system-log',
                       {'action': 'start', 'username': 'fixture', 'password': 'fixture-logs'})
            db.execute("UPDATE device_simtest SET result='ok' WHERE generation=?", (self.bank[1],))
            old_slots = gateway_uptime.claim(self.settings, self.bank)
            check = worker.claim(self.settings, self.bank)
            for bad in (page.replace(b'SMB-TEST', b'other'), page.replace(b'SMBT-32', b'GoIP'),
                        page.replace(b'005', b'999'), page.split(b'<tr><td>Hardware')[0]):
                with self.assertRaises(worker.CheckError):
                    worker.bank_identity(self.settings, self.wrapping, check, bad)
            self.assertEqual(self.portal.get(path).json()['firmware'], check['firmware'])
            self.assertFalse(worker.bank_identity(self.settings, self.wrapping, check, page))
            self.assertFalse(worker.reserve(self.settings, check, True))
            self.assertFalse(worker.finish(self.settings, check, 'ok', True))
            gateway_uptime.finish(self.settings, old_slots, 'ok', {'slots': []})
            detail = self.portal.get(path).json()
            self.assertEqual(detail['bank_read']['result'], 'unavailable')
            self.assertFalse(detail['bank_read']['fresh'])
            self.assertEqual((detail['firmware'], detail['reported_firmware']), (target, target))
            self.assertFalse(detail['simtest']['automatic'])
            self.assertIsNone(detail['simtest']['active'])
            self.assertEqual(simtest.bank_login(db, self.settings, self.bank[0]), ('admin', b'fixture-web-login'))
            new = worker.claim(self.settings, self.bank)
            self.assertEqual(new['nonce'], check['nonce'])
            self.assertNotEqual(new['bank_seal_nonce'], check['nonce'])
            self.assertFalse(worker.finish(self.settings, new, 'ok', False))
            status = self.portal.get(path+'/system-log').json()
            self.assertTrue(status['resources']['supported'] and status['web_login_available'])
            self.assertFalse(status['resources']['enabled'])
            self.assertEqual(status['state'], 'stopped')
            self.write(f'devices/{self.bank[0]}/system-log', {'action': 'start-resources'})
            row = system_logs.claim(self.settings, self.bank[1], '127.0.0.1')
            self.assertEqual(row['mode'], 'resources')
            self.assertEqual(system_logs.gsm_password(self.wrapping, self.bank[1], row['bank_seal_nonce'],
                                                      row['web_ciphertext'], bank=row), b'fixture-web-login')
            self.config(self.bank, {'check':True})
            retry = worker.claim(self.settings, self.bank)
            self.assertIsNone(retry['bank_status_due_at'])
            self.config(self.bank, dict(self.login_data, password='updated'))
            self.assertFalse(worker.bank_identity(self.settings, self.wrapping, retry, BANK))
            self.assertEqual(simtest.bank_login(db, self.settings, self.bank[0]), ('admin', b'updated'))

    def test_native_gateway_and_bank(self):
        gst = self.add('gateway', 32, 'Unit32', 'GST1610-1.01-70-19-clcclog', 'gst-fixture')
        self.write(f'devices/{gst[0]}/uptime', {'enabled':True, 'username':'admin', 'password':'fixture-web-login'})
        root = Path(__file__).resolve().parents[1] / 'research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US'
        frame = (root / 'frame.html').read_bytes()
        template = (root / 'simtest_content.html').read_bytes()
        frame = frame.replace(b'<%include $(content)>', template[template.index(b'<form'):])
        frame = frame.replace(b'$(SN)', b'Unit32').replace(b'$(@version)', b'GST1610-1.01-70-19-clcclog')
        checkbox = b"$(TEST_CNSIM='1'?'checked':'')"

        async def exercise(identity):
            self.config(identity, {'automatic':True} if identity == gst else dict(self.login_data, automatic=True))
            broker = NativeBroker()
            listener = RadminConnections(self.settings, self.wrapping, DeviceNetworks('127.0.0.0/8'), broker)
            bank = identity == self.bank
            wire = {self.gw:b'synthetic-device', self.bank:b'smb-fixture', gst:b'gst-fixture'}[identity]
            banner = b'' if bank else GATEWAY
            off, on = banner + OFF, banner + ON
            if identity == gst:
                off, on = frame.replace(checkbox, b''), frame.replace(checkbox, b'checked')
            async with await asyncio.start_server(listener.handle, '127.0.0.1', 0) as server:
                async def cycle(*replies):
                    self.advance(identity)
                    async def devices():
                        requests = []
                        for reply in replies:
                            head, body = await self.device_exchange(server.sockets[0].getsockname(), reply, wire_id=wire)
                            requests.append((head.split(b' HTTP/')[0], body))
                        return requests
                    peer = asyncio.create_task(devices())
                    async with broker.waiting:
                        await broker.waiting.wait_for(lambda: identity[0] in broker.idle)
                    await worker.poll(self.settings, self.wrapping, broker, identity)
                    return await peer
                get = (b'GET /default/en_US/simtest.html', b'')
                preflight = [response(BANK)] if bank else []
                extra = [(b'GET /default/en_US/status.html', b'')] if bank else []
                self.assertEqual(await cycle(*preflight, response(off)), [*extra, get])
                # A dropped submit response must lead to a separate read, never another POST.
                requests = await cycle(response(off), *preflight, b'' if bank else response(on))
                self.assertEqual(requests,[get, *extra, (b'POST /default/en_US/simtest.html', b'test_cnsim=on')])
                self.assertEqual(self.report(identity)['outcome'],'pending')
                self.assertEqual(await cycle(response(on)),[get])
                state = self.report(identity)
                self.assertEqual(state['outcome'],'confirmed')
                self.assertEqual(state['restorations'], 1)
                self.assertTrue(state['active'])
                self.assertIsNotNone(state['estimated_end'])
                await broker.close()
        for identity in (self.gw, self.bank, gst):
            asyncio.run(asyncio.wait_for(exercise(identity), 15))
