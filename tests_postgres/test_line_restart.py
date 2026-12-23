import asyncio
from contextlib import suppress
from uuid import uuid4
from unittest.mock import Mock

from pydantic import SecretStr

from goipcontrol import gateway_listener, line_restart, remote_sim_listener
from goipcontrol.database import Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcontrol.native_sim_relay import NativeRelay, Session
from goipcontrol.sms_live import NativeSms
from goipcore import sim_transport as wire
from portal.api import dispatch
from test_foundation import PostgresCase


KEY = bytes.fromhex('44' * 32)
PEER = ('127.0.0.1', 35119)
PASSWORD = 'fixture-password'
CIPHER = 'fixture-cipher'


class LineRestartTests(PostgresCase):
    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr(KEY.hex())
        migrate(self.settings, target=68)
        admin = self.seed_user()
        self.actor = {'id': admin, 'role': 'admin', 'username': 'admin'}
        with Connection(self.settings) as db:
            self.device = dispatch(db, self.actor, 'POST', '/api/v1/devices',
                                   {'name': 'Four lines', 'kind': 'gateway', 'capacity': 4},
                                   idem='gateway')['id']
            db.execute("UPDATE devices SET firmware='GS-4.01-102' WHERE id=?", (self.device,))
            self.line = db.execute('SELECT id FROM lines WHERE device_id=? AND ordinal=3',
                                   (self.device,)).fetchone()['id']
        migrate(self.settings)
        self.admin = self.enterContext(self.client())
        self.headers = self.login(self.admin)
        self.path = '/api/v1/lines/' + self.line + '/restart'
        self.sms = NativeSms(self.settings, KEY)

    def enroll(self, transport, ordinal=3):
        body = {'source_ip': PEER[0], 'secret': PASSWORD}
        if transport == 'sms':
            body.update(protocol='sms', line=ordinal, wire_id='fixture-line-three')
        else:
            body.update(protocol='sim', line=0, transport=transport, base_id=728, data_format='long',
                        encryption_key=CIPHER if transport.endswith('_rc4') else '')
        response = self.admin.post('/api/v1/devices/' + self.device + '/registration', json=body,
                                   headers={**self.headers, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(response.status_code, 200, response.text)

    def report(self, sequence, state, peer=PEER):
        packet = f'req:{sequence};id:fixture-line-three;pass:{PASSWORD};gsm_status:{state};'.encode()
        self.assertTrue(gateway_listener.sms_registration(self.settings, KEY, packet, *peer))

    def restart(self, expected=202, idem=None):
        response = self.admin.post(self.path, json={'confirm': True},
                                   headers={**self.headers, 'Idempotency-Key': idem or uuid4().hex})
        self.assertEqual(response.status_code, expected, response.text)
        return response.json().get('job_id')

    def check(self, ident, status):
        result = self.admin.get('/api/v1/jobs/' + ident).json()
        self.assertEqual(result['status'], status, result)
        target = ('device.restart', self.device) if '/devices/' in self.path else ('line.restart', self.line)
        self.assertEqual((result['kind'], result['target_id']), target)
        self.assertNotIn(PASSWORD, str(result))
        return result['reason']

    @staticmethod
    def packet(command, mode, ident=72803):
        raw = wire.SignedFrame.build(ident, command, wire.MODULE, ident, PASSWORD.encode()).encode()
        return wire.encode_transport(raw, mode, CIPHER.encode()) if mode.endswith('_rc4') else raw

    def test_builtin_g610_and_m26_keep_their_profiles_and_expire_unsent_requests(self):
        for revision, profile in [('2', 'ghsfvt-68-2-dial-bench'), ('9', 'ghsfvt-68-9-m26-bench')]:
            with self.subTest(revision=revision), Connection(self.settings) as db:
                self.device = dispatch(db, self.actor, 'POST', '/api/v1/devices',
                                       {'name': profile, 'kind': 'gateway', 'capacity': 1}, idem=profile)['id']
                db.execute('UPDATE devices SET firmware=? WHERE id=?', ('GHSFVT-1.1-68-' + revision, self.device))
                self.line = db.execute('SELECT id FROM lines WHERE device_id=?', (self.device,)).fetchone()['id']
                self.path = '/api/v1/lines/' + self.line + '/restart'
                self.enroll('sms', ordinal=1)
                self.report(1, 'LOGOUT')
                ident = self.restart()
                self.assertEqual(db.execute('SELECT profile_id FROM devices WHERE id=?',
                                            (self.device,)).fetchone()['profile_id'], profile)
                db.execute("UPDATE jobs SET created_at=(now()-interval '30 seconds')::text WHERE id=?", (ident,))
                self.sms.queue.recover()
                self.check(ident, 'failed')
                self.assertEqual(self.sms.poll(), [])
                self.path = '/api/v1/devices/' + self.device + '/restart'
                whole = self.restart()
                [(request, peer)] = self.sms.poll()
                self.assertEqual(request.split()[0], b'svr_reboot_dev')
                self.sms.receive(b'ERROR ' + request.split()[1] + b' PasswordError', peer)
                self.check(whole, 'failed')
                self.assertEqual(db.execute('SELECT profile_id FROM devices WHERE id=?',
                                            (self.device,)).fetchone()['profile_id'], profile)
                db.execute('DELETE FROM gateway_credentials WHERE device_id=?', (self.device,))

    def test_whole_gateway_sms_requires_reconnection_after_ack(self):
        self.path = '/api/v1/devices/' + self.device + '/restart'
        self.enroll('sms')
        self.report(1, 'LOGIN')
        ident = self.restart(idem='once')
        self.assertEqual(self.restart(idem='once'), ident)
        self.restart(409)
        device = self.admin.get('/api/v1/devices/' + self.device).json()
        self.assertEqual(device['restart_job_id'], ident)
        [(request, peer)] = self.sms.poll()
        verb, number, secret = request.split()
        self.assertEqual((verb, secret, peer), (b'svr_reboot_dev', PASSWORD.encode(), PEER))
        ack = b' '.join((verb, number, b'ok'))
        self.sms.receive(ack, (peer[0], peer[1]+1))
        self.sms.receive(b'svr_reboot_module ' + number + b' ok', peer)
        self.assertNotIn('accepted', self.check(ident, 'dispatching'))
        self.sms.receive(ack, peer)
        self.report(2, 'LOGOUT')
        self.report(3, 'LOGIN')
        self.assertIn('accepted', self.check(ident, 'dispatching'))
        with Connection(self.settings) as db:
            db.execute("UPDATE job_attempts SET dispatch_started_at=now()-interval '65 seconds' WHERE job_id=?", (ident,))
            db.execute("UPDATE gateway_credentials SET last_seen=now()-interval '62 seconds'")
        self.report(4, 'LOGIN')
        self.check(ident, 'succeeded')
        self.assertEqual(self.sms.poll(), [])
        self.assertNotIn('restart_job_id', self.admin.get('/api/v1/devices/' + self.device).json())

    def test_whole_gateway_rechecks_other_lines_and_credentials(self):
        self.path = '/api/v1/devices/' + self.device + '/restart'
        self.restart(409)
        self.enroll('sms')
        self.report(1, 'LOGOUT')
        with Connection(self.settings) as db:
            db.execute("INSERT INTO calls(id,line_id,destination,duration_seconds,status) "
                       "SELECT 'busy',id,'123',5,'waiting' FROM lines WHERE ordinal=4")
            self.restart(409)
            db.execute("UPDATE calls SET status='cancelled' WHERE id='busy'")
            db.execute("UPDATE devices SET firmware='unknown' WHERE id=?", (self.device,))
            self.restart(409)
            db.execute("UPDATE devices SET firmware='GS-4.01-102' WHERE id=?", (self.device,))
            ident = self.restart()
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('sim','sample',now()::text)")
            db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES('b','sim',?,now()::text)", (self.line,))
            self.assertEqual(self.sms.poll(), [])
            self.check(ident, 'failed')
            stale = self.restart()
            self.report(2, 'LOGIN', (PEER[0], PEER[1]+1))
            self.assertEqual(self.sms.poll(), [])
            self.check(stale, 'failed')

    def send_datagram(self, relay, entry, packet):
        transport = Mock()
        transport.is_closing.return_value = False
        transport.get_write_buffer_size.return_value = 0
        mode = entry['transport']
        session = Session(entry['line_session_id'], entry['generation'], entry['wire_id'], wire.MODULE,
                          self.device, entry['ordinal'], mode, CIPHER.encode() if mode == 'udp_rc4' else b'',
                          remote_sim_listener.DatagramWriter(transport, PEER))
        relay.sessions[wire.MODULE, entry['wire_id']] = session
        self.assertIsNone(line_restart.send_remote(relay, entry, packet))
        transport.sendto.assert_called_once()
        sent, peer = transport.sendto.call_args.args
        self.assertEqual(peer, PEER)
        return wire.udp_frame(sent, mode, CIPHER.encode())

    def test_whole_gateway_one_remote_command_no_sms_fallback_or_replay(self):
        self.path = '/api/v1/devices/' + self.device + '/restart'
        self.enroll('sms')
        self.report(1, 'LOGIN')
        self.enroll('udp_rc4')
        relay = NativeRelay(self.settings)
        for wire_id in (72804, 72803):
            admitted = remote_sim_listener.register(self.settings, KEY, self.packet(1, 'udp_rc4', wire_id),
                                                     PEER[0], 'udp_rc4', port=PEER[1], connection_id=str(wire_id))
            self.assertIsInstance(admitted, remote_sim_listener.Admitted)
        ident = self.restart()
        lease, entry, packet = line_restart.next_remote(relay, KEY)
        self.assertEqual((lease.job_id, entry['wire_id']), (ident, 72803))
        self.assertEqual(self.send_datagram(relay, entry, packet),
                         bytes.fromhex('78562143') + (72803).to_bytes(4, 'little') + bytes.fromhex('3c000000'))
        self.assertIsNone(line_restart.next_remote(relay, KEY))
        self.assertEqual(self.sms.poll(), [])
        with Connection(self.settings) as db:
            db.execute('UPDATE job_attempts SET lease_until=now() WHERE job_id=?', (ident,))
        self.sms.queue.recover()
        self.check(ident, 'unknown')
        self.assertIsNone(line_restart.next_remote(relay, KEY))
        self.assertEqual(self.sms.poll(), [])

    def test_sms_unregistered_no_sim_ack_is_not_completion(self):
        self.enroll('sms')
        self.report(1, 'LOGOUT')
        ident = self.restart(idem='once')
        self.assertEqual(self.restart(idem='once'), ident)
        self.restart(409)
        [(request, peer)] = self.sms.poll()
        verb, number, secret = request.split()
        self.assertEqual((verb, secret, peer), (b'svr_reboot_module', PASSWORD.encode(), PEER))
        ack = b' '.join((verb, number, b'ok'))
        self.sms.receive(ack, (peer[0], peer[1]+1))
        self.assertNotIn('accepted', self.check(ident, 'dispatching'))
        self.sms.receive(ack, peer)
        self.assertIn('accepted', self.check(ident, 'dispatching'))
        self.assertEqual(self.sms.poll(), [])
        self.report(2, 'LOGOUT')
        self.check(ident, 'dispatching')
        self.report(3, 'LOGIN')
        self.check(ident, 'succeeded')
        self.assertEqual(self.restart(idem='once'), ident)
        self.assertEqual(self.sms.poll(), [])

    def test_sms_reject_timeout_and_stale_peer_do_not_retry(self):
        self.enroll('sms')
        self.report(1, 'LOGIN')
        stale = self.restart()
        self.report(2, 'LOGIN', (PEER[0], PEER[1]+1))
        self.assertEqual(self.sms.poll(), [])
        self.check(stale, 'failed')
        rejected = self.restart()
        [(request, peer)] = self.sms.poll()
        self.sms.receive(b'ERROR ' + request.split()[1] + b' PasswordError', peer)
        self.check(rejected, 'failed')
        lost = self.restart()
        self.assertEqual(len(self.sms.poll()), 1)
        with Connection(self.settings) as db:
            db.execute("UPDATE job_attempts SET lease_until=clock_timestamp() WHERE job_id=?", (lost,))
        self.sms.queue.recover()
        self.check(lost, 'unknown')
        self.assertEqual(self.sms.poll(), [])

    def test_permission_confirmation_offline_busy_and_changed_binding(self):
        self.seed_user('operator', 'operator')
        with self.client() as operator:
            headers = {**self.login(operator, 'operator'), 'Idempotency-Key': 'forbidden'}
            self.assertEqual(operator.post(self.path, json={'confirm': True}, headers=headers).status_code, 403)
        headers = {**self.headers, 'Idempotency-Key': 'bad'}
        for body in ({}, {'confirm': 1}, {'confirm': True, 'command': 60},
                     {'reinitialize_sim': True}, {'confirm': True, 'reinitialize_sim': 1}):
            self.assertEqual(self.admin.post(self.path, json=body, headers=headers).status_code, 422)
        self.restart(409)
        self.enroll('sms')
        self.report(1, 'LOGIN')
        with Connection(self.settings) as db:
            db.execute("INSERT INTO calls(id,line_id,destination,duration_seconds,status) "
                       "VALUES('busy',?,'123',5,'waiting')", (self.line,))
            self.restart(409)
            db.execute("UPDATE calls SET status='cancelled' WHERE id='busy'")
            db.execute("UPDATE devices SET firmware='unverified' WHERE id=?", (self.device,))
            self.restart(409)
            db.execute("UPDATE devices SET firmware='GS-4.01-102' WHERE id=?", (self.device,))
            ident = self.restart()
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('sim','sample',clock_timestamp()::text)")
            db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES('b','sim',?,clock_timestamp()::text)",
                       (self.line,))
        self.assertEqual(self.sms.poll(), [])
        self.check(ident, 'failed')

    def test_tcp_restart_targets_only_one_registered_module(self):
        self.enroll('sms')
        self.report(1, 'LOGIN')
        for mode in ('tcp', 'tcp_rc4'):
            self.enroll(mode)
            asyncio.run(self.tcp(mode))

    def test_gst_70_15_restart_requires_remote_sim_and_targets_one_modem(self):
        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET firmware='GST1610-1.01-70-15' WHERE id=?", (self.device,))
        self.enroll('sms')
        self.report(1, 'LOGOUT')
        self.restart(409)
        self.enroll('tcp_rc4')
        asyncio.run(self.tcp('tcp_rc4'))
        self.path = '/api/v1/devices/' + self.device + '/restart'
        self.restart(409)

    def test_gst_70_15_machine_restart_uses_remote_sim_only(self):
        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET firmware='GST1610-1.01-70-15' WHERE id=?", (self.device,))
        self.enroll('sms')
        self.report(1, 'LOGOUT')
        body = {'confirm': True, 'reinitialize_sim': True}
        headers = {**self.headers, 'Idempotency-Key': 'reset'}
        self.assertEqual(self.admin.post(self.path, json=body, headers=headers).status_code, 409)
        self.path = '/api/v1/devices/' + self.device + '/restart'
        self.assertEqual(self.admin.post(self.path, json=body, headers=headers).status_code, 422)
        self.restart(409)
        self.enroll('tcp_rc4')
        asyncio.run(self.tcp('tcp_rc4', whole=True))

    def test_gateway_restart_needs_new_tcp_connection(self):
        self.path = '/api/v1/devices/' + self.device + '/restart'
        self.enroll('tcp')
        asyncio.run(self.tcp('tcp', whole=True))

    async def tcp(self, mode, *, whole=False):
        connections = remote_sim_listener.SimConnections(self.settings, KEY, DeviceNetworks('127.0.0.1/32'))
        handlers = []

        def accept(reader, writer):
            handlers.append(asyncio.create_task(connections.handle(reader, writer, mode)))

        async with await asyncio.start_server(accept, PEER[0], 0) as server:
            reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
            task = asyncio.create_task(line_restart.remote_worker(connections.relay, KEY))

            async def report(command):
                data = self.packet(command, mode)
                writer.write(data)
                await writer.drain()
                self.assertEqual(await asyncio.wait_for(reader.readexactly(len(data)), 4), data)

            try:
                await report(1)
                writer.write(self.packet(21, mode))
                await report(1)
                self.restart(409)
                writer.write(self.packet(20, mode))
                await report(1)
                ident = self.restart()
                command = bytes.fromhex('3c000000' if whole else '3d000000')
                expected = bytes.fromhex('78562143') + (72803).to_bytes(4, 'little') + command
                if mode == 'tcp_rc4':
                    expected = wire.encode_transport(expected, mode, CIPHER.encode())
                self.assertEqual(await asyncio.wait_for(reader.readexactly(len(expected)), 6), expected)
                await report(1)
                self.check(ident, 'dispatching')
                self.assertEqual(self.sms.poll(), [])
                await report(3)
                if whole:
                    self.check(ident, 'dispatching')
                    writer.close()
                    await writer.wait_closed()
                    await asyncio.wait_for(reader.read(), 4)
                    reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                    await report(1)
                    with Connection(self.settings) as db:
                        events = db.execute("SELECT sum(count) AS n FROM device_connections "
                                            "WHERE reason='gateway_sim_reconnected' AND device_id=?",
                                            (self.device,)).fetchone()
                        self.assertEqual(events['n'], 1)
                self.check(ident, 'succeeded')
            finally:
                task.cancel()
                with suppress(asyncio.CancelledError):
                    await task
                writer.close()
                await writer.wait_closed()
                await asyncio.wait_for(reader.read(), 4)
                # TCP EOF precedes the listener's database update for the closed session.
                await asyncio.wait_for(asyncio.gather(*handlers), 4)

    def test_udp_preserves_binding_and_refuses_transport_switch(self):
        self.enroll('sms')
        self.report(1, 'LOGIN')
        relay = NativeRelay(self.settings)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('sim','sample',clock_timestamp()::text)")
            db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES('b','sim',?,clock_timestamp()::text)",
                       (self.line,))
            for mode in ('udp', 'udp_rc4'):
                self.enroll(mode)

                def event(code, ident=72803, port=PEER[1]):
                    result = remote_sim_listener.register(self.settings, KEY, self.packet(code, mode, ident),
                                                          PEER[0], mode, port=port, connection_id=str(ident),
                                                          established=code != 1)
                    if port != PEER[1]:
                        self.assertEqual(result.reason, 'stale_connection')
                    else:
                        self.assertIsInstance(result, remote_sim_listener.Admitted)

                event(1)
                event(1, 72804)
                ident = self.restart()
                lease, entry, packet = line_restart.next_remote(relay, KEY)
                self.assertEqual(lease.job_id, ident)
                self.assertEqual((entry['host'], entry['port']), PEER)
                raw = self.send_datagram(relay, entry, packet)
                self.assertEqual(wire.ControlFrame.decode(raw), wire.ControlFrame(72803, 61))
                event(3, 72804)
                event(30, port=PEER[1]+1)
                event(31)
                self.check(ident, 'dispatching')
                event(30)
                event(31, port=PEER[1]+1)
                self.check(ident, 'dispatching')
                event(31)
                self.check(ident, 'succeeded')
                self.assertEqual(db.execute("SELECT desired_state,generation FROM bindings WHERE id='b'").fetchone(),
                                 {'desired_state': 'bound', 'generation': 1})
                stale = self.restart()
                db.execute("UPDATE remote_sim_credentials SET last_seen=NULL WHERE role=2")
                self.assertIsNone(line_restart.next_remote(relay, KEY))
                self.check(stale, 'failed')
                self.assertEqual(self.sms.poll(), [])
