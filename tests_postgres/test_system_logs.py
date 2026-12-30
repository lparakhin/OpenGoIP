import asyncio
import re
from unittest.mock import AsyncMock, Mock, patch
from uuid import uuid4

from pydantic import SecretStr

from goipcore.remote import RC4
from goipcore.gateway_resources import Sample
from goipcontrol import device_identity, jobs, system_logs
from goipcontrol.database import Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcontrol.gateway_listener import RadminConnections
from goipcontrol.native_remote_web import NativeBroker
from goipcontrol.postgres_backup import pause_restored_access
from test_foundation import PostgresCase
import test_native_remote_web


class GsmLoginUpgradeTests(PostgresCase):
    def test_resource_upgrade_keeps_the_web_login_and_does_not_authorize_polling(self):
        migrate(self.settings, target=111)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,serial,firmware,created_at) "
                       "VALUES('gst','GST','gateway',4,'unit',?,now()::text)", (device_identity.GST_RESOURCES,))
            db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,generation,nonce,ciphertext) "
                       "VALUES('gst','radmin',0,'gw','gen',repeat('1',12)::bytea,'placeholder')")
            db.execute("INSERT INTO gateway_uptime(generation,nonce,ciphertext) "
                       "VALUES('gen',repeat('2',12)::bytea,'fixture')")
            login = db.execute("SELECT * FROM gateway_uptime").fetchone()
            migrate(self.settings)
            self.assertEqual(login, db.execute("SELECT * FROM gateway_uptime").fetchone())
            self.assertIsNone(db.execute("SELECT * FROM gateway_resources").fetchone())
            db.execute("INSERT INTO gateway_resources(generation,serial,firmware,nonce) "
                       "VALUES('gen','unit',?,?)", (device_identity.GST_RESOURCES, login['nonce']))
            db.execute("UPDATE gateway_credentials SET generation='other' WHERE generation='gen'")
            self.assertIsNone(db.execute("SELECT * FROM gateway_resources").fetchone())

    def test_schema_113_keeps_gst_grant_until_login_rotation(self):
        migrate(self.settings, target=112)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,serial,firmware,created_at) "
                       "VALUES('gst','GST','gateway',4,'unit',?,now()::text)", (device_identity.GST_RESOURCES,))
            db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,generation,nonce,ciphertext) "
                       "VALUES('gst','radmin',0,'gw','gen',repeat('1',12)::bytea,'placeholder')")
            db.execute("INSERT INTO gateway_uptime(generation,nonce,ciphertext) "
                       "VALUES('gen',repeat('2',12)::bytea,'fixture')")
            db.execute("INSERT INTO gateway_resources(generation,serial,firmware,nonce) "
                       "VALUES('gen','unit',?,repeat('2',12)::bytea)", (device_identity.GST_RESOURCES,))
        migrate(self.settings)
        with Connection(self.settings) as db:
            grant = db.execute("SELECT web_generation,bank_generation FROM gateway_resources").fetchone()
            self.assertEqual(grant, {'web_generation':'gen', 'bank_generation':None})
            db.execute("UPDATE gateway_uptime SET nonce=repeat('3',12)::bytea")
            self.assertIsNone(db.execute("SELECT * FROM gateway_resources").fetchone())

    def test_schema_114_keeps_previous_bank_sample_and_login_scope(self):
        self.check_bank_migration(113, device_identity.BANK_RESOURCES, device_identity.BANK_MCC)

    def test_schema_119_keeps_ogip003_bank_sample_until_firmware_change(self):
        self.check_bank_migration(118, device_identity.BANK_MCC, device_identity.BANK_MPPE)

    def test_schema_121_routes_006_through_bank_login(self):
        self.check_bank_migration(120, device_identity.BANK_MPPE, device_identity.BANK_MONITOR)

    def check_bank_migration(self, start, original, replacement):
        migrate(self.settings, target=start)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,serial,firmware,created_at) "
                       "VALUES('bank','Bank','simbank',32,'unit',?,now()::text)", (original,))
            db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,generation,nonce,ciphertext) "
                       "VALUES('bank','radmin',0,'bank','gen',repeat('1',12)::bytea,'placeholder')")
            db.execute("INSERT INTO device_simtest(generation,serial,firmware,nonce,ciphertext,result) "
                       "VALUES('gen','unit',?,repeat('2',12)::bytea,'fixture','ok')", (original,))
            db.execute("INSERT INTO gateway_resources(generation,serial,firmware,nonce,sampled_at,busy_tenths,total_kib,free_kib) "
                       "VALUES('gen','unit',?,repeat('2',12)::bytea,now(),15,27340,23860)", (original,))
            previous = db.execute("SELECT * FROM gateway_resources").fetchone()
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT * FROM gateway_resources").fetchone(),
                             dict(previous, attempted_at=None, phase=None))
            db.execute("UPDATE device_simtest SET firmware=?", (replacement,))
            self.assertIsNone(db.execute("SELECT * FROM gateway_resources").fetchone())

    def test_pptp_upgrade_preserves_running_gst_streams(self):
        migrate(self.settings, target=109)
        with Connection(self.settings) as db:
            for ports in (8, 32):
                ident = 'gst-' + str(ports)
                db.execute("INSERT INTO devices(id,name,kind,capacity,serial,firmware,created_at) "
                           "VALUES(?,?,'gateway',?,?,'GST1610-1.01-70-19',now()::text)", (ident,ident,ports,ident))
                db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,generation,nonce,ciphertext) "
                           "VALUES(?,'radmin',0,?,?,repeat('1',12)::bytea,'placeholder')", (ident,ident,ident))
                db.execute("INSERT INTO device_system_logs(generation,mode,serial,firmware,nonce,state,archive) "
                           "VALUES(?,'gsm',?,'GST1610-1.01-70-19',repeat('2',12)::bytea,'collecting','archive')",
                           (ident,ident))
            before = db.execute("SELECT * FROM device_system_logs ORDER BY generation").fetchall()
            migrate(self.settings)
            for row in before:
                ident = row['generation']
                self.assertEqual(dict(row, pptp_step=None, pptp_until=None),
                                 db.execute("SELECT * FROM device_system_logs WHERE generation=?", (ident,)).fetchone())
                self.assertTrue(db.execute(system_logs.DEVICE, (ident,)).fetchone()['pptp_supported'])

    def test_terminal_source_upgrade_retains_registration_without_inventing_a_peer(self):
        migrate(self.settings, target=106)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gst','gst','gateway',4,now()::text)")
            db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,generation,nonce,ciphertext,"
                       "telnet_registered_at) VALUES('gst','radmin',0,'gst','before',repeat('1',12)::bytea,'old',now())")
            migrate(self.settings)
            row = db.execute('SELECT telnet_registered_at,telnet_peer_ip FROM gateway_credentials').fetchone()
            self.assertIsNotNone(row['telnet_registered_at'])
            self.assertIsNone(row['telnet_peer_ip'])
            self.assertTrue(system_logs.registered(self.settings, 'before', '192.0.2.1', uuid4()))
            db.execute("UPDATE gateway_credentials SET generation='after'")
            self.assertEqual(db.execute('SELECT telnet_registered_at,telnet_connection_id,telnet_peer_ip '
                                        'FROM gateway_credentials').fetchone(),
                             dict(telnet_registered_at=None, telnet_connection_id=None, telnet_peer_ip=None))

    def test_existing_gsm_credentials_are_retired_without_losing_logs_or_shell_access(self):
        migrate(self.settings, target=101)
        with Connection(self.settings) as db:
            for mode in ('gsm','shell'):
                db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES(?,?,'gateway',1,now()::text)",
                           (mode,mode))
                db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,generation,nonce,ciphertext) "
                           "VALUES(?,'radmin',0,?,?,repeat('1',12)::bytea,'placeholder')", (mode,mode,mode))
                db.execute("INSERT INTO device_system_logs(generation,mode,serial,firmware,nonce,ciphertext,state,archive) "
                           "VALUES(?,?,'fixture','firmware',repeat('2',12)::bytea,'old-login','collecting','archive')",
                           (mode,mode))
            shell = db.execute("SELECT * FROM device_system_logs WHERE mode='shell'").fetchone()
            migrate(self.settings)
            self.assertEqual(dict(shell, login_stage=None, login_timeout=None, pptp_step=None, pptp_until=None),
                             db.execute("SELECT * FROM device_system_logs WHERE mode='shell'").fetchone())
            gsm = db.execute("SELECT * FROM device_system_logs WHERE mode='gsm'").fetchone()
            self.assertEqual(gsm['state'],'stopped')
            self.assertIsNone(gsm['nonce'])
            self.assertIsNone(gsm['ciphertext'])
            self.assertEqual(gsm['archive'],b'archive')


