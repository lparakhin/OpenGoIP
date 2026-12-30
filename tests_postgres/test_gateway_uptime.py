import asyncio
from datetime import UTC, datetime, timedelta
from uuid import uuid4

from fastapi.testclient import TestClient
from pydantic import SecretStr

from goipcontrol import device_identity, gateway_gsm, gateway_sim, gateway_uptime as uptime
from goipcontrol.app import create_app
from goipcontrol.database import Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcontrol.gateway_listener import RadminConnections
from goipcontrol.native_remote_web import NativeBroker
from goipcontrol.postgres_backup import pause_restored_access
from test_foundation import PostgresCase
import test_native_remote_web
from test_remote_lab import response


class GatewayPortUpgradeTests(PostgresCase):
    def test_upgrade_121_rechecks_parked_003_and_follows_verified_005(self):
        self.settings.gateway_wrapping_key = SecretStr('45' * 32)
        migrate(self.settings, target=120)
        old, new = ('GHSFVT-1.1-68-11-OGIP' + v for v in ('003', '005'))
        with Connection(self.settings) as db:
            for ident, serial, result in [('same', 'UNIT', 'firmware_changed'),
                                          ('other', 'OTHER', 'firmware_changed'), ('login', 'UNIT', 'denied')]:
                db.execute("INSERT INTO devices(id,name,kind,capacity,created_at,serial,firmware) "
                           "VALUES(?,?,'gateway',1,now()::text,'UNIT',?)", (ident, ident, old))
                db.execute("INSERT INTO device_identity_reports(device_id,serial,firmware,model,observed_at) "
                           "VALUES(?,?,?,'GoIP',now())", (ident, serial, old))
                db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,source_ip,generation,"
                           "nonce,ciphertext,radmin_connection_id) VALUES(?,'radmin',0,?,'192.0.2.1',?,?,?,'active')",
                           (ident, ident, ident, b'a'*12, b'b'*48))
                db.execute("INSERT INTO gateway_uptime(generation,nonce,ciphertext,checked_at,result) "
                           "VALUES(?,?,?,now()-interval '1 hour',?)", (ident, b'a'*12, b'b'*48, result))
            db.execute("INSERT INTO device_simtest(generation,serial,firmware,nonce,automatic,result) "
                       "VALUES('same','UNIT',?,?,true,'identity_changed')", ('GHSFVT-1.1-68-2', b'a'*12))
            db.execute("INSERT INTO gateway_resources(generation,serial,firmware,nonce,sampled_at,busy_tenths,total_kib,free_kib) "
                       "VALUES('same','UNIT',?,?,now(),20,14000,1440)", (old, b'a'*12))
        migrate(self.settings)
        self.assertIsNone(uptime.claim(self.settings, ('other','other')))
        self.assertIsNone(uptime.claim(self.settings, ('login','login')))
        check = uptime.claim(self.settings, ('same','same'))
        self.assertFalse(check['base_xml'])
        self.assertTrue(check['verify_firmware'])
        self.assertEqual(uptime.measurement(check, 200, b'var uptime_s="80";'), ('firmware_changed', None))
        self.assertIsNone(uptime.claim(self.settings, ('same','same')))
        page = (f'var uptime_s="80";<table><tr><td id="sn">UNIT</td>'
                f'<td id="version">{new}</td><td id="l1_gsm_sim"></td></tr></table>').encode()
        uptime.finish(self.settings, check, *uptime.measurement(check, 200, page))
        with Connection(self.settings) as db:
            row = db.execute("SELECT d.firmware,i.firmware AS reported,s.firmware AS simtest,s.automatic,"
                             "s.result,u.result AS uptime FROM devices d JOIN device_identity_reports i ON d.id=i.device_id "
                             "JOIN gateway_credentials c ON d.id=c.device_id JOIN gateway_uptime u USING(generation) "
                             "JOIN device_simtest s USING(generation) WHERE d.id='same'").fetchone()
            self.assertEqual(row, dict(firmware=new, reported=new, simtest=new, automatic=False, result=None, uptime='ok'))
            resumed = db.execute("SELECT generation,firmware,state,session_id,sampled_at FROM gateway_resources").fetchall()
            self.assertEqual(resumed, [dict(generation='same', firmware=new, state='waiting',
                                            session_id=None, sampled_at=None)])
            self.assertEqual(db.execute("SELECT free_kib FROM resource_history").fetchall(), [{'free_kib':1440}])
            db.execute("UPDATE gateway_credentials SET generation='other-unit' WHERE generation='same'")
            self.assertIsNone(db.execute("SELECT * FROM resource_history").fetchone())

    def test_upgrade_118_reopens_one_read_only_for_a_matching_inventory(self):
        migrate(self.settings, target=117)
        with Connection(self.settings) as db:
            for device, serial, result in [('same', 'TEST', 'identity_changed'),
                                           ('foreign', 'OTHER', 'identity_changed'), ('login', 'TEST', 'denied')]:
                db.execute("INSERT INTO devices(id,name,kind,capacity,created_at,serial,firmware) "
                           "VALUES(?,?,'gateway',1,now()::text,'TEST','GHSFVT-1.1-68-2')", (device, device))
                db.execute("INSERT INTO device_identity_reports(device_id,serial,firmware,model,observed_at) "
                           "VALUES(?,?,'GHSFVT-1.1-68-11-OGIP002','GoIP',now())", (device, serial))
                db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,source_ip,generation,"
                           "nonce,ciphertext,radmin_connection_id) VALUES(?,'radmin',0,?,'192.0.2.1',?,?,?,'active')",
                           (device, device, device, b'a'*12, b'b'*48))
                db.execute("INSERT INTO gateway_uptime(generation,nonce,ciphertext,checked_at,result) "
                           "VALUES(?,?,?,now(),?)", (device, b'a'*12, b'b'*48, result))
        migrate(self.settings)
        self.assertIsNone(uptime.claim(self.settings, ('foreign','foreign')))
        self.assertIsNone(uptime.claim(self.settings, ('login','login')))
        check = uptime.claim(self.settings, ('same','same'))
        self.assertEqual(check['firmware'], 'GHSFVT-1.1-68-2')
        self.assertIsNone(uptime.claim(self.settings, ('same','same')))
        uptime.finish(self.settings, check, 'identity_changed')
        self.assertIsNone(uptime.claim(self.settings, ('same','same')))

    def test_upgrade_107_preserves_placement_and_grants_no_device_radio_profile(self):
        migrate(self.settings, target=107)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) "
                       "VALUES('gst','Existing','gateway',4,now()::text)")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('line4','gst',4,'1004')")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT l.wire_id,d.profile_id FROM lines l JOIN devices d ON d.id=l.device_id "
                                        "WHERE l.id='line4'").fetchone(), {'wire_id': '1004', 'profile_id': None})
            profiles = db.execute("SELECT id,capabilities FROM device_profiles WHERE id LIKE 'gst-radio-%'").fetchall()
            self.assertEqual({row['id']: row['capabilities'] for row in profiles}, {
                'gst-radio-g610': ['radio.control', 'toolkit.probe'],
                'gst-radio-h330': ['radio.control'],
                'gst-radio-h330s': ['radio.control'],
                **{f'gst-radio-{name}': ['radio.control', 'toolkit.session']
                   for name in ('m25', 'm26', 'm35', 'ec20', 'ec25')},
            })
            self.assertFalse(db.execute('SELECT gst_recovery_at FROM native_sim_routes').fetchall())

    def test_existing_gateways_wait_for_complete_status_and_keep_their_lines(self):
        migrate(self.settings, target=104)
        stamp = datetime.now(UTC)
        models = (1, 4, 8, 16, 32)
        with Connection(self.settings) as db, db.write_transaction():
            for count in models:
                ident = f'fixture-{count}'
                db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES(?,?,'gateway',1,now()::text)",
                           (ident, ident))
                db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES(?,?,1,?)", (ident, ident, ident))
                db.execute("INSERT INTO device_identity_reports VALUES(?,'GOIP8Fixture','','',?)", (ident, stamp))
        migrate(self.settings)
        with Connection(self.settings) as db, db.write_transaction():
            for count in models:
                ident = f'fixture-{count}'
                def report(size, at):
                    rows = ''.join(f'<l{i}_gsm_status>N</l{i}_gsm_status>' for i in range(1, size + 1))
                    fields = device_identity.parse('gateway', f'<status>{rows}</status>'.encode())
                    device_identity.save(db, ident, at, fields)
                report(16, stamp - timedelta(seconds=1))
                self.assertIsNone(db.execute('SELECT reported_capacity FROM device_identity_reports WHERE device_id=?',
                                             (ident,)).fetchone()['reported_capacity'])
                report(count, stamp + timedelta(seconds=1))
                report(1, stamp + timedelta(seconds=2))
                report(16, stamp + timedelta(seconds=3))
                device = db.execute('SELECT capacity,reported_capacity,capacity_at FROM devices d '
                                    'JOIN device_identity_reports i ON i.device_id=d.id WHERE id=?', (ident,)).fetchone()
                self.assertEqual(device, dict(capacity=count, reported_capacity=count, capacity_at=stamp + timedelta(seconds=1)))
                lines = db.execute('SELECT * FROM lines WHERE device_id=? ORDER BY ordinal', (ident,)).fetchall()
                self.assertEqual([line['ordinal'] for line in lines], list(range(1, count + 1)))
                self.assertEqual(lines[0]['id'], ident)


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

    def test_invalid_page_recovers_only_with_matching_identity_after_cooldown(self):
        self.write(self.config, self.login_data)
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_credentials SET radmin_connection_id='fixture'")
            db.execute("UPDATE gateway_uptime SET checked_at=now(),result='invalid'")
            self.assertIsNone(uptime.claim(self.settings, self.identity))
            db.execute("UPDATE gateway_uptime SET checked_at=now()-interval '4 minutes'")
            check = uptime.claim(self.settings, self.identity)
            self.assertTrue(check['recover_status'])
            self.assertEqual(uptime.measurement(check, 200, b'var uptime_s="42";'), ('invalid', None))
            version = 'GHSFVT-1.1-68-11-OGIP007'
            page = ('简体中文 <script>var uptime_s="42";</script><table><tr><td id="sn">GOIP-TEST</td>'
                    f'<td id="version">{version}</td><td id="model">GoIP</td>'
                    '<td id="l1_gsm_status">Y</td></tr></table>').encode()
            self.assertEqual(uptime.measurement(check, 200, page.replace(b'TEST', b'OTHER'))[0], 'identity_changed')
            uptime.finish(self.settings, check, *uptime.measurement(check, 200, page))
            self.assertEqual(self.report()['result'], 'ok')
            self.assertEqual(db.execute('SELECT firmware FROM devices WHERE id=?', (self.device,)).fetchone()['firmware'],
                             version)
            profile = lambda: device_identity.assigned_profiles(db, self.device)['provision_profile']
            self.assertEqual(profile(), 'goip1-ghsfvt')
            uptime.finish(self.settings, dict(check, nonce=b'changed'), 'identity_changed')
            self.assertEqual(profile(), 'goip1-ghsfvt')
            uptime.finish(self.settings, check, 'identity_changed')
            self.assertIsNone(profile())
            # A delayed result for the rejected observation cannot restore the profile.
            uptime.finish(self.settings, check, *uptime.measurement(check, 200, page))
            self.assertIsNone(profile())

    def test_firmware_transition_and_rollback_keep_the_same_gateway(self):
        original = 'GHSFVT-1.1-68-2'
        updated = 'GHSFVT-1.1-68-11-OGIP002'
        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET model='GoIP-1 with G610',firmware=?,profile_id=NULL WHERE id=?",
                       (original, self.device))
            db.execute("UPDATE gateway_credentials SET radmin_connection_id='fixture'")
            db.execute("INSERT INTO device_identity_reports(device_id,serial,firmware,model,observed_at) "
                       "VALUES(?,'GOIP-TEST',?,'GoIP',now()-interval '2 hours')", (self.device, original))
        self.write(self.config, self.login_data)
        restored = 'GHSFVT-1.1-68-11-OGIP003'
        versions = (updated, restored, 'GHSFVT-1.1-68-11-OGIP004', *device_identity.GHS_REGIONAL,
                    *device_identity.GHS_MONITOR, *device_identity.GHS_MPPE128, *device_identity.GHS_LIVE, restored, original)
        for value in versions:
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_uptime SET checked_at=now()-interval '5 minutes'")
            claim = uptime.claim(self.settings, self.identity)
            page = (f'var uptime_s="80";<table><tr><td id="sn">GOIP-TEST</td>'
                    f'<td id="version">{value}</td><td id="l1_gsm_sim"></td></tr></table>').encode()
            result = uptime.measurement(claim, 200, page)
            self.assertEqual(result[:2], ('ok', 80))
            uptime.finish(self.settings, claim, *result)
            with Connection(self.settings) as db:
                row = db.execute("SELECT d.serial,d.firmware,i.firmware AS reported,d.profile_id,d.model "
                                 "FROM devices d JOIN device_identity_reports i ON d.id=i.device_id "
                                 "WHERE d.id=?", (self.device,)).fetchone()
                self.assertEqual(row, dict(serial='GOIP-TEST', firmware=value, reported=value,
                                           model='GoIP-1 with G610',
                                           profile_id='ghsfvt-68-2-dial-bench' if value == original else None))
                self.assertEqual(self.report()['result'], 'ok')
                device_identity.save(db, self.device, claim['checked_at'] - timedelta(seconds=1),
                                     dict(serial='GOIP-TEST', firmware=claim['firmware']))
                self.assertEqual(db.execute('SELECT firmware FROM devices WHERE id=?',
                                            (self.device,)).fetchone()['firmware'], value)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT count(*) AS n FROM audit WHERE action='gateway.firmware.observed' "
                                        "AND entity_id=?", (self.device,)).fetchone()['n'], len(versions))

    def test_firmware_change_requires_fresh_matching_serial_and_layout(self):
        check = dict(serial='GOIP-TEST', firmware='GHSFVT-1.1-68-2', capacity=1, base_xml=True)
        for sn, fw, rows, expected in (
                ('OTHER', 'GHSFVT-1.1-68-11', 1, 'identity_changed'),
                ('', 'GHSFVT-1.1-68-11', 1, 'firmware_changed'),
                ('GOIP-TEST', 'GHSFVT-1.1-68-11', 4, 'firmware_changed'),
                ('GOIP-TEST', 'GST1610-1.01-70-18', 1, 'firmware_changed'),
                ('OTHER', 'GHSFVT-1.1-68-11-OGIP004', 1, 'identity_changed'),
                ('GOIP-TEST', 'GHSFVT-1.1-68-11-OGIP004', 4, 'firmware_changed'),
                ('GOIP-TEST', 'GHSFVT-1.1-68-10-OGIP004', 1, 'firmware_changed'),
                ('GOIP-TEST', 'GHSFVT-1.1-68-11-OGIP004', 1, 'ok'),
                ('OTHER', 'GHSFVT-1.1-68-11-OGIP005', 1, 'identity_changed'),
                ('GOIP-TEST', 'GHSFVT-1.1-68-11-OGIP005', 4, 'firmware_changed'),
                ('GOIP-TEST', 'GHSFVT-1.1-68-8-OGIP005', 1, 'firmware_changed'),
                ('GOIP-TEST', 'GHSFVT-1.1-68-11', 1, 'ok')):
            ports = ''.join(f'<l{k}_gsm_sim/>' for k in range(1, rows + 1))
            page = f'<status><sn>{sn}</sn><version>{fw}</version>{ports}</status>'.encode()
            self.assertEqual(uptime.measurement(check, 200, page)[0], expected)
        check.update(capacity=4, firmware='GST1610-1.01-70-15')
        status = '<status><sn>GOIP-TEST</sn><version>GST1610-1.01-70-19-OGIP001</version>'
        for count, expected in ((0, 'firmware_changed'), (1, 'firmware_changed'), (4, 'ok')):
            rows = ''.join(f'<l{k}_gsm_sim/>' for k in range(1, count + 1))
            self.assertEqual(uptime.measurement(check, 200, (status + rows + '</status>').encode())[0], expected)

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

    def test_log_cause_is_scoped_to_one_existing_boot_and_preserves_settings(self):
        self.write(self.config, self.login_data)
        now = datetime.now(UTC)
        with Connection(self.settings) as db, db.write_transaction():
            uptime.observe(db, self.generation, now - timedelta(minutes=5), 7200)
            uptime.observe(db, self.generation, now, 15)
        boot = self.report()['history'][0]['boot_at']
        request = {'boot_at': boot, 'cause': 'scheduled'}
        self.write(self.config, dict(request, log='ignored'), status=422)
        self.write(self.config, dict(request, cause='guessed'), status=422)
        self.write(self.config, dict(request, boot_at=now.isoformat()), status=409)
        self.write(self.config, request)
        self.assertEqual(self.report()['history'][0]['log_cause'], 'scheduled')
        self.assertTrue(self.report()['enabled'])
        self.write(self.config, dict(request, cause='unknown'))
        self.assertNotIn('log_cause', self.report()['history'][0])

    def test_transport_and_modem_activity_stay_out_of_boot_history(self):
        from goipcontrol import device_connections
        with Connection(self.settings) as db:
            db.execute("INSERT INTO jobs(id,kind,target_id,status,reason,payload,actor_id,created_at) "
                       "SELECT 'restart','line.restart',l.id,'succeeded','','{}',u.id,'now' FROM lines l,users u")
            db.execute("INSERT INTO line_restarts(job_id,generation,destination) VALUES('restart','demo','sms')")
            for _ in range(2):
                device_connections.write(db, 'sim', 'tcp', 'observed', ('192.0.2.1', 1234), self.device, 1,
                                         reason='gateway_sim_reconnected', at=datetime(2026,1,1,tzinfo=UTC))
        report = self.report()
        self.assertFalse(report['history'])
        self.assertEqual([(x['kind'], x['count']) for x in report['activity']],
                         [('modem_cycle', 1), ('gateway_sim_reconnected', 2)])
        with Connection(self.settings) as db:
            db.execute("UPDATE jobs SET payload=? WHERE id='restart'", ('{"reinitialize_sim":true}',))
        self.assertEqual(self.report()['activity'][0]['kind'], 'modem_sim_reset')
        with Connection(self.settings) as db:
            device_connections.write(db, 'sim', 'tcp', 'observed', ('192.0.2.1', 1234), self.device, 1,
                                     reason='modem_restart_for_recovery')
        self.assertIn('modem_restart_for_recovery', [x['kind'] for x in self.report()['activity']])
        self.assertFalse(self.report()['history'])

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

    xml = (b'<?xml version="1.0" encoding="gb2312"?><status><l1_gsm_status>Y</l1_gsm_status>'
           b'<l1_gsm_cur_oper>MTS-RUS</l1_gsm_cur_oper><l1_lac>LAC:01B3,CELL ID:52FA</l1_lac>'
           b'<l1_sim_imsi>250020123456789</l1_sim_imsi></status>')

    def login_report(self):
        with Connection(self.settings) as db:
            db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,source_ip,generation,nonce,"
                       "ciphertext,last_seen,peer_ip,peer_port) VALUES(?,'sms',1,'gsm-fixture','192.0.2.17',"
                       "'gsm-credential',?,?,clock_timestamp(),'192.0.2.17',1234)",
                       (self.device,bytes(12),b'fixture'))
            return db.execute(
                "INSERT INTO gateway_sim_observations(line_id,generation,peer_ip,peer_port,sequence,imsi,"
                "registration,registration_since,location_since) SELECT id,'gsm-credential','192.0.2.17',1234,1,"
                "'250020123456789','registered',now(),now() FROM lines WHERE device_id=? RETURNING line_id",
                (self.device,)).fetchone()['line_id']

    def test_gsm_read_single_reservation_stale_result_and_identity_checks(self):
        self.write(self.config, self.login_data)
        self.login_report()
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_credentials SET radmin_connection_id='fixture' WHERE protocol='radmin'")
            db.execute("UPDATE gateway_uptime SET checked_at=now(),result='ok',observed_at=now(),"
                       "uptime_seconds=60,boot_at=now()-interval '1 minute'")
            db.execute("UPDATE gateway_sim_observations SET serving_operator='MTS',cell_info='LAC:01B3,CELL ID:52FA'")
            self.assertTrue(uptime.due(self.settings, [self.generation]))
            db.execute("UPDATE gateway_sim_observations SET serving_operator=NULL,cell_info=NULL")
            self.assertTrue(uptime.due(self.settings, [self.generation]))
            check = uptime.claim(self.settings, self.identity)
            self.assertTrue(check['gsm'])
            self.assertIsNone(uptime.claim(self.settings, self.identity))
            for xml, reason in ((self.xml.replace(b'25002', b'25003'), 'identity_changed'),
                                (self.xml.replace(b'250020123456789', b''), 'unverified'),
                                (self.xml.replace(b'>Y<', b'>&lt;font color="#FF0000">N&lt;/font><'), 'conflict'),
                                (self.xml.replace(b'<status>', b'<status><l1_lac/>'), 'invalid'),
                                (b'<!DOCTYPE status><status/>', 'invalid'), (b'X'*131073, 'invalid')):
                self.assertEqual(gateway_gsm.measurement(check, 200, xml)[0], reason)
            changed = dict(check, rssi=8, serving_operator='MTS', cell_info='LAC:01B3,CELL ID:0001',
                           packet_attached=False, confirmed_mts=True)
            reason, snapshot = gateway_gsm.measurement(changed, 200, self.xml.replace(
                b'</status>', b'<l1_gsm_signal>13</l1_gsm_signal></status>'))
            self.assertEqual(reason, 'conflict')
            self.assertCountEqual(snapshot['differences'], ['cell','rssi'])
            self.assertEqual(snapshot['api']['rssi'], 8)
            self.assertIsNone(snapshot['xml']['attached'])
            db.execute("UPDATE gateway_sim_observations SET registration='not_registered'")
            uptime.finish(self.settings, check, *gateway_gsm.measurement(check, 200, self.xml))
            self.assertNotEqual(self.report()['gsm_read']['result'], 'ok')
            db.execute("UPDATE gateway_sim_observations SET registration='registered',location_since=now()")
            retry = uptime.claim(self.settings, self.identity)
            uptime.finish(self.settings, retry, 'unavailable')
            self.assertFalse(uptime.due(self.settings, [self.generation]))
            self.assertEqual(self.report()['gsm_read']['result'], 'unavailable')
            with db.write_transaction():
                pause_restored_access(db, 100)
                self.assertIsNone(db.execute('SELECT 1 FROM gateway_gsm_reads').fetchone())
                self.assertIsNone(db.execute('SELECT ciphertext FROM gateway_uptime').fetchone()['ciphertext'])

    def test_web_login_discovers_four_ports_on_an_idle_registration(self):
        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET model='',profile_id=NULL,firmware='GST1610-1.01-70-15' WHERE id=?",
                       (self.device,))
        self.write(self.config, self.login_data)
        setup = self.portal.get('/api/v1/' + self.path + '/setup')
        self.assertTrue(setup.json()['web_login_saved'])
        self.assertNotIn(self.login_data['password'], setup.text)

        async def exercise():
            broker = NativeBroker()
            listener = RadminConnections(self.settings, self.wrapping, DeviceNetworks('127.0.0.0/8'), broker)
            rows = ''.join(f'<l{i}_status_line>N</l{i}_status_line>' for i in range(1, 5))
            xml = f'<status><version>GST1610-1.01-70-15</version>{rows}</status>'
            async with await asyncio.start_server(listener.handle, '127.0.0.1', 0) as server:
                address = server.sockets[0].getsockname()
                peer = asyncio.create_task(self.device_exchange(address, response(xml.encode())))
                async with broker.waiting:
                    await broker.waiting.wait_for(lambda: self.device in broker.idle)
                await uptime.poll(self.settings, self.wrapping, broker, self.identity)
                head, body = await peer
                self.assertIn(b'GET /default/en_US/status.xml?type=base HTTP/1.1', head)
                self.assertFalse(body)
            await broker.close()
        asyncio.run(asyncio.wait_for(exercise(), 12))
        item = self.portal.get('/api/v1/' + self.path).json()
        self.assertEqual((item['capacity'], item['reported_capacity'], item['capacity_source']), (4, 4, 'xml'))
        self.assertTrue(item['simtest']['supported'])
        self.assertFalse(item['simtest']['enabled'])
        self.assertFalse(uptime.due(self.settings, [self.generation]))
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_uptime SET checked_at=now()-interval '5 minutes'")
            db.execute("UPDATE gateway_credentials SET radmin_connection_id='fixture'")
        claim = uptime.claim(self.settings, self.identity)
        self.assertFalse(claim['base_xml'])
        self.write(self.config, {'enabled': False})
        uptime.finish(self.settings, claim, 'ok', 25, {'reported_capacity': 16, 'capacity_source': 'html'})
        self.assertEqual(self.portal.get('/api/v1/' + self.path).json()['capacity'], 4)
        self.assertFalse(self.portal.get('/api/v1/' + self.path + '/setup').json()['web_login_saved'])

    def test_gst_modem_table_before_registration_and_login_fence(self):
        from goipcontrol import gst_modems

        with Connection(self.settings) as db, db.write_transaction():
            db.execute("UPDATE devices SET model='',profile_id=NULL,firmware='GST1610-1.01-70-15' WHERE id=?",
                       (self.device,))
            device_identity.save(db, self.device, datetime.now(UTC), {
                'serial': 'GOIP-TEST', 'firmware': 'GST1610-1.01-70-15',
                'reported_capacity': 4, 'capacity_source': 'xml'})
        self.write(self.config, self.login_data)
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_uptime SET checked_at=now(),result='ok',observed_at=now(),"
                       "uptime_seconds=60,boot_at=now()-interval '1 minute'")
        xml = (b'<status><l1_gsm_module>G610</l1_gsm_module><l2_gsm_module>Quectel M26</l2_gsm_module>'
               b'<l3_gsm_module>M35</l3_gsm_module><l3_gsm_module_ver>EC25</l3_gsm_module_ver>'
               b'<l4_gsm_module/><l4_gsm_module_ver>M35AR01</l4_gsm_module_ver></status>')

        async def exercise():
            broker = NativeBroker()
            listener = RadminConnections(self.settings, self.wrapping, DeviceNetworks('127.0.0.0/8'), broker=broker)
            async with await asyncio.start_server(listener.handle, '127.0.0.1', 0) as server:
                peer = asyncio.create_task(self.device_exchange(server.sockets[0].getsockname(), response(xml)))
                async with broker.waiting:
                    await broker.waiting.wait_for(lambda: self.device in broker.idle)
                await uptime.poll(self.settings, self.wrapping, broker, self.identity)
                head, body = await peer
                self.assertIn(b'GET /default/en_US/status.xml?type=gsm HTTP/1.1', head)
                self.assertFalse(body)
            await broker.close()
        asyncio.run(asyncio.wait_for(exercise(), 12))
        with Connection(self.settings) as db:
            models = db.execute('SELECT modems FROM gateway_uptime').fetchone()['modems']
            self.assertEqual(models['lines'], {'1': 'G610', '2': 'M26', '3': None, '4': 'M35'})
            db.execute("UPDATE gateway_uptime SET modems_checked_at=now()-interval '4 minutes'")
            db.execute("UPDATE gateway_credentials SET radmin_connection_id='fixture'")
        claim = uptime.claim(self.settings, self.identity)
        self.assertTrue(claim['gst'])
        # A failed HTTP exchange cannot erase or extend the previous table.
        query = (f'SELECT {gst_modems.MODEL} AS model FROM lines l JOIN devices d ON d.id=l.device_id '
                 'WHERE l.device_id=? AND l.ordinal=2')
        with Connection(self.settings) as db:
            stamp = db.execute('SELECT modems_at FROM gateway_uptime').fetchone()['modems_at']
            uptime.finish(self.settings, claim, 'unavailable')
            self.assertEqual(db.execute(query, (self.device,)).fetchone()['model'], 'M26')
            self.assertEqual(db.execute('SELECT modems_at FROM gateway_uptime').fetchone()['modems_at'], stamp)
            self.assertIsNone(uptime.claim(self.settings, self.identity))
            db.execute("UPDATE gateway_uptime SET result='unavailable'")
            self.assertEqual(db.execute(query, (self.device,)).fetchone()['model'], 'M26')
            db.execute("UPDATE gateway_uptime SET result='denied'")
            self.assertIsNone(db.execute(query, (self.device,)).fetchone()['model'])
            db.execute("UPDATE gateway_uptime SET result='ok',modems_checked_at=now()-interval '46 seconds'")
            claim = uptime.claim(self.settings, self.identity)
            self.assertTrue(claim['gst'])
            db.execute("UPDATE gateway_uptime SET boot_at=now()")
            self.assertIsNone(db.execute(query, (self.device,)).fetchone()['model'])
            db.execute("UPDATE gateway_uptime SET boot_at=now()-interval '1 hour',modems_at=now()-interval '11 minutes'")
            self.assertIsNone(db.execute(query, (self.device,)).fetchone()['model'])
        for bad in (xml.replace(b'<l4_gsm_module/>', b''), xml.replace(b'<status>', b'<status><l2_gsm_module/>'),
                    xml.replace(b'<status>', b'<status><sn>OTHER</sn>'),
                    xml.replace(b'<status>', b'<status><version>OTHER</version>')):
            self.assertEqual(gst_modems.measurement(claim, 200, bad), ('invalid', None))
        self.write(self.config, {'enabled': False})
        uptime.finish(self.settings, claim, *gst_modems.measurement(claim, 200, xml))
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT modems FROM gateway_uptime').fetchone()['modems'])

    def test_missing_xml_uses_next_html_check_and_rejected_login_stops(self):
        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET model='',profile_id=NULL,firmware='' WHERE id=?", (self.device,))
            db.execute("UPDATE gateway_credentials SET radmin_connection_id='fixture'")
        self.write(self.config, self.login_data)
        claim = uptime.claim(self.settings, self.identity)
        self.assertTrue(claim['base_xml'])
        self.assertEqual(uptime.measurement(claim, 200, b'<status><l1_gsm_status/>'), ('unavailable', None))
        self.assertEqual(uptime.measurement(claim, 401, b''), ('denied', None))
        uptime.finish(self.settings, claim, *uptime.measurement(claim, 404, b''))
        self.assertFalse(uptime.due(self.settings, [self.generation]))
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_uptime SET checked_at=now()-interval '5 minutes'")
        claim = uptime.claim(self.settings, self.identity)
        self.assertFalse(claim['base_xml'])
        html = '<table>'+''.join(f'<tr><td id="l{i}_gsm_sim"></td></tr>' for i in range(1, 9))+'</table>'
        uptime.finish(self.settings, claim, *uptime.measurement(claim, 200, html.encode()))
        item = self.portal.get('/api/v1/' + self.path).json()
        self.assertEqual((item['capacity'], item['capacity_source']), (8, 'html'))

    def test_status_get_and_credential_rejection(self):
        async def exercise():
            broker = NativeBroker()
            listener = RadminConnections(self.settings, self.wrapping, DeviceNetworks('127.0.0.0/8'), broker)
            async with await asyncio.start_server(listener.handle, '127.0.0.1', 0) as server:
                async def fetch(reply, target=b'status.html?type=base'):
                    peer = asyncio.create_task(self.device_exchange(server.sockets[0].getsockname(), reply))
                    async with broker.waiting:
                        await broker.waiting.wait_for(lambda: self.device in broker.idle)
                    await uptime.poll(self.settings, self.wrapping, broker, self.identity)
                    head, body = await peer
                    self.assertTrue(head.startswith(b'GET /default/en_US/'+target+b' HTTP/1.1'))
                    self.assertIn(b'authorization: Basic dXNlcjpmaXh0dXJlLXdlYi1sb2dpbg==', head)
                    self.assertNotIn(b'cookie:', head.lower())
                    self.assertEqual(body, b'')
                self.write(self.config, self.login_data)
                await fetch(response(b'<script>var uptime_s="234.67";</script>'))
                self.assertEqual(self.report()['seconds'], 234)
                self.assertFalse(uptime.due(self.settings, [self.generation]))
                line = self.login_report()
                await fetch(response(self.xml), b'status.xml?type=gsm')
                reading = self.report()['gsm_read']
                self.assertEqual(reading['result'], 'ok')
                self.assertTrue(reading['snapshot']['identity'])
                self.assertEqual(reading['snapshot']['differences'], [])
                self.assertNotIn('250020123456789', str(reading))
                self.assertFalse(uptime.due(self.settings, [self.generation]))
                with Connection(self.settings) as db:
                    reports = gateway_sim.binding_reports(db, [line])
                    self.assertIsNone(reports[line]['line_cell_info'])
                    gateway_gsm.supplement(db, reports)
                    self.assertEqual(reports[line]['line_cell_info'], 'LAC:01B3,CELL ID:52FA')
                    self.assertEqual(reports[line]['line_operator'], 'MTS-RUS')
                    db.execute("UPDATE gateway_gsm_reads SET checked_at=now()-interval '61 seconds'")
                    reports = gateway_sim.binding_reports(db, [line])
                    gateway_gsm.supplement(db, reports)
                    self.assertIsNone(reports[line]['line_cell_info'])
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
        for rows in ('<l1_status_line/><l2_status_line/>', '<l1_gsm_status/><l5_gsm_status/>',
                     '<l1_status_line/><l1_gsm_status/><l2_gsm_status/>',
                     '<l1_gsm_status/><l01_gsm_status/>', '<model>GoIP16</model><sn>GOIP16TEST</sn>'):
            fields = device_identity.parse('gateway', f'<status>{rows}</status>'.encode())
            self.assertNotIn('reported_capacity', fields)
        self.assertEqual(uptime.parse(b'var uptime_s="0.05";'), 0)
        for data in (b'var uptime_s="$(UPTIME)";', b'var uptime_s="-2";', b'var uptime_s="12";'*2,
                     b'var uptime_s="9999999999";', b'var uptime_s="";', b'00:19:42', b"var uptime_s='500\";"):
            self.assertIsNone(uptime.parse(data))
        page = b'var uptime_s="25";<tr><td>SN(Serial Number):</td><td>WrongUnit</td></tr>'
        self.assertEqual(uptime.measurement({'serial': 'GOIP-TEST'}, 200, page), ('identity_changed', None))
