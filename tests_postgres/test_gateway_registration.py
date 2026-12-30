import asyncio
import socket
from unittest.mock import patch
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import device_identity, gateway_listener, network_store, remote_sim_listener
from goipcontrol.database import Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcontrol.sms_live import NativeSms
from goipcontrol.sms_profiles import GHSFVT_DIAL_BENCH, GHSFVT_M26_BENCH, GHSFVT_SMS_BENCH
from goipcore import sim_transport
from goipcore.remote import RC4
from goipcore.telemetry import EC25, modem_observation
from portal.api import dispatch

from test_foundation import PostgresCase


class GatewayRegistrationTests(PostgresCase):
    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr('a1' * 32)
        migrate(self.settings, target=15)
        admin = self.seed_user()
        self.seed_user('viewer', 'viewer')
        with Connection(self.settings) as db:
            gateway = dispatch(db, {'id': admin, 'role': 'admin', 'username': 'admin'}, 'POST', '/api/v1/devices',
                               {'name': 'Legacy gateway', 'kind': 'gateway', 'capacity': 1}, idem='gateway')
        migrate(self.settings)
        self.device = gateway['id']
        self.path = f"/api/v1/devices/{self.device}/registration"

    def configure(self, client, headers, protocol, secret, *, source='127.0.0.1'):
        body = {'protocol': protocol, 'line': 1 if protocol == 'sms' else 0,
                'wire_id': 'fixture-line' if protocol == 'sms' else 'fixture-gateway',
                'source_ip': source, 'secret': secret}
        result = client.post(self.path, json=body, headers={**headers, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(result.status_code, 200, result.text)

    def test_sms_series_preserves_configured_lines_and_uses_physical_numbers(self):
        with self.client() as admin:
            headers = self.login(admin)

            def post(path, body, idem=None):
                return admin.post(path, json=body, headers={**headers, 'Idempotency-Key': idem or uuid4().hex})

            created = post('/api/v1/devices', {'kind': 'gateway', 'name': 'Sixteen ports', 'capacity': 16})
            self.assertEqual(created.status_code, 200, created.text)
            path = f"/api/v1/devices/{created.json()['id']}/registration"
            body = {'protocol': 'sms', 'base_id': '007B', 'lines': list(range(1, 17)),
                    'source_ip': '127.0.0.1', 'secret': 'common-sms-fixture'}
            existing = {'protocol': 'sms', 'line': 2, 'wire_id': 'custom-02', 'source_ip': '127.0.0.2',
                        'secret': 'existing-sms-fixture'}
            self.assertEqual(post(path, existing).status_code, 200)
            self.assertEqual(post(path, body).status_code, 409)
            self.assertEqual(len(admin.get(path).json()['items']), 1)
            body['lines'].remove(2)
            result = post(path, body, 'series')
            self.assertEqual(result.status_code, 200, result.text)
            self.assertEqual(post(path, body, 'series').status_code, 200)
            self.assertEqual(post(path, {**body, 'base_id': '999'}, 'series').status_code, 409)
            self.assertEqual(post(path, body).status_code, 409)
            response = admin.get(path)
            self.assertNotIn(body['secret'], response.text)
            entries = response.json()['items']
            self.assertEqual(len(entries), 16)
            self.assertEqual([entries[i-1]['wire_id'] for i in (1, 2, 3, 9, 10, 16)],
                             ['007B01', 'custom-02', '007B03', '007B09', '007B10', '007B16'])
            for entry in entries:
                config = existing if entry['line'] == 2 else body
                self.assertEqual(entry['source_ip'], config['source_ip'])
                packet = f"req:9;id:{entry['wire_id']};pass:{config['secret']};".encode()
                self.assertTrue(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1'*32),
                                                                  packet, config['source_ip']))
            with Connection(self.settings) as db:
                self.assertNotIn(body['secret'], str(db.execute('SELECT * FROM audit').fetchall()))

    def test_sms_series_validates_preview_and_rolls_back_on_last_conflict(self):
        with self.client() as admin:
            headers = self.login(admin)

            def post(path, body):
                return admin.post(path, json=body, headers={**headers, 'Idempotency-Key': uuid4().hex})

            created = post('/api/v1/devices', {'kind': 'gateway', 'name': 'Four ports', 'capacity': 4})
            path = f"/api/v1/devices/{created.json()['id']}/registration"
            body = {'protocol': 'sms', 'base_id': '90113', 'lines': [1, 2, 3, 4], 'secret': 'common-key'}
            self.assertEqual(post(self.path, {**body, 'lines': [1]}).status_code, 422)
            for invalid in ({'lines': []}, {'lines': [1, 1]}, {'lines': [True]}, {'lines': [1, 5]},
                            {'lines': [2, 1]}, {'line': 1}, {'base_id': 'x' * 63}, {'base_id': 'a;b'},
                            {'base_id': 123}, {'secret': ''}, {'secret': 'x' * 65}, {'source_ip': 'invalid'}):
                self.assertEqual(post(path, {**body, **invalid}).status_code, 422, invalid)
            self.assertEqual(post(self.path, {'protocol': 'sms', 'line': 1, 'wire_id': '9011304',
                                             'secret': 'reserved-key'}).status_code, 200)
            self.assertEqual(post(path, body).status_code, 409)
            self.assertEqual(admin.get(path).json()['items'], [])
            self.assertEqual(post(path, {**body, 'base_id': '90114'}).status_code, 200)
            self.assertEqual([x['wire_id'] for x in admin.get(path).json()['items']],
                             ['9011401', '9011402', '9011403', '9011404'])

    def test_bad_packet_and_processing_error_have_distinct_diagnostics(self):
        async def exercise():
            udp = gateway_listener.SmsDatagrams(self.settings, bytes.fromhex('a1' * 32), DeviceNetworks('127.0.0.0/8'))
            for _ in range(3):
                udp.datagram_received(b'RECEIVE:bad', ('127.0.0.1', 1234))
            with (
                patch.object(gateway_listener, 'sms_registration',
                             side_effect=[None, ValueError('sensitive packet'), asyncio.CancelledError()]),
                patch.object(gateway_listener.device_connections, 'rejected') as rejected,
                self.assertLogs(gateway_listener.LOG, level='ERROR') as logs,
            ):
                with self.assertRaises(asyncio.CancelledError):
                    await udp.run()
                rejected.assert_called_once()
                self.assertEqual(rejected.call_args.kwargs['reason'], 'sms_event_invalid')
                self.assertIn('ValueError', str(logs.output))
                self.assertNotIn('sensitive packet', str(logs.output))
        asyncio.run(exercise())

    def test_unreadable_sms_credential_is_visible_without_packet_or_password(self):
        async def exercise():
            peer = ('127.0.0.1', 17200)
            packet = b'req:71;id:fixture-line;pass:fixture-sms-key;gsm_status:LOGIN;'
            udp = gateway_listener.SmsDatagrams(self.settings, bytes.fromhex('a2' * 32), DeviceNetworks('127.0.0.0/8'))
            with patch.object(udp.queue, 'get', side_effect=[(packet, peer), asyncio.CancelledError()]):
                with self.assertRaises(asyncio.CancelledError):
                    await udp.run()

        with self.client() as admin:
            self.configure(admin, self.login(admin), 'sms', 'fixture-sms-key')
            with self.assertLogs(gateway_listener.LOG, level='ERROR') as logs:
                asyncio.run(exercise())
            events = admin.get('/api/v1/device-connections?service=sms&result=rejected')
            self.assertEqual([x['reason'] for x in events.json()['items']], ['credential_unreadable'])
            self.assertNotIn('fixture-sms-key', events.text + str(logs.output))
            self.assertNotIn('req:71', events.text + str(logs.output))

    def test_unchanged_device_passwords_keep_the_other_sessions(self):
        def generations():
            with Connection(self.settings) as db:
                return {row['protocol']: row['generation'] for row in db.execute(
                    'SELECT protocol,generation FROM gateway_credentials WHERE device_id=?', (self.device,),
                ).fetchall()}

        with self.client() as admin:
            headers = self.login(admin)
            for protocol in ('sms', 'radmin'):
                self.configure(admin, headers, protocol, 'fixture-' + protocol)
            initial = generations()
            for protocol in ('sms', 'radmin'):
                self.configure(admin, headers, protocol, '')
                self.configure(admin, headers, protocol, 'fixture-' + protocol)
            self.assertEqual(generations(), initial)
            self.configure(admin, headers, 'sms', 'changed-fixture')
            rotated = generations()
            self.assertNotEqual(rotated['sms'], initial['sms'])
            self.assertEqual(rotated['radmin'], initial['radmin'])
            self.configure(admin, headers, 'radmin', 'changed-radmin')
            self.assertNotEqual(generations()['radmin'], initial['radmin'])
            self.assertEqual(generations()['sms'], rotated['sms'])

    def test_write_only_configuration_and_revocation(self):
        secret = 'fixture-sms-password'
        with self.client() as admin, self.client() as viewer:
            self.login(viewer, 'viewer')
            self.assertEqual(viewer.get(self.path).status_code, 403)
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', secret)
            result = admin.get(self.path)
            self.assertEqual(result.status_code, 200, result.text)
            self.assertNotIn(secret, result.text)
            self.assertEqual(result.json()['items'][0]['wire_id'], 'fixture-line')
            self.assertNotIn(secret, admin.get('/api/v1/export').text)
            with Connection(self.settings) as db:
                stored = db.execute('SELECT ciphertext FROM gateway_credentials').fetchone()
                self.assertNotIn(secret.encode(), stored['ciphertext'])
                self.assertNotIn(secret, str(db.execute('SELECT * FROM audit').fetchall()))
            revoke = {**headers, 'Idempotency-Key': 'one-revocation'}
            body = {'protocol': 'sms', 'line': 1}
            self.assertEqual(admin.request('DELETE', self.path, json=body, headers=revoke).status_code, 200)
            self.assertEqual(admin.get(self.path).json()['items'], [])
            self.configure(admin, headers, 'sms', 'new-fixture-key')
            self.assertEqual(admin.request('DELETE', self.path, json=body, headers=revoke).status_code, 200)
            self.assertEqual(len(admin.get(self.path).json()['items']), 1)
            self.assertIsNone(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1'*32),
                              b'req:9;id:fixture-line;pass:fixture-sms-password;', '127.0.0.1'))
            self.assertIsNone(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1'*32),
                              b'req:9;id:fixture-line;pass:new-fixture-key;', '127.0.0.2'))

    def test_native_authentication_over_udp_and_tcp(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', 'fixture-sms-key')
            self.configure(admin, headers, 'radmin', 'fixture-radmin-key', source='127.0.0.3')
            asyncio.run(self.exercise_sockets())
            items = admin.get(self.path).json()['items']
            self.assertEqual({item['protocol'] for item in items if item['last_seen']}, {'sms', 'radmin'})
            events = admin.get('/api/v1/device-connections?result=accepted').json()['items']
            self.assertEqual({(item['service'], item['peer_ip']) for item in events},
                             {('sms', '127.0.0.1'), ('radmin', '127.0.0.3')})
            self.assertTrue(all(item['peer_port'] for item in events))
            with self.client() as viewer:
                self.login(viewer, 'viewer')
                self.assertEqual(viewer.get('/api/v1/device-connections').status_code, 403)

    def test_radmin_pending_limits_protect_registered_session(self):
        async def exercise():
            allowed = DeviceNetworks('127.0.0.0/8')
            listener = gateway_listener.RadminConnections(self.settings, bytes.fromhex('a1' * 32), allowed)
            clients = []
            tasks = set()
            registered = RC4(b'fixture-radmin-key').update(b'RADMIN: fixture-gateway\n')

            async def handle(reader, writer):
                task = asyncio.current_task()
                tasks.add(task)
                try:
                    await listener.handle(reader, writer)
                finally:
                    tasks.remove(task)

            async with await asyncio.start_server(handle, '127.0.0.1', 0) as server:
                address = server.sockets[0].getsockname()

                async def connect(source):
                    reader, writer = await asyncio.open_connection(*address, local_addr=(source, 0))
                    clients.append(writer)
                    return reader, writer

                async def wait_for_active(expected):
                    async with asyncio.timeout(3):
                        while (self.device in listener.active) != expected:
                            await asyncio.sleep(0.01)

                try:
                    active_reader, active_writer = await connect('127.0.0.1')
                    active_writer.write(registered)
                    await wait_for_active(True)
                    original = listener.active[self.device]
                    oldest_global, _ = await connect('127.0.0.1')
                    oldest_source, _ = await connect('127.0.0.2')
                    _, surviving = await connect('127.0.0.2')
                    self.assertEqual(await asyncio.wait_for(oldest_source.read(1), 2), b'')
                    self.assertFalse(oldest_global.at_eof())
                    refusal, overflow = await connect('127.0.0.3')
                    self.assertEqual(await asyncio.wait_for(oldest_global.read(1), 2), b'')
                    overflow.write(registered)
                    self.assertEqual(await asyncio.wait_for(refusal.read(1), 2), b'')
                    self.assertIs(listener.active[self.device], original)
                    self.assertFalse(active_reader.at_eof())
                    active_writer.close()
                    await wait_for_active(False)
                    surviving.write(registered)
                    await wait_for_active(True)
                finally:
                    for writer in clients:
                        writer.close()
                    await asyncio.gather(*(writer.wait_closed() for writer in clients))
                    await asyncio.wait_for(asyncio.gather(*tasks, return_exceptions=True), 3)

        with self.client() as admin:
            headers = self.login(admin)
            self.configure(admin, headers, 'radmin', 'fixture-radmin-key', source=None)
            with patch.multiple(gateway_listener, PENDING_LIMIT=2, PENDING_PER_SOURCE=1, REGISTERED_LIMIT=1):
                asyncio.run(exercise())
            events = admin.get('/api/v1/device-connections?result=rejected').json()['items']
            self.assertIn('tcp_registered_limit', {event['reason'] for event in events})

    def test_tunnel_sources_for_sms_and_radmin(self):
        key = bytes.fromhex('a1' * 32)
        own, other = '10.243.84.10', '10.243.84.11'
        with self.client() as admin:
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', 'fixture-sms-key')
            self.configure(admin, headers, 'radmin', 'fixture-radmin-key', source='127.0.0.3')
            packet = b'req:12;id:fixture-line;pass:fixture-sms-key;'
            self.assertIsNone(gateway_listener.sms_registration(self.settings, key, packet, own, 1600))
            with Connection(self.settings) as db:
                db.execute('INSERT INTO pptp_tunnel_sources VALUES (?,?::inet)', (self.device, own))
            self.assertIsNone(gateway_listener.sms_registration(self.settings, key, packet, other, 1600))
            self.assertTrue(gateway_listener.sms_registration(self.settings, key, packet, own, 1600))
            receive = b'RECEIVE:14;id:fixture-line;password:fixture-sms-key;srcnum:MTS;msg:VPN'
            self.assertIsNone(gateway_listener.sms_registration(self.settings, key, receive, other, 1600))
            self.assertEqual(gateway_listener.sms_registration(self.settings, key, receive, own, 1600),
                             b'RECEIVE 14 OK')
            self.assertFalse(gateway_listener.radmin_candidates(self.settings, key, other))
            entries, *_ = gateway_listener.radmin_candidates(self.settings, key, own)[0]
            credential = entries['fixture-gateway']
            connection = uuid4().hex
            self.assertFalse(gateway_listener.accept_radmin(self.settings, credential, (other, 1600), connection))
            self.assertTrue(gateway_listener.accept_radmin(self.settings, credential, (own, 1600), connection))
            gateway_listener.close_radmin(self.settings, credential, (own, 1600), connection)
            self.assertFalse(gateway_listener.radmin_candidates(self.settings, key, '127.0.0.2'))
            self.assertTrue(gateway_listener.radmin_candidates(self.settings, key, '127.0.0.3'))

    def test_gst_admits_only_detected_radio_commands_on_each_port(self):
        from datetime import UTC, datetime
        from goipcontrol import gateway_uptime, gst_modems

        key = bytes.fromhex('a1' * 32)
        with self.client() as admin:
            headers = self.login(admin)
            worker = NativeSms(self.settings, key)
            worker.check_at = float('inf')

            def post(path, body, expected=200):
                result = admin.post('/api/v1/' + path, json=body,
                                    headers={**headers, 'Idempotency-Key': uuid4().hex})
                self.assertEqual(result.status_code, expected, result.text)
                return result.json()

            for size, family, command, output in (
                    (4, 'M26', b'AT+QLOCKF?', b'+QLOCKF: 0'),
                    (8, 'G610', b'AT+GTBCCH?', b'+GTBCCH: UNLOCKED'),
                    (16, 'M35', b'AT+QLOCKF?', b'+QLOCKF: 0'),
                    (8, 'M26', b'AT+QLOCKF?', b'+QLOCKF: 0'),
                    (16, 'M26', b'AT+QLOCKF?', b'+QLOCKF: 0'),
                    (32, 'M26', b'AT+QLOCKF?', b'+QLOCKF: 0')):
                fixture = size if family == 'M26' else size + 40
                name = f'GST{fixture}L'
                fw = 'GST1610-1.01-70-' + {4: '15', 8: '18', 16: '19-clcclog', 32: '19-OGIP002'}[size]
                device = post('devices', {'name': name, 'kind': 'gateway', 'capacity': size, 'firmware': fw})['id']
                setup = f'devices/{device}/registration'
                post(setup, {'protocol': 'radmin', 'line': 0, 'wire_id': name, 'secret': 'fixture-radmin'})
                post(setup, {'protocol': 'sms', 'base_id': name, 'lines': list(range(1, size + 1)),
                             'secret': 'fixture-sms-key'})
                with Connection(self.settings) as db, db.write_transaction():
                    device_identity.save(db, device, datetime.now(UTC), {
                        'serial': name, 'firmware': fw, 'reported_capacity': size, 'capacity_source': 'xml'})
                    generation = db.execute(
                        "UPDATE gateway_credentials SET radmin_connection_id='fixture' "
                        "WHERE device_id=? AND protocol='radmin' RETURNING generation", (device,),
                    ).fetchone()['generation']
                    db.execute("INSERT INTO gateway_uptime(generation,nonce,ciphertext,checked_at,result,"
                               "observed_at,boot_at,uptime_seconds) VALUES(?,?,?,now(),'ok',now(),"
                               "now()-interval '5 minutes',300)", (generation, bytes(12), b'fixture'))
                    lines = db.execute('SELECT id FROM lines WHERE device_id=? ORDER BY ordinal', (device,)).fetchall()
                self.assertTrue(gateway_uptime.due(self.settings, [generation]))
                check = gateway_uptime.claim(self.settings, (device, generation))
                self.assertTrue(check['gst'])
                self.assertIsNone(gateway_uptime.claim(self.settings, (device, generation)))
                models = ['EC25', 'unknown', 'G610'] + ['M26'] * (size - 4) + [family]
                rows = ''.join(f'<l{n}_gsm_module>{m}</l{n}_gsm_module>' for n, m in enumerate(models, 1))
                xml = f'<status>{rows}<l1_sim_imsi>private</l1_sim_imsi></status>'.encode()
                result = gst_modems.measurement(check, 200, xml)
                self.assertNotIn('private', str(result))
                gateway_uptime.finish(self.settings, check, *result)
                for index, row in enumerate(lines):
                    path = 'lines/' + row['id'] + '/radio'
                    view = admin.get('/api/v1/' + path).json()
                    self.assertEqual(view['modem'], None if index == 1 else models[index])
                    self.assertEqual(view['profile_supported'], index != 1)
                    self.assertEqual(view['pdp_supported'], index != 1)
                    if index == 1:
                        self.assertIn('current GSM report', view['reason'])
                imsi = f'2500101234567{fixture:02d}'
                sim = post('sims', {'label': name, 'imsi': imsi})['id']
                post('bindings', {'sim_id': sim, 'line_id': lines[-1]['id']}, 202)
                peer = ('127.0.0.1', 17000 + fixture)
                ident = f'{name}{size:02d}'
                def location():
                    rows = admin.get('/api/v1/dashboards/summary').json()['cell_locations']['items']
                    return next(row for row in rows if row['line_id'] == lines[-1]['id'])

                packet = (f'req:71;id:{ident};pass:fixture-sms-key;imsi:{imsi};gsm_status:LOGIN;'
                          'pro:LUXGSM;CELLINFO:LAC:001A,CELL ID:00AB;').encode()
                self.assertTrue(gateway_listener.sms_registration(self.settings, key, packet, *peer))
                worker.receive(packet, peer)
                cell = location()
                self.assertEqual((cell['status'], cell.get('area'), cell.get('cell'), cell.get('operator')),
                                 ('no_plmn', 26, 171, 'LUXGSM'))
                self.assertIsNone(cell['plmn'])
                # A confirmed serving code on the map is separate from network selection.
                post('dashboards/cell-operator', {'line_id': lines[-1]['id'], 'operator': 'LUXGSM', 'plmn': '00101'})
                self.assertEqual(location()['plmn'], '00101')
                with Connection(self.settings) as db:
                    db.execute("UPDATE gateway_uptime SET modems_at=now()-interval '11 minutes' WHERE generation=?",
                               (generation,))
                self.assertEqual(location()['status'], 'unsupported')
                expired = admin.get('/api/v1/' + path).json()
                self.assertFalse(expired['available'] or expired['pdp_supported'])
                self.assertIn('Waiting for a current modem report', expired['reason'])
                with Connection(self.settings) as db:
                    db.execute("UPDATE gateway_uptime SET modems_at=now() WHERE generation=?", (generation,))
                self.assertTrue(admin.get('/api/v1/' + path).json()['pdp_defaults']['enabled'])
                if size == 4:
                    with Connection(self.settings) as db:
                        db.execute("UPDATE gateway_credentials SET peer_ip=?,peer_port=?,last_seen=now() "
                                   "WHERE device_id=? AND line=1", (*peer, device))
                    post(path, {'target': 'operator', 'action': 'read'}, 409)
                    with Connection(self.settings) as db:
                        db.execute("UPDATE gateway_credentials SET peer_port=17001 WHERE device_id=? AND line=1",
                                   (device,))
                # Both modems can start in one pass. Neither modem can be
                # claimed by another worker until its own STOP completes.
                if size == 4:
                    extra = (f'req:71;id:{name}03;pass:fixture-sms-key;imsi:250010123456703;gsm_status:LOGIN;').encode()
                    extra_peer = (peer[0], peer[1] + 100)
                    self.assertTrue(gateway_listener.sms_registration(self.settings, key, extra, *extra_peer))
                    worker.receive(extra, extra_peer)
                other = NativeSms(self.settings, key)
                worker.check_at = 0
                starts = worker.poll()
                worker.check_at = float('inf')
                self.assertCountEqual([endpoint for _, endpoint in starts], [peer, extra_peer] if size == 4 else [peer])
                other.check_at = 0
                self.assertEqual(other.poll(), [])
                for start, endpoint in starts:
                    port = lines[-1 if endpoint == peer else -2]['id']
                    self.assertTrue(admin.get(f'/api/v1/lines/{port}/radio').json()['bridge_busy'])
                    session = start.split()[1]
                    [at] = worker.receive(b'ATSTART ' + session + b' OK', endpoint)
                    wire_id = ident if endpoint == peer else name + '03'
                    lock = (command, output) if endpoint == peer else (b'AT+GTBCCH?', b'+GTBCCH: UNLOCKED')
                    for seq, (query, answer) in enumerate((
                            (b'AT+CREG?', b'+CREG: 0,5'), lock,
                            (b'AT+COPS?', b'+COPS: 0,1,"LUXGSM"'),
                            (b'AT+COPS=3,2', b''), (b'AT+COPS?', b'+COPS: 0,2,"001010"'),
                            (b'AT+COPS=3,1', b'')), 1):
                        self.assertEqual(at.split()[2], query)
                        [at] = worker.receive(b'AT:' + session + b';count:' + str(seq).encode() +
                            b';id:' + wire_id.encode() + b';password:fixture-sms-key;receive:write:' +
                            query + b'\r\n' + answer + b'\r\nOK', endpoint)
                    self.assertTrue(at.startswith(b'ATSTOP '))
                    other.check_at = 0
                    self.assertEqual(other.poll(), [])
                    worker.receive(b'STOP ' + session + b' OK', endpoint)
                    self.assertFalse(admin.get(f'/api/v1/lines/{port}/radio').json()['bridge_busy'])
                self.assertEqual(location()['plmn'], '001010')
                view = admin.get('/api/v1/' + path).json()
                self.assertFalse(view['bridge_busy'])
                self.assertEqual(view['gateway_report']['serving_plmn'], '001010')
                self.assertEqual({row['target']: row['observation']['mode'] for row in view['observed']
                                  if row['source'] == 'registration'}, {'bcch': 'auto', 'operator': 'auto'})
                other.check_at = 0
                self.assertEqual(other.poll(), [])
                if family == 'M26':
                    self.assertTrue(view['pdp_defaults']['enabled'])
                    self.assertFalse(view['pdp_defaults']['roaming'])
                    # No activation in roaming. The explicit read uses the port
                    # profile and verifies the active IP independently of CS.
                    post(path, {'target': 'pdp', 'action': 'read'}, 202)
                    [(start, address)] = worker.poll()
                    self.assertEqual(address, peer)
                    session = start.split()[1]
                    [at] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                    for seq, (query, answer) in enumerate((
                            (b'AT+CGREG?', b'+CGREG: 0,5'), (b'AT+CGATT?', b'+CGATT: 1'),
                            (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"'),
                            (b'AT+CGACT?', b'+CGACT: 1,1'),
                            (b'AT+CGPADDR=1', b'+CGPADDR: 1,"10.0.0.4"'),
                            (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),("IP"),,,(0),(0)')), 1):
                        self.assertEqual(at.split()[2], query)
                        [at] = worker.receive(b'AT:' + session + b';count:' + str(seq).encode() +
                            b';id:' + ident.encode() + b';password:fixture-sms-key;receive:write:' +
                            query + b'\r\n' + answer + b'\r\nOK', peer)
                    self.assertTrue(at.startswith(b'ATSTOP '))
                    worker.receive(b'STOP ' + session + b' OK', peer)
                    status = admin.get('/api/v1/lines/' + lines[-1]['id']).json()
                    self.assertEqual(status['pdp_addresses'], ['10.0.0.4'])
                    self.assertTrue(status['packet_attached'] and status['pdp_active'])
                post(path, {'target': 'bcch', 'action': 'read'}, 202)
                [(start, address)] = worker.poll()
                verb, session, password = start.split()
                self.assertEqual((verb, password, address), (b'ATSTART', b'fixture-sms-key', peer))
                [at] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                self.assertEqual(at.split()[2], command)
                [stop] = worker.receive(b'AT:' + session + b';count:1;id:' + ident.encode() +
                                        b';password:fixture-sms-key;receive:write:' + command + b'\r\n' +
                                        output + b'\r\nOK', peer)
                self.assertTrue(stop.startswith(b'ATSTOP '))
                worker.receive(b'STOP ' + session + b' OK', peer)
                self.assertEqual(admin.get('/api/v1/' + path).json()['operations'][0]['status'], 'succeeded')
                # The bridge can split a scan at an arbitrary byte and reorder the final OK.
                post(path, {'target': 'operator', 'action': 'scan'}, 202)
                [(start, address)] = worker.poll()
                self.assertEqual(address, peer)
                session = start.split()[1]
                [at] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                self.assertEqual(at.split()[2], b'AT+COPS=?')
                def scan_fragment(seq, data):
                    return worker.receive(b'AT:' + session + b';count:' + str(seq).encode() + b';id:' +
                                          ident.encode() + b';password:fixture-sms-key;receive:' + data, peer)

                self.assertEqual(scan_fragment(1, b'GETCMD:AT+COPS=?\r\nOK\r\nwrite:AT+CO'), ())
                self.assertEqual(scan_fragment(2, b'PS=?\r\nwrite:AT+CSQ\r\n+CSQ: 21,0\r\nOK'), ())
                self.assertEqual(scan_fragment(3, b'write:AT+COPS?\r\n+COPS: 0,0,"Old"\r\nOK'), ())
                self.assertEqual(scan_fragment(4, b'write:AT+CREG?\r\nERROR'), ())
                self.assertEqual(scan_fragment(5, b'+COPS: (2, "Current", ,"001'), ())
                self.assertEqual(scan_fragment(7, b'OK'), ())
                [stop] = scan_fragment(6, b'01", 0), (3,,,"00102"),,(0-4),(0-2)')
                self.assertTrue(stop.startswith(b'ATSTOP '))
                worker.receive(b'STOP ' + session + b' OK', peer)
                scan = admin.get('/api/v1/' + path).json()['operations'][0]
                self.assertEqual(scan['status'], 'succeeded')
                self.assertEqual([(x['plmn'], x['availability']) for x in scan['observation']['operators']],
                                 [('00101', 2), ('00102', 3)])
                self.finish_gateway_pause(lines[-1]['id'])
                stk_path = 'lines/' + lines[-1]['id'] + '/toolkit'
                stk_url = '/api/v1/' + stk_path
                card = dict(epoch='a' * 64, sim_id=sim, slot_imsi=imsi, toolkit={}, matches=True)
                read = dict(action='read', epoch=card['epoch'])
                with patch('goipcontrol.toolkit_store.current', return_value=card):
                    self.assertEqual(admin.get(stk_url).json()['available'], family != 'G610')
                    if family == 'G610':
                        post(stk_path, read, 409)
                    else:
                        post(stk_path, read, 202)
                        post(path, {'target': 'operator', 'action': 'scan'}, 409)
                        [(start, address)] = worker.poll()
                        self.assertEqual(address, peer)
                        session = start.split()[1]
                        [at] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                        self.assertEqual(at.split()[2], b'AT+QSTK?')
                        [at] = scan_fragment(1, b'write:AT+QSTK?\r\n+QSTK: 1\r\nOK')
                        self.assertEqual(at.split()[2], b'AT+QSTKAUTORSP?')
                        [at] = scan_fragment(2, b'write:AT+QSTKAUTORSP?\r\n+QSTKAUTORSP: 0,30\r\nOK')
                        self.assertEqual(at.split()[2], b'AT+QSTKMM?')
                        self.assertEqual(scan_fragment(3, b'write:AT+QSTKMM?\r\n+STKPCI: 0,"D01281030125'), ())
                        self.assertEqual(scan_fragment(5, b'OK'), ())
                        [stop] = scan_fragment(4, b'00820281828501418F040758595A"')
                        self.assertTrue(stop.startswith(b'ATSTOP '))
                        worker.receive(b'STOP ' + session + b' OK', peer)
                        view = admin.get(stk_url).json()
                        self.assertEqual(view['cache_preview']['items'], [{'id': 7, 'label': 'XYZ'}])
                        self.assertIsNone(view['menu'])
                        self.assertNotIn('prompt', view)
                        post(stk_path, dict(read, action='select', prompt='fake', item=7), 409)
                        card['epoch'] = 'b' * 64
                        self.assertNotIn('cache_preview', admin.get(stk_url).json())
                        card['epoch'] = read['epoch']
                        with Connection(self.settings) as db:
                            db.execute('UPDATE line_toolkit_sessions SET preview_until=now() WHERE line_id=?',
                                       (lines[-1]['id'],))
                        self.assertNotIn('cache_preview', admin.get(stk_url).json())

                        # A matching menu from the live route permits one explicit choice.
                        card['toolkit'] = {'menu': view['cache_preview'], 'revision': 'current'}
                        post(stk_path, read, 202)
                        [(start, address)] = worker.poll()
                        self.assertEqual(address, peer)
                        session = start.split()[1]
                        [at] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                        for seq, (query, value) in enumerate((
                                (b'AT+QSTK?', b'+QSTK: 1'),
                                (b'AT+QSTKAUTORSP?', b'+QSTKAUTORSP: 0,30'),
                                (b'AT+QSTKMM?', b'+STKPCI: 0,"D0128103012500820281828501418F040758595A"')), 1):
                            self.assertEqual(at.split()[2], query)
                            packets = scan_fragment(seq, b'write:' + query + b'\r\n' + value + b'\r\nOK')
                            if seq < 3:
                                [at] = packets
                        self.assertEqual(packets, ())
                        prompt = admin.get(stk_url).json()['prompt']
                        post(stk_path, dict(read, action='select', prompt=prompt, item=7), 202)
                        [(env, address)] = worker.poll()
                        self.assertEqual(env.split()[2], b'AT+STKENV="D30782020181900107"')
                        self.assertEqual(scan_fragment(4, b'write:' + env.split()[2] + b'\r\nOK'), ())
                        [stop] = scan_fragment(5, b'+STKPCI: 2')
                        self.assertTrue(stop.startswith(b'ATSTOP '))
                        worker.receive(b'STOP ' + session + b' OK', peer)
                        self.assertEqual(admin.get(stk_url).json()['status'], 'succeeded')
                logout = packet.replace(b'req:71', b'req:72').replace(b'LOGIN', b'LOGOUT')
                self.assertTrue(gateway_listener.sms_registration(self.settings, key, logout, *peer))
                worker.receive(logout, peer)
                after_logout = admin.get('/api/v1/' + path).json()
                self.assertFalse(after_logout['bcch_manual_available'])
                self.assertNotIn('serving_plmn', after_logout['gateway_report'])
                self.assertNotIn('registration', [r.get('source') for r in after_logout['observed']])
                post(path, {'target': 'operator', 'action': 'read'}, 202)
                [(start, address)] = worker.poll()
                self.assertEqual(address, peer)
                session = start.split()[1]
                [at] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                for seq, (query, answer) in enumerate(((b'AT+COPS?', b'+COPS: 0'), (b'AT+CREG?', b'+CREG: 0,2')), 1):
                    self.assertEqual(at.split()[2], query)
                    [at] = worker.receive(b'AT:' + session + b';count:' + str(seq).encode() + b';id:' + ident.encode() +
                                          b';password:fixture-sms-key;receive:write:' + query + b'\r\n' +
                                          answer + b'\r\nOK', peer)
                worker.receive(b'STOP ' + session + b' OK', peer)
                self.assertEqual(admin.get('/api/v1/' + path).json()['operations'][0]['observation']['registration'], 2)
                post(path, {'target': 'operator', 'action': 'read'}, 202)
                with Connection(self.settings) as db:
                    db.execute("UPDATE gateway_uptime SET modems_at=now()-interval '11 minutes' WHERE generation=?",
                               (generation,))
                self.assertFalse(admin.get('/api/v1/' + path).json()['profile_supported'])
                self.assertEqual(worker.poll(), [])

    def test_gst_line_reports_registration_without_radio_control(self):
        with self.client() as admin:
            headers = self.login(admin)

            def post(path, body):
                return admin.post(path, json=body, headers={**headers, 'Idempotency-Key': uuid4().hex})

            device = post('/api/v1/devices', {'kind': 'gateway', 'name': 'GST', 'capacity': 4,
                                               'firmware': 'GST1610-1.01-70-15'}).json()['id']
            config = {'protocol': 'sms', 'base_id': 'GST', 'lines': [1, 2, 3, 4], 'secret': 'fixture-sms-key'}
            saved = post(f'/api/v1/devices/{device}/registration', config)
            self.assertEqual(saved.status_code, 200, saved.text)
            paths = {r['ordinal']: '/api/v1/lines/' + r['id'] for r in admin.get('/api/v1/lines').json()['items']
                     if r['device_id'] == device}
            for line, state, signal in [(1, 'LOGOUT', 22), (4, 'LOGIN', 30)]:
                packet = (f'req:12;id:GST{line:02d};pass:fixture-sms-key;gsm_status:{state};'
                          f'voip_status:LOGIN;signal:{signal};pro:Fixture;').encode()
                self.assertTrue(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32),
                                                                   packet, '127.0.0.1', 1234))
                path = paths[line]
                item = admin.get(path).json()
                view = admin.get(path + '/radio').json()
                self.assertFalse(view['available'])
                self.assertFalse(view['profile_supported'])
                self.assertNotIn('GoIP-1', view['reason'])
                self.assertEqual(item['signal'], signal)
                self.assertEqual(item['gsm_state'], 'registered' if line == 4 else 'not_registered')
                expected = {'registration': item['gsm_state'], 'observed_at': item['last_seen'],
                            'operator_name': 'Fixture' if line == 4 else None}
                if line == 4:
                    expected.update(roaming_state='unknown', roaming_basis='gateway_registration_without_roaming')
                self.assertEqual(view['gateway_report'], expected)
                self.assertEqual(post(path + '/radio', {'target': 'operator', 'action': 'read'}).status_code, 409)
            self.assertIsNone(admin.get(paths[2] + '/radio').json()['gateway_report'])
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_sim_observations SET observed_at=clock_timestamp()-interval '61 seconds'")
            self.assertIsNone(admin.get(paths[4] + '/radio').json()['gateway_report'])

    def test_numeric_login_has_the_same_name_and_code_without_modem_commands(self):
        with self.client() as admin:
            self.configure(admin, self.login(admin), 'sms', 'fixture-sms-key')
            packet = b'req:71;id:fixture-line;pass:fixture-sms-key;gsm_status:LOGIN;signal:31;pro:250-01;'
            self.assertTrue(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32),
                                                               packet, '127.0.0.1', 1234))
            item = admin.get('/api/v1/lines').json()['items'][0]
            self.assertEqual((item['serving_operator'], item['serving_plmn']), ('MTS', '25001'))
            self.assertEqual(item['roaming_state'], 'unknown')
            for endpoint in ('/network', '/radio'):
                view = admin.get('/api/v1/lines/' + item['id'] + endpoint).json()
                if endpoint == '/network':
                    self.assertEqual(view['serving']['operator'], 'MTS')
                    self.assertEqual(view['serving']['plmn'], '25001')
                else:
                    self.assertEqual(view['gateway_report']['operator_name'], 'MTS')
                    self.assertEqual(view['gateway_report']['serving_plmn'], '25001')

    def test_line_status_uses_current_authenticated_gateway_report(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', 'fixture-sms-key')
            line_id = admin.get('/api/v1/lines').json()['items'][0]['id']
            path = '/api/v1/lines/' + line_id

            def keepalive(sequence, fields, key='fixture-sms-key'):
                packet = f'req:{sequence};id:fixture-line;pass:{key};{fields}'.encode()
                return gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32),
                                                         packet, '127.0.0.1', 1234)

            self.assertIsNone(keepalive(1, 'gsm_status:LOGIN;signal:31;', key='wrong-key'))
            self.assertEqual(admin.get(path).json()['gsm_state'], 'unknown')
            self.assertTrue(keepalive(2, 'gsm_status:LOGIN;signal:17;pro:MTS-RUS;CELLINFO:LAC:01B3,CELL ID:52FA;CGATT:Y;'))
            item = admin.get(path).json()
            self.assertEqual((item['gsm_state'], item['signal'], item['serving_operator'], item['cell_info'],
                              item['packet_attached'], item['binding_state']),
                             ('registered', 17, 'MTS-RUS', 'LAC:01B3,CELL ID:52FA', True, 'unbound'))
            self.assertEqual(admin.get('/api/v1/lines').json()['items'][0], item)
            network = admin.get(path + '/network').json()
            self.assertEqual(network['gateway_report'], {'gsm_state': 'registered', 'observed_at': item['last_seen']})
            self.assertIsNone(network['serving']['plmn'])
            self.assertEqual(network['domains']['CS']['roaming_state'], 'unknown')
            self.assertEqual(admin.get('/api/v1/network/summary').json()['items'][0]['gateway_report'],
                             network['gateway_report'])

            self.assertTrue(keepalive(3, 'gsm_status:LOGOUT;signal:99;CGATT:N;'))
            item = admin.get(path).json()
            self.assertEqual((item['gsm_state'], item['signal'], item['serving_operator'], item['packet_attached']),
                             ('not_registered', None, None, False))
            self.assertTrue(keepalive(4, 'gsm_status:LOGIN;signal:0;'))
            self.assertEqual(admin.get(path).json()['signal'], 0)
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_sim_observations SET observed_at=clock_timestamp()-interval '61 seconds'")
            item = admin.get(path).json()
            self.assertEqual((item['gsm_state'], item['signal']), ('observation_stale', None))
            self.assertTrue(item['last_seen'])

            self.configure(admin, headers, 'sms', 'replacement-key')
            item = admin.get(path).json()
            self.assertEqual((item['gsm_state'], item['last_seen']), ('unknown', None))

    def test_native_sms_and_ussd_jobs_over_udp(self):
        self.exercise_gateway_communications(bench=False)

    def test_goip1_bench_profile_uses_modem_result_deadlines_and_native_multipart(self):
        self.exercise_gateway_communications(bench=True)

    def native_bench(self, admin, profile, *, model=None, firmware='GHSFVT-1.1-68-2'):
        headers = self.login(admin)
        self.configure(admin, headers, 'sms', 'fixture-sms-key')

        def write(path, body, *, expected, method='POST', idem=None):
            reply = admin.request(method, '/api/v1/' + path, json=body,
                                  headers={**headers, 'Idempotency-Key': idem or uuid4().hex})
            self.assertEqual(reply.status_code, expected, reply.text)
            return reply.json()

        write('devices/' + self.device, {
            'model': model or ('GoIP-1 with G610' if profile else 'GoIP'), 'firmware': firmware, 'profile_id': profile,
        }, expected=200, method='PATCH')
        line = admin.get('/api/v1/lines').json()['items'][0]['id']
        sim = write('sims', {'label': 'Native test SIM', 'imsi': '250010123456789'}, expected=200)['id']
        write('bindings', {'sim_id': sim, 'line_id': line}, expected=202)
        key = bytes.fromhex('a1' * 32)
        peer = ('127.0.0.1', 17000)
        worker = NativeSms(self.settings, key)
        keepalive = (b'req:71;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;')
        self.assertIsNotNone(gateway_listener.sms_registration(self.settings, key, keepalive, *peer))
        worker.receive(keepalive, peer)
        return line, peer, worker, write

    def detected_line(self, admin, model, firmware='GHSFVT-1.1-68-11-OGIP007'):
        from datetime import UTC, datetime
        from goipcontrol import gateway_uptime, gst_modems

        upgrade = firmware.startswith('GHSFVT')
        bench = (self.native_bench(admin, GHSFVT_SMS_BENCH) if upgrade
                 else self.native_bench(admin, None, firmware=firmware))
        line, peer, worker, write = bench
        write(f'devices/{self.device}/registration', dict(protocol='radmin', line=0, wire_id='fixture-gateway',
              source_ip='127.0.0.1', secret='fixture-radmin'), expected=200)
        with Connection(self.settings) as db, db.write_transaction():
            db.execute("UPDATE devices SET serial='TEST' WHERE id=?", (self.device,))
            device_identity.save(db, self.device, datetime.now(UTC), dict(
                serial='TEST', firmware=firmware, reported_capacity=1, capacity_source='html'))
            generation = db.execute("UPDATE gateway_credentials SET radmin_connection_id='fixture' "
                                    "WHERE device_id=? AND protocol='radmin' RETURNING generation",
                                    (self.device,)).fetchone()['generation']
            db.execute("INSERT INTO gateway_uptime(generation,nonce,ciphertext,checked_at,result,"
                       "observed_at,boot_at,uptime_seconds) VALUES(?,?,?,now(),'ok',now(),"
                       "now()-interval '5 minutes',300)", (generation, bytes(12), b'fixture'))
        radio = f'/api/v1/lines/{line}/radio'
        if firmware == 'GHSFVT-1.1-68-2':
            self.assertEqual(admin.get(radio).json()['modem'], 'G610')
        else:
            self.assertIn('Waiting for a current modem report', admin.get(radio).json()['reason'])
        check = gateway_uptime.claim(self.settings, (self.device, generation))
        self.assertTrue(check['gst'])
        revision = 'G610_V0C.58.0D_T1B' if model == 'G610' else model
        xml = (f'<status><l1_gsm_module>{model}</l1_gsm_module>'
               f'<l1_gsm_module_ver>{revision}</l1_gsm_module_ver></status>').encode()
        gateway_uptime.finish(self.settings, check, *gst_modems.measurement(check, 200, xml))
        packet = (b'req:72;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;'
                  b'pro:MegaFon RUS;signal:31;')
        self.assertTrue(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
        worker.receive(packet, peer)
        view = admin.get(radio).json()
        self.assertTrue(view['available'], view)
        self.assertEqual(view['modem'], model)
        self.assertTrue(view['pdp_supported'])
        self.assertTrue(view['pdp_defaults']['enabled'])
        return bench

    def test_goip1_after_upgrade_identifies_g610_and_reports_roaming(self):
        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'G610')
            url = f'/api/v1/lines/{line}'
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+GTBCCH?', b'+GTBCCH: UNLOCKED\r\nOK'),
                (b'AT+COPS?', b'+COPS: 0,0,"MegaFon RUS"\r\nOK'), (b'AT+COPS=3,2', b'OK'),
                (b'AT+COPS?', b'+COPS: 0,2,"25002"\r\nOK'), (b'AT+COPS=3,0', b'OK')])
            self.assertEqual(admin.get(url).json()['roaming_badge'], 'current')
            data = admin.get(url + '/radio').json()
            self.assertEqual(data['gateway_report']['serving_plmn'], '25002')
            self.assertEqual(data['gateway_report']['operator_name'], 'MegaFon RUS')
            for path in ('lines', 'sims', 'bindings', 'network/summary'):
                item = admin.get('/api/v1/' + path).json()['items'][0]
                self.assertEqual((item.get('serving_operator'), item.get('serving_plmn')), ('MegaFon RUS', '25002'), path)
            overview = admin.get('/api/v1/sims/summary').json()['items'][0]['network']
            self.assertEqual((overview['serving_operator'], overview['serving']), ('MegaFon RUS', '25002'))
            self.assertEqual(overview['roaming_badge'], 'current')
            from goipcontrol import gateway_sim, network_store, telegram_inventory
            with Connection(self.settings) as db:
                report = gateway_sim.binding_reports(db, [line])[line]
                receipt = telegram_inventory.receipt(db, line, report['sim_id'], report, network_store.clock(db))
                self.assertEqual(receipt['network'], '25002 MegaFon RUS · R')
                # A different numeric LOGIN conflicts with the fresh modem observation.
                conflict = {**report, 'line_operator': '250/01'}
                views = network_store.display_snapshots(db, [line], {line: conflict})
                self.assertEqual(views[line]['serving']['basis'], 'conflict')
                self.assertIsNone(views[line]['serving']['plmn'])
                self.assertIsNone(views[line]['serving']['operator'])
                self.assertEqual(telegram_inventory.serving(conflict, views[line]), '—')
            self.assertEqual({e['target'] for e in data['observed']}, {'operator', 'bcch'})
            path = f'lines/{line}/radio'
            write(path, {'target': 'pdp', 'action': 'read'}, expected=202)
            self.automatic_exchange(worker, peer, [
                (b'AT+CGREG?', b'+CGREG: 0,5\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
                (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK'),
                (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"\r\nOK'),
                (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK')])
            self.assertEqual(admin.get(url + '/radio').json()['operations'][0]['status'], 'succeeded')
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_uptime SET boot_at=now()")
            self.assertFalse(admin.get(url + '/radio').json()['available'])
            write(path, {'target': 'operator', 'action': 'read'}, expected=409)

    def test_stock_goip1_uses_actual_module_instead_of_firmware_default(self):
        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'M25', 'GHSFVT-1.1-68-2')
            self.automatic_exchange(worker, peer, [(b'AT+CREG?', b'+CREG: 0,1\r\nOK'),
                (b'AT+QLOCKF?', b'ERROR'), (b'AT+COPS?', b'+COPS: 0,2,"001010"\r\nOK')])
            url = f'/api/v1/lines/{line}/radio'
            self.assertEqual(admin.get(url).json()['gateway_report']['serving_plmn'], '001010')
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_uptime SET modems_at=now()-interval '11 minutes'")
            self.assertFalse(admin.get(url).json()['available'])
            write(f'lines/{line}/radio', dict(target='bcch', action='read'), expected=409)

    def test_stock_goip1_does_not_decode_an_lte_cell_as_gsm(self):
        with self.client() as admin:
            line, peer, worker, _ = self.detected_line(admin, 'EC20', 'GHSFVT-1.1-68-2')
            packet = (b'req:73;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;'
                      b'pro:MegaFon RUS;CELLINFO:LAC:001A,CELL ID:00AB;')
            self.assertTrue(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
            worker.receive(packet, peer)
            cells = admin.get('/api/v1/dashboards/summary').json()['cell_locations']['items']
            self.assertEqual(next(row for row in cells if row['line_id'] == line)['status'], 'unsupported')

    def test_gs_operator_without_gsm_lock_commands(self):
        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'H330S', 'GS-4.01-102')
            self.automatic_exchange(worker, peer, [(b'AT+CREG?', b'+CREG: 0,5\r\nOK'),
                (b'AT+COPS?', b'+COPS: 0,2,"001010",2\r\nOK')])
            path = f'lines/{line}/radio'
            data = admin.get('/api/v1/' + path).json()
            self.assertEqual(data['gateway_report']['serving_plmn'], '001010')
            self.assertFalse(data['bcch_supported'])
            write(path, {'target': 'bcch', 'action': 'read'}, expected=409)

    def test_ec25_operator_auto_manual_and_packet_domain(self):
        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'EC25', 'GST1610-1.01-70-19-OGIP007')
            path = f'lines/{line}/radio'
            url = '/api/v1/' + path
            self.automatic_exchange(worker, peer, [(b'AT+CREG?', b'+CREG: 2,1,"0021","0011",7\r\nOK'),
                (b'AT+COPS?', b'+COPS: 0,2,"00101",7\r\nOK')])
            write(path, dict(target='operator', action='apply', mode='manual', value='001010'), expected=202)
            self.automatic_exchange(worker, peer, [(b'AT+COPS=1,2,"001010"', b'OK'),
                (b'AT+COPS?', b'+COPS: 1,2,"001010",7\r\nOK'), (b'AT+COPS=3,0', b'OK'),
                (b'AT+CREG?', b'+CREG: 2,5,"0021","0011",7\r\nOK')])
            self.assertEqual(admin.get(url).json()['operations'][0]['status'], 'succeeded')
            write(path, dict(target='operator', action='apply', mode='auto'), expected=202)
            self.automatic_exchange(worker, peer, [(b'AT+COPS=0', b'OK'), (b'AT+COPS?', b'+COPS: 0,2,"00101",7\r\nOK'),
                (b'AT+CREG?', b'+CREG: 2,1,"0021","0011",7\r\nOK')])
            self.assertEqual(admin.get(url).json()['operations'][0]['status'], 'succeeded')
            write(path, dict(target='bcch', action='scan'), expected=409)
            write(path, dict(target='pdp', action='read'), expected=202)
            self.automatic_exchange(worker, peer, [
                (b'AT+CEREG?', b'+CEREG: 2,5,"0021","0011",7\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
                (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK'),
                (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"\r\nOK'),
                (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK')])
            view = admin.get(url).json()
            self.assertEqual(view['operations'][0]['observation']['packet_domain'], 'EPS')
            self.assertEqual(view['operations'][0]['observation']['packet_registration'], 5)
            self.assertEqual(view['gateway_report']['creg_stat'], 1)

    def test_m25_requires_current_card_menu_before_any_mode_change(self):
        from goipcore.toolkit import proactive

        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'M25')
            path = f'lines/{line}/toolkit'
            url = '/api/v1/' + path
            raw = b'D0128103012500820281828501418F040758595A'
            card = dict(epoch='a' * 64, sim_id=admin.get('/api/v1/sims').json()['items'][0]['id'],
                        slot_imsi='250010123456789', toolkit={}, matches=True)
            query = [(b'AT+QSTK?', b'+QSTK: 0\r\nOK'), (b'AT+QSTKAUTORSP?', b'+QSTKAUTORSP: 1,30\r\nOK'),
                     (b'AT+QSTKMM?', b'+STKPCI: 0,"' + raw + b'"\r\nOK')]
            with patch('goipcontrol.toolkit_store.current', return_value=card):
                write(path, dict(action='read', epoch=card['epoch']), expected=202)
                self.automatic_exchange(worker, peer, query)
                self.assertNotIn('prompt', admin.get(url).json())
                card['toolkit'].update(revision='one', menu=proactive(bytes.fromhex(raw.decode())))
                write(path, dict(action='read', epoch=card['epoch']), expected=202)
                # A menu that disappears during the recheck must restore both settings.
                self.automatic_exchange(worker, peer, query + [
                    (b'AT+QSTKAUTORSP=0,30', b'OK'), (b'AT+QSTK=1', b'OK'),
                    (b'AT+QSTK?', b'+QSTK: 1\r\nOK'), (b'AT+QSTKAUTORSP?', b'+QSTKAUTORSP: 0,30\r\nOK'),
                    (b'AT+QSTKMM?', b'+STKPCI: 0,""\r\nOK'), (b'AT+QSTK=0', b'OK'), (b'AT+QSTKAUTORSP=1,30', b'OK'),
                    *query[:2]])
                self.assertNotIn('prompt', admin.get(url).json())
                with Connection(self.settings) as db:
                    self.assertIsNone(db.execute('SELECT 1 FROM gateway_credentials WHERE toolkit_restore IS NOT NULL').fetchone())

    def test_cell_lookup_waits_for_registration_then_requests_each_cell_once(self):
        from concurrent.futures import ThreadPoolExecutor
        from goipcontrol import cell_locations
        from goipcore import wloc

        with self.client() as admin, Connection(self.settings) as db, Connection(self.settings) as listener:
            _, peer, worker, _ = self.native_bench(admin, GHSFVT_DIAL_BENCH)
            db.execute("UPDATE cell_lookup_policy SET enabled=true")
            listener.execute('LISTEN opengoip_cell_lookup')

            def status():
                return cell_locations.current_locations(db)[0]['items'][0]['status']

            def heartbeat(seq, state, cell=''):
                data = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                        f'gsm_status:{state};pro:25001;{cell}').encode()
                self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, data, *peer))
                worker.receive(data, peer)

            def wake():
                events = list(listener.raw.notifies(timeout=1, stop_after=1))
                self.assertTrue(events)
                self.assertTrue(all(e.payload == '' for e in events))

            first = b'CELLINFO:4;id:fixture-line;password:fixture-sms-key;data:LAC:001A,CELL ID:00AB'
            with patch.object(wloc, 'lookup', return_value=wloc.Result('cell', 50, 11, 120)) as lookup:
                heartbeat(72, 'LOGOUT', 'CELLINFO:LAC:001A,CELL ID:00AB;')
                self.assertEqual(status(), 'unregistered')
                self.assertFalse(cell_locations.tick(self.settings))
                heartbeat(73, 'LOGIN')
                wake()
                self.assertEqual(status(), 'no_cell')
                self.assertFalse(cell_locations.tick(self.settings))
                self.assertEqual(worker.receive(first, (peer[0], peer[1]+1)), ())
                self.assertEqual(worker.receive(first.replace(b'fixture-sms-key', b'wrong'), peer), ())
                self.assertEqual(status(), 'no_cell')
                lookup.assert_not_called()
                self.assertEqual(worker.receive(first, peer), (b'CELLINFO 4 OK',))
                wake()
                self.assertEqual(status(), 'pending')
                with ThreadPoolExecutor(max_workers=2) as pool:
                    self.assertCountEqual(pool.map(cell_locations.tick, [self.settings]*2), [True, False])
                lookup.assert_called_once_with(wloc.Cell('GSM', '25001', 26, 171))
                self.assertEqual(status(), 'cell')
                self.assertEqual(worker.receive(first, peer), (b'CELLINFO 4 OK',))
                db.execute("UPDATE cell_location_cache SET checked_at=now()-interval '2 days'")
                self.assertFalse(cell_locations.tick(self.settings))
                heartbeat(74, 'LOGIN', 'CELLINFO:LAC:001A,CELL ID:00AB;')
                wake()
                self.assertFalse(cell_locations.tick(self.settings))
                heartbeat(75, 'LOGIN', 'CELLINFO:LAC:001A,CELL ID:00AB;')
                self.assertEqual(list(listener.raw.notifies(timeout=0)), [])
                self.assertFalse(cell_locations.tick(self.settings))
                self.assertEqual(lookup.call_count, 1)

                heartbeat(76, 'LOGIN', 'CELLINFO:LAC:001A,CELL ID:00AC;')
                wake()
                lookup.side_effect = TimeoutError
                self.assertTrue(cell_locations.tick(self.settings))
                db.execute("UPDATE cell_location_cache SET checked_at=now()-interval '2 days'")
                self.assertEqual(status(), 'unavailable')
                self.assertFalse(cell_locations.tick(self.settings))
                heartbeat(77, 'LOGIN', 'CELLINFO:LAC:001A,CELL ID:00AB;')
                self.assertEqual(status(), 'cell')
                self.assertFalse(cell_locations.tick(self.settings))
                self.assertEqual(lookup.call_count, 2)

                heartbeat(78, 'LOGOUT')
                heartbeat(79, 'LOGIN', 'CELLINFO:LAC:001A,CELL ID:00AB;')
                self.assertEqual(status(), 'pending')
                lookup.side_effect = None
                self.assertTrue(cell_locations.tick(self.settings))
                self.assertEqual(lookup.call_count, 3)
                self.assertEqual(status(), 'cell')

                # A crash after the reservation has an uncertain network outcome.
                heartbeat(80, 'LOGIN', 'CELLINFO:LAC:001A,CELL ID:00AD;')
                with db.raw.transaction():
                    self.assertIsNotNone(cell_locations.reserve(db))
                db.execute("UPDATE cell_location_cache SET checked_at=now()-interval '70 seconds'")
                self.assertEqual(status(), 'interrupted')
                self.assertFalse(cell_locations.tick(self.settings))
                self.assertEqual(lookup.call_count, 3)

    def test_sip_voice_and_native_dial_never_share_a_modem(self):
        from goipcontrol.voice_store import VoiceStore

        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, GHSFVT_DIAL_BENCH)
            sip = ('10.243.84.10', 5060)
            with Connection(self.settings) as db:
                db.execute('INSERT INTO pptp_tunnel_sources(device_id,address) VALUES(?,?)', (self.device, sip[0]))
            store = VoiceStore(self.settings, bytes.fromhex('a1' * 32))
            cred = store.configure(line, target='201', mode='record', enabled=True)
            self.assertTrue(store.register(cred, sip, 'registration', 1, 60, 'sip:test@192.0.2.1'))
            body = {'line_id': line, 'destination': '+12025550123', 'duration_seconds': 5}
            live = store.begin(cred, sip, 'inbound', body['destination'], '201')
            self.assertIsNotNone(live)
            write('calls', body, expected=409)
            self.assertTrue(store.answered(live))
            report = admin.get('/api/v1/lines/' + line).json()
            self.assertTrue(report['dial_busy'])
            self.assertFalse(report['dial_ready'])
            write('calls', body, expected=409)
            self.assertEqual(worker.poll(), [])
            store.finish(live, 'ended', 0, None)
            self.assertTrue(admin.get('/api/v1/lines/' + line).json()['dial_ready'])

            write('calls', body, expected=202)
            self.assertIsNone(store.begin(cred, sip, 'queued', None, '201'))
            [(probe, address)] = worker.poll()
            self.assertEqual(address, peer)
            self.assertIsNone(store.begin(cred, sip, 'checking', None, '201'))
            [packet] = worker.receive(b'get_gsm_state ' + probe.split()[1] + b' IDLE', peer)
            self.assertTrue(packet.startswith(b'DIAL '))
            self.assertIsNone(store.begin(cred, sip, 'waiting', None, '201'))
            worker.receive(b'DIAL ' + packet.split()[1] + b' ok', peer)
            self.assertIsNone(store.begin(cred, sip, 'accepted', None, '201'))
            self.assertEqual(worker.poll(), [])
            with Connection(self.settings) as db:
                self.assertEqual(db.execute('SELECT count(*) AS n FROM calls').fetchone()['n'], 1)
                self.assertEqual(db.execute('SELECT count(*) AS n FROM voice_calls').fetchone()['n'], 1)

    def test_native_dial_requires_idle_and_correlates_gateway_ack(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, GHSFVT_DIAL_BENCH)
            report = admin.get('/api/v1/lines/' + line).json()
            self.assertTrue(report['dial_ready'])
            self.assertTrue(report['ussd_ready'])
            body = {'line_id': line, 'destination': '+12025550123', 'duration_seconds': 5}
            write('calls', {**body, 'destination': '*123#'}, expected=422)
            rejected = write('calls', body, expected=202)
            write('calls', body, expected=409)

            def probe():
                [(packet, address)] = worker.poll()
                verb, seq, key = packet.split()
                self.assertEqual((verb, key, address), (b'get_gsm_state', b'fixture-sms-key', peer))
                return b'get_gsm_state ' + seq + b' '

            self.assertEqual(worker.receive(probe() + b'BUSY', peer), ())
            self.assertEqual(admin.get('/api/v1/calls/' + rejected['id']).json()['status'], 'rejected')
            self.assertEqual(worker.poll(), [])

            call = write('calls', body, expected=202, idem='dial-once')
            self.assertEqual(write('calls', body, expected=202, idem='dial-once'), call)
            idle = probe() + b'IDLE'
            wrong_peer = (peer[0], peer[1] + 1)
            self.assertEqual(worker.receive(idle, wrong_peer), ())
            [packet] = worker.receive(idle, peer)
            dial, seq, key, number, duration = packet.split()
            self.assertEqual((dial, key, number, duration), (b'DIAL', b'fixture-sms-key', b'+12025550123', b'5'))
            self.assertEqual(worker.receive(idle, peer), ())
            ack = b'DIAL ' + seq + b' ok'
            worker.receive(ack, wrong_peer)
            path = '/api/v1/calls/' + call['id']
            self.assertEqual(admin.get(path).json()['status'], 'waiting')
            worker.receive(ack, peer)
            result = admin.get(path).json()
            self.assertEqual(result['status'], 'accepted')
            self.assertNotIn('native_id', result)
            self.assertEqual(admin.get('/api/v1/jobs/' + call['job_id']).json()['status'], 'succeeded')
            write('calls', body, expected=409)
            self.assertEqual(worker.poll(), [])

            with Connection(self.settings) as db:
                db.execute("UPDATE calls SET reserve_until=clock_timestamp() WHERE id=?", (call['id'],))
            lost = write('calls', body, expected=202)
            self.assertEqual(len(worker.receive(probe() + b'IDLE', peer)), 1)
            with Connection(self.settings) as db:
                db.execute("UPDATE calls SET reply_until=clock_timestamp() WHERE id=?", (lost['id'],))
            self.assertEqual(worker.poll(), [])
            self.assertEqual(admin.get('/api/v1/calls/' + lost['id']).json()['status'], 'unknown')

    def test_m26_firmware_selects_dial_and_operator_profile(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, None, model='GoIP-1', firmware='GHSFVT-1.1-68-9')
            device = admin.get('/api/v1/devices/' + self.device).json()
            self.assertEqual((device['model'], device['profile_id']), ('GoIP-1 with M26', GHSFVT_M26_BENCH))
            report = admin.get('/api/v1/lines/' + line).json()
            self.assertTrue(report['dial_ready'])
            self.assertTrue(report['ussd_ready'])
            call = write('calls', {'line_id': line, 'destination': '+79150000000', 'duration_seconds': 5}, expected=202)
            [(packet, address)] = worker.poll()
            verb, seq, key = packet.split()
            self.assertEqual((verb, key, address), (b'get_gsm_state', b'fixture-sms-key', peer))
            [packet] = worker.receive(b'get_gsm_state ' + seq + b' IDLE', peer)
            self.assertTrue(packet.startswith(b'DIAL '))
            worker.receive(b'DIAL ' + packet.split()[1] + b' ok', peer)
            self.assertEqual(admin.get('/api/v1/calls/' + call['id']).json()['status'], 'accepted')
            self.assertTrue(admin.get(f'/api/v1/lines/{line}/radio').json()['available'])
            self.assertTrue(admin.get(f'/api/v1/lines/{line}/radio').json()['bcch_supported'])

            with Connection(self.settings) as db:
                device_identity.save(db, self.device, network_store.clock(db), {'firmware': 'Unknown-1'})
            self.assertFalse(admin.get('/api/v1/lines/' + line).json()['dial_ready'])
            write('lines/' + line + '/radio', {'target': 'operator', 'action': 'scan'}, expected=409)
            write('calls', {'line_id': line, 'destination': '+79150000000', 'duration_seconds': 5}, expected=409)
            self.assertEqual(worker.poll(), [])

            write('devices/' + self.device, {'model': 'GoIP-1 with G610'}, expected=200, method='PATCH')
            device = admin.get('/api/v1/devices/' + self.device).json()
            self.assertIsNone(device['profile_id'])
            self.assertFalse(admin.get('/api/v1/lines/' + line).json()['dial_ready'])

    def m26_radio(self, admin, target, firmware='GHSFVT-1.1-68-9'):
        line, peer, worker, write = self.native_bench(admin, None, firmware=firmware)
        path = f'lines/{line}/radio'
        url = '/api/v1/' + path

        def exchange(request, steps, status='succeeded'):
            job = write(path, {'target': target, **request}, expected=202)
            [(packet, address)] = worker.poll()
            verb, session, password = packet.split()
            self.assertEqual((verb, password, address), (b'ATSTART', b'fixture-sms-key', peer))
            [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            for count, (expected, output) in enumerate(steps, 1):
                self.assertEqual(command.split()[2], expected)
                event = (b'AT:' + session + b';count:' + str(count).encode() +
                         b';id:fixture-line;password:fixture-sms-key;receive:write:' + expected + b'\r\n' + output)
                [command] = worker.receive(event, peer)
            self.assertEqual(command, b'ATSTOP ' + session + b' fixture-sms-key')
            worker.receive(b'STOP ' + session + b' OK', peer)
            result = admin.get(url).json()
            self.assertEqual((result['operations'][0]['id'], result['operations'][0]['status']), (job['job_id'], status))
            return result

        return line, peer, worker, write, exchange

    def test_manual_forbidden_requires_matching_registration_before_single_plmn_cleanup(self):
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'operator')
            worker.check_at = float('inf')
            path = f'lines/{line}/radio'
            view = exchange({'action': 'read'}, [(b'AT+COPS?', b'+COPS: 0\r\nOK'), (b'AT+CREG?', b'+CREG: 0,0\r\nOK')])
            request = dict(target='operator', action='apply', mode='manual', value='27077', remove_on_registration=True,
                           binding_id=view['binding_id'], binding_generation=view['binding_generation'])
            write(path, dict(request, mode='auto'), expected=422)
            write(path, dict(request, remove_on_registration=1), expected=422)
            write(path, dict(request, binding_generation=request['binding_generation'] + 1), expected=409)
            selection = [(b'AT+COPS=1,2,"27077"', b'OK'), (b'AT+COPS?', b'+COPS: 1,2,"27077"\r\nOK'),
                         (b'AT+COPS=3,0', b'OK')]
            denied = exchange(request, selection + [(b'AT+CREG?', b'+CREG: 0,3\r\nOK')])['operations'][0]
            self.assertEqual(denied['observation']['registration'], 3)
            self.assertIn('No FPLMN update sent', denied['reason'])
            registered = selection + [(b'AT+CREG?', b'+CREG: 0,5\r\nOK')]
            info = (b'AT+CRSM=192,28539', b'+CRSM: 144,0,"620C8202412183026F7B8002000C"\r\nOK')
            read = b'AT+CRSM=176,28539,0,0,12'
            old = (read, b'+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"\r\nOK')
            new = (read, b'+CRSM: 144,0,"FFFFFF130062FFFFFFFFFFFF"\r\nOK')
            clear = (b'AT+CRSM=214,28539,0,0,3,"FFFFFF"', b'+CRSM: 144,0\r\nOK')
            for reads in ([new], [old, new]):
                job = exchange(request, registered + [info, *reads])['operations'][0]
                self.assertIn('absent from FPLMN', job['reason'])
            job = exchange(request, registered + [info, old, old, clear, new])['operations'][0]
            self.assertEqual(job['observation']['value'], '27077')
            self.assertEqual(job['observation']['registration'], 5)
            self.assertIn('verified', job['reason'])
            self.assertNotIn('fplmn', job['observation'])
            self.assertEqual(worker.poll(), [])

    def test_manual_forbidden_delayed_registration_rechecks_the_numeric_plmn(self):
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'operator')
            worker.check_at = float('inf')
            path = f'lines/{line}/radio'
            view = exchange({'action': 'read'}, [(b'AT+COPS?', b'+COPS: 0\r\nOK'), (b'AT+CREG?', b'+CREG: 0,0\r\nOK')])
            request = dict(target='operator', action='apply', mode='manual', value='27077', remove_on_registration=True,
                           binding_id=view['binding_id'], binding_generation=view['binding_generation'])
            write(path, request, expected=202)
            [(start, _)] = worker.poll()
            session = start.split()[1]
            [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            steps = [(b'AT+COPS=1,2,"27077"', b'OK'), (b'AT+COPS?', b'+COPS: 1,2,"27077"\r\nOK'),
                     (b'AT+COPS=3,0', b'OK'), (b'AT+CREG?', b'+CREG: 0,2\r\nOK'),
                     (b'AT+COPS=3,2', b'OK'), (b'AT+COPS?', b'+COPS: 0,2,"27001"\r\nOK'),
                     (b'AT+COPS=3,0', b'OK'), (b'AT+CREG?', b'+CREG: 0,5\r\nOK')]
            for seq, (query, output) in enumerate(steps, 1):
                self.assertEqual(command.split()[2], query)
                packets = worker.receive(b'AT:' + session + b';count:' + str(seq).encode() +
                    b';id:fixture-line;password:fixture-sms-key;receive:write:' + query + b'\r\n' + output, peer)
                if seq == 4:
                    self.assertEqual(packets, ())
                    run = worker.radio.runs[int(session)]
                    self.assertEqual(run.phase, 'selecting')
                    run.deadline = 0
                    [(command, _)] = worker.poll()
                else:
                    [command] = packets
            self.assertTrue(command.startswith(b'ATSTOP '))
            worker.receive(b'STOP ' + session + b' OK', peer)
            op = admin.get('/api/v1/' + path).json()['operations'][0]
            self.assertEqual(op['status'], 'failed')
            self.assertIn('automatic', op['reason'])

    def finish_gateway_pause(self, line):
        with Connection(self.settings) as db:
            row = db.execute("UPDATE sms_lab_sessions SET gateway_at_until=clock_timestamp()-interval '1 second' "
                             "WHERE line_id=? AND retired_at IS NULL AND gateway_at_until IS NOT NULL "
                             "RETURNING gateway_at", (line,)).fetchone()
        self.assertTrue(row and row['gateway_at'])
        return row['gateway_at']

    @patch('goipcontrol.radio_audit.QUIET_SECONDS', 15)
    def test_fplmn_waits_for_confirmed_gateway_poll_and_quiet_before_next_query(self):
        with self.client() as admin:
            line, peer, worker, write, _ = self.m26_radio(admin, 'fplmn')
            path = f'lines/{line}/radio'
            worker.check_at = float('inf')
            write(path, dict(target='fplmn', action='read'), expected=202)
            [(start, _)] = worker.poll()
            session = start.split()[1]
            [info] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            self.assertEqual(info.split()[2], b'AT+CRSM=192,28539')

            def receive(count, data):
                return worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                                      b';id:fixture-line;password:fixture-sms-key;receive:' + data, peer)

            self.assertEqual(receive(1, b'write:AT+CRSM=192,28539\r\nwrite:AT+CS'), ())
            self.assertEqual(receive(2, b'Q\r\n+CSQ: 21,0\r\nOK'), ())
            self.assertEqual(worker.poll(), [])
            self.assertEqual(receive(4, b'write:AT+CREG?'), ())
            self.assertEqual(receive(3, b'+CRSM: 144,0,"0000000C6F7B040000000000020000"\r\nOK'), ())
            self.assertEqual(worker.radio.runs[int(session)].phase, 'quiet')
            self.assertEqual(worker.poll(), [])
            self.finish_gateway_pause(line)
            self.assertEqual(worker.poll(), [])  # Pending firmware write blocks even after a timer expires.
            self.assertEqual(receive(5, b'+CREG: 0,5\r\nOK'), ())
            view = admin.get('/api/v1/' + path).json()
            self.assertEqual(view['bridge_phase'], 'gateway')
            self.assertEqual([x['command'] for x in view['gateway_at']], ['AT+CREG?', 'AT+CSQ'])
            self.assertEqual(view['gateway_at'][0]['during'], 'fplmn')
            self.assertEqual(worker.poll(), [])
            self.finish_gateway_pause(line)
            [(read, _)] = worker.poll()
            self.assertEqual(read.split()[2], b'AT+CRSM=176,28539,0,0,12')
            self.assertEqual(worker.poll(), [])
            self.assertEqual(receive(6, b'write:AT+CRSM=176,28539,0,0,12\r\n+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"\r\nOK'),
                             (b'ATSTOP ' + session + b' fixture-sms-key',))
            burst = b'write:AT+CBC\r\n+CBC: 0,95\r\nOK\r\n' * 5 + b'write:AT+PIN=private\r\nERROR'
            self.assertEqual(receive(7, burst), ())
            self.assertEqual(worker.receive(b'STOP ' + session + b' OK', peer), ())
            recent = admin.get('/api/v1/' + path).json()['gateway_at']
            self.assertEqual([x['command'] for x in recent], ['other'] + ['AT+CBC'] * 5)
            self.assertNotIn('private', str(recent))
            result = admin.get('/api/v1/' + path).json()['operations'][0]
            self.assertEqual(result['observation']['fplmn'], ['27077', '310260', None, None])
            self.assert_system_writes(line)

    @patch('goipcontrol.radio_audit.QUIET_SECONDS', 15)
    def test_fplmn_waits_for_both_queued_gateway_replies_in_order(self):
        with self.client() as admin:
            line, peer, worker, write, _ = self.m26_radio(admin, 'fplmn')
            worker.check_at = float('inf')
            write(f'lines/{line}/radio', dict(target='fplmn', action='read'), expected=202)
            [(start, _)] = worker.poll()
            session = start.split()[1]

            def receive(count, data):
                event = (b'AT:' + session + b';count:' + str(count).encode() +
                         b';id:fixture-line;password:fixture-sms-key;receive:' + data)
                self.assertEqual(worker.receive(event, peer), ())

            receive(1, b'write:AT+CGREG?\r\nwrite:AT+CGATT?')
            self.assertEqual(worker.receive(b'ATSTART ' + session + b' OK', peer), ())
            run = worker.radio.runs[int(session)]
            self.assertEqual(run.phase, 'quiet')
            receive(2, b'+CGATT: 1\r\nOK')  # Out of order. Cannot release CGREG.
            self.assertEqual(len(run.gateway_pending), 2)
            receive(3, b'+CGREG: 0,5\r\nOK\r\nOK')  # A bare OK cannot release CGATT.
            self.assertEqual(len(run.gateway_pending), 1)
            self.finish_gateway_pause(line)
            self.assertEqual(worker.poll(), [])
            receive(4, b'+CGATT: 1\r\nOK')
            self.assertFalse(run.gateway_pending)
            self.assertEqual(worker.poll(), [])
            self.finish_gateway_pause(line)
            [(info, _)] = worker.poll()
            self.assertEqual(info.split()[2], b'AT+CRSM=192,28539')

    @patch('goipcontrol.radio_audit.MAX_GATEWAY_PENDING', 1)
    def test_gateway_poll_overflow_keeps_the_modem_on_hold(self):
        with self.client() as admin:
            line, peer, worker, write, _ = self.m26_radio(admin, 'fplmn')
            worker.check_at = float('inf')
            write(f'lines/{line}/radio', dict(target='fplmn', action='read'), expected=202)
            [(start, _)] = worker.poll()
            session = start.split()[1]
            event = (b'AT:' + session + b';count:1;id:fixture-line;password:fixture-sms-key;receive:' +
                     b'write:AT+CSQ\r\n' * 3 + b'+CSQ: 21,0\r\nOK\r\n' * 3)
            self.assertEqual(worker.receive(event, peer), ())
            self.assertEqual(worker.receive(b'ATSTART ' + session + b' OK', peer), ())
            run = worker.radio.runs[int(session)]
            self.assertEqual(len(run.gateway_pending), 2)  # One query plus the overflow marker.
            self.finish_gateway_pause(line)
            self.assertEqual(worker.poll(), [])
            run.deadline = 0
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
            self.assertEqual(run.command_id, 0)

    def test_incomplete_gateway_command_blocks_the_next_session(self):
        with self.client() as admin:
            line, peer, worker, write, _ = self.m26_radio(admin, 'fplmn')
            path = f'lines/{line}/radio'
            worker.check_at = float('inf')
            request = dict(target='fplmn', action='read')
            write(path, request, expected=202)
            [(start, _)] = worker.poll()
            session = start.split()[1]
            # The gateway writes before it acknowledges the AT bridge.
            prefix = b'AT:' + session + b';count:1;id:fixture-line;password:fixture-sms-key;receive:'
            self.assertEqual(worker.receive(prefix + b'write:AT+CSQ', peer), ())
            self.assertEqual(worker.receive(b'ATSTART ' + session + b' OK', peer), ())
            run = worker.radio.runs[int(session)]
            self.assertEqual(run.command_id, 0)
            self.assertEqual(worker.receive(prefix.replace(b'count:1', b'count:2') + b'OK', peer), ())
            self.assertTrue(run.gateway_pending)  # A separate OK cannot replace the missing +CSQ.
            run.deadline = 0
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
            self.assertEqual(worker.receive(b'STOP ' + session + b' OK', peer), ())
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            write(path, request, expected=202)
            self.assertEqual(worker.poll(), [])
            self.assertTrue(admin.get('/api/v1/' + path).json()['bridge_busy'])
            self.finish_gateway_pause(line)
            [(start, _)] = worker.poll()
            self.assertTrue(start.startswith(b'ATSTART '))
            self.assertNotEqual(start.split()[1], session)
            # A missing packet cannot hide a later gateway write from the next owner.
            second = start.split()[1]
            [info] = worker.receive(b'ATSTART ' + second + b' OK', peer)
            self.assertEqual(info.split()[2], b'AT+CRSM=192,28539')
            later = b'AT:' + second + b';count:2;id:fixture-line;password:fixture-sms-key;receive:write:AT+CBC'
            self.assertEqual(worker.receive(later, peer), ())
            worker.radio.runs[int(second)].deadline = 0
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + second + b' fixture-sms-key', peer)])
            self.assertEqual(worker.receive(b'STOP ' + second + b' OK', peer), ())
            view = admin.get('/api/v1/' + path).json()
            self.assertEqual(view['bridge_phase'], 'gateway')
            self.assertEqual([x['command'] for x in view['gateway_at']], ['AT+CBC', 'AT+CSQ'])

    def test_fplmn_session_change_between_check_and_write_stops_job(self):
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'fplmn')
            worker.check_at = float('inf')
            path = f'lines/{line}/radio'
            info = (b'AT+CRSM=192,28539', b'+CRSM: 144,0,"0000000C6F7B040000000000020000"\r\nOK')
            read = (b'AT+CRSM=176,28539,0,0,12', b'+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"\r\nOK')
            view = exchange({'action': 'read'}, [info, read])
            request = dict(target='fplmn', action='clear', snapshot=view['operations'][0]['id'], confirm=True)
            idem = uuid4().hex
            job = write(path, request, idem=idem, expected=202)
            self.assertEqual(write(path, request, idem=idem, expected=202)['job_id'], job['job_id'])
            [(start, _)] = worker.poll()
            session = start.split()[1]
            [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            for seq, (query, output) in enumerate([info, read], 1):
                self.assertEqual(command.split()[2], query)
                if seq == 2:
                    with Connection(self.settings) as db:
                        db.execute("UPDATE sms_lab_sessions SET retired_at=clock_timestamp() WHERE line_id=?", (line,))
                packets = worker.receive(b'AT:' + session + b';count:' + str(seq).encode() +
                    b';id:fixture-line;password:fixture-sms-key;receive:write:' + query + b'\r\n' + output, peer)
                if seq == 1:
                    [command] = packets
                else:
                    self.assertEqual(packets, ())
            self.assertEqual(admin.get('/api/v1/jobs/' + job['job_id']).json()['status'], 'unknown')
            self.assertEqual(worker.poll(), [])

    def test_fplmn_confirmed_snapshot_readback_and_uncertain_write(self):
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'fplmn')
            worker.check_at = float('inf')
            path = f'lines/{line}/radio'
            logout = b'req:72;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGOUT;'
            worker.receive(logout, peer)
            info = (b'AT+CRSM=192,28539', b'+CRSM: 144,0,"0000000C6F7B040000000000020000"\r\nOK')
            read = b'AT+CRSM=176,28539,0,0,12'
            old = (read, b'+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"\r\nOK')
            new = (read, b'+CRSM: 144,0,"FFFFFF130062FFFFFFFFFFFF"\r\nOK')
            empty = (read, b'+CRSM: 144,0,"FFFFFFFFFFFFFFFFFFFFFFFF"\r\nOK')
            clear = b'AT+CRSM=214,28539,0,0,3,"FFFFFF"'
            clear_second = b'AT+CRSM=214,28539,0,3,3,"FFFFFF"'
            ack = b'+CRSM: 144,0\r\nOK'
            view = exchange({'action': 'read'}, [info, old])
            self.assertTrue(view['fplmn_supported'])
            item = view['operations'][0]
            self.assertEqual(item['observation'], {'fplmn': ['27077', '310260', None, None]})
            change = dict(target='fplmn', action='clear', snapshot=item['id'], confirm=True)
            for bad in [dict(change, confirm=1), dict(change, file=1), dict(change, value='27077"'),
                        dict(change, confirm=False), dict(target='fplmn', action='apply')]:
                write(path, bad, expected=422)
            write(path, dict(change, value='27001'), expected=409)
            write(path, dict(change, snapshot='other'), expected=409)
            # If the modem already removed the network, do not overwrite its update.
            result = exchange(change, [info, new], 'failed')['operations'][0]
            self.assertIn('No SIM update', result['reason'])
            write(path, change, expected=409)
            change['snapshot'] = exchange({'action': 'read'}, [info, old])['operations'][0]['id']
            result = exchange(dict(change, value='27077'), [info, old, (clear, ack), new])['operations'][0]
            self.assertEqual(result['observation']['fplmn'], [None, '310260', None, None])
            write(path, change, expected=409)
            change['snapshot'] = result['id']
            result = exchange(change, [info, new, (clear_second, ack), new], 'unknown')['operations'][0]
            self.assertIn('verification failed', result['reason'])
            self.assertIsNone(result['observation'])
            write(path, change, expected=409)
            self.assertEqual(worker.poll(), [])
            change['snapshot'] = exchange({'action': 'read'}, [info, new])['operations'][0]['id']
            result = exchange(change, [info, new, (clear_second, ack), empty])['operations'][0]
            self.assertEqual(result['observation']['fplmn'], [None] * 4)
            write(path, dict(change, snapshot=result['id']), expected=409)
            change['snapshot'] = exchange({'action': 'read'}, [info, old])['operations'][0]['id']
            with Connection(self.settings) as db:
                db.execute("UPDATE line_radio_results SET observed_at=clock_timestamp()-interval '6 minutes' WHERE job_id=?",
                           (change['snapshot'],))
            write(path, change, expected=409)
            expired = admin.get('/api/v1/' + path).json()['operations'][0]
            self.assertTrue(expired['refresh_required'])
            self.assertEqual(expired['observation'], item['observation'])

    @patch('goipcontrol.radio_audit.QUIET_SECONDS', 15)
    def test_operator_interruption_new_session_only_checks_state(self):
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'operator')
            worker.check_at = float('inf')
            path = f'lines/{line}/radio'
            exchange({'action': 'read'}, [(b'AT+COPS?', b'+COPS: 0\r\nOK'), (b'AT+CREG?', b'+CREG: 0,0\r\nOK')])
            for mode in ('manual', 'auto'):
                def receive(session, count, query, result):
                    return worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                        b';id:fixture-line;password:fixture-sms-key;receive:write:' + query + b'\r\n' + result, peer)

                manual = mode == 'manual'
                request = dict(target='operator', action='apply', mode=mode)
                if manual:
                    request['value'] = '27077'
                write(path, request, expected=202)
                [(start, _)] = worker.poll()
                first = start.split()[1]
                [command] = worker.receive(b'ATSTART ' + first + b' OK', peer)
                select = b'AT+COPS=1,2,"27077"' if manual else b'AT+COPS=0'
                self.assertEqual(command.split()[2], select)
                [stop] = receive(first, 1, select, b'write:AT+CSQ\r\nOK')
                self.assertTrue(stop.startswith(b'ATSTOP '))
                self.assertEqual(worker.poll(), [])
                [start] = worker.receive(b'STOP ' + first + b' OK', peer)
                second = start.split()[1]
                self.assertNotEqual(first, second)
                self.assertEqual(worker.receive(b'ATSTART ' + second + b' OK', peer), ())
                self.finish_gateway_pause(line)
                [(command, _)] = worker.poll()
                self.assertEqual(receive(first, 2, select, b'OK'), ())
                commands = [(b'AT+COPS?', b'+COPS: 1,2,"27077"\r\nOK' if manual else b'+COPS: 0\r\nOK')]
                if manual:
                    commands.append((b'AT+COPS=3,0', b'OK'))
                commands.append((b'AT+CREG?', b'+CREG: 0,5\r\nOK'))
                for seq, (query, output) in enumerate(commands, 1):
                    self.assertEqual(command.split()[2], query)
                    [command] = receive(second, seq, query, output)
                self.assertTrue(command.startswith(b'ATSTOP '))
                self.assertEqual(worker.receive(b'STOP ' + second + b' OK', peer), ())
                view = admin.get('/api/v1/' + path).json()
                self.assertEqual(view['operations'][0]['status'], 'succeeded')
                self.assertEqual(view['observed'][0]['observation']['mode'], mode)
                self.assertEqual(view['observed'][0]['observation']['registration'], 5)

    def test_pdp_m26_read_edit_switch_and_verify(self):
        registration = [(b'AT+CGREG?', b'+CGREG: 2,5,"0001","00AE"\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK')]
        capabilities = [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),("IP","IPV6","IPV4V6"),,,(0),(0)\r\nOK')]

        def settings(apn, active):
            return [(b'AT+CGDCONT?', b'+CGDCONT: 2,"IP","' + apn + b'","0.0.0.0",0,0\r\nOK'),
                    (b'AT+CGACT?', b'+CGACT: 2,' + active + b'\r\nOK')]

        with self.client() as admin:
            line, _, _, write, exchange = self.m26_radio(admin, 'pdp')
            path = f'lines/{line}/radio'
            original = settings(b'old', b'0')
            off, on = settings(b'internet', b'0'), settings(b'internet', b'1')
            read = exchange({'action': 'read'}, registration + original + capabilities)['operations'][0]
            self.assertEqual(read['observation']['packet_registration'], 5)
            self.assertTrue(read['observation']['attached'])
            self.assertNotIn('_sms_epoch', read['observation'])
            edit = dict(target='pdp', action='apply', cid=2, snapshot=read['id'],
                        mode='configure', pdp_type='IP', apn='internet')
            write(path, dict(edit, apn='name";AT+CGATT=0'), expected=422)
            write(path, dict(edit, cid=4), expected=409)
            changed = exchange(edit, capabilities + original + [(b'AT+CGDCONT=2,"IP","internet"', b'OK')]
                               + registration + off)['operations'][0]
            write(path, edit, expected=409)
            switch = dict(target='pdp', action='apply', cid=2, snapshot=changed['id'], mode='activate')
            result = exchange(switch, off + registration[::-1] + [(b'AT+CGACT=1,2', b'OK')] + registration + on
                              + [(b'AT+CGPADDR=2', b'+CGPADDR: 2,"10.0.0.1"\r\nOK')] + capabilities)['operations'][0]
            self.assertEqual(result['observation']['contexts'][0]['addresses'], ['10.0.0.1'])
            write(path, dict(edit, snapshot=result['id']), expected=409)
            inactive = exchange(dict(switch, snapshot=result['id'], mode='deactivate'), on
                                + [(b'AT+CGACT=0,2', b'NO CARRIER')] + registration + off + capabilities)['operations'][0]
            self.assertFalse(inactive['observation']['contexts'][0]['active'])
            mismatch = exchange(dict(switch, snapshot=inactive['id']), off + registration[::-1]
                                + [(b'AT+CGACT=1,2', b'OK')] + registration + off * 2 + capabilities, 'unknown')['operations'][0]
            write(path, dict(switch, snapshot=mismatch['id']), expected=409)

    def test_pdp_m26_recovers_one_error_pair_and_keeps_contexts_on_probe_gap(self):
        with self.client() as admin:
            line, peer, worker, write, _ = self.m26_radio(admin, 'pdp')
            worker.check_at = float('inf')
            path = f'lines/{line}/radio'

            def receive(count, data):
                return worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                                      b';id:fixture-line;password:fixture-sms-key;receive:' + data, peer)

            def service():
                [cmd] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                self.assertEqual(cmd.split()[2], b'AT+CGREG?')
                [cmd] = receive(1, b'write:AT+CGREG?\r\n+CGREG: 2,5\r\nOK')
                self.assertEqual(cmd.split()[2], b'AT+CGATT?')
                [cmd] = receive(2, b'write:AT+CGATT?\r\n+CGATT: 1\r\nOK')
                self.assertEqual(cmd.split()[2], b'AT+CGDCONT?')

            def errors():
                [cmd] = receive(3, b'write:AT+CGDCONT?\r\nERROR')
                self.assertEqual(cmd.split()[2], b'AT+CGACT?')
                [stop] = receive(4, b'write:AT+CGACT?\r\nERROR')
                self.assertEqual(stop, b'ATSTOP ' + session + b' fixture-sms-key')

            for persistent in (False, True):
                write(path, dict(target='pdp', action='read'), expected=202)
                [(start, _)] = worker.poll()
                session = start.split()[1]
                service()
                errors()
                [start] = worker.receive(b'STOP ' + session + b' OK', peer)
                self.assertNotEqual(start.split()[1], session)
                session = start.split()[1]
                service()
                if persistent:
                    errors()
                else:
                    for count, data in enumerate((
                        b'GETCMD:AT+CGDCONT?', b'write:AT+CGDCONT?',
                        b'+CGDCONT: 1,"IP","example.net"', b'+CGDCONT: 2,"IP",""', b'+CGDCONT: 3,"IP",""',
                    ), 3):
                        self.assertEqual(receive(count, data), ())
                    [cmd] = receive(8, b'OK')
                    self.assertEqual(cmd.split()[2], b'AT+CGACT?')
                    [cmd] = receive(9, b'write:AT+CGACT?\r\n+CGACT: 1,1\r\n+CGACT: 2,0\r\n+CGACT: 3,0\r\nOK')
                    self.assertEqual(cmd.split()[2], b'AT+CGPADDR=1')
                    [cmd] = receive(10, b'write:AT+CGPADDR=1\r\n+CGPADDR: 1,"10.0.0.1"\r\nOK')
                    self.assertEqual(cmd.split()[2], b'AT+CGDCONT=?')
                    for count, data in enumerate((b'GETCMD:AT+CGDCONT=?', b'write:AT+CGDCONT=?',
                                                  b'+CGDCONT: (1-3),"IP"', b'\r\n'), 11):
                        self.assertEqual(receive(count, data), ())
                    self.assertEqual(receive(16, b'OK'), ())
                    worker.radio.runs[int(session)].gap_deadline -= 5
                    self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
                self.assertEqual(worker.receive(b'STOP ' + session + b' OK', peer), ())
                result = admin.get('/api/v1/' + path).json()['operations'][0]
                note = result['observation']
                self.assertEqual(note['packet_registration'], 5)
                self.assertTrue(note['attached'])
                self.assertIn('both returned ERROR', note['transport_note'])
                self.assertEqual(note['supported'], {})
                status = admin.get(f'/api/v1/lines/{line}').json()
                self.assertTrue(status['packet_attached'])
                self.assertIs(status['pdp_active'], None if persistent else True)
                self.assertEqual(status['pdp_addresses'], [] if persistent else ['10.0.0.1'])
                if persistent:
                    self.assertEqual(result['status'], 'failed')
                    self.assertFalse(note['contexts_complete'])
                    self.assertEqual(note['warnings'], ['AT+CGDCONT? (ERROR)', 'AT+CGACT? (ERROR)'])
                else:
                    self.assertEqual(result['status'], 'succeeded')
                    self.assertIn('expected 15, received 16', note['transport_note'])
                    self.assertTrue(note['contexts_complete'])
                    self.assertEqual(len(note['contexts']), 3)
                    self.assertEqual(note['contexts'][0]['addresses'], ['10.0.0.1'])
                    write(path, dict(target='pdp', action='apply', mode='configure', cid=2, pdp_type='IP',
                                     apn='other', snapshot=result['id']), expected=409)

    def test_pdp_g610_address_query_is_optional_and_scoped(self):
        steps = [(b'AT+CGREG?', b'+CGREG: 002,001,2648,988b\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
                 (b'AT+CGDCONT=?', b'+CGDCONT: (1-2),("IP"),,,(0),(0,1)\r\nOK'),
                 (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","","10.12.34.56",0,0\r\nOK'),
                 (b'AT+CGACT?', b'+CGACT: 1,1\r\nOK')]
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'pdp', 'GHSFVT-1.1-68-2')
            for reply, expected in ((b'+CGPADDR: 1,10.22.33.44\r\nOK', ['10.22.33.44']),
                                    (b'+CME ERROR: 4', [])):
                view = exchange({'action': 'read'}, steps + [(b'AT+CGPADDR=1', reply)])
                report = view['operations'][0]['observation']
                self.assertEqual(report['warnings'], [])
                item, = report['contexts']
                self.assertTrue(item['active'])
                self.assertEqual(item['addresses'], expected)
                status = admin.get(f'/api/v1/lines/{line}').json()
                self.assertTrue(status['pdp_active'])
                self.assertEqual(status['pdp_addresses'], expected)
                if expected:
                    self.assertNotIn('definition_addresses', item)
                else:
                    self.assertEqual(item['definition_addresses'], ['10.12.34.56'])
                    self.assertIn('CME 4', item['address_note'])

            # A timeout on the optional last command must not hide the CGACT result.
            path = f'lines/{line}/radio'
            write(path, {'target': 'pdp', 'action': 'read'}, expected=202)
            [(packet, _)] = worker.poll()
            session = packet.split()[1]
            [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            for count, (expected, output) in enumerate(steps, 1):
                self.assertEqual(command.split()[2], expected)
                [command] = worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                    b';id:fixture-line;password:fixture-sms-key;receive:write:' + expected + b'\r\n' + output, peer)
            self.assertEqual(command.split()[2], b'AT+CGPADDR=1')
            worker.radio.runs[int(session)].deadline -= 40
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
            worker.receive(b'STOP ' + session + b' OK', peer)
            result = admin.get('/api/v1/' + path).json()['operations'][0]
            self.assertEqual(result['status'], 'succeeded')
            item, = result['observation']['contexts']
            self.assertTrue(item['active'])
            self.assertIn('timed out', item['address_note'])

    def test_pdp_g610_session_and_reject(self):
        registration = [(b'AT+CGREG?', b'+CGREG: 002,001,2648,988b\r\nOK'), (b'AT+CGATT?', b'+CGATT: 0\r\nOK')]
        caps = [(b'AT+CGDCONT=?', b'+CGDCONT: (1-2),("IP"),,,(0),(0,1)\r\nOK')]
        current = [(b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","cmnet","0.0.0.0",0,0\r\nOK'),
                   (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK')]
        with self.client() as admin:
            line, _, _, write, exchange = self.m26_radio(admin, 'pdp', 'GHSFVT-1.1-68-2')
            path = f'lines/{line}/radio'
            read = exchange({'action': 'read'}, registration + caps + current)['operations'][0]
            self.assertEqual(read['observation']['packet_registration'], 1)
            self.assertFalse(read['observation']['attached'])
            switch = dict(target='pdp', action='apply', cid=1, snapshot=read['id'], mode='activate')
            write(path, dict(switch, mode='configure', pdp_type='IPV6', apn='test'), expected=409)
            reject = [(b'AT+CGREG?', b'+CGREG: 3,3,,,,,0,14\r\nOK'), registration[1]]
            ready = [(b'AT+CGATT?', b'+CGATT: 1\r\nOK'), registration[0]]
            result = exchange(switch, caps + current + ready + [(b'AT+CGACT=1,1', b'+CME ERROR: 149')]
                              + reject + current, 'failed')['operations'][0]
            self.assertIn('149', result['reason'])
            self.assertIn('PDP authentication failure', result['reason'])
            self.assertEqual(result['observation']['reject_cause'], 14)
            self.assertIsNone(admin.get('/api/v1/' + path).json()['registration_reject'])
            read = exchange({'action': 'read'}, registration + caps + current)['operations'][0]
            updated = [(b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","other"\r\nOK'), current[1]]
            exchange(dict(switch, snapshot=read['id']), caps + updated, 'failed')
            read = exchange({'action': 'read'}, registration + caps + current)['operations'][0]
            with Connection(self.settings) as db:
                db.execute('UPDATE sms_lab_sessions SET retired_at=clock_timestamp() WHERE line_id=?', (line,))
            write(path, dict(switch, snapshot=read['id']), expected=409)
            self.assertEqual(admin.get('/api/v1/' + path).json()['operations'], [])

    def assert_system_writes(self, line, *actions):
        with Connection(self.settings) as db:
            rows = db.execute("SELECT actor,action,entity_id,detail FROM audit WHERE actor='system' "
                              "AND (action LIKE 'pdp.auto_%' OR action LIKE 'radio.auto_%') ORDER BY _row_order").fetchall()
            self.assertEqual(rows, [dict(actor='system', action=action, entity_id=line,
                                         detail='line=1 binding_generation=1') for action in actions])
            self.assertIsNone(db.execute('SELECT 1 FROM pending_radio_writes').fetchone())

    def automatic_exchange(self, worker, peer, steps):
        worker.check_at = 0
        [(packet, address)] = worker.poll()
        self.assertEqual(address, peer)
        session = packet.split()[1]
        [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
        for count, (expected, output) in enumerate(steps, 1):
            self.assertEqual(command.split()[2], expected)
            [command] = worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                b';id:fixture-line;password:fixture-sms-key;receive:write:' + expected + b'\r\n' + output, peer)
        self.assertEqual(command, b'ATSTOP ' + session + b' fixture-sms-key')
        worker.receive(b'STOP ' + session + b' OK', peer)

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_registration_reads_without_portal_and_keeps_roaming_on_incomplete_login(self):
        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'M26')
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
                (b'AT+COPS?', b'+COPS: 0,0,"MegaFon RUS"\r\nOK'), (b'AT+COPS=3,2', b'OK'),
                (b'AT+COPS?', b'+COPS: 0,2,"25002"\r\nOK'), (b'AT+COPS=3,0', b'OK')])
            self.automatic_exchange(worker, peer, [
                (b'AT+CGREG?', b'+CGREG: 0,5\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
                (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"\r\nOK'),
                (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK'), (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')])
            worker = NativeSms(self.settings, worker.key)
            self.automatic_exchange(worker, peer, [
                (b'AT+CRSM=192,28539', b'+CRSM: 144,0,"0000000C6F7B040000000000020000"\r\nOK'),
                (b'AT+CRSM=176,28539,0,0,12', b'+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"\r\nOK')])
            url = f'/api/v1/lines/{line}'
            path = f'lines/{line}/radio'
            view = admin.get(url + '/radio').json()
            results = {r['request']['target']: r for r in view['operations']}
            self.assertEqual(set(results), {'pdp', 'fplmn'})
            self.assertFalse(results['pdp']['observation']['contexts'][0]['active'])
            snapshot = results['fplmn']
            self.assertEqual(snapshot['observation'], {'fplmn': ['27077', '310260', None, None]})
            self.assertNotIn('card', snapshot)
            self.assertNotIn('_sms_epoch', results['pdp']['observation'])
            self.assert_system_writes(line)
            for seq, operator in enumerate(('', 'pro:250-02;', 'pro:-;', 'pro:MegaFon RUS;'), 73):
                packet = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                          f'gsm_status:LOGIN;{operator}signal:22;').encode()
                self.assertTrue(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
                worker.receive(packet, peer)
                worker.check_at = 0
                self.assertEqual(worker.poll(), [])
                item = admin.get(url).json()
                self.assertEqual((item['serving_operator'], item['serving_plmn'], item['roaming_badge']),
                                 ('MegaFon RUS', '25002', 'current'))
                self.assertFalse(item['pdp_active'])
                self.assertEqual(admin.get(url + '/radio').json()['operations'], view['operations'])
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET reads=jsonb_set(reads,'{fplmn,observed_at}',"
                           "to_jsonb(clock_timestamp()-interval '6 minutes'))")
            old = admin.get(url + '/radio').json()['operations']
            self.assertTrue(next(x for x in old if x['id'] == snapshot['id'])['refresh_required'])
            write(path, dict(target='fplmn', action='clear', snapshot=snapshot['id'], confirm=True), expected=409)
            write(path, dict(target='pdp', action='apply', cid=1, mode='activate',
                             snapshot=results['pdp']['id']), expected=202)
            packet = b'req:77;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;pro:Other;'
            self.assertTrue(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
            worker.receive(packet, peer)
            self.assertIsNone(admin.get(url).json()['roaming_badge'])
            self.assertFalse(any(x.get('source') for x in admin.get(url + '/radio').json()['operations']))

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_eps_registration_reads_respect_manual_off_and_expired_file_lease(self):
        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'EC25', 'GST1610-1.01-70-19-OGIP007')
            path = f'lines/{line}/radio'
            url = '/api/v1/' + path
            view = admin.get(url).json()
            write(path, dict(target='pdp', action='defaults', enabled=False, roaming=False,
                             binding_id=view['binding_id'], binding_generation=view['binding_generation']), expected=200)
            self.automatic_exchange(worker, peer, [(b'AT+CREG?', b'+CREG: 0,1\r\nOK'),
                (b'AT+COPS?', b'+COPS: 0,2,"25002",7\r\nOK')])
            self.automatic_exchange(worker, peer, [
                (b'AT+CEREG?', b'+CEREG: 0,1\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
                (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK'),
                (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"\r\nOK'),
                (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK')])
            worker.check_at = 0
            [(packet, _)] = worker.poll()
            [command] = worker.receive(b'ATSTART ' + packet.split()[1] + b' OK', peer)
            self.assertEqual(command.split()[2], b'AT+CRSM=192,28539')
            self.assertEqual(admin.get(url).json()['gateway_report']['creg_stat'], 1)
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET lease_until=clock_timestamp()-interval '1 second'")
            worker = NativeSms(self.settings, worker.key)
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            data = admin.get(url).json()
            ops = {x['request']['target']: x for x in data['operations']}
            self.assertEqual(ops['fplmn']['status'], 'unknown')
            self.assertEqual(ops['pdp']['observation']['packet_domain'], 'EPS')
            self.assertFalse(data['pdp_defaults']['enabled'])
            self.assert_system_writes(line)

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_detected_goip_home_activates_without_portal(self):
        with self.client() as admin:
            line, peer, worker, _ = self.detected_line(admin, 'G610')
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            definition = (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"\r\nOK')
            self.automatic_exchange(worker, peer, [
                (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK'), definition,
                (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
                (b'AT+CGREG?', b'+CGREG: 0,1\r\nOK'), (b'AT+CGACT=1,1', b'OK'), definition,
                (b'AT+CGACT?', b'+CGACT: 1,1\r\nOK'), (b'AT+CGPADDR=1', b'+CGPADDR: 1,10.1.2.3\r\nOK')])
            self.assert_system_writes(line, 'pdp.auto_activate')
            self.assertTrue(admin.get('/api/v1/lines/' + line).json()['pdp_active'])
            view = admin.get(f'/api/v1/lines/{line}/radio').json()
            self.assertEqual(view['operations'][0]['observation']['contexts'][0]['addresses'], ['10.1.2.3'])

            worker.start_listener()
            self.radio_login(worker, peer, 73)
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,1\r\nOK'), (b'AT+GTBCCH?', b'+GTBCCH: UNLOCKED\r\nOK'),
                (b'AT+COPS?', b'+COPS: 0,2,"25002"\r\nOK')])
            self.automatic_exchange(worker, peer, [
                (b'AT+CGREG?', b'+CGREG: 0,1\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
                (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK'), definition,
                (b'AT+CGACT?', b'+CGACT: 1,1\r\nOK'), (b'AT+CGPADDR=1', b'+CGPADDR: 1,10.1.2.4\r\nOK')])
            self.assertEqual(admin.get('/api/v1/lines/' + line).json()['pdp_addresses'], ['10.1.2.4'])
            self.assert_system_writes(line, 'pdp.auto_activate')

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_gateway_cycle_g610_only_probes_capabilities_for_idle_matching_card(self):
        with self.client() as admin:
            line, peer, worker, _ = self.detected_line(admin, 'G610')
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+GTBCCH?', b'+GTBCCH: UNLOCKED\r\nOK'),
                (b'AT+COPS?', b'+COPS: 1,2,"27002"\r\nOK')])
            self.automatic_exchange(worker, peer, [
                (b'AT+CGREG?', b'+CGREG: 0,5\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
                (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK'),
                (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"\r\nOK'),
                (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK')])
            card = dict(epoch='a' * 64, matches=True, toolkit={}, slot_imsi='250010123456789',
                        sim_id=admin.get('/api/v1/sims').json()['items'][0]['id'])
            checks = [
                (b'AT+CGMR', b'+CGMR: "G610_V0C.58.0D_T1B"'),
                (b'AT+CFUN?', b'+CFUN: 1,0'),
                (b'AT+CFUN=?', b'+CFUN: (0,1,4,6,7,8,15)'),
                (b'AT+STKPRO=?', b'+STKPRO=01,05,33,36,37,40'),
                (b'AT+STKTR=?', b'+STKTR: 01,05,36,37,38'),
                (b'AT+STKENV=?', b''),
                (b'AT+STKPROF?', b'+STKPROF=2,"1F7F"'),
            ]
            with patch('goipcontrol.toolkit_store.current', return_value=card):
                self.automatic_exchange(worker, peer, [(at, data + b'\r\nOK') for at, data in checks])
                result = admin.get(f'/api/v1/lines/{line}/toolkit').json()
                self.assertEqual(result['probe']['verdict'], 'advertised')
                self.assertFalse(result['available'])
                self.assert_system_writes(line)

    # Keep the independent, delayed status reads outside these recovery windows.
    # Both tests still run the real automatic activation and recovery scheduler.
    @patch('goipcontrol.registration_poll.READ_DELAY', 120)
    def test_pdp_g610_cme_148_and_packet_loss_before_manual_activation(self):
        contexts = [(b'AT+CGDCONT?', b'+CGDCONT: 1,"IP",""\r\nOK'), (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK')]
        settings = [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')] + contexts
        attached = (b'AT+CGATT?', b'+CGATT: 1\r\nOK')
        offline = (b'AT+CGREG?', b'+CGREG: 002,000\r\nOK')
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'pdp', 'GHSFVT-1.1-68-2')
            url = f'/api/v1/lines/{line}'
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            self.automatic_exchange(worker, peer, settings + [
                attached, (b'AT+CGREG?', b'+CGREG: 002,001\r\nOK'),
                (b'AT+CGACT=1,1', b'+CME ERROR: 148'), offline, (b'AT+CGATT?', b'+CGATT: 0\r\nOK'),
            ] + contexts)
            policy = admin.get(url + '/radio').json()['pdp_defaults']
            self.assertTrue(policy['recovery_pending'])
            reason = policy['reason']
            self.assertIn('CME ERROR 148', reason)
            self.assertIn('Before activation · CGREG 1, CGATT 1', reason)
            self.assertIn('network default APN', reason)
            self.assertIn('CGREG 0, CGATT 0', reason)
            status = admin.get(url).json()
            self.assertIs(status['packet_attached'], False)
            self.assertFalse(status['pdp_addresses'])
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            heartbeat = (b'req:72;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                         b'gsm_status:LOGIN;CGATT:Y;')
            self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, heartbeat, *peer))
            worker.receive(heartbeat, peer)
            self.assertIs(admin.get(url + '/radio').json()['gateway_report']['packet_attached'], True)
            status = admin.get(url).json()
            self.assertIs(status['packet_attached'], True)
            self.assertIsNone(status['pdp_active'])
            self.assertFalse(status['pdp_addresses'])
            read = exchange({'action': 'read'}, [offline, attached] + settings)['operations'][0]
            switch = dict(target='pdp', action='apply', cid=1, snapshot=read['id'], mode='activate')
            result = exchange(switch, settings + [attached, offline] * 2, 'failed')['operations'][0]
            self.assertFalse(admin.get(url + '/radio').json()['pdp_defaults']['recovery_pending'])
            self.assertIn('No PDP activation was sent', result['reason'])
            self.assertEqual(result['observation']['packet_registration'], 0)
            self.assertTrue(result['observation']['attached'])
            self.assertFalse(result['observation']['contexts'][0]['active'])

            # A confirmed manual failure can start a new wait. Turning off
            # automatic activation must cancel it even across a worker restart.
            home = (b'AT+CGREG?', b'+CGREG: 002,001\r\nOK')
            read = exchange({'action': 'read'}, [home, attached] + settings)['operations'][0]
            view = exchange(dict(switch, snapshot=read['id']), settings + [attached, home,
                            (b'AT+CGACT=1,1', b'+CME ERROR: 148'), home,
                            (b'AT+CGATT?', b'+CGATT: 0\r\nOK')] + contexts, 'failed')
            self.assertTrue(view['pdp_defaults']['recovery_pending'])
            write(f'lines/{line}/radio', dict(target='pdp', action='defaults', enabled=False, roaming=False,
                  binding_id=view['binding_id'], binding_generation=view['binding_generation']), expected=200)
            self.assertFalse(admin.get(url + '/radio').json()['pdp_defaults']['recovery_pending'])
            other = NativeSms(self.settings, worker.key)
            other.check_at = 0
            self.assertEqual(other.poll(), [])

    @patch('goipcontrol.registration_poll.READ_DELAY', 120)
    def test_pdp_148_recovery_requires_two_new_reports_and_survives_worker_restart(self):
        contexts = [(b'AT+CGDCONT?', b'+CGDCONT: 1,"IP",""\r\nOK'), (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK')]
        settings = [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')] + contexts
        roaming = (b'AT+CGREG?', b'+CGREG: 002,005\r\nOK')
        reject = settings + [(b'AT+CGATT?', b'+CGATT: 1\r\nOK'), roaming,
                             (b'AT+CGACT=1,1', b'+CME ERROR: 148'), roaming,
                             (b'AT+CGATT?', b'+CGATT: 0\r\nOK')] + contexts
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, None)
            path = f'lines/{line}/radio'
            url = '/api/v1/' + path
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe)
            view = admin.get(url).json()
            write(path, dict(target='pdp', action='defaults', enabled=True, roaming=True,
                             binding_id=view['binding_id'], binding_generation=view['binding_generation']), expected=200)
            self.automatic_exchange(worker, peer, reject)
            self.assertTrue(admin.get(url).json()['pdp_defaults']['recovery_pending'])

            def heartbeat(seq, attached):
                packet = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                          f'gsm_status:LOGIN;CGATT:{attached};').encode()
                self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
                worker.receive(packet, peer)

            def idle():
                worker.check_at = 0
                self.assertEqual(worker.poll(), [])

            idle()
            heartbeat(72, 'Y')
            heartbeat(73, 'Y')
            idle()
            heartbeat(74, 'N')
            with Connection(self.settings) as db:
                self.assertIsNone(db.execute('SELECT attached_since FROM line_pdp_defaults').fetchone()['attached_since'])
            heartbeat(75, 'Y')
            idle()
            # Move the first confirmation back while the most recent report
            # still falls short of a minute. A timer alone must not dispatch.
            with Connection(self.settings) as db:
                db.execute("UPDATE line_pdp_defaults SET attached_since=clock_timestamp()-interval '61 seconds'")
                db.execute("UPDATE gateway_sim_observations SET observed_at=clock_timestamp()-interval '10 seconds'")
            worker = NativeSms(self.settings, worker.key)
            idle()
            heartbeat(76, 'Y')
            self.automatic_exchange(worker, peer, reject)
            policy = admin.get(url).json()['pdp_defaults']
            self.assertFalse(policy['recovery_pending'])
            self.assertIn('Recovery after CME 148', policy['reason'])
            self.assertIn('CME ERROR 148', policy['reason'])
            heartbeat(77, 'Y')
            with Connection(self.settings) as db:
                row = db.execute('SELECT recovery_apn,attached_since,recovery_used FROM line_pdp_defaults').fetchone()
                self.assertEqual(row, dict(recovery_apn=None, attached_since=None, recovery_used=True))
            idle()

    def module_bench(self, admin, firmware):
        line, peer, worker, _ = self.native_bench(admin, None, firmware=firmware)
        with Connection(self.settings) as db:
            entry = db.execute(
                'INSERT INTO remote_sim_credentials(device_id,ordinal,role,base_id,wire_id,source_ip,transport,'
                'data_format,generation,nonce,ciphertext,last_seen,last_command,tcp_connection_id) '
                "VALUES(?,1,2,90001,9000101,'127.0.0.1','tcp','long','module',repeat('1',12)::bytea,"
                "'placeholder',now(),1,'gateway') RETURNING *", (self.device,),
            ).fetchone()

        def module(command, established=True):
            key = b'fixture-key'
            frame = sim_transport.SignedFrame.build(9000101, command, sim_transport.MODULE, 9000101, key, b'')
            with Connection(self.settings) as db:
                result = remote_sim_listener.accepted(db, frame, entry, key, b'', 'tcp', 'module',
                                                      ('127.0.0.1', 24005), 'gateway', established, ())
                self.assertIsInstance(result, remote_sim_listener.Admitted)

        def login(seq):
            packet = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                      'gsm_status:LOGIN;CGATT:Y;').encode()
            self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
            worker.receive(packet, peer)

        login(72)
        worker.check_at = 0
        return line, peer, worker, module, login

    def test_remote_logout_blocks_checks_until_new_sms_login(self):
        with self.client() as admin:
            line, peer, worker, module, login = self.module_bench(admin, 'GHSFVT-1.1-68-9')
            module(30, established=False)  # A signed startup report cannot invalidate the active peer.
            [(probe, _)] = worker.poll()
            module(30)
            self.assertEqual(worker.receive(b'ATSTART ' + probe.split()[1] + b' OK', peer), ())
            other = NativeSms(self.settings, worker.key)
            module(31)
            login(72)  # A duplicate SMS sequence must not refresh the earlier LOGIN.
            other.check_at = 0
            self.assertEqual(other.poll(), [])
            login(73)
            other.check_at = 0
            [(probe, _)] = other.poll()
            self.finish_check(other, peer, probe)
            self.assertEqual(admin.get('/api/v1/lines/' + line).json()['roaming_badge'], 'current')

    def test_remote_logout_breaks_pending_recovery_attachment(self):
        with self.client() as admin:
            line, _, _, module, _ = self.module_bench(admin, 'GHSFVT-1.1-68-2')
            with Connection(self.settings) as db:
                db.execute(
                    'INSERT INTO line_pdp_defaults(line_id,binding_id,binding_generation,recovery_apn,attached_since) '
                    "SELECT line_id,id,generation,'',now()-interval '61 seconds' FROM bindings WHERE line_id=?", (line,),
                )
            module(30)
            with Connection(self.settings) as db:
                state = db.execute('SELECT recovery_apn,attached_since,recovery_used FROM line_pdp_defaults').fetchone()
                self.assertEqual(state, dict(recovery_apn='', attached_since=None, recovery_used=False))

    def test_remote_logout_stops_automatic_session_without_a_modem_reply(self):
        with self.client() as admin:
            line, peer, worker, module, _ = self.module_bench(admin, 'GHSFVT-1.1-68-2')
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            worker.check_at = 0
            [(packet, _)] = worker.poll()
            session = packet.split()[1]
            worker.receive(b'ATSTART ' + session + b' OK', peer)
            module(30)
            worker.radio.runs[int(session)].keepalive = 0
            self.assertEqual(worker.poll(), [])
            self.assertFalse(worker.radio.runs)
            policy = admin.get('/api/v1/lines/' + line + '/radio').json()['pdp_defaults']
            self.assertIn('Remote SIM (A30)', policy['reason'])

    def test_g610_remote_logout_before_activation(self):
        self.check_remote_logout_before_activation('GHSFVT-1.1-68-2')

    def test_m26_remote_logout_before_activation(self):
        self.check_remote_logout_before_activation('GHSFVT-1.1-68-9')

    def check_remote_logout_before_activation(self, firmware):
        with self.client() as admin:
            line, peer, worker, module, login = self.module_bench(admin, firmware)
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            worker.check_at = 0
            [(packet, _)] = worker.poll()
            session = packet.split()[1]
            [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            service = [(b'AT+CGATT?', b'+CGATT: 1\r\nOK'), (b'AT+CGREG?', b'+CGREG: 0,1\r\nOK')]
            start = service if firmware.endswith('-9') else [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')]
            steps = start + [(b'AT+CGDCONT?', b'+CGDCONT: 1,"IP",""\r\nOK'), (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK')] + service
            for count, (expected, output) in enumerate(steps, 1):
                self.assertEqual(command.split()[2], expected)
                event = (b'AT:' + session + b';count:' + str(count).encode() +
                         b';id:fixture-line;password:fixture-sms-key;receive:write:' + expected + b'\r\n' + output)
                if count == len(steps):
                    module(30)
                    if firmware.endswith('-9'):
                        module(31)
                        login(73)  # Even a new LOGIN cannot resume the interrupted exchange.
                    self.assertEqual(worker.receive(event, peer), ())
                else:
                    [command] = worker.receive(event, peer)
            policy = admin.get('/api/v1/lines/' + line + '/radio').json()['pdp_defaults']
            self.assertFalse(policy['busy'])
            self.assertIn('Remote SIM (A30)', policy['reason'])
            login(74)
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])  # No repeat of this registration's PDP attempt.

    def test_pdp_g610_detach_during_preflight_cancels_activation_even_after_reattach(self):
        state = [(b'AT+CGREG?', b'+CGREG: 2,5\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK')]
        settings = [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK'),
                    (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP",""\r\nOK'), (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK')]
        with self.client() as admin:
            _, peer, worker, _, exchange = self.m26_radio(admin, 'pdp', 'GHSFVT-1.1-68-2')
            read = exchange({'action': 'read'}, state + settings)['operations'][0]

            def interrupted():
                yield from settings
                yield state[1]
                for seq, attached in ((72, 'N'), (73, 'Y')):
                    packet = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                              f'gsm_status:LOGIN;CGATT:{attached};').encode()
                    self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
                    worker.receive(packet, peer)
                yield state[0]

            switch = dict(action='apply', cid=1, snapshot=read['id'], mode='activate')
            result = exchange(switch, interrupted(), 'failed')['operations'][0]
            self.assertIn('No PDP activation was sent', result['reason'])

    def test_pdp_rebind_waits_for_current_sim_and_new_registration_check(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, None, firmware='GHSFVT-1.1-68-9')
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe)
            # A new assignment can reuse the same SMS endpoint and remain on the same operator.
            with Connection(self.settings) as db:
                db.execute('UPDATE bindings SET generation=generation+1,created_at=clock_timestamp()::text '
                           'WHERE line_id=?', (line,))
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            login = b'req:72;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;'
            self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, login, *peer))
            worker.receive(login, peer)
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            self.automatic_exchange(worker, peer, [
                (b'AT+CGATT?', b'+CGATT: 1\r\nOK'), (b'AT+CGREG?', b'+CGREG: 0,1\r\nOK'),
                (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP",""\r\nOK'), (b'AT+CGACT?', b'+CGACT: 1,1\r\nOK'),
                (b'AT+CGPADDR=1', b'+CGPADDR: 1,10.1.2.3\r\nOK'),
            ])
            self.assertTrue(admin.get(f'/api/v1/lines/{line}').json()['pdp_active'])
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])

    def test_auto_definition_and_unconfirmed_activation_have_separate_audit_entries(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, GHSFVT_SMS_BENCH)
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            caps = [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')]
            empty = [(b'AT+CGDCONT?', b'OK'), (b'AT+CGACT?', b'OK')]
            service = [(b'AT+CGATT?', b'+CGATT: 1\r\nOK'), (b'AT+CGREG?', b'+CGREG: 0,1\r\nOK')]
            off = [(b'AT+CGDCONT?', b'+CGDCONT: 1,"IP",""\r\nOK'), (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK')]
            self.automatic_exchange(worker, peer, caps + empty * 2 + service +
                                    [(b'AT+CGDCONT=1,"IP",""', b'OK')] + off + service +
                                    [(b'AT+CGACT=1,1', b'OK')] + off * 2)
            self.assert_system_writes(line, 'pdp.auto_define', 'pdp.auto_activate', 'pdp.auto_activate_unknown')
            with Connection(self.settings) as db:
                self.assertIsNone(db.execute('SELECT lease_until FROM line_pdp_defaults').fetchone()['lease_until'])
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])

    def test_pdp_auto_home_once_keep_apn_and_remember_manual_off(self):
        caps = [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')]
        definition = [(b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"\r\nOK')]
        on = definition + [(b'AT+CGACT?', b'+CGACT: 1,1\r\nOK')]
        off = definition + [(b'AT+CGACT?', b'+CGACT: 1,0\r\nOK')]
        registration = [(b'AT+CGREG?', b'+CGREG: 0,1\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK')]
        address = [(b'AT+CGPADDR=1', b'+CGPADDR: 1,10.1.2.3\r\nOK')]
        with self.client() as admin:
            line, peer, worker, _, exchange = self.m26_radio(admin, 'pdp', 'GHSFVT-1.1-68-2')
            url = f'/api/v1/lines/{line}/radio'
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            self.automatic_exchange(worker, peer, caps + off + registration[::-1] +
                                    [(b'AT+CGACT=1,1', b'OK')] + on + address)
            self.assert_system_writes(line, 'pdp.auto_activate')
            policy = admin.get(url).json()['pdp_defaults']
            self.assertTrue(policy['enabled'])
            self.assertFalse(policy['roaming'] or policy['busy'])
            self.assertIn('confirmed active', policy['reason'])
            status = next(item for item in admin.get('/api/v1/lines').json()['items'] if item['id'] == line)
            self.assertTrue(status['pdp_active'])
            self.assertTrue(status['packet_attached'])
            self.assertTrue(status['pdp_observed_at'])
            self.assertEqual(status['pdp_addresses'], ['10.1.2.3'])
            for path in ('summary', 'topology'):
                route = admin.get('/api/v1/dashboards/' + path, params={'line_id': line}).json()['lines'][0]
                self.assertEqual(route['status'], 'registered_home')
                self.assertIsNone(route['roaming_badge'])
                self.assertTrue(route['packet_attached'] and route['pdp_active'])
                self.assertNotIn('pdp_addresses', route)
                self.assertNotIn('10.1.2.3', str(route))
            other = NativeSms(self.settings, worker.key)
            # One missing 30 s heartbeat must not repeat CREG or activation.
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_sim_observations SET observed_at=now()-interval '61 seconds'")
            login = b'req:73;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;'
            self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, login, *peer))
            other.receive(login, peer)
            other.check_at = 0
            self.assertEqual(other.poll(), [])
            read = exchange({'action': 'read'}, registration + caps + on + address)['operations'][0]
            view = exchange({'action': 'apply', 'snapshot': read['id'], 'mode': 'deactivate', 'cid': 1},
                            caps + on + [(b'AT+CGACT=0,1', b'OK')] + registration + off)
            self.assertFalse(view['pdp_defaults']['enabled'])
            status = admin.get(f'/api/v1/lines/{line}').json()
            self.assertIs(status['pdp_active'], False)
            self.assertEqual(status['pdp_addresses'], [])
            route = admin.get('/api/v1/dashboards/topology', params={'line_id': line}).json()['lines'][0]
            self.assertTrue(route['packet_attached'])
            self.assertIs(route['pdp_active'], False)
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_sim_observations SET registration_since=clock_timestamp()")
            self.assertIsNone(admin.get(f'/api/v1/lines/{line}').json()['pdp_active'])
            other.check_at = 0
            [(probe, _)] = other.poll()
            self.finish_check(other, peer, probe, b'+CREG: 0,1\r\nOK')
            other.check_at = 0
            self.assertEqual(other.poll(), [])

    def test_pdp_already_active_is_read_only_and_an_old_ip_cannot_return(self):
        with self.client() as admin:
            line, peer, worker, _, exchange = self.m26_radio(admin, 'pdp')
            url = f'/api/v1/lines/{line}'
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            service = [(b'AT+CGATT?', b'+CGATT: 1\r\nOK'), (b'AT+CGREG?', b'+CGREG: 0,1\r\nOK')]
            active = [
                (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"\r\n+CGDCONT: 2,"IPV6","v6"\r\nOK'),
                (b'AT+CGACT?', b'+CGACT: 1,1\r\n+CGACT: 2,1\r\nOK'),
                (b'AT+CGPADDR=1', b'+CGPADDR: 1,"192.0.2.1"\r\nOK'),
                (b'AT+CGPADDR=2', b'+CGPADDR: 2,"2001:db8::1"\r\nOK'),
            ]
            self.automatic_exchange(worker, peer, service + active)
            self.assertIn('left unchanged', admin.get(url + '/radio').json()['pdp_defaults']['reason'])
            self.assertEqual(admin.get(url).json()['pdp_addresses'], ['192.0.2.1', '2001:db8::1'])
            for sequence, attached in ((72, 'N'), (73, 'Y')):
                heartbeat = (f'req:{sequence};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                             f'gsm_status:LOGIN;CGATT:{attached};').encode()
                self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, heartbeat, *peer))
                worker.receive(heartbeat, peer)
                status = admin.get(url).json()
                self.assertIs(status['packet_attached'], attached == 'Y')
                self.assertIsNone(status['pdp_active'])
                self.assertEqual(status['pdp_addresses'], [])
                route = admin.get('/api/v1/dashboards/summary', params={'line_id': line}).json()['lines'][0]
                self.assertIs(route['packet_attached'], attached == 'Y')
                self.assertIsNone(route['pdp_active'])
            exchange({'action': 'read'}, service[::-1] + active + [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')])
            self.assertEqual(len(admin.get(url).json()['pdp_addresses']), 2)
            with Connection(self.settings) as db:
                db.execute('UPDATE bindings SET generation=generation+1 WHERE line_id=?', (line,))
            status = admin.get(url).json()
            self.assertIsNone(status['pdp_active'])
            self.assertEqual(status['pdp_addresses'], [])

            from goipcontrol.postgres_backup import pause_restored_access
            with Connection(self.settings) as db:
                self.assertIsNotNone(db.execute('SELECT line_id FROM line_pdp_status').fetchone())
                pause_restored_access(db, 65)
                self.assertIsNone(db.execute('SELECT line_id FROM line_pdp_status').fetchone())

    def test_pdp_fragmented_reply_and_lost_activation_result_do_not_replay(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, None)
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            worker.check_at = 0
            [(start, _)] = worker.poll()
            session = start.split()[1]
            worker.receive(b'ATSTART ' + session + b' OK', peer)

            def receive(count, data):
                return worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                                      b';id:fixture-line;password:fixture-sms-key;receive:' + data, peer)

            receive(1, b'write:AT+CGDCONT=?\r\n+CGDCONT: (1-3),"IP"\r\nOK')
            self.assertEqual(receive(3, b'ONT: 1,"IP","example.net"\r\nO'), ())
            self.assertEqual(receive(2, b'write:AT+CGDCONT?\r\n+CGDC'), ())
            [cmd] = receive(4, b'K')
            self.assertEqual(cmd.split()[2], b'AT+CGACT?')
            receive(5, b'write:AT+CGACT?\r\n+CGACT: 1,0\r\nOK')
            receive(6, b'write:AT+CGATT?\r\n+CGATT: 1\r\nOK')
            [cmd] = receive(7, b'write:AT+CGREG?\r\n+CGREG: 0,1\r\nOK')
            self.assertEqual(cmd.split()[2], b'AT+CGACT=1,1')
            self.assertEqual(receive(9, b'OK'), ())
            # A gap does not shorten the modem's activation time limit.
            worker.radio.runs[int(session)].gap_deadline -= 5
            self.assertEqual(worker.poll(), [])
            worker.radio.runs[int(session)].deadline -= 170
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
            [start] = worker.receive(b'STOP ' + session + b' OK', peer)
            self.assertEqual(start.split()[0], b'ATSTART')
            self.assertNotEqual(start.split()[1], session)
            self.assertEqual(receive(8, b'write:AT+CGACT=1,1\r\nOK'), ())
            session = start.split()[1]
            [cmd] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            for count, (expected, output) in enumerate([
                (b'AT+CGREG?', b'+CGREG: 0,1'), (b'AT+CGATT?', b'+CGATT: 1'),
                (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"'),
                (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"'),
                (b'AT+CGACT?', b'+CGACT: 1,1'), (b'AT+CGPADDR=1', b'+CGPADDR: 1,10.1.1.1'),
            ], 1):
                self.assertEqual(cmd.split()[2], expected)
                [cmd] = receive(count, b'write:' + expected + b'\r\n' + output + b'\r\nOK')
            self.assertEqual(cmd, b'ATSTOP ' + session + b' fixture-sms-key')
            worker.receive(b'STOP ' + session + b' OK', peer)
            result = admin.get(f'/api/v1/lines/{line}/radio').json()['pdp_defaults']
            self.assertIn('missing packets (expected 8, received 9)', result['reason'])
            self.assertIn('confirmed active', result['reason'])
            self.assert_system_writes(line, 'pdp.auto_activate')
            self.assertFalse(result['busy'])
            other = NativeSms(self.settings, worker.key)
            other.check_at = 0
            self.assertEqual(other.poll(), [])

    def test_pdp_g610_missing_packets_during_manual_change(self):
        registration = [(b'AT+CGREG?', b'+CGREG: 0,1'), (b'AT+CGATT?', b'+CGATT: 1')]
        settings = [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"'),
                    (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","private.apn"'), (b'AT+CGACT?', b'+CGACT: 1,0')]
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'pdp', 'GHSFVT-1.1-68-2')
            worker.check_at = float('inf')
            path = f'lines/{line}/radio'

            def receive(count, data):
                return worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                                      b';id:fixture-line;password:fixture-sms-key;receive:' + data, peer)

            def answer(cmd, steps):
                for count, (expected, output) in enumerate(steps, 1):
                    self.assertEqual(cmd.split()[2], expected)
                    [cmd] = receive(count, b'write:' + expected + b'\r\n' + output + b'\r\nOK')
                return cmd

            for stage in ('verification', 'preflight', 'second_gap', 'no_stop', 'readback_gap', 'lost_final'):
                with self.subTest(stage=stage):
                    read = exchange({'action': 'read'}, [(c, x + b'\r\nOK') for c, x in registration + settings])
                    job = write(path, dict(target='pdp', action='apply', mode='activate', cid=1,
                                           snapshot=read['operations'][0]['id']), expected=202)
                    [(start, _)] = worker.poll()
                    session = start.split()[1]
                    [cmd] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                    if stage in ('verification', 'readback_gap'):
                        cmd = answer(cmd, settings + registration[::-1])
                        self.assertEqual(cmd.split()[2], b'AT+CGACT=1,1')
                        [cmd] = receive(6, b'write:AT+CGACT=1,1\r\nOK')
                        self.assertEqual(cmd.split()[2], b'AT+CGREG?')
                        self.assertEqual(receive(8, b'OK'), ())
                    elif stage == 'lost_final':
                        self.assertEqual(receive(1, b'write:AT+CGDCONT=?\r\n+CGDCONT: (1-3),"IP"\r\n'), ())
                    else:
                        self.assertEqual(receive(2, b'OK'), ())
                    run = worker.radio.runs[int(session)]
                    self.assertEqual(worker.poll(), [])
                    if stage == 'lost_final':
                        run.deadline -= 31
                    else:
                        run.gap_deadline -= 5
                    self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
                    if stage == 'no_stop':
                        run.deadline -= 5
                        self.assertEqual(worker.poll(), [])
                    else:
                        [start] = worker.receive(b'STOP ' + session + b' OK', peer)
                        self.assertNotEqual(start.split()[1], session)
                        session = start.split()[1]
                        [cmd] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                        if stage == 'verification':
                            # The new session sees CID 1 inactive twice. Never send another activation.
                            cmd = answer(cmd, registration + settings + settings[1:])
                        elif stage == 'preflight':
                            # No write had been sent. A complete new preflight permits exactly one.
                            cmd = answer(cmd, settings + registration[::-1])
                            self.assertEqual(cmd.split()[2], b'AT+CGACT=1,1')
                            [cmd] = receive(6, b'write:AT+CGACT=1,1\r\nOK')
                            for count, (expected, output) in enumerate(registration + [
                                settings[1], (b'AT+CGACT?', b'+CGACT: 1,1'), (b'AT+CGPADDR=1', b'+CGPADDR: 1,10.0.0.2')
                            ], 7):
                                self.assertEqual(cmd.split()[2], expected)
                                [cmd] = receive(count, b'write:' + expected + b'\r\n' + output + b'\r\nOK')
                        else:
                            [cmd] = receive(150, b'OK')
                        self.assertEqual(cmd, b'ATSTOP ' + session + b' fixture-sms-key')
                        self.assertEqual(worker.receive(b'STOP ' + session + b' OK', peer), ())
                    result = admin.get('/api/v1/' + path).json()['operations'][0]
                    self.assertEqual(result['id'], job['job_id'])
                    self.assertNotIn('private.apn', result['reason'])
                    if stage in ('verification', 'preflight'):
                        observation = result['observation']
                        self.assertIn('PDP ' + stage, observation['transport_note'])
                        self.assertNotIn('private.apn', observation['transport_note'])
                        self.assertEqual(observation['contexts'][0]['active'], stage == 'preflight')
                        self.assertEqual(result['status'], 'succeeded' if stage == 'preflight' else 'unknown')
                    elif stage == 'readback_gap':
                        self.assertEqual(result['status'], 'unknown')
                        self.assertIn('PDP verification', result['reason'])
                        self.assertIn('PDP readback', result['reason'])
                        self.assertIn('unconfirmed', result['reason'])
                    else:
                        self.assertEqual(result['status'], 'failed')
                        self.assertIn('No PDP change was sent', result['reason'])
                        if stage == 'lost_final':
                            self.assertIn('incomplete response', result['reason'])
                    self.assertFalse(worker.radio.runs)

    def test_pdp_m26_other_gateway_command_cannot_confirm_or_repeat_activation(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, None, firmware='GHSFVT-1.1-68-9')
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            worker.check_at = 0
            [(start, _)] = worker.poll()
            service = [(b'AT+CGATT?', b'+CGATT: 1'), (b'AT+CGREG?', b'+CGREG: 0,1')]
            definition = (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"')

            def receive(count, data):
                return worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                                      b';id:fixture-line;password:fixture-sms-key;receive:' + data, peer)

            def answer(steps):
                [cmd] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                for count, (expected, output) in enumerate(steps, 1):
                    self.assertEqual(cmd.split()[2], expected)
                    [cmd] = receive(count, b'write:' + expected + b'\r\n' + output + b'\r\nOK')
                return cmd

            session = start.split()[1]
            # LINE26: a query gap precedes a separate interruption during CGACT.
            cmd = answer(service + [definition])
            self.assertEqual(cmd.split()[2], b'AT+CGACT?')
            self.assertEqual(receive(9, b'OK'), ())
            worker.radio.runs[int(session)].gap_deadline -= 5
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
            [start] = worker.receive(b'STOP ' + session + b' OK', peer)
            self.assertNotEqual(start.split()[1], session)
            session = start.split()[1]
            cmd = answer(service + [definition, (b'AT+CGACT?', b'+CGACT: 1,0')] + service)
            self.assertEqual(cmd.split()[2], b'AT+CGACT=1,1')
            self.assertEqual(receive(7, b'write:AT+CGACT=1,1'), ())
            [stop] = receive(8, b'write:AT+OTHER=secret\r\nERROR')
            activity = self.finish_gateway_pause(line)
            self.assertEqual(activity[0]['command'], 'other')
            self.assertNotIn('secret', str(activity))
            self.assertEqual(stop, b'ATSTOP ' + session + b' fixture-sms-key')
            self.assertEqual(receive(9, b'OK'), ())
            [start] = worker.receive(b'STOP ' + session + b' OK', peer)
            self.assertNotEqual(start.split()[1], session)
            session = start.split()[1]
            stop = answer(service[::-1] + [definition, (b'AT+CGACT?', b'+CGACT: 1,1'),
                                           (b'AT+CGPADDR=1', b'+CGPADDR: 1,"10.0.0.1"')])
            self.assertEqual(stop, b'ATSTOP ' + session + b' fixture-sms-key')
            self.assertEqual(worker.receive(b'STOP ' + session + b' OK', peer), ())
            policy = admin.get(f'/api/v1/lines/{line}/radio').json()['pdp_defaults']
            self.assertFalse(policy['busy'])
            self.assertRegex(policy['started_at'], r'^\d{4}-\d\d-\d\dT\d\d:\d\d:\d\d')
            self.assertIn('another gateway command', policy['reason'])
            self.assertIn('expected 4, received 9', policy['reason'])
            self.assertEqual(admin.get(f'/api/v1/lines/{line}').json()['pdp_addresses'], ['10.0.0.1'])
            self.assertIn('confirmed active', policy['reason'])
            self.assertNotIn('secret', policy['reason'])
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])

    def test_detached_search_waits_for_a_new_heartbeat_and_rechecks_once(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, None, firmware='GHSFVT-1.1-68-9')
            url = f'/api/v1/lines/{line}/radio'
            with Connection(self.settings) as db:
                db.execute("INSERT INTO gateway_call_history (id,line_id,credential_generation,peer_ip,peer_port,"
                           "direction,first_at,updated_at) VALUES('call',?,'test','127.0.0.1',17000,'incoming',"
                           "clock_timestamp(),clock_timestamp())", (line,))
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_call_history SET ended_at=clock_timestamp() WHERE id='call'")
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 2,1\r\nOK')
            detached = (b'AT+CGATT?', b'+CGATT: 0\r\nOK')
            self.automatic_exchange(worker, peer, [detached, (b'AT+CGREG?', b'+CGREG: 0,2\r\nOK')])
            self.assertTrue(admin.get(url).json()['pdp_defaults']['wait_for_attach'])
            # A packet report during the first probe cannot authorize a second one.
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_sim_observations SET packet_attached=TRUE,observed_at="
                           "(SELECT wait_for_attach_since FROM line_pdp_defaults WHERE line_id=?) WHERE line_id=?",
                           (line, line))
            worker = NativeSms(self.settings, worker.key)
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            for seq, attached in ((72, 'N'), (73, 'Y'), (74, 'Y')):
                packet = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                          f'gsm_status:LOGIN;CGATT:{attached};').encode()
                self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
                worker.receive(packet, peer)
                if seq == 73:
                    self.automatic_exchange(worker, peer, [detached, (b'AT+CGREG?', b'+CGREG: 0,4\r\nOK')])
                    self.assertFalse(admin.get(url).json()['pdp_defaults']['wait_for_attach'])
                worker.check_at = 0
                self.assertEqual(worker.poll(), [])

    def test_pdp_m26_detached_roaming_requires_opt_in_and_attaches_only_once(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, None, firmware='GHSFVT-1.1-68-9')
            path = f'lines/{line}/radio'
            with Connection(self.settings) as db:
                db.execute('UPDATE gateway_sim_observations SET packet_attached=FALSE WHERE line_id=?', (line,))
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe)
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            view = admin.get('/api/v1/' + path).json()
            body = dict(target='pdp', action='defaults', enabled=True, roaming=True,
                        binding_id=view['binding_id'], binding_generation=view['binding_generation'])
            write(path, body, expected=200)
            attached = [(b'AT+CGATT?', b'+CGATT: 1\r\nOK'), (b'AT+CGREG?', b'+CGREG: 0,5\r\nOK')]
            definitions = [(b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"\r\n'
                            b'+CGDCONT: 2,"IP","two"\r\n+CGDCONT: 3,"IP","three"\r\nOK')]
            states = b'\r\n+CGACT: 2,0\r\n+CGACT: 3,0\r\nOK'

            def steps():
                yield b'AT+CGATT?', b'+CGATT: 0\r\nOK'
                yield b'AT+CGREG?', b'+CGREG: 0,0\r\nOK'
                # The gateway still reports detached while the modem is attaching.
                heartbeat = (b'req:72;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                             b'gsm_status:LOGIN;CGATT:N;')
                self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, heartbeat, *peer))
                worker.receive(heartbeat, peer)
                yield b'AT+CGATT=1', b'OK'
                yield from attached + definitions
                yield b'AT+CGACT?', b'+CGACT: 1,0' + states
                yield from attached
                yield b'AT+CGACT=1,1', b'OK'
                yield from definitions
                yield b'AT+CGACT?', b'+CGACT: 1,1' + states
                yield b'AT+CGPADDR=1', b'+CGPADDR: 1,"10.0.0.1"\r\nOK'

            self.automatic_exchange(worker, peer, steps())
            status = admin.get(f'/api/v1/lines/{line}').json()
            self.assertTrue(status['packet_attached'])
            self.assert_system_writes(line, 'pdp.auto_attach', 'pdp.auto_activate')
            self.assertEqual(status['pdp_addresses'], ['10.0.0.1'])
            policy = admin.get('/api/v1/' + path).json()['pdp_defaults']
            self.assertIn('confirmed active', policy['reason'])
            self.assertFalse(policy['busy'])
            # The stale detached heartbeat cannot trigger another attach, even after restart.
            other = NativeSms(self.settings, worker.key)
            other.check_at = 0
            self.assertEqual(other.poll(), [])

    def test_pdp_detached_home_reports_attach_failure_and_never_tries_again(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, None)
            with Connection(self.settings) as db:
                db.execute('UPDATE gateway_sim_observations SET packet_attached=FALSE WHERE line_id=?', (line,))
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            self.automatic_exchange(worker, peer, [
                (b'AT+CGATT?', b'+CGATT: 0\r\nOK'), (b'AT+CGREG?', b'+CGREG: 0,0\r\nOK'),
                (b'AT+CGATT=1', b'+CME ERROR: 107'),
            ])
            policy = admin.get(f'/api/v1/lines/{line}/radio').json()['pdp_defaults']
            self.assertIn('GPRS services not allowed', policy['reason'])
            self.assertFalse(policy['busy'])
            self.assert_system_writes(line, 'pdp.auto_attach')
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])

    def test_pdp_roaming_requires_assignment_opt_in_and_aborts_on_sim_change(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, None, firmware='GHSFVT-1.1-68-9')
            path = f'lines/{line}/radio'
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe)
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            view = admin.get('/api/v1/' + path).json()
            body = dict(target='pdp', action='defaults', enabled=True, roaming=True,
                        binding_id=view['binding_id'], binding_generation=view['binding_generation'])
            write(path, dict(body, binding_id='wrong'), expected=409)
            write(path, dict(body, roaming=1), expected=422)
            write(path, dict(body, enabled=False), expected=422)
            saved = write(path, body, expected=200, idem='roam')
            self.assertTrue(saved['pdp_defaults']['roaming'])
            worker.check_at = 0
            [(start, _)] = worker.poll()
            session = start.split()[1]
            self.assertEqual(write(path, body, expected=200, idem='roam'), saved)
            write(path, {'target': 'pdp', 'action': 'read'}, expected=409)
            other = NativeSms(self.settings, worker.key)
            other.check_at = 0
            self.assertEqual(other.poll(), [])
            [cmd] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            self.assertEqual(cmd.split()[2], b'AT+CGATT?')
            with Connection(self.settings) as db:
                db.execute('UPDATE bindings SET generation=generation+1 WHERE line_id=?', (line,))
            self.assertEqual(worker.receive(b'AT:' + session + b';count:1;id:fixture-line;password:fixture-sms-key;'
                                            b'receive:write:AT+CGATT?\r\n+CGATT: 1\r\nOK', peer), ())
            self.assertNotIn(int(session), worker.radio.runs)
            self.assertFalse(admin.get('/api/v1/' + path).json()['pdp_defaults']['roaming'])

    def finish_check(self, worker, peer, packet, output=b'+CREG: 2,5\r\nOK', wire=b'fixture-line'):
        verb, session, password = packet.split()
        self.assertEqual((verb, password), (b'ATSTART', b'fixture-sms-key'))
        [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
        self.assertEqual(command.split()[2], b'AT+CREG?')
        event = (b'AT:' + session + b';count:1;id:' + wire + b';password:fixture-sms-key;'
                 b'receive:write:AT+CREG?\r\n' + output)
        response = worker.receive(event, peer)
        if response[0].startswith(b'ATCMD '):
            lock = worker.radio.runs[int(session)].lock_query.encode()
            answer = b'+QLOCKF: 0' if lock == b'AT+QLOCKF?' else b'+GTBCCH: UNLOCKED'
            for index, (at, result) in enumerate(((lock, answer), (b'AT+COPS?', b'+COPS: 0')), 2):
                self.assertEqual(response[0].split()[2], at)
                response = worker.receive(b'AT:' + session + b';count:' + str(index).encode() + b';id:' + wire +
                    b';password:fixture-sms-key;receive:write:' + at + b'\r\n' + result + b'\r\nOK', peer)
        self.assertEqual(response, (b'ATSTOP ' + session + b' fixture-sms-key',))
        self.assertEqual(worker.receive(b'STOP ' + session + b' OK', peer), ())

    def radio_login(self, worker, peer, seq, *, attached='1'):
        packet = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                  f'gsm_status:LOGIN;pro:MegaFon RUS;CGATT:{attached};signal:23;').encode()
        self.assertTrue(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
        worker.receive(packet, peer)
        worker.check_at = 0

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_gateway_cycle_restart_uses_new_login_and_refreshes_stk_pdp_without_writes(self):
        radio = [(b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
                 (b'AT+COPS?', b'+COPS: 0,2,"001010"\r\nOK')]
        packet = [(b'AT+CGREG?', b'+CGREG: 0,5\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
                  (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"\r\nOK'),
                  (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK'), (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')]
        with self.client() as admin:
            line, peer, worker, _ = self.detected_line(admin, 'M26')
            url = f'/api/v1/lines/{line}'
            card = dict(epoch='a' * 64, matches=True, toolkit={}, slot_imsi='250010123456789',
                        sim_id=admin.get('/api/v1/sims').json()['items'][0]['id'])
            with patch('goipcontrol.toolkit_store.current', return_value=card):
                self.automatic_exchange(worker, peer, radio)
                self.automatic_exchange(worker, peer, packet)
                self.automatic_exchange(worker, peer, [(b'AT+QSTK?', b'+QSTK: 1\r\nOK'),
                    (b'AT+QSTKMM?', b'+STKPCI: 0,""\r\nOK')])
                self.automatic_exchange(worker, peer, [
                    (b'AT+CRSM=192,28539', b'+CRSM: 144,0,"0000000C6F7B040000000000020000"\r\nOK'),
                    (b'AT+CRSM=176,28539,0,0,12', b'+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"\r\nOK')])
                before = admin.get(url + '/toolkit').json()
                self.assertTrue(before['enabled'])
                self.assertEqual(before['menu_check'], 'empty')
                self.assertFalse(admin.get(url).json()['pdp_active'])
                first = admin.get(url + '/radio').json()
                old_file = next(x['id'] for x in first['operations'] if x['request']['target'] == 'fplmn')
                worker = NativeSms(self.settings, worker.key)
                worker.start_listener()
                worker.check_at = 0
                self.assertEqual(worker.poll(), [])
                self.radio_login(worker, peer, 73)
                self.automatic_exchange(worker, peer, radio[:2] + [(b'AT+COPS?', b'+COPS: 1,2,"001010"\r\nOK')])
                self.automatic_exchange(worker, peer, packet[:3] + [(b'AT+CGACT?', b'+CGACT: 1,1\r\nOK'),
                    (b'AT+CGPADDR=1', b'+CGPADDR: 1,10.1.1.4\r\nOK'), packet[-1]])
                self.automatic_exchange(worker, peer, [(b'AT+QSTK?', b'+QSTK: 0\r\nOK'),
                    (b'AT+QSTKMM?', b'OK\r\n+STKPCI: 0,"D0128103012500820281828501418F040758595A"')])
                worker.check_at = 0
                self.assertEqual(worker.poll(), [])
                row = admin.get(url).json()
                self.assertEqual((row['serving_plmn'], row['roaming_badge'], row['pdp_addresses']),
                                 ('001010', 'current', ['10.1.1.4']))
                view = admin.get(url + '/radio').json()
                self.assertEqual({x['target']: x['observation']['mode'] for x in view['observed']},
                                 {'operator': 'manual', 'bcch': 'auto'})
                self.assertEqual(next(x['id'] for x in view['operations'] if x['request']['target']=='fplmn'), old_file)
                latest = admin.get(url + '/toolkit').json()
                self.assertFalse(latest['enabled'])
                self.assertEqual(latest['menu_check'], 'cached')
                self.assertNotIn('cache_preview', latest)
                self.assertNotIn('prompt', latest)
                self.assertNotIn('XYZ', str(latest))
                self.assertGreater(latest['checked_at'], before['checked_at'])
                card['epoch'] = 'b' * 64
                self.assertNotIn('enabled', admin.get(url + '/toolkit').json())
                # The replacement card has no status yet. A bare OK can be
                # followed by a delayed indication. Never query the menu twice.
                with Connection(self.settings) as db:
                    db.execute('UPDATE line_registration_checks SET toolkit_status=NULL WHERE line_id=?', (line,))
                worker.check_at = 0
                [(start, _)] = worker.poll()
                session = start.split()[1]
                [mode] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                self.assertEqual(mode.split()[2], b'AT+QSTK?')
                prefix = b'AT:' + session + b';count:'
                auth = b';id:fixture-line;password:fixture-sms-key;receive:write:'
                [menu] = worker.receive(prefix + b'1' + auth + b'AT+QSTK?\r\n+QSTK: 1\r\nOK', peer)
                self.assertEqual(menu.split()[2], b'AT+QSTKMM?')
                self.assertEqual(worker.receive(prefix + b'2' + auth + b'AT+QSTKMM?\r\nOK', peer), ())
                worker.radio.runs[int(session)].deadline = 0
                self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
                self.assertEqual(worker.receive(b'STOP ' + session + b' OK', peer), ())
                current = admin.get(url + '/toolkit').json()
                self.assertEqual(current['menu_check'], 'no_reply')
                self.assertNotIn('prompt', current)
                self.assert_system_writes(line)

    def test_gateway_cycle_recovers_expired_selection_with_observation_only(self):
        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'M26')
            url = f'/api/v1/lines/{line}'
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
                (b'AT+COPS?', b'+COPS: 0,2,"27001"\r\nOK')])
            submitted = write(f'lines/{line}/radio', dict(target='operator', action='apply', mode='manual',
                              value='27002'), expected=202)
            [(begin, _)] = worker.poll()
            [command] = worker.receive(b'ATSTART ' + begin.split()[1] + b' OK', peer)
            self.assertEqual(command.split()[2], b'AT+COPS=1,2,"27002"')
            with Connection(self.settings) as db:
                self.assertEqual(db.execute('SELECT phase FROM gateway_radio_owners').fetchone()['phase'], 'radio.control')
                db.execute("UPDATE job_attempts SET lease_until=now()-interval '1 second' WHERE job_id=?",
                           (submitted['job_id'],))
            other = NativeSms(self.settings, worker.key)
            other.check_at = 0
            self.assertEqual(other.poll(), [])
            self.radio_login(other, peer, 73)
            self.automatic_exchange(other, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
                (b'AT+COPS?', b'+COPS: 1,2,"27002"\r\nOK'), (b'AT+COPS=3,0', b'OK')])
            self.assertEqual(admin.get('/api/v1/jobs/' + submitted['job_id']).json()['status'], 'unknown')
            after = admin.get(url + '/radio').json()
            self.assertEqual(after['gateway_report']['serving_plmn'], '27002')
            self.assertEqual(after['observed'][0]['observation']['mode'], 'manual')
            self.assertEqual(admin.get(url).json()['roaming_badge'], 'current')
            self.assertFalse(after['bridge_busy'])

    def test_registration_repair_does_not_replace_numeric_operator_with_a_partial_read(self):
        from types import SimpleNamespace
        from goipcontrol import pdp_defaults
        from goipcontrol.gateway_sim import binding_reports
        from goipcontrol.registration_poll import display_observation
        with self.client() as admin:
            line, peer, worker, _ = self.detected_line(admin, 'M26')
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
                (b'AT+COPS?', b'+COPS: 0,0,"MegaFon RUS"\r\nOK'), (b'AT+COPS=3,2', b'OK'),
                (b'AT+COPS?', b'+COPS: 0,2,"25002"\r\nOK'), (b'AT+COPS=3,0', b'OK')])
            with Connection(self.settings) as db:
                first = binding_reports(db, [line])[line]['line_creg']
            worker.start_listener()
            self.radio_login(worker, peer, 73)
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,1\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
                (b'AT+COPS?', b'ERROR')])
            url = '/api/v1/lines/' + line
            for path in (url, url + '/radio'):
                data = admin.get(path).json()
                self.assertNotIn('_display_cops', str(data))
                row = data.get('gateway_report', data)
                self.assertEqual((row['serving_plmn'], row['roaming_state']), ('25002', 'roaming'))
            row, = admin.get('/api/v1/dashboards/summary?line_id=' + line).json()['lines']
            self.assertEqual((row['serving_plmn'], row['roaming_badge']), ('25002', 'current'))
            with Connection(self.settings) as db:
                report = binding_reports(db, [line])[line]
                self.assertIsNone(report['line_creg']['operator_plmn'])
                self.assertEqual(report['display_cops']['observed_at'], first['observed_at'])
                self.assertFalse(pdp_defaults.admitted(db, line, report, False))
                self.assertTrue(pdp_defaults.admitted(db, line, report, True))
                for change in ({'registration': 2}, {'mode': 'deregistered'}, {'operator_name': 'Another network'}):
                    run = SimpleNamespace(admission=SimpleNamespace(line_id=line), epoch=first['epoch'],
                                          observation=change, registration_at=first['observed_at'])
                    self.assertNotIn('_display_cops', display_observation(db, run))
            packet = (b'req:74;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                      b'gsm_status:LOGIN;pro:Other;signal:22;')
            self.assertTrue(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
            worker.receive(packet, peer)
            after = admin.get(url).json()
            self.assertIsNone(after['roaming_badge'])
            self.assertNotIn('serving_plmn', after)
            self.assert_system_writes(line)

    def test_expired_operator_read_keeps_plmn_but_not_permission_to_dispatch(self):
        from goipcontrol import gateway_sim, pdp_defaults
        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'G610')
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+GTBCCH?', b'+GTBCCH: UNLOCKED\r\nOK'),
                (b'AT+COPS?', b'+COPS: 0,2,"25002"\r\nOK')])
            job = write(f'lines/{line}/radio', dict(target='operator', action='read'), expected=202)
            [(start, _)] = worker.poll()
            worker.receive(b'ATSTART ' + start.split()[1] + b' OK', peer)
            with Connection(self.settings) as db:
                db.execute("UPDATE job_attempts SET lease_until=now()-interval '1 second' WHERE job_id=?",
                           (job['job_id'],))
            other = NativeSms(self.settings, worker.key)
            self.assertEqual(other.poll(), [])
            self.assertEqual(admin.get('/api/v1/jobs/' + job['job_id']).json()['status'], 'unknown')
            item = admin.get('/api/v1/lines/' + line).json()
            self.assertEqual((item['serving_plmn'], item['roaming_badge']), ('25002', 'current'))
            with Connection(self.settings) as db:
                report = gateway_sim.binding_reports(db, [line])[line]
                self.assertIsNone(report['line_creg'])
                self.assertFalse(pdp_defaults.admitted(db, line, report, True))
                db.execute("UPDATE sms_lab_sessions SET retired_at=clock_timestamp() WHERE line_id=?", (line,))
            self.assertNotIn('serving_plmn', admin.get('/api/v1/lines/' + line).json())

    def test_interrupted_read_retains_roaming_without_a_numeric_operator(self):
        from goipcontrol import gateway_sim, pdp_defaults
        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'M26')
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
                (b'AT+COPS?', b'ERROR')])
            url = '/api/v1/lines/' + line
            before = admin.get(url).json()
            self.assertEqual(before['roaming_badge'], 'current')
            job = write(f'lines/{line}/radio', dict(target='operator', action='read'), expected=202)
            [(start, _)] = worker.poll()
            worker.receive(b'ATSTART ' + start.split()[1] + b' OK', peer)
            with Connection(self.settings) as db:
                db.execute("UPDATE job_attempts SET lease_until=now()-interval '1 second' WHERE job_id=?",
                           (job['job_id'],))
            self.assertEqual(NativeSms(self.settings, worker.key).poll(), [])
            after = admin.get(url).json()
            self.assertEqual(after['roaming_badge'], 'current')
            self.assertEqual(after['roaming_observed_at'], before['roaming_observed_at'])
            self.assertIsNone(after.get('serving_plmn'))
            with Connection(self.settings) as db:
                report = gateway_sim.binding_reports(db, [line])[line]
                self.assertIsNone(report['line_creg'])
                self.assertFalse(pdp_defaults.admitted(db, line, report, True))

    def test_operator_manual_read_keeps_independent_cops_and_creg(self):
        with self.client() as admin:
            line, peer, worker, _, exchange = self.m26_radio(admin, 'operator')
            self.radio_login(worker, peer, 73)
            read = {'action': 'read'}
            worker.check_at = float('inf')
            view = exchange(read, [(b'AT+COPS?', b'+COPS: 0,2,"25002"\r\nOK'),
                                   (b'AT+CREG?', b'ERROR')])
            self.assertEqual(view['gateway_report']['serving_plmn'], '25002')
            self.assertNotIn('creg_stat', view['gateway_report'])
            view = exchange(read, [(b'AT+COPS?', b'ERROR'), (b'AT+CREG?', b'+CREG: 0,5\r\nOK')], 'failed')
            self.assertNotIn('_display_cops', str(view))
            self.assertEqual(view['gateway_report']['serving_plmn'], '25002')
            self.assertEqual(view['gateway_report']['creg_stat'], 5)
            self.assertEqual(admin.get('/api/v1/lines/' + line).json()['roaming_badge'], 'current')

    def test_numeric_only_cops_keeps_the_login_name_through_format_changes(self):
        with self.client() as admin:
            line, peer, worker, _ = self.detected_line(admin, 'M26')
            def heartbeat(seq, operator):
                packet = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                          f'gsm_status:LOGIN;pro:{operator};signal:23;').encode()
                self.assertTrue(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
                worker.receive(packet, peer)
            heartbeat(73, 'LUXGSM')
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
                (b'AT+COPS?', b'+COPS: 0,2,"27001"\r\nOK')])
            url = '/api/v1/lines/' + line
            self.assertNotIn('_display_name', admin.get(url + '/radio').text)
            for seq, operator in enumerate(('LUXGSM', '27001', 'LUXGSM'), 74):
                heartbeat(seq, operator)
                item = admin.get(url).json()
                self.assertEqual((item['serving_operator'], item['serving_plmn'], item['roaming_badge']),
                                 ('LUXGSM', '27001', 'current'))
            heartbeat(77, 'Other')
            self.assertNotIn('serving_plmn', admin.get(url).json())

    def test_named_operator_repair_keeps_voice_roaming_without_guessing_a_plmn(self):
        from goipcontrol import gateway_sim, pdp_defaults
        with self.client() as admin:
            line, peer, worker, _ = self.detected_line(admin, 'M26')
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
                (b'AT+COPS?', b'ERROR')])
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET last_turn_at=now()-interval '61 seconds'")
            self.radio_login(worker, peer, 73)
            self.automatic_exchange(worker, peer, [
                (b'AT+COPS?', b'+COPS: 0,0,"MegaFon RUS"\r\nOK'), (b'AT+COPS=3,2', b'ERROR'),
                (b'AT+COPS=3,0', b'OK'), (b'AT+CREG?', b'ERROR')])
            item = admin.get('/api/v1/lines/' + line).json()
            self.assertEqual(item['roaming_badge'], 'current')
            self.assertIsNone(item.get('serving_plmn'))
            with Connection(self.settings) as db:
                report = gateway_sim.binding_reports(db, [line])[line]
                self.assertIsNone(report['line_creg'])
                self.assertFalse(pdp_defaults.admitted(db, line, report, True))

    def test_operator_only_repair_keeps_voice_display_on_the_same_registration(self):
        from types import SimpleNamespace
        from goipcontrol.gateway_sim import binding_reports
        from goipcontrol.registration_poll import display_observation
        with self.client() as admin:
            line, peer, worker, _ = self.detected_line(admin, 'M26')
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
                (b'AT+COPS?', b'ERROR')])
            summary = '/api/v1/dashboards/summary?line_id=' + line
            before, = admin.get(summary).json()['lines']
            self.assertEqual(before['roaming_badge'], 'current')
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET last_turn_at=now()-interval '61 seconds'")
            self.radio_login(worker, peer, 73)
            self.automatic_exchange(worker, peer, [
                (b'AT+COPS?', b'+COPS: 0,0,"MegaFon RUS"\r\nOK'), (b'AT+COPS=3,2', b'OK'),
                (b'AT+COPS?', b'+COPS: 0,2,"25002"\r\nOK'), (b'AT+COPS=3,0', b'OK'),
                (b'AT+CREG?', b'ERROR')])
            after, = admin.get(summary).json()['lines']
            self.assertEqual((after['roaming_badge'], after['serving_plmn']), ('current', '25002'))
            self.assertEqual(after['roaming_observed_at'], before['roaming_observed_at'])
            self.assertNotIn('_display_creg', admin.get('/api/v1/lines/' + line + '/radio').text)
            # A COPS-only response also proves the two LOGIN spellings.
            for seq, operator in enumerate(('25002', 'MegaFon RUS'), 74):
                packet = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                          f'gsm_status:LOGIN;pro:{operator};signal:23;').encode()
                self.assertTrue(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
                worker.receive(packet, peer)
                route, = admin.get(summary).json()['lines']
                self.assertEqual((route['serving_plmn'], route['roaming_badge']), ('25002', 'current'))
            with Connection(self.settings) as db:
                # Earlier voice evidence must not authorize automatic packet operations.
                current = binding_reports(db, [line])[line]
                self.assertIsNone(current['line_creg'])
                other = SimpleNamespace(admission=SimpleNamespace(line_id=line), operator_first=True,
                                        epoch=current['display_creg']['epoch'], registration_at=None,
                                        observation={'mode': 'auto', 'value': '27001'})
                self.assertNotIn('_display_creg', display_observation(db, other))
                db.execute("UPDATE gateway_sim_observations SET registration_since=clock_timestamp() WHERE line_id=?", (line,))
            next_row, = admin.get(summary).json()['lines']
            self.assertIsNone(next_row['roaming_badge'])
            self.assert_system_writes(line)

    def test_gateway_cycle_rechecks_missing_evidence_only_after_fresh_heartbeat(self):
        with self.client() as admin:
            line, peer, worker, _ = self.detected_line(admin, 'G610')
            worker.check_at = 0
            [(first, _)] = worker.poll()
            self.finish_check(worker, peer, first, b'ERROR')
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET last_turn_at=now()-interval '61 seconds'")
            self.radio_login(worker, peer, 73)
            self.automatic_exchange(worker, peer, [
                (b'AT+COPS?', b'+COPS: 0,2,"27002"\r\nOK'), (b'AT+CREG?', b'+CREG: 0,5\r\nOK'),
                (b'AT+GTBCCH?', b'+GTBCCH: UNLOCKED\r\nOK')])
            item = admin.get('/api/v1/lines/' + line).json()
            self.assertEqual((item['serving_plmn'], item['roaming_badge']), ('27002', 'current'))
            self.assert_system_writes(line)

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_gateway_cycle_without_creg_keeps_plmn_and_reads_pdp_and_fplmn(self):
        with self.client() as admin:
            line, peer, worker, _ = self.detected_line(admin, 'M26')
            self.automatic_exchange(worker, peer, [(b'AT+CREG?', b'ERROR')])
            self.radio_login(worker, peer, 73)
            self.automatic_exchange(worker, peer, [
                (b'AT+CGREG?', b'+CGREG: 0,5\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
                (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","internet"\r\nOK'), (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK'),
                (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')])
            self.automatic_exchange(worker, peer, [
                (b'AT+CRSM=192,28539', b'+CRSM: 144,0,"0000000C6F7B040000000000020000"\r\nOK'),
                (b'AT+CRSM=176,28539,0,0,12', b'+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"\r\nOK')])
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET last_turn_at=now()-interval '61 seconds'")
            self.radio_login(worker, peer, 74)
            self.automatic_exchange(worker, peer, [
                (b'AT+COPS?', b'+COPS: 0,0,"MegaFon RUS"\r\nOK'), (b'AT+COPS=3,2', b'OK'),
                (b'AT+COPS?', b'+COPS: 0,2,"25002"\r\nOK'), (b'AT+COPS=3,0', b'OK'),
                (b'AT+CREG?', b'ERROR')])
            url = '/api/v1/lines/' + line
            row = admin.get(url).json()
            self.assertEqual((row['serving_plmn'], row['roaming_badge'], row['pdp_active']), ('25002', 'current', False))
            summary = '/api/v1/dashboards/summary?line_id=' + line
            route, = admin.get(summary).json()['lines']
            self.assertEqual((route['status'], route['roaming_badge']), ('registered_roaming', 'current'))
            self.assertEqual((route['home_plmn'], route['serving_plmn']), ('25001', '25002'))
            self.assertEqual(route['roaming_source'], 'IMSI / PLMN')
            self.assertEqual(route['roaming_detail']['modem'], 'unknown')
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET reads=jsonb_set(reads,'{pdp,created_at}',"
                           "to_jsonb(now()-interval '61 seconds')) WHERE line_id=?", (line,))
            route, = admin.get(summary).json()['lines']
            self.assertEqual(route['roaming_detail']['basis'], 'imsi_plmn')
            self.assertEqual(route['roaming_badge'], 'current')
            view = admin.get(url + '/radio').json()
            self.assertEqual(view['observed'][0]['observation']['mode'], 'auto')
            self.assertEqual({x['request']['target'] for x in view['operations']}, {'pdp', 'fplmn'})
            from goipcontrol import gateway_sim, pdp_defaults
            with Connection(self.settings) as db:
                report = gateway_sim.binding_reports(db, [line])[line]
                self.assertIsNone(report['line_creg'])
                self.assertFalse(pdp_defaults.admitted(db, line, report, False))
                self.assertTrue(pdp_defaults.admitted(db, line, report, True))
                db.execute("UPDATE gateway_sim_observations SET registration_since=clock_timestamp() WHERE line_id=?", (line,))
                report = gateway_sim.binding_reports(db, [line])[line]
                self.assertFalse(pdp_defaults.admitted(db, line, report, True))
            self.assert_system_writes(line)

    def test_numeric_login_without_creg_checks_the_same_home_and_roaming_rules_before_pdp(self):
        from goipcontrol import gateway_sim, pdp_defaults
        with self.client() as admin:
            line, peer, worker, _ = self.detected_line(admin, 'M26')
            self.automatic_exchange(worker, peer, [(b'AT+CREG?', b'ERROR')])
            for seq, network, expected in ((73, '25001', 'home'), (74, '25002', 'roaming'), (75, '25001', 'home')):
                packet = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                          f'gsm_status:LOGIN;pro:{network};CGATT:1;signal:23;').encode()
                self.assertTrue(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
                worker.receive(packet, peer)
                item = admin.get('/api/v1/lines/' + line).json()
                self.assertEqual((item['serving_plmn'], item['roaming_state']), (network, expected))
                with Connection(self.settings) as db:
                    report = gateway_sim.binding_reports(db, [line])[line]
                    self.assertIsNone(report['line_creg'])
                    self.assertEqual(pdp_defaults.admitted(db, line, report, False), expected == 'home')
                    self.assertTrue(pdp_defaults.admitted(db, line, report, True))
            self.assert_system_writes(line)

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_gateway_cycle_roaming_m26_rejection_then_explicit_apn(self):
        service = [(b'AT+CGATT?', b'+CGATT: 1\r\nOK'), (b'AT+CGREG?', b'+CGREG: 0,5\r\nOK')]
        caps = [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')]

        def settings(apn, active):
            return [(b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","' + apn + b'"\r\nOK'),
                    (b'AT+CGACT?', b'+CGACT: 1,' + active + b'\r\nOK')]

        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'M26')
            path = f'lines/{line}/radio'
            url = '/api/v1/' + path
            view = admin.get(url).json()
            write(path, dict(target='pdp', action='defaults', enabled=True, roaming=True,
                             binding_id=view['binding_id'], binding_generation=view['binding_generation']), expected=200)
            self.automatic_exchange(worker, peer, [
                (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
                (b'AT+COPS?', b'+COPS: 0,2,"27001"\r\nOK')])
            original = settings(b'', b'0')
            self.automatic_exchange(worker, peer, service + original + service +
                                    [(b'AT+CGACT=1,1', b'+CME ERROR: 100')] + service[::-1] + original)
            self.automatic_exchange(worker, peer, service[::-1] + original + caps)
            view = admin.get(url).json()
            self.assertIn('CME ERROR 100', view['pdp_defaults']['reason'])
            read = view['operations'][0]
            self.assertEqual(read['status'], 'succeeded')
            self.assertFalse(read['observation']['contexts'][0]['active'])
            off, on = settings(b'internet', b'0'), settings(b'internet', b'1')
            # The portal records job creation in whole seconds. A change in the
            # same second must supersede the more precise background reading.
            with patch('portal.api.now', return_value=read['created_at'][:19] + '+00:00'):
                change = write(path, dict(target='pdp', action='apply', cid=1, snapshot=read['id'],
                                          mode='configure', pdp_type='IP', apn='internet'), expected=202)
            self.automatic_exchange(worker, peer, caps + original + [(b'AT+CGDCONT=1,"IP","internet"', b'OK')]
                                    + service[::-1] + off)
            changed = admin.get(url).json()['operations'][0]
            self.assertEqual(changed['id'], change['job_id'])
            write(path, dict(target='pdp', action='apply', cid=1, snapshot=changed['id'], mode='activate'), expected=202)
            self.automatic_exchange(worker, peer, off + service + [(b'AT+CGACT=1,1', b'OK')] + service[::-1] + on
                                    + [(b'AT+CGPADDR=1', b'+CGPADDR: 1,"10.0.0.1"\r\nOK')] + caps)
            self.assertEqual(admin.get('/api/v1/lines/' + line).json()['pdp_addresses'], ['10.0.0.1'])
            self.assert_system_writes(line, 'pdp.auto_activate')

    def automatic_file_start(self, admin):
        line, peer, worker, _ = self.detected_line(admin, 'M26')
        self.automatic_exchange(worker, peer, [
            (b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'ERROR'),
            (b'AT+COPS?', b'+COPS: 0,0\r\nOK'), (b'AT+COPS=3,2', b'OK'),
            (b'AT+COPS?', b'+COPS: 0,2,"27001"\r\nOK'), (b'AT+COPS=3,0', b'OK')])
        self.automatic_exchange(worker, peer, [
            (b'AT+CGREG?', b'+CGREG: 0,5\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
            (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP",""\r\nOK'), (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK'),
            (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')])
        worker.check_at = 0
        [(packet, _)] = worker.poll()
        return line, peer, worker, packet.split()[1]

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_gateway_cycle_fplmn_resumes_after_busy_without_opening_line(self):
        with self.client() as admin:
            line, peer, worker, session = self.automatic_file_start(admin)
            # The firmware writes before ownership of the AT channel is confirmed.
            self.assertEqual(worker.receive(b'AT:' + session + b';count:1;id:fixture-line;password:fixture-sms-key;'
                                            b'receive:write:AT+CGATT?', peer), ())
            self.assertEqual(worker.receive(b'ATSTART ' + session + b' OK', peer), ())
            run = worker.radio.runs[int(session)]
            self.assertEqual((run.phase, run.command_id), ('quiet', 0))
            run.deadline = 0
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
            self.assertEqual(worker.receive(b'STOP ' + session + b' OK', peer), ())
            self.radio_login(worker, peer, 73)
            self.assertEqual(worker.poll(), [])
            with Connection(self.settings) as db:
                # Upgrade from a previous build that had only the quiet-timeout reason.
                db.execute("UPDATE line_registration_checks SET reads=jsonb_set(reads #- '{fplmn,deferred}' "
                           "#- '{fplmn,backoff}','{fplmn,observed_at}',to_jsonb(now()-interval '31 seconds'))")
            self.radio_login(worker, peer, 74)
            self.assertEqual(worker.poll(), [])  # The modem hold still applies.
            self.finish_gateway_pause(line)
            self.automatic_exchange(worker, peer, [
                (b'AT+CRSM=192,28539', b'+CRSM: 144,0,"0000000C6F7B040000000000020000"\r\nOK'),
                (b'AT+CRSM=176,28539,0,0,12', b'+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"\r\nOK')])
            view = admin.get(f'/api/v1/lines/{line}/radio').json()
            cached = next(x for x in view['operations'] if x['request']['target'] == 'fplmn')
            self.assertEqual(cached['observation']['fplmn'][:2], ['27077', '310260'])
            self.assertFalse({'backoff', 'deferred', 'retry_pending', 'card'} & cached.keys())
            # A marker for an earlier card session is neither usable nor a
            # reason to skip the next file check on a still registered modem.
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET last_turn_at=now()-interval '61 seconds',"
                           "reads=jsonb_set(reads,'{fplmn,card}','\"prior-session\"'::jsonb)")
            self.radio_login(worker, peer, 75)
            self.automatic_exchange(worker, peer, [
                (b'AT+CRSM=192,28539', b'+CRSM: 144,0,"0000000C6F7B040000000000020000"\r\nOK'),
                (b'AT+CRSM=176,28539,0,0,12', b'+CRSM: 144,0,"FFFFFFFFFFFFFFFFFFFFFFFF"\r\nOK')])
            view = admin.get(f'/api/v1/lines/{line}/radio').json()
            updated = next(x for x in view['operations'] if x['request']['target'] == 'fplmn')
            self.assertNotEqual(cached['id'], updated['id'])
            self.assertEqual(updated['observation']['fplmn'], [None] * 4)
            self.assert_system_writes(line)

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_gateway_cycle_fplmn_requeues_only_an_unsent_command(self):
        with self.client() as admin:
            line, peer, worker, session = self.automatic_file_start(admin)
            url = f'/api/v1/lines/{line}/radio'

            def file_status():
                data = admin.get(url).json()['operations']
                return next(x for x in data if x['request']['target'] == 'fplmn')

            # An interrupted listener had leased the AT bridge, but never sent CRSM.
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET lease_until=now()-interval '1 second',"
                           "reads=jsonb_set(reads,'{fplmn,created_at}',to_jsonb(now()-interval '31 seconds'))")
            worker = NativeSms(self.settings, worker.key)
            self.assertTrue(file_status()['retry_pending'])
            self.radio_login(worker, peer, 73)
            [(start, _)] = worker.poll()
            second = start.split()[1]
            self.assertNotEqual(second, session)
            [info] = worker.receive(b'ATSTART ' + second + b' OK', peer)
            self.assertEqual(info.split()[2], b'AT+CRSM=192,28539')
            # INFO completed. A firmware poll delays the first READ.
            prefix = b';id:fixture-line;password:fixture-sms-key;receive:'
            self.assertEqual(worker.receive(b'AT:' + second + b';count:2' + prefix + b'write:AT+CSQ', peer), ())
            self.assertEqual(worker.receive(b'AT:' + second + b';count:1' + prefix +
                    b'write:AT+CRSM=192,28539\r\n+CRSM: 144,0,"0000000C6F7B040000000000020000"\r\nOK', peer), ())
            run = worker.radio.runs[int(second)]
            self.assertEqual(run.phase, 'quiet')
            self.assertEqual(worker.poll(), [])
            run.deadline = 0
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + second + b' fixture-sms-key', peer)])
            self.assertEqual(worker.receive(b'STOP ' + second + b' OK', peer), ())
            self.assertTrue(file_status()['retry_pending'])
            self.finish_gateway_pause(line)
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET reads=jsonb_set(reads,'{fplmn,observed_at}',"
                           "to_jsonb(now()-interval '35 seconds'))")
            self.radio_login(worker, peer, 74)
            self.assertEqual(worker.poll(), [])  # The second delay is one minute.
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET reads=jsonb_set(reads,'{fplmn,observed_at}',"
                           "to_jsonb(now()-interval '61 seconds'))")
            self.radio_login(worker, peer, 75)
            [(start, _)] = worker.poll()
            third = start.split()[1]
            [info] = worker.receive(b'ATSTART ' + third + b' OK', peer)
            self.assertEqual(info.split()[2], b'AT+CRSM=192,28539')
            # The reply was lost. This command has an unknown outcome.
            with Connection(self.settings) as db:
                db.execute("UPDATE line_registration_checks SET lease_until=now()-interval '1 second',"
                           "reads=jsonb_set(reads,'{fplmn,created_at}',to_jsonb(now()-interval '12 minutes'))")
            worker = NativeSms(self.settings, worker.key)
            self.radio_login(worker, peer, 76)
            self.assertEqual(worker.poll(), [])
            self.assertNotIn('retry_pending', file_status())
            self.assert_system_writes(line)

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_gateway_cycle_fplmn_no_start_reopens_only_after_stop(self):
        with self.client() as admin:
            line, peer, worker, old = self.automatic_file_start(admin)
            run = worker.radio.runs[int(old)]
            self.assertEqual(run.read_target, 'fplmn')
            run.deadline = 0
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + old + b' fixture-sms-key', peer)])
            self.assertEqual(worker.receive(b'ATSTART ' + old + b' OK', peer), ())
            [start] = worker.receive(b'STOP ' + old + b' OK', peer)
            session = start.split()[1]
            self.assertNotEqual(session, old)
            [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            for n, (at, data) in enumerate([
                    (b'AT+CRSM=192,28539', b'+CRSM: 144,0,"0000000C6F7B040000000000020000"'),
                    (b'AT+CRSM=176,28539,0,0,12', b'+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"')], 1):
                self.assertEqual(command.split()[2], at)
                [command] = worker.receive(b'AT:' + session + b';count:' + str(n).encode() +
                    b';id:fixture-line;password:fixture-sms-key;receive:write:' + at + b'\r\n' + data + b'\r\nOK', peer)
            self.assertEqual(command, b'ATSTOP ' + session + b' fixture-sms-key')
            worker.receive(b'STOP ' + session + b' OK', peer)
            view = admin.get(f'/api/v1/lines/{line}/radio').json()
            self.assertEqual(view['gateway_report']['serving_plmn'], '27001')
            reads = {x['request']['target']: x for x in view['operations']}
            self.assertEqual(reads['fplmn']['observation']['fplmn'][:2], ['27077', '310260'])
            self.assert_system_writes(line)

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_gateway_cycle_manual_same_operator_without_logout_refreshes_sim(self):
        radio = [(b'AT+CREG?', b'+CREG: 0,5\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK')]
        manual = (b'AT+COPS?', b'+COPS: 1,2,"27001"\r\nOK')
        packet = [(b'AT+CGREG?', b'+CGREG: 0,5\r\nOK'), (b'AT+CGATT?', b'+CGATT: 1\r\nOK'),
                  (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP",""\r\nOK'), (b'AT+CGACT?', b'+CGACT: 1,0\r\nOK'),
                  (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"\r\nOK')]
        file = [(b'AT+CRSM=192,28539', b'+CRSM: 144,0,"0000000C6F7B040000000000020000"\r\nOK'),
                (b'AT+CRSM=176,28539,0,0,12', b'+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"\r\nOK')]
        with self.client() as admin:
            line, peer, worker, write = self.detected_line(admin, 'M26')
            self.automatic_exchange(worker, peer, radio + [(b'AT+COPS?', b'+COPS: 0,2,"27001"\r\nOK')])
            self.automatic_exchange(worker, peer, packet)
            self.automatic_exchange(worker, peer, file)
            path = f'lines/{line}/radio'
            url = '/api/v1/' + path
            before = {item['id'] for item in admin.get(url).json()['operations']}
            write(path, dict(target='operator', action='apply', mode='manual', value='27001'), expected=202)
            self.automatic_exchange(worker, peer, [(b'AT+COPS=1,2,"27001"', b'OK'), manual,
                                    (b'AT+COPS=3,0', b'OK'), radio[0]])
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            # The initial module report has already accepted sequence 72.
            # A retransmission must not release the worker before a fresh LOGIN.
            self.radio_login(worker, peer, 72)
            self.assertEqual(worker.poll(), [])
            self.radio_login(worker, peer, 73)
            self.automatic_exchange(worker, peer, radio + [manual])
            self.automatic_exchange(worker, peer, packet)
            self.automatic_exchange(worker, peer, file)
            after = admin.get(url).json()
            self.assertEqual(after['observed'][0]['observation']['mode'], 'manual')
            reads = {x['request']['target']: x['id'] for x in after['operations'] if x.get('source') == 'registration'}
            self.assertEqual(set(reads), {'pdp', 'fplmn'})
            self.assertTrue(before.isdisjoint(reads.values()))
            self.assert_system_writes(line)

    def mixed_gateway(self, admin, *, capacity=8, assigned=True):
        from datetime import UTC, datetime
        from goipcontrol import gateway_uptime, gst_modems
        from goipcore import modems

        models = ('M26', 'G610', 'M25', 'M35', 'H330', 'H330S', 'EC20', 'EC25') * (capacity // 8)
        self.assertEqual(set(models), set(modems.DIALECTS))
        worker = NativeSms(self.settings, bytes.fromhex('a1' * 32))
        firmware = 'GST1610-1.01-70-19-OGIP007'
        headers = self.login(admin)

        def post(path, body, expected=200):
            result = admin.post('/api/v1/' + path, json=body, headers={**headers, 'Idempotency-Key': uuid4().hex})
            self.assertEqual(result.status_code, expected, result.text)
            return result.json()

        device = post('devices', dict(name='Mixed', kind='gateway', capacity=capacity, firmware=firmware))['id']
        setup = f'devices/{device}/registration'
        post(setup, dict(protocol='radmin', line=0, wire_id='MIXED', secret='fixture-radmin'))
        post(setup, dict(protocol='sms', base_id='MIXED', lines=list(range(1, capacity + 1)), secret='fixture-sms-key'))
        with Connection(self.settings) as db, db.write_transaction():
            device_identity.save(db, device, datetime.now(UTC), dict(
                serial='MIXED', firmware=firmware, reported_capacity=capacity, capacity_source='xml'))
            generation = db.execute(
                "UPDATE gateway_credentials SET radmin_connection_id='fixture' "
                "WHERE device_id=? AND protocol='radmin' RETURNING generation", (device,),
            ).fetchone()['generation']
            db.execute("INSERT INTO gateway_uptime(generation,nonce,ciphertext,checked_at,result,"
                       "observed_at,boot_at,uptime_seconds) VALUES(?,?,?,now(),'ok',now(),"
                       "now()-interval '5 minutes',300)", (generation, bytes(12), b'fixture'))
            lines = [r['id'] for r in db.execute('SELECT id FROM lines WHERE device_id=? ORDER BY ordinal', (device,))]
        check = gateway_uptime.claim(self.settings, (device, generation))
        xml = ''.join(f'<l{n}_gsm_module>{m}</l{n}_gsm_module>' for n, m in enumerate(models, 1))
        result = gst_modems.measurement(check, 200, f'<status>{xml}</status>'.encode())
        gateway_uptime.finish(self.settings, check, *result)
        cards = {}
        for n, line in enumerate(lines, 1):
            imsi = f'2500101234567{n:02d}'
            if assigned:
                sim = post('sims', dict(label=f'Mixed {n}', imsi=imsi))['id']
                cards[line] = dict(epoch=f'{n:064x}', matches=True, toolkit={}, slot_imsi=imsi, sim_id=sim)
                post('bindings', dict(line_id=line, sim_id=sim), 202)
            login = (f'req:71;id:MIXED{n:02d};pass:fixture-sms-key;imsi:{imsi};gsm_status:LOGIN;CGATT:1;'
                     'pro:Visited;').encode()
            peer = ('127.0.0.1', 17000 + n)
            self.assertTrue(gateway_listener.sms_registration(self.settings, worker.key, login, *peer))
            worker.receive(login, peer)

        return worker, post, lines, cards, models

    def test_all_32_modems_can_start_before_the_first_reply(self):
        from concurrent.futures import ThreadPoolExecutor
        from goipcontrol import registration_poll

        with self.client() as admin:
            worker, _, lines, _, _ = self.mixed_gateway(admin, capacity=32, assigned=False)
            workers = [worker, NativeSms(self.settings, worker.key)]
            for listener in workers:
                listener.check_at = 0
            starts = []
            with ThreadPoolExecutor(max_workers=2) as pool:
                for _ in range(2):
                    for batch in pool.map(lambda w: w.poll(), workers):
                        self.assertEqual(len(batch), registration_poll.BATCH_SIZE)
                        starts.extend(batch)
            self.assertCountEqual([peer[1] for _, peer in starts], range(17001, 17033))
            self.assertEqual(len({packet.split()[1] for packet, _ in starts}), 32)
            with Connection(self.settings) as db:
                owners = db.execute("SELECT line_id FROM gateway_radio_owners WHERE phase='registration'")
                self.assertCountEqual([row['line_id'] for row in owners], lines)
            for listener in workers:
                self.assertEqual(listener.poll(), [])
                for run in listener.radio.runs.values():
                    [query] = listener.receive(f'ATSTART {run.session_id} OK'.encode(), run.peer)
                    self.assertEqual(query.split()[2], b'AT+CREG?')

    def test_manual_and_background_queues_ignore_busy_sibling_modems(self):
        with self.client() as admin:
            worker, post, lines, _, _ = self.mixed_gateway(admin)
            paths = [f'lines/{line}/radio' for line in lines]
            request = dict(target='bcch', action='read')
            post(paths[0], request, 202)
            post(paths[1], request, 202)
            worker.check_at = 0
            starts = worker.poll()
            self.assertCountEqual([peer[1] for _, peer in starts], range(17001, 17009))
            sessions = {peer[1]: (packet.split()[1], peer) for packet, peer in starts}
            first, a = sessions[17001]
            second, b = sessions[17002]
            third, c = sessions[17003]

            def phase(port):
                return admin.get('/api/v1/' + paths[port - 1]).json()['bridge_phase']

            # The modem on port 1 has its own pending command. Hold only that
            # modem. A second request on port 3 must wait for registration.
            firmware = b'AT:' + first + b';count:1;id:MIXED01;password:fixture-sms-key;receive:write:AT+CSQ'
            self.assertFalse(worker.receive(firmware, a))
            self.assertFalse(worker.receive(b'ATSTART ' + first + b' OK', a))
            self.assertEqual(worker.radio.runs[int(first)].command_id, 0)
            self.assertEqual([phase(n) for n in (1, 2, 3)], ['gateway', 'radio.control', 'registration'])
            post(paths[0], request, 409)
            post(paths[2], request, 202)
            other = NativeSms(self.settings, worker.key)
            other.check_at = 0
            self.assertEqual(other.poll(), [])
            [check] = worker.receive(b'ATSTART ' + second + b' OK', b)
            self.assertEqual(check.split()[2], b'AT+GTBCCH?')
            [creg] = worker.receive(b'ATSTART ' + third + b' OK', c)
            self.assertEqual(creg.split()[2], b'AT+CREG?')
            result = (b'AT:' + second + b';count:1;id:MIXED02;password:fixture-sms-key;receive:'
                      b'write:AT+GTBCCH?\r\n+GTBCCH: UNLOCKED\r\nOK')
            self.assertFalse(worker.receive(result, a))
            [stop] = worker.receive(result, b)
            self.assertEqual(stop.split()[0], b'ATSTOP')
            self.assertEqual(phase(2), 'radio.control')
            worker.receive(b'STOP ' + second + b' OK', b)
            self.assertEqual([phase(n) for n in (1, 2, 3)], ['gateway', 'idle', 'registration'])
            post(paths[1], request, 202)
            [(new, peer)] = other.poll()
            self.assertEqual((new.split()[0], peer), (b'ATSTART', b))
            self.assertNotEqual(new.split()[1], second)
            self.assertEqual(worker.radio.runs[int(first)].command_id, 0)
            self.assertFalse(worker.receive(b'STOP ' + second + b' OK', b))
            self.assertEqual(phase(2), 'radio.control')
            # A NAT mapping can change after the start. Never send ATCMD
            # to an endpoint that another current credential has claimed.
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_credentials SET peer_port=? WHERE wire_id='MIXED01'", (b[1],))
            self.assertFalse(other.receive(b'ATSTART ' + new.split()[1] + b' OK', b))
            self.assertFalse(other.radio.runs)

    def test_bad_credential_cannot_discard_other_manual_starts(self):
        with self.client() as admin:
            worker, post, lines, _, _ = self.mixed_gateway(admin)
            worker.check_at = float('inf')
            requests = [post(f'lines/{line}/radio', dict(target='operator', action='read'), 202)
                        for line in lines[:3]]
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_credentials SET ciphertext='invalid' WHERE wire_id='MIXED02'")
            starts = worker.poll()
            self.assertCountEqual([peer[1] for _, peer in starts], [17001, 17003])
            self.assertTrue(all(packet.startswith(b'ATSTART ') for packet, _ in starts))
            statuses = [admin.get('/api/v1/jobs/' + job['job_id']).json()['status'] for job in requests]
            self.assertEqual(statuses, ['dispatching', 'failed', 'dispatching'])

    @patch('goipcontrol.registration_poll.READ_DELAY', 0)
    def test_gateway_cycle_eight_ports_no_card_open(self):
        with self.client() as admin:
            worker, _, lines, cards, models = self.mixed_gateway(admin)
            for phase in ('registration', 'pdp', 'fplmn', 'stk'):
                ports = set(range(1, 9))
                if phase == 'stk':
                    # The bank now confirms each card. Ports 5 and 6 remain passive.
                    self.enterContext(patch('goipcontrol.toolkit_store.current', side_effect=lambda db, line: cards[line]))
                    ports -= {5, 6}
                    for n, line in enumerate(lines, 1):
                        login = (f"req:72;id:MIXED0{n};pass:fixture-sms-key;imsi:{cards[line]['slot_imsi']};"
                                 "gsm_status:LOGIN;CGATT:1;pro:Visited;").encode()
                        peer = ('127.0.0.1', 17000 + n)
                        self.assertTrue(gateway_listener.sms_registration(self.settings, worker.key, login, *peer))
                        worker.receive(login, peer)
                worker.check_at = 0
                starts = worker.poll()
                self.assertCountEqual([peer[1] - 17000 for _, peer in starts], ports)
                other = NativeSms(self.settings, worker.key)
                other.check_at = 0
                self.assertEqual(other.poll(), [])
                inflight = {}
                for start, peer in starts:
                    n = peer[1] - 17000
                    model = models[n - 1]
                    session = start.split()[1]
                    run = worker.radio.runs[int(session)]
                    self.assertEqual(run.admission.line_id, lines[n - 1])
                    self.assertEqual(run.read_target or 'registration', phase)
                    steps = []
                    if phase == 'registration':
                        steps.append(('AT+CREG?', '+CREG: 0,5'))
                        if model == 'G610':
                            steps.append(('AT+GTBCCH?', '+GTBCCH: UNLOCKED'))
                        elif model in ('M25', 'M26', 'M35'):
                            steps.append(('AT+QLOCKF?', '+QLOCKF: 0'))
                        steps.extend([('AT+COPS?', f'+COPS: {n%2},0,"Visited"'), ('AT+COPS=3,2', ''),
                                      ('AT+COPS?', f'+COPS: {n%2},2,"2700{n}"'), ('AT+COPS=3,0', '')])
                    elif phase == 'pdp':
                        domain = 'CEREG' if model in ('EC20', 'EC25') else 'CGREG'
                        caps = ('AT+CGDCONT=?', '+CGDCONT: (1-3),"IP"')
                        steps.extend([(f'AT+{domain}?', f'+{domain}: 0,5'), ('AT+CGATT?', '+CGATT: 1'),
                                      ('AT+CGDCONT?', '+CGDCONT: 1,"IP",""'), ('AT+CGACT?', '+CGACT: 1,1'),
                                      ('AT+CGPADDR=1', f'+CGPADDR: 1,10.1.1.{n}')])
                        steps.insert(len(steps) if model == 'M26' else 2, caps)
                    elif phase == 'stk' and model == 'G610':
                        steps.extend([('AT+CGMR', '+CGMR: "G610_V0C.58.0D_T1B"'), ('AT+CFUN?', '+CFUN: 1,0'),
                                      ('AT+CFUN=?', '+CFUN: (0,1,4,6,7,8,15)'), ('AT+STKPRO=?', '+STKPRO=36,37'),
                                      ('AT+STKTR=?', '+STKTR: 36,37'), ('AT+STKENV=?', ''),
                                      ('AT+STKPROF?', '+STKPROF=2,"1F7F"')])
                    elif phase == 'stk':
                        self.assertIn(model, ('M25', 'M26', 'M35', 'EC20', 'EC25'))
                        steps.extend([('AT+QSTK?', '+QSTK: 0'), ('AT+QSTKMM?', '+STKPCI: 0,""')])
                    else:
                        steps.extend([('AT+CRSM=192,28539', '+CRSM: 144,0,"0000000C6F7B040000000000020000"'),
                                      ('AT+CRSM=176,28539,0,0,12', '+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"')])
                    ack = b'ATSTART ' + session + b' OK'
                    self.assertFalse(worker.receive(ack, (peer[0], 17000 + n % 8 + 1)))
                    [packet] = worker.receive(ack, peer)
                    inflight[n] = (session, peer, packet, steps)
                # Every modem has a pending command. Interleave replies in the
                # opposite order. Reuse sequence numbers across all eight ports.
                self.assertEqual(len(worker.radio.runs), len(ports))
                for seq in range(1, max(len(item[3]) for item in inflight.values()) + 1):
                    for n in reversed(list(inflight)):
                        session, peer, packet, steps = inflight[n]
                        at, response = steps[seq - 1]
                        self.assertEqual(packet.split()[2], at.encode(), (models[n - 1], phase, seq))
                        [packet] = worker.receive(b'AT:' + session +
                            f';count:{seq};id:MIXED0{n};password:fixture-sms-key;receive:write:{at}\r\n{response}\r\nOK'.encode(), peer)
                        if seq == len(steps):
                            self.assertEqual(packet.split()[0], b'ATSTOP')
                            worker.receive(b'STOP ' + session + b' OK', peer)
                            del inflight[n]
                        else:
                            inflight[n] = (session, peer, packet, steps)
                self.assertFalse(worker.radio.runs)

            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            summary = {item['id']: item for item in admin.get('/api/v1/lines').json()['items']}
            for n, line in enumerate(lines, 1):
                row = summary[line]
                self.assertEqual((row['serving_plmn'], row['roaming_badge'], row['pdp_addresses']),
                                 (f'2700{n}', 'current', [f'10.1.1.{n}']))
                data = admin.get(f'/api/v1/lines/{line}/radio').json()
                self.assertEqual(data['modem'], models[n - 1])
                self.assertEqual(data['observed'][0]['observation']['mode'], 'manual' if n % 2 else 'auto')
                results = {r['request']['target']: r for r in data['operations']}
                self.assertEqual(results['fplmn']['observation']['fplmn'][:2], ['27077', '310260'])
                status = admin.get(f'/api/v1/lines/{line}/toolkit').json()
                if n in (5, 6):
                    self.assertFalse(status['available'])
                    self.assertNotIn('checked_at', status)
                elif models[n - 1] == 'G610':
                    self.assertEqual(status['probe']['verdict'], 'advertised')
                else:
                    self.assertEqual((status['enabled'], status['menu_check']), (False, 'empty'))
            self.assert_system_writes(lines[0])

    def test_gateway_cycle_pdp_missing_start_waits_for_stop_and_discards_late_ack(self):
        with self.client() as admin:
            line, peer, worker, write, _ = self.m26_radio(admin, 'pdp')
            path = f'lines/{line}/radio'
            write(path, {'target': 'pdp', 'action': 'read'}, expected=202)
            [(packet, _)] = worker.poll()
            old = packet.split()[1]
            worker.radio.runs[int(old)].deadline = 0
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + old + b' fixture-sms-key', peer)])
            self.assertEqual(worker.receive(b'ATSTART ' + old + b' OK', peer), ())
            [start] = worker.receive(b'STOP ' + old + b' OK', peer)
            session = start.split()[1]
            self.assertNotEqual(session, old)
            self.assertEqual(worker.receive(b'ATSTART ' + old + b' OK', peer), ())
            [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            for n, (at, result) in enumerate([
                    (b'AT+CGREG?', b'+CGREG: 0,5'), (b'AT+CGATT?', b'+CGATT: 1'),
                    (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","internet"'), (b'AT+CGACT?', b'+CGACT: 1,1'),
                    (b'AT+CGPADDR=1', b'+CGPADDR: 1,10.11.0.12'),
                    (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"')], 1):
                self.assertEqual(command.split()[2], at)
                [command] = worker.receive(b'AT:' + session + b';count:' + str(n).encode() +
                    b';id:fixture-line;password:fixture-sms-key;receive:write:' + at + b'\r\n' + result + b'\r\nOK', peer)
            self.assertEqual(command, b'ATSTOP ' + session + b' fixture-sms-key')
            worker.receive(b'STOP ' + session + b' OK', peer)
            self.assertEqual(admin.get('/api/v1/lines/' + line).json()['pdp_addresses'], ['10.11.0.12'])
            self.assert_system_writes(line)

    def test_one_check_per_registration_survives_worker_restart_and_new_heartbeat(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, None, firmware='GHSFVT-1.1-68-9')
            worker.check_at = 0
            [(packet, address)] = worker.poll()
            self.assertEqual(address, peer)
            other = NativeSms(self.settings, worker.key)
            other.check_at = 0
            self.assertEqual(other.poll(), [])
            self.finish_check(worker, peer, packet)
            url = '/api/v1/lines/' + line
            self.assertEqual(admin.get(url).json()['roaming_badge'], 'current')
            self.assertEqual(admin.get('/api/v1/network/summary').json()['counts']['roaming'], 1)
            self.assertEqual(admin.get(url + '/radio').json()['operations'], [])
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            with Connection(self.settings) as db:
                # Move the first registration and observation back together.
                db.execute("UPDATE gateway_sim_observations SET registration_since=registration_since-interval '2 hours'")
                at = db.execute("UPDATE line_registration_checks SET started_at=started_at-interval '2 hours',"
                                "observed_at=observed_at-interval '2 hours' RETURNING observed_at").fetchone()['observed_at']
            login = b'id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;'
            packet = b'req:72;' + login + b'signal:24;'
            self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
            worker.receive(packet, peer)
            for instance in (worker, other):
                instance.check_at = 0
                self.assertEqual(instance.poll(), [])
            item = admin.get(url).json()
            self.assertEqual((item['roaming_badge'], item['roaming_observed_at']), ('current', at.isoformat()))
            route = admin.get('/api/v1/dashboards/summary', params={'line_id': line}).json()['lines'][0]
            self.assertEqual((route['roaming_badge'], route['roaming_observed_at']), ('current', at.isoformat()))
            self.assertEqual(admin.get('/api/v1/network/summary').json()['counts']['roaming'], 1)
            packet = b'req:73;' + login + b'pro:Visited;'
            self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
            worker.receive(packet, peer)
            self.assertIsNone(admin.get(url).json()['roaming_badge'])
            worker.check_at = 0
            [(packet, _)] = worker.poll()
            self.finish_check(worker, peer, packet, b'+CREG: 0,1\r\nOK')
            self.assertEqual(admin.get(url).json()['roaming_state'], 'home')
            self.assertEqual(admin.get('/api/v1/network/summary').json()['counts']['home'], 1)
            with Connection(self.settings) as db:
                self.assertEqual(db.execute('SELECT count(*) AS n FROM line_registration_checks').fetchone()['n'], 1)

    def test_background_reads_on_two_gateways_include_local_sim_and_isolate_timeouts(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, GHSFVT_DIAL_BENCH)
            device = write('devices', {'name': 'Second gateway', 'kind': 'gateway', 'capacity': 1},
                           expected=200)['id']
            write('devices/' + device, {'model': 'GoIP', 'firmware': 'GHSFVT-1.1-68-9'}, expected=200, method='PATCH')
            write(f'devices/{device}/registration', {'protocol': 'sms', 'line': 1, 'wire_id': 'local-line',
                  'source_ip': '127.0.0.2', 'secret': 'fixture-sms-key'}, expected=200)
            local = ('127.0.0.2', 18000)
            login = b'req:1;id:local-line;pass:fixture-sms-key;imsi:250010123456781;gsm_status:LOGIN;'
            self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, login, *local))
            worker.receive(login, local)
            worker.check_at = 0
            checks = {addr: packet for packet, addr in worker.poll()}
            self.assertEqual(set(checks), {peer, local})
            self.finish_check(worker, local, checks[local], wire=b'local-line')
            session = checks[peer].split()[1]
            worker.radio.runs[int(session)].deadline = 0
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
            worker.receive(b'STOP ' + session + b' OK', peer)
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            lines = admin.get('/api/v1/lines').json()['items']
            self.assertIsNone(next(x for x in lines if x['id'] == line)['roaming_badge'])
            other = next(x for x in lines if x['device_id'] == device)
            self.assertEqual((other['binding_state'], other['roaming_badge']), ('unbound', 'current'))
            self.assertFalse(other['ussd_ready'])
            self.assertEqual(admin.get('/api/v1/network/summary').json()['counts']['roaming'], 1)

    def test_background_read_yields_to_manual_work_and_discards_late_replies(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, GHSFVT_DIAL_BENCH)
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            write(f'lines/{line}/radio', {'target': 'operator', 'action': 'read'}, expected=202)
            self.assertEqual(worker.poll(), [])
            self.finish_check(worker, peer, probe)
            worker.check_at = 0
            [(manual, _)] = worker.poll()
            self.assertEqual(manual.split()[0], b'ATSTART')
            [command] = worker.receive(b'ATSTART ' + manual.split()[1] + b' OK', peer)
            self.assertEqual(command.split()[2], b'AT+COPS?')
            self.assertEqual(worker.receive(b'ATSTART ' + probe.split()[1] + b' OK', peer), ())

    def test_expired_check_and_error_do_not_trigger_retries_after_restart(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, GHSFVT_SMS_BENCH)
            worker.check_at = 0
            [(first, _)] = worker.poll()
            second = NativeSms(self.settings, worker.key)
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_sim_observations SET registration_since=clock_timestamp()-interval '2 hours'")
                db.execute("UPDATE line_registration_checks SET lease_until=clock_timestamp()-interval '1 second',"
                           "started_at=clock_timestamp()-interval '45 seconds'")
            second.check_at = 0
            self.assertEqual(second.poll(), [])
            for seq, status in ((72, 'LOGOUT'), (73, 'LOGIN')):
                packet = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                          f'gsm_status:{status};').encode()
                self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, packet, *peer))
                second.receive(packet, peer)
            second.check_at = 0
            [(next_packet, _)] = second.poll()
            self.assertNotEqual(first, next_packet)
            self.assertEqual(worker.receive(b'ATSTART ' + first.split()[1] + b' OK', peer), ())
            self.finish_check(second, peer, next_packet, b'ERROR')
            self.assertIsNone(admin.get('/api/v1/lines/' + line).json()['roaming_badge'])
            with Connection(self.settings) as db:
                row = db.execute('SELECT lease_until,observation FROM line_registration_checks').fetchone()
                self.assertEqual(row, {'lease_until': None, 'observation': None})
                db.execute("UPDATE gateway_sim_observations SET registration_since=clock_timestamp()-interval '2 hours'")
                db.execute("UPDATE line_registration_checks SET started_at=clock_timestamp()-interval '45 seconds'")
            second.check_at = 0
            self.assertEqual(second.poll(), [])

    def test_queued_operation_and_fresh_manual_read_take_priority_over_checks(self):
        with self.client() as admin:
            _, _, worker, _, exchange = self.m26_radio(admin, 'operator')
            worker.check_at = 0
            exchange({'action': 'read'}, [(b'AT+COPS?', b'+COPS: 0\r\nOK'),
                                          (b'AT+CREG?', b'+CREG: 0,5\r\nOK')])
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            with Connection(self.settings) as db:
                self.assertIsNone(db.execute('SELECT 1 FROM line_registration_checks').fetchone())

    def test_queued_sms_defers_automatic_pdp_until_the_device_is_idle(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, GHSFVT_SMS_BENCH)
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            write('messages', {'line_id': line, 'recipient': '+12025550100', 'text': 'Priority'}, expected=202)
            worker.check_at = 0
            [(packet, _)] = worker.poll()
            self.assertTrue(packet.startswith(b'MSG '))
            with Connection(self.settings) as db:
                self.assertIsNone(db.execute('SELECT 1 FROM line_pdp_defaults').fetchone())
            self.assert_system_writes(line)

    def test_sms_during_preflight_gets_the_line_after_stop_without_a_pdp_write(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, GHSFVT_SMS_BENCH)
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            worker.check_at = 0
            [(start, _)] = worker.poll()
            session = start.split()[1]
            with Connection(self.settings) as db:
                seconds = db.execute('SELECT extract(epoch FROM lease_until-started_at) AS seconds '
                                     'FROM line_pdp_defaults').fetchone()['seconds']
                self.assertAlmostEqual(float(seconds), 210, delta=0.1)
            [packet] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            for count, (query, output) in enumerate((
                (b'AT+CGDCONT=?', b'+CGDCONT: (1-3),"IP"'), (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP",""'),
                (b'AT+CGACT?', b'+CGACT: 1,0'), (b'AT+CGATT?', b'+CGATT: 1'), (b'AT+CGREG?', b'+CGREG: 0,1')
            ), 1):
                self.assertEqual(packet.split()[2], query)
                if query == b'AT+CGREG?':
                    write('messages', {'line_id': line, 'recipient': '+12025550100', 'text': 'Priority'}, expected=202)
                [packet] = worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                    b';id:fixture-line;password:fixture-sms-key;receive:write:' + query + b'\r\n' + output + b'\r\nOK', peer)
            self.assertEqual(packet, b'ATSTOP ' + session + b' fixture-sms-key')
            self.assertEqual(worker.poll(), [])
            worker.receive(b'STOP ' + session + b' OK', peer)
            with Connection(self.settings) as db:
                self.assertEqual(db.execute('SELECT lease_until,started_at FROM line_pdp_defaults').fetchone(),
                                 dict(lease_until=None, started_at=None))
            worker.check_at = 0
            [(packet, _)] = worker.poll()
            self.assertTrue(packet.startswith(b'MSG '))
            self.assert_system_writes(line)

    def test_attach_dispatch_survives_worker_loss_and_expires_once(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, None, firmware='GHSFVT-1.1-68-9')
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            worker.check_at = 0
            [(start, _)] = worker.poll()
            session = start.split()[1]
            worker.receive(b'ATSTART ' + session + b' OK', peer)

            def answer(count, data):
                return worker.receive(b'AT:' + session + b';count:' + count +
                    b';id:fixture-line;password:fixture-sms-key;receive:write:' + data, peer)

            answer(b'1', b'AT+CGATT?\r\n+CGATT: 0\r\nOK')
            self.assert_system_writes(line)
            with Connection(self.settings) as db:
                # The preflight used 25 seconds. Only the write can renew the lease.
                db.execute("UPDATE gateway_sim_observations SET registration_since=now()-interval '30 seconds'")
                db.execute("UPDATE line_pdp_defaults SET started_at=started_at-interval '25 seconds',"
                           "lease_until=lease_until-interval '25 seconds'")
            [packet] = answer(b'2', b'AT+CGREG?\r\n+CGREG: 0,0\r\nOK')
            self.assertEqual(packet.split()[2], b'AT+CGATT=1')
            worker.receive(b'ATCMD ' + packet.split()[1] + b' OK', peer)
            with Connection(self.settings) as db:
                self.assertEqual(db.execute("SELECT count(*) n FROM audit WHERE action='pdp.auto_attach'").fetchone()['n'], 1)
                self.assertTrue(db.execute("SELECT lease_until-now() BETWEEN interval '190 seconds' AND "
                                           "interval '210 seconds' AS renewed FROM pending_radio_writes").fetchone()['renewed'])
                self.assertEqual(db.execute("UPDATE pending_radio_writes SET lease_until=now()").rowcount, 1)
                db.execute("UPDATE line_pdp_defaults SET lease_until=now()")
            for _ in range(2):
                self.assertEqual(NativeSms(self.settings, worker.key).poll(), [])
            self.assert_system_writes(line, 'pdp.auto_attach', 'pdp.auto_attach_unknown')

    def test_short_gap_preserves_registration_and_card_change_starts_a_new_one(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, GHSFVT_SMS_BENCH)
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe)
            def report(seq, imsi, address=peer):
                login = f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:{imsi};gsm_status:LOGIN;'.encode()
                self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, login, *address))
                worker.receive(login, address)
                return db.execute('SELECT registration_since FROM gateway_sim_observations').fetchone()['registration_since']
            with Connection(self.settings) as db:
                first = db.execute("UPDATE gateway_sim_observations SET observed_at=now()-interval '61 seconds' "
                                   "RETURNING registration_since").fetchone()['registration_since']
                self.assertIsNone(admin.get('/api/v1/lines/' + line).json()['roaming_badge'])
                self.assertEqual(report(73, '250010123456789'), first)
                worker.check_at = 0
                self.assertEqual(worker.poll(), [])
                changed = report(74, '250010123456780')
                self.assertGreater(changed, first)
                moved = report(75, '250010123456780', (peer[0], peer[1]+1))
                self.assertGreater(moved, changed)
                self.settings.registration_gap_seconds = 90
                db.execute("UPDATE gateway_sim_observations SET observed_at=now()-interval '91 seconds'")
                self.assertGreater(report(76, '250010123456780', (peer[0], peer[1]+1)), moved)
            self.assert_system_writes(line)

    def test_gap_in_gateway_reports_permits_one_new_registration_check(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, GHSFVT_SMS_BENCH)
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.finish_check(worker, peer, probe)
            url = '/api/v1/lines/' + line
            self.assertEqual(admin.get(url).json()['roaming_badge'], 'current')
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_sim_observations SET observed_at=clock_timestamp()-interval '181 seconds'")
            self.assertIsNone(admin.get(url).json()['roaming_badge'])
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            login = b'req:72;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;'
            self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, login, *peer))
            worker.receive(login, peer)
            worker.check_at = 0
            [(probe, _)] = worker.poll()
            self.assertIsNone(admin.get(url).json()['roaming_badge'])
            self.finish_check(worker, peer, probe, b'+CREG: 0,1\r\nOK')
            self.assertEqual(admin.get(url).json()['roaming_state'], 'home')
            # The next session checks PDP once. It must not issue another CREG or change an active CID.
            self.automatic_exchange(worker, peer, [
                (b'AT+CGDCONT=?', b'+CGDCONT: (1-2),"IP"\r\nOK'),
                (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP",""\r\nOK'),
                (b'AT+CGACT?', b'+CGACT: 1,1\r\nOK'),
                (b'AT+CGPADDR=1', b'+CGPADDR: 1,192.0.2.10\r\nOK'),
            ])
            self.assertEqual(admin.get(url).json()['pdp_addresses'], ['192.0.2.10'])
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])

    def test_background_read_invalidated_by_logout_and_card_change(self):
        with self.client() as admin:
            line, peer, worker, _ = self.native_bench(admin, GHSFVT_SMS_BENCH)
            url = '/api/v1/lines/' + line

            def heartbeat(n, status, imsi='250010123456789'):
                data = f'req:{n};id:fixture-line;pass:fixture-sms-key;imsi:{imsi};gsm_status:{status};'.encode()
                self.assertIsNotNone(gateway_listener.sms_registration(self.settings, worker.key, data, *peer))
                worker.receive(data, peer)
                worker.check_at = 0

            worker.check_at = 0
            [(packet, _)] = worker.poll()
            self.finish_check(worker, peer, packet)
            heartbeat(72, 'LOGIN')
            self.assertEqual(worker.poll(), [])
            self.assertEqual(admin.get(url).json()['roaming_badge'], 'current')
            heartbeat(73, 'LOGOUT')
            self.assertEqual(worker.poll(), [])
            heartbeat(74, 'LOGIN')
            self.assertIsNone(admin.get(url).json()['roaming_badge'])
            [(packet, _)] = worker.poll()
            heartbeat(75, 'LOGIN', imsi='250010123456780')
            self.assertEqual(worker.receive(b'ATSTART ' + packet.split()[1] + b' OK', peer), ())
            self.assertEqual(worker.poll(), [])
            self.assertIsNone(admin.get(url).json()['roaming_badge'])

    def test_m26_roaming_in_lines_and_network_summary_uses_current_creg(self):
        with self.client() as admin:
            line, peer, worker, _, exchange = self.m26_radio(admin, 'operator')
            url = '/api/v1/lines/' + line

            def heartbeat(seq, status='LOGIN'):
                packet = (f'req:{seq};id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                          f'gsm_status:{status};pro:Visited;signal:17;').encode()
                self.assertIsNotNone(gateway_listener.sms_registration(
                    self.settings, bytes.fromhex('a1' * 32), packet, *peer))
                worker.receive(packet, peer)

            def read(stat):
                return exchange({'action': 'read'}, [(b'AT+COPS?', b'+COPS: 0,0,"Visited"\r\nOK'),
                                (b'AT+CREG?', f'+CREG: 2,{stat}\r\nOK'.encode()),
                                (b'AT+COPS=3,2', b'OK'), (b'AT+COPS?', b'+COPS: 0,2,00101,0\r\nOK'),
                                (b'AT+COPS=3,0', b'OK')])

            heartbeat(72)
            self.assertEqual(admin.get(url).json()['roaming_state'], 'unknown')
            result = read(5)
            at = result['operations'][0]['observed_at']
            self.assertEqual(result['gateway_report']['creg_stat'], 5)
            heartbeat(73)
            item = admin.get('/api/v1/lines').json()['items'][0]
            self.assertEqual(item['serving_plmn'], '00101')
            self.assertEqual(item, admin.get(url).json())
            self.assertEqual((item['serving_operator'], item['roaming_badge'], item['roaming_source'],
                              item['roaming_observed_at']), ('Visited', 'current', 'CREG', at))
            summary = '/api/v1/network/summary?roaming=roaming'
            voice = admin.get(summary).json()['items'][0]
            self.assertEqual(voice['registration_state'], 'registered_roaming')
            self.assertEqual(voice['report']['observed_at'], at)
            self.assertEqual(admin.get(summary + '&domain=PS').json()['total'], 0)
            self.assertEqual(admin.get(url + '/network').json()['domains']['CS']['roaming_badge'], 'current')
            self.assertIn('registered_roaming', admin.get('/api/v1/network/export?roaming=roaming').text)
            dashboard = admin.get('/api/v1/dashboards/summary').json()['lines'][0]
            self.assertEqual((dashboard['roaming_badge'], dashboard['serving_operator']), ('current', 'Visited'))
            self.assertEqual(dashboard['signal']['value'], 17)
            with Connection(self.settings) as db:
                # Display evidence cannot authorize activity.
                context = network_store.line_context(db, line)
                state = network_store.snapshot(db, context, network_store.clock(db))['domains']['CS']
                self.assertEqual(state['roaming_state'], 'unknown')
                db.execute("UPDATE gateway_sim_observations SET registration_since=clock_timestamp()-interval '62 seconds'")
                db.execute("UPDATE line_radio_results SET observed_at=clock_timestamp()-interval '61 seconds'")
            heartbeat(74)
            self.assertEqual(admin.get(url).json()['roaming_badge'], 'current')
            self.assertEqual(admin.get(url + '/radio').json()['gateway_report']['creg_stat'], 5)
            self.assertEqual(admin.get(summary).json()['total'], 1)
            read(1)
            item = admin.get(url).json()
            # A change in CREG does not change the serving PLMN or the IMSI.
            self.assertEqual((item['roaming_state'], item['roaming_badge']), ('roaming', 'current'))
            self.assertEqual(item['roaming_source'], 'IMSI / PLMN')
            state = admin.get(url + '/network').json()['domains']['CS']
            self.assertEqual(state['modem_roaming_state'], 'home')
            self.assertEqual(state['report']['values']['registration'], 'registered_home')
            self.assertEqual(state['roaming_basis'], 'imsi_plmn')
            read(5)
            heartbeat(75, 'LOGOUT')
            self.assertIsNone(admin.get(url).json()['roaming_badge'])
            self.assertEqual(admin.get(summary).json()['total'], 0)
            self.assertEqual(worker.poll(), [])
            heartbeat(76)
            read(5)
            with Connection(self.settings) as db:
                db.execute("UPDATE sms_lab_sessions SET retired_at=clock_timestamp() WHERE line_id=?", (line,))
            self.assertIsNone(admin.get(url).json()['roaming_badge'])
            self.assertEqual(admin.get(summary).json()['total'], 0)

    def test_m26_operator_selection_before_registration_never_sends_gtbcch(self):
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'operator')
            path = f'lines/{line}/radio'
            url = '/api/v1/' + path
            logout = b'req:72;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGOUT;'
            self.assertIsNotNone(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32), logout, *peer))
            view = admin.get(url).json()
            self.assertTrue(view['available'])
            self.assertTrue(view['bcch_supported'])
            self.assertFalse(view['bcch_manual_available'])
            self.assertEqual(view['gateway_report']['registration'], 'not_registered')

            for operation in ({'action': 'scan'}, {'action': 'apply', 'mode': 'auto'},
                              {'action': 'apply', 'mode': 'manual', 'value': 115}):
                reply = write(path, {'target': 'bcch', **operation}, expected=409)
                self.assertIn('registration', reply['error'])
            self.assertEqual(worker.poll(), [])

            read = {'action': 'read'}
            scan = {'action': 'scan'}
            auto = {'action': 'apply', 'mode': 'auto'}
            view = exchange(read, [(b'AT+COPS?', b'+COPS: 0\r\nOK'), (b'AT+CREG?', b'+CREG: 0,0\r\nOK')])
            self.assertEqual(view['observed'][0]['observation']['mode'], 'auto')
            view = exchange(read, [(b'AT+COPS?', b'+COPS: 0\r\nOK'), (b'AT+CREG?', b'ERROR')])
            self.assertEqual(view['observed'][0]['observation']['mode'], 'auto')
            self.assertNotIn('registration', view['observed'][0]['observation'])
            view = exchange(read, [(b'AT+COPS?', b'ERROR'), (b'AT+CREG?', b'ERROR')], 'failed')
            self.assertFalse(view['operator_recovery'])
            write(path, {'target': 'operator', **scan}, expected=409)
            view = exchange(read, [(b'AT+COPS?', b'ERROR'), (b'AT+CREG?', b'+CREG: 0,2\r\nOK')], 'failed')
            self.assertTrue(view['operator_recovery'])
            self.assertFalse(view['observed'])
            with Connection(self.settings) as db:
                db.execute("UPDATE line_radio_results SET observation=observation-'_sms_epoch' WHERE job_id=?",
                           (view['operations'][0]['id'],))
            self.assertFalse(admin.get(url).json()['operator_recovery'])
            write(path, {'target': 'operator', **scan}, expected=409)
            exchange(read, [(b'AT+COPS?', b'ERROR'), (b'AT+CREG?', b'+CREG: 0,0\r\nOK')], 'failed')
            view = exchange(scan, [(b'AT+COPS=?', b'+COPS: (1,"Available","A","00101"),,(0-4),(0-2)\r\nOK')])
            self.assertEqual(view['operations'][0]['observation']['operators'][0]['plmn'], '00101')
            view = exchange({'action': 'apply', 'mode': 'manual', 'value': '00101'}, [
                (b'AT+COPS=1,2,"00101"', b'OK'),
                (b'AT+COPS?', b'+COPS: 1,2,"00101"\r\nOK'), (b'AT+COPS=3,0', b'OK'),
                (b'AT+CREG?', b'+CREG: 0,2\r\nOK'),
            ])
            self.assertFalse(view['operator_recovery'])
            self.assertEqual(view['observed'][0]['observation']['mode'], 'manual')
            view = exchange(auto, [(b'AT+COPS=0', b'OK'), (b'AT+COPS?', b'+COPS: 0\r\nOK'),
                                   (b'AT+CREG?', b'+CREG: 0,0\r\nOK')])
            self.assertEqual(view['observed'][0]['observation']['mode'], 'auto')
            self.assertFalse(admin.get('/api/v1/lines/' + line).json()['ussd_ready'])
            # The worker must also reject an unknown target that bypassed the HTTP check.
            queued = write(path, {'target': 'operator', **read}, expected=202)
            with Connection(self.settings) as db:
                db.execute("UPDATE jobs SET payload=? WHERE id=?", ('{"action":"read","target":"unknown"}', queued['job_id']))
            self.assertEqual(worker.poll(), [])
            self.assertEqual(admin.get('/api/v1/jobs/' + queued['job_id']).json()['status'], 'failed')

    def test_operator_change_waits_for_plmn_without_replaying_selection(self):
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'operator')
            worker.check_at = float('inf')
            path = f'lines/{line}/radio'
            for result in ('confirmed', 'timeout', 'format_error'):
                exchange({'action': 'read'}, [(b'AT+COPS?', b'+COPS: 0,2,"27001"\r\nOK'),
                                              (b'AT+CREG?', b'+CREG: 0,5\r\nOK')])
                write(path, {'target': 'operator', 'action': 'apply', 'mode': 'manual', 'value': '27077'}, expected=202)
                [(start, _)] = worker.poll()
                session = start.split()[1]
                [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                run = worker.radio.runs[int(session)]
                steps = [(b'AT+COPS=1,2,"27077"', b'OK'), (b'AT+COPS?', b'+COPS: 1\r\nOK'),
                         (b'AT+COPS=3,2', b'ERROR' if result == 'format_error' else b'OK')]
                if result != 'format_error':
                    steps += [(b'AT+COPS?', b'+COPS: 1\r\nOK')] * (1 if result == 'confirmed' else 5)
                if result == 'confirmed':
                    steps += [(b'AT+COPS?', b'+COPS: 1,2,"27077"\r\nOK')]
                steps += [(b'AT+COPS=3,0', b'OK'), (b'AT+CREG?', b'+CREG: 0,5\r\nOK')]
                for seq, (query, answer) in enumerate(steps, 1):
                    self.assertEqual(command.split()[2], query)
                    packets = worker.receive(b'AT:' + session + b';count:' + str(seq).encode() +
                        b';id:fixture-line;password:fixture-sms-key;receive:write:' + query + b'\r\n' + answer, peer)
                    if not packets:
                        self.assertEqual(run.phase, 'selecting')
                        self.assertTrue(admin.get('/api/v1/' + path).json()['bridge_busy'])
                        # Elapsed database time can cross the five-second keepalive.
                        # Exercise both cases before the next selection check.
                        with patch('goipcontrol.native_radio.monotonic', return_value=run.deadline - 1):
                            run.keepalive = run.deadline
                            self.assertEqual(worker.poll(), [])
                            run.keepalive = 0
                            self.assertEqual(worker.poll(), [(b'ATALIVE ' + session + b' fixture-sms-key', peer)])
                        run.deadline = 0
                        [(command, _)] = worker.poll()
                    else:
                        [command] = packets
                self.assertTrue(command.startswith(b'ATSTOP '))
                worker.receive(b'STOP ' + session + b' OK', peer)
                latest = admin.get('/api/v1/' + path).json()['operations'][0]
                self.assertEqual(latest['status'], 'succeeded' if result == 'confirmed' else 'unknown')
                self.assertEqual(latest['observation'].get('value'), '27077' if result == 'confirmed' else None)
                if result == 'format_error':
                    self.assertIn('numeric operator format', latest['reason'])

    def test_numeric_read_errors_preserve_the_operator_and_never_switch_networks(self):
        with self.client() as admin:
            line, peer, worker, _, exchange = self.m26_radio(admin, 'operator')
            read = {'action': 'read'}
            start = [(b'AT+COPS?', b'+COPS: 1,1,"Visited"\r\nOK'), (b'AT+CREG?', b'+CREG: 2,5\r\nOK')]
            end = [(b'AT+COPS=3,1', b'OK')]
            for middle in ([(b'AT+COPS=3,2', b'ERROR')],
                           [(b'AT+COPS=3,2', b'OK'), (b'AT+COPS?', b'ERROR')],
                           [(b'AT+COPS=3,2', b'OK'), (b'AT+COPS?', b'+COPS: 0,2,"00101"\r\nOK')]):
                result = exchange(read, start + middle + end)
                item = result['observed'][0]['observation']
                self.assertEqual((item['mode'], item['operator_name'], item['value']), ('manual', 'Visited', None))
                self.assertNotIn('serving_plmn', result['gateway_report'])
            # A different command cannot supply the OK for the format change.
            interrupted = exchange(read, start + [(b'AT+COPS=3,2', b'write:AT+CSQ\r\nOK')], 'unknown')
            self.assertIn('interrupted', interrupted['operations'][0]['reason'])
            self.finish_gateway_pause(line)
            result = exchange(read, [(b'AT+COPS?', b'+COPS: 1,2,"00101"\r\nOK'), *end, start[1]])
            self.assertEqual(result['gateway_report']['serving_plmn'], '00101')

    def test_m26_operator_fallback_and_interrupted_name_restore(self):
        self.check_operator_fallback('GHSFVT-1.1-68-9')

    def test_g610_operator_fallback_and_interrupted_name_restore(self):
        self.check_operator_fallback('GHSFVT-1.1-68-2')

    def check_operator_fallback(self, firmware):
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'operator', firmware)
            read = {'action': 'read'}
            apply = {'action': 'apply', 'mode': 'manual', 'value': '00101'}
            select = b'AT+COPS=1,2,"00101"'
            auto = [(b'AT+COPS?', b'+COPS: 0,2,"00102"\r\nOK'), (b'AT+CREG?', b'+CREG: 0,1\r\nOK')]
            exchange(read, auto)
            selected = (b'AT+COPS?', b'+COPS: 1,2,"00101"\r\nOK')
            view = exchange(apply, [(select, b'OK'), selected, (b'AT+COPS=3,0', b'OK'), auto[1]])
            self.assertEqual(view['observed'][0]['observation']['mode'], 'manual')
            fallback = (b'AT+COPS?', b'+COPS: 4,2,"00101"\r\nOK')
            view = exchange(apply, [(select, b'OK'), fallback, (b'AT+COPS=3,0', b'OK'), auto[1]], 'failed')
            self.assertIn('fallback', view['operations'][0]['reason'])
            exchange(read, auto)
            view = exchange(apply, [(select, b'OK'), auto[0], (b'AT+COPS=3,0', b'OK'), auto[1]], 'failed')
            self.assertIn('automatic', view['operations'][0]['reason'])
            exchange(read, auto)
            # Lose the AT session after the PLMN read. The next session must restore
            # long names once and must never repeat the selection.
            write(f'lines/{line}/radio', {'target': 'operator', **apply}, expected=202)
            [(packet, _)] = worker.poll()
            session = packet.split()[1]
            [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            for count, (expected, output) in enumerate([(select, b'OK'), auto[0]], 1):
                self.assertEqual(command.split()[2], expected)
                [command] = worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                    b';id:fixture-line;password:fixture-sms-key;receive:write:' + expected + b'\r\n' + output, peer)
            self.assertEqual(command.split()[2], b'AT+COPS=3,0')
            self.assertEqual(worker.receive(b'ATALIVE ' + session + b' Not_Start', peer), ())
            exchange(read, [auto[0], (b'AT+COPS=3,0', b'OK'), auto[1]])
            exchange(read, auto)

    def test_m26_queccell_scan_lock_verify_and_release(self):
        with self.client() as admin:
            line, peer, worker, write, exchange = self.m26_radio(admin, 'bcch')
            read = {'action': 'read'}
            scan = {'action': 'scan'}
            lock = {'action': 'apply', 'mode': 'manual', 'value': 22}
            auto = {'action': 'apply', 'mode': 'auto'}
            unlocked = (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK')
            locked = (b'AT+QLOCKF?', b'+QLOCKF: 1\r\nOK')
            capabilities = (b'AT+QLOCKF=?', b'+QLOCKF: (0,1),(0-2),(0-1023)\r\nOK')
            fixed = (b'AT+QLOCKF=1,2,22', b'OK')
            serving = b'+QENG: 0,460,00,1877,872,9,52,-62,159,159,5,8,x,x,x,x,x,x,x\r\n'
            neighbours = b'+QENG: 1,1,22,-73,49,115,115,460,0,1877,13,2,24,-77,15,98,98,460,0,1877,152\r\n'
            view = exchange(read, [unlocked])
            self.assertTrue(view['bcch_manual_available'])
            view = exchange(scan, [unlocked, (b'AT+QENG?', b'+QENG: 1,1\r\n' + serving + neighbours + b'OK')])
            self.assertEqual(view['operations'][0]['observation'], {'channels': [9, 22, 24], 'serving_channel': 9})
            view = exchange(lock, [unlocked, capabilities, fixed, locked,
                                   (b'AT+QENG?', serving.replace(b',9,', b',22,') + b'OK')])
            self.assertEqual(view['observed'][0]['observation'], {'mode': 'manual', 'value': 22})
            view = exchange(read, [locked])
            self.assertEqual(view['observed'][0]['observation'], {'mode': 'manual', 'value': None})
            view = exchange(scan, [locked], 'failed')
            self.assertTrue(view['operations'][0]['observation']['locked'])
            logout = b'req:72;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGOUT;'
            gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32), logout, *peer)
            write(f'lines/{line}/radio', {'target': 'bcch', **lock}, expected=409)
            view = exchange(auto, [locked, (b'AT+QLOCKF=0', b'OK'), unlocked])
            self.assertFalse(view['bcch_manual_available'])
            self.assertEqual(view['observed'][0]['observation']['mode'], 'auto')

    def test_m26_queccell_no_implicit_writes_or_false_confirmations(self):
        with self.client() as admin:
            _, _, _, _, exchange = self.m26_radio(admin, 'bcch')
            read = {'action': 'read'}
            lock = {'action': 'apply', 'mode': 'manual', 'value': 22}
            unlocked = (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK')
            locked = (b'AT+QLOCKF?', b'+QLOCKF: 1\r\nOK')
            exchange(read, [(b'AT+QLOCKF?', b'ERROR')], 'failed')
            exchange(read, [unlocked])
            exchange(lock, [unlocked, (b'AT+QLOCKF=?', b'ERROR')], 'failed')
            exchange(read, [unlocked])
            exchange(lock, [unlocked, (b'AT+QLOCKF=?', b'+QLOCKF: (0,1),(0,1),(30-100)\r\nOK')], 'failed')
            exchange(read, [unlocked])
            exchange(lock, [locked], 'failed')
            exchange(read, [unlocked])
            exchange({'action': 'apply', 'mode': 'auto'}, [unlocked])
            exchange(lock, [unlocked, (b'AT+QLOCKF=?', b'+QLOCKF: (0,1),(0,1),(0-1024)\r\nOK'),
                            (b'AT+QLOCKF=1,0,22', b'OK'), locked,
                            (b'AT+QENG?', b'+QENG: 0,460,00,1877,872,9,52,-62\r\nOK')], 'unknown')

    def test_radio_requires_current_sim_at_request_and_transmission(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, GHSFVT_SMS_BENCH)
            path = f'lines/{line}/radio'
            url = '/api/v1/' + path
            binding = admin.get(url).json()['binding_id']
            scan = {'target': 'operator', 'action': 'scan'}
            automatic = {'target': 'operator', 'action': 'apply', 'mode': 'auto'}
            read = {'target': 'operator', 'action': 'read'}
            unlock = {'target': 'bcch', 'action': 'apply', 'mode': 'auto'}

            def report(sequence, identity):
                packet = (f'req:{sequence};id:fixture-line;pass:fixture-sms-key;'
                          f'{identity}gsm_status:LOGOUT;').encode()
                self.assertIsNotNone(gateway_listener.sms_registration(
                    self.settings, bytes.fromhex('a1' * 32), packet, *peer))

            def blocked(reason):
                view = admin.get(url).json()
                self.assertFalse(view['available'])
                self.assertFalse(view['bcch_manual_available'])
                self.assertIn(reason, view['reason'])
                self.assertEqual(view['observed'], [])
                for request in (read, scan, automatic, unlock, {'target': 'bcch', 'action': 'scan'}):
                    self.assertIn(reason, write(path, request, expected=409)['error'])
                self.assertEqual(worker.poll(), [])

            matching = 'imsi:250010123456789;'
            report(72, matching)
            self.assertTrue(admin.get(url).json()['available'])
            self.assertFalse(admin.get(url).json()['bcch_manual_available'])
            write(path, unlock, expected=409)
            queued = write(path, automatic, expected=202)
            report(73, '')
            self.assertEqual(worker.poll(), [])
            self.assertEqual(admin.get('/api/v1/jobs/' + queued['job_id']).json()['status'], 'failed')
            blocked('confirm the assigned SIM')
            report(74, matching)
            write(path, read, expected=202)
            [(packet, _)] = worker.poll()
            session = packet.split()[1]
            report(75, 'imsi:250010123456780;')
            self.assertEqual(worker.receive(b'ATSTART ' + session + b' OK', peer),
                             (b'ATSTOP ' + session + b' fixture-sms-key',))
            worker.receive(b'STOP ' + session + b' OK', peer)
            blocked('different SIM')
            report(76, matching)
            with Connection(self.settings) as db:
                db.execute("UPDATE bindings SET observed_state='bound' WHERE id=?", (binding,))
                db.execute("UPDATE gateway_sim_observations SET observed_at=clock_timestamp()-interval '2 minutes' "
                           "WHERE line_id=?", (line,))
            blocked('confirm the assigned SIM')
            report(77, matching)
            write(path, read, expected=202)
            write(f'bindings/{binding}/actions', {'action': 'release', 'expected_generation': 1}, expected=202)
            blocked('assigned SIM')
            with Connection(self.settings) as db:
                db.execute("UPDATE bindings SET desired_state='released' WHERE id=?", (binding,))
            blocked('assigned SIM')

    def test_g610_toolkit_checks_once_per_card_and_never_opens_a_prompt(self):
        with self.client() as admin, self.client() as viewer:
            line, peer, worker, write = self.native_bench(admin, GHSFVT_SMS_BENCH)
            self.check_g610_toolkit(admin, viewer, line, peer, worker, write)

    def test_goip1_after_upgrade_runs_g610_toolkit_check(self):
        with self.client() as admin, self.client() as viewer:
            self.check_g610_toolkit(admin, viewer, *self.detected_line(admin, 'G610'))

    def check_g610_toolkit(self, admin, viewer, line, peer, worker, write):
        # Only Toolkit jobs should emit ATSTART here, even on a slow database.
        worker.check_at = float('inf')
        path = f'lines/{line}/toolkit'
        url = '/api/v1/' + path
        request = {'action': 'probe', 'epoch': 'a' * 64}
        self.login(viewer, 'viewer')
        self.assertEqual(viewer.get(url).status_code, 403)
        write(path, request, expected=409)
        card = dict(epoch=request['epoch'], sim_id=admin.get('/api/v1/sims').json()['items'][0]['id'],
                    slot_imsi='250010123456789', toolkit={}, matches=True)
        with patch('goipcontrol.toolkit_store.current', return_value=card):
            self.assertEqual(admin.get(url).json()['probe'], {'ready': True})
            self.assertEqual(worker.poll(), [])
            write(path, dict(request, command='AT+CFUN=6'), expected=422)
            write(path, dict(request, action='read'), expected=409)
            write(path, dict(request, action='select', prompt='fake', item=7), expected=409)
            write(path, dict(request, epoch='old'), expected=409)
            card['toolkit']['busy'] = True
            self.assertFalse(admin.get(url).json()['probe']['ready'])
            write(path, request, expected=409)
            card['toolkit'].clear()
            job_id = write(path, request, expected=202, idem='probe')['job_id']
            self.assertEqual(write(path, request, expected=202, idem='probe')['job_id'], job_id)
            self.assertFalse(admin.get(url).json()['probe']['ready'])
            write(path, dict(request, action='recheck'), expected=409)
            write(f'lines/{line}/radio', {'target': 'operator', 'action': 'read'}, expected=409)
            [(packet, address)] = worker.poll()
            verb, session, password = packet.split()
            self.assertEqual((verb, password, address), (b'ATSTART', b'fixture-sms-key', peer))
            [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            checks = [
                (b'AT+CGMR', b'+CGMR: "G610_V0C.58.0D_T1B"'),
                (b'AT+CFUN?', b'+CFUN: 1,0'),
                (b'AT+CFUN=?', b'+CFUN: (0,1,4,6,7,8,15)'),
                (b'AT+STKPRO=?', b'+STKPRO=01,05,33,36,37,40'),
                (b'AT+STKTR=?', b'+STKTR: 01,05,36,37,38'),
                (b'AT+STKENV=?', b''),
                (b'AT+STKPROF?', b'+STKPROF=2,"1F7F"'),
            ]
            def event(counter, content):
                return b'AT:' + session + b';count:' + str(counter).encode() + (
                    b';id:fixture-line;password:fixture-sms-key;receive:' + content)

            for index, (at, result) in enumerate(checks):
                self.assertEqual(command.split()[2], at)
                echo = event(index * 2 + 1, b'OK\r\nwrite:' + at)
                data = event(index * 2 + 2, b'+CMTI: "private",7\r\n' + result + b'\r\nOK')
                self.assertEqual(worker.receive(data, peer), ())
                [command] = worker.receive(echo, peer)
                self.assertEqual(worker.receive(echo, peer), ())
            self.assertEqual(command, b'ATSTOP ' + session + b' fixture-sms-key')
            worker.receive(b'STOP ' + session + b' OK', peer)
            result = admin.get(url).json()
            self.assertFalse(result['available'])
            self.assertNotIn('prompt', result)
            self.assertEqual(result['status'], 'succeeded')
            probe = result['probe']
            self.assertEqual(probe['verdict'], 'advertised')
            self.assertTrue(probe['checked_at'])
            self.assertEqual([x['value'] for x in probe['checks']],
                             ['G610_V0C.58.0D_T1B', '1,0', '0,1,4,6,7,8,15', '1,5,33,36,37,40',
                              '1,5,36,37,38', '', '2'])
            self.assertNotIn('private', str(result))
            self.assertNotIn('1F7F', str(result))
            write(path, request, expected=409)
            self.assertEqual(worker.poll(), [])
            write(path, dict(request, action='recheck'), expected=202)
            [(packet, _)] = worker.poll()
            session = packet.split()[1]
            card['epoch'] = 'b' * 64
            self.assertEqual(worker.receive(b'ATSTART ' + session + b' OK', peer), ())
            self.assertEqual(admin.get(url).json()['probe'], {'ready': True})

    def test_g610_toolkit_errors_and_timeout_do_not_enable_control_or_retry(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, GHSFVT_DIAL_BENCH)
            path = f'lines/{line}/toolkit'
            url = '/api/v1/' + path
            request = {'action': 'probe', 'epoch': 'a' * 64}
            card = dict(epoch=request['epoch'], sim_id=admin.get('/api/v1/sims').json()['items'][0]['id'],
                        slot_imsi='250010123456789', toolkit={}, matches=True)
            with patch('goipcontrol.toolkit_store.current', return_value=card):
                write(path, request, expected=202)
                [(packet, _)] = worker.poll()
                session = packet.split()[1]
                [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                for count in range(1, 5):
                    [command] = worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                                               b';id:fixture-line;password:fixture-sms-key;receive:write:' +
                                               command.split()[2] + b'\r\n+CME ERROR: 4', peer)
                self.assertEqual(command.split()[2], b'AT+STKTR=?')
                worker.radio.runs[int(session)].deadline = 0
                self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
                worker.receive(b'STOP ' + session + b' OK', peer)
                result = admin.get(url).json()
                self.assertIn('AT+STKTR=?', result['reason'])
                self.assertEqual(result['status'], 'unknown')
                self.assertEqual(result['probe']['verdict'], 'unknown')
                self.assertEqual([x['status'] for x in result['probe']['checks']], ['error'] * 4)
                self.assertEqual(result['probe']['checks'][-1]['value'], 'CME error 4')
                write(path, request, expected=409)
                self.assertEqual(worker.poll(), [])

    @patch('goipcontrol.radio_audit.QUIET_SECONDS', 15)
    def test_m26_toolkit_session_uses_current_menu_and_one_shot_item_ids(self):
        from goipcore.toolkit import proactive

        with self.client() as admin, self.client() as viewer:
            line, peer, worker, write = self.native_bench(admin, None, firmware='GHSFVT-1.1-68-9')
            path = f'lines/{line}/toolkit'
            url = '/api/v1/' + path
            self.login(viewer, 'viewer')
            self.assertEqual(viewer.get(url).status_code, 403)
            self.assertFalse(admin.get(url).json()['available'])
            read = {'action': 'read', 'epoch': 'a' * 64}
            write(path, read, expected=409)
            raw = b'D0128103012500820281828501418F040758595A'
            submenu = raw.replace(b'012500', b'022400')
            state = {'revision': 'one', 'menu': proactive(bytes.fromhex(raw.decode()))}
            card = dict(epoch=read['epoch'], sim_id=admin.get('/api/v1/sims').json()['items'][0]['id'],
                        slot_imsi='250010123456789', toolkit=state, matches=True)
            with patch('goipcontrol.toolkit_store.current', return_value=card):
                self.assertTrue(admin.get(url).json()['available'])
                self.assertNotIn('probe', admin.get(url).json())
                write(path, dict(read, action='probe'), expected=409)
                write(path, dict(read, command='AT'), expected=422)
                write(path, read, expected=202)
                write(path, read, expected=409)
                write(f'lines/{line}/radio', {'target': 'operator', 'action': 'read'}, expected=409)
                [(packet, address)] = worker.poll()
                verb, session, password = packet.split()
                self.assertEqual((verb, password, address), (b'ATSTART', b'fixture-sms-key', peer))
                [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)

                def reply(count, packet, at, result=b''):
                    self.assertEqual(packet.split()[2], at)
                    return worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                                          b';id:fixture-line;password:fixture-sms-key;receive:write:' +
                                          at + b'\r\n' + result + b'OK', peer)

                [probe] = reply(1, command, b'AT+QSTK?', b'+QSTK: 1\r\n')
                [cache] = reply(2, probe, b'AT+QSTKAUTORSP?', b'+QSTKAUTORSP: 0,30\r\n')
                self.assertEqual(reply(3, cache, b'AT+QSTKMM?', b'+STKPCI: 0,"' + raw + b'"\r\n'), ())
                prompt = admin.get(url).json()['prompt']
                self.assertEqual(worker.receive(b'AT:' + session + b';count:4;id:fixture-line;'
                                                b'password:fixture-sms-key;receive:write:AT+CSQ\r\n+CSQ: 21,0\r\nOK',
                                                peer), ())
                self.assertEqual(admin.get(url).json()['prompt'], prompt)
                select = dict(read, action='select', prompt=prompt, item=7)
                write(path, dict(select, item=1), expected=422)
                write(path, dict(select, epoch='stale'), expected=409)
                write(path, select, expected=202, idem='stk')
                write(path, select, expected=202, idem='stk')
                write(path, select, expected=409)
                self.assertEqual(worker.poll(), [])
                self.finish_gateway_pause(line)
                [(envelope, _)] = worker.poll()
                self.assertEqual(reply(5, envelope, b'AT+STKENV="D30782020181900107"',
                                       b'+STKPCI: 1,"' + submenu + b'"\r\n'), ())
                self.assertNotIn('prompt', admin.get(url).json())
                state.update(revision='two', pending=proactive(bytes.fromhex(submenu.decode())))
                self.assertEqual(worker.poll(), [])
                current = admin.get(url).json()
                self.assertEqual(current['menu']['type'], 0x24)
                write(path, select, expected=409)
                write(path, dict(read, action='back', prompt=current['prompt']), expected=202)
                [(response, _)] = worker.poll()
                [stop] = reply(6, response, b'AT+STKTR="810302240002028281830111"', b'+STKPCI: 2\r\n')
                self.assertEqual(stop, b'ATSTOP ' + session + b' fixture-sms-key')
                worker.receive(b'STOP ' + session + b' OK', peer)
                self.assertNotIn('prompt', admin.get(url).json())
                self.assertEqual(admin.get(url).json()['status'], 'succeeded')

    def test_toolkit_refuses_local_responses_stale_cache_and_swapped_card(self):
        from goipcore.toolkit import proactive

        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, None, firmware='GHSFVT-1.1-68-9')
            path = f'lines/{line}/toolkit'
            url = '/api/v1/' + path
            read = {'action': 'read', 'epoch': 'a' * 64}
            raw = b'D0128103012500820281828501418F040758595A'
            state = {'revision': 'one', 'menu': proactive(bytes.fromhex(raw.decode()))}
            card = dict(epoch=read['epoch'], sim_id=admin.get('/api/v1/sims').json()['items'][0]['id'],
                        slot_imsi='250010123456789', toolkit=state, matches=True)
            with patch('goipcontrol.toolkit_store.current', return_value=card):
                def open_menu(mode, automatic, cached):
                    write(path, read, expected=202)
                    [(packet, _)] = worker.poll()
                    session = packet.split()[1]
                    [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                    steps = [(b'AT+QSTK?', b'+QSTK: ' + mode)]
                    steps.append((b'AT+QSTKAUTORSP?', b'+QSTKAUTORSP: ' + automatic + b',30'))
                    if automatic == b'1':
                        steps.append((b'AT+QSTKAUTORSP=0,30', b''))
                    if mode == b'0':
                        steps.append((b'AT+QSTK=1', b''))
                    if mode == b'0' or automatic == b'1':
                        steps.extend([(b'AT+QSTK?', b'+QSTK: 1'), (b'AT+QSTKAUTORSP?', b'+QSTKAUTORSP: 0,30')])
                    steps.append((b'AT+QSTKMM?', b'+STKPCI: 0,"' + cached + b'"'))
                    response = (command,)
                    for index, (at, result) in enumerate(steps, 1):
                        self.assertEqual(response[0].split()[2], at)
                        response = worker.receive(b'AT:' + session + b';count:' + str(index).encode() +
                                                  b';id:fixture-line;password:fixture-sms-key;receive:write:' +
                                                  at + b'\r\n' + result + b'\r\nOK', peer)
                    return session, response

                for mode, auto in ((b'0', b'0'), (b'1', b'1'), (b'0', b'1')):
                    session, response = open_menu(mode, auto, raw)
                    self.assertEqual(response, ())
                    prompt = admin.get(url).json()['prompt']
                    run = worker.radio.runs[int(session)]
                    if auto == mode:
                        run.deadline = 0
                    else:
                        write(path, dict(read, action='close', prompt=prompt), expected=202)
                    [(packet, _)] = worker.poll()
                    restore = []
                    if mode == b'0':
                        restore.append((b'AT+QSTK=0', b''))
                    if auto == b'1':
                        restore.append((b'AT+QSTKAUTORSP=1,30', b''))
                    restore.extend([(b'AT+QSTK?', b'+QSTK: ' + mode),
                                    (b'AT+QSTKAUTORSP?', b'+QSTKAUTORSP: ' + auto + b',30')])
                    for at, result in restore:
                        self.assertEqual(packet.split()[2], at)
                        [packet] = worker.receive(b'AT:' + session + b';count:' + str(run.next_count).encode() +
                            b';id:fixture-line;password:fixture-sms-key;receive:write:' + at + b'\r\n' + result +
                            b'\r\nOK', peer)
                    self.assertTrue(packet.startswith(b'ATSTOP '))
                    worker.receive(b'STOP ' + session + b' OK', peer)
                    with Connection(self.settings) as db:
                        self.assertIsNone(db.execute('SELECT 1 FROM gateway_credentials WHERE toolkit_restore IS NOT NULL').fetchone())
                # Loss during an active prompt cannot trigger an unsolicited choice or restart.
                session, response = open_menu(b'0', b'1', raw)
                self.assertEqual(response, ())
                self.assertEqual(worker.receive(b'ATALIVE ' + session + b' Not_Start', peer), ())
                self.assertIn('restoration is pending', admin.get(url).json()['reason'])
                write(path, read, expected=202)
                [(packet, _)] = worker.poll()
                session = packet.split()[1]
                [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                # The saved timer is restored and checked before any access to the menu.
                for count, (at, result) in enumerate((
                        (b'AT+QSTK=0', b''), (b'AT+QSTKAUTORSP=1,30', b''),
                        (b'AT+QSTK?', b'+QSTK: 0'), (b'AT+QSTKAUTORSP?', b'+QSTKAUTORSP: 1,30'),
                        (b'AT+QSTKAUTORSP=0,30', b''), (b'AT+QSTK=1', b''),
                        (b'AT+QSTK?', b'+QSTK: 1'), (b'AT+QSTKAUTORSP?', b'+QSTKAUTORSP: 0,30'),
                        (b'AT+QSTKMM?', b'+STKPCI: 0,""'), (b'AT+QSTK=0', b''),
                        (b'AT+QSTKAUTORSP=1,30', b''), (b'AT+QSTK?', b'+QSTK: 0'),
                        (b'AT+QSTKAUTORSP?', b'+QSTKAUTORSP: 1,30')), 1):
                    self.assertEqual(command.split()[2], at)
                    [command] = worker.receive(b'AT:' + session + b';count:' + str(count).encode() +
                        b';id:fixture-line;password:fixture-sms-key;receive:write:' + at + b'\r\n' + result +
                        b'\r\nOK', peer)
                self.assertTrue(command.startswith(b'ATSTOP '))
                worker.receive(b'STOP ' + session + b' OK', peer)
                self.assertFalse(admin.get(url).json()['enabled'])
                for mode, auto, cached in ((b'1', b'0', raw[:-2] + b'58'), (b'1', b'0', raw[:-2])):
                    session, response = open_menu(mode, auto, cached)
                    self.assertEqual(response, (b'ATSTOP ' + session + b' fixture-sms-key',))
                    self.assertNotIn('prompt', admin.get(url).json())
                    worker.receive(b'STOP ' + session + b' OK', peer)
                _, response = open_menu(b'1', b'0', raw)
                self.assertEqual(response, ())
                prompt = admin.get(url).json()['prompt']
                write(path, dict(read, action='select', prompt=prompt, item=7), expected=202)
                card['epoch'] = 'b' * 64
                worker.check_at = 0
                self.assertEqual(worker.poll(), [])
                self.assertNotIn('prompt', admin.get(url).json())

    def test_native_radio_scans_and_confirms_both_modes(self):
        with self.client() as admin, self.client() as viewer:
            line, peer, worker, write = self.native_bench(admin, GHSFVT_SMS_BENCH)
            # Test the manual command stream independently of the background CREG timer.
            # Other tests drive check_at explicitly to exercise registration checks.
            worker.check_at = float('inf')
            path = f'lines/{line}/radio'
            url = '/api/v1/' + path
            self.login(viewer, 'viewer')
            self.assertEqual(viewer.get(url).status_code, 403)
            self.assertTrue(admin.get(url).json()['available'])
            write(path, {'target': 'operator', 'action': 'apply', 'mode': 'manual', 'value': 'ATZ'}, expected=422)
            write(path, {'target': 'bcch', 'action': 'apply', 'mode': 'manual', 'value': True}, expected=422)
            bcch_scan = {'target': 'bcch', 'action': 'scan'}
            bcch_manual = {'target': 'bcch', 'action': 'apply', 'mode': 'manual', 'value': 115}

            def keepalive(sequence, status):
                packet = (f'req:{sequence};id:fixture-line;pass:fixture-sms-key;'
                          f'imsi:250010123456789;gsm_status:{status};').encode()
                self.assertIsNotNone(gateway_listener.sms_registration(
                    self.settings, bytes.fromhex('a1' * 32), packet, *peer))

            self.assertTrue(admin.get(url).json()['bcch_manual_available'])
            self.assertEqual(admin.get(url).json()['gateway_report']['registration'], 'registered')
            self.assertEqual(worker.poll(), [])
            blocked = write(path, bcch_scan, expected=202)
            keepalive(72, 'LOGOUT')
            self.assertEqual(worker.poll(), [])
            self.assertEqual(admin.get('/api/v1/jobs/' + blocked['job_id']).json()['status'], 'failed')
            self.assertFalse(admin.get(url).json()['bcch_manual_available'])
            self.assertEqual(admin.get(url).json()['gateway_report']['registration'], 'not_registered')
            write(path, bcch_scan, expected=409)
            write(path, bcch_manual, expected=409)
            keepalive(73, 'LOGIN')
            scan = {'target': 'operator', 'action': 'scan'}
            request = write(path, scan, expected=202, idem='radio-scan')
            self.assertEqual(write(path, scan, expected=202, idem='radio-scan')['job_id'], request['job_id'])
            write(path, scan, expected=409)

            def start():
                [(packet, address)] = worker.poll()
                verb, session, password = packet.split()
                self.assertEqual((verb, password, address), (b'ATSTART', b'fixture-sms-key', peer))
                [command] = worker.receive(b'ATSTART ' + session + b' OK', peer)
                return session, command

            def event(session, count, line, key=b'fixture-sms-key'):
                return (b'AT:' + session + b';count:' + str(count).encode() +
                        b';id:fixture-line;password:' + key + b';receive:' + line)

            def exercise(body, steps):
                result = write(path, body, expected=202)
                session, command = start()
                count = 1
                for expected, output in steps:
                    verb, native_id, at, password = command.split()
                    self.assertEqual((verb, at, password), (b'ATCMD', expected, b'fixture-sms-key'))
                    self.assertEqual(worker.receive(b'ATCMD ' + native_id + b' OK', peer), ())
                    [command] = worker.receive(event(session, count, b'write:' + at + b'\r\n' + output + b'OK'), peer)
                    count += 1
                self.assertEqual(command, b'ATSTOP ' + session + b' fixture-sms-key')
                self.assertEqual(worker.receive(b'STOP ' + session + b' OK', peer), ())
                return admin.get('/api/v1/jobs/' + result['job_id']).json()

            session, command = start()
            self.assertEqual(command.split()[2], b'AT+COPS=?')
            self.assertEqual(worker.receive(event(session, 1, b'GETCMD:AT+COPS=?\r\nOK\r\nwrite:AT+COPS=?'), peer), ())
            self.assertEqual(worker.receive(event(session, 3, b'OK'), peer), ())
            self.assertEqual(worker.receive(event(session, 2, b'+COPS: (2,"Current","C","00101",0)', b'wrong'), peer), ())
            self.assertEqual(worker.receive(event(session, 2, b'+COPS: (2,"Current","C","00101",0)'),
                                            (peer[0], peer[1] + 1)), ())
            [stop] = worker.receive(event(
                session, 2, b'+COPS: (2,"Current","C","00101",0),(1,"Second","S","310260",0),,(0-4),(0-2)'
            ), peer)
            self.assertEqual(stop, b'ATSTOP ' + session + b' fixture-sms-key')
            worker.receive(b'STOP ' + session + b' OK', peer)
            view = admin.get(url).json()
            self.assertEqual(view['operations'][0]['status'], 'succeeded')
            self.assertEqual(view['operations'][0]['reason'], 'The modem reported 2 operators.')
            self.assertEqual([x['plmn'] for x in view['operations'][0]['observation']['operators']], ['00101', '310260'])
            self.assertNotIn('fixture-sms-key', admin.get(url).text)

            # An unrelated OK cannot confirm partial data. A numeric modem
            # rejection after a completed background query must remain visible.
            for payload, outcome, reason in (
                (b'write:AT+CSQ\r\n+CSQ: 21,0\r\nOK\r\n+CME ERROR: 30', 'failed', '+CME ERROR: 30'),
                (b'+COPS: (2,,,"00101")\r\nwrite:AT+CSQ\r\nOK', 'unknown', 'interrupted'),
                (b'ERROR', 'failed', 'AT+COPS=? returned a modem error'),
            ):
                write(path, scan, expected=202)
                session, command = start()
                self.assertEqual(command.split()[2], b'AT+COPS=?')
                [stop] = worker.receive(event(session, 1, b'write:AT+COPS=?\r\n' + payload), peer)
                self.assertTrue(stop.startswith(b'ATSTOP '))
                worker.receive(b'STOP ' + session + b' OK', peer)
                result = admin.get(url).json()['operations'][0]
                self.assertEqual(result['status'], outcome)
                self.assertIn(reason, result['reason'])
                if b'write:AT+CSQ' in payload:
                    self.finish_gateway_pause(line)
                self.assertFalse(result.get('observation'))

            # A failed COPS read has no registration semantics. CREG may
            # independently report a network denial in that same job.
            read_operator = {'target': 'operator', 'action': 'read'}
            line_url = '/api/v1/lines/' + line
            result = exercise(read_operator, [
                (b'AT+COPS?', b'ERROR\r\n'), (b'AT+CREG?', b'+CREG: 3,3,,,,0,13\r\n'),
            ])
            self.assertEqual(result['status'], 'failed')
            self.assertIn('AT+COPS?', result['reason'])
            denied = admin.get(line_url).json()
            self.assertEqual((denied['binding_state'], denied['gsm_state'], denied['registration_state']),
                             ('bound', 'denied', 'denied'))
            self.assertFalse(denied['dial_ready'] or denied['ussd_ready'])
            view = admin.get(url).json()
            self.assertFalse(view['bcch_manual_available'])
            self.assertNotIn('_sms_epoch', str(view))
            self.assertFalse(view['observed'])
            reject = denied['registration_reject']
            self.assertEqual(reject, dict(source='CREG', stat=3, cause_type=0, reject_cause=13,
                                          observed_at=view['operations'][0]['observed_at']))
            self.assertEqual(view['registration_reject'], reject)
            self.assertTrue(view['operator_recovery'])
            self.assertTrue(view['bcch_supported'])
            self.assertEqual(exercise(scan, [(b'AT+COPS=?', b'+COPS: (1,"Other","O","00102")\r\n')])['status'],
                             'succeeded')
            network = admin.get(line_url + '/network').json()['domains']
            self.assertEqual(network['CS']['registration_reject'], reject)
            self.assertNotEqual(network['PS']['registration_state'], 'denied')
            self.assertEqual(admin.get('/api/v1/bindings').json()['items'][0]['registration_reject'], reject)
            self.assertEqual(admin.get('/api/v1/sims').json()['items'][0]['registration_reject'], reject)
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_sim_observations SET observed_at=clock_timestamp() WHERE line_id=?", (line,))
            self.assertEqual(admin.get(line_url).json()['gsm_state'], 'registered')
            self.assertIsNone(admin.get(url).json()['registration_reject'])
            self.assertTrue(admin.get(url).json()['operator_recovery'])
            exercise(read_operator, [(b'AT+COPS?', b'ERROR\r\n'), (b'AT+CREG?', b'+CREG: 2,5\r\n')])
            confirmed = admin.get(line_url).json()
            self.assertEqual(confirmed['roaming_badge'], 'current')
            self.assertTrue(admin.get(url).json()['operator_recovery'])
            self.assertEqual(exercise(scan, [(b'AT+COPS=?', b'+COPS: (1,"Other","O","00102")\r\n')])['status'],
                             'succeeded')
            failed = exercise(read_operator, [(b'AT+COPS?', b'ERROR\r\n'), (b'AT+CREG?', b'ERROR\r\n')])
            self.assertEqual(failed['status'], 'failed')
            # A failed read is not a transition to a different registration.
            # Retain only the display evidence with its original timestamp.
            display = admin.get(line_url).json()
            self.assertEqual(display['roaming_badge'], 'current')
            self.assertEqual(display['roaming_observed_at'], confirmed['roaming_observed_at'])
            self.assertNotIn('creg_stat', admin.get(url).json()['gateway_report'])
            self.assertNotIn('registration_reject', display)
            exercise(read_operator, [(b'AT+COPS?', b'+COPS: 0\r\n'), (b'AT+CREG?', b'+CREG: 2,3\r\n')])
            self.assertEqual(admin.get(line_url).json()['gsm_state'], 'denied')
            self.assertIsNone(admin.get(line_url).json()['roaming_badge'])
            self.assertNotIn('reject_cause', admin.get(url).json()['registration_reject'])
            with Connection(self.settings) as db:
                db.execute("UPDATE line_radio_results SET observed_at=clock_timestamp()-interval '61 seconds'")
            self.assertNotIn('registration_reject', admin.get(line_url).json())

            manual = {'target': 'operator', 'action': 'apply', 'mode': 'manual', 'value': '00101'}
            result = exercise(manual, [
                (b'AT+COPS=1,2,"00101"', b''),
                (b'AT+COPS?', b'+COPS: 1,2,"00101",0\r\n'), (b'AT+COPS=3,0', b''),
                (b'AT+CREG?', b'+CREG: 2,2\r\n'),
            ])
            self.assertEqual(result['status'], 'succeeded')
            self.assertEqual(admin.get(url).json()['observed'][0]['observation']['value'], '00101')
            self.assertFalse(admin.get(url).json()['bcch_manual_available'])
            write(path, bcch_scan, expected=409)
            keepalive(74, 'LOGIN')
            self.assertTrue(admin.get(url).json()['bcch_manual_available'])
            operator_read = {'target': 'operator', 'action': 'read'}
            bcch_read = {'target': 'bcch', 'action': 'read'}
            result = exercise(operator_read, [
                (b'AT+COPS?', b'+COPS: 1,0,"Selected"\r\n'), (b'AT+CREG?', b'+CREG: 2,2\r\n'),
            ])
            self.assertEqual(result['status'], 'succeeded')
            self.assertFalse(admin.get(url).json()['bcch_manual_available'])
            result = exercise(bcch_read, [(b'AT+GTBCCH?', b'+BCCH UNLOCKED\r\n')])
            self.assertEqual(result['status'], 'succeeded')
            self.assertFalse(admin.get(url).json()['bcch_manual_available'])
            write(path, bcch_scan, expected=409)
            empty = exercise(scan, [(b'AT+COPS=?', b'+COPS: ,,(0-4),(0-2)\r\n')])
            self.assertEqual(empty['reason'], 'The modem reported no operators.')
            self.assertEqual(admin.get(url).json()['operations'][0]['observation']['operators'], [])
            automatic = {'target': 'operator', 'action': 'apply', 'mode': 'auto'}
            write(path, automatic, expected=202)
            session, packet = start()
            self.assertEqual(packet.split()[2], b'AT+COPS=0')
            write(path, operator_read, expected=409)
            worker.radio.runs[int(session)].deadline -= 110
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
            worker.receive(b'STOP ' + session + b' OK', peer)
            view = admin.get(url).json()
            last = view['operations'][0]
            self.assertEqual(last['status'], 'unknown')
            self.assertIn('automatic operator selection', last['reason'])
            self.assertNotIn('operator', [item['target'] for item in view['observed']])
            write(path, automatic, expected=409)
            write(path, scan, expected=409)
            self.assertEqual(worker.poll(), [])
            result = exercise(operator_read, [
                (b'AT+COPS?', b'+COPS: 0\r\n'), (b'AT+CREG?', b'+CREG: 2,2\r\n'),
            ])
            self.assertEqual(result['status'], 'succeeded')
            view = admin.get(url).json()
            self.assertEqual(view['operations'][0]['observation']['mode'], 'auto')
            self.assertFalse(view['bcch_manual_available'])
            result = exercise(automatic, [
                (b'AT+COPS=0', b''), (b'AT+COPS?', b'+COPS: 0,0,"Auto",0\r\n'),
                (b'AT+CREG?', b'+CREG: 2,5\r\n'),
            ])
            self.assertEqual(result['status'], 'succeeded')
            self.assertTrue(admin.get(url).json()['bcch_manual_available'])
            self.assert_system_writes(line, 'radio.auto_select', 'radio.auto_select_unknown', 'radio.auto_select')

            self.assertEqual(exercise(bcch_scan, [(b'AT+GTBCCH=?', b'+BCCH: (0,1,2),LOCKED\r\n')])['status'],
                             'failed')
            keepalive(75, 'LOGOUT')
            result = exercise({'target': 'bcch', 'action': 'apply', 'mode': 'auto'}, [
                (b'AT+GTBCCH=0', b'+BCCH: UNLOCK SUCCESS\r\n'), (b'AT+GTBCCH?', b'+BCCH UNLOCKED\r\n'),
            ])
            self.assertEqual(result['status'], 'succeeded')
            keepalive(76, 'LOGIN')
            self.assertEqual(exercise(bcch_scan, [(b'AT+GTBCCH=?', b'+BCCH: (0,1,2),115,113,123,0\r\n')])['status'],
                             'succeeded')
            self.assertEqual(admin.get(url).json()['operations'][0]['observation']['channels'], [0, 113, 115, 123])
            result = exercise(bcch_manual, [
                (b'AT+GTBCCH=0', b''), (b'AT+GTBCCH=1,115', b'+BCCH: LOCK SUCCESS\r\n'),
                (b'AT+GTBCCH?', b'+BCCH: 115,MCC:001,MNC:01,LAC:0004,CELL ID:0010\r\n'),
            ])
            self.assertEqual(result['status'], 'succeeded')
            states = {item['target']: item['observation'] for item in admin.get(url).json()['observed']}
            self.assertEqual(states['bcch'], {'mode': 'manual', 'value': 115})
            self.assertEqual(states['operator']['registration'], 5)

            keepalive(77, 'LOGOUT')
            self.assertFalse(admin.get(url).json()['bcch_manual_available'])
            pending = write(path, {'target': 'bcch', 'action': 'apply', 'mode': 'auto'}, expected=202)
            session, packet = start()
            self.assertEqual(packet.split()[2], b'AT+GTBCCH=0')
            worker.radio.runs[int(session)].deadline -= 40
            self.assertEqual(worker.poll(), [(b'ATSTOP ' + session + b' fixture-sms-key', peer)])
            worker.receive(b'STOP ' + session + b' OK', peer)
            self.assertEqual(admin.get('/api/v1/jobs/' + pending['job_id']).json()['status'], 'unknown')
            self.assertEqual(worker.poll(), [])
            keepalive(78, 'LOGIN')
            self.assertEqual(exercise(bcch_read, [(b'AT+GTBCCH?', b'+BCCH UNLOCKED\r\n')])['status'], 'succeeded')
            interrupted = write(path, bcch_manual, expected=202)
            session, unlock = start()
            self.assertEqual(unlock.split()[2], b'AT+GTBCCH=0')
            keepalive(79, 'LOGOUT')
            self.assertEqual(worker.receive(event(session, 1, b'write:AT+GTBCCH=0\r\nOK'), peer),
                             (b'ATSTOP ' + session + b' fixture-sms-key',))
            worker.receive(b'STOP ' + session + b' OK', peer)
            self.assertEqual(admin.get('/api/v1/jobs/' + interrupted['job_id']).json()['status'], 'unknown')
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_sim_observations SET observed_at=clock_timestamp()-interval '2 minutes' "
                           "WHERE line_id=?", (line,))
            self.assertIsNone(admin.get(url).json()['gateway_report'])

    def test_native_ussd_lease_expiry_allows_a_new_request(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, GHSFVT_SMS_BENCH)
            self.assertTrue(admin.get('/api/v1/lines/' + line).json()['dial_ready'])
            with Connection(self.settings) as db, db.write_transaction():
                observed = network_store.clock(db)
                device_identity.save(db, self.device, observed, {'firmware': 'Unknown-1'})
            self.assertFalse(admin.get('/api/v1/lines/' + line).json()['ussd_ready'])
            with Connection(self.settings) as db, db.write_transaction():
                device_identity.save(db, self.device, network_store.clock(db), {'firmware': 'GHSFVT-1.1-68-2'})
            body = {'line_id': line, 'command': '*123#'}
            ussd = write('ussd', body, expected=202)
            [(packet, address)] = worker.poll()
            self.assertTrue(packet.startswith(b'USSD '))
            self.assertEqual(address, peer)
            with Connection(self.settings) as db:
                db.execute("UPDATE job_attempts SET lease_until=clock_timestamp() WHERE job_id=?", (ussd['job_id'],))
            worker.recover_at = 0
            self.assertEqual(worker.poll(), [])
            self.assertEqual(admin.get('/api/v1/ussd/' + ussd['id']).json()['status'], 'unknown')
            write('ussd', body, expected=202)

    def test_token_menu_requires_the_original_credential_and_the_current_step(self):
        with self.client() as admin, self.client() as app:
            line, peer, worker, write = self.native_bench(admin, None)
            group = write('groups', {'name': 'Client group'}, expected=200)['id']
            with Connection(self.settings) as db, db.write_transaction():
                db.execute('UPDATE devices SET group_id=? WHERE id=?', (group, self.device))
                db.execute('UPDATE sims SET group_id=? WHERE id IN (SELECT sim_id FROM bindings WHERE line_id=?)',
                           (group, line))
            principal = write('integration-principals', {'label':'Menus', 'groups':[group]}, expected=200)['id']

            def credential():
                token = write('integration-principals/'+principal+'/tokens', {
                    'scopes':['ussd.read','ussd.execute','ussd.body.read'], 'duration_seconds':600,
                }, expected=200)
                return {'Authorization':'Bearer '+token['token']}

            owner, other = credential(), credential()

            def send(path, body, status=202, token=owner, key=None):
                response = app.post(path, headers={**token, 'Idempotency-Key':key or uuid4().hex}, json=body)
                self.assertEqual(response.status_code, status, response.text[:160])
                return response.json()

            menu = {'line_id':line, 'command':'*111#', 'interactive':True}
            send('/api/v1/ussd', menu, 409)
            with Connection(self.settings) as db, db.write_transaction():
                db.execute("UPDATE bindings SET observed_state='bound' WHERE line_id=?", (line,))
            # The simulated SIM change needs a current SMS session for the new assignment.
            alive = b'req:72;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;'
            gateway_listener.sms_registration(self.settings, bytes.fromhex('a1'*32), alive, *peer)
            worker.receive(alive, peer)
            start = send('/api/v1/ussd', menu)
            path = '/api/v1/ussd/'+start['id']
            pending = worker.poll()
            with Connection(self.settings) as db:
                state = db.execute("SELECT status,reason FROM jobs WHERE id=?", (start['job_id'],)).fetchone()
            self.assertEqual(len(pending), 1, state)
            [(packet, _)] = pending
            step = int(packet.split()[1])
            worker.receive(f'USSD {step} 1>Balance'.encode(), peer)
            self.assertTrue(app.get(path+'/transcript', headers=owner).json()['can_act'])
            self.assertFalse(app.get(path+'/transcript', headers=other).json()['can_act'])
            answer = {'action':'reply', 'step_id':step, 'command':'1'}
            send(path+'/actions', answer, 403, token=other)
            for _ in range(2):
                self.assertEqual(send(path+'/actions', answer, key='one-reply')['job_id'], start['job_id'])
            [(packet, _)] = worker.poll()
            self.assertEqual(packet.split()[-1], b'1')
            second = int(packet.split()[1])
            worker.receive(f'USSD {second} 0>Back'.encode(), peer)
            send(path+'/actions', {'action':'close','step_id':step}, 409)
            send(path+'/actions', {'action':'close','step_id':second})
            [(packet, _)] = worker.poll()
            self.assertTrue(packet.startswith(b'USSDEXIT '))
            worker.receive(b'USSDEXIT '+packet.split()[1], peer)
            self.assertEqual(app.get(path, headers=owner).json()['status'], 'closed')

    def test_native_ussd_menu_records_each_command_response_and_close(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, None)
            device = admin.get('/api/v1/devices/' + self.device).json()
            self.assertEqual(device['profile_id'], GHSFVT_DIAL_BENCH)
            self.assertTrue(admin.get('/api/v1/lines/' + line).json()['ussd_menu_supported'])
            body = {'line_id': line, 'command': '*111#'}
            write('ussd', {**body, 'command': '1"2'}, expected=422)
            initial = write('ussd', body, expected=202)
            path = 'ussd/' + initial['id']

            def poll(verb, command=None):
                [(packet, address)] = worker.poll()
                fields = packet.split()
                self.assertEqual((fields[0], fields[2], address), (verb, b'fixture-sms-key', peer))
                self.assertEqual(fields[3:], [command] if command else [])
                return int(fields[1])

            first = poll(b'USSD', b'*111#')
            menu = 'МТС Сервис\n1>Счет\n2>Тарифы'
            worker.receive(f'USSD {first} {menu}'.encode(), peer)
            transcript = admin.get('/api/v1/' + path + '/transcript').json()
            self.assertTrue(transcript['can_act'])
            self.assertTrue(0 < transcript['reply_seconds'] <= 45)
            self.assertEqual(transcript['steps'][0]['response'], menu)
            write('ussd', body, expected=409)
            action = {'action': 'reply', 'step_id': first, 'command': '1'}
            write(path + '/actions', action, expected=202, idem='menu-reply')
            write(path + '/actions', action, expected=202, idem='menu-reply')
            second = poll(b'USSD', b'1')
            self.assertNotEqual(first, second)
            self.assertEqual(worker.poll(), [])
            worker.receive(f'USSD {first} Delayed reply'.encode(), peer)
            worker.receive(f'USSD {second} Balance:61,10r'.encode(), (peer[0], peer[1] + 1))
            self.assertEqual(admin.get('/api/v1/' + path).json()['status'], 'waiting')
            submenu = 'Balance:61,10r\n0>Назад'
            worker.receive(f'USSD {second} {submenu}'.encode(), peer)
            self.assertTrue(admin.get('/api/v1/' + path + '/transcript').json()['can_act'])
            write(path + '/actions', {'action': 'close', 'step_id': first}, expected=409)
            write(path + '/actions', {'action': 'close', 'step_id': second}, expected=202)
            close = poll(b'USSDEXIT')
            worker.receive(f'USSDEXIT {close}'.encode(), peer)
            view = admin.get('/api/v1/' + path + '/transcript').json()
            self.assertFalse(view['can_act'])
            self.assertEqual(view['request']['status'], 'closed')
            self.assertEqual([(step['command'], step['operation'], step['response']) for step in view['steps']],
                             [('*111#', 'request', menu), ('1', 'request', submenu), (None, 'close', None)])
            self.assertTrue(all(step['sent_at'] and step['replied_at'] for step in view['steps']))
            self.assertEqual(view['steps'][-1]['reply_kind'], 'USSDEXIT')

            later = write('ussd', body, expected=202)
            req = poll(b'USSD', b'*111#')
            worker.receive(f'USSD {req} {menu}'.encode(), peer)
            with Connection(self.settings) as db:
                db.execute('UPDATE sms_lab_runs SET deadline=clock_timestamp() WHERE job_id=?', (later['job_id'],))
            self.assertEqual(worker.poll(), [])
            done = admin.get('/api/v1/ussd/' + later['id'] + '/transcript').json()
            self.assertEqual((done['request']['status'], done['steps'][0]['response']), ('responded', menu))
            self.assertFalse(done['can_act'])
            self.assertIsNone(done['reply_seconds'])

    def test_m26_ussd_detects_menu_then_finishes_on_plain_reply(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, None, firmware='GHSFVT-1.1-68-9')
            # Keep the independent four-second registration timer out of the USSD transcript.
            worker.check_at = float('inf')
            body = {'line_id': line, 'command': '*100#'}
            path = 'ussd/' + write('ussd', body, expected=202)['id']

            def receive(command, text):
                [(packet, address)] = worker.poll()
                verb, step, key, value = packet.split()
                self.assertEqual((verb, value, address), (b'USSD', command, peer))
                self.assertEqual(worker.receive(b'USSD ' + step + b' ' + text.encode(), peer), ())
                self.assertEqual(worker.poll(), [])
                return int(step)

            first = receive(b'*100#', '1. Balance\n2. Tariff')
            view = admin.get('/api/v1/' + path + '/transcript').json()
            self.assertTrue(view['can_act'])
            write(path + '/actions', {'action': 'reply', 'step_id': first, 'command': '1'}, expected=202)
            final = 'Баланс: 1.25 руб.\nДо 01.05.2027 12:30'
            second = receive(b'1', final)
            view = admin.get('/api/v1/' + path + '/transcript').json()
            self.assertEqual(view['request']['status'], 'responded')
            self.assertEqual(view['request']['response'], final)
            self.assertFalse(view['can_act'])
            write(path + '/actions', {'action': 'reply', 'step_id': second, 'command': '2'}, expected=409)

            # The same code can return a final result on the first step.
            next_id = write('ussd', body, expected=202)['id']
            receive(b'*100#', final)
            self.assertEqual(admin.get('/api/v1/ussd/' + next_id).json()['status'], 'responded')

    def test_ussd_explicit_api_overrides_still_apply(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, None)
            body = {'line_id': line, 'command': '*111#'}
            for override, text in [(False, '1>Balance\n2>Tariff'), (True, 'Custom prompt')]:
                result = write('ussd', {**body, 'interactive': override}, expected=202)
                [(packet, _)] = worker.poll()
                worker.receive(b'USSD ' + packet.split()[1] + b' ' + text.encode(), peer)
                view = admin.get('/api/v1/ussd/' + result['id'] + '/transcript').json()
                self.assertEqual(view['can_act'], override)

    def test_native_balance_uses_a_correlated_ussd_reply_and_keeps_unknown_roaming_deferred(self):
        with self.client() as admin:
            line, peer, worker, write = self.native_bench(admin, None)
            sim = admin.get('/api/v1/sims').json()['items'][0]['id']
            write(f'sims/{sim}/network-config', {'evidence': {'mnc_length': 2, 'source': 'SIM fixture'}},
                  expected=200)
            write('balance-profiles', {'code': 'fixture-native-balance', 'expected_revision': 0, 'spec': {
                'plmn': '25001', 'method': 'ussd', 'command': '#100#', 'separator': ',',
                'wallets': [{'kind': 'main', 'label': 'Balance', 'symbol': 'r', 'unit': 'RUB'}],
                'response_seconds': 60, 'ttl_seconds': 86400, 'provenance': 'Fixture balance response',
            }}, expected=200)
            path = f'sims/{sim}/balance-queries'
            query = {'method': 'ussd'}
            self.assertEqual(write(path, query, expected=200)['status'], 'deferred')
            self.assertEqual(worker.poll(), [])

            with Connection(self.settings) as db, db.write_transaction():
                db.execute("UPDATE bindings SET observed_state='bound' WHERE line_id=?", (line,))
            worker.receive(b'req:72;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;', peer)
            with Connection(self.settings) as db, db.write_transaction():
                context = network_store.line_context(db, line)
                epoch = db.execute('SELECT epoch FROM sms_lab_sessions WHERE line_id=? AND retired_at IS NULL',
                                   (line,)).fetchone()['epoch']
                for payload in ('+COPS: 0,2,"25001",7', '+CREG: 1,1'):
                    observation = modem_observation(payload, EC25, 'query')
                    network_store.record(db, context, epoch, observation, seconds=60)
            queued = write(path, query, expected=200)
            self.assertEqual(queued['status'], 'queued', queued)
            [(packet, address)] = worker.poll()
            self.assertEqual(address, peer)
            verb, native_id, key, command = packet.split()
            self.assertEqual((verb, command), (b'USSD', b'#100#'))
            worker.receive(b'USSD ' + native_id + b' Balance:61,10r', peer)
            result = admin.get(f'/api/v1/sims/{sim}/balances').json()['current']
            self.assertEqual(result['wallets'], [{'kind': 'main', 'amount': '61.10', 'unit': 'RUB'}])
            self.assertEqual(result['request_id'], queued['id'])

    def test_incoming_events_allow_a_new_port_without_moving_the_command_endpoint(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', 'fixture-sms-key')
            key = bytes.fromhex('a1' * 32)

            def receive(packet, source='127.0.0.1', port=1679):
                return gateway_listener.sms_registration(self.settings, key, packet, source, port)

            text = 'Сообщение; поле\n你好! مرحبا! ' * 7
            original = (b'RECEIVE:-5;id:fixture-line;password:fixture-sms-key;srcnum:MTS Info;'
                        b'smscnum:+12025550100;senttime:26-12-01-08-14-44;msg:' + text.encode())
            self.assertIsNone(receive(original, source='127.0.0.2'))
            self.assertIsNone(receive(original.replace(b'fixture-sms-key', b'wrong-key')))
            self.assertEqual(receive(original), b'RECEIVE -5 OK')
            self.assertTrue(receive(b'req:20;id:fixture-line;pass:fixture-sms-key;', port=1678))
            self.assertEqual(receive(original), b'RECEIVE -5 OK')
            inbox = admin.get('/api/v1/messages?direction=incoming').json()['items']
            self.assertEqual(len(inbox), 1)
            self.assertEqual((inbox[0]['sender'], inbox[0]['text'], inbox[0]['smsc'], inbox[0]['sender_timestamp']),
                             ('MTS Info', text, '+12025550100', '26-12-01-08-14-44'))

            notification = b'USSN:-5;id:fixture-line;password:fixture-sms-key;msg:Network notice'
            for _ in range(2):
                self.assertEqual(receive(notification), b'USSN -5 OK')
            requests = admin.get('/api/v1/ussd').json()['items']
            self.assertEqual([(item['status'], item['response']) for item in requests], [('notification', 'Network notice')])
            with Connection(self.settings) as db:
                self.assertEqual(db.execute("SELECT peer_port FROM gateway_credentials WHERE protocol='sms'").fetchone()['peer_port'],
                                 1678)

    def test_inbox_preserves_each_gateway_report_including_repeated_parts(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', 'fixture-sms-key')
            key = bytes.fromhex('a1' * 32)
            tail = 'ation using the link in the message'
            complete = 'x' * 153 + tail
            part = ' [SMS1 missed] ' + tail
            texts = [complete, part, part, complete, complete[:153] + ' [SMS2 missed] ']
            for seq, text in enumerate(texts, 30):
                packet = (f'RECEIVE:{seq};id:fixture-line;password:fixture-sms-key;'
                          f'srcnum:MTS;msg:{text}').encode()
                self.assertEqual(gateway_listener.sms_registration(self.settings, key, packet, '127.0.0.1', 1679),
                                 f'RECEIVE {seq} OK'.encode())
            inbox = admin.get('/api/v1/messages?direction=incoming').json()['items']
            self.assertCountEqual([row['text'] for row in inbox], texts)
            self.assertEqual(len({row['id'] for row in inbox}), len(texts))

    def test_repeated_segments_preserve_the_same_sim_sender_and_timestamp(self):
        with self.client() as admin:
            _, peer, _, _ = self.native_bench(admin, GHSFVT_DIAL_BENCH)
            key = bytes.fromhex('a1' * 32)
            tail = 'Часть сообщения; msg:текст\nбез изменений '
            texts = ['Я' * 67 + tail, '[SMS1 missed] ' + tail, '[SMS1 missed] ' + tail]
            for seq, text in enumerate(texts, 10):
                packet = (f'RECEIVE:{seq};id:fixture-line;password:fixture-sms-key;srcnum:Example;'
                          f'smscnum:+12025550100;senttime:26-12-01-08-14-44;msg:{text}').encode()
                self.assertEqual(gateway_listener.sms_registration(self.settings, key, packet, *peer),
                                 f'RECEIVE {seq} OK'.encode())
            with Connection(self.settings) as db:
                rows = list(db.execute("SELECT text,sender,smsc,sender_timestamp,sim_id FROM messages "
                                       "WHERE direction='incoming' ORDER BY _row_order"))
            self.assertEqual([row['text'] for row in rows], texts)
            self.assertIsNotNone(rows[0]['sim_id'])
            self.assertEqual({(row['sender'], row['smsc'], row['sender_timestamp'], row['sim_id']) for row in rows},
                             {('Example', '+12025550100', '26-12-01-08-14-44', rows[0]['sim_id'])})

    def exercise_gateway_communications(self, *, bench):
        with self.client() as admin:
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', 'fixture-sms-key')
            model, firmware = ('GoIP-1 with G610', 'GHSFVT-1.1-68-2') if bench else ('Fixture', 'Fixture firmware')
            profile_id = GHSFVT_SMS_BENCH
            if not bench:
                profile = admin.post('/api/v1/device-profiles', json={
                    'code': 'native-sms-utf8', 'revision': 1, 'device_kind': 'gateway',
                    'model': model, 'firmware': firmware, 'evidence_kind': 'hardware',
                    'evidence_ref': 'Synthetic bench profile for the test only', 'capabilities': ['sms.send', 'ussd.start'],
                }, headers={**headers, 'Idempotency-Key': 'native-profile'})
                self.assertEqual(profile.status_code, 200, profile.text)
                profile_id = profile.json()['id']
            profile = admin.patch('/api/v1/devices/' + self.device, json={
                'model': model, 'firmware': firmware, 'profile_id': profile_id,
            }, headers={**headers, 'Idempotency-Key': 'assign-native-profile'})
            self.assertEqual(profile.status_code, 200, profile.text)
            with Connection(self.settings) as db:
                line = db.execute('SELECT id FROM lines WHERE device_id=?', (self.device,)).fetchone()['id']

            def submit(path, body):
                response = admin.post('/api/v1/' + path, json={'line_id': line, **body},
                                      headers={**headers, 'Idempotency-Key': uuid4().hex})
                self.assertEqual(response.status_code, 202, response.text)
                return response.json()['id']

            def unavailable(reason):
                result = admin.post('/api/v1/ussd', json={'line_id': line, 'command': '*123#'},
                                    headers={**headers, 'Idempotency-Key': uuid4().hex})
                self.assertEqual(result.status_code, 409, result.text)
                self.assertIn(reason, result.text)

            unavailable('confirmed')
            sim = admin.post('/api/v1/sims', json={'label': 'Bench card', 'imsi': '250010123456789'},
                             headers={**headers, 'Idempotency-Key': uuid4().hex}).json()['id']
            prior_report = (b'req:1;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;'
                            b'imei:490154203237518;')
            self.assertIsNotNone(gateway_listener.sms_registration(
                self.settings, bytes.fromhex('a1' * 32), prior_report, '127.0.0.1', 17000,
            ))
            reported = admin.get('/api/v1/lines/' + line).json()
            self.assertEqual((reported['reported_imei'], reported['imei_report_source']), ('490154203237518', 'sms'))
            assignment = admin.post('/api/v1/bindings', json={'sim_id': sim, 'line_id': line},
                                    headers={**headers, 'Idempotency-Key': uuid4().hex}).json()['id']
            unavailable('confirmed')

            def registered():
                card = admin.get('/api/v1/sims/' + sim).json()
                self.assertEqual((card['imsi'], card['iccid'], card['phone']),
                                 ('250010123456789', '8912345678901234567', '+12025550101'))
                self.assertEqual((card['home_country'], card['home_operator'], card['serving_operator']),
                                 ('Russia', 'MTS', 'Fixture serving network'))
                self.assertEqual((card['line_id'], card['binding_state']), (line, 'bound'))
                binding = admin.get('/api/v1/bindings/' + assignment).json()
                self.assertEqual((binding['observed_state'], binding['registration_state']), ('bound', 'registered'))
                self.assertTrue(admin.get('/api/v1/lines/' + line).json()['ussd_ready'])
                return submit('ussd', {'command': '*123#'})

            unsupported = admin.post('/api/v1/messages', json={'line_id': line, 'recipient': '+12025550100', 'text': '🙂'},
                                     headers={**headers, 'Idempotency-Key': 'unsupported-glyph'})
            self.assertEqual(unsupported.status_code, 422, unsupported.text)
            sms_id = submit('messages', {'recipient': '+12025550100', 'text': 'Synthetic message'})
            ussd_id, long_id = asyncio.run(self.exchange_native_messages(unavailable, registered, submit, bench=bench))
            inbox = admin.get('/api/v1/messages?direction=incoming').json()['items']
            self.assertEqual([(item['sender'], item['text']) for item in inbox], [('SUPPORT', 'Synthetic inbound')])
            submitted = admin.get('/api/v1/messages/' + sms_id).json()
            self.assertEqual((submitted['status'], submitted['delivery_state']),
                             ('submitted', 'failed' if bench else 'unknown'))
            if bench:
                long_message = admin.get('/api/v1/messages/' + long_id).json()
                self.assertEqual((long_message['status'], long_message['delivery_state']), ('submitted', 'unknown'))
            transcript = admin.get(f'/api/v1/ussd/{ussd_id}/transcript').json()
            self.assertEqual(transcript['job']['status'], 'succeeded')
            self.assertEqual(transcript['request']['response'], 'Synthetic USSD reply')
            with Connection(self.settings) as db:
                db.execute("UPDATE bindings SET created_at=(clock_timestamp()-interval '2 minutes')::text WHERE id=?",
                           (assignment,))
                db.execute("UPDATE gateway_sim_observations SET observed_at=observed_at-interval '61 seconds'")
            unavailable('confirmed')
            binding = admin.get('/api/v1/bindings/' + assignment).json()
            self.assertEqual(binding['binding_state'], 'observation_stale')
            self.assertFalse(admin.get('/api/v1/lines/' + line).json()['ussd_ready'])

    def test_manage_release_requested_without_adapter_dispatch(self):
        with self.client() as admin:
            headers = self.login(admin)
            line = admin.get('/api/v1/lines').json()['items'][0]['id']

            def write(path, body, expected=200, idem=None):
                result = admin.post('/api/v1/' + path, json=body,
                                    headers={**headers,'Idempotency-Key':idem or uuid4().hex})
                self.assertEqual(result.status_code, expected, result.text)
                return result.json()

            first = write('sims', {'label':'First fixture'})['id']
            second = write('sims', {'label':'Second fixture'})['id']

            def check_choices(line_available, *available_sims):
                lines = admin.get('/api/v1/lines').json()['items']
                self.assertIs(next(item['assignment_available'] for item in lines if item['id'] == line), line_available)
                cards = admin.get('/api/v1/sims').json()['items']
                self.assertEqual({card['id'] for card in cards if card['id'] in (first, second)
                                  and card['assignment_available']}, set(available_sims))

            check_choices(True, first, second)
            original = write('bindings', {'sim_id':first,'line_id':line}, 202)
            check_choices(False, second)
            path = 'bindings/' + original['id']
            release = write(path + '/actions', {'action':'release','expected_generation':1}, 202)
            check_choices(False, second)
            invalid = write('bindings', {'sim_id':second,'line_id':line}, 409)
            self.assertIn('already has an assignment', invalid['error'])
            self.assertTrue(admin.get('/api/v1/' + path).json()['can_manage_assignment'])
            write(path + '/actions', {'action':'discard','expected_generation':1}, 409)
            retry = write(path + '/actions', {'action':'retry','expected_generation':2}, 202)
            replacement = write(path + '/actions', {
                'action':'replace','expected_generation':3,'sim_id':second,'line_id':line,
            }, 202, 'replace-fixture')
            check_choices(False, first)
            self.assertEqual(write(path + '/actions', {
                'action':'replace','expected_generation':3,'sim_id':second,'line_id':line,
            }, 202, 'replace-fixture'), replacement)
            for old in (original, release, retry):
                self.assertEqual(admin.get('/api/v1/jobs/' + old['job_id']).json()['status'], 'cancelled')
            with Connection(self.settings) as db:
                db.execute("UPDATE bindings SET observed_state='bound' WHERE id=?", (replacement['id'],))
            replace_path = 'bindings/' + replacement['id']
            write(replace_path + '/actions', {'action':'discard','expected_generation':1}, 409)
            with Connection(self.settings) as db:
                db.execute("UPDATE bindings SET observed_state='unknown' WHERE id=?", (replacement['id'],))
            write(replace_path + '/actions', {'action':'discard','expected_generation':1})
            self.assertEqual(admin.get('/api/v1/bindings?active=1').json()['total'], 0)
            check_choices(True, first, second)
            items = admin.get('/api/v1/bindings').json()['items']
            self.assertEqual({item['desired_state'] for item in items}, {'released'})
            write('bindings', {'sim_id':first,'line_id':line}, 202)

    async def exchange_native_messages(self, unavailable, registered, submit, *, bench):
        loop = asyncio.get_running_loop()
        key = bytes.fromhex('a1' * 32)
        udp = gateway_listener.SmsDatagrams(self.settings, key, DeviceNetworks('127.0.0.0/8'))
        transport, _ = await loop.create_datagram_endpoint(lambda: udp, local_addr=('127.0.0.1', 0))
        worker = asyncio.create_task(udp.run())
        dispatcher = asyncio.create_task(udp.live.run(transport.sendto))
        sender = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        sender.bind(('127.0.0.1', 0))
        sender.setblocking(False)
        server = transport.get_extra_info('sockname')

        async def send(packet):
            await loop.sock_sendto(sender, packet, server)

        async def read():
            packet, _ = await asyncio.wait_for(loop.sock_recvfrom(sender, 512), 5)
            return packet

        try:
            heartbeat = (b'id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;'
                         b'iccid:8912345678901234567;num:+12025550101;pro:Fixture serving network;')
            await send(b'req:1;' + heartbeat + b'gsm_status:LOGOUT;')
            self.assertEqual(await read(), b'reg:1;status:200;v:0.18;')
            unavailable('cellular registration')
            await send(b'req:2;' + heartbeat + b'gsm_status:LOGIN;')
            reply = await read()
            msg = reply if reply.startswith(b'MSG ') else None
            self.assertEqual(await read() if msg else reply, b'reg:2;status:200;v:0.18;')
            ussd_id = registered()
            msg = msg or await read()
            self.assertTrue(msg.startswith(b'MSG '), msg)
            sms_id = msg.split()[1]
            await send(b'PASSWORD '+sms_id+b'\n')
            self.assertEqual(await read(), b'PASSWORD '+sms_id+b' fixture-sms-key\n')
            await send(b'SEND '+sms_id)
            self.assertEqual(await read(), b'SEND '+sms_id+b' 1 +12025550100\n')
            await send(b'WAIT '+sms_id+b' 1 \n')
            await send(b'OK '+sms_id+b' 1 45 \n')
            self.assertEqual(await read(), b'DONE '+sms_id+b'\n')
            ussd = await read()
            self.assertTrue(ussd.startswith(b'USSD ') and ussd.endswith(b'*123#'), ussd)
            if bench:
                with Connection(self.settings) as db:
                    windows = db.execute('SELECT kind,EXTRACT(EPOCH FROM (deadline-clock_timestamp())) AS seconds '
                                         'FROM sms_lab_runs ORDER BY kind').fetchall()
                self.assertGreater(windows[0]['seconds'], 70)
                self.assertGreater(windows[1]['seconds'], 45)
            await send(b'USSD '+ussd.split()[1]+b' Synthetic USSD reply')
            incoming = (b'RECEIVE:44;id:fixture-line;password:fixture-sms-key;'
                        b'srcnum:SUPPORT;msg:Synthetic inbound')
            for _ in range(2):
                await send(incoming)
                self.assertEqual(await read(), b'RECEIVE 44 OK')
            long_id = None
            if bench:
                delivery = b';id:fixture-line;password:fixture-sms-key;sms_no:'
                await send(b'DELIVER:9'+delivery+b'45;state:0;num:+12025550100')
                self.assertEqual(await read(), b'DELIVER 9 OK')
                with Connection(self.settings) as db:
                    summary = db.execute("SELECT delivery_state FROM messages WHERE direction='outgoing'").fetchone()
                self.assertEqual(summary['delivery_state'], 'gateway_reported')
                await send(b'DELIVER:11'+delivery+b'45;state:64;num:+12025550100')
                self.assertEqual(await read(), b'DELIVER 11 OK')
                text = 'Составное сообщение. 你好! مرحبا! ' * 8
                long_id = submit('messages', {'recipient': '+12025550101', 'text': text})
                msg = await read()
                kind, request_id, width, body = msg.split(b' ', 3)
                self.assertEqual((kind, int(width), body), (b'MSG', len(text.encode()), text.encode()+b'\n'))
                await send(b'SEND '+request_id)
                self.assertEqual(await read(), b'SEND '+request_id+b' 1 +12025550101\n')
                await send(b'OK '+request_id+b' 1 46')
                self.assertEqual(await read(), b'DONE '+request_id+b'\n')
                await send(b'DELIVER:10'+delivery+b'46;state:0;num:+12025550101')
                self.assertEqual(await read(), b'DELIVER 10 OK')
            return ussd_id, long_id
        finally:
            sender.close()
            worker.cancel()
            dispatcher.cancel()
            await asyncio.gather(worker, dispatcher, return_exceptions=True)
            transport.close()

    def test_dynamic_source_accepts_reconnection(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', 'fixture-sms-key', source=None)
            self.configure(admin, headers, 'radmin', 'fixture-radmin-key', source='')
            asyncio.run(self.exercise_sockets())
            asyncio.run(self.exercise_sockets(sms_source='127.0.0.3', radmin_source='127.0.0.1'))
            items = admin.get(self.path).json()['items']
            self.assertTrue(all(item['source_ip'] is None and item['last_seen'] for item in items))
            second = admin.post('/api/v1/devices', headers={**headers, 'Idempotency-Key': 'second-fixture'},
                                json={'name': 'Second gateway', 'kind': 'gateway', 'capacity': 1}).json()['id']
            conflict = admin.post(f'/api/v1/devices/{second}/registration',
                                  headers={**headers, 'Idempotency-Key': 'duplicate-sms'},
                                  json={'protocol': 'sms', 'line': 1, 'wire_id': 'fixture-line',
                                        'source_ip': '127.0.0.3', 'secret': 'another-secret'})
            self.assertEqual(conflict.status_code, 409)

    async def exercise_sockets(self, *, sms_source='127.0.0.1', radmin_source='127.0.0.3'):
        loop = asyncio.get_running_loop()
        key = bytes.fromhex('a1' * 32)
        allowed = DeviceNetworks('127.0.0.1/32,127.0.0.3/32')
        udp = gateway_listener.SmsDatagrams(self.settings, key, allowed)
        transport, _ = await loop.create_datagram_endpoint(lambda: udp, local_addr=('127.0.0.1', 0))
        worker = asyncio.create_task(udp.run())
        peer = transport.get_extra_info('sockname')
        sender = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        sender.bind((sms_source, 0))
        sender.setblocking(False)
        try:
            await loop.sock_sendto(sender, b'req:7;id:fixture-line;pass:wrong;', peer)
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(loop.sock_recvfrom(sender, 128), 0.3)
            await loop.sock_sendto(sender, b'req:8;id:fixture-line;pass:fixture-sms-key;', peer)
            packet, _ = await asyncio.wait_for(loop.sock_recvfrom(sender, 128), 4)
            self.assertEqual(packet, b'reg:8;status:200;v:0.18;')
        finally:
            sender.close()
            worker.cancel()
            await asyncio.gather(worker, return_exceptions=True)
            transport.close()

        tcp = gateway_listener.RadminConnections(self.settings, key, allowed)
        async with await asyncio.start_server(tcp.handle, '127.0.0.1', 0) as server:
            address = server.sockets[0].getsockname()
            reader, writer = await asyncio.open_connection(*address, local_addr=(radmin_source, 0))
            writer.write(RC4(b'wrong').update(b'RADMIN: fixture-gateway\n'))
            await writer.drain()
            writer.write_eof()
            self.assertEqual(await asyncio.wait_for(reader.read(1), 4), b'')
            writer.close()
            await writer.wait_closed()
            self.assertEqual(tcp.active, {})

            reader, writer = await asyncio.open_connection(*address, local_addr=(radmin_source, 0))
            encrypted = RC4(b'fixture-radmin-key').update(b'RADMIN: fixture-gateway\n')
            try:
                writer.write(encrypted[:4])
                await writer.drain()
                await asyncio.sleep(0.02)
                writer.write(encrypted[4:])
                await writer.drain()
                async with asyncio.timeout(4):
                    while self.device not in tcp.active:
                        await asyncio.sleep(0.01)
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(reader.read(1), 0.1)
            finally:
                writer.close()
                await writer.wait_closed()


class M26ProfileUpgradeTests(PostgresCase):
    def test_upgrade_124_keeps_modem_session_and_starts_without_gateway_traffic(self):
        migrate(self.settings, target=124)
        actor = self.seed_user()
        with Connection(self.settings) as db:
            dispatch(db, {'id': actor, 'role': 'admin', 'username': 'admin'}, 'POST', '/api/v1/devices',
                     {'name': 'Legacy gateway', 'kind': 'gateway', 'capacity': 1}, idem='pre-upgrade')
            db.execute("INSERT INTO sms_lab_sessions(line_id,peer,credential_version,profile_name,identity_stamp,observation) "
                       "SELECT id,'peer',1,'profile','stamp','{}' FROM lines")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT peer,gateway_at,gateway_at_until FROM sms_lab_sessions').fetchone(),
                             dict(peer='peer', gateway_at=[], gateway_at_until=None))

    def test_upgrade_123_keeps_read_markers_and_active_lease(self):
        migrate(self.settings, target=123)
        actor = self.seed_user()
        with Connection(self.settings) as db:
            dispatch(db, {'id': actor, 'role': 'admin', 'username': 'admin'}, 'POST', '/api/v1/devices',
                     {'name': 'Legacy gateway', 'kind': 'gateway', 'capacity': 1}, idem='pre-upgrade')
            db.execute("INSERT INTO line_registration_checks(line_id,epoch,profile_id,session_id,lease_until,reads) "
                       "SELECT id,1,'profile',2,now()+interval '60 seconds',jsonb_build_object('fplmn','done') FROM lines")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT r.reads,o.phase FROM line_registration_checks r '
                                        'JOIN gateway_radio_owners o USING(line_id)').fetchone(),
                             dict(reads={'fplmn': 'done'}, phase='registration'))

    def test_upgrade_122_keeps_operator_and_starts_without_file_or_pdp_reads(self):
        migrate(self.settings, target=122)
        actor = self.seed_user()
        with Connection(self.settings) as db:
            dispatch(db, {'id': actor, 'role': 'admin', 'username': 'admin'}, 'POST', '/api/v1/devices',
                     {'name': 'Legacy gateway', 'kind': 'gateway', 'capacity': 1}, idem='pre-upgrade')
            db.execute("INSERT INTO gateway_sim_observations(line_id,generation,sequence,registration,serving_operator) "
                       "SELECT id,'old',1,'registered','Example' FROM lines")
            db.execute("INSERT INTO line_registration_checks(line_id,epoch,profile_id,session_id) "
                       "SELECT id,1,'profile',2 FROM lines")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT last_operator,operator_seen_at=observed_at AS same_time '
                                        'FROM gateway_sim_observations').fetchone(),
                             dict(last_operator='Example', same_time=True))
            self.assertEqual(db.execute('SELECT reads FROM line_registration_checks').fetchone()['reads'], {})
            from goipcontrol import sms_profiles
            models = db.execute("SELECT id FROM device_profiles WHERE id=ANY(?) AND jsonb_exists(capabilities,'radio.control')",
                                (list(sms_profiles.DETECTED_IDS),)).fetchall()
            self.assertEqual({row['id'] for row in models}, set(sms_profiles.DETECTED_IDS))
            self.assertTrue(set(sms_profiles.MODELS).issubset(sms_profiles.PDP_DEFAULT_ON))


    def test_upgrade_116_preserves_operator_cleanup_without_inventing_toolkit_state(self):
        migrate(self.settings, target=116)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gw','gw','gateway',1,now()::text)")
            db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,source_ip,generation,nonce,"
                       "ciphertext,operator_format_generation) VALUES('gw','sms',1,'gw','127.0.0.1','old',"
                       "repeat('1',12)::bytea,'placeholder','old')")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT operator_format_generation,operator_restore_format,toolkit_restore '
                                       'FROM gateway_credentials').fetchone(),
                             dict(operator_format_generation='old', operator_restore_format=None, toolkit_restore=None))
            db.execute("UPDATE gateway_credentials SET toolkit_restore='{}',operator_restore_format=1")
            db.execute("UPDATE gateway_credentials SET generation='new'")
            self.assertIsNone(db.execute('SELECT 1 FROM gateway_credentials WHERE toolkit_restore IS NOT NULL '
                                         'OR operator_restore_format IS NOT NULL OR operator_format_generation IS NOT NULL').fetchone())

    def test_upgrade_86_preserves_module_without_assuming_logout(self):
        migrate(self.settings, target=86)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gw','gw','gateway',1,now()::text)")
            db.execute(
                'INSERT INTO remote_sim_credentials(device_id,ordinal,role,base_id,wire_id,source_ip,transport,'
                'data_format,generation,nonce,ciphertext,module_busy) '
                "VALUES('gw',1,2,90001,9000101,'127.0.0.1','tcp','long','module',repeat('1',12)::bytea,'placeholder',true)"
            )
        migrate(self.settings)
        with Connection(self.settings) as db:
            row = db.execute('SELECT module_busy,module_logout_at FROM remote_sim_credentials').fetchone()
            self.assertEqual(row, dict(module_busy=True, module_logout_at=None))

    def test_pdp_upgrade_83_does_not_retry_historical_rejections(self):
        migrate(self.settings, target=83)
        actor = self.seed_user()
        with Connection(self.settings) as db:
            dispatch(db, {'id': actor, 'role': 'admin', 'username': 'admin'}, 'POST', '/api/v1/devices',
                     {'name': 'Legacy gateway', 'kind': 'gateway', 'capacity': 1}, idem='pre-upgrade')
            line = db.execute('SELECT id FROM lines').fetchone()['id']
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('sim','sample',clock_timestamp()::text)")
            db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES('b','sim',?,clock_timestamp()::text)",
                       (line,))
            db.execute("INSERT INTO line_pdp_defaults(line_id,binding_id,binding_generation,enabled,roaming,reason) "
                       "VALUES(?,'b',1,true,true,'+CME ERROR 148')", (line,))
        migrate(self.settings)
        with Connection(self.settings) as db:
            row = db.execute('SELECT roaming,recovery_apn,attached_since,recovery_used,wait_for_attach_since FROM line_pdp_defaults').fetchone()
            self.assertEqual(row, dict(roaming=True, recovery_apn=None, attached_since=None, recovery_used=False, wait_for_attach_since=None))

    def test_pdp_upgrade_64_starts_without_stale_addresses(self):
        migrate(self.settings, target=64)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT * FROM line_pdp_status').fetchone())

    def test_pdp_upgrade_62_keeps_latest_manual_switch_off(self):
        migrate(self.settings, target=62)
        actor = self.seed_user()
        with Connection(self.settings) as db:
            device = dispatch(db, {'id': actor, 'role': 'admin', 'username': 'admin'}, 'POST', '/api/v1/devices',
                              {'name': 'Legacy gateway', 'kind': 'gateway', 'capacity': 1}, idem='pre-upgrade')
            line = db.execute('SELECT id FROM lines WHERE device_id=?', (device['id'],)).fetchone()['id']
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('sim','sample',clock_timestamp()::text)")
            db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES('b','sim',?,clock_timestamp()::text)",
                       (line,))
            for index, mode in enumerate(('activate', 'deactivate', 'read')):
                db.execute("INSERT INTO jobs(id,kind,target_id,status,reason,payload,actor_id,created_at) "
                           "VALUES(?,'radio.control',?,'succeeded','',?,?,clock_timestamp()::text)",
                           (str(index), line, '{"target":"pdp","cid":1,"mode":"' + mode + '"}', actor))
                db.execute("INSERT INTO job_plans(job_id,device_id,profile_id,line_id,binding_id,binding_generation) "
                           "VALUES(?,?,?,?,'b',1)", (str(index), device['id'], GHSFVT_M26_BENCH, line))
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT enabled,roaming,lease_until FROM line_pdp_defaults').fetchone(),
                             {'enabled': False, 'roaming': False, 'lease_until': None})

    def test_upgrade_61_preserves_existing_sms_without_queue_errors(self):
        migrate(self.settings, target=61)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO messages(id,direction,status,text,created_at) "
                       "VALUES('existing','incoming','received','sample',clock_timestamp()::text)")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT text,forward_failed FROM messages WHERE id='existing'").fetchone(),
                             {'text': 'sample', 'forward_failed': False})

    def test_upgrade_60_preserves_existing_gateway_reports_without_inventing_roaming(self):
        migrate(self.settings, target=60)
        actor = self.seed_user()
        with Connection(self.settings) as db:
            device = dispatch(db, {'id': actor, 'role': 'admin', 'username': 'admin'}, 'POST', '/api/v1/devices',
                              {'name': 'Legacy gateway', 'kind': 'gateway', 'capacity': 1}, idem='pre-upgrade')
            db.execute("INSERT INTO gateway_sim_observations(line_id,generation,sequence,registration) "
                       "SELECT id,'old',1,'registered' FROM lines WHERE device_id=?", (device['id'],))
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT registration,registration_since FROM gateway_sim_observations').fetchone(),
                             {'registration': 'registered', 'registration_since': None})
            self.assertIsNone(db.execute('SELECT 1 FROM line_registration_checks').fetchone())

    def test_upgrade_53_scopes_radio_and_toolkit_capabilities_to_each_profile(self):
        migrate(self.settings, target=53)

        def capabilities():
            with Connection(self.settings) as db:
                return {row['id']: row['capabilities'] for row in db.execute('SELECT id,capabilities FROM device_profiles')}

        expected = capabilities()
        self.assertNotIn('radio.control', expected[GHSFVT_M26_BENCH])
        expected[GHSFVT_M26_BENCH].extend(['radio.control', 'toolkit.session'])
        migrate(self.settings, target=58)
        self.assertEqual(capabilities(), expected)
        for profile in (GHSFVT_SMS_BENCH, GHSFVT_DIAL_BENCH):
            expected[profile].append('toolkit.probe')
        expected['native-line-restart'] = ['line.restart']
        expected['native-slot-restart'] = ['slot.restart']
        expected['native-gateway-restart'] = ['device.restart']
        expected['native-bank-restart'] = ['device.restart']
        for prefix in ('gst', 'gs', 'ghsfvt'):
            for model in ('g610', 'm25', 'm26', 'm35', 'ec20', 'ec25', 'h330', 'h330s'):
                capabilities_for_line = ['radio.control']
                if not model.startswith('h'):
                    capabilities_for_line.append('toolkit.probe' if model == 'g610' else 'toolkit.session')
                expected[f'{prefix}-radio-{model}'] = capabilities_for_line
        # The first-bind profile does not grant modem control by itself.
        expected['pcsc-auto-t0'] = []
        # Migration 113 copies only these two verified GoIP-1 profiles.
        for profile in (GHSFVT_DIAL_BENCH, GHSFVT_M26_BENCH):
            expected[profile + '-ogip002'] = expected[profile].copy()
        migrate(self.settings)
        self.assertEqual(capabilities(), expected)

    def test_existing_gateway_selection_preserves_other_profiles_and_telegram(self):
        migrate(self.settings, target=52)
        firmware = 'GHSFVT-1.1-68-9'
        cases = [
            ('m26', 'GoIP', firmware, 1, None),
            ('explicit', 'GoIP', firmware, 1, GHSFVT_SMS_BENCH),
            ('different', 'GoIP-1 with G610', firmware, 1, None),
            ('multi', 'GoIP', firmware, 4, None),
            ('unknown', 'M26', '', 1, None),
            ('g610', 'GoIP', 'GHSFVT-1.1-68-2', 1, None),
        ]
        with Connection(self.settings) as db:
            for name, model, version, capacity, profile in cases:
                db.execute("INSERT INTO devices(id,name,kind,model,firmware,capacity,profile_id,created_at) "
                           "VALUES(?,?,'gateway',?,?,?,?,clock_timestamp()::text)",
                           (name, name, model, version, capacity, profile))
        migrate(self.settings)
        with Connection(self.settings) as db:
            profiles = {r['id']: (r['model'], r['profile_id']) for r in db.execute(
                'SELECT id,model,profile_id FROM devices')}
            self.assertEqual(profiles, {
                'm26': ('GoIP-1 with M26', GHSFVT_M26_BENCH),
                'explicit': ('GoIP', GHSFVT_SMS_BENCH),
                'different': ('GoIP-1 with G610', None),
                'multi': ('GoIP', None),
                'unknown': ('M26', None),
                'g610': ('GoIP-1 with G610', GHSFVT_DIAL_BENCH),
            })
            db.execute("SELECT telegram_token FROM integration_channels LIMIT 0")
            device_identity.save(db, 'unknown', network_store.clock(db), {'firmware': firmware})
            self.assertEqual(db.execute("SELECT profile_id FROM devices WHERE id='unknown'").fetchone()['profile_id'],
                             GHSFVT_M26_BENCH)