class SystemLogTests(PostgresCase):
    write = test_native_remote_web.NativeRemoteWebTests.write
    key = b'synthetic-radmin-key'
    wrapping = bytes.fromhex('ab' * 32)
    login_data = {'action':'start', 'username':'logger', 'password':'synthetic-log-credential'}

    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr(self.wrapping.hex())
        self.settings.server_ipv4 = '192.0.2.20'
        migrate(self.settings, target=100)
        self.seed_user()
        self.portal = self.enterContext(self.client())
        migrate(self.settings)
        self.csrf = self.login(self.portal)

    def enroll(self, bank=False, pinned=True, *, capacity=1, firmware=None):
        self.device = self.write('devices', {'name':'Local bank' if bank else 'Local gateway', 'kind':'simbank' if bank else 'gateway',
            'capacity':32 if bank else capacity, 'serial':'SMB-LOCAL' if bank else 'GOIP-LOCAL',
            'firmware':firmware or ('SMBT32-1.01-4-10' if bank else 'GHSFVT-1.1-68-9')})['id']
        self.path = 'devices/'+self.device+'/system-log'
        self.route = '/api/v1/'+self.path
        self.reg = {'protocol':'radmin','line':0,'wire_id':'log-device','secret':self.key.decode()}
        if pinned:
            self.reg['source_ip'] = '127.0.0.1'
        self.write('devices/'+self.device+'/registration', self.reg)
        with Connection(self.settings) as db:
            self.gen = db.execute("UPDATE gateway_credentials SET radmin_connection_id='current-web' "
                                  "WHERE device_id=? RETURNING generation", (self.device,)).fetchone()['generation']

    def web_login(self, username='admin', password='synthetic-log-credential'):
        self.write(f'devices/{self.device}/uptime', {'enabled':True, 'username':username, 'password':password})

    def status(self):
        response = self.portal.get(self.route)
        self.assertEqual(response.status_code, 200, response.text)
        self.assertNotIn('synthetic-log-credential', response.text)
        return response.json()

    def test_scoped_login_idempotency_and_restore(self):
        self.enroll(pinned=False)
        self.write(self.path, self.login_data, status=409)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO pptp_tunnel_sources VALUES(?,'10.243.84.10')", (self.device,))
        self.assertEqual(self.status()['state'], 'off')
        self.write(self.path, dict(self.login_data, command='anything'), status=422)
        self.write(self.path, dict(self.login_data, password='two\nlines'), status=422)
        headers = {**self.csrf, 'Idempotency-Key':uuid4().hex}
        for data,code in [(self.login_data,200),(self.login_data,200),({'action':'stop'},409)]:
            self.assertEqual(self.portal.post(self.route, json=data, headers=headers).status_code, code)
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        with self.assertRaises(system_logs.Revoked):
            system_logs.claim(self.settings, self.gen, '10.243.84.11')
        row = system_logs.claim(self.settings, self.gen, '10.243.84.10')
        self.assertIsNotNone(row)
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '10.243.84.10'))
        self.seed_user('viewer','viewer')
        with self.client() as viewer:
            csrf = self.login(viewer,'viewer')
            self.assertEqual(viewer.get(self.route).status_code, 403)
            self.assertEqual(viewer.get(self.route+'/entries').status_code, 403)
            self.assertEqual(viewer.post(self.route, json=self.login_data, headers={
                **csrf,'Idempotency-Key':uuid4().hex}).status_code, 403)
        self.write(self.path, {'action':'stop'})
        with self.assertRaises(system_logs.Revoked):
            system_logs.authorized(self.settings, row)
        self.write(self.path, self.login_data)
        with Connection(self.settings) as db, db.write_transaction():
            pause_restored_access(db,101)
            self.assertIsNone(db.execute('SELECT 1 FROM device_system_logs').fetchone())

    def test_disabled_channel_is_passive_and_keeps_web_identity(self):
        self.enroll()
        async def exercise():
            handler = RadminConnections(self.settings,self.wrapping,DeviceNetworks('127.0.0.0/8'))
            async with await asyncio.start_server(handler.handle,'127.0.0.1',0) as listener:
                reader, writer = await asyncio.open_connection(*listener.sockets[0].getsockname())
                writer.write(RC4(self.key).update(b'TELNET: log-device\n'*2))
                await writer.drain()
                while not self.status()['registered_at']:
                    await asyncio.sleep(.02)
                self.assertEqual(self.status()['state'], 'off')
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(reader.read(1), .15)
                writer.close()
                await writer.wait_closed()
                while handler.logs.idle:
                    await asyncio.sleep(.01)
        asyncio.run(asyncio.wait_for(exercise(), 5))
        with Connection(self.settings) as db:
            row = db.execute('SELECT last_seen,radmin_connection_id FROM gateway_credentials').fetchone()
            self.assertIsNone(row['last_seen'])
            self.assertEqual(row['radmin_connection_id'], 'current-web')

    def test_login_timeout_stays_paused_and_read_recovery_is_fenced(self):
        self.enroll()
        self.write(self.path, self.login_data)
        first = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        with Connection(self.settings) as db:
            db.execute("UPDATE device_system_logs SET due_at=now()-interval '2 minutes'")
        self.assertEqual(self.status()['state'], 'unconfirmed')
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        self.write(self.path, self.login_data)
        second = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        with self.assertRaises(system_logs.Revoked):
            system_logs.save(self.settings, self.wrapping, first, {'kernel':[b'old']}, ())
        system_logs.save(self.settings, self.wrapping, second, {}, ())
        self.assertEqual(self.status()['state'], 'empty')
        system_logs.finish(self.settings, second, 'disconnected')
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        with Connection(self.settings) as db:
            db.execute("UPDATE device_system_logs SET due_at=now()-interval '2 minutes'")
        current = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        self.assertNotEqual(second['session_id'],current['session_id'])
        system_logs.save(self.settings, self.wrapping, current, {'kernel':[b'ready']}, ())
        self.assertEqual(self.status()['state'], 'collecting')
        self.write(self.path, {'action':'delete'})
        self.assertEqual(self.status()['state'],'off')
        self.assertEqual(self.portal.get(self.route+'/entries').status_code,404)

    def test_goip_diagnostic_console_requires_selection_and_cannot_target_bank(self):
        self.enroll()
        action = {'action':'start-gsm'}
        self.assertFalse(self.status()['web_login_available'])
        self.write(self.path,action,status=409)
        self.web_login('user')
        self.write(self.path,action,status=409)
        self.web_login()
        self.assertTrue(self.status()['web_login_available'])
        self.write(self.path,dict(action,password='override'),status=422)
        self.write(self.path,dict(action,username='other'),status=422)
        self.write(self.path,dict(self.login_data,username='ctlcmd'),status=422)
        self.write(self.path,dict(action,command='other'),status=422)
        self.write(self.path,action)
        self.assertEqual(self.status()['mode'],'gsm')
        with Connection(self.settings) as db:
            row = db.execute("SELECT s.ciphertext,s.nonce=u.nonce AS linked FROM device_system_logs s "
                             "JOIN gateway_uptime u USING(generation)").fetchone()
            self.assertEqual(row, {'ciphertext': None, 'linked': True})
            self.assertNotIn('synthetic-log-credential',str(db.execute('SELECT * FROM audit').fetchall()))
        asyncio.run(asyncio.wait_for(self.session(False, gsm=True), 12))
        answer = self.portal.get(self.route+'/entries')
        self.assertIn('infogsmall',answer.json()['text'])
        self.assertEqual(answer.json()['text'].count('GSM1 reboot!'),2)
        self.assertNotIn('private-payload',answer.text)
        self.assertNotIn('synthetic-log-credential',answer.text)
        self.assertEqual(self.status()['state'],'stopped')
        self.assertTrue(self.status()['web_login_available'])
        with Connection(self.settings) as db:
            db.execute('DELETE FROM gateway_credentials WHERE device_id=?',(self.device,))
        self.enroll(True)
        self.write(self.path,action,status=409)
        self.assertEqual(self.status()['state'],'off')

    def test_gst_waits_for_matching_terminal_even_with_working_web_over_pptp(self):
        self.enroll(pinned=False, capacity=4, firmware='GST1610-1.01-70-15')
        self.web_login()
        public, tunnel = '192.0.2.42', '10.243.84.13'
        with Connection(self.settings) as db:
            db.execute("INSERT INTO pptp_tunnel_sources VALUES(?,?::inet)", (self.device,tunnel))
            db.execute("UPDATE gateway_credentials SET peer_ip=?::inet", (tunnel,))
        first, second = uuid4(), uuid4()
        self.assertTrue(system_logs.registered(self.settings, self.gen, public, first))
        self.write(self.path, {'action':'start-gsm'})
        self.assertIsNone(system_logs.claim(self.settings, self.gen, public))
        status = self.status()
        self.assertEqual((status['terminal_ip'],status['tunnel_ip'],status['terminal_allowed']), (public,tunnel,False))
        self.assertEqual((status['state'],status['checked_at']), ('waiting',None))
        # A new tunnel takes the queued request. A late close or a second public
        # registration cannot displace it, and there is no second start action.
        self.assertTrue(system_logs.registered(self.settings, self.gen, tunnel, second))
        system_logs.unregistered(self.settings, self.gen, first)
        self.assertFalse(system_logs.registered(self.settings, self.gen, public, uuid4()))
        self.assertFalse(system_logs.registered(self.settings, self.gen, public, first, heartbeat=True))
        self.assertTrue(self.status()['terminal_allowed'])
        self.assertEqual(self.status()['terminal_ip'], tunnel)
        row = system_logs.claim(self.settings, self.gen, tunnel)
        self.assertIsNotNone(row)
        system_logs.save(self.settings, self.wrapping, row, {'infogsmall':[b'GSM2 +CREG: 0,3']}, ())
        self.assertIn('GSM2 +CREG',self.portal.get(self.route+'/entries').json()['text'])
        system_logs.unregistered(self.settings, self.gen, second)
        self.assertIsNone(self.status()['terminal_allowed'])
        self.assertIsNone(self.status()['terminal_ip'])
        self.assertTrue(system_logs.registered(self.settings, self.gen, public, uuid4()))
        with Connection(self.settings) as db, db.write_transaction():
            pause_restored_access(db,107)
            self.assertIsNone(db.execute('SELECT telnet_peer_ip FROM gateway_credentials').fetchone()['telnet_peer_ip'])

    def test_goip1_mppe_lab_monitor_needs_opt_in_and_does_not_grant_line_restart(self):
        version = 'GHSFVT-1.1-68-11-OGIP004'
        self.enroll(firmware=version)
        self.web_login()
        resources = self.status()['resources']
        self.assertTrue(resources['supported'])
        self.assertFalse(resources['enabled'])
        self.assertFalse(jobs.gateway_restart_supported(dict(firmware=version, capacity=1), 'sim_native'))
        self.write(self.path, {'action':'start-resources'})
        row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        self.assertEqual(row['mode'], 'resources')
        self.write(self.path, {'action':'stop-resources'})
        with self.assertRaises(system_logs.Revoked):
            system_logs.authorized(self.settings, row)

    def test_regional_builds_keep_read_only_monitoring_and_no_line_restart(self):
        self.enroll(capacity=4, firmware=device_identity.GST_REGIONAL)
        self.web_login()
        state = self.status()['resources']
        self.assertTrue(state['supported'])
        self.assertFalse(state['enabled'])
        for version in (*device_identity.GHS_REGIONAL, device_identity.GST_REGIONAL):
            ports = (1,) if version.startswith('GHS') else (4, 8, 16, 32)
            for capacity in ports:
                device = dict(firmware=version, capacity=capacity)
                for mode in ('sms_native', 'sim_native'):
                    self.assertFalse(jobs.gateway_restart_supported(device, mode))

    def test_goip1_monitor_keeps_model_specific_profile(self):
        self.enroll(firmware='GHSFVT-1.1-68-9-OGIP002')
        with Connection(self.settings) as db:
            row = db.execute("SELECT profile_id FROM devices WHERE id=?", (self.device,)).fetchone()
            self.assertEqual(row['profile_id'], 'ghsfvt-68-9-m26-bench-ogip002')
        self.web_login()
        self.assertTrue(self.status()['resources']['supported'])
        self.write(self.path, {'action':'start-resources'})
        row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        self.assertEqual(row['mode'], 'resources')
        self.assertIsNone(row['bank_generation'])
        self.write(self.path, {'action':'stop-resources'})
        with self.assertRaises(system_logs.Revoked):
            system_logs.authorized(self.settings, row)

    def test_bank_uses_verified_simtest_login_only_and_revokes_on_rotation(self):
        self.enroll(bank=True, firmware=device_identity.BANK_RESOURCES)
        action = {'action':'start-resources'}
        self.write(self.path, action, status=409)
        path = 'devices/'+self.device+'/simtest'
        saved = {'username':'admin', 'password':'synthetic-log-credential', 'automatic':False}
        self.write(path, saved)
        self.write(self.path, action, status=409)
        with Connection(self.settings) as db:
            db.execute("UPDATE device_simtest SET result='ok' WHERE generation=?", (self.gen,))
            self.assertTrue(self.status()['web_login_available'])
            self.assertTrue(self.status()['resources']['supported'])
            self.write(self.path, action)
            row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
            self.assertEqual(row['bank_generation'], self.gen)
            self.assertIsNone(row['web_generation'])
            stream = Mock(tail=b'', write=AsyncMock(), read=AsyncMock(side_effect=[
                b'Login: ', b'Password: ', b'Enter command: ', b'infogsmres\r\nexec external command: /bin/sed\r\n',
                b'cpu  4 0 46 12 0 0 0\r\nexec external command: /bin/sleep\r\ncpu  6 0 49 207 0 0 0\r\n',
                b'MemTotal: 27340 kB\r\nMemFree: 23956 kB\r\n']))
            asyncio.run(system_logs.collect(self.settings, self.wrapping, row, stream, self.key))
            self.assertEqual([x.args[0] for x in stream.write.await_args_list],
                             [b'\xff\xfd\x03', b'ctlcmd\r\n', b'synthetic-log-credential\r\n', b'infogsmres\r\n'])
            self.assertEqual(self.status()['resources']['sample']['cpu_percent'], 2.5)
            self.assertIsNone(db.execute("SELECT FROM gateway_uptime").fetchone())
            self.write(path, dict(saved, password='synthetic-replacement'))
            self.assertFalse(self.status()['resources']['enabled'])
            db.execute("UPDATE device_simtest SET result='ok' WHERE generation=?", (self.gen,))
            self.write(self.path, action)
            row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
            db.execute("UPDATE device_simtest SET result='denied' WHERE generation=?", (self.gen,))
            with self.assertRaises(system_logs.Revoked):
                system_logs.authorized(self.settings, row)
            self.write(path, {'enabled':False})
            self.assertFalse(self.status()['resources']['enabled'])

    def test_bank_ogip003_requires_matching_simtest_firmware_and_login(self):
        self.check_bank_monitor(device_identity.BANK_MCC)

    def test_bank_ogip005_requires_matching_simtest_firmware_and_login(self):
        self.check_bank_monitor(device_identity.BANK_MPPE)

    def test_bank_ogip007_requires_matching_simtest_firmware_and_login(self):
        self.check_bank_monitor(device_identity.BANK_MPPE128)

    def test_bank_ogip008_requires_matching_simtest_firmware_and_login(self):
        self.check_bank_monitor(device_identity.BANK_LIVE)

    def check_bank_monitor(self, firmware):
        self.enroll(bank=True, firmware=firmware)
        self.write('devices/'+self.device+'/simtest',
                   {'username':'admin', 'password':'synthetic-log-credential', 'automatic':False})
        action = {'action':'start-resources'}
        with Connection(self.settings) as db:
            db.execute("UPDATE device_simtest SET result='busy',firmware=?", (device_identity.BANK_RESOURCES,))
            self.write(self.path, action, status=409)
            db.execute("UPDATE device_simtest SET firmware=?", (firmware,))
            self.assertTrue(self.status()['resources']['supported'])
            self.write(self.path, action)
            row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
            self.assertEqual(row['bank_generation'], self.gen)
            self.assertIsNone(row['web_generation'])
            db.execute("DELETE FROM device_simtest WHERE generation=?", (self.gen,))
            self.assertFalse(self.status()['resources']['enabled'])
            with self.assertRaises(system_logs.Revoked):
                system_logs.authorized(self.settings, row)

    def test_stock_bank_cannot_start_resource_monitoring(self):
        self.enroll(bank=True)
        self.assertFalse(self.status()['resources']['supported'])
        self.write(self.path, {'action':'start-resources'}, status=409)

    def observe_gateway(self, version, capacity=4, serial='GOIP-LOCAL'):
        with Connection(self.settings) as db, db.write_transaction():
            at = db.execute('SELECT clock_timestamp() AS t').fetchone()['t']
            device_identity.save(db, self.device, at, dict(serial=serial, firmware=version,
                                 reported_capacity=capacity, capacity_source='html'), key=self.wrapping)

    def test_resource_monitor_follows_verified_gateway_and_fences_the_old_session(self):
        self.enroll(capacity=4, firmware=device_identity.GST_MONITOR)
        self.web_login()
        self.write(self.path, {'action':'start-resources'})
        first = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        system_logs.save_resources(self.settings, first, Sample(10, 2048, 512, 1024, 256, False))
        self.observe_gateway(device_identity.GST_MPPE128)
        status = self.status()['resources']
        self.assertTrue(status['enabled'])
        self.assertEqual(status['state'], 'waiting')
        self.assertIsNone(status['sample'])
        self.assertEqual(status['history'][0]['disk_free_kib'], 256)
        with self.assertRaises(system_logs.Revoked):
            system_logs.claim(self.settings, self.gen, '192.0.2.3')
        current = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        self.assertEqual(current['firmware'], device_identity.GST_MPPE128)
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        self.observe_gateway(device_identity.GST_MONITOR)
        with self.assertRaises(system_logs.Revoked):
            system_logs.save_resources(self.settings, current, Sample(12, 2048, 333))
        system_logs.finish(self.settings, current, 'denied')
        fresh = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        self.assertEqual(fresh['firmware'], device_identity.GST_MONITOR)
        self.assertNotEqual(fresh['session_id'], current['session_id'])
        system_logs.save_resources(self.settings, fresh, Sample(14, 2048, 444))
        self.assertEqual([x['free_kib'] for x in self.status()['resources']['history']], [512,444])
        self.write(self.path, {'action':'stop-resources'})
        self.observe_gateway(device_identity.GST_MPPE128)
        self.assertFalse(self.status()['resources']['enabled'])
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))

    def test_resources_do_not_follow_wrong_identity_login_or_unsupported_release(self):
        self.enroll(capacity=4, firmware=device_identity.GST_MONITOR)
        self.web_login()
        self.write(self.path, {'action':'start-resources'})
        self.observe_gateway(device_identity.GST_MPPE128, serial='OTHER')
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        self.observe_gateway(device_identity.GST_MPPE128, capacity=8)
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT firmware FROM gateway_resources').fetchone()['firmware'],
                             device_identity.GST_MONITOR)
            db.execute("UPDATE gateway_resources SET nonce=repeat('f',12)::bytea")
        self.observe_gateway(device_identity.GST_MPPE128)
        self.assertFalse(self.status()['resources']['enabled'])
        self.write(self.path, {'action':'start-resources'})
        self.observe_gateway('GST1610-1.01-70-19')
        self.assertFalse(self.status()['resources']['enabled'])
        self.observe_gateway(device_identity.GST_MPPE128)
        self.assertFalse(self.status()['resources']['enabled'])

    def test_firmware_change_does_not_retry_rejected_or_expired_resource_login(self):
        self.enroll(firmware=device_identity.GHS_MONITOR[-1])
        self.web_login()
        self.write(self.path, {'action':'start-resources'})
        current = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        system_logs.finish(self.settings, current, 'denied')
        self.observe_gateway(device_identity.GHS_MPPE128[-1], 1)
        self.assertEqual(self.status()['resources']['state'], 'denied')
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        self.write(self.path, {'action':'stop-resources'})
        self.write(self.path, {'action':'start-resources'})
        self.assertIsNotNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_resources SET phase=NULL,attempted_at=NULL,due_at=now()-interval '1 minute'")
        self.observe_gateway(device_identity.GHS_MONITOR[-1], 1)
        self.assertEqual(self.status()['resources']['state'], 'unconfirmed')
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))

    def start_monitor(self):
        self.enroll(firmware=device_identity.GHS_LIVE[-1])
        self.web_login()
        self.write(self.path, {'action':'start-resources'})

    def resource_claim(self):
        return system_logs.claim(self.settings, self.gen, '127.0.0.1')

    def expire_attempt(self):
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_resources SET due_at=now()-interval '1 minute'")

    def run_monitor(self, replies):
        stream = Mock(write=AsyncMock(), read=AsyncMock(side_effect=replies))
        asyncio.run(system_logs.collect(self.settings, self.wrapping, self.resource_claim(), stream, self.key))
        return [call.args[0] for call in stream.write.await_args_list]

    def test_drop_before_password_retries_on_another_channel(self):
        self.start_monitor()
        for replies in ([b''], [b'Login: ', TimeoutError()]):
            sent = self.run_monitor(replies)
            self.assertNotIn(b'synthetic-log-credential\r\n', sent)
            status = self.status()['resources']
            self.assertEqual((status['state'], status['phase']), ('retry','connecting'))
            self.assertGreater(status['next_attempt_at'], status['attempted_at'])
            self.assertIsNone(self.resource_claim())
            self.expire_attempt()
        self.run_monitor([b'Login: ', b'Password: ', b'Enter command: ',
                          b'cpu 1 0 2 3\r\ncpu 2 0 3 5\r\nMemTotal: 14100 kB\r\nMemFree: 1420 kB\r\nEnter command: '])
        status = self.status()['resources']
        self.assertEqual(status['state'], 'scheduled')
        self.assertEqual(status['history'][0]['free_kib'], 1420)

    def test_expired_safe_workers_are_reclaimed_and_fenced(self):
        self.start_monitor()
        old = self.resource_claim()
        for phase in ('connecting','reading'):
            if phase == 'reading':
                system_logs.resource_phase(self.settings, old, 'authenticating')
                system_logs.resource_phase(self.settings, old, 'reading')
            self.assertIsNone(self.resource_claim())
            self.expire_attempt()
            status = self.status()['resources']
            self.assertEqual((status['state'], status['phase']), ('retry',phase))
            new = self.resource_claim()
            with self.assertRaises(system_logs.Revoked):
                system_logs.resource_phase(self.settings, old, 'authenticating')
            with self.assertRaises(system_logs.Revoked):
                system_logs.save_resources(self.settings, old, Sample(10,2048,512))
            system_logs.finish(self.settings, old, 'denied')
            system_logs.authorized(self.settings, new)
            old = new

    def test_legacy_or_uncertain_login_requires_one_current_confirmation(self):
        self.start_monitor()
        system_logs.save_resources(self.settings, self.resource_claim(), Sample(10,2048,512))
        self.expire_attempt()
        for phase in (None, 'authenticating', 'lost_reply'):
            if phase == 'lost_reply':
                self.run_monitor([b'Login: ', b'Password: ', b''])
            else:
                row = self.resource_claim()
                if phase:
                    system_logs.resource_phase(self.settings, row, phase)
                else:
                    with Connection(self.settings) as db:
                        db.execute("UPDATE gateway_resources SET phase=NULL, attempted_at=NULL")
                self.assertNotIn('recovery_id', self.status()['resources'])
            self.expire_attempt()
            self.assertIsNone(self.resource_claim())
            status = self.status()['resources']
            self.assertEqual(status['state'], 'unconfirmed')
            resume = {'action':'retry-resources','recovery_id':status['recovery_id']}
            self.write(self.path, dict(resume, recovery_id='0'*64), status=409)
            self.write(self.path, resume)
            self.write(self.path, resume, status=409)
            self.assertEqual(self.status()['resources']['history'], status['history'])
            self.assertEqual(self.status()['resources']['sample']['free_kib'], 512)
        self.run_monitor([b'Login: ', b'Password: ', b'Login incorrect\r\n'])
        self.expire_attempt()
        self.assertIsNone(self.resource_claim())
        self.assertEqual(self.status()['resources']['state'], 'denied')
        self.assertNotIn('recovery_id', self.status()['resources'])
        self.write(self.path, resume, status=409)
        self.write(self.path, {'action':'stop-resources'})
        self.write(self.path, resume, status=409)

    def test_expired_waiting_pptp_check_releases_resource_console(self):
        self.enroll(capacity=4, firmware=device_identity.GST_MONITOR_FIX)
        self.web_login()
        self.write(self.path, {'action':'start-resources'})
        self.write(self.path, {'action':'check-pptp'})
        self.assertEqual(self.status()['resources']['state'], 'paused')
        with Connection(self.settings) as db:
            db.execute("UPDATE device_system_logs SET pptp_until=now()-interval '1 second'")
        self.assertEqual(self.status()['resources']['state'], 'waiting')
        self.assertEqual(self.resource_claim()['mode'], 'resources')

    def test_history_keeps_every_sample_and_fences_old_sources(self):
        self.enroll(capacity=4, firmware=device_identity.GST_MONITOR)
        self.web_login()
        self.write(self.path, {'action':'start-resources'})
        for value in (0, 1000):
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_resources SET due_at=now()")
            claim = system_logs.claim(self.settings, self.gen, '127.0.0.1')
            system_logs.save_resources(self.settings, claim, Sample(value, 2048, 512, 1024, value, False))
            with self.assertRaises(system_logs.Revoked):
                system_logs.save_resources(self.settings, claim, Sample(0, 2048, 0))
        resources = self.status()['resources']
        self.assertEqual([p['cpu_percent'] for p in resources['history']], [0, 100])
        self.assertEqual([p['disk_free_kib'] for p in resources['history']], [0, 1000])
        cached = self.portal.get(self.route, headers={'If-Resource-History':resources['history_version']}).json()['resources']
        self.assertNotIn('history', cached)
        self.assertGreaterEqual(cached['sample'].pop('age_seconds'), resources['sample'].pop('age_seconds'))
        self.assertEqual(cached['sample'], resources['sample'])
        self.write(self.path, {'action':'stop-resources'})
        self.assertEqual(self.status()['resources']['history'], resources['history'])
        with Connection(self.settings) as db:
            db.execute("UPDATE resource_history SET sampled_at=sampled_at-interval '8 days' WHERE busy_tenths=0")
            db.execute("UPDATE resource_history SET serial='foreign' WHERE busy_tenths=1000")
        self.assertEqual(self.status()['resources']['history'], [])

    def test_resource_monitor_uses_two_counters_without_creating_a_log(self):
        self.enroll(capacity=4, firmware=device_identity.GST_RESOURCES)
        action = {'action':'start-resources'}
        self.write(self.path, action, status=409)
        self.web_login()
        self.write(self.path, dict(action, command='top'), status=422)
        self.assertTrue(self.status()['resources']['supported'])
        headers = {**self.csrf, 'Idempotency-Key':uuid4().hex}
        self.assertEqual(self.portal.post(self.route, json=action, headers=headers).status_code, 200)
        self.assertEqual(self.status()['resources']['state'], 'waiting')
        self.assertIsNone(self.status()['resources']['sample'])
        with self.assertRaises(system_logs.Revoked):
            system_logs.claim(self.settings, self.gen, '192.0.2.7')

        async def sample():
            channels = system_logs.Channels(self.settings, self.wrapping)
            stream = Mock(tail=b'', write=AsyncMock(), read=AsyncMock(side_effect=[
                b'Login: ', b'Password: ', b'Enter command: ', b'infogsmres\r\nprivate-argv\r\ncpu  6 0 320 0 0 0 0 0 0 0\r',
                b'\nexec external command: /bin/sleep\r\ncpu  8 0 390 134 0 0 0 0 0 0\r\nMemTotal: 173656 kB\r\nMemF',
                b'ree:   164024 kB\r\n']))
            await channels.park({'generation':self.gen, 'wire_id':'log-device'}, '127.0.0.1', stream, self.key)
            self.assertEqual([a.args[0] for a in stream.write.await_args_list],
                             [b'\xff\xfd\x03', b'ctlcmd\r\n', b'synthetic-log-credential\r\n', b'infogsmres\r\n'])

        asyncio.run(asyncio.wait_for(sample(), 8))
        self.assertEqual(self.portal.post(self.route, json=action, headers=headers).status_code, 200)
        state = self.status()
        self.assertFalse(state['enabled'])
        self.assertEqual(state['size_bytes'], 0)
        self.assertNotIn('private-argv', str(state))
        r = state['resources']
        self.assertEqual(r['state'], 'scheduled')
        self.assertIn(r['sample'].pop('age_seconds'), range(60))
        self.assertEqual(r['history'], [{k: v for k, v in r['sample'].items() if k != 'fresh'}])
        self.assertEqual(r['sample'], {'at':r['sample']['at'], 'fresh':True, 'cpu_percent':35.0,
                                      'total_kib':173656, 'free_kib':164024})
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_resources SET sampled_at=now()-interval '7 minutes',due_at=now()")
        self.assertFalse(self.status()['resources']['sample']['fresh'])
        self.write(self.path, {'action':'start-gsm'})
        self.assertEqual(self.status()['resources']['state'], 'paused')
        self.assertEqual(system_logs.claim(self.settings, self.gen, '127.0.0.1')['mode'], 'gsm')
        self.write(self.path, {'action':'stop'})
        row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        self.assertEqual(row['mode'], 'resources')
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        self.write(self.path, {'action':'stop-resources'})
        with self.assertRaises(system_logs.Revoked):
            system_logs.authorized(self.settings, row)
        self.assertIsNone(self.status()['resources']['sample'])

    def test_authenticated_resource_command_retries_at_the_next_interval(self):
        self.enroll(capacity=1, firmware='GHSFVT-1.1-68-11-OGIP007')
        self.web_login()
        self.write(self.path, {'action':'start-resources'})

        def collect(reply):
            row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
            stream = Mock(write=AsyncMock(), read=AsyncMock(side_effect=[
                b'Login: ', b'Password: ', b'Enter command: ', reply, b'']))
            asyncio.run(system_logs.collect(self.settings, self.wrapping, row, stream, self.key))

        collect(b'infogsmres\r\ncpu 0 0 0 0\r\n')
        self.assertEqual(self.status()['resources']['state'], 'console')
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_resources SET due_at=now()-interval '1 minute'")
        collect(b'cpu 1 0 2 3\r\ncpu 2 0 3 5\r\nMemTotal: 14100 kB\r\nMemFree: 1420 kB\r\nEnter command: ')
        self.assertEqual(self.status()['resources']['sample']['cpu_percent'], 50)

    def test_ogip008_resumes_after_incomplete_007_and_retains_native_sample(self):
        self.enroll(capacity=1, firmware='GHSFVT-1.1-68-11-OGIP007')
        self.web_login()
        self.write(self.path, {'action':'start-resources'})
        row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        system_logs.finish(self.settings, row, 'console')
        self.assertEqual(self.status()['resources']['state'], 'console')
        version = 'GHSFVT-1.1-68-11-OGIP008'
        self.observe_gateway(version, capacity=1)
        row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        stream = Mock(write=AsyncMock(), read=AsyncMock(side_effect=[
            b'Login: ', b'Password: ', b'Enter command: ', b'cpu 1 0 2 3\r\ncpu 2 0 3 5\r\n',
            b'OGFSb672000000100000000100006000000051000000\r\nMemTotal: 14100 kB\r\nMemFree: 1420 kB\r\nLogin: ']))
        asyncio.run(system_logs.collect(self.settings, self.wrapping, row, stream, self.key))
        status = self.status()['resources']
        self.assertEqual(status['firmware'], version)
        self.assertEqual(status['state'], 'scheduled')
        self.assertEqual(status['sample']['cpu_percent'], 50)
        self.assertEqual(status['sample']['disk_free_kib'], 324)
        self.assertTrue(status['history'][0]['disk_readonly'])
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))

    def test_gst_monitor_resumes_on_009_and_reads_flash_after_the_upgrade(self):
        self.enroll(capacity=4, firmware=device_identity.GST_LIVE)
        self.web_login()
        self.write(self.path, {'action':'start-resources'})
        row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        system_logs.finish(self.settings, row, 'console')
        self.observe_gateway(device_identity.GST_MONITOR_FIX, capacity=4)
        row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        self.assertIsNotNone(row)
        stream = Mock(write=AsyncMock(), read=AsyncMock(side_effect=[
            b'Login: ', b'Password: ', b'Enter command: ',
            b'exec external command: /bin/grep\r\ncpu  408 0 1214 469 0 0 8 0 0 0\r\n',
            b'exec external command: /bin/sleep\r\ncpu  417 0 1246 626 0 0 9 0 0 0\r\n',
            b'/dev/mtdblock/8 /flash jffs2 rw,relatime 0 0\r\nexec external command: /bin/df\r\n',
            b'/dev/mtdblock/3   1792 1792 0 100% /usr\r\n/dev/mtdblock/8   512 196 316 38% /flash\r\n',
            b'MemTotal: 111256 kB\r\nMemFree: 85824 kB\r\nLogin: ']))
        asyncio.run(system_logs.collect(self.settings, self.wrapping, row, stream, self.key))
        status = self.status()['resources']
        self.assertEqual(status['firmware'], device_identity.GST_MONITOR_FIX)
        self.assertEqual(status['state'], 'scheduled')
        self.assertEqual(status['sample']['disk_free_kib'], 316)
        self.assertEqual(status['history'][0]['free_kib'], 85824)
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))

    def test_resource_profile_revocation_and_no_login_retry(self):
        self.enroll(capacity=8, firmware='GST1610-1.01-70-19-OGIP001')
        self.web_login()
        action = {'action':'start-resources'}
        self.write(self.path, action, status=409)
        with Connection(self.settings) as db:
            for ports in (4,8,16,32):
                db.execute("UPDATE devices SET capacity=?,firmware=? WHERE id=?",
                           (ports, device_identity.GST_RESOURCES, self.device))
                self.assertTrue(self.status()['resources']['supported'])
            self.write(self.path, action)
            row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
            stream = Mock(write=AsyncMock(), read=AsyncMock(side_effect=[
                b'Login: ', b'Password: ', b'Enter command: ', b'infogsmres\r\nLogin: ']))
            asyncio.run(system_logs.collect(self.settings, self.wrapping, row, stream, self.key))
            self.assertEqual(self.status()['resources']['state'], 'unconfirmed')
            db.execute("UPDATE gateway_resources SET due_at=now()-interval '1 hour'")
            self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
            self.web_login(password='second:password:example')
            self.assertFalse(self.status()['resources']['enabled'])
            self.write(self.path, action)
            row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
            db.execute("UPDATE devices SET firmware='GST1610-1.01-70-15' WHERE id=?", (self.device,))
            self.assertEqual(self.status()['resources']['state'], 'identity_changed')
            with self.assertRaises(system_logs.Revoked):
                system_logs.authorized(self.settings, row)
            with db.write_transaction():
                pause_restored_access(db,112)
            self.assertIsNone(db.execute('SELECT 1 FROM gateway_resources').fetchone())

    def test_gst_pptp_check_consumes_two_channels_and_keeps_only_indicators(self):
        self.enroll(pinned=False, capacity=4, firmware='GST1610-1.01-70-15')
        self.web_login()
        action = {'action': 'check-pptp'}
        self.assertTrue(self.status()['pptp_supported'])
        self.write(self.path, action, status=409)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO pptp_tunnel_sources VALUES(?,'10.243.84.13')", (self.device,))
        self.write(self.path, dict(action, command='ps'), status=422)
        self.write(self.path, dict(action, password='other'), status=422)
        self.write(self.path, {'action':'start-gsm'})
        self.write(self.path, action, status=409)
        self.write(self.path, {'action':'stop'})
        headers = {**self.csrf, 'Idempotency-Key':uuid4().hex}
        self.assertEqual(self.portal.post(self.route, json=action, headers=headers).status_code, 200)
        self.write(self.path, action, status=409)
        self.write(self.path, {'action':'start-gsm'}, status=409)
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '192.0.2.42'))

        async def exercise():
            channels = system_logs.Channels(self.settings, self.wrapping)
            entry = {'generation':self.gen, 'wire_id':'log-device'}
            for step, reply in [
                ('ps', b'ps\r\n  PID  Uid     VmSize Stat Command\r\n'
                 b'  232 root        324 S   /bin/sh /usr/sbin/eth0_reload\r\n'
                 b'  244 root        328 S   sleep 600\r\n'
                 b'  265 root        320 R   /bin/pptpcd 192.0.2.20 user private-argv\r\nLogin: '),
                ('route', b'route\r\nKernel IP routing table\r\n'
                 b'Destination Gateway Genmask Flags Metric Ref Use Iface\r\n'
                 b'192.0.2.20 192.0.2.1 255.255.255.255 UGH 0 0 0 eth0\r\n'
                 b'0.0.0.0 0.0.0.0 0.0.0.0 U 0 0 0 pptp0\r\n'),
            ]:
                status = self.status()
                self.assertEqual((status['mode'], status['state'], status['pptp_step']), ('pptp','waiting',step))
                stream = Mock(tail=b'', write=AsyncMock(), read=AsyncMock(side_effect=[
                    b'Login: ', b'Password: ', b'Enter command: ', reply[:23], reply[23:], b'']))
                await channels.park(entry, '10.243.84.13', stream, self.key)
                self.assertEqual([a.args[0] for a in stream.write.await_args_list],
                                 [b'\xff\xfd\x03', b'ctlcmd\r\n', b'synthetic-log-credential\r\n', step.encode()+b'\r\n'])

        asyncio.run(asyncio.wait_for(exercise(), 8))
        self.assertEqual(self.portal.post(self.route, json=action, headers=headers).status_code, 200)
        status = self.status()
        self.assertFalse(status['enabled'])
        self.assertTrue(status['web_login_available'])
        self.assertEqual((status['pptp_step'], status['state']), ('done','stopped'))
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '10.243.84.13'))
        text = self.portal.get(self.route+'/entries').json()['text']
        self.assertIn('eth0_reload=seen sleep_600=seen pptpcd=seen', text)
        self.assertIn('Server /32=eth0 default=pptp0 best_match=eth0', text)
        with Connection(self.settings) as db:
            events = str(db.execute('SELECT * FROM audit').fetchall())
        for secret in ('private-argv', 'synthetic-log-credential', '192.0.2.20', '192.0.2.1', '/bin/sh'):
            self.assertNotIn(secret, str(status)+text+events)
        self.write(self.path, {'action':'start-gsm'})
        self.assertIsNone(self.status()['pptp_step'])
        self.assertEqual(self.portal.get(self.route+'/entries').json()['text'], text)

    def test_pptp_check_archives_only_safe_failure_indicators(self):
        self.enroll(capacity=4, firmware='GST1610-1.01-70-15')
        self.web_login()
        self.write(self.path, {'action':'check-pptp'})
        for step, reply in [('ps', b'ps\r\nLogin: '),
                            ('route', b'route\r\ncommand route not found: private-value 192.0.2.1\r\n')]:
            row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
            self.assertEqual(row['pptp_step'], step)
            stream = Mock(write=AsyncMock(), read=AsyncMock(side_effect=[
                b'Login: ', b'Password: ', b'Enter command: ', reply, b'']))
            asyncio.run(system_logs.collect(self.settings, self.wrapping, row, stream, self.key))
        self.assertFalse(self.status()['enabled'])
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        text = self.portal.get(self.route+'/entries').json()['text']
        self.assertEqual(text.splitlines()[1::2], [
            '  Process list unavailable reason=echo_only end=login lines=0',
            '  Routing table unavailable reason=command_rejected end=eof lines=1'])
        self.assertNotIn('private-value', text)
        self.assertNotIn('192.0.2.1', text)

    def test_pptp_check_revocation_expiry_and_no_replay_after_failure(self):
        self.enroll(capacity=16, firmware='GST1610-1.01-70-18')
        self.web_login()
        action = {'action':'check-pptp'}
        self.write(self.path, action)
        row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        self.write(self.path, {'action':'stop'})
        with self.assertRaises(system_logs.Revoked):
            system_logs.save(self.settings, self.wrapping, row, {'PPTP ps':[b'too late']}, ())
        self.write(self.path, action)
        self.web_login(password='replacement')
        self.assertFalse(self.status()['enabled'])
        self.write(self.path, action)
        with Connection(self.settings) as db:
            db.execute("UPDATE device_system_logs SET pptp_until=now()-interval '1 second'")
        self.assertEqual(self.status()['state'], 'expired')
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        self.write(self.path, {'action':'stop'})
        self.write(self.path, action)
        row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
        stream = Mock(write=AsyncMock(), read=AsyncMock(side_effect=[
            b'Login: ', b'Password: ', b'Enter command: ', b'']))
        asyncio.run(system_logs.collect(self.settings, self.wrapping, row, stream, self.key))
        self.assertEqual(self.status()['state'], 'console')
        with Connection(self.settings) as db:
            db.execute("UPDATE device_system_logs SET due_at=now()-interval '1 second'")
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        self.assertEqual(self.status()['size_bytes'], 0)

    def test_pptp_check_does_not_run_on_goip_one(self):
        self.enroll()
        self.web_login()
        self.assertFalse(self.status()['pptp_supported'])
        self.write(self.path, {'action':'check-pptp'}, status=409)

    def test_waiting_gsm_collection_switches_to_the_assigned_tunnel_without_a_second_start(self):
        self.enroll(pinned=False, capacity=4, firmware='GST1610-1.01-70-15')
        self.web_login()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO pptp_tunnel_sources VALUES(?,'10.243.84.13')", (self.device,))

        async def exercise():
            channels = system_logs.Channels(self.settings, self.wrapping)
            entry = {'generation':self.gen, 'wire_id':'log-device'}
            closed = asyncio.Event()

            async def close():
                closed.set()

            async def idle():
                await closed.wait()
                return b''

            public = Mock(tail=b'', read=idle, close=close, write=AsyncMock())
            pptp = Mock(tail=b'', write=AsyncMock(), read=AsyncMock(side_effect=[
                b'Login: ', b'Password: ', b'Enter command: ', b'GSM2 +CREG: 0,3\r\n', b'']))
            task = asyncio.create_task(channels.park(entry, '192.0.2.42', public, self.key))
            while not self.status()['terminal_ip']:
                await asyncio.sleep(.02)
            self.write(self.path, {'action':'start-gsm'})
            self.assertEqual(self.status()['state'], 'waiting')
            await channels.park(entry, '10.243.84.13', pptp, self.key)
            await task
            public.write.assert_not_awaited()
            self.assertEqual([a.args[0] for a in pptp.write.await_args_list],
                             [b'\xff\xfd\x03', b'ctlcmd\r\n', b'synthetic-log-credential\r\n', b'infogsmall\r\n'])
            self.assertIn('GSM2 +CREG: 0,3', self.portal.get(self.route+'/entries').json()['text'])
            self.assertEqual(self.status()['state'],'disconnected')

        asyncio.run(asyncio.wait_for(exercise(), 6))

    def test_interrupted_gsm_sign_in_reports_the_stage_without_replaying_credentials(self):
        self.enroll(capacity=4, firmware='GST1610-1.01-70-15')
        self.web_login()
        for stage, packets, timeout in [
            ('terminal', [b''], False),
            ('login', [b'\xff\xfb\x03Start login\r\n', b''], False),
            ('password', [b'Login: ', TimeoutError()], True),
            ('command', [b'Login: ',b'Password: ',b''], False),
        ]:
            with self.subTest(stage=stage):
                self.write(self.path, {'action':'start-gsm'})
                self.assertIsNone(self.status()['login_stage'])
                row = system_logs.claim(self.settings, self.gen, '127.0.0.1')
                stream = Mock(write=AsyncMock(),read=AsyncMock(side_effect=packets))
                asyncio.run(system_logs.collect(self.settings, self.wrapping, row, stream, self.key))
                status = self.status()
                self.assertEqual((status['state'],status['login_stage'],status['login_timeout']),
                                 ('unconfirmed',stage,timeout))
                sent = [a.args[0] for a in stream.write.await_args_list]
                self.assertEqual(sent.count(b'synthetic-log-credential\r\n'), int(stage=='command'))
                self.assertNotIn(b'infogsmall\r\n',sent)
                with Connection(self.settings) as db:
                    db.execute("UPDATE device_system_logs SET due_at=now()-interval '2 minutes'")
                self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))

    def test_gst_start_on_existing_terminal_and_keep_first_report_on_stop(self):
        self.enroll(capacity=4, firmware='GST1610-1.01-70-15')
        self.web_login()

        async def exercise():
            handler = RadminConnections(self.settings, self.wrapping, DeviceNetworks('127.0.0.0/8'))
            async with await asyncio.start_server(handler.handle, '127.0.0.1', 0) as listener:
                reader, writer = await asyncio.open_connection(*listener.sockets[0].getsockname())
                tx, rx = RC4(self.key), RC4(self.key)

                async def expect(data):
                    self.assertEqual(rx.update(await reader.readexactly(len(data))), data)

                try:
                    writer.write(tx.update(b'TELNET: log-device\n'))
                    while not (at := self.status()['registered_at']):
                        await asyncio.sleep(.02)
                    writer.write(tx.update(b'TELNET: log-device\n'))
                    while self.status()['registered_at'] == at:
                        await asyncio.sleep(.02)
                    await asyncio.sleep(.1)
                    self.write(self.path, {'action':'start-gsm'})
                    await expect(b'\xff\xfd\x03')
                    writer.write(tx.update(b'Start login\r\nLogin: '))
                    await expect(b'ctlcmd\r\n')
                    writer.write(tx.update(b'Password: '))
                    await expect(b'synthetic-log-credential\r\n')
                    writer.write(tx.update(b'*****\r\nEnter command: '))
                    await expect(b'infogsmall\r\n')
                    writer.write(tx.update(b'infogsmall\r\nGSM2 +CREG: 0,3\r\n'))
                    async with asyncio.timeout(2):
                        while not self.status()['size_bytes']:
                            await asyncio.sleep(.03)
                    self.write(self.path, {'action':'stop'})
                    self.assertIn('GSM2 +CREG: 0,3', self.portal.get(self.route+'/entries').json()['text'])
                finally:
                    writer.close()
                    await writer.wait_closed()
                    await reader.read()

        asyncio.run(asyncio.wait_for(exercise(), 7))

    def test_gst_console_reads_first_and_last_line_on_one_stream(self):
        self.enroll(capacity=32, firmware='GST1610-1.01-70-19-clcclog')
        self.assertTrue(self.status()['supported'])
        self.web_login()
        self.write(self.path, {'action':'start-gsm'})
        asyncio.run(asyncio.wait_for(self.session(False, gsm=True, last_line=32), 12))
        text = self.portal.get(self.route+'/entries').json()['text']
        self.assertEqual(text.count('infogsmall'), 1)
        self.assertIn('GSM1 reboot!', text)
        self.assertIn('GSM32 registered', text)
        self.assertNotIn('private-payload', text)

    def test_ogip001_requires_matching_hardware_profile_after_upgrade(self):
        self.enroll(capacity=4, firmware='GST1610-1.01-70-19-clcclog')
        firmware = 'GST1610-1.01-70-19-OGIP001'
        payload = f'<status><sn>GOIP-LOCAL</sn><version>{firmware}\n</version><model>GoIPx4</model></status>'
        fields = device_identity.parse('gateway', payload.encode())
        self.assertEqual(fields['firmware'], firmware)
        with Connection(self.settings) as db:
            now = db.execute('SELECT now() AS t').fetchone()['t']
            device_identity.save(db, self.device, now, fields)
        self.assertFalse(self.status()['supported'])
        path = '/api/v1/devices/' + self.device
        response = self.portal.patch(path, json={'firmware':firmware, 'profile_id':None, 'model':'GoIPx4'},
                                     headers={**self.csrf, 'Idempotency-Key':uuid4().hex})
        self.assertEqual(response.status_code, 200, response.text)
        self.assertTrue(self.status()['pptp_supported'])
        self.assertTrue(self.portal.get(path).json()['simtest']['supported'])
        for ports in (4, 8, 16, 32):
            device = {'capacity': ports, 'firmware': firmware}
            self.assertTrue(jobs.gateway_restart_supported(device, 'sim_native'))
            self.assertFalse(jobs.gateway_restart_supported(device, 'sms_native'))
            device['firmware'] += '-other'
            self.assertFalse(jobs.gateway_restart_supported(device, 'sim_native'))
            self.assertNotIn(device['firmware'], device_identity.GST_FIRMWARE)

    def test_monitoring_profiles_check_version_and_identity_for_each_channel(self):
        self.enroll(capacity=4, firmware='GST1610-1.01-70-15')
        self.web_login()
        def verify(simtest, telnet):
            device = self.portal.get('/api/v1/devices/'+self.device).json()
            self.assertEqual(device['simtest']['supported'], simtest)
            self.assertEqual(self.status()['supported'], telnet)
        verify(True, True)
        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET firmware='GS-4.01-102' WHERE id=?", (self.device,))
            verify(False, True)
            db.execute("UPDATE devices SET firmware='GST1610-1.01-70-15-other' WHERE id=?", (self.device,))
            verify(False, False)
            db.execute("UPDATE devices SET firmware='GST1610-1.01-70-15' WHERE id=?", (self.device,))
            self.write(self.path, {'action':'start-gsm'})
            db.execute("INSERT INTO device_identity_reports(device_id,serial,firmware,model,observed_at) "
                       "VALUES(?,'another-unit','GST1610-1.01-70-15','GoIP',now())", (self.device,))
            verify(False, False)
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        self.write(self.path, {'action':'start-gsm'}, status=409)

    def test_gsm_follows_web_rotation_and_stops_on_revocation(self):
        self.enroll()
        self.web_login()
        self.write(self.path,{'action':'start-gsm'})
        def claim():
            return system_logs.claim(self.settings, self.gen, '127.0.0.1')
        first = claim()
        system_logs.save(self.settings,self.wrapping,first,{'infogsmall':[b'first entry']},())
        self.web_login(password='second:password:example')
        with self.assertRaises(system_logs.Revoked):
            system_logs.authorized(self.settings,first)
        second = claim()
        self.assertNotEqual(first['nonce'],second['nonce'])
        self.assertEqual(system_logs.gsm_password(self.wrapping,self.gen,second['nonce'],second['web_ciphertext']),
                         b'second:password:example')
        self.web_login()
        self.assertEqual(self.status()['state'],'unconfirmed')
        self.assertIsNone(claim())
        self.write(self.path,{'action':'start-gsm'})
        third = claim()
        self.write(f'devices/{self.device}/uptime',{'enabled':False})
        with self.assertRaises(system_logs.Revoked):
            system_logs.authorized(self.settings,third)
        self.assertEqual(self.status()['state'],'stopped')
        self.assertFalse(self.status()['web_login_available'])
        self.assertIn('first entry',self.portal.get(self.route+'/entries').json()['text'])
        self.web_login()
        self.assertIsNone(claim())
        self.write(self.path, self.login_data)
        shell = claim()
        self.web_login('user')
        self.write(f'devices/{self.device}/uptime',{'enabled':False})
        system_logs.authorized(self.settings,shell)

    def test_gsm_requires_current_monitor_credential_and_pinned_source(self):
        self.enroll(pinned=False)
        self.web_login()
        self.write(self.path,{'action':'start-gsm'},status=409)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO pptp_tunnel_sources VALUES(?,'10.243.84.10')", (self.device,))
            db.execute("UPDATE gateway_uptime SET result='denied'")
            self.assertFalse(self.status()['web_login_available'])
            self.write(self.path,{'action':'start-gsm'},status=409)
            db.execute("UPDATE gateway_uptime SET result=NULL,ciphertext='bad'")
            self.write(self.path,{'action':'start-gsm'},status=409)
            self.web_login()
            self.write(self.path,{'action':'start-gsm'})
            self.assertIsNone(system_logs.claim(self.settings,self.gen,'127.0.0.1'))
            row = system_logs.claim(self.settings,self.gen,'10.243.84.10')
            self.assertIsNotNone(row)
            self.web_login('user')
            self.assertEqual(self.status()['state'],'stopped')
            with self.assertRaises(system_logs.Revoked):
                system_logs.authorized(self.settings,row)

    def test_gsm_refusal_survives_login_rotation_and_request_replay(self):
        self.enroll()
        self.web_login()
        headers = {**self.csrf, 'Idempotency-Key':uuid4().hex}
        body = {'action':'start-gsm'}
        self.assertEqual(self.portal.post(self.route,json=body,headers=headers).status_code,200)
        asyncio.run(asyncio.wait_for(self.session(False, gsm=True, denied=True),8))
        self.assertEqual(self.status()['state'],'denied')
        self.web_login(password='new-web-credential')
        self.assertEqual(self.portal.post(self.route,json=body,headers=headers).status_code,200)
        with Connection(self.settings) as db:
            db.execute("UPDATE device_system_logs SET due_at=now()-interval '1 hour'")
        self.assertIsNone(system_logs.claim(self.settings,self.gen,'127.0.0.1'))
        self.assertEqual(self.status()['state'],'denied')
        self.assertNotIn('new-web-credential', self.portal.get(self.route).text)
        self.write(self.path,body)
        self.assertEqual(self.status()['state'],'waiting')

    def test_failed_auth_is_not_replayed(self):
        self.enroll()
        self.write(self.path, self.login_data)
        asyncio.run(asyncio.wait_for(self.session(False, denied=True), 8))
        self.assertEqual(self.status()['state'], 'denied')
        with Connection(self.settings) as db:
            db.execute("UPDATE device_system_logs SET due_at=now()-interval '1 hour'")
        self.assertIsNone(system_logs.claim(self.settings, self.gen, '127.0.0.1'))
        self.assertEqual(self.portal.get(self.route+'/entries').status_code,404)

    def test_goip_and_bank_collect_through_separate_connections(self):
        for bank in (False,True):
            with self.subTest(bank=bank):
                self.enroll(bank)
                self.write(self.path, self.login_data)
                with patch.object(system_logs,'INTERVAL',0.15):
                    asyncio.run(asyncio.wait_for(self.session(bank), 10))
                self.assertEqual(self.status()['state'], 'stopped')
                answer = self.portal.get(self.route+'/entries')
                self.assertEqual(answer.status_code, 200, answer.text)
                text = answer.json()['text']
                self.assertEqual(text.count('It is time to reboot!'), 1)
                self.assertIn('new event', text)
                for secret in ('synthetic-log-credential','secret-value','123456789012345','synthetic-radmin-key'):
                    self.assertNotIn(secret, text)
                with Connection(self.settings) as db:
                    row = db.execute("SELECT * FROM device_system_logs").fetchone()
                    self.assertIsNone(row['ciphertext'])
                    self.assertNotIn(b'new event', row['archive'])
                    self.assertNotIn('synthetic-log-credential',str(db.execute('SELECT * FROM audit').fetchall()))
                    self.assertEqual(db.execute('SELECT radmin_connection_id AS id FROM gateway_credentials '
                                                'WHERE device_id=?',(self.device,)).fetchone()['id'],'current-web')
                self.write('devices/'+self.device+'/registration',dict(self.reg,secret='new-transport-password'))
                self.assertEqual(self.status()['state'],'off')
                self.assertEqual(self.portal.get(self.route+'/entries').status_code,404)
                with Connection(self.settings) as db:
                    db.execute('DELETE FROM gateway_credentials WHERE device_id=?',(self.device,))

    async def session(self, bank, denied=False, gsm=False, last_line=1):
        broker = NativeBroker()
        handler = RadminConnections(self.settings,self.wrapping,DeviceNetworks('127.0.0.0/8'),broker)
        async with await asyncio.start_server(handler.handle,'127.0.0.1',0) as listener:
            reader, writer = await asyncio.open_connection(*listener.sockets[0].getsockname())
            tx, rx = RC4(self.key), RC4(self.key)
            async def send(payload):
                writer.write(tx.update(payload))
                await writer.drain()

            async def read(n):
                return rx.update(await reader.readexactly(n))

            async def command():
                buf = bytearray()
                while not buf.endswith(b'\r\n'):
                    buf.extend(await read(1))
                return bytes(buf)

            try:
                await send(b'TEL')
                await send(b'NET: log-device\n')
                self.assertEqual(await read(3), b'\xff\xfd\x03')
                self.assertFalse(broker.idle)
                await send(b'\xff\xfb')
                await send(b'\x01Start login\r\ndo exec: /sbin/loginlimit\r\nLog')
                self.assertEqual(await read(3), b'\xff\xfd\x01')
                await send(b'in: ')
                username = b'ctlcmd' if gsm else b'logger'
                self.assertEqual(await command(), username + b'\r\n')
                await send(username + b'\r\nPassword: ')
                self.assertEqual(await command(), b'synthetic-log-credential\r\n')
                if denied:
                    await send(b'*****\r\nLogin: ')
                    self.assertEqual(await reader.read(1), b'')
                    return
                if gsm:
                    await send(b'*****\r\nEnter comm')
                    await send(b'and: ')
                    self.assertEqual(await command(), b'infogsmall\r\n')
                    await send(b'infogsmall\r\nGSM1 reboot!\r\nSMS private-payload\r\n'
                               b'synthetic-log-credential\r\nGSM1 reboot!\r\n')
                    if last_line > 1:
                        await send(f'GSM{last_line} registered\r\n'.encode())
                    while self.status()['state']!='collecting':
                        await asyncio.sleep(.2)
                    if last_line > 1:
                        while f'GSM{last_line} registered' not in self.portal.get(self.route+'/entries').json()['text']:
                            await asyncio.sleep(.1)
                    self.write(self.path, {'action':'stop'})
                    self.assertEqual(await reader.read(1), b'')
                    return
                await send(b'*****\r\n/ # ')
                probe = await command()
                tag = re.search(rb"'OG'([0-9a-f]{16})",probe)[1]
                await send(probe + b'OG'+tag+b'\r\n/ # ')
                path = b'/tmp/log/scheduler.svc.log' if bank else b'/tmp/log/ata.svc.log'
                for n in range(2):
                    line = await command()
                    self.assertIn(path,line)
                    self.assertIn(b'tail -c 8192',line)
                    tag = b'OG' + re.search(rb"'OG'([0-9a-f]{16})",line)[1]
                    await send(line + b'\r\n'+tag+path+b'\r\nIt is time to reboot!\r\n'
                               b'Authorization: secret-value\r\n123456789012345\r\n'
                               b'synthetic-log-credential\r\nsynthetic-radmin-key\r\n' +
                               (b'new event\r\n' if n else b'') + tag+b'END\r\n/ # ')
                while True:
                    data = self.portal.get(self.route+'/entries').text
                    if 'new event' in data:
                        break
                    await asyncio.sleep(.01)
                self.write(self.path, {'action':'stop'})
                self.assertEqual(await reader.read(1), b'')
            finally:
                writer.close()
                await writer.wait_closed()
                await broker.close()
