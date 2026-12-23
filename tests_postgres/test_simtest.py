"""Loopback device pages only. No external gateway or SIM Bank."""
import asyncio
from datetime import datetime, timedelta, timezone
from unittest.mock import patch
from uuid import uuid4

from fastapi.testclient import TestClient
from pydantic import SecretStr

from goipcontrol import gateway_uptime, simtest, simtest_worker as worker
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
            self.assertEqual(db.execute('SELECT * FROM device_simtest').fetchone(), before)
            self.assertFalse(simtest.reports(db, ['gw'])['gw']['uses_uptime'])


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

    def test_native_gateway_and_bank(self):
        async def exercise(identity):
            self.config(identity, dict(self.login_data, automatic=True))
            broker = NativeBroker()
            listener = RadminConnections(self.settings, self.wrapping, DeviceNetworks('127.0.0.0/8'), broker)
            bank = identity == self.bank
            wire = b'smb-fixture' if bank else b'synthetic-device'
            banner = b'' if bank else GATEWAY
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
                self.assertEqual(await cycle(response(banner+OFF)), [get])
                preflight = [response(BANK)] if bank else []
                extra = [(b'GET /default/en_US/status.html', b'')] if bank else []
                # A dropped submit response must lead to a separate read, never another POST.
                requests = await cycle(response(banner+OFF), *preflight, b'' if bank else response(banner+ON))
                self.assertEqual(requests,[get, *extra, (b'POST /default/en_US/simtest.html', b'test_cnsim=on')])
                self.assertEqual(self.report(identity)['outcome'],'pending')
                self.assertEqual(await cycle(response(banner+ON)),[get])
                state = self.report(identity)
                self.assertEqual(state['outcome'],'confirmed')
                self.assertEqual(state['restorations'], 1)
                self.assertTrue(state['active'])
                self.assertIsNotNone(state['estimated_end'])
                await broker.close()
        for identity in (self.gw, self.bank):
            asyncio.run(asyncio.wait_for(exercise(identity), 15))
