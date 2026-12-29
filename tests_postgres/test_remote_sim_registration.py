import asyncio
from contextlib import AsyncExitStack, suppress
from dataclasses import replace
from datetime import datetime, timedelta, timezone
from errno import ECONNRESET, ETIMEDOUT
from functools import partial
import json
from pathlib import Path
import socket
import sys
from tempfile import TemporaryDirectory
from time import monotonic
from types import SimpleNamespace
from unittest.mock import AsyncMock, Mock, patch
from uuid import uuid4

from pydantic import SecretStr
from psycopg import OperationalError
from psycopg_pool import ConnectionPool

from goipcontrol import (
    card_diagnostics, device_connections, device_identity, gateway_registration, gateway_sim, jobs, native_sim_relay, native_softsim,
    line_restart, remote_sim_listener, simbank_observations,
)
from goipcontrol.database import CONNECTION_OPTIONS, Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcontrol.sms_live import NativeSms
from goipcontrol.sms_profiles import GHSFVT_DIAL_BENCH, GHSFVT_M26_BENCH
from goipcore import sim_transport as wire
from goipcore.softsim import ATR as SOFTSIM_ATR
from goipcore.milenage import Milenage, xor
from portal.api import dispatch
from tools.protocol_reference_v0_13 import sim_wire_reference as reference

from test_foundation import PostgresCase


BASE_ID = 728
ID = BASE_ID * 100 + 1
PASSWORD = 'fixture-sim-password'
CIPHER = 'fixture-network-key'
WRAPPING_KEY = bytes.fromhex('4a' * 32)


class RemoteSimUpgradeTests(PostgresCase):
    def test_interrupted_slot_upgrade_recovers_only_a_unique_timeout(self):
        migrate(self.settings, target=88)
        self.settings.gateway_wrapping_key = SecretStr(WRAPPING_KEY.hex())
        user = {'id': self.seed_user(), 'role': 'admin', 'username': 'admin'}
        with Connection(self.settings) as db:
            device = dispatch(db, user, 'POST', '/api/v1/devices',
                              {'name': 'Bank upgrade fixture', 'kind': 'simbank', 'capacity': 32},
                              idem='bank-upgrade')['id']
            body = {'protocol': 'sim', 'line': 0, 'base_id': 1, 'secret': PASSWORD}
            gateway_registration.write(db, self.settings, user, device, 'POST', body, 'credentials', True)
            old = 'The previous card read was interrupted. Check the slot before a restart.'
            db.execute(
                "INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,presence,power,identity_read,"
                "identity_note,identity_read_at,identity_recovery_used) "
                "SELECT s.id,c.generation,'127.0.0.1','present','on','interrupted',?,now()-interval '17 seconds',TRUE "
                "FROM slots s JOIN remote_sim_credentials c USING(device_id,ordinal) "
                "WHERE c.device_id=? AND c.ordinal<=3", (old, device))
            db.execute(
                "INSERT INTO device_connections(device_id,service,transport,result,endpoint,peer_ip,minute,"
                "reason,native_role,wire_id,count) SELECT device_id,'sim','tcp_rc4','closed',ordinal,'127.0.0.1',"
                "date_trunc('minute',now()),'bank_slot_response_timeout',1,wire_id,ordinal "
                "FROM remote_sim_credentials WHERE device_id=? AND ordinal<=2", (device,))
            migrate(self.settings)
            rows = db.execute("SELECT identity_note,identity_recovery_used FROM simbank_native_slots "
                              "JOIN remote_sim_credentials USING(generation) ORDER BY ordinal").fetchall()
            self.assertEqual(len(rows), 3)
            self.assertIn('card command timed out', rows[0]['identity_note'])
            self.assertEqual([r['identity_note'] for r in rows[1:]], [old, old])
            self.assertTrue(all(r['identity_recovery_used'] for r in rows))

    def test_existing_gateway_keeps_its_generation_and_session(self):
        migrate(self.settings, target=87)
        self.settings.gateway_wrapping_key = SecretStr(WRAPPING_KEY.hex())
        user = {'id': self.seed_user(), 'role': 'admin', 'username': 'admin'}
        with Connection(self.settings) as db:
            device = dispatch(db, user, 'POST', '/api/v1/devices',
                              {'name': 'Upgrade fixture', 'kind': 'gateway', 'capacity': 1},
                              idem='upgrade-fixture')['id']
            body = {'protocol': 'sim', 'line': 0, 'base_id': BASE_ID, 'secret': PASSWORD}
            gateway_registration.write(db, self.settings, user, device, 'POST', body, 'credentials', True)
            old = db.execute("UPDATE remote_sim_credentials SET tcp_connection_id='line-before-upgrade' "
                             "RETURNING generation").fetchone()
            migrate(self.settings)
            row = db.execute('SELECT generation,line_session_id,udp_session_id FROM remote_sim_credentials').fetchone()
            self.assertEqual(row, {**old, 'line_session_id': 'line-before-upgrade', 'udp_session_id': None})


class RemoteSimRegistrationTests(PostgresCase):
    def setUp(self):
        super().setUp()
        self.settings.card_diagnostics_dir = Path(self.enterContext(TemporaryDirectory()))
        self.settings.gateway_wrapping_key = SecretStr(WRAPPING_KEY.hex())
        migrate(self.settings, target=16)
        admin = self.seed_user()
        user = {'id': admin, 'role': 'admin', 'username': 'admin'}
        with Connection(self.settings) as db:
            self.gateway = dispatch(db, user, 'POST', '/api/v1/devices',
                                    {'name': 'Four line fixture', 'kind': 'gateway', 'capacity': 4},
                                    idem='fixture-gateway')['id']
            self.bank = dispatch(db, user, 'POST', '/api/v1/devices',
                                 {'name': 'Thirty-two slot fixture', 'kind': 'simbank', 'capacity': 32},
                                 idem='fixture-bank')['id']
            gateway_registration.write(
                db, self.settings, user, self.gateway, 'POST',
                {'protocol': 'sms', 'line': 1, 'wire_id': 'fixture-sms', 'source_ip': '127.0.0.1',
                 'secret': 'fixture-sms-password'}, 'schema16-credential', True,
            )
        migrate(self.settings)

    @staticmethod
    def path(device):
        return '/api/v1/devices/' + device + '/registration'

    def provision(self, client, headers, device, transport, *, source='127.0.0.1', base_id=BASE_ID, cipher=CIPHER,
                  data_format='long'):
        result = client.post(self.path(device), headers={**headers, 'Idempotency-Key': uuid4().hex}, json={
            'protocol': 'sim', 'line': 0, 'source_ip': source, 'base_id': base_id,
            'transport': transport, 'secret': PASSWORD, 'encryption_key': cipher if transport.endswith('_rc4') else '',
            'data_format': data_format if device == self.gateway else '',
        })
        self.assertEqual(result.status_code, 200, result.text)

    def test_gst_recovery_deadline_follows_only_the_same_line_and_binding(self):
        async def exercise():
            relay = native_sim_relay.NativeRelay(self.settings)
            relay.control_event = Mock()
            relay.reserve_gst_reset = Mock(return_value='send')
            writer = Mock()
            writer.get_extra_info.return_value = ('127.0.0.1', 12345)
            writer.is_closing.return_value = False
            writer.transport.get_write_buffer_size.return_value = 0
            line = native_sim_relay.Session('line', 'gateway', ID, wire.MODULE, 'gateway', 1, 'tcp', b'', writer)
            line.gst_candidate = ('binding', 1)
            bank = native_sim_relay.Session('slot', 'bank', 101, wire.BANK, 'bank', 1, 'tcp', b'', writer)
            route = native_sim_relay.Route('binding', 1, line, bank)
            relay.routes[line.connection_id] = route
            with patch.object(native_sim_relay, 'monotonic', return_value=100) as clock:
                await relay.binding_ready(line)
                self.assertIsNone(route.gst_recover_after)
                line.module_startup = True
                await relay.binding_ready(line)
                self.assertEqual(route.gst_recover_after, 145)
                clock.return_value = 135
                replacement = replace(bank, connection_id='new-slot')
                restored = native_sim_relay.Route('binding', 1, line, replacement)
                relay.routes[line.connection_id] = relay.routes[replacement.connection_id] = restored
                await relay.binding_ready(line)
                self.assertEqual(restored.gst_recover_after, 145)
                self.assertIsNone(replace(restored, generation=2).gst_recover_after)
                self.assertFalse(await relay.recover_gst(restored))
                clock.return_value = 446
                self.assertFalse(await relay.recover_gst(restored))
                self.assertEqual(relay.card_events[-1][4], 'gst_recovery_expired')
                await relay.binding_ready(line)
                self.assertIsNone(restored.gst_recover_after)
                relay.reserve_gst_reset.assert_not_called()
        asyncio.run(exercise())

    def test_m26_and_g610_bank_keepalives_renew_tcp_without_answering_a_reset_or_card_request(self):
        peer = ('127.0.0.1', 12345)

        def session(ident, role):
            writer = Mock()
            writer.is_closing.return_value = False
            writer.transport.get_write_buffer_size.return_value = 0
            name = str(ident)
            return native_sim_relay.Session(name, name, ident, role, name, 1, 'tcp', b'', writer)

        def packet(source, cmd, payload=b'', seq=None):
            return wire.SignedFrame.build(source.wire_id, cmd, source.role, seq or source.wire_id,
                                          PASSWORD.encode(), payload)

        async def exercise(g610, reset, outcome):
            relay = native_sim_relay.NativeRelay(self.settings)
            line, bank = session(ID, wire.MODULE), session(101, wire.BANK)
            route = native_sim_relay.Route('binding', 1, line, bank, ghsfvt_long=g610, card_started=True)
            route.trace = card_diagnostics.Trace(headers_only=not g610)
            for obj in (line, bank):
                relay.sessions[obj.role, obj.wire_id] = obj
                relay.routes[obj.connection_id] = route
            bank.tcp_acknowledged = Mock(return_value=True)
            with patch.object(native_sim_relay, 'monotonic', return_value=10) as clock:
                relay.handle_reset(route, line, packet(line, 50, seq=ID if g610 else 21), peer)
                if reset:
                    clock.return_value = 16
                    relay.handle_reset(route, line, packet(line, 50, seq=ID if g610 else 22), peer)
                else:
                    relay.forward_bank_atr(route, packet(bank, 0, bytes.fromhex('3b00')), peer)
                    self.assertIsNone(route.trace.timing.since)
                    await relay.forward_physical(route, line, packet(line, 0, bytes.fromhex('a088000010') + bytes(16)), peer)
                clock.return_value = 40
                self.assertTrue(relay.keepalive(bank, packet(bank, 1), peer))
                await relay.forward_physical(route, line, packet(line, 200), peer)
                await relay.forward_physical(route, bank, packet(bank, 201), peer)
                self.assertEqual(bank.last_received_at, 40)
                self.assertEqual(route.trace.timing.since, 10)
                self.assertEqual(route.trace.timing.waiting_for, 'atr' if reset else 'card')
                # The slot can keep sending A1 well past the original 35 s
                # request deadline. The wait still starts at the first request.
                for now in (60, 80, 100):
                    clock.return_value = now
                    self.assertFalse(relay.check_bank_wait(route, now))
                    self.assertTrue(relay.keepalive(bank, packet(bank, 1), peer))
                    self.assertEqual(route.trace.timing.since, 10)
                    self.assertIsNone(route.card_timeout)
                self.assertFalse(relay.check_bank_wait(route, 134.999))
                bank.writer.transport.abort.assert_not_called()
                clock.return_value = 134.999
                if outcome == 'new_reset':
                    if reset and g610:
                        # Even an old A50 remains a duplicate until the
                        # gateway starts another type exchange.
                        writes = bank.writer.write.call_count
                        relay.handle_reset(route, line, packet(line, 50), peer)
                        self.assertEqual(bank.writer.write.call_count, writes)
                    await relay.forward_physical(route, line, packet(line, 200), peer)
                    await relay.forward_physical(route, bank, packet(bank, 201), peer)
                    self.assertEqual(route.trace.timing.since, 10)
                    fresh = packet(line, 50)
                    await relay.forward_physical(route, line, fresh, peer)
                    bank.writer.write.assert_called_with(fresh.relay(bank.wire_id))
                    self.assertEqual(route.trace.timing.since, clock.return_value)
                    self.assertFalse(route.bank_reset_repeated)
                    before = line.writer.write.call_count
                    await relay.forward_physical(route, bank, packet(bank, 0, bytes.fromhex('9000')), peer)
                    self.assertEqual(line.writer.write.call_count, before)
                    self.assertEqual(route.trace.timing.waiting_for, 'atr')
                    atr = packet(bank, 0, bytes.fromhex('3b00'))
                    await relay.forward_physical(route, bank, atr, peer)
                    line.writer.write.assert_called_with(atr.relay(ID))
                    self.assertIsNone(route.trace.timing.since)
                    return
                if outcome == 'late_reply':
                    reply = packet(bank, 0, bytes.fromhex('3b00' if reset else '9000'))
                    writes = bank.writer.write.call_count
                    before = line.writer.write.call_count
                    await relay.forward_physical(route, bank, reply, peer)
                    line.writer.write.assert_called_with(reply.relay(ID))
                    self.assertEqual(line.writer.write.call_count, before + 1)
                    self.assertEqual(bank.writer.write.call_count, writes)
                    self.assertEqual(route.trace.timing.state['reply_ms'], 124999)
                    self.assertIsNone(route.trace.timing.since)
                    return
                # Traffic from the gateway cannot extend the bank deadline.
                self.assertTrue(relay.keepalive(line, packet(line, 1), peer))
                writes = bank.writer.write.call_count
                self.assertTrue(relay.check_bank_wait(route, 135))
                bank.writer.transport.abort.assert_called_once()
                self.assertEqual(bank.writer.write.call_count, writes)
                line.writer.transport.abort.assert_not_called()
                self.assertEqual(bank.response_timeout, 'bank_slot_reset_timeout' if reset else 'bank_slot_response_timeout')
                self.assertTrue(route.card_timeout['tcp_acknowledged'])
                self.assertEqual(route.card_timeout['elapsed_ms'], 125000)

        for g610 in (False, True):
            for reset in (True, False):
                for outcome in ('idle', 'late_reply', 'new_reset'):
                    with self.subTest(g610=g610, reset=reset, outcome=outcome):
                        asyncio.run(exercise(g610, reset, outcome))

    def test_reset_timing_stays_with_latest_event_in_bucket(self):
        relay = native_sim_relay.NativeRelay(self.settings)
        session = native_sim_relay.Session('line', 'generation', ID, wire.MODULE, self.gateway, 1, 'tcp', b'', Mock())
        route = native_sim_relay.Route('binding', 1, session, Mock(wire_id=101), last_card_tx=10, last_card_rx=11)
        frame = wire.SignedFrame.build(ID, 50, wire.MODULE, ID, PASSWORD.encode())
        peer = ('127.0.0.1', 12345)
        with patch('goipcontrol.native_sim_relay.monotonic', return_value=60):
            relay.send_reset(route, session, frame, peer, Mock(), False)
        self.assertEqual(route.card_ages_ms(), (None, None))
        event, = relay.card_events
        at = datetime.now(timezone.utc).replace(second=30, microsecond=0)
        with Connection(self.settings) as db:
            relay.write_relay_event(db, *event[:5], at, 'observed', event[-1])
            relay.write_relay_event(db, *event[:5], at - timedelta(seconds=1), 'observed')
            item, = device_connections.read(db, {'role': 'admin'}, {})['items']
            self.assertEqual((item['count'], item['sim_tx_age_ms'], item['sim_rx_age_ms']), (2, 50000, 49000))
            relay.write_relay_event(db, *event[:5], at + timedelta(seconds=1), 'observed')
            item, = device_connections.read(db, {'role': 'admin'}, {})['items']
            self.assertEqual((item['count'], item['sim_tx_age_ms'], item['sim_rx_age_ms']), (3, None, None))

    def test_first_physical_frame_allows_bank_update_to_take_lock(self):
        async def exercise():
            relay = native_sim_relay.NativeRelay(self.settings)
            line = native_sim_relay.Session('line', 'gateway', ID, wire.MODULE, self.gateway, 1, 'tcp', b'', Mock())
            relay.sessions[line.role, line.wire_id] = line
            route = SimpleNamespace(bank=object(), pending_atr=None, local=False)
            received = []

            async def attach(session, command):
                self.assertTrue(relay.lock.locked())
                relay.routes[session.connection_id] = route

            async def forward(current, session, frame, peer):
                async with relay.lock:
                    received.append((current, frame.command))

            relay.attach, relay.handle_physical = attach, forward
            await asyncio.wait_for(relay.handle(line, SimpleNamespace(command=50), None), 1)
            self.assertEqual(received, [(route, 50)])
        asyncio.run(exercise())

    def test_schema_upgrade_and_split_role_inventory(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.provision(admin, headers, self.gateway, 'tcp')
            self.provision(admin, headers, self.bank, 'udp_rc4')
            gateway = admin.get(self.path(self.gateway))
            bank = admin.get(self.path(self.bank))
            self.assertEqual(gateway.json()['items'][0]['wire_id'], 'fixture-sms')
            for result, role, count in ((gateway, wire.MODULE, 4), (bank, wire.BANK, 32)):
                self.assertEqual(result.status_code, 200, result.text)
                self.assertNotIn(PASSWORD, result.text)
                self.assertNotIn(CIPHER, result.text)
                self.assertEqual([(r['ordinal'], r['wire_id'], r['role']) for r in result.json()['sim']],
                                 [(n, BASE_ID * 100 + n, role) for n in range(1, count + 1)])
            body = {'protocol': 'radmin', 'line': 0, 'source_ip': '127.0.0.1',
                    'wire_id': 'fixture-bank-radmin', 'secret': 'fixture-bank-network-key'}
            result = admin.post(self.path(self.bank), headers={**headers, 'Idempotency-Key': 'bank-remote'}, json=body)
            self.assertEqual(result.status_code, 200, result.text)
            self.assertEqual(admin.get(self.path(self.bank)).json()['items'][0]['protocol'], 'radmin')

    def test_wire_registration(self):
        with self.client() as admin:
            headers = self.login(admin)
            for tcp, udp in (('tcp', 'udp'), ('tcp_rc4', 'udp_rc4')):
                self.provision(admin, headers, self.gateway, tcp)
                self.provision(admin, headers, self.bank, udp, source='127.0.0.3')
                asyncio.run(self.exercise_tcp(tcp))
                asyncio.run(self.exercise_udp(udp))
                gateway = admin.get(self.path(self.gateway)).json()['sim'][0]
                bank = admin.get(self.path(self.bank)).json()['sim'][31]
                self.assertTrue(gateway['last_seen'])
                self.assertEqual(gateway['last_command'], 101)

                self.assertTrue(bank['last_seen'])
                self.assertEqual(bank['last_command'], 1)
                events = admin.get('/api/v1/device-connections', params={
                    'result': 'pending', 'device_id': self.gateway,
                }).json()['items']
                self.assertEqual({event['native_command'] for event in events}, {50, 200})
                report = admin.get('/api/v1/device-connections', params={
                    'result': 'observed', 'device_id': self.gateway,
                }).json()['items']
                reasons = {item['reason'] for item in report if item['native_command']==71 and item['transport']==tcp}
                self.assertEqual(reasons, {'gateway_diagnostic', 'module_signal_empty', 'module_signal_report',
                                           'module_operator_empty', 'module_operator_report',
                                           'module_sim_disable_report', 'module_sim_disable_request'})
                self.assertNotIn('Fixture carrier', str(report))
                self.assertEqual({(item['native_command'], item['native_payload_bytes']) for item in report
                                  if item['transport']==tcp and (item['native_command']!=71 or item['reason']=='gateway_diagnostic')},
                                 {(20, 0), (21, 0), (30, 0), (71, len(b'fixture xV!C diagnostic')),
                                  (72, 15), (73, 14), (74, 0)})
                self.assertTrue(any(item['native_command'] == 73 and item['reason'] == 'gateway_sms_id'
                                    for item in report))
                self.assertNotIn('fixture xV!C diagnostic', str(report))
                self.assertNotIn('490154203237518', str(report))
                self.assertNotIn('fixture-sms-id', str(report))
                self.assertEqual(admin.get('/api/v1/devices/' + self.gateway).json()['serial'], '')
                line = next(row for row in admin.get('/api/v1/lines', params={'device_id':self.gateway}).json()['items']
                            if row['ordinal'] == 1)
                self.assertEqual((line['reported_imei'], line['imei_report_source']), ('490154203237518', 'sim'))

    def test_tcp_registration_limit_preserves_live_endpoint_across_transports(self):
        async def exercise():
            listener = remote_sim_listener.SimConnections(self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.0/8'))
            clients = []
            tasks = set()

            async def handle(reader, writer, mode):
                task = asyncio.current_task()
                tasks.add(task)
                try:
                    await listener.handle(reader, writer, mode)
                finally:
                    tasks.remove(task)

            async with AsyncExitStack() as stack:
                servers = {}
                for mode in ('tcp', 'tcp_rc4'):
                    server = await asyncio.start_server(
                        lambda reader, writer, mode=mode: handle(reader, writer, mode), '127.0.0.1', 0)
                    servers[mode] = await stack.enter_async_context(server)

                async def connect(mode, source='127.0.0.1'):
                    reader, writer = await asyncio.open_connection(*servers[mode].sockets[0].getsockname(),
                                                                  local_addr=(source, 0))
                    clients.append(writer)
                    return reader, writer

                try:
                    line, line_writer = await connect('tcp')
                    a1 = self.packet(ID, 1, wire.MODULE, 'tcp')
                    line_writer.write(a1)
                    self.assertEqual(await asyncio.wait_for(line.readexactly(len(a1)), 3), a1)
                    original = listener.relay.sessions[(wire.MODULE, ID)]
                    old_pending, _ = await connect('tcp_rc4')
                    replacement, replacement_writer = await connect('tcp', '127.0.0.2')
                    self.assertEqual(await asyncio.wait_for(old_pending.read(1), 3), b'')
                    replacement_writer.write(a1)
                    self.assertEqual(await asyncio.wait_for(replacement.read(1), 3), b'')
                    bank, bank_writer = await connect('tcp_rc4')
                    bank_writer.write(self.packet(ID, 1, wire.BANK, 'tcp_rc4'))
                    self.assertEqual(await asyncio.wait_for(bank.read(1), 3), b'')
                    with Connection(self.settings) as db:
                        current = db.execute('SELECT tcp_connection_id FROM remote_sim_credentials WHERE generation=?',
                                             (original.generation,)).fetchone()
                    self.assertEqual(current['tcp_connection_id'], original.connection_id)
                    self.assertIs(listener.relay.sessions[(wire.MODULE, ID)], original)
                    line_writer.write(a1)
                    self.assertEqual(await asyncio.wait_for(line.readexactly(len(a1)), 3), a1)
                finally:
                    for writer in clients:
                        writer.close()
                    await asyncio.gather(*(writer.wait_closed() for writer in clients))
                    await asyncio.wait_for(asyncio.gather(*tasks, return_exceptions=True), 3)

        with self.client() as client:
            headers = self.login(client)
            self.provision(client, headers, self.gateway, 'tcp', source='')
            self.provision(client, headers, self.bank, 'tcp_rc4', source='')
            with patch.multiple(remote_sim_listener, PENDING_LIMIT=1, PENDING_PER_SOURCE=1, REGISTERED_LIMIT=1):
                asyncio.run(exercise())
            events = client.get('/api/v1/device-connections?result=rejected').json()['items']
            self.assertEqual({event['transport'] for event in events if event['reason'] == 'tcp_registered_limit'},
                             {'tcp', 'tcp_rc4'})

    def test_smbt32_startup_reports_release_pending_quota_for_gateway_behind_same_nat(self):
        def startup_observations(mode):
            with Connection(self.settings) as db:
                return db.execute('SELECT count(*) AS total FROM device_connections '
                                  "WHERE device_id=? AND transport=? AND result='observed'",
                                  (self.bank, mode)).fetchone()['total']

        async def exercise(bank_mode, line_mode):
            listener = remote_sim_listener.SimConnections(self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'))
            clients = []
            tasks = set()

            async def handle(reader, writer, mode):
                task = asyncio.current_task()
                tasks.add(task)
                try:
                    await listener.handle(reader, writer, mode)
                finally:
                    tasks.remove(task)

            async with AsyncExitStack() as stack:
                servers = {}
                for mode in (bank_mode, line_mode):
                    server = await asyncio.start_server(
                        lambda reader, writer, mode=mode: handle(reader, writer, mode), '127.0.0.1', 0)
                    servers[mode] = await stack.enter_async_context(server)

                async def connect(mode):
                    reader, writer = await asyncio.open_connection(*servers[mode].sockets[0].getsockname())
                    clients.append(writer)
                    return reader, writer

                async def register_slot(wire_id, reader, writer):
                    a1 = self.packet(wire_id, 1, wire.BANK, bank_mode)
                    enable = wire.ControlFrame(wire_id, 92).encode()
                    if bank_mode == 'tcp_rc4':
                        enable = wire.encode_transport(enable, bank_mode, CIPHER.encode())
                    writer.write(a1)
                    self.assertEqual(await reader.readexactly(len(enable) + len(a1)), enable + a1)

                try:
                    slots = []
                    for wire_id in range(101, 133):
                        reader, writer = await connect(bank_mode)
                        writer.write(self.packet(wire_id, 93, wire.BANK, bank_mode))
                        slots.append((wire_id, reader, writer))
                    first = slots[0][2]
                    first.write(b''.join(self.packet(101, command, wire.BANK, bank_mode, payload=payload)
                                         for command, payload in ((0, b'\x3b\x00'), (76, b'250020123456789'),
                                                                  (77, b'89123456789012345678'))))
                    async with asyncio.timeout(8):
                        while await asyncio.to_thread(startup_observations, bank_mode) < 35:
                            await asyncio.sleep(0.02)
                    self.assertFalse(listener.relay.sessions)

                    reader, writer = await connect(line_mode)
                    a1 = self.packet(ID, 1, wire.MODULE, line_mode)
                    writer.write(a1)
                    self.assertEqual(await asyncio.wait_for(reader.readexactly(len(a1)), 4), a1)
                    await asyncio.wait_for(asyncio.gather(*(register_slot(*slot) for slot in slots)), 8)
                    self.assertEqual(set(listener.relay.sessions), {(wire.MODULE, ID)} |
                                     {(wire.BANK, wire_id) for wire_id, _, _ in slots})
                finally:
                    for writer in clients:
                        writer.close()
                    await asyncio.gather(*(writer.wait_closed() for writer in clients), return_exceptions=True)
                    await asyncio.wait_for(asyncio.gather(*tasks, return_exceptions=True), 8)

        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET model='SMBT32' WHERE id=?", (self.bank,))
        with self.client() as client:
            headers = self.login(client)
            for bank_mode, line_mode in (('tcp', 'tcp_rc4'), ('tcp_rc4', 'tcp')):
                with self.subTest(bank_mode=bank_mode):
                    self.provision(client, headers, self.gateway, line_mode)
                    self.provision(client, headers, self.bank, bank_mode, base_id=1)
                    asyncio.run(exercise(bank_mode, line_mode))

    def test_native_softsim_uses_the_line_without_a_sim_bank(self):
        with patch.object(native_softsim, 'token_bytes', return_value=bytes(16)):
            for revision, mode in enumerate(('tcp', 'tcp_rc4'), 1):
                with self.subTest(mode=mode):
                    self.exercise_native_softsim(mode, revision)

    def test_native_softsim_admits_enrolled_gateways_without_hardware_profiles(self):
        self.exercise_native_softsim('tcp', 1, automatic=True)

    def test_native_softsim_admits_encrypted_short_commands_without_hardware_profiles(self):
        self.exercise_native_softsim('tcp_rc4', 1, automatic=True)

    def test_native_usim_accepts_gsm_and_uicc_classes_with_an_explicit_profile(self):
        self.exercise_native_softsim('tcp_rc4', 1, explicit_profile=True)

    def test_ghsfvt_switch_from_softsim_to_a_physical_slot(self):
        self.exercise_native_softsim('tcp', 1, bench=True)

    def test_softsim_restarts_after_a_read_only_startup_and_fences_writes(self):
        self.exercise_native_softsim('tcp', 1, bench=True, startup_recovery=True)

    def test_gst_softsim_reconnect_checks_card_and_waits_for_a_new_stall(self):
        self.exercise_native_softsim('tcp_rc4', 1, gst=True)

    def test_gst_softsim_operator_selection_and_home_packet_data(self):
        self.exercise_native_softsim('tcp_rc4', 1, gst=True, radio='home')

    def test_gst_softsim_waits_for_roaming_permission(self):
        self.exercise_native_softsim('tcp_rc4', 1, gst=True, radio='roaming')

    # Keep unrelated periodic SIM reads outside this explicit APN workflow on slow test hosts.
    @patch('goipcontrol.registration_poll.READ_DELAY', 120)
    def test_gst_softsim_operator_format_does_not_repeat_roaming_activation(self):
        self.exercise_native_softsim('tcp_rc4', 1, gst=True, radio='rejected')

    def test_gst_softsim_waits_for_confirmed_registration_type(self):
        self.exercise_native_softsim('tcp_rc4', 1, gst=True, radio='unknown')

    def exercise_softsim_radio(self, admin, write, line, imsi, network):
        from goipcontrol import gateway_listener

        worker = NativeSms(self.settings, WRAPPING_KEY)
        peer = ('127.0.0.1', 1234)
        path = f'lines/{line}/radio'
        # The fixture IMSI starts with 27002. PLMN 27001 is a visited network
        # even though its country is the same.
        serving = imsi[:5] if network == 'home' else '27001'
        packet = (f'req:71;id:fixture-sms;pass:fixture-sms-password;imsi:{imsi};'
                  f'iccid:89010000000000000001;gsm_status:LOGIN;pro:{serving};CGATT:N;').encode()
        if network == 'rejected':
            packet = packet.replace(b'27001', b'Visited').replace(b'CGATT:N', b'CGATT:Y')

        def heartbeat(seq, operator):
            login = packet.replace(b'req:71;', f'req:{seq};'.encode()).replace(b'pro:Visited;', b'pro:' + operator + b';')
            self.assertTrue(gateway_listener.sms_registration(self.settings, WRAPPING_KEY, login, *peer))
            worker.receive(login, peer)

        heartbeat(71, b'Visited')
        view = admin.get('/api/v1/' + path).json()
        self.assertTrue(view['available'], view['reason'])
        self.assertTrue(view['pdp_supported'])
        self.assertFalse(view['pdp_defaults']['roaming'])

        def exchange(steps, request=None):
            if request:
                write('POST', path, {'target': 'operator', **request})
            worker.check_at = 0
            [(start, endpoint)] = worker.poll()
            self.assertEqual(endpoint, peer)
            session = start.split()[1]
            [at] = worker.receive(b'ATSTART ' + session + b' OK', peer)
            for seq, (query, answer) in enumerate(steps, 1):
                self.assertEqual(at.split()[2], query)
                [at] = worker.receive(b'AT:' + session + b';count:' + str(seq).encode() +
                    b';id:fixture-sms;password:fixture-sms-password;receive:write:' +
                    query + b'\r\n' + answer + (b'' if answer.startswith(b'+CME ERROR:') else b'\r\nOK'), peer)
            self.assertTrue(at.startswith(b'ATSTOP '))
            worker.receive(b'STOP ' + session + b' OK', peer)

        stat = {'roaming': b'5', 'rejected': b'5', 'home': b'1', 'unknown': b'4'}[network]
        registration = [(b'AT+CREG?', b'+CREG: 0,' + stat)]
        if network != 'unknown':
            registration.extend([(b'AT+QLOCKF?', b'+QLOCKF: 0'), (b'AT+COPS?', b'+COPS: 0,0,"Visited"'),
                                 (b'AT+COPS=3,2', b''), (b'AT+COPS?', f'+COPS: 0,2,"{serving}"'.encode()),
                                 (b'AT+COPS=3,0', b'')])
        exchange(registration)
        gateway = admin.get('/api/v1/' + path).json()['gateway_report']
        if network == 'unknown':
            self.assertNotIn('creg_stat', gateway)
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            return
        self.assertEqual(gateway['operator_name'], 'Visited')
        self.assertEqual(gateway['roaming_state'], 'home' if network == 'home' else 'roaming')
        self.assertEqual(gateway['roaming_basis'], 'imsi_plmn')
        if network in ('roaming', 'rejected'):
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            policy = write('POST', path, dict(target='pdp', action='defaults', enabled=True, roaming=True,
                           binding_id=view['binding_id'], binding_generation=view['binding_generation']))
            self.assertTrue(policy['pdp_defaults']['roaming'])
        attached = [(b'AT+CGATT?', b'+CGATT: 1'), (b'AT+CGREG?', b'+CGREG: 0,' + stat)]

        if network == 'rejected':
            off = [(b'AT+CGDCONT?', b'+CGDCONT: 1,"IP",""'), (b'AT+CGACT?', b'+CGACT: 1,0')]
            exchange([*attached, *off, *attached, (b'AT+CGACT=1,1', b'+CME ERROR: 100'), *attached[::-1], *off])
            for seq, operator in enumerate((b'27001', b'Visited', b'27001'), 72):
                heartbeat(seq, operator)
                worker.check_at = 0
                self.assertEqual(worker.poll(), [])
                current = admin.get('/api/v1/' + path).json()
                self.assertEqual(current['gateway_report']['creg_stat'], 5)
                self.assertEqual(current['gateway_report']['operator_name'], 'Visited')
                self.assertEqual(current['gateway_report']['serving_plmn'], '27001')
                self.assertEqual({i['target'] for i in current['observed']}, {'bcch', 'operator'})
                self.assertIn('CME ERROR 100', current['pdp_defaults']['reason'])
                self.assertIn('Try an explicit APN for the next test on context 1',
                              current['pdp_defaults']['reason'])
                line_status = admin.get('/api/v1/lines/' + line).json()
                self.assertEqual(line_status['serving_operator'], 'Visited')
                self.assertEqual(line_status['serving_plmn'], '27001')
                self.assertEqual(line_status['roaming_badge'], 'current')
                self.assertTrue(line_status['packet_attached'])
                self.assertFalse(line_status['pdp_active'])
            caps = [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),("IP"),,,(0),(0)')]
            defined = (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"')
            exchange([*attached[::-1], *off, *caps], dict(target='pdp', action='read'))
            snapshot = admin.get('/api/v1/' + path).json()['operations'][0]
            exchange([*caps, *off, (b'AT+CGDCONT=1,"IP","example.net"', b''), *attached[::-1], defined, off[1]],
                     dict(target='pdp', action='apply', cid=1, mode='configure', apn='example.net',
                          pdp_type='IP', snapshot=snapshot['id']))
            saved = admin.get('/api/v1/' + path).json()['operations'][0]
            self.assertEqual(saved['status'], 'succeeded')
            self.assertFalse(saved['observation']['contexts'][0]['active'])
            worker.check_at = 0
            self.assertEqual(worker.poll(), [])
            exchange([defined, off[1], *attached, (b'AT+CGACT=1,1', b''), *attached[::-1], defined,
                      (b'AT+CGACT?', b'+CGACT: 1,1'), (b'AT+CGPADDR=1', b'+CGPADDR: 1,"10.0.0.4"'), *caps],
                     dict(target='pdp', action='apply', cid=1, mode='activate', snapshot=saved['id']))
            self.assertEqual(admin.get('/api/v1/lines/' + line).json()['pdp_addresses'], ['10.0.0.4'])
            heartbeat(75, b'Another')
            changed = admin.get('/api/v1/' + path).json()
            self.assertNotIn('creg_stat', changed['gateway_report'])
            self.assertNotIn('serving_plmn', changed['gateway_report'])
            self.assertEqual(changed['observed'], [])
            return
        contexts = [(b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","example.net"')]
        exchange([(b'AT+CGATT?', b'+CGATT: 0'), (b'AT+CGREG?', b'+CGREG: 0,0'), (b'AT+CGATT=1', b''),
                  *attached, *contexts, (b'AT+CGACT?', b'+CGACT: 1,0'), *attached, (b'AT+CGACT=1,1', b''),
                  *contexts, (b'AT+CGACT?', b'+CGACT: 1,1'), (b'AT+CGPADDR=1', b'+CGPADDR: 1,"10.0.0.4"')])
        status = admin.get('/api/v1/lines/' + line).json()
        self.assertEqual(status['pdp_addresses'], ['10.0.0.4'])
        worker.check_at = 0
        self.assertEqual(worker.poll(), [])
        if network == 'home':
            # Verify the explicit APN workflow on the same GST port after
            # context 1 has gone inactive. An edit must not activate it.
            capabilities = [(b'AT+CGDCONT=?', b'+CGDCONT: (1-3),("IP"),,,(0),(0)')]
            inactive = [(b'AT+CGACT?', b'+CGACT: 1,0')]
            exchange([*attached[::-1], *contexts, *inactive, *capabilities], dict(target='pdp', action='read'))
            snapshot = admin.get('/api/v1/' + path).json()['operations'][0]
            exchange([*capabilities, *contexts, *inactive, (b'AT+CGDCONT=1,"IP","internet"', b''),
                      *attached[::-1], (b'AT+CGDCONT?', b'+CGDCONT: 1,"IP","internet"'), *inactive],
                     dict(target='pdp', action='apply', cid=1, mode='configure', apn='internet',
                          pdp_type='IP', snapshot=snapshot['id']))
            edit = admin.get('/api/v1/' + path).json()['operations'][0]
            self.assertEqual(edit['status'], 'succeeded')
            self.assertEqual(edit['observation']['contexts'][0]['apn'], 'internet')
        exchange([(b'AT+COPS=?', f'+COPS: (2,"One",,"{serving}"),(1,"Two",,"27077")'.encode())], dict(action='scan'))
        exchange([(b'AT+COPS=1,2,"27077"', b''), (b'AT+COPS?', b'+COPS: 1,2,"27077"'),
                  (b'AT+COPS=3,0', b''), (b'AT+CREG?', b'+CREG: 0,5')],
                 dict(action='apply', mode='manual', value='27077'))
        view = admin.get('/api/v1/' + path).json()
        self.assertEqual(view['operations'][0]['status'], 'succeeded')
        self.assertEqual(view['gateway_report']['serving_plmn'], '27077')
        if network == 'roaming':
            # The old 27001 LOGIN predates the confirmed switch. A newer
            # conflicting report must still invalidate the display.
            heartbeat(72, b'27001')
            self.assertNotIn('serving_plmn', admin.get('/api/v1/' + path).json()['gateway_report'])
        if network == 'home':
            self.assertTrue(view['fplmn_supported'])
            info = (b'AT+CRSM=192,28539', b'+CRSM: 144,0,"620C8202412183026F7B8002000C"')
            read = (b'AT+CRSM=176,28539,0,0,12', b'+CRSM: 144,0,"72F077FFFFFFFFFFFFFFFFFF"')
            exchange([info, read], dict(target='fplmn', action='read'))
            snapshot = admin.get('/api/v1/' + path).json()['operations'][0]
            self.assertEqual(snapshot['observation'], {'fplmn': ['27077', None, None, None]})
            exchange([info, read, (b'AT+CRSM=214,28539,0,0,3,"FFFFFF"', b'+CRSM: 144,0'),
                      (read[0], b'+CRSM: 144,0,"FFFFFFFFFFFFFFFFFFFFFFFF"')],
                     dict(target='fplmn', action='clear', confirm=True, snapshot=snapshot['id']))
            view = admin.get('/api/v1/' + path).json()
            self.assertEqual(view['operations'][0]['observation'], {'fplmn': [None] * 4})
            self.assertEqual(view['gateway_report']['serving_plmn'], '27077')

    def exercise_native_softsim(self, mode, revision, *, bench=False, startup_recovery=False, automatic=False,
                                explicit_profile=False, gst=False, radio=False):
        self.settings.softsim_wrapping_key = SecretStr('fa' * 32)
        mixed_classes = automatic or explicit_profile
        with self.client() as admin:
            csrf = self.login(admin)

            def write(method, path, body):
                result = admin.request(method, '/api/v1/' + path, json=body,
                                       headers={**csrf, 'Idempotency-Key': uuid4().hex})
                self.assertLess(result.status_code, 300, result.text)
                return result.json()

            if bench or mixed_classes:
                body = {'name': 'GoIP-1 fixture', 'kind': 'gateway', 'capacity': 1}
                if automatic and mode == 'tcp_rc4':
                    body.update(model='GoIP-1 with M26', firmware='GHSFVT-1.1-68-9')
                self.gateway = write('POST', 'devices', body)['id']
                write('POST', 'devices/' + self.gateway + '/registration', {
                    'protocol': 'sms', 'line': 1, 'wire_id': 'bench-sms', 'secret': 'fixture-bench-sms',
                })
            data_format = 'short' if mixed_classes and mode == 'tcp_rc4' else 'long'
            self.provision(admin, csrf, self.gateway, mode, data_format=data_format)
            imsi = f'27002000000000{revision}'
            card = write('POST', 'software-sims', {
                'label': 'Native test card', 'template': 'usim-aka-v1' if bench or automatic else 'gsm-milenage-v1',
                'imsi': imsi,
                'iccid': '89010000000000000001', 'ki': '01' * 16, 'opc': '02' * 16, 'enabled': True,
                'mnc_length': 2, 'smsc': '+12025550123',
            })['id']
            self.assertEqual(admin.get(f'/api/v1/sims/{card}/atr').json(),
                             {'atr': SOFTSIM_ATR.hex().upper(), 'source': 'softsim', 'observed_at': None})
            line = next(r['id'] for r in admin.get('/api/v1/lines', params={'device_id': self.gateway}).json()['items']
                        if r['ordinal'] == 1)
            binding = write('POST', 'bindings', {'sim_id': card, 'line_id': line})
            path = '/api/v1/bindings/' + binding['id']
            ghsfvt_long = mode == 'tcp'
            firmware = 'GHSFVT-1.1-68-2' if ghsfvt_long else 'Fixture v1'
            if gst:
                firmware = 'GST1610-1.01-70-15'

            def admit_profile():
                profile = write('POST', 'device-profiles', {
                    'code': 'native-sim-framed', 'model': 'Fixture', 'firmware': firmware, 'device_kind': 'gateway',
                    'evidence_kind': 'hardware', 'evidence_ref': 'Synthetic test of the hardware policy',
                    'capabilities': ['softsim.t0'], 'revision': revision,
                })['id']
                write('PATCH', 'devices/' + self.gateway,
                      {'model': 'Fixture', 'firmware': firmware, 'profile_id': profile})
                return profile

            explicit_profile_id = None
            if radio:
                write('POST', 'devices/' + self.gateway + '/registration', {
                    'protocol': 'radmin', 'line': 0, 'wire_id': 'gst-radio', 'secret': 'fixture-admin'})
                with Connection(self.settings) as db, db.write_transaction():
                    hardware = dict(serial='GST4', firmware=firmware, reported_capacity=4, capacity_source='xml')
                    device_identity.save(db, self.gateway, datetime.now(timezone.utc), hardware)
                    models = dict(serial='GST4', firmware=firmware, capacity=4, lines={str(i): 'M26' for i in range(1, 5)})
                    db.execute("INSERT INTO gateway_uptime(generation,nonce,ciphertext,checked_at,result,"
                               "observed_at,boot_at,uptime_seconds,modems_at,modems_checked_at,modems) "
                               "SELECT generation,?,?,now(),'ok',now(),now()-interval '10 minutes',600,now(),now(),?::jsonb "
                               "FROM gateway_credentials WHERE protocol='radmin' AND device_id=?",
                               (bytes(12), b'fixture', json.dumps(models), self.gateway))
            elif explicit_profile:
                explicit_profile_id = admit_profile()
            elif automatic:
                # The M26 messaging profile does not admit SoftSIM routing; the enrolled profile still applies.
                self.assertEqual(admin.get('/api/v1/devices/' + self.gateway).json()['profile_id'],
                                 GHSFVT_M26_BENCH if mode == 'tcp_rc4' else None)
                self.assertEqual(admin.get(path).json()['remote_sim_path'], 'gateway_sim_registration_missing')
            elif ghsfvt_long:
                lab_profile = write('POST', 'device-profiles', {
                    'code': 'synthetic-softsim-t0', 'model': 'Fixture', 'firmware': 'Lab', 'device_kind': 'gateway',
                    'evidence_kind': 'synthetic', 'evidence_ref': 'Synthetic profile fixture',
                    'capabilities': ['sim.bind'], 'revision': revision,
                })['id']
                write('PATCH', 'devices/' + self.gateway,
                      {'model': 'Fixture', 'firmware': 'Lab', 'profile_id': lab_profile})
                self.assertEqual(admin.get(path).json()['remote_sim_path'], 'softsim_profile_required')
            else:
                admit_profile()

            def gateway_report(sequence, reported_imsi, status, *, reported_iccid=None):
                with Connection(self.settings) as db, db.write_transaction():
                    credential = db.execute('SELECT * FROM gateway_credentials WHERE device_id=?',
                                            (self.gateway,)).fetchone()
                    peer = ('127.0.0.1', 1234)
                    gateway_registration.record(db, credential['generation'], peer)
                    gateway_sim.record(db, credential, SimpleNamespace(
                        sequence=sequence, metadata={'imsi': reported_imsi, 'iccid': reported_iccid,
                                                     'gsm_status': status, 'signal': '17',
                                                     'pro': 'Fixture network', 'CELLINFO': 'LAC:01B3,CELL ID:52FA',
                                                     'CGATT': 'N' if gst and status == 'LOGOUT' else 'Y'}), peer)

            async def exercise():
                listener = remote_sim_listener.SimConnections(self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'),
                                                               connect=partial(Connection, pool=pool))
                async with await asyncio.start_server(
                    lambda reader, writer: listener.handle(reader, writer, mode), '127.0.0.1', 0,
                ) as server:
                    reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())

                    async def send(command, sequence, payload=b''):
                        frame = wire.SignedFrame.build(ID, command, wire.MODULE, sequence, PASSWORD.encode(), payload)
                        raw = frame.encode()
                        writer.write(wire.encode_transport(raw, mode, CIPHER.encode()) if mode == 'tcp_rc4' else raw)
                        await writer.drain()
                        return raw

                    async def receive(plain_size=12, *, timeout=3):
                        async with asyncio.timeout(timeout):
                            if mode == 'tcp':
                                return await reader.readexactly(plain_size)
                            header = await reader.readexactly(8)
                            size = wire.encrypted_frame_size(header, CIPHER.encode())
                            return wire.EncryptedFrames(CIPHER.encode()).feed(header + await reader.readexactly(size - 8))[0]

                    async def data(expected):
                        frame = wire.SignedFrame.decode(await receive(32 + len(expected)))
                        self.assertEqual((frame.wire_id, frame.command, frame.source_role, frame.payload),
                                         (ID, 0, wire.BANK, expected))

                    async def wait_for_closed_exchange(job_id):
                        async with asyncio.timeout(3):
                            while admin.get('/api/v1/jobs/' + job_id).json()['status'] != 'unknown':
                                await asyncio.sleep(0.02)

                    async def new_session(sequence):
                        nonlocal reader, writer
                        writer.close()
                        await writer.wait_closed()
                        reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                        self.assertEqual(await send(3, sequence), await receive(32))

                    try:
                        job_id, generation = binding['job_id'], 1
                        request = await send(3, 10)
                        if not gst:
                            self.assertEqual(request, await receive(32))
                        if ghsfvt_long and not automatic:
                            await send(200, ID)
                            async with asyncio.timeout(3):
                                while not admin.get('/api/v1/device-connections', params={
                                    'device_id': self.gateway, 'result': 'pending',
                                }).json()['items']:
                                    await asyncio.sleep(0.02)
                            if bench:
                                gateway_report(5, '250020000000001', 'LOGOUT')
                                report = admin.get(path).json()
                                self.assertEqual(report['gateway_report_phase'], 'before_exchange')
                                self.assertEqual(report['observed_state'], 'unknown')
                                self.assertEqual(report['gateway_imsi'], '250020000000001')
                                write('PATCH', 'devices/' + self.gateway,
                                      {'model': 'GoIP-1 with G610', 'firmware': firmware, 'profile_id': None})
                                self.assertEqual(admin.get(path).json()['remote_sim_path'], 'softsim_route_wait')
                            else:
                                admit_profile()
                        else:
                            self.assertEqual(wire.ControlFrame.decode(await receive()), wire.ControlFrame(ID, 91, 1))
                            self.assertEqual(wire.ControlFrame.decode(await receive()), wire.ControlFrame(ID, 40))
                            if gst:
                                self.assertEqual(request, await receive(32))
                        await send(200, 11)
                        if bench:
                            self.assertEqual(await receive(24), wire.ControlFrame(ID, 201).encode() +
                                             wire.ControlFrame(ID, 40).encode())
                        else:
                            self.assertEqual(wire.ControlFrame.decode(await receive()), wire.ControlFrame(ID, 201))
                        await send(50, ID)
                        try:
                            await data(SOFTSIM_ATR)
                        except TimeoutError:
                            self.fail(str([admin.get(path).json()['remote_sim_path'],
                                           admin.get('/api/v1/jobs/' + job_id).json()['status'],
                                           [(e['native_command'], e['reason']) for e in admin.get(
                                               '/api/v1/device-connections', params={'device_id': self.gateway},
                                           ).json()['items']]]))
                        async with asyncio.timeout(3):
                            while admin.get(path).json()['remote_sim_path'] != 'softsim_atr_sent':
                                await asyncio.sleep(0.02)
                        if ghsfvt_long and not automatic:
                            # The bench sends this before its first SELECT in Long mode.
                            await send(0, 100, bytes.fromhex('ff00ff'))
                            await data(bytes.fromhex('00ff'))
                            self.assertEqual(admin.get(path).json()['remote_sim_path'], 'softsim_atr_sent')
                        if automatic:
                            with Connection(self.settings) as db:
                                plan = db.execute('SELECT profile_id FROM job_plans WHERE job_id=?', (job_id,)).fetchone()
                            self.assertEqual(plan['profile_id'], jobs.ENROLLED_SIM_PROFILE)
                            if data_format == 'short':
                                await send(0, 98, b'\xff\x10')
                                await send(0, 99, b'\x11\xfe')
                                await data(b'\xff\x10\x11\xfe')
                        if bench or (automatic and ghsfvt_long):
                            await send(0, 125, bytes.fromhex('a0a40000027f20'))
                            await data(bytes.fromhex('9f17'))
                            if automatic:
                                # The M26 requests the mandatory DF_GSM fields only.
                                await send(0, 126, bytes.fromhex('a0c0000016'))
                                await data(bytes.fromhex('c0000000007f200200000000000a9b00190400838a838a9000'))
                            else:
                                await send(0, 126, bytes.fromhex('a0c0000017'))
                                await data(bytes.fromhex('c0000000007f200200000000000a9b00190400838a838a009000'))
                            await send(0, 128, bytes.fromhex('a0a40000023f00'))
                            await data(bytes.fromhex('9f17'))
                            if automatic:
                                await send(0, 129, bytes.fromhex('a0c0000017'))
                                await data(bytes.fromhex('c0000000003f000100000000000a9b02020400838a838a009000'))
                        if startup_recovery:
                            await send(0, 131, bytes.fromhex('a0a40000023f00'))
                            await data(bytes.fromhex('9f17'))
                            await send(0, 132, bytes.fromhex('a0c0000017'))
                            await data(bytes.fromhex('c0000000003f000100000000000a9b02020400838a838a009000'))
                            with patch('goipcontrol.remote_sim_listener.GATEWAY_TCP_IDLE_SECONDS', 0.3):
                                self.assertEqual(await send(1, 133), await receive(32))
                                self.assertEqual(await asyncio.wait_for(reader.read(1), 3), b'')
                            await wait_for_closed_exchange(job_id)
                            controls = wire.ControlFrame(ID, 91, 1).encode() + wire.ControlFrame(ID, 40).encode()
                            await new_session(134)
                            self.assertEqual(await receive(24), controls)
                            await send(50, ID)
                            await data(SOFTSIM_ATR)
                            self.assertEqual(admin.get('/api/v1/jobs/' + job_id).json()['status'], 'dispatching')
                            await send(0, 135, bytes.fromhex('a0a40000027f20'))
                            await data(bytes.fromhex('9f17'))
                            for index in range(35):
                                await send(0, 200 + index, bytes.fromhex(f'a0a4000002{0x6e00 + index:04x}'))
                                await data(bytes.fromhex('9404'))
                            for sequence, command, status in (
                                (235, 'a0a40000026f05', '9f0f'),
                                (237, 'a0b0000001', 'b0ff9000'),
                                (236, 'a0a40000027f66', '9404'),
                                (136, 'a0a40000026f20', '9f0f'),
                                (137, 'a0d6000009010203040506070809', '9000'),
                                (146, 'a0d6000301ab', '9000'),
                                (147, 'a0d6000901cd', '9402'),
                                (148, 'a0b0000009', 'b0010203ab05060708099000'),
                            ):
                                await send(0, sequence, bytes.fromhex(command))
                                await data(bytes.fromhex(status))
                            writer.close()
                            await writer.wait_closed()
                            await wait_for_closed_exchange(job_id)
                            files = admin.get(f'/api/v1/software-sims/{card}/file-updates')
                            self.assertEqual(files.status_code, 200, files.text)
                            self.assertIn('no-store', files.headers['cache-control'])
                            observed = files.json()
                            update, = observed['items']
                            self.assertEqual(update['session_id'], observed['session']['id'])
                            access = observed['access_sessions'][0]
                            self.assertEqual(access['id'], observed['session']['id'])
                            self.assertFalse(access['truncated'])
                            operations = {item['path']: item['operations'] for item in access['items']}
                            self.assertEqual(len(operations), 39)
                            language = next(item for item in access['items'] if item['path'] == '3F00/7F20/6F05')
                            self.assertEqual(language['name'], 'EF_LP')
                            self.assertIn('language preference', language['file_description'])
                            self.assertEqual(language['operations'], {
                                'select': {'attempts': 1, 'rejected': 0, 'last_status': '9F 0F'},
                                'read': {'attempts': 1, 'rejected': 0, 'last_status': '90 00'},
                            })
                            directory = next(item for item in access['items'] if item['path'] == '3F00/7F20/7F66')
                            self.assertIsNone(directory['name'])
                            self.assertIn('3GPP TS 51.011', directory['file_description'])
                            self.assertEqual(operations['3F00/7F20']['select']['last_status'], '9F 17')
                            self.assertEqual(operations['3F00/7F20/6E00'], {
                                'select': {'attempts': 1, 'rejected': 1, 'last_status': '94 04'},
                            })
                            self.assertEqual(operations['3F00/7F20/6F20'], {
                                'select': {'attempts': 1, 'rejected': 0, 'last_status': '9F 0F'},
                                'read': {'attempts': 1, 'rejected': 0, 'last_status': '90 00'},
                                'write': {'attempts': 3, 'rejected': 1, 'last_status': '94 02'},
                            })
                            self.assertNotIn(update['contents_hex'], json.dumps(access))
                            self.assertEqual((update['file_id'], update['path'], update['offset'], update['written_hex']),
                                             ('6F20', '3F00/7F20/6F20', 3, 'AB'))
                            self.assertEqual(update['contents_hex'], '01 02 03 AB 05 06 07 08 09')
                            report = admin.get(f'/api/v1/lines/{line}/apdu', params={'sim_id':card}).json()
                            trace = report['items']
                            for window in (report['startup'], trace):
                                request = next(item for item in window if item.get('file_path') == language['path'])
                                self.assertEqual(request['file_name'], language['name'])
                                self.assertEqual(request['file_description'], language['file_description'])
                            self.assertEqual([item['ef_update']['written_hex'] for item in trace if 'ef_update' in item],
                                             ['01 02 03 04 05 06 07 08 09', 'AB'])
                            with Connection(self.settings) as db:
                                stored = db.execute('SELECT apdu_trace::text AS trace FROM native_sim_routes WHERE binding_id=?',
                                                    (binding['id'],)).fetchone()['trace']
                                self.assertNotIn(update['contents_hex'], stored)
                                self.assertNotIn('written_hex', stored)
                            await new_session(138)
                            with self.assertRaises(TimeoutError):
                                await asyncio.wait_for(reader.read(1), 0.15)
                            self.assertEqual(admin.get('/api/v1/jobs/' + job_id).json()['status'], 'unknown')
                            self.assertTrue(admin.get(path).json()['can_restart_assignment'])

                            retry = write('POST', path.removeprefix('/api/v1/') + '/actions',
                                          {'action': 'retry', 'expected_generation': 1})
                            self.assertNotEqual(retry['id'], binding['id'])
                            self.assertEqual(admin.get(path).json()['desired_state'], 'released')
                            self.assertEqual(await send(1, 139), await receive(32))
                            self.assertEqual(await receive(24), controls)
                            await send(50, ID)
                            await data(SOFTSIM_ATR)
                            maintenance = asyncio.create_task(listener.relay.maintenance())
                            try:
                                async with asyncio.timeout(6):
                                    while True:
                                        next_session = admin.get(f'/api/v1/software-sims/{card}/file-updates').json()
                                        if next_session['access_sessions'][0]['id'] != access['id']:
                                            break
                                        await asyncio.sleep(0.02)
                            finally:
                                maintenance.cancel()
                                await asyncio.gather(maintenance, return_exceptions=True)
                            self.assertEqual(next_session['items'][0]['session_id'], observed['session']['id'])
                            self.assertEqual(next_session['access_sessions'][0]['items'], [])
                            self.assertEqual(next_session['access_sessions'][1], access)
                            for sequence, command, response in (
                                (140, 'a0a40000027f20', '9f17'),
                                (141, 'a0a40000026f20', '9f0f'),
                                (142, 'a0b0000009', 'b0010203ab05060708099000'),
                                # G610 reads ten bytes of the short CPHS name.
                                (143, 'a0a40000026f18', '9f0f'),
                                (144, 'a0c000000f', 'c00000000a6f18040014ff44010200009000'),
                                (145, 'a0b000000a', 'b0' + 'ff' * 10 + '9000'),
                                (146, 'a0a40000023f00', '9f17'),
                                (147, 'a0a40000022fe2', '9f0f'),
                                (148, 'a0b000000a', 'b0981000000000000000109000'),
                            ):
                                await send(0, sequence, bytes.fromhex(command))
                                await data(bytes.fromhex(response))
                            new_path = '/api/v1/bindings/' + retry['id']
                            async with asyncio.timeout(3):
                                while admin.get(new_path).json()['remote_sim_path'] != 'relay_confirming':
                                    await asyncio.sleep(0.02)
                            gateway_report(149, imsi, 'LOGIN')
                            self.assertEqual(admin.get(new_path).json()['registration_state'], 'registered')
                            return
                        await send(0, 12, bytes.fromhex('a0a4000002'))
                        await data(b'\xa4')
                        await send(0, 13, bytes.fromhex('2fe2'))
                        await data(b'\x9f\x0f')
                        self.assertEqual(admin.get(path).json()['remote_sim_path'], 'softsim_atr_sent')
                        await send(0, 14, bytes.fromhex('a0b000000a'))
                        await data(bytes.fromhex('b0981000000000000000109000'))
                        if radio:
                            self.exercise_softsim_radio(admin, write, line, imsi, radio)
                            return
                        if gst:
                            # Simulate the same verified SoftSIM after consecutive tunnel drops.
                            for seq, serial, restart in ((15, '89010000000000000002', False),
                                                         (16, '89010000000000000001', True),
                                                         (17, '89010000000000000001', False),
                                                         (18, '89010000000000000001', False)):
                                # SMS report numbers continue across Remote SIM reconnects.
                                sms_seq = seq * 10
                                gateway_report(sms_seq, imsi, 'LOGOUT', reported_iccid='89010000000000000001')
                                self.assertEqual(admin.get('/api/v1/jobs/' + job_id).json()['status'], 'succeeded')
                                gateway_report(sms_seq + 1, imsi, 'LOGOUT', reported_iccid=serial)
                                writer.close()
                                await writer.wait_closed()
                                async with asyncio.timeout(3):
                                    while listener.relay.routes:
                                        await asyncio.sleep(0.02)
                                with Connection(self.settings) as db, db.write_transaction():
                                    db.execute("UPDATE gateway_sim_observations SET registration_since=observed_at-interval '2 minutes'")
                                    db.execute("UPDATE native_sim_routes SET observed_at=closed_at-interval '2 minutes',"
                                               "card_at=closed_at-interval '2 minutes' WHERE binding_id=?", (binding['id'],))
                                reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                                request = await send(3, seq)
                                self.assertEqual(wire.ControlFrame.decode(await receive()), wire.ControlFrame(ID, 91, 1))
                                if restart:
                                    self.assertEqual(wire.ControlFrame.decode(await receive()), wire.ControlFrame(ID, 40))
                                self.assertEqual(request, await receive(32))
                                if seq >= 17:
                                    relay = listener.relay
                                    restored = relay.routes[relay.sessions[wire.MODULE, ID].connection_id]
                                    self.assertIsNotNone(restored.gst_recover_after)
                                    gateway_report(sms_seq + 2, imsi, 'LOGOUT', reported_iccid=serial)
                                    self.assertEqual(relay.reserve_gst_reset(restored), 'wait')
                                    if seq == 18:
                                        with Connection(self.settings) as db, db.write_transaction():
                                            db.execute("UPDATE native_sim_routes SET gst_recovery_at=now()-interval '6 minutes' "
                                                       "WHERE binding_id=?", (binding['id'],))
                                            db.execute("UPDATE gateway_sim_observations SET registration_since=observed_at-interval '2 minutes'")
                                        async with relay.lock:
                                            restored.line.gst_due = monotonic()
                                            self.assertTrue(await relay.recover_gst(restored))
                                        self.assertEqual(wire.ControlFrame.decode(await receive()), wire.ControlFrame(ID, 40))
                                await send(50, ID)
                                await data(SOFTSIM_ATR)
                                if seq >= 17:
                                    self.assertIsNone(restored.gst_recover_after)
                                await send(0, 30, bytes.fromhex('a0a40000022fe2'))
                                await data(bytes.fromhex('a49f0f'))
                                await send(0, 31, bytes.fromhex('a0b000000a'))
                                await data(bytes.fromhex('b0981000000000000000109000'))
                            return
                        await send(0, 15, bytes.fromhex('a0a40000027f20'))
                        await data(bytes.fromhex('9f17' if ghsfvt_long else 'a49f17'))
                        await send(0, 16, bytes.fromhex('a0a40000026fad'))
                        await data(bytes.fromhex('9f0f' if ghsfvt_long else 'a49f0f'))
                        await send(0, 17, bytes.fromhex('a0b0000003'))
                        await data(bytes.fromhex('b00000009000'))
                        if bench or mixed_classes:
                            await send(0, 101, bytes.fromhex('00a4040c07a0000000871002'))
                            await data(bytes.fromhex('9000' if ghsfvt_long else 'a49000'))
                        if mixed_classes:
                            route, = listener.relay.routes.values()
                            self.assertIs(route.local.card.pool, pool)
                            # M26 startup. The profile data is a separate signed frame.
                            await send(0, 170, bytes.fromhex('8010000012'))
                            await data(b'\x10')
                            await send(0, 171, bytes.fromhex('ffffffff7f') + bytes(13))
                            await data(b'\x90\x00')
                            await send(0, 172, bytes.fromhex('8010000012ffffffff7f') + bytes(13))
                            await data(b'\x90\x00' if ghsfvt_long else b'\x10\x90\x00')
                            pbr_record = 'b2a804c0024f3a' + 'ff' * 26 + '9000'
                            for sequence, command, response in (
                                (180, '00a40804022f05', '6119'),
                                (181, '00b0000002', 'b0ffff9000'),
                                (178, '00b082000a', 'b0981000000000000000109000'),
                                (179, '00b201f420', 'b2610f4f07a000000087100250045553494d' + 'ff' * 15 + '9000'),
                                (182, '00a4040c07a0000000871002', '9000'),
                                (183, '00a40804047fff6fb7', '611c'),
                                (184, '00c000001c', 'c0621a8205422100040183026fb78a01058b036f0601800200048801089000'),
                                (185, '00b2010404', 'b2ffffffff9000'),
                                (186, '00a40804047fff6f05', '6119'),
                                (187, '00b0000002', 'b0ffff9000'),
                                (260, '00a40004027fff', '6126'),
                                (261, '00c0000026', 'c062248202782183027fff8407a00000008710028a01058b032f0607c6099001408301018301819000'),
                                (262, '00a40804047fff6fad', '6119'),
                                (263, '00c0000019', 'c062178202412183026fad8a01058b036f0601800200048801189000'),
                                (264, '0020000100', '63c3'),
                                (265, '002c000100', '63ca'),
                                (266, '00b0000004', 'b0000000029000'),
                                (267, '00b0870009', 'b00829072000000000109000'),
                                (270, '80f2010c00', '9000'),
                                (271, '00b08f0006', 'b0f00000f000009000'),
                                (272, '00b0900003', 'b0ffffff9000'),
                                (188, '00a40804047f206f13', '6118'),
                                (189, '00b0000001', 'b0559000'),
                                (190, '00a40804047fff6fc8', '611b'),
                                (191, '00b201040d', 'b200' + 'ff' * 12 + '9000'),
                                (192, '00a40804067f105f3a4f30', '611b'),
                                (193, '00b2010420', pbr_record),
                                (194, '00a40804067fff5f3a4f30', '611b'),
                                (195, '00b2010420', pbr_record),
                                (196, '00a40004024f3a', '611b'),
                                (197, '00b201041e', 'b2' + 'ff' * 30 + '9000'),
                                (198, '00a40804047f106f3a', '611b'),
                                (199, '00b201041e', 'b2' + 'ff' * 30 + '9000'),
                                (200, '00a40804047f206f11', '6118'),
                                (201, '00b0000001', 'b0559000'),
                                (202, '00d60000015a', '9000'),
                                (203, '00b0000001', 'b05a9000'),
                                (204, '80f2000000', '6c1a'),
                                (205, '80f200001a', 'f262188202782183027f208a01058b032f0606c6069001008301019000'),
                                (206, '00a40804047fff6fcb', '611b'),
                                (207, '00b2010410', 'b20100' + 'ff' * 14 + '9000'),
                                (208, '00a40804047fff6f07', '6119'),
                                (209, '00b0000009', 'b00829072000000000109000'),
                                (210, 'a0a40000026f07', '9f0f'),
                                (211, 'a0b0000009', 'b00829072000000000109000'),
                                (212, '00b0000009', 'b00829072000000000109000'),
                            ):
                                await send(0, sequence, bytes.fromhex(command))
                                ins = command[2:4]
                                if data_format == 'short' and ins in ('a4', 'd6'):
                                    response = ins + response
                                await data(bytes.fromhex(response))
                            challenge = bytes(range(16))
                            gsm = Milenage(b'\x01' * 16, b'\x02' * 16, challenge).gsm()
                            await send(0, 268, bytes.fromhex('008800801110') + challenge)
                            await data(b'\x61\x0e' if ghsfvt_long else b'\x88\x61\x0e')
                            await send(0, 269, bytes.fromhex('00c000000e'))
                            await data(b'\xc0\x04' + gsm[:4] + b'\x08' + gsm[4:] + b'\x90\x00')
                            await send(0, 213, bytes.fromhex('002000010831323334ffffffff'))
                            await data(b'\x6d\x00')
                            for sequence in range(214, 227):
                                await send(0, sequence, bytes.fromhex('80f2000000'))
                                await data(b'\x6c\x26')
                            async with listener.relay.lock:
                                await listener.relay.flush_card_diagnostics(list(listener.relay.routes.values()))
                            with Connection(self.settings) as db:
                                stored = db.execute('SELECT apdu_trace,softsim_startup_trace FROM native_sim_routes '
                                                    'WHERE binding_id=?', (binding['id'],)).fetchone()
                                if explicit_profile_id:
                                    plan = db.execute('SELECT profile_id FROM job_plans WHERE job_id=?', (job_id,)).fetchone()
                                    self.assertEqual(plan['profile_id'], explicit_profile_id)
                            self.assertEqual(len(stored['apdu_trace']), 24)
                            self.assertEqual(stored['apdu_trace'][0]['code'], '80 F2 00 00 00')
                            startup = stored['softsim_startup_trace']
                            self.assertEqual([event['kind'] for event in startup[:2]], ['reset', 'atr'])
                            self.assertIn('3F00/7FFF/6F07', [event.get('file_path') for event in startup])
                            self.assertEqual([event['code'] for event in startup if event['code'] == '00 20 00 01 08'],
                                             ['00 20 00 01 08'])
                            self.assertIn(('fragment', '80 10 00 00 12'), [(e['kind'], e['code']) for e in startup])
                            self.assertIn(('procedure', '10'), [(e['kind'], e['code']) for e in startup])
                            codes = [event['code'] for event in startup if event['kind'] in ('command', 'status')]
                            for command, status in (('80 10 00 00 12', '90 00'), ('00 20 00 01 00', '63 C3'),
                                                    ('00 2C 00 01 00', '63 CA'), ('00 20 00 01 08', '6D 00')):
                                self.assertEqual(codes[codes.index(command) + 1], status)
                            self.assertNotIn('FF FF FF FF 7F', json.dumps(startup))
                            self.assertNotIn(gsm[4:].hex(' ').upper(), json.dumps(startup))
                            self.assertNotIn('31 32 33 34', json.dumps(startup))
                            view = admin.get(f'/api/v1/lines/{line}/apdu', params={'sim_id': card}).json()
                            self.assertEqual(len(view['items']), 24)
                            profile = view['terminal_profile']
                            self.assertEqual((profile['cla'], profile['status']), ('80', '90 00'))
                            self.assertEqual(profile['profile_hex'], 'FF FF FF FF 7F' + ' 00' * 13)
                            self.assertNotIn(profile['profile_hex'], json.dumps(view['startup']))
                            self.assertEqual([entry['code'] for entry in view['startup']], [e['code'] for e in startup])
                            self.assertNotIn('wire_hex', json.dumps(view['startup']))
                            self.assertIn('3F00/7FFF/6F07', [entry.get('file_path') for entry in view['startup']])
                            # Read the access rule referenced by EF_IMSI via USIM SFI 17.
                            await send(0, 329, bytes.fromhex('00b203bc21'))
                            await data(bytes.fromhex('b2800101a40683010195010880011aa40683010a950108' + 'ff' * 11 + '9000'))
                            # Request an A0 authentication result right after a UICC
                            # SELECT. The trace must not store that result as an FCP.
                            await send(0, 330, bytes.fromhex('a088000010') + challenge)
                            await data(b'\x9f\x0c' if ghsfvt_long else b'\x88\x9f\x0c')
                            await send(0, 331, bytes.fromhex('00a40804047fff6f07'))
                            await data(b'\x61\x19' if ghsfvt_long else b'\xa4\x61\x19')
                            await send(0, 332, bytes.fromhex('a0c000000c'))
                            await data(b'\xc0' + gsm + b'\x90\x00')
                            alg = Milenage(b'\x01' * 16, b'\x02' * 16, challenge)
                            res, ck, ik, ak, _ = alg.response()
                            sqn, amf = (1).to_bytes(6, 'big'), bytes(2)
                            autn = xor(sqn, ak) + amf + alg.mac(sqn, amf)[0]
                            await send(0, 333, bytes.fromhex('008800812210') + challenge + b'\x10' + autn)
                            await data(b'\x61\x35' if ghsfvt_long else b'\x88\x61\x35')
                            await send(0, 334, bytes.fromhex('00c0000035'))
                            await data(b'\xc0\xdb\x08' + res + b'\x10' + ck + b'\x10' + ik + b'\x08' + gsm[4:] + b'\x90\x00')
                            async with listener.relay.lock:
                                await listener.relay.flush_card_diagnostics(list(listener.relay.routes.values()))
                            with Connection(self.settings) as db:
                                reasons = {e['reason'] for e in db.execute(
                                    "SELECT reason FROM device_connections WHERE service='sim' AND wire_id=?", (ID,)
                                )}
                                trace = db.execute('SELECT apdu_trace FROM native_sim_routes WHERE binding_id=?',
                                                   (binding['id'],)).fetchone()['apdu_trace']
                            self.assertTrue({'softsim_sim_gsm_sent', 'softsim_usim_gsm_sent', 'softsim_aka_sent',
                                             'softsim_gsm_auth_staged', 'softsim_aka_staged'} <= reasons, reasons)
                            self.assertNotIn(gsm.hex(' ').upper(), json.dumps(trace))
                            self.assertNotIn(ck.hex(' ').upper(), json.dumps(trace))
                            history = admin.get(f'/api/v1/software-sims/{card}/file-updates').json()['access_sessions'][0]
                            log = history['apdus']
                            self.assertEqual(history['apdu_total'], len(log))
                            self.assertEqual([row['response_kind'] for row in log
                                              if row.get('response_kind', 'select') != 'select'],
                                             ['usim_gsm', 'sim_gsm', 'aka'])
                            self.assertEqual([row['file_path'] for row in log if row['header'] == '00 B0 87 00 09'],
                                             ['3F00/7FFF/6F07'])
                            self.assertEqual([row['file_path'] for row in log if row['header'] == '00 B2 03 BC 21'],
                                             ['3F00/7FFF/6F06'])
                            self.assertEqual([(row['header'], row['status']) for row in log[-2:]],
                                             [('00 88 00 81 22', '61 35'), ('00 C0 00 00 35', '90 00')])
                            for secret in (challenge, autn, ck, ik, gsm, res, bytes.fromhex('31323334')):
                                self.assertNotIn(secret.hex(' ').upper(), json.dumps(log))
                            # A new command with an unsupported class must not
                            # request a data block or repeat the last response.
                            for seq, request, reply in (
                                (340, '1088008110', '6e00'),
                                (341, 'a010000003', '10'),
                                (342, '112233', '9000'),
                                (343, '0070000001', '70019000'),
                                (344, '01a4040c05a000000087', '9000' if ghsfvt_long else 'a49000'),
                                (345, '81f2000109', 'f28407a00000008710029000'),
                                (346, '01b09e0012', 'b0' + 'ff' * 12 + '72f0200000019000'),
                                (347, '0188008011', '88'),
                                (348, '10' + challenge.hex(), '610e'),
                                (349, '00c000000e', '6985'),
                                (350, '01c000000e', 'c004' + gsm[:4].hex() + '08' + gsm[4:].hex() + '9000'),
                                (351, '0070800100', '9000'),
                                (352, '01c000000e', '6881'),
                                (353, '00a4000c00', '9000'),
                                (354, 'a010000000', '6700'),
                                (355, '0188008122', '6881'),
                                (356, 'a088000010', '88'),
                                (357, challenge.hex(), '9f0c'),
                                (358, 'a088000000', '6700'),
                                (359, 'a0c000000c', '6f00'),
                            ):
                                await send(0, seq, bytes.fromhex(request))
                                await data(bytes.fromhex(reply))
                        gateway_report(10 if bench else 17 + revision, imsi, 'LOGIN')
                        self.assertEqual(admin.get(path).json()['remote_sim_path'], 'assigned_card_reported')
                        self.assertEqual(admin.get('/api/v1/jobs/' + job_id).json()['status'], 'succeeded')
                        await send(0, 121, bytes.fromhex('a0a40000027f10'))
                        await data(bytes.fromhex('9f17' if ghsfvt_long else 'a49f17'))
                        # The M26 polls DF_TELECOM with Le=22. Each T=0
                        # response includes the procedure byte and exact data.
                        for seq in (360, 361):
                            await send(0, seq, bytes.fromhex('a0f2000016'))
                            await data(bytes.fromhex('f2000000007f100200000000000a9b00030400838a838a9000'))
                        await send(0, 362, bytes.fromhex('a0c0000005'))
                        await data(bytes.fromhex('6f00'))
                        await send(0, 363, bytes.fromhex('a0f2000018'))
                        await data(bytes.fromhex('6717'))
                        await send(0, 122, bytes.fromhex('a0a40000026f42'))
                        await data(bytes.fromhex('9f0f' if ghsfvt_long else 'a49f0f'))
                        await send(0, 123, bytes.fromhex('a0b201041c'))
                        await data(b'\xb2\xfd' + b'\xff' * 12 + bytes.fromhex('07912120550521f3') +
                                   b'\xff' * 7 + b'\x90\x00')
                        if bench:
                            await send(0, 151, bytes.fromhex('a0a40000027f20'))
                            await data(bytes.fromhex('9f17'))
                            await send(0, 152, bytes.fromhex('a0a40000026f74'))
                            await data(bytes.fromhex('9f0f'))
                            await send(0, 153, bytes.fromhex('a0c000000f'))
                            await data(bytes.fromhex('c0000000106f74040000ffff010200009000'))
                            bcch = bytes(range(16))
                            await send(0, 154, bytes.fromhex('a0d6000010') + bcch)
                            await data(bytes.fromhex('9000'))
                            await send(0, 155, bytes.fromhex('a0b0000010'))
                            await data(b'\xb0' + bcch + b'\x90\x00')
                            summaries = admin.get('/api/v1/dashboards/summary', params={'line_id': line}).json()['lines']
                            self.assertEqual([(item['status'], item['binding'], item['source']) for item in summaries],
                                             [('registered', 'matching', 'software_sim')])
                            self.assertEqual((summaries[0]['home_plmn'], summaries[0]['serving_operator']),
                                             ('27002', 'Fixture network'))
                            network = admin.get(f'/api/v1/sims/{card}/operator-resolution').json()['network']
                            self.assertEqual(network['domains']['CS']['roaming_state'], 'unknown')
                            line_path = f'/api/v1/lines/{line}'
                            self.assertEqual(admin.get('/api/v1/devices/' + self.gateway).json()['profile_id'],
                                             GHSFVT_DIAL_BENCH)
                            registered = admin.get(line_path).json()
                            self.assertTrue(registered['ussd_ready'])
                            self.assertTrue(registered['dial_ready'])
                            idle_seconds = remote_sim_listener.GATEWAY_TCP_IDLE_SECONDS / 100
                            with patch('goipcontrol.remote_sim_listener.GATEWAY_TCP_IDLE_SECONDS', idle_seconds):
                                self.assertEqual(await send(1, ID), await receive(32))
                                # One lost 20-second A1 gives a 40-second gap at the test scale.
                                await asyncio.sleep(0.4)
                                self.assertEqual(await send(1, ID), await receive(32))
                                async with asyncio.timeout(3):
                                    self.assertEqual(await reader.read(1), b'')
                                    while admin.get(line_path).json()['gateway_sim_state'] != 'offline':
                                        await asyncio.sleep(0.02)
                            writer.close()
                            await writer.wait_closed()
                            trace = admin.get(line_path + '/apdu').json()
                            self.assertFalse(trace['connected'])
                            codes = [item['code'] for item in trace['items'] if item['code']]
                            self.assertIn('A0 A4 00 00 02', codes)
                            self.assertIn('90 00', codes)
                            self.assertNotIn('2F E2', ' '.join(codes))
                            events = admin.get('/api/v1/device-connections', params={'device_id': self.gateway}).json()['items']
                            self.assertTrue(any(event['reason'] == 'gateway_sim_idle_timeout' for event in events))
                            reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                            self.assertEqual(await send(3, 10), await receive(32))
                            # The next frame must be the peer reply, with no C40 before or after it.
                            self.assertEqual(await receive(12), wire.ControlFrame(ID, 91, 1).encode())
                            await send(200, 11)
                            self.assertEqual(wire.ControlFrame.decode(await receive()), wire.ControlFrame(ID, 201))
                            # The modem may remain registered without A50 after C91.
                            self.assertEqual(admin.get(path).json()['observed_state'], 'unknown')
                            for seq, identity, status, serial in (
                                (13, imsi, 'LOGIN', None),
                                (14, imsi, 'LOGIN', '89010000000000000002'),
                                (15, '270020000000009', 'LOGIN', '89010000000000000001'),
                                (16, imsi, 'LOGOUT', '89010000000000000001'),
                            ):
                                gateway_report(seq, identity, status, reported_iccid=serial)
                                self.assertNotEqual(admin.get(path).json()['observed_state'], 'bound')
                                pending = admin.get('/api/v1/lines/' + line).json()
                                self.assertEqual(pending['gsm_state'], 'awaiting_sim_report')
                                if seq in (14, 15):
                                    self.assertNotIn('modem_report', pending)
                            self.assertEqual(pending['remote_sim_path'], 'relay_wait_reset')
                            self.assertEqual(pending['modem_report'], {
                                'registration': 'not_registered', 'rssi': 17,
                                'observed_at': admin.get(path).json()['gateway_observed_at'],
                            })
                            self.assertEqual(pending['registration_state'], 'unknown')
                            self.assertFalse(pending['ussd_ready'] or pending['dial_ready'])
                            with Connection(self.settings) as db:
                                db.execute("UPDATE gateway_sim_observations SET observed_at=now()-interval '61 seconds' "
                                           "WHERE line_id=?", (line,))
                            self.assertNotIn('modem_report', admin.get('/api/v1/lines/' + line).json())
                            gateway_report(17, imsi, 'LOGIN', reported_iccid='89010000000000000001')
                            self.assertNotIn('modem_report', admin.get('/api/v1/lines/' + line).json())
                            resumed = admin.get(path).json()
                            self.assertEqual(resumed['gateway_report_phase'], 'after_reconnect')
                            self.assertEqual((resumed['observed_state'], resumed['registration_state']), ('bound', 'registered'))
                            with Connection(self.settings) as db:
                                route = db.execute('SELECT reset_at,card_at FROM native_sim_routes WHERE binding_id=?',
                                                   (binding['id'],)).fetchone()
                                self.assertEqual(route, {'reset_at': None, 'card_at': None})
                            sms = NativeSms(self.settings, WRAPPING_KEY)
                            peer = ('127.0.0.1', 1234)
                            sms.receive((f'req:17;id:bench-sms;pass:fixture-bench-sms;imsi:{imsi};'
                                         'iccid:89010000000000000001;gsm_status:LOGIN;CGATT:Y;').encode(), peer)
                            sms.check_at = 0
                            [(probe, _)] = sms.poll()
                            session = probe.split()[1]
                            [query] = sms.receive(b'ATSTART ' + session + b' OK', peer)
                            self.assertEqual(query.split()[2], b'AT+CREG?')
                            [stop] = sms.receive(b'AT:' + session + b';count:1;id:bench-sms;password:fixture-bench-sms;'
                                                 b'receive:write:AT+CREG?\r\n+CREG: 0,1\r\nOK', peer)
                            for count, reply in ((b'2', b'ERROR'), (b'3', b'+COPS: 0\r\nOK')):
                                query = stop.split()[2]
                                self.assertIn(query, (b'AT+GTBCCH?', b'AT+QLOCKF?') if count == b'2' else (b'AT+COPS?',))
                                [stop] = sms.receive(b'AT:' + session + b';count:' + count +
                                    b';id:bench-sms;password:fixture-bench-sms;receive:write:' + query + b'\r\n' + reply, peer)
                            self.assertEqual(stop.split()[0], b'ATSTOP')
                            sms.receive(b'STOP ' + session + b' OK', peer)
                            sms.check_at = 0
                            [(start, _)] = sms.poll()
                            self.assertTrue(sms.radio.runs[int(start.split()[1])].pdp.automatic)
                            await send(50, ID)
                            await data(SOFTSIM_ATR)
                            async with asyncio.timeout(3):
                                while admin.get(path).json()['remote_sim_path'] != 'softsim_atr_sent':
                                    await asyncio.sleep(0.02)
                            gateway_report(18, imsi, 'LOGIN', reported_iccid='89010000000000000001')
                            self.assertEqual(admin.get(path).json()['gateway_report_phase'], 'before_exchange')
                            self.assertEqual(sms.receive(b'ATSTART ' + start.split()[1] + b' OK', peer), ())
                            await send(0, 12, bytes.fromhex('a0a4000002'))
                            await data(b'\xa4')
                            await send(0, 13, bytes.fromhex('2fe2'))
                            await data(b'\x9f\x0f')
                            await send(0, 14, bytes.fromhex('a0b000000a'))
                            await data(bytes.fromhex('b0981000000000000000109000'))
                            async with asyncio.timeout(3):
                                while admin.get(path).json()['remote_sim_path'] != 'relay_confirming':
                                    await asyncio.sleep(0.02)
                            gateway_report(19, imsi, 'LOGIN')
                            recovered = admin.get(path).json()
                            self.assertEqual((recovered['observed_state'], recovered['registration_state']),
                                             ('bound', 'registered'))
                        if automatic:
                            # Leave a T=0 write unfinished. The procedure byte has
                            # reached the client's TCP stack, but no body follows.
                            await send(0, 300, bytes.fromhex('00a4080c067fff5f3b4f52'))
                            await data(bytes.fromhex('9000' if ghsfvt_long else 'a49000'))
                            await send(0, 301, bytes.fromhex('00d6000009'))
                            await data(b'\xd6')
                            async with asyncio.timeout(3):
                                async with listener.relay.lock:
                                    route, = listener.relay.routes.values()
                                    while not route.procedure.acknowledged:
                                        await asyncio.sleep(0.02)
                                        await listener.relay.flush_card_diagnostics([route])
                            trace = admin.get(f'/api/v1/lines/{line}/apdu', params={'sim_id': card}).json()
                            self.assertEqual([(e['kind'], e['code']) for e in trace['items'][-2:]],
                                             [('fragment', '00 D6 00 00 09'), ('procedure', 'D6')])
                            if mode == 'tcp':
                                write('PATCH', 'devices/' + self.gateway,
                                      {'model': 'GoIP-1 with G610', 'firmware': 'GHSFVT-1.1-68-2'})
                            await new_session(2000)
                            self.assertEqual(wire.ControlFrame.decode(await receive()), wire.ControlFrame(ID, 91, 1))
                            with Connection(self.settings) as db:
                                reasons = {e['reason'] for e in db.execute(
                                    "SELECT reason FROM device_connections WHERE service='sim' AND wire_id=?", (ID,)
                                ).fetchall()}
                                self.assertIn('softsim_procedure_tcp_acked', reasons)
                                self.assertIn('softsim_gsm_auth_staged', reasons)
                            await send(50, ID)
                            await data(SOFTSIM_ATR)
                            await send(0, 2001, bytes.fromhex('a0a40000022fe2'))
                            await data(bytes.fromhex('9f0f' if ghsfvt_long else 'a49f0f'))
                            await send(0, 2002, bytes.fromhex('a0b000000a'))
                            await data(bytes.fromhex('b0981000000000000000109000'))
                            self.assertEqual(admin.get('/api/v1/jobs/' + job_id).json()['status'], 'succeeded')
                            async with asyncio.timeout(3):
                                while admin.get(path).json()['remote_sim_path'] != 'relay_confirming':
                                    await asyncio.sleep(0.02)
                            gateway_report(2003, imsi, 'LOGIN')
                            if mode == 'tcp_rc4':
                                # An old A50 and a fresh heartbeat must not confirm C40.
                                request = {'confirm': True, 'reinitialize_sim': True}
                                reset_id = write('POST', f'lines/{line}/restart', request)['job_id']
                                relay = listener.relay
                                lease, entry, packet = line_restart.next_remote(relay, WRAPPING_KEY)
                                self.assertEqual(lease.job_id, reset_id)
                                self.assertIsNone(line_restart.send_remote(relay, entry, packet))
                                self.assertEqual(wire.ControlFrame.decode(await receive()), wire.ControlFrame(ID, 40))
                                self.assertIsNone(line_restart.next_remote(relay, WRAPPING_KEY))
                                with Connection(self.settings) as db:
                                    db.execute("UPDATE job_attempts SET lease_until=now() WHERE job_id=?", (reset_id,))
                                relay.queue.recover()
                                result = admin.get('/api/v1/jobs/' + reset_id).json()
                                self.assertEqual(result['status'], 'unknown')
                                self.assertIn('A50', result['reason'])
                                self.assertIsNone(line_restart.next_remote(relay, WRAPPING_KEY))
                        release = write('POST', path.removeprefix('/api/v1/') + '/actions',
                                        {'action': 'release', 'expected_generation': generation})
                        maintenance = asyncio.create_task(listener.relay.maintenance())
                        try:
                            try:
                                self.assertEqual(wire.ControlFrame.decode(await receive(timeout=8)), wire.ControlFrame(ID, 90))
                            except TimeoutError:
                                self.fail(str(admin.get('/api/v1/jobs/' + release['job_id']).json()))
                            self.assertEqual(admin.get(path).json()['desired_state'], 'released')
                            if bench:
                                history = admin.get(line_path + '/apdu').json()
                                self.assertTrue(history['previous_assignment'])
                                self.assertFalse(history['connected'])
                                self.assertIn('90 00', [entry['code'] for entry in history['items']])
                                operator = {'id': self.seed_user('line-operator', 'operator'), 'role': 'operator'}
                                with Connection(self.settings) as db:
                                    db.execute('BEGIN')
                                    db.execute("INSERT INTO groups(id,name,created_at) VALUES('apdu-test','Line scope','fixture')")
                                    db.execute("UPDATE devices SET group_id='apdu-test' WHERE id=?", (self.gateway,))
                                    db.execute("INSERT INTO group_memberships(group_id,user_id) VALUES('apdu-test',?)",
                                               (operator['id'],))
                                    self.assertEqual(card_diagnostics.line_trace(db, operator, line),
                                                     {'items': [], 'connected': False})
                                    db.execute('ROLLBACK')
                                await self.switch_to_bank(admin, csrf, server, listener.relay, send, receive,
                                                          write, line, gateway_report)
                                reassigned = write('POST', 'bindings', {'sim_id': card, 'line_id': line})
                                status = admin.get(f"/api/v1/bindings/{reassigned['id']}").json()
                                self.assertEqual(status['remote_sim_path'], 'softsim_route_wait')
                                await send(200, 20)
                                self.assertEqual(await receive(24), wire.ControlFrame(ID, 201).encode() +
                                                 wire.ControlFrame(ID, 40).encode())
                                # GoIP can open a fresh TCP session before sending the first A50.
                                writer.close()
                                await writer.wait_closed()
                                reassigned_path = f"/api/v1/bindings/{reassigned['id']}"
                                async with asyncio.timeout(3):
                                    while admin.get(reassigned_path).json()['remote_sim_path'] != 'relay_reconnecting':
                                        await asyncio.sleep(0.02)
                                reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                                self.assertEqual(await send(3, 21), await receive(32))
                                self.assertEqual(await receive(24), wire.ControlFrame(ID, 91, 1).encode() +
                                                 wire.ControlFrame(ID, 40).encode())
                                # GoIP can suppress a duplicate A200 on the fresh TCP session.
                                await send(50, ID)
                                await data(SOFTSIM_ATR)
                                await send(0, 23, bytes.fromhex('a0a40000022fe2'))
                                await data(bytes.fromhex('9f0f'))
                                await send(0, 24, bytes.fromhex('a0b000000a'))
                                await data(bytes.fromhex('b0981000000000000000109000'))
                                async with asyncio.timeout(3):
                                    while admin.get(reassigned_path).json()['remote_sim_path'] != 'relay_confirming':
                                        await asyncio.sleep(0.02)
                                # After the gateway reads the card identity, require explicit reconciliation.
                                writer.close()
                                await writer.wait_closed()
                                async with asyncio.timeout(3):
                                    while admin.get(reassigned_path).json()['remote_sim_path'] != 'relay_closed':
                                        await asyncio.sleep(0.02)
                                reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                                self.assertEqual(await send(3, 22), await receive(32))
                                await send(50, ID)
                                with self.assertRaises(TimeoutError):
                                    await asyncio.wait_for(reader.read(1), 0.1)
                                write('POST', reassigned_path.removeprefix('/api/v1/') + '/actions',
                                      {'action': 'release', 'expected_generation': 1})
                                async with asyncio.timeout(3):
                                    while admin.get(reassigned_path).json()['desired_state'] != 'released':
                                        await asyncio.sleep(0.02)
                            write('DELETE', 'software-sims/' + card, {'expected_revision': 1})
                        finally:
                            maintenance.cancel()
                            await asyncio.gather(maintenance, return_exceptions=True)
                    finally:
                        writer.close()
                        await writer.wait_closed()

            with ConnectionPool(self.settings.database_url.get_secret_value(), kwargs=CONNECTION_OPTIONS,
                                min_size=1, max_size=2, open=True) as pool:
                asyncio.run(exercise())
                self.assertLessEqual(pool.get_stats()['connections_num'], 2)

    async def switch_to_bank(self, admin, csrf, server, relay, send, receive, write, line, gateway_report):
        self.provision(admin, csrf, self.bank, 'tcp', source=None, base_id=1)
        bank_id = 101
        imsi = '250011234567890'
        bank_reader, bank_writer = await asyncio.open_connection(*server.sockets[0].getsockname())

        async def send_bank(command, sequence, payload=b''):
            frame = wire.SignedFrame.build(bank_id, command, wire.BANK, sequence, PASSWORD.encode(), payload)
            bank_writer.write(frame.encode())
            await bank_writer.drain()
            return frame

        async def bank_packet(size=32):
            return await asyncio.wait_for(bank_reader.readexactly(size), 3)

        try:
            await send_bank(76, 1, imsi.encode())
            await send_bank(77, 2, b'8912345678901234567F')
            registration = await send_bank(1, 3)
            self.assertEqual(await bank_packet(), registration.encode())
            with Connection(self.settings) as db:
                db.execute("UPDATE remote_sim_credentials SET last_seen=clock_timestamp()-interval '10 minutes' "
                           'WHERE role=1 AND wire_id=?', (bank_id,))
            card = next(item for item in admin.get('/api/v1/sims').json()['items'] if item['imsi'] == imsi)
            self.assertIsNone(admin.get(f"/api/v1/sims/{card['id']}/atr").json()['atr'])
            assignment = write('POST', 'bindings', {'sim_id': card['id'], 'line_id': line})
            path = '/api/v1/bindings/' + assignment['id']

            peer_request = wire.SignedFrame.decode(await send(200, ID))
            self.assertEqual(await bank_packet(), peer_request.relay(bank_id))
            # A reset from the old exchange can arrive before the bank identifies itself.
            await send(50, ID)
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(bank_reader.read(1), 0.1)
            peer_type = await send_bank(201, bank_id)
            self.assertEqual(await receive(44), peer_type.relay(ID) + wire.ControlFrame(ID, 40).encode())

            reset = wire.SignedFrame.decode(await send(50, ID))
            self.assertEqual(await bank_packet(), reset.relay(bank_id))
            await send(50, ID)
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(bank_reader.read(1), 0.1)
            with patch('goipcontrol.native_sim_relay.BANK_RESET_REPEAT_GAP_SECONDS', 0):
                repeated = wire.SignedFrame.decode(await send(50, ID))
                self.assertEqual(await bank_packet(), repeated.relay(bank_id))
                await send(50, ID)
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(bank_reader.read(1), 0.1)
            async with asyncio.timeout(3):
                while admin.get(path).json()['remote_sim_path'] != 'relay_reset':
                    await asyncio.sleep(0.02)
            # Keep the ATR pending across a maintenance pass, then stop A1.
            with (patch.object(native_sim_relay.Session, 'bank_idle_seconds', 0.8),
                  patch('goipcontrol.native_sim_relay.BANK_RESPONSE_SILENCE_SECONDS', 0.6)):
                async with asyncio.timeout(5):
                    until = monotonic() + 2.8
                    while monotonic() < until:
                        keepalive = await send_bank(1, bank_id)
                        self.assertEqual(await bank_reader.readexactly(32), keepalive.encode())
                        await asyncio.sleep(0.1)
                    self.assertEqual(admin.get(path).json()['remote_sim_path'], 'relay_reset')
                    self.assertEqual(await bank_reader.read(1), b'')
                    while admin.get(path).json()['remote_sim_path'] != 'bank_sim_registration_missing':
                        await asyncio.sleep(0.02)
            bank_writer.close()
            with suppress(ConnectionResetError):
                await bank_writer.wait_closed()
            self.assertEqual(await receive(12), wire.ControlFrame(ID, 91, 0).encode())
            module = relay.sessions[wire.MODULE, ID]
            self.assertGreater(module.pending_unbound.due - monotonic(), 30)
            pending = module.pending_unbound
            self.assertFalse(relay.still_unbound(module, replace(pending, generation=pending.generation + 1)))
            self.assertFalse(relay.still_unbound(replace(module, connection_id='other'), pending))
            self.assertEqual(await send(3, 201), await receive(32))
            self.assertEqual(await send(1, 202), await receive(32))
            # The A1 echo is immediate. Finish its asynchronous discovery
            # before making C90 due for the next A3.
            if module.discovery_task is not None:
                await asyncio.wait_for(asyncio.shield(module.discovery_task), 3)
            with self.assertRaises(TimeoutError):
                await receive(timeout=0.15)
            module.pending_unbound = replace(module.pending_unbound, due=monotonic() - 1)
            self.assertEqual(await send(3, 203), await receive(32))
            self.assertEqual(await receive(12), wire.ControlFrame(ID, 90).encode())
            self.assertIsNone(module.pending_unbound)
            self.assertEqual(await send(1, 204), await receive(32))
            offline = admin.get('/api/v1/dashboards/summary', params={'line_id': line}).json()
            bank = next(source for source in offline['source_summary'] if source['type'] == 'dbl_sim_bank')
            self.assertEqual((bank['ready'], bank['connected_slots']), (0, 0))
            self.assertEqual(offline['lines'][0]['remote_sim_path'], 'bank_sim_registration_missing')
            self.assertIsNone(offline['lines'][0]['sim_id'])
            self.assertTrue(any(event['kind'] == 'bank_slot_reset_timeout' for event in offline['events']))
            gateway_events = admin.get('/api/v1/device-connections', params={'device_id': self.gateway}).json()['items']
            self.assertEqual(sum(event['count'] for event in gateway_events
                                 if event['reason'] == 'card_reset_repeat_relay'), 1)
            self.assertTrue(any(event['reason'] == 'modem_restart_after_peer_type' and event['native_command'] == 40
                                for event in gateway_events))
            if sys.platform == 'linux':
                self.assertTrue(any(event['kind'] == 'bank_reset_tcp_acked' for event in offline['events']))
            self.assertTrue(any(incident['title'] == 'SIM Bank slot has no Remote SIM session' for incident in offline['incidents']))
            bank_reader, bank_writer = await asyncio.open_connection(*server.sockets[0].getsockname())
            await send_bank(76, 11, imsi.encode())
            await send_bank(77, 12, b'8912345678901234567F')
            registration = await send_bank(1, 13)
            self.assertEqual(await bank_packet(), registration.encode())
            self.assertEqual(await receive(12), wire.ControlFrame(ID, 91, 1).encode())
            # Only the gateway can start the reset after the new session opens.
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(bank_reader.read(1), 0.1)
            reset = wire.SignedFrame.decode(await send(50, ID))
            self.assertEqual(await bank_packet(), reset.relay(bank_id))
            await send_bank(93, 14)
            async with asyncio.timeout(3):
                while admin.get(path).json()['remote_sim_path'] != 'bank_sim_card_identity_pending':
                    await asyncio.sleep(0.02)
            identity_pending = admin.get(path).json()
            self.assertIsNone(identity_pending['bank_iccid'])
            self.assertIsNone(identity_pending['bank_imsi'])
            await send(50, ID)
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(bank_reader.read(1), 0.1)
            atr = wire.SignedFrame.build(bank_id, 0, wire.BANK, 4, PASSWORD.encode(), b'\x3b\x0f' + bytes(range(15)))
            bank_writer.write(atr.encode()[:34])
            await bank_writer.drain()
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(receive(34), 0.12)
            bank_writer.write(atr.encode()[34:])
            await bank_writer.drain()
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(receive(32 + len(atr.payload)), 0.12)
            await send_bank(76, 15, imsi.encode())
            # The slot reported both identifiers when it opened this route.
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(receive(32 + len(atr.payload)), 0.12)
            await send_bank(77, 16, b'8912345678901234567F')
            await send_bank(10, 17)
            self.assertEqual(await receive(32 + len(atr.payload)), atr.relay(ID))
            async with asyncio.timeout(3):
                while True:
                    reported = admin.get(path).json()
                    if reported['remote_sim_path'] == 'relay_atr_received':
                        break
                    await asyncio.sleep(0.02)
            self.assertEqual((reported['remote_sim_path'], reported['bank_imsi'], reported['bank_iccid']),
                             ('relay_atr_received', imsi, '8912345678901234567'))
            self.assertTrue(reported['bank_card_reported_at'])
            stored = admin.get(f"/api/v1/sims/{card['id']}/atr").json()
            self.assertEqual((stored['atr'], stored['source']), (atr.payload.hex().upper(), 'sim_bank'))
            slot = admin.get(f"/api/v1/slots/{card['slot_id']}/card").json()
            self.assertEqual((slot['slot_atr'], slot['slot_atr_source']), (stored['atr'], 'goip_reset'))
            self.assertTrue(stored['observed_at'])
            pps = wire.SignedFrame.decode(await send(0, 5, bytes.fromhex('ff00ff')))
            self.assertEqual(await bank_packet(35), pps.relay(bank_id))
            bank_session = relay.sessions[wire.BANK, bank_id]
            route = relay.routes[bank_session.connection_id]
            first_pps_end = route.bank_card_end
            for sequence in (30, 31):
                repeat = wire.SignedFrame.decode(await send(0, sequence, pps.payload))
                self.assertEqual(await bank_packet(35), repeat.relay(bank_id))
            self.assertEqual(route.bank_card_end, first_pps_end)
            self.assertEqual(route.bank_card_repeat_end, first_pps_end + 2 * len(pps.encode()))
            self.assertEqual([(event['kind'], event.get('wire_hex')) for event in list(route.trace.items)[-3:]],
                             [('pps', 'FF 00 FF')] * 3)
            with patch.multiple(bank_session, card_tcp_acknowledged=None, card_repeat_tcp_acknowledged=None):
                with patch.object(bank_session, 'tcp_acknowledged', side_effect=lambda end: end == first_pps_end):
                    relay.observe_pending_delivery(bank_session)
                self.assertTrue(bank_session.card_tcp_acknowledged)
                self.assertFalse(bank_session.card_repeat_tcp_acknowledged)
            answer = wire.SignedFrame.build(bank_id, 0, wire.BANK, 6, PASSWORD.encode(), bytes.fromhex('00ff'))
            keepalive = wire.SignedFrame.build(bank_id, 1, wire.BANK, 13, PASSWORD.encode()).encode()
            # The next signed header can split inside its wire ID. Keep the
            # prefix out of the card response even after the short receive gap.
            bank_writer.write(answer.encode() + keepalive[:7])
            await bank_writer.drain()
            await asyncio.sleep(remote_sim_listener.PLAIN_TCP_PARTIAL_HEADER_GAP + 0.1)
            bank_writer.write(keepalive[7:])
            await bank_writer.drain()
            self.assertEqual(await receive(34), answer.relay(ID))
            self.assertEqual(await bank_packet(), keepalive)
            self.assertEqual((route.trace.items[-1]['kind'], route.trace.items[-1].get('wire_hex')), ('pps', '00 FF'))
            gateway_report(20, '270020000000001', 'LOGIN')
            status = admin.get(path).json()
            self.assertEqual((status['remote_sim_path'], status['observed_state']), ('relay_atr_received', 'unknown'))
            line_path = '/api/v1/lines/' + line
            previous = admin.get(line_path).json()
            self.assertEqual(previous['gsm_state'], 'awaiting_sim_report')
            self.assertNotIn('modem_report', previous)
            self.assertFalse(previous['ussd_ready'])
            self.assertFalse(previous['dial_ready'])
            for field in ('signal', 'serving_operator', 'cell_info', 'packet_attached', 'last_seen'):
                self.assertIsNone(previous[field], field)
            waiting, = admin.get('/api/v1/dashboards/summary', params={'line_id': line}).json()['lines']
            self.assertEqual((waiting['status'], waiting['binding'], waiting['sim_id']), ('unknown', 'pending', card['id']))

            # The bank completed PPS but disconnected before any APDU. The
            # next authenticated socket can start a fresh card exchange.
            with Connection(self.settings) as db:
                route = db.execute('SELECT card_started_at FROM native_sim_routes WHERE binding_id=?',
                                   (assignment['id'],)).fetchone()
                self.assertIsNone(route['card_started_at'])
            bank_writer.close()
            await bank_writer.wait_closed()
            self.assertEqual(await receive(12), wire.ControlFrame(ID, 91, 0).encode())
            async with asyncio.timeout(3):
                while admin.get(path).json()['remote_sim_path'] != 'bank_sim_registration_missing':
                    await asyncio.sleep(0.02)
            bank_reader, bank_writer = await asyncio.open_connection(*server.sockets[0].getsockname())
            await send_bank(76, 19, imsi.encode())
            await send_bank(77, 20, b'8912345678901234567F')
            registration = await send_bank(1, 21)
            self.assertEqual(await bank_packet(), registration.encode())
            self.assertEqual(await receive(12), wire.ControlFrame(ID, 91, 1).encode())
            reset = wire.SignedFrame.decode(await send(50, ID))
            self.assertEqual(await bank_packet(), reset.relay(bank_id))
            physical_atr = bytes.fromhex('3B9F96803FC3A08031E073FE211B640740770082900075')
            fresh_atr = await send_bank(0, 22, physical_atr)
            self.assertEqual(await receive(32 + len(physical_atr)), fresh_atr.relay(ID))

            select = wire.SignedFrame.decode(await send(0, 7, bytes.fromhex('a0a4000002')))
            self.assertEqual(await bank_packet(37), select.relay(bank_id))
            procedure = await send_bank(0, 28, b'\xa4')
            self.assertEqual(await receive(33), procedure.relay(ID))
            self.assertFalse(relay.routes[relay.sessions[wire.BANK, bank_id].connection_id].card_response)
            gateway_report(21, '250020123456701', 'LOGIN', reported_iccid=card['iccid'])
            self.assertNotIn('observed_imsis', admin.get('/api/v1/sims/' + card['id']).json())
            gateway_report(22, imsi, 'LOGIN')
            modem = admin.get(line_path).json()
            self.assertEqual(modem['modem_report']['registration'], 'registered')
            self.assertEqual(modem['registration_state'], 'unknown')
            self.assertFalse(modem['ussd_ready'] or modem['dial_ready'])
            async with asyncio.timeout(3):
                while True:
                    binding = admin.get(path).json()
                    if binding['remote_sim_path'] == 'relay_atr_received':
                        break
                    await asyncio.sleep(0.02)
            self.assertEqual((binding['observed_state'], binding['remote_sim_path']), ('unknown', 'relay_atr_received'))
            self.assertEqual(admin.get('/api/v1/jobs/' + assignment['job_id']).json()['status'], 'dispatching')
            file_id = wire.SignedFrame.decode(await send(0, 28, b'\x7f\x20'))
            self.assertEqual(await bank_packet(34), file_id.relay(bank_id))
            response = await send_bank(0, 8, bytes.fromhex('9f22'))
            self.assertEqual(await receive(34), response.relay(ID))
            read_header = bytes.fromhex('a0c0000022')
            get_response = wire.SignedFrame.decode(await send(0, 9, read_header))
            self.assertEqual(await bank_packet(37), get_response.relay(bank_id))
            await send(0, 10, read_header)
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(bank_reader.read(1), 0.2)
            wait = await send_bank(0, 9, b'\x60')
            self.assertEqual(await receive(33), wait.relay(ID))
            await send(0, 11, read_header)
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(bank_reader.read(1), 0.2)
            card_payload = b'\xc0' + b'\x35' * 34 + b'\x90\x00'
            card_data = wire.SignedFrame.build(bank_id, 0, wire.BANK, 10, PASSWORD.encode(), card_payload)
            encoded = card_data.encode()
            bank_writer.write(encoded[:42])
            await bank_writer.drain()
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(receive(1), 0.1)
            bank_writer.write(encoded[42:])
            await bank_writer.drain()
            self.assertEqual(await receive(69), card_data.relay(ID))
            # A completed read does not block the same header in a later exchange.
            select = wire.SignedFrame.decode(await send(0, 12, select.payload + file_id.payload))
            self.assertEqual(await bank_packet(39), select.relay(bank_id))
            response = await send_bank(0, 11, bytes.fromhex('9f22'))
            self.assertEqual(await receive(34), response.relay(ID))
            with patch('goipcontrol.native_sim_relay.GET_RESPONSE_REPEAT_GAP_SECONDS', 0):
                get_response = wire.SignedFrame.decode(await send(0, 13, read_header))
                self.assertEqual(await bank_packet(37), get_response.relay(bank_id))
                bank_session = relay.sessions[(wire.BANK, bank_id)]
                route = relay.routes[bank_session.connection_id]
                first_end = route.bank_card_end
                await send(0, 13, read_header)
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(bank_reader.read(1), 0.1)
                with patch('goipcontrol.native_sim_relay.Session.tcp_acknowledged', return_value=False):
                    await send(0, 14, read_header)
                    with self.assertRaises(TimeoutError):
                        await asyncio.wait_for(bank_reader.read(1), 0.1)
                    async with asyncio.timeout(3):
                        while True:
                            events = admin.get('/api/v1/device-connections', params={
                                'device_id': self.gateway, 'service': 'sim',
                            }).json()['items']
                            if any(event['reason'] == 'card_get_response_tcp_pending' for event in events):
                                break
                            await asyncio.sleep(0.02)
                repeat = wire.SignedFrame.decode(await send(0, 15, read_header))
                self.assertEqual(await bank_packet(37), repeat.relay(bank_id))
                self.assertEqual(route.bank_card_end, first_end)
                self.assertGreater(route.bank_card_repeat_end, first_end)
                with patch.multiple(bank_session, card_tcp_acknowledged=None, card_repeat_tcp_acknowledged=None):
                    with patch.object(bank_session, 'tcp_acknowledged', side_effect=lambda end: end == first_end):
                        relay.observe_pending_delivery(bank_session)
                    self.assertTrue(bank_session.card_tcp_acknowledged)
                    self.assertFalse(bank_session.card_repeat_tcp_acknowledged)
                await send(0, 16, read_header)
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(bank_reader.read(1), 0.1)
            card_data = await send_bank(0, 12, card_payload)
            self.assertEqual(await receive(69), card_data.relay(ID))
            await send(0, 13, read_header)
            self.assertEqual(await receive(69), card_data.relay(ID))
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(bank_reader.read(1), 0.1)
            async with asyncio.timeout(4):
                while True:
                    trace = admin.get(line_path + '/apdu').json()
                    resets = [index for index, event in enumerate(trace['items']) if event['kind'] == 'reset']
                    current_exchange = trace['items'][resets[-1]:] if resets else []
                    if len(current_exchange) >= 14:
                        break
                    await asyncio.sleep(0.05)
            events = admin.get('/api/v1/device-connections', params={
                'device_id': self.gateway, 'service': 'sim',
            }).json()['items']
            self.assertEqual(sum(event['count'] for event in events
                                 if event['reason'] == 'card_get_response_pending'), 4)
            self.assertEqual(sum(event['count'] for event in events
                                 if event['reason'] == 'card_get_response_repeat_relay'), 1)
            self.assertTrue(trace['connected'])
            self.assertEqual(admin.get(line_path + '/apdu', params={'sim_id': card['id']}).json(), trace)
            self.assertEqual(admin.get(line_path + '/apdu', params={'sim_id': 'previous-card'}).status_code, 409)
            self.assertEqual([(event['kind'], event['code'], event['bytes']) for event in current_exchange],
                             [('reset', None, 0), ('atr', None, 23),
                              ('command', 'A0 A4 00 00 02', 5), ('procedure', None, 1),
                              ('fragment', None, 2), ('status', '9F 22', 2),
                              ('command', 'A0 C0 00 00 22', 5), ('procedure', None, 1),
                              ('status', '90 00', 37),
                              ('command', 'A0 A4 00 00 02', 7), ('status', '9F 22', 2),
                              ('command', 'A0 C0 00 00 22', 5), ('repeat', 'A0 C0 00 00 22', 5),
                              ('status', '90 00', 37)])
            self.assertEqual(current_exchange[1]['wire_hex'], physical_atr.hex(' ').upper())
            self.assertEqual(current_exchange[3]['wire_hex'], 'A4')
            self.assertEqual(current_exchange[8]['wire_hex'], card_payload.hex(' ').upper())
            self.assertEqual(current_exchange[9]['wire_hex'], 'A0 A4 00 00 02 7F 20')
            async with asyncio.timeout(3):
                while admin.get(path).json()['remote_sim_path'] != 'relay_confirming':
                    await asyncio.sleep(0.02)
            gateway_report(23, '250020123456702', 'LOGIN', reported_iccid=card['iccid'])
            self.assertEqual(admin.get('/api/v1/sims/' + card['id']).json()['observed_imsis'],
                             ['250020123456702', imsi])
            self.assertEqual(admin.get(path).json()['observed_state'], 'different_sim')
            self.assertEqual(admin.get(line_path + '/network').json()['gateway_report'],
                             {'gsm_state': 'awaiting_sim_report', 'observed_at': None})
            gateway_report(24, imsi, 'LOGIN')
            binding = admin.get(path).json()
            self.assertEqual((binding['observed_state'], binding['registration_state'], binding['bank_sim_wire_id']),
                             ('bound', 'registered', 101))
            self.assertEqual(admin.get('/api/v1/jobs/' + assignment['job_id']).json()['status'], 'succeeded')
            current_line = admin.get('/api/v1/lines/' + line).json()
            self.assertEqual((current_line['gsm_state'], current_line['gateway_sim_state'],
                              current_line['gateway_sim_wire_id'], current_line['binding_state']),
                             ('registered', 'online', ID, 'bound'))
            self.assertTrue(current_line['ussd_ready'])
            self.assertTrue(current_line['dial_ready'])
            self.assertEqual(admin.get('/api/v1/lines/' + line + '/network').json()['sim_id'], card['id'])
            self.assertEqual(current_line['signal'], 17)
            self.assertTrue(current_line['ussd_ready'])
            summary = admin.get('/api/v1/dashboards/summary', params={'line_id': line}).json()
            self.assertEqual({stat['metric_id']: stat['value'] for stat in summary['metrics']}['line_registered_now'], 1)
            self.assertEqual({stat['metric_id']: stat['value'] for stat in summary['metrics']}['binding_matching_now'], 1)
            bank = next(source for source in summary['source_summary'] if source['type'] == 'dbl_sim_bank')
            self.assertEqual((bank['ready'], bank['connected_slots']), (1, 1))
            self.assertFalse(any(incident['title'] == 'SIM Bank slot has no Remote SIM session' for incident in summary['incidents']))
            self.assertTrue(any(event['kind'] == 'card_response_relay' for event in summary['events']))
            # The passive observer must not change the bytes in either direction.
            profile = wire.SignedFrame.decode(await send(0, 29, bytes.fromhex('a01000000409008721')))
            self.assertEqual(await bank_packet(41), profile.relay(bank_id))
            pending = await send_bank(0, 29, bytes.fromhex('9114'))
            self.assertEqual(await receive(34), pending.relay(ID))
            async with asyncio.timeout(4):
                while True:
                    trace = admin.get(line_path + '/apdu').json()
                    if 'terminal_profile' in trace:
                        break
                    await asyncio.sleep(0.05)
            self.assertEqual(trace['terminal_profile']['profile_hex'], '09 00 87 21')
            self.assertEqual(trace['terminal_profile']['status'], '91 14')
            self.assertEqual(trace['terminal_profile']['cla'], 'A0')
            self.assertNotIn('09 00 87 21', json.dumps(trace['items']))
            for seq, request, response in (
                (30, 'a012000014', '12d0128103012500820281828501418f040158595a9000'),
                (31, 'a01400000c810301250002028281830100', '9000'),
            ):
                frame = wire.SignedFrame.decode(await send(0, seq, bytes.fromhex(request)))
                self.assertEqual(await bank_packet(32 + len(bytes.fromhex(request))), frame.relay(bank_id))
                reply = await send_bank(0, seq, bytes.fromhex(response))
                self.assertEqual(await receive(32 + len(bytes.fromhex(response))), reply.relay(ID))
            async with asyncio.timeout(4):
                while True:
                    observed = admin.get(line_path + '/toolkit').json()
                    if observed.get('event') == 'installed':
                        break
                    await asyncio.sleep(0.05)
            self.assertEqual(observed['menu']['items'], [{'id': 1, 'label': 'XYZ'}])
            self.assertNotIn('prompt', observed)
            with Connection(self.settings) as db:
                # The older diagnostic flush must never replace a newer card menu.
                active = relay.routes[relay.sessions[wire.BANK, bank_id].connection_id]
                card_diagnostics.Trace().persist(db, active, reset_at='2001-01-01T00:00:00+00:00')
            self.assertEqual(admin.get(line_path + '/toolkit').json()['menu'], observed['menu'])
            from goipcontrol import toolkit_store
            gateway_report(25, imsi, 'LOGIN', reported_iccid=card['iccid'])
            with Connection(self.settings) as db, db.write_transaction():
                # A76 and A77 arrive independently. A current, complete gateway
                # LOGIN can corroborate an incomplete slot, never a conflicting one.
                db.execute("UPDATE simbank_native_slots SET iccid=NULL WHERE slot_id=?", (card['slot_id'],))
                partial = toolkit_store.current(db, line)
                self.assertTrue(partial['matches'])
                self.assertNotEqual(partial['epoch'], observed['epoch'])
                db.execute("UPDATE simbank_native_slots SET imsi='250020123456703' WHERE slot_id=?", (card['slot_id'],))
                conflict = toolkit_store.current(db, line)
                self.assertFalse(conflict['matches'])
                self.assertTrue(conflict['conflict'])
                db.execute('ROLLBACK')
            status, = summary['lines']
            self.assertEqual((status['status'], status['roaming'], status['roaming_badge'], status['sim_id']),
                             ('registered', 'unknown', None, card['id']))
            self.assertIsNone(admin.get('/api/v1/dashboards/summary', params={'line_id': line, 'domain': 'EPS'}).json()
                              ['lines'][0]['observed_source'])
            bank_writer.close()
            await bank_writer.wait_closed()
            self.assertEqual(await receive(12), wire.ControlFrame(ID, 91, 0).encode())
            self.assertEqual(await send(1, 401), await receive(32))
            self.assertEqual(await send(3, 402), await receive(32))
            async with asyncio.timeout(3):
                while admin.get(path).json()['remote_sim_path'] == 'assigned_card_reported':
                    await asyncio.sleep(0.02)
            bank_reader, bank_writer = await asyncio.open_connection(*server.sockets[0].getsockname())
            await send_bank(76, 11, imsi.encode())
            await send_bank(77, 12, b'8912345678901234567F')
            registration = await send_bank(1, 13)
            self.assertEqual(await bank_packet(), registration.encode())
            self.assertEqual(await receive(12), wire.ControlFrame(ID, 91, 1).encode())
            self.assertIsNone(module.pending_unbound)
            reset = wire.SignedFrame.decode(await send(50, ID))
            self.assertEqual(await bank_packet(), reset.relay(bank_id))
            async with asyncio.timeout(3):
                while True:
                    trace = admin.get(line_path + '/apdu').json()
                    if trace['connected'] and trace['items'][-1]['kind'] == 'reset':
                        break
                    await asyncio.sleep(0.02)
            self.assertIn(physical_atr.hex(' ').upper(), [item.get('wire_hex') for item in trace['items']])
            self.assertNotIn('terminal_profile', trace)
            write('POST', f"bindings/{assignment['id']}/actions", {'action': 'release', 'expected_generation': 1})
            self.assertEqual(wire.ControlFrame.decode(await receive()), wire.ControlFrame(ID, 90))
            self.assertEqual(admin.get(line_path + '/apdu').json(),
                             {'items': trace['items'], 'connected': False, 'previous_assignment': True})
            self.assertEqual(admin.get(f"/api/v1/sims/{card['id']}/atr").json()['atr'], physical_atr.hex().upper())
        finally:
            bank_writer.close()
            try:
                await bank_writer.wait_closed()
            except ConnectionResetError:
                # The test bank can receive TCP RST during teardown after release.
                pass

    def test_framed_binding_exchange_confirmation_and_release(self):
        with self.client() as client:
            headers = self.login(client)
            self.provision(client, headers, self.gateway, 'tcp_rc4', source=None)
            bank_cipher = 'fixture-distinct-bank-key'
            self.provision(client, headers, self.bank, 'tcp_rc4', source=None, base_id=1, cipher=bank_cipher)
            with ConnectionPool(self.settings.database_url.get_secret_value(), kwargs=CONNECTION_OPTIONS,
                                min_size=1, max_size=2, open=True) as pool:
                asyncio.run(self.exercise_relay(client, headers, 'tcp_rc4', bank_cipher.encode(),
                                                connect=partial(Connection, pool=pool)))
                self.assertLessEqual(pool.get_stats()['connections_num'], 2)

    def test_udp_gateway_uses_softsim_and_receives_separate_control_datagrams(self):
        async def exercise(binding):
            listener = remote_sim_listener.SimDatagrams(
                self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.0/8'), 'udp')
            transport = Mock()
            transport.is_closing.return_value = False
            transport.get_write_buffer_size.return_value = 0
            listener.connection_made(transport)
            peer = ('127.0.0.1', 5678)

            async def send(command, sequence, payload=b''):
                data = wire.SignedFrame.build(ID, command, wire.MODULE, sequence, PASSWORD.encode(), payload)
                transport.sendto.reset_mock()
                await listener.process(data.encode(), peer)
                return data.encode()

            startup = await send(3, 10)
            self.assertEqual([call.args for call in transport.sendto.call_args_list], [
                (startup, peer), (wire.ControlFrame(ID, 91, 1).encode(), peer),
                (wire.ControlFrame(ID, 40).encode(), peer),
            ])
            await send(200, 11)
            transport.sendto.assert_called_once_with(wire.ControlFrame(ID, 201).encode(), peer)
            await send(50, ID)
            self.assertEqual(wire.SignedFrame.decode(transport.sendto.call_args.args[0]).payload, SOFTSIM_ATR)
            state = admin.get('/api/v1/bindings/' + binding).json()
            self.assertEqual(state['remote_sim_path'], 'softsim_atr_sent')
            await send(0, 12, bytes.fromhex('a0a40000027f20'))
            self.assertEqual(wire.SignedFrame.decode(transport.sendto.call_args.args[0]).payload, bytes.fromhex('9f17'))
            await listener.expire(stopping=True)

        self.settings.softsim_wrapping_key = SecretStr('fa' * 32)
        with self.client() as admin:
            headers = self.login(admin)
            self.provision(admin, headers, self.gateway, 'tcp')

            def create(path, body):
                result = admin.post('/api/v1/' + path, json=body, headers={**headers, 'Idempotency-Key': uuid4().hex})
                self.assertLess(result.status_code, 300, result.text)
                return result.json()['id']

            card = create('software-sims', {
                'label': 'UDP fixture', 'template': 'usim-aka-v1', 'imsi': '270020000000001',
                'iccid': '89010000000000000001', 'ki': '01' * 16, 'opc': '02' * 16, 'enabled': True,
                'mnc_length': 2, 'smsc': '+12025550123',
            })
            lines = admin.get('/api/v1/lines', params={'device_id': self.gateway}).json()['items']
            line = next(row['id'] for row in lines if row['ordinal'] == 1)
            asyncio.run(exercise(create('bindings', {'sim_id': card, 'line_id': line})))

    def test_udp_multiple_slots_nat_peer_change_and_expiry(self):
        async def exercise():
            listener = remote_sim_listener.SimDatagrams(
                self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.0/8'), 'udp')
            transport = Mock()
            transport.is_closing.return_value = False
            transport.get_write_buffer_size.return_value = 0
            listener.connection_made(transport)
            peer, moved = ('127.0.0.1', 5678), ('127.0.0.1', 6789)
            first = self.packet(101, 1, wire.BANK, 'udp')
            second = self.packet(102, 1, wire.BANK, 'udp')
            await listener.process(first, peer)
            self.assertEqual([call.args for call in transport.sendto.call_args_list],
                             [(wire.ControlFrame(101, 92).encode(), peer), (first, peer)])
            await listener.process(second, peer)
            sessions = listener.relay.sessions
            original = sessions[wire.BANK, 101]
            other = sessions[wire.BANK, 102]
            await listener.process(self.packet(101, 1, wire.BANK, 'udp', password='wrong'), moved)
            await listener.process(self.packet(101, 11, wire.BANK, 'udp'), moved)
            self.assertIs(sessions[wire.BANK, 101], original)
            await listener.process(first, moved)
            current = sessions[wire.BANK, 101]
            self.assertNotEqual(current.connection_id, original.connection_id)
            self.assertTrue(original.writer.is_closing())
            self.assertIs(sessions[wire.BANK, 102], other)
            await listener.process(self.packet(101, 76, wire.BANK, 'udp', payload=b'250020123456789'), moved)
            current.last_received_at -= 62
            await listener.expire()
            self.assertNotIn((wire.BANK, 101), sessions)
            self.assertFalse(other.writer.is_closing())
            await listener.process(second, peer)
            transport.sendto.assert_called_with(second, peer)
            transport.close.assert_not_called()
            with Connection(self.settings) as db:
                row = db.execute('SELECT n.connection_id,o.presence,o.imsi FROM simbank_native_slots n '
                                 'JOIN current_slot_reports o USING(slot_id) WHERE n.generation=?',
                                 (current.generation,)).fetchone()
                self.assertEqual(row, {'connection_id': None, 'presence': 'unknown', 'imsi': None})
            await listener.expire(stopping=True)

        with self.client() as admin, Connection(self.settings) as db:
            self.provision(admin, self.login(admin), self.bank, 'tcp', base_id=1)
            db.execute("UPDATE devices SET model='SMBT32' WHERE id=?", (self.bank,))
            asyncio.run(exercise())

    def test_automatic_transport_enforces_cipher_and_password_rotation(self):
        with self.client() as client:
            headers = self.login(client)
            self.provision(client, headers, self.gateway, 'tcp_rc4')

            def register(mode, secret=PASSWORD):
                return remote_sim_listener.register(self.settings, WRAPPING_KEY,
                    self.packet(ID, 1, wire.MODULE, mode, password=secret), '127.0.0.1', mode, port=8500,
                    connection_id=uuid4().hex)

            self.assertEqual(register('udp').reason, 'transport_mismatch')
            for mode in ('udp_rc4', 'tcp_rc4', 'udp_rc4'):
                self.assertIsInstance(register(mode), remote_sim_listener.Admitted)
                self.assertEqual(client.get(self.path(self.gateway)).json()['sim'][0]['transport'], mode)
            response = client.post(self.path(self.gateway), headers={**headers, 'Idempotency-Key': uuid4().hex},
                                   json={'protocol': 'sim', 'line': 0, 'base_id': BASE_ID, 'source_ip': '127.0.0.1',
                                         'secret': 'updated-fixture', 'transport': 'tcp_rc4'})
            self.assertEqual(response.status_code, 200, response.text)
            self.assertEqual(register('udp_rc4').reason, 'signature_mismatch')
            self.assertIsInstance(register('udp_rc4', 'updated-fixture'), remote_sim_listener.Admitted)

    def test_udp_gateway_and_bank(self):
        self.udp_route('udp', 'udp')

    def test_encrypted_udp_gateway_and_tcp_bank(self):
        self.udp_route('udp_rc4', 'tcp')

    def test_tcp_gateway_and_encrypted_udp_bank(self):
        self.udp_route('tcp', 'udp_rc4')

    def udp_route(self, module_mode, bank_mode):
        with self.client() as client:
            headers = self.login(client)
            # Both saved hints are deliberately the opposite of the device modes.
            opposite = {'tcp': 'udp', 'udp': 'tcp', 'udp_rc4': 'tcp_rc4'}
            self.provision(client, headers, self.gateway, opposite[module_mode])
            self.provision(client, headers, self.bank, opposite[bank_mode], base_id=1)
            asyncio.run(self.exercise_udp_route(client, headers, module_mode, bank_mode))

    async def exercise_udp_route(self, client, headers, module_mode, bank_mode):
        loop = asyncio.get_running_loop()
        allowed = DeviceNetworks('127.0.0.1/32')
        connections = remote_sim_listener.SimConnections(self.settings, WRAPPING_KEY, allowed)
        relay = connections.relay
        modes = {wire.MODULE: module_mode, wire.BANK: bank_mode}
        ids = {wire.MODULE: ID, wire.BANK: 101}
        listeners, sockets, streams = {}, {}, {}

        async def shutdown(task):
            task.cancel()
            await asyncio.gather(task, return_exceptions=True)

        def encode(role, raw):
            mode = modes[role]
            return wire.encode_transport(raw, mode, CIPHER.encode()) if mode != 'tcp' else raw

        async def send(role, raw):
            if role in sockets:
                await loop.sock_sendall(sockets[role], encode(role, raw))
            else:
                streams[role][1].write(raw)
                await streams[role][1].drain()

        async def receive(role, size=12):
            async with asyncio.timeout(4):
                if role in sockets:
                    data = await loop.sock_recv(sockets[role], wire.MAX_FRAME)
                    return wire.udp_frame(data, modes[role], CIPHER.encode())
                return await streams[role][0].readexactly(size)

        def packet(role, command, seq, payload=b''):
            return reference.authenticated_packet(ids[role], command, role, seq, PASSWORD.encode(), payload)

        async def exchange(role, destination, command, seq, payload=b''):
            raw = packet(role, command, seq, payload)
            await send(role, raw)
            self.assertEqual(await receive(destination, len(raw)),
                             raw[:4] + ids[destination].to_bytes(4, 'little') + raw[8:])

        async with AsyncExitStack() as stack:
            for role, mode in modes.items():
                if mode == 'tcp':
                    server = await stack.enter_async_context(await asyncio.start_server(
                        lambda r, w: connections.handle(r, w, 'tcp'), '127.0.0.1', 0))
                    streams[role] = await asyncio.open_connection(*server.sockets[0].getsockname())
                    stack.callback(streams[role][1].close)
                    continue
                if mode not in listeners:
                    listener = remote_sim_listener.SimDatagrams(self.settings, WRAPPING_KEY, allowed, mode, relay=relay)
                    transport, _ = await loop.create_datagram_endpoint(lambda: listener, local_addr=('127.0.0.1', 0))
                    stack.callback(transport.close)
                    stack.push_async_callback(shutdown, asyncio.create_task(listener.run()))
                    listeners[mode] = transport.get_extra_info('sockname')
                sock = sockets[role] = stack.enter_context(socket.socket(socket.AF_INET, socket.SOCK_DGRAM))
                sock.setblocking(False)
                await loop.sock_connect(sock, listeners[mode])

            await send(wire.BANK, packet(wire.BANK, 76, 8, b'250020123456789'))
            await send(wire.BANK, packet(wire.BANK, 77, 9, b'8912345678901234567F'))
            await exchange(wire.BANK, wire.BANK, 1, 101)
            sim = client.get('/api/v1/sims').json()['items'][0]
            line = next(item for item in client.get('/api/v1/lines').json()['items'] if item['ordinal'] == 1)
            response = client.post('/api/v1/bindings', headers={**headers, 'Idempotency-Key': uuid4().hex},
                                   json={'sim_id': sim['id'], 'line_id': line['id']})
            self.assertLess(response.status_code, 300, response.text)
            await exchange(wire.MODULE, wire.MODULE, 101, ID)
            for control in (wire.ControlFrame(ID, 91, 1), wire.ControlFrame(ID, 40)):
                self.assertEqual(wire.ControlFrame.decode(await receive(wire.MODULE)), control)
            for role, device in ((wire.MODULE, self.gateway), (wire.BANK, self.bank)):
                info = client.get(self.path(device)).json()['sim'][0]
                self.assertEqual(info['transport'], modes[role])
                saved = client.post(self.path(device), headers={**headers, 'Idempotency-Key': uuid4().hex},
                                    json={'protocol': 'sim', 'line': 0, 'base_id': info['base_id'],
                                          'source_ip': '127.0.0.1', 'secret': '', 'encryption_key': ''})
                self.assertEqual(saved.status_code, 200, saved.text)
                self.assertEqual(client.get(self.path(device)).json()['sim'][0], info)
            self.assertEqual(client.get('/api/v1/slots/' + sim['slot_id']).json()['remote_sim_status'], 'online')
            self.assertEqual(client.get('/api/v1/lines/' + line['id']).json()['gateway_sim_state'], 'online')
            await exchange(wire.MODULE, wire.BANK, 200, ID)
            await exchange(wire.BANK, wire.MODULE, 201, 12)
            await exchange(wire.MODULE, wire.BANK, 50, ID)
            await exchange(wire.BANK, wire.MODULE, 0, 13, bytes.fromhex('3b00'))
            apdu = bytes.fromhex('00b000000a')
            await exchange(wire.MODULE, wire.BANK, 0, 14, apdu)
            if wire.MODULE in sockets:
                await send(wire.MODULE, packet(wire.MODULE, 0, 14, apdu))
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(receive(wire.BANK), 0.1)
            await exchange(wire.BANK, wire.MODULE, 0, 15, bytes.fromhex('6a82'))
            await exchange(wire.BANK, wire.MODULE, 11, 16)

    def test_framed_bank_can_feed_a_plain_tcp_gateway(self):
        with self.client() as client:
            headers = self.login(client)
            self.provision(client, headers, self.gateway, 'tcp', source=None)
            bank_cipher = 'fixture-distinct-bank-key'
            self.provision(client, headers, self.bank, 'tcp_rc4', source=None, base_id=1, cipher=bank_cipher)
            asyncio.run(self.exercise_relay(client, headers, 'tcp', bank_cipher.encode()))

    def test_m26_long_frames_decode_passively_without_g610_retries(self):
        self.m26_session('tcp')

    def test_gst_four_lines_decode_t0_without_changing_relay_frames(self):
        with self.client() as client:
            headers = self.login(client)
            with Connection(self.settings) as db:
                db.execute("UPDATE devices SET firmware='GST1610-1.01-70-15' WHERE id=?", (self.gateway,))
            self.provision(client, headers, self.gateway, 'tcp_rc4', source=None)
            self.provision(client, headers, self.bank, 'tcp_rc4', source=None, base_id=1)
            asyncio.run(self.exercise_relay(client, headers, 'tcp_rc4', CIPHER.encode(), passive='gst'))

    def test_gst_stalled_bank_pair_recovers_before_startup_echo(self):
        self.stalled_bank_pair(4)

    def test_gst_8_stalled_bank_pair_recovers_before_startup_echo(self):
        self.stalled_bank_pair(8)

    def test_gst_16_stalled_bank_pair_recovers_before_startup_echo(self):
        self.stalled_bank_pair(16)

    def test_gst_32_stalled_bank_pair_recovers_before_startup_echo(self):
        self.stalled_bank_pair(32)

    def test_gst_watchdog_handles_logout_and_data_without_reset(self):
        self.stalled_bank_pair(4, reconnect=False)

    def test_ogip001_stalled_bank_pair_recovers_after_reconnect(self):
        self.stalled_bank_pair(4, firmware='GST1610-1.01-70-19-OGIP001')

    def stalled_bank_pair(self, ports, *, reconnect=True, firmware='GST1610-1.01-70-15'):
        with self.client() as client:
            headers = self.login(client)
            ordinal = ports if ports > 4 else (2 if reconnect else 3)
            with Connection(self.settings) as db, db.write_transaction():
                device = db.execute("UPDATE devices SET firmware=? WHERE id=? RETURNING *",
                                    (firmware, self.gateway)).fetchone()
                device_identity.save_ports(db, device, datetime.now(timezone.utc), ports, 'fixture', WRAPPING_KEY)
                db.execute("UPDATE gateway_credentials SET line=? WHERE device_id=? AND protocol='sms'",
                           (ordinal, self.gateway))
            self.provision(client, headers, self.gateway, 'tcp_rc4', source=None)
            self.provision(client, headers, self.bank, 'tcp_rc4', source=None, base_id=1)
            asyncio.run(self.exercise_relay(client, headers, 'tcp_rc4', CIPHER.encode(), passive='gst',
                                            ordinal=ordinal, stalled='reconnect' if reconnect else 'watchdog'))

    def test_m26_timing_over_encrypted_tcp(self):
        self.m26_session('tcp_rc4')

    def m26_session(self, mode):
        with self.client() as client:
            headers = self.login(client)
            with Connection(self.settings) as db:
                db.execute("UPDATE devices SET capacity=1,firmware='GHSFVT-1.1-68-9' WHERE id=?", (self.gateway,))
            self.provision(client, headers, self.gateway, mode, source=None)
            self.provision(client, headers, self.bank, 'tcp_rc4', source=None, base_id=1)
            asyncio.run(self.exercise_relay(client, headers, mode, CIPHER.encode(), passive='m26'))

    def test_gateway_reconnect_reuses_idle_bank_after_complete_apdu(self):
        with self.client() as client:
            headers = self.login(client)
            self.provision(client, headers, self.gateway, 'tcp_rc4', source=None)
            self.provision(client, headers, self.bank, 'tcp_rc4', source=None, base_id=1)
            with Connection(self.settings) as db:
                db.execute('UPDATE devices SET firmware=? WHERE id=?', (jobs.GHSFVT_BENCH_FIRMWARE, self.gateway))
            asyncio.run(self.exercise_relay(client, headers, 'tcp_rc4', CIPHER.encode(), reuse_idle_bank=True))

    def test_plain_tcp_keepalive_recovers_after_corrupt_frames_and_failed_enrollment_checks(self):
        with self.client() as client:
            headers = self.login(client)
            self.provision(client, headers, self.gateway, 'tcp')
            self.provision(client, headers, self.bank, 'tcp', base_id=1)

        async def exercise():
            connections = remote_sim_listener.SimConnections(self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'))
            relay = connections.relay
            handlers = []

            def handle(reader, writer):
                handlers.append(asyncio.create_task(connections.handle(reader, writer, 'tcp')))

            server = await asyncio.start_server(handle, '127.0.0.1', 0)
            writers = []
            with (patch('goipcontrol.native_sim_relay.ROUTE_AUTHORIZATION_SECONDS', 0.05),
                  patch('goipcontrol.native_sim_relay.ROUTE_CHECK_INTERVAL', 0.03),
                  patch.object(relay, 'enrolled_endpoints', side_effect=OperationalError('Fixture outage')) as check,
                  patch.object(relay, 'save_keepalives', side_effect=OperationalError('Fixture outage')) as save):
                maintenance = asyncio.create_task(relay.maintain_keepalives())
                try:
                    async with asyncio.timeout(4):
                        address = server.sockets[0].getsockname()
                        module_reader, module_writer = await asyncio.open_connection(*address)
                        writers.append(module_writer)
                        bank_reader, bank_writer = await asyncio.open_connection(*address)
                        writers.append(bank_writer)
                        module_ping = self.packet(ID, 1, wire.MODULE, 'tcp')
                        bank_ping = self.packet(101, 1, wire.BANK, 'tcp')
                        module_writer.write(module_ping)
                        bank_writer.write(bank_ping)
                        self.assertEqual(await module_reader.readexactly(32), module_ping)
                        self.assertEqual(await bank_reader.readexactly(32), bank_ping)
                        await asyncio.sleep(0.10)
                        self.assertGreater(check.call_count, 0)
                        invalid = self.packet(ID, 1, wire.MODULE, 'tcp', password='wrong-fixture-password')
                        module_writer.write(invalid + b'garbage' + invalid + module_ping[:7])
                        await module_writer.drain()
                        await asyncio.sleep(0.02)
                        module_writer.write(module_ping[7:])
                        empty_a0 = self.packet(101, 0, wire.BANK, 'tcp', payload=b'\x90\x00')[:32]
                        bank_writer.write(empty_a0 + bank_ping)
                        self.assertEqual(await module_reader.readexactly(32), module_ping)
                        self.assertEqual(await bank_reader.readexactly(32), bank_ping)
                        module_writer.write(module_ping)
                        self.assertEqual(await module_reader.readexactly(32), module_ping)
                        while not save.called:
                            await asyncio.sleep(0.02)
                        await relay.flush_card_diagnostics([])
                        with Connection(self.settings) as db:
                            rejected = db.execute("SELECT reason FROM device_connections WHERE result='rejected' "
                                                  "AND transport='tcp'").fetchall()
                        self.assertEqual({row['reason'] for row in rejected}, {'signature_mismatch', 'invalid_frame'})
                        bank = relay.sessions[wire.BANK, 101]
                        check.return_value = {bank.generation: bank.connection_id}
                        check.side_effect = None
                        self.assertEqual(await module_reader.read(1), b'')
                        bank_writer.write(bank_ping)
                        self.assertEqual(await bank_reader.readexactly(32), bank_ping)
                finally:
                    server.close()
                    maintenance.cancel()
                    await asyncio.gather(maintenance, return_exceptions=True)
                    for writer in writers:
                        writer.close()
                        await writer.wait_closed()
                    async with asyncio.timeout(3):
                        await asyncio.gather(*handlers)
                        await server.wait_closed()

        asyncio.run(exercise())

    def test_legacy_binding_uses_only_enrolled_base_id_and_password(self):
        with self.client() as client:
            headers = self.login(client)
            for device, base_id in ((self.gateway, BASE_ID), (self.bank, 1)):
                response = client.post(self.path(device), headers={**headers, 'Idempotency-Key': uuid4().hex}, json={
                    'protocol': 'sim', 'line': 0, 'base_id': base_id, 'secret': PASSWORD,
                })
                self.assertEqual(response.status_code, 200, response.text)
                self.assertEqual(client.get(self.path(device)).json()['sim'][0]['transport'], 'tcp')
            asyncio.run(self.exercise_relay(client, headers, 'tcp', b''))

    def test_gateway_reset_can_start_a_physical_route_between_keepalives(self):
        with self.client() as client:
            headers = self.login(client)
            self.provision(client, headers, self.gateway, 'tcp', source=None)
            self.provision(client, headers, self.bank, 'tcp', source=None, base_id=1)
            asyncio.run(self.exercise_relay(client, headers, 'tcp', b'', late_reset=True))

    def test_physical_assignment_waits_for_fresh_traffic_on_a_quiet_bank_socket(self):
        with self.client() as client:
            headers = self.login(client)
            self.provision(client, headers, self.gateway, 'tcp')
            self.provision(client, headers, self.bank, 'tcp', base_id=1)

            async def exercise():
                connections = remote_sim_listener.SimConnections(
                    self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'),
                )
                server = await asyncio.start_server(
                    lambda reader, writer: connections.handle(reader, writer, 'tcp'), '127.0.0.1', 0,
                )
                async with server, asyncio.timeout(10):
                    module_reader, module_writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                    bank_reader, bank_writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                    try:
                        registration = self.packet(ID, 3, wire.MODULE, 'tcp')
                        module_writer.write(registration)
                        self.assertEqual(await module_reader.readexactly(32), registration)
                        bank_id = 101
                        keepalive = self.packet(bank_id, 1, wire.BANK, 'tcp')
                        bank_writer.write(self.packet(bank_id, 76, wire.BANK, 'tcp', payload=b'250020123456789'))
                        bank_writer.write(self.packet(bank_id, 77, wire.BANK, 'tcp', payload=b'8912345678901234567F'))
                        bank_writer.write(keepalive)
                        self.assertEqual(await bank_reader.readexactly(32), keepalive)
                        # Wait for the relay to finish handling the bank keepalive.
                        async with connections.relay.lock:
                            connections.relay.sessions[(wire.BANK, bank_id)].last_received_at -= 74

                        sim, = client.get('/api/v1/sims').json()['items']
                        line = next(row for row in client.get('/api/v1/lines').json()['items'] if row['ordinal'] == 1)
                        response = client.post('/api/v1/bindings', json={'sim_id': sim['id'], 'line_id': line['id']},
                                               headers={**headers, 'Idempotency-Key': uuid4().hex})
                        self.assertEqual(response.status_code, 202, response.text)
                        job_path = '/api/v1/jobs/' + response.json()['job_id']
                        module_writer.write(registration)
                        peer_request = self.packet(ID, 200, wire.MODULE, 'tcp')
                        reset = self.packet(ID, 50, wire.MODULE, 'tcp')
                        module_writer.write(peer_request + reset)
                        self.assertEqual(await module_reader.readexactly(32), registration)
                        for reader in (bank_reader, module_reader):
                            with self.assertRaises(TimeoutError):
                                await asyncio.wait_for(reader.read(1), 0.15)
                        self.assertEqual(client.get(job_path).json()['status'], 'waiting_adapter')

                        bank_writer.write(keepalive)
                        self.assertEqual(await bank_reader.readexactly(32), keepalive)
                        controls = wire.ControlFrame(ID, 91, 1).encode() + wire.ControlFrame(ID, 40).encode()
                        self.assertEqual(await module_reader.readexactly(len(controls)), controls)
                        module_writer.write(reset)
                        self.assertEqual(await bank_reader.readexactly(32), wire.SignedFrame.decode(reset).relay(bank_id))
                    finally:
                        for writer in (module_writer, bank_writer):
                            writer.close()
                            await writer.wait_closed()

            asyncio.run(exercise())

    def test_smbt32_assignment_refreshes_only_the_selected_endpoints(self):
        with self.client() as client:
            headers = self.login(client)
            with Connection(self.settings) as db:
                db.execute('UPDATE devices SET firmware=? WHERE id=?', (jobs.GHSFVT_BENCH_FIRMWARE, self.gateway))
                db.execute("UPDATE devices SET model='SMBT32' WHERE id=?", (self.bank,))

            async def exercise(mode):
                connections = remote_sim_listener.SimConnections(
                    self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'),
                )
                server = await asyncio.start_server(
                    lambda reader, writer: connections.handle(reader, writer, mode), '127.0.0.1', 0,
                )
                address = server.sockets[0].getsockname()
                writers = []
                cipher = CIPHER.encode() if mode == 'tcp_rc4' else b''

                def packet(endpoint, command, role, payload=b''):
                    return self.packet(endpoint, command, role, mode, payload=payload)

                def encode(raw):
                    return wire.encode_transport(raw, mode, cipher) if cipher else raw

                def control(endpoint, command, aux=0):
                    return encode(wire.ControlFrame(endpoint, command, aux).encode())

                async def connect(endpoint, role, startup=b''):
                    reader, writer = await asyncio.open_connection(*address)
                    writers.append(writer)
                    registration = packet(endpoint, 1, role)
                    writer.write(startup + registration)
                    reply = (control(endpoint, 92) if role == wire.BANK else b'') + registration
                    self.assertEqual(await reader.readexactly(len(reply)), reply)
                    return reader, writer

                async with server, asyncio.timeout(10):
                    try:
                        bank_id = 101
                        imsi = packet(bank_id, 76, wire.BANK, b'250020123456789')
                        module_reader, module_writer = await connect(ID, wire.MODULE)
                        bank_reader, bank_writer = await connect(bank_id, wire.BANK, imsi)
                        other_reader, other_writer = await connect(102, wire.BANK)
                        sim, = client.get('/api/v1/sims').json()['items']
                        line = next(row for row in client.get('/api/v1/lines').json()['items'] if row['ordinal'] == 1)
                        response = client.post('/api/v1/bindings', json={'sim_id': sim['id'], 'line_id': line['id']},
                                               headers={**headers, 'Idempotency-Key': uuid4().hex})
                        self.assertEqual(response.status_code, 202, response.text)
                        assignment = response.json()
                        heartbeat = packet(bank_id, 1, wire.BANK)
                        bank_writer.write(heartbeat)
                        # The server can process the first A1 after the assignment is saved.
                        self.assertIn(await bank_reader.read(), (b'', heartbeat))
                        self.assertEqual(await module_reader.read(), b'')

                        other_heartbeat = packet(102, 1, wire.BANK)
                        other_writer.write(other_heartbeat)
                        self.assertEqual(await other_reader.readexactly(len(other_heartbeat)), other_heartbeat)

                        module_reader, module_writer = await connect(ID, wire.MODULE)
                        bank_reader, bank_writer = await connect(bank_id, wire.BANK, imsi)
                        controls = control(ID, 91, 1) + control(ID, 40)
                        self.assertEqual(await module_reader.readexactly(len(controls)), controls)
                        reset = wire.SignedFrame.build(ID, 50, wire.MODULE, ID, PASSWORD.encode())
                        module_writer.write(encode(reset.encode()))
                        forwarded = encode(reset.relay(bank_id))
                        self.assertEqual(await bank_reader.readexactly(len(forwarded)), forwarded)
                        atr = wire.SignedFrame.build(bank_id, 0, wire.BANK, bank_id, PASSWORD.encode(), b'\x3b\x00')
                        bank_writer.write(encode(atr.encode()))
                        forwarded = encode(atr.relay(ID))
                        self.assertEqual(await module_reader.readexactly(len(forwarded)), forwarded)
                        # The bank sent only A76. Observe the gateway's own EF ICCID read.
                        for index, (request, response) in enumerate((
                            ('a0 a4 00 00 02 2f e2', '9f 03'),
                            ('a0 c0 00 00 03', 'c0 01 02 03 90 00'),
                            ('a0 b0 00 00 0a', 'b0 98 21 43 65 87 09 21 43 65 f7 90 00'),
                        ), 11):
                            command = wire.SignedFrame.build(ID, 0, wire.MODULE, index, PASSWORD.encode(),
                                                             bytes.fromhex(request))
                            module_writer.write(encode(command.encode()))
                            expected = encode(command.relay(bank_id))
                            self.assertEqual(await bank_reader.readexactly(len(expected)), expected)
                            answer = wire.SignedFrame.build(bank_id, 0, wire.BANK, index, PASSWORD.encode(),
                                                            bytes.fromhex(response))
                            bank_writer.write(encode(answer.encode()))
                            expected = encode(answer.relay(ID))
                            self.assertEqual(await module_reader.readexactly(len(expected)), expected)
                        route = next(iter(connections.relay.routes.values()))
                        await connections.relay.flush_card_diagnostics([route])
                        with Connection(self.settings) as db:
                            row = db.execute('SELECT slot_id,iccid FROM simbank_native_slots WHERE connection_id=?',
                                             (route.bank.connection_id,)).fetchone()
                            self.assertEqual(row['iccid'], '8912345678901234567')
                        slot = client.get('/api/v1/slots/' + row['slot_id']).json()
                        self.assertTrue(slot['slot_in_use'])
                        self.assertFalse(slot['assignment_available'])
                        self.assertEqual(slot['iccid'], row['iccid'])
                        events = client.get('/api/v1/device-connections').json()['items']
                        self.assertEqual({row['wire_id'] for row in events
                                          if row['reason'] == 'sim_assignment_reconnect'}, {ID, bank_id})
                        self.assertTrue(any(row['wire_id'] == bank_id and row['native_command'] == 92
                                            and row['reason'] == 'bank_slot_enable_sent' for row in events))
                        bank_writer.close()
                        job_path = '/api/v1/jobs/' + assignment['job_id']
                        while client.get(job_path).json()['status'] == 'dispatching':
                            await asyncio.sleep(0.02)
                        self.assertEqual(client.get(job_path).json()['status'], 'unknown')
                        return assignment
                    finally:
                        for writer in writers:
                            writer.close()
                            await writer.wait_closed()

            for mode in ('tcp', 'tcp_rc4'):
                with self.subTest(mode=mode):
                    self.provision(client, headers, self.gateway, mode)
                    self.provision(client, headers, self.bank, mode, base_id=1)
                    assignment = asyncio.run(exercise(mode))
                    with Connection(self.settings) as db:
                        db.execute("UPDATE bindings SET desired_state='released' WHERE id=?", (assignment['id'],))

    def test_repeated_complete_select_remains_visible_without_exposing_authentication_data(self):
        trace = card_diagnostics.Trace()
        trace.atr(b'\x3b\x00', decode_t0=True)
        select = bytes.fromhex('a0 a4 00 00 02 2f e2')
        trace.command(select)
        trace.command(select)
        trace.response(bytes.fromhex('9f 0f'))
        self.assertEqual([(item['kind'], item['wire_hex']) for item in list(trace.items)[1:3]],
                         [('command', 'A0 A4 00 00 02 2F E2')] * 2)
        authentication = bytes.fromhex('a0 88 00 00 10') + bytes(16)
        trace.command(authentication)
        trace.command(authentication)
        self.assertEqual([item['kind'] for item in list(trace.items)[-2:]], ['command', 'fragment'])
        self.assertTrue(all('wire_hex' not in item for item in list(trace.items)[-2:]))

    def test_lost_bank_response_starts_fresh_exchange_without_replaying_apdu(self):
        with self.client() as client:
            headers = self.login(client)
            self.provision(client, headers, self.gateway, 'tcp_rc4', source=None)
            self.provision(client, headers, self.bank, 'tcp_rc4', source=None, base_id=1)
            asyncio.run(self.exercise_relay(client, headers, 'tcp_rc4', CIPHER.encode(), lost_response=True))

    async def exercise_relay(self, client, headers, mode, bank_cipher, *, late_reset=False, lost_response=False,
                             reuse_idle_bank=False, passive=None, connect=Connection, stalled=None, ordinal=1):
        ID = BASE_ID * 100 + ordinal
        connections = remote_sim_listener.SimConnections(self.settings, WRAPPING_KEY,
                                                         DeviceNetworks('127.0.0.0/8'), connect=connect)
        cipher = CIPHER.encode() if mode == 'tcp_rc4' else b''
        bank_mode = 'tcp_rc4' if bank_cipher else 'tcp'
        imsi, iccid = '250020123456789', '8912345678901234567'
        bank_id = 101

        def encode(raw, role):
            key = cipher if role == wire.MODULE else bank_cipher
            return reference.encode_encrypted_tcp(raw, key) if key else raw

        async def receive(reader, size=12, key=cipher):
            async with asyncio.timeout(5):
                if not key:
                    return await reader.readexactly(size)
                header = await reader.readexactly(8)
                length = wire.encrypted_frame_size(header, key)
                decoder = wire.EncryptedFrames(key)
                return decoder.feed(header + await reader.readexactly(length - 8))[0]

        async def exchange(writer, reader, ident, role, command, sequence, payload=b'', destination=None):
            frame = reference.authenticated_packet(ident, command, role, sequence, PASSWORD.encode(), payload)
            data = encode(frame, role)
            writer.write(data[:9])
            await writer.drain()
            writer.write(data[9:])
            await writer.drain()
            if passive == 'gst' and command == 3 and sequence in (19, 20, 21):
                self.assertEqual(wire.ControlFrame.decode(await receive(reader)), wire.ControlFrame(ID, 91, 1))
            expected_id = ident if destination is None else destination
            raw = await receive(reader, len(frame), bank_cipher if expected_id == bank_id else cipher)
            self.assertEqual(raw, frame[:4] + expected_id.to_bytes(4, 'little') + frame[8:])

        def post(path, body):
            response = client.post(path, json=body, headers={**headers, 'Idempotency-Key': uuid4().hex})
            self.assertLess(response.status_code, 300, response.text)
            return response.json()

        async def handle(reader, writer):
            peer_ip, _ = writer.get_extra_info('peername')
            transport = bank_mode if peer_ip == '127.0.0.3' else mode
            await connections.handle(reader, writer, transport)

        async with await asyncio.start_server(handle, '127.0.0.1', 0) as server:
            address = server.sockets[0].getsockname()
            module_reader, module_writer = await asyncio.open_connection(*address, local_addr=('127.0.0.2', 0))
            bank_reader, bank_writer = await asyncio.open_connection(*address, local_addr=('127.0.0.3', 0))
            maintenance = asyncio.create_task(connections.relay.maintenance())
            try:
                await exchange(module_writer, module_reader, ID, wire.MODULE, 3, 7)
                await exchange(bank_writer, bank_reader, bank_id, wire.BANK, 1, 8)
                if mode == 'tcp_rc4':
                    rejected = bytearray(reference.authenticated_packet(ID, 3, wire.MODULE, 8, PASSWORD.encode(), b''))
                    rejected[16] ^= 1
                    module_writer.write(encode(bytes(rejected), wire.MODULE))
                    await exchange(module_writer, module_reader, ID, wire.MODULE, 3, 9)
                    events = client.get('/api/v1/device-connections', params={'device_id': self.gateway}).json()['items']
                    self.assertTrue(any(event['reason'] == 'signature_mismatch' for event in events))

                def bank_report(command, sequence, payload):
                    return encode(reference.authenticated_packet(
                        bank_id, command, wire.BANK, sequence, PASSWORD.encode(), payload,
                    ), wire.BANK)

                bank_writer.write(bank_report(76, 9, imsi.encode()) + bank_report(77, 10, (iccid + 'F').encode()))
                await exchange(bank_writer, bank_reader, bank_id, wire.BANK, 1, 11)
                sim = client.get('/api/v1/sims').json()['items'][0]
                lines = client.get('/api/v1/lines', params={'limit': 50}).json()['items']
                line = next(item for item in lines if item['ordinal'] == ordinal)
                await exchange(module_writer, module_reader, ID, wire.MODULE, 101, 12)
                with Connection(self.settings) as db:
                    db.execute("UPDATE remote_sim_credentials SET last_seen=clock_timestamp()-interval '10 minutes' "
                               'WHERE role=2 AND wire_id=?', (ID,))
                self.assertEqual(client.get('/api/v1/lines/' + line['id']).json()['gateway_sim_state'], 'online')
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(module_reader.read(1), 0.15)
                if not late_reset:
                    bank_writer.close()
                    await bank_writer.wait_closed()
                    async with asyncio.timeout(5):
                        while not client.get('/api/v1/device-connections', params={
                            'device_id': self.bank, 'result': 'closed',
                        }).json()['items']:
                            await asyncio.sleep(0.02)
                assignment = post('/api/v1/bindings', {'sim_id': sim['id'], 'line_id': line['id']})
                binding_path = '/api/v1/bindings/' + assignment['id']
                if late_reset:
                    await exchange(module_writer, bank_reader, ID, wire.MODULE, 50, ID, destination=bank_id)
                    with self.assertRaises(TimeoutError):
                        await asyncio.wait_for(module_reader.read(1), 0.1)
                    await exchange(module_writer, bank_reader, ID, wire.MODULE, 200, ID, destination=bank_id)
                else:
                    self.assertEqual(client.get(binding_path).json()['remote_sim_path'], 'bank_sim_registration_missing')
                    self.assertEqual(client.get('/api/v1/jobs/' + assignment['job_id']).json()['status'], 'waiting_adapter')
                    module_writer.write(encode(reference.authenticated_packet(
                        ID, 50, wire.MODULE, ID, PASSWORD.encode(), b'',
                    ), wire.MODULE))
                    await exchange(module_writer, module_reader, ID, wire.MODULE, 101, 13)
                    with self.assertRaises(TimeoutError):
                        await asyncio.wait_for(module_reader.read(1), 0.1)

                    bank_reader, bank_writer = await asyncio.open_connection(*address, local_addr=('127.0.0.3', 0))
                    a77 = b'' if passive == 'gst' else bank_report(77, 103, (iccid + 'F').encode())
                    bank_writer.write(bank_report(93, 101, b'') + bank_report(76, 102, imsi.encode()) +
                                      a77 + bank_report(0, 104, b'\x3b\x00'))
                    await bank_writer.drain()
                    with self.assertRaises(TimeoutError):
                        await asyncio.wait_for(module_reader.read(1), 0.1)
                    self.assertEqual(client.get(binding_path).json()['remote_sim_path'], 'bank_sim_registration_missing')
                    await exchange(bank_writer, bank_reader, bank_id, wire.BANK, 1, 101)
                    self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 91, 1))
                    self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 40))
                    await exchange(module_writer, bank_reader, ID, wire.MODULE, 200, ID, destination=bank_id)
                async with connections.relay.lock:
                    with Connection(self.settings) as db, db.write_transaction():
                        if not late_reset:
                            await exchange(module_writer, bank_reader, ID, wire.MODULE, 50, ID, destination=bank_id)
                        await exchange(bank_writer, module_reader, bank_id, wire.BANK, 201, 14, destination=ID)
                        if bank_cipher:
                            relay = connections.relay
                            route = relay.physical_route(relay.sessions[wire.BANK, bank_id])
                            route.authorized_until = 0
                            check = relay.check_physical_routes

                            def fail_once(routes):
                                if retry.call_count == 1:
                                    raise OperationalError('Temporary check failure')
                                return check(routes)

                            with patch.object(relay, 'check_physical_routes', side_effect=fail_once) as retry:
                                await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 15, b'\x3b\x00',
                                               destination=ID)
                            self.assertGreaterEqual(retry.call_count, 2)
                await exchange(bank_writer, module_reader, bank_id, wire.BANK, 10, bank_id, destination=ID)
                atr = b'\x3b\x00\x78\x56\x21\x43'
                if not bank_cipher:
                    # Preserve a header-like value inside the card bytes. Only the real
                    # signed keepalive that follows the card frame supplies a boundary.
                    atr += wire.HEADER.pack(wire.DEVICE_MAGIC, bank_id, 1, wire.BANK, 91) + bytes(16)
                    card = bank_report(0, 15, atr)
                    keepalive = bank_report(1, 92, b'')
                    bank_writer.write(card[:34])
                    await bank_writer.drain()
                    await asyncio.sleep(0)
                    bank_writer.write(card[34:] + keepalive[:4])
                    await bank_writer.drain()
                    await asyncio.sleep(0.08)
                    bank_writer.write(keepalive[4:])
                    await bank_writer.drain()
                    self.assertEqual(await receive(module_reader, len(card)),
                                     card[:4] + ID.to_bytes(4, 'little') + card[8:])
                    self.assertEqual(await receive(bank_reader, len(keepalive)), keepalive)
                # Set the short lease before the first response can extend it.
                with Connection(self.settings) as db:
                    db.execute("UPDATE job_attempts SET lease_until=clock_timestamp()+interval '30 seconds' WHERE job_id=?",
                               (assignment['job_id'],))
                if passive:
                    self.assertFalse(route.ghsfvt_long)
                    self.assertTrue(route.trace.headers_only)
                    self.assertEqual(route.gst_long, passive == 'gst')
                    if passive == 'gst':
                        # The bank sent only A76 on this socket. Observe the modem's own
                        # SELECT and READ BINARY without issuing a second card command.
                        slot_path = '/api/v1/slots/' + sim['slot_id']
                        self.assertFalse(client.get(slot_path).json()['iccid'])
                        for seq, (request, answer) in enumerate((
                            ('00a40804043f002fe2', '6103'),
                            ('00c0000003', 'c00102039000'),
                            ('00b000000a', 'b0982143658709214365f79000'),
                        ), 110):
                            self.assertFalse(relay.complete_file_frame(route.line, bytes.fromhex(request)))
                            await exchange(module_writer, bank_reader, ID, wire.MODULE, 0, seq,
                                           bytes.fromhex(request), destination=bank_id)
                            self.assertFalse(relay.complete_file_frame(route.bank, bytes.fromhex(answer)))
                            await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, seq,
                                           bytes.fromhex(answer), destination=ID)
                        await relay.flush_card_diagnostics([route])
                        self.assertEqual(client.get(slot_path).json()['iccid'], iccid)
                    await exchange(module_writer, bank_reader, ID, wire.MODULE, 0, 14,
                                   bytes.fromhex('801000000409008721'), destination=bank_id)
                    await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 14,
                                   bytes.fromhex('109000'), destination=ID)
                    self.assertEqual(route.trace.profile.accepted['profile_hex'], '09 00 87 21')
                    first_tx, first_rx = route.last_card_tx, route.last_card_rx
                    await exchange(module_writer, bank_reader, ID, wire.MODULE, 0, 15,
                                   bytes.fromhex('80f2000000'), destination=bank_id)
                    await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 15,
                                   bytes.fromhex('6c26'), destination=ID)
                    self.assertEqual([x['code'] for x in list(route.trace.items)[-2:]],
                                     ['80 F2 00 00 00', '6C 26'])
                    self.assertIsNone(route.pending_get_response)
                    # Simulate the pause without stalling the TCP keepalive loop.
                    self.assertGreater(route.last_card_tx, first_tx)
                    self.assertGreater(route.last_card_rx, first_rx)
                    self.assertLessEqual(route.last_card_tx, route.last_card_rx)
                    route.last_card_tx, route.last_card_rx = monotonic() - 50, monotonic() - 49
                    await exchange(module_writer, bank_reader, ID, wire.MODULE, 200, ID, destination=bank_id)
                    await exchange(bank_writer, module_reader, bank_id, wire.BANK, 201, 14, destination=ID)
                    await connections.relay.flush_card_diagnostics([route])
                    events = client.get('/api/v1/device-connections', params={'device_id': self.gateway}).json()['items']
                    timing = next(item for item in events if item['reason'] == 'peer_type_relay')
                    self.assertTrue(50000 <= timing['sim_tx_age_ms'] < 52000, timing)
                    self.assertTrue(49000 <= timing['sim_rx_age_ms'] < 51000, timing)
                    trace = client.get(f"/api/v1/lines/{line['id']}/apdu").json()
                    slot = client.get(f"/api/v1/slots/{sim['slot_id']}").json()
                    self.assertEqual(trace['card_timing'], slot['card_timing'])
                    self.assertNotIn('waiting_for', trace['card_timing'])
                    self.assertEqual(trace['items'][-1]['reply_ms'], trace['card_timing']['reply_ms'])
                    self.assertGreaterEqual(trace['items'][-2]['gap_ms'], 0)
                    from goipcontrol import simtest_worker
                    from portal.inventory import bank_slot_observations
                    with Connection(self.settings) as db, db.raw.transaction(force_rollback=True):
                        slot_id = sim['slot_id']
                        self.assertNotIn('card_timing', bank_slot_observations(
                            db, {'role': 'viewer'}, [slot_id])[slot_id])
                        db.execute("UPDATE native_sim_routes SET reset_at=clock_timestamp()-interval '20 seconds',"
                                   "apdu_trace='[]',card_timing=?::jsonb WHERE binding_id=?",
                                   (json.dumps({'waiting_for': 'card', 'waiting_since': trace['items'][-1]['at']}),
                                    assignment['id']))
                        with patch.object(simtest_worker.device_restart, 'whole_device_busy', return_value=False):
                            self.assertTrue(simtest_worker.busy(db, self.bank))
                            self.assertTrue(simtest_worker.busy(db, self.gateway))
                            stamp = db.execute("SELECT (clock_timestamp()-interval '2 seconds')::text AS at").fetchone()['at']
                            poll = [{'direction':'to_card','kind':'command','code':'A0 F2 00 00 16','at':stamp},
                                    {'direction':'from_card','kind':'status','code':'90 00','at':stamp}]
                            timing = {'sent_at':stamp, 'received_at':stamp}
                            def update():
                                db.execute("UPDATE native_sim_routes SET apdu_trace=?::jsonb,card_timing=?::jsonb "
                                           "WHERE binding_id=?", (json.dumps(poll), json.dumps(timing), assignment['id']))
                            update()
                            self.assertIsNone(simtest_worker.busy(db, self.bank))
                            self.assertEqual(simtest_worker.busy(db, self.gateway)['reason'], 'traffic')
                            previous = db.execute("SELECT (clock_timestamp()-interval '4 seconds')::text AS at").fetchone()['at']
                            poll[:0] = [dict(item, at=previous) for item in poll]
                            update()
                            self.assertIsNone(simtest_worker.busy(db, self.bank))
                            timing['waiting_for'] = 'card'
                            update()
                            self.assertEqual(simtest_worker.busy(db, self.bank)['reason'], 'response')
                            del timing['waiting_for']
                            poll[0]['code'] = 'A0 88 00 00 10'
                            update()
                            self.assertEqual(simtest_worker.busy(db, self.bank)['reason'], 'traffic')
                await exchange(module_writer, bank_reader, ID, wire.MODULE, 0, 16, b'\xa0\xa4\x00\x00\x02', destination=bank_id)
                # M26 already answered TERMINAL PROFILE and STATUS before the lock.
                # That first response may have reached the database in the meantime.
                if passive:
                    self.assertTrue(route.card_response)
                async with connections.relay.lock:
                    with Connection(self.settings) as db, db.write_transaction():
                        def card_at():
                            return db.execute('SELECT card_at FROM native_sim_routes WHERE binding_id=?',
                                              (assignment['id'],)).fetchone()['card_at']

                        before = card_at()
                        if not passive:
                            self.assertIsNone(before)
                        await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 17, b'\xa4', destination=ID)
                        await exchange(module_writer, bank_reader, ID, wire.MODULE, 0, 18,
                                       b'\xa0\xb0\x00\x00\x0a', destination=bank_id)
                        await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 18, b'\x90\x00', destination=ID)
                        self.assertEqual(card_at(), before)
                async with asyncio.timeout(3):
                    while client.get(binding_path).json()['remote_sim_path'] != 'relay_confirming':
                        await asyncio.sleep(0.02)
                if lost_response:
                    active = client.post(binding_path + '/actions', json={'action': 'retry', 'expected_generation': 1},
                                         headers={**headers, 'Idempotency-Key': uuid4().hex})
                    self.assertEqual(active.status_code, 409)
                    # The bank responds to the first card command and then stops responding.
                    with (patch.object(native_sim_relay.Session, 'bank_idle_seconds', 0.9),
                          patch('goipcontrol.native_sim_relay.BANK_RESPONSE_SILENCE_SECONDS', 0.6)):
                        await exchange(module_writer, bank_reader, ID, wire.MODULE, 0, 18,
                                       b'\xa0\xb0\x00\x00\x0a', destination=bank_id)
                        # Reproduce the slot 117 trace on encrypted TCP.
                        # A1 renews the session and no APDU is replayed.
                        for seq in range(20, 27):
                            await exchange(bank_writer, bank_reader, bank_id, wire.BANK, 1, seq)
                            await asyncio.sleep(0.4)
                        self.assertEqual(client.get(binding_path).json()['remote_sim_path'], 'relay_confirming')
                        async with asyncio.timeout(5):
                            self.assertEqual(await bank_reader.read(1), b'')
                            while client.get(binding_path).json()['remote_sim_path'] != 'bank_sim_registration_missing':
                                await asyncio.sleep(0.02)
                    bank_writer.close()
                    await bank_writer.wait_closed()
                    self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 91, 0))
                    events = client.get('/api/v1/device-connections', params={'device_id': self.bank}).json()['items']
                    self.assertTrue(any(event['reason'] == 'bank_slot_response_timeout' for event in events))
                    if sys.platform == 'linux':
                        self.assertTrue(any(event['reason'] == 'bank_card_tcp_acked' for event in events))
                    closed = client.get(binding_path).json()
                    timeout = closed['last_bank_timeout']
                    self.assertEqual(timeout['reason'], 'bank_slot_response_timeout')
                    self.assertEqual(client.get('/api/v1/lines/' + line['id']).json()['last_bank_timeout'], timeout)
                    if sys.platform == 'linux':
                        self.assertEqual(timeout['delivery'], 'bank_card_tcp_acked')
                    self.assertTrue(closed['can_restart_assignment'])
                    self.assertFalse(closed['can_manage_assignment'])
                    self.assertEqual(client.get('/api/v1/jobs/' + assignment['job_id']).json()['status'], 'unknown')
                    apdu_path = f"/api/v1/lines/{line['id']}/apdu"
                    previous_trace = client.get(apdu_path).json()
                    self.assertTrue(previous_trace['items'])
                    self.assertFalse(previous_trace['connected'])
                    last = previous_trace['card_timing']['last_timeout']
                    self.assertEqual(last['waiting_for'], 'card')
                    self.assertGreaterEqual(last['elapsed_ms'], 600)
                    slot = client.get(f"/api/v1/slots/{sim['slot_id']}").json()
                    self.assertEqual(slot['card_timing'], {'last_timeout': last})
                    for recoveries in range(1, 4):
                        bank_reader, bank_writer = await asyncio.open_connection(*address, local_addr=('127.0.0.3', 0))
                        bank_writer.write(bank_report(76, 20, imsi.encode()) +
                                          bank_report(77, 21, (iccid + 'F').encode()))
                        await exchange(bank_writer, bank_reader, bank_id, wire.BANK, 1, 22)
                        self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 91, 1))
                        resumed = client.get(apdu_path).json()
                        self.assertTrue(resumed['connected'])
                        self.assertTrue(resumed['awaiting_reset'])
                        self.assertGreater(len(resumed['items']), 0)
                        self.assertEqual(resumed['prior_event_count'], len(resumed['items']))
                        # No C40 on recovery. The next reply must belong to the card exchange.
                        self.assertEqual(client.get(binding_path).json()['desired_state'], 'bound')
                        with Connection(self.settings) as db:
                            attempts = db.execute('SELECT phase FROM job_attempts WHERE job_id=? ORDER BY fence',
                                                  (assignment['job_id'],)).fetchall()
                            self.assertEqual([attempt['phase'] for attempt in attempts],
                                             ['unknown'] * recoveries + ['dispatching'])
                        with self.assertRaises(TimeoutError):
                            await asyncio.wait_for(bank_reader.read(1), 0.1)
                        await exchange(module_writer, bank_reader, ID, wire.MODULE, 50, ID, destination=bank_id)
                        await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 25, b'\x3b\x00', destination=ID)
                        if recoveries < 3:
                            await exchange(module_writer, bank_reader, ID, wire.MODULE, 0, 30 + recoveries,
                                           b'\xa0\xb0\x00\x00\x0a', destination=bank_id)
                            bank_writer.close()
                            await bank_writer.wait_closed()
                            self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)),
                                             wire.ControlFrame(ID, 91, 0))
                    async with asyncio.timeout(3):
                        while client.get(binding_path).json()['remote_sim_path'] != 'relay_atr_received':
                            await asyncio.sleep(0.02)
                    return
                if reuse_idle_bank:
                    relay = connections.relay
                    bank_session = relay.sessions[wire.BANK, bank_id]
                    await exchange(module_writer, bank_reader, ID, wire.MODULE, 50, ID, destination=bank_id)
                    await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 29, b'\x3b\x00', destination=ID)
                    await exchange(module_writer, bank_reader, ID, wire.MODULE, 0, 29,
                                   b'\xa0\xb0\x00\x00\x0a', destination=bank_id)
                    await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 30, b'\x6a\x82', destination=ID)
                    self.assertEqual(relay.physical_route(bank_session).trace.phase, 'ready')
                    module_writer.close()
                    await module_writer.wait_closed()
                    async with asyncio.timeout(3):
                        while client.get('/api/v1/lines/' + line['id']).json()['gateway_sim_state'] != 'offline':
                            await asyncio.sleep(0.02)
                    module_reader, module_writer = await asyncio.open_connection(*address, local_addr=('127.0.0.4', 0))
                    await exchange(module_writer, module_reader, ID, wire.MODULE, 3, 31)
                    self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 91, 1))
                    # No C40 on recovery. The next reply must belong to the card exchange.
                    self.assertIs(relay.sessions[wire.BANK, bank_id], bank_session)
                    await exchange(module_writer, bank_reader, ID, wire.MODULE, 50, ID, destination=bank_id)
                    bank_writer.write(bank_report(0, 31, b'\x90\x00'))
                    with self.assertRaises(TimeoutError):
                        await asyncio.wait_for(module_reader.read(1), 0.1)
                    await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 32, b'\x3b\x00', destination=ID)
                    async with asyncio.timeout(3):
                        while client.get(binding_path).json()['remote_sim_path'] != 'relay_atr_received':
                            await asyncio.sleep(0.02)
                    return
                expired = connect is not Connection
                if expired:
                    # A second reset must invalidate the old evidence and still pass
                    # while the global writer and relay locks are both held.
                    async with connections.relay.lock:
                        with Connection(self.settings) as db, db.write_transaction():
                            reset = wire.SignedFrame.build(ID, 50, wire.MODULE, ID, PASSWORD.encode())
                            async with asyncio.timeout(2):
                                with Connection(self.settings) as row_lock, row_lock.raw.transaction():
                                    row_lock.execute('SELECT 1 FROM native_sim_routes WHERE binding_id=? FOR UPDATE',
                                                     (assignment['id'],))
                                    module_writer.write(encode(reset.encode(), wire.MODULE))
                                    await exchange(module_writer, module_reader, ID, wire.MODULE, 1, ID)
                                    await exchange(bank_writer, bank_reader, bank_id, wire.BANK, 1, bank_id)
                                    with self.assertRaises(TimeoutError):
                                        await asyncio.wait_for(bank_reader.read(1), 0.1)
                                self.assertEqual(await receive(bank_reader, key=bank_cipher), reset.relay(bank_id))
                                await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 29, b'\x3b\x00',
                                               destination=ID)
                            reset = db.execute('SELECT card_at FROM native_sim_routes WHERE binding_id=?',
                                               (assignment['id'],)).fetchone()
                            self.assertIsNone(reset['card_at'])
                    await exchange(module_writer, bank_reader, ID, wire.MODULE, 0, 29,
                                   b'\xa0\xb0\x00\x00\x0a', destination=bank_id)
                    await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 30, b'\x90\x00', destination=ID)
                    async with asyncio.timeout(3):
                        while client.get(binding_path).json()['remote_sim_path'] != 'relay_confirming':
                            await asyncio.sleep(0.02)
                    with Connection(self.settings) as db:
                        db.execute("UPDATE job_attempts SET lease_until=clock_timestamp()-interval '1 second' WHERE job_id=?",
                                   (assignment['job_id'],))
                    self.assertEqual(jobs.JobQueue(self.settings).recover(), 1)
                    bank_session = connections.relay.sessions[wire.BANK, bank_id]
                    connections.relay.physical_route(bank_session).authorized_until = 0
                    await exchange(module_writer, bank_reader, ID, wire.MODULE, 0, 19,
                                   b'\xa0\xb0\x00\x00\x0a', destination=bank_id)
                    await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 19, b'\x90\x00', destination=ID)
                with Connection(self.settings) as db, db.write_transaction():
                    lease = db.execute("SELECT lease_until>clock_timestamp()+interval '90 seconds' AS extended "
                                       'FROM job_attempts WHERE job_id=?', (assignment['job_id'],)).fetchone()
                    self.assertEqual(lease['extended'], not expired)
                    credential = db.execute('SELECT * FROM gateway_credentials WHERE device_id=?', (self.gateway,)).fetchone()
                    peer = ('127.0.0.1', 1234)
                    self.assertTrue(gateway_registration.record(db, credential['generation'], peer))
                    for sequence, report in enumerate(('250010123456789', imsi), 17):
                        gateway_sim.record(db, credential, SimpleNamespace(
                            metadata={'imsi': report, 'gsm_status': 'LOGIN'}, sequence=sequence,
                        ), peer)
                        current = db.execute('SELECT status FROM jobs WHERE id=?', (assignment['job_id'],)).fetchone()
                        waiting = 'unknown' if expired else 'dispatching'
                        self.assertEqual(current['status'], 'succeeded' if report == imsi else waiting)
                module_writer.close()
                await module_writer.wait_closed()
                async with asyncio.timeout(3):
                    while client.get('/api/v1/lines/' + line['id']).json()['gateway_sim_state'] != 'offline':
                        await asyncio.sleep(0.02)
                module_reader, module_writer = await asyncio.open_connection(*address, local_addr=('127.0.0.4', 0))
                if passive == 'gst':
                    # The bank or the first keepalive can restore the pair before A3.
                    await exchange(module_writer, module_reader, ID, wire.MODULE, 1, ID)
                    self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 91, 1))
                    relay = connections.relay
                    restored = relay.physical_route(relay.sessions[wire.MODULE, ID])
                    self.assertIsNone(restored.gst_recover_after)
                await exchange(module_writer, module_reader, ID, wire.MODULE, 3, 19)
                if passive == 'gst':
                    deadline = restored.gst_recover_after
                    self.assertGreater(deadline, monotonic())
                else:
                    self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 91, 1))
                # Scheduler 1.21 confirms an existing pair on A3. A1 only
                # renews the session. Neither can restart a physical modem.
                await exchange(module_writer, module_reader, ID, wire.MODULE, 3, 20)
                if passive != 'gst':
                    self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 91, 1))
                await exchange(module_writer, module_reader, ID, wire.MODULE, 1, ID)
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(module_reader.read(1), 0.15)
                if passive == 'gst':
                    # A previous LOGIN and a type probe are not evidence of a stalled modem.
                    self.assertEqual(restored.gst_recover_after, deadline)
                    self.assertEqual(relay.reserve_gst_reset(restored), 'wait')
                    module_writer.write(encode(reference.authenticated_packet(
                        ID, 30, wire.MODULE, 21, PASSWORD.encode(), b''), wire.MODULE))
                    # The gateway can send residual data before the next A50.
                    module_writer.write(encode(reference.authenticated_packet(
                        ID, 0, wire.MODULE, 22, PASSWORD.encode(), bytes.fromhex('a0 f2 00 00 16')), wire.MODULE))
                    await exchange(module_writer, module_reader, ID, wire.MODULE, 1, ID)
                    self.assertEqual(restored.gst_recover_after, deadline)
                    with self.assertRaises(TimeoutError):
                        await asyncio.wait_for(bank_reader.read(1), 0.1)
                    if stalled == 'watchdog':
                        with Connection(self.settings) as db, db.write_transaction():
                            gateway_sim.record(db, credential, SimpleNamespace(
                                metadata={'imsi': imsi, 'gsm_status': 'LOGOUT'}, sequence=23,
                            ), peer)
                        # Exercise the actual maintenance loop after the 45-second deadline.
                        restored.line.gst_due = monotonic()
                        self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 40))
                        self.assertIsNone(restored.gst_recover_after)
                        await exchange(module_writer, bank_reader, ID, wire.MODULE, 50, ID, destination=bank_id)
                        return
                    if stalled == 'reconnect':
                        module_writer.close()
                        await module_writer.wait_closed()
                        async with asyncio.timeout(3):
                            while restored.line.connection_id in relay.routes:
                                await asyncio.sleep(0.02)
                        with Connection(self.settings) as db, db.write_transaction():
                            gateway_sim.record(db, credential, SimpleNamespace(
                                metadata={'imsi': imsi, 'gsm_status': 'LOGOUT'}, sequence=23,
                            ), peer)
                            db.execute("UPDATE gateway_sim_observations SET registration_since=observed_at-interval '2 minutes'")
                            db.execute("UPDATE native_sim_routes SET observed_at=closed_at-interval '2 minutes' "
                                       "WHERE binding_id=?", (assignment['id'],))
                        module_reader, module_writer = await asyncio.open_connection(*address, local_addr=(peer[0], 0))
                        startup = reference.authenticated_packet(ID, 3, wire.MODULE, 24, PASSWORD.encode(), b'')
                        module_writer.write(encode(startup, wire.MODULE))
                        for expected in (wire.ControlFrame(ID, 91, 1), wire.ControlFrame(ID, 40)):
                            self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), expected)
                        self.assertEqual(await receive(module_reader), startup)
                        current = relay.physical_route(relay.sessions[wire.MODULE, ID])
                        self.assertIsNone(current.gst_recover_after)
                        await exchange(module_writer, module_reader, ID, wire.MODULE, 3, 21)
                        await exchange(module_writer, bank_reader, ID, wire.MODULE, 50, ID, destination=bank_id)
                        await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 25, b'\x3b\x00', destination=ID)
                        await exchange(module_writer, bank_reader, ID, wire.MODULE, 0, 26,
                                       bytes.fromhex('a0a40000023f00'), destination=bank_id)
                        await exchange(bank_writer, module_reader, bank_id, wire.BANK, 0, 26, b'\x9f\x17', destination=ID)
                        await relay.flush_card_diagnostics([current])
                        with Connection(self.settings) as db:
                            saved = db.execute("SELECT gst_recovery_at,gst_recovery_misses,card_at FROM native_sim_routes "
                                               "WHERE binding_id=?", (assignment['id'],)).fetchone()
                            self.assertGreaterEqual(saved['card_at'], saved['gst_recovery_at'])
                            self.assertEqual(saved['gst_recovery_misses'], 0)

                        # The same assignment loses its module connection again.
                        # The bank stays connected. No card activity follows the next two C40s.
                        for attempt in (1, 2, 3):
                            module_writer.close()
                            await module_writer.wait_closed()
                            async with asyncio.timeout(3):
                                while current.line.connection_id in relay.routes:
                                    await asyncio.sleep(0.02)
                            module_reader, module_writer = await asyncio.open_connection(*address, local_addr=(peer[0], 0))
                            await exchange(module_writer, module_reader, ID, wire.MODULE, 3, 19)
                            current = relay.physical_route(relay.sessions[wire.MODULE, ID])
                            if attempt == 3:
                                self.assertIsNone(current.gst_recover_after)
                                self.assertFalse(await relay.recover_gst(current))
                                break
                            self.assertIsNotNone(current.gst_recover_after)
                            if attempt == 2:
                                # A duplicate SMS sequence leaves the previous connection's
                                # report in place even after the cooldown. Wait for fresh data.
                                with Connection(self.settings) as db, db.write_transaction():
                                    db.execute("UPDATE native_sim_routes SET gst_recovery_at=now()-interval '6 minutes' "
                                               "WHERE binding_id=?", (assignment['id'],))
                                    gateway_sim.record(db, credential, SimpleNamespace(
                                        metadata={'imsi': imsi, 'gsm_status': 'LOGOUT'}, sequence=31,
                                    ), peer)
                                self.assertEqual(relay.reserve_gst_reset(current), 'wait')
                            with Connection(self.settings) as db, db.write_transaction():
                                gateway_sim.record(db, credential, SimpleNamespace(
                                    metadata={'imsi': imsi, 'gsm_status': 'LOGOUT'}, sequence=30 + attempt,
                                ), peer)
                                if attempt == 2:
                                    db.execute("UPDATE gateway_sim_observations SET registration_since=observed_at")
                            self.assertEqual(relay.reserve_gst_reset(current), 'wait')
                            with Connection(self.settings) as db, db.write_transaction():
                                db.execute("UPDATE native_sim_routes SET gst_recovery_at=now()-interval '6 minutes' "
                                           "WHERE binding_id=?", (assignment['id'],))
                                db.execute("UPDATE gateway_sim_observations SET registration_since=observed_at-interval '2 minutes'")
                            async with relay.lock:
                                current.line.gst_due = monotonic()
                                self.assertTrue(await relay.recover_gst(current))
                            self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 40))
                            self.assertEqual(relay.reserve_gst_reset(current), 'stop')
                            self.assertFalse(await relay.recover_gst(current))
                            await exchange(module_writer, module_reader, ID, wire.MODULE, 3, 20)
                            self.assertIsNone(current.gst_recover_after)
                        await exchange(module_writer, bank_reader, ID, wire.MODULE, 50, ID, destination=bank_id)
                        return
                    with Connection(self.settings) as db, db.write_transaction():
                        gateway_sim.record(db, credential, SimpleNamespace(
                            metadata={'imsi': imsi, 'gsm_status': 'LOGIN'}, sequence=19,
                        ), peer)
                    self.assertEqual(relay.reserve_gst_reset(restored), 'stop')
                    with Connection(self.settings) as db, db.write_transaction():
                        gateway_sim.record(db, credential, SimpleNamespace(
                            metadata={'imsi': imsi, 'gsm_status': 'LOGOUT'}, sequence=20,
                        ), peer)
                        db.execute("UPDATE remote_sim_credentials SET module_busy=true WHERE role=2")
                    async with relay.lock:
                        restored.line.gst_due = monotonic()
                        self.assertFalse(await relay.recover_gst(restored))
                        self.assertEqual(restored.gst_wait, 'busy')
                        self.assertIsNotNone(restored.gst_recover_after)
                        with Connection(self.settings) as db:
                            db.execute("UPDATE remote_sim_credentials SET module_busy=false WHERE role=2")
                        restored.gst_recheck_at = 0
                        restored.peer_since = monotonic()
                        self.assertFalse(await relay.recover_gst(restored))
                        self.assertEqual(restored.gst_wait, 'exchange')
                        restored.peer_since = None
                    # A93 can be followed by both identifiers without a trailing A10.
                    bank_writer.write(bank_report(93, 112, b''))
                    await exchange(bank_writer, bank_reader, bank_id, wire.BANK, 1, 113)
                    self.assertTrue(restored.bank_refreshing)
                    self.assertEqual(relay.reserve_gst_reset(restored), 'identity')
                    bank_writer.write(bank_report(76, 114, imsi.encode()) +
                                      bank_report(77, 115, (iccid + 'F').encode()))
                    await exchange(bank_writer, bank_reader, bank_id, wire.BANK, 1, 116)
                    # Let the normal maintenance loop authorize and send C40.
                    async with relay.lock:
                        self.assertEqual(relay.validate(restored), 'ready')
                        self.assertTrue(relay.gst_idle(restored))
                        restored.gst_recheck_at = 0
                    self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 40))
                    self.assertEqual(relay.reserve_gst_reset(restored), 'stop')
                    self.assertIsNone(restored.gst_recover_after)
                    events = client.get('/api/v1/device-connections', params={'device_id': self.gateway}).json()['items']
                    self.assertLessEqual({'gst_recovery_armed', 'gst_recovery_busy', 'gst_recovery_exchange'},
                                         {event['reason'] for event in events})
                    bank_writer.write(bank_report(10, bank_id, b''))
                    await exchange(bank_writer, bank_reader, bank_id, wire.BANK, 1, 117)
                    self.assertFalse(restored.bank_refreshing)
                    # Explicit administrator confirmation still allows a separate manual reset.
                    target = '/api/v1/lines/' + line['id']
                    self.assertTrue(client.get(target).json()['can_reinitialize_sim'])
                    header = {**headers, 'Idempotency-Key': 'one-reset'}
                    request = {'confirm': True, 'reinitialize_sim': True}
                    reply = client.post(target + '/restart', json=request, headers=header)
                    self.assertEqual(reply.status_code, 202, reply.text)
                    reset_id = reply.json()['job_id']
                    self.assertEqual(client.post(target + '/restart', json=request, headers=header).json()['job_id'], reset_id)
                    self.assertEqual(client.post(target + '/restart', json={'confirm': True}, headers=header).status_code, 409)
                    relay = connections.relay
                    lease, entry, packet = line_restart.next_remote(relay, WRAPPING_KEY)
                    self.assertEqual(lease.job_id, reset_id)
                    self.assertIsNone(line_restart.send_remote(relay, entry, packet))
                    self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 40))
                    await exchange(module_writer, module_reader, ID, wire.MODULE, 3, 21)
                    self.assertIsNone(line_restart.next_remote(relay, WRAPPING_KEY))
                    self.assertEqual(client.get('/api/v1/jobs/' + reset_id).json()['status'], 'dispatching')
                await exchange(module_writer, bank_reader, ID, wire.MODULE, 50, ID, destination=bank_id)
                if passive == 'gst':
                    async with asyncio.timeout(4):
                        while True:
                            self.assertIsNone(line_restart.next_remote(relay, WRAPPING_KEY))
                            result = client.get('/api/v1/jobs/' + reset_id).json()
                            if result['status'] != 'dispatching':
                                break
                            await asyncio.sleep(0.05)
                    self.assertEqual(result['status'], 'succeeded')
                    self.assertIn('A50', result['reason'])
                    self.assertEqual(client.get(binding_path).json()['generation'], 1)
                await exchange(bank_writer, module_reader, bank_id, wire.BANK, 11, bank_id, destination=ID)
                async with asyncio.timeout(3):
                    while True:
                        events = client.get('/api/v1/device-connections', params={'device_id': self.bank}).json()['items']
                        reasons = {item['reason'] for item in events}
                        if 'bank_card_unavailable_relay' in reasons:
                            break
                        await asyncio.sleep(0.02)
                self.assertIn('bank_sim_unavailable_report', reasons)
                post('/api/v1/bindings/' + assignment['id'] + '/actions', {'action': 'release', 'expected_generation': 1})
                self.assertEqual(wire.ControlFrame.decode(await receive(module_reader)), wire.ControlFrame(ID, 90))
                with Connection(self.settings) as db:
                    binding = db.execute('SELECT desired_state FROM bindings WHERE id=?', (assignment['id'],)).fetchone()
                    self.assertEqual(binding['desired_state'], 'released')
            finally:
                maintenance.cancel()
                await asyncio.gather(maintenance, return_exceptions=True)
                for writer in (module_writer, bank_writer):
                    writer.close()
                    await writer.wait_closed()

    def test_dynamic_sources_on_all_transports(self):
        with self.client() as admin:
            headers = self.login(admin)
            for mode in ('udp', 'tcp', 'udp_rc4', 'tcp_rc4'):
                self.provision(admin, headers, self.gateway, mode, source=None)
                self.provision(admin, headers, self.bank, mode, source=None)
                for role, ident in ((wire.MODULE, ID + 3), (wire.BANK, ID + 31)):
                    frame = self.packet(ident, 1, role, mode)
                    wrong = self.packet(ident, 1, role, mode, 'wrong')
                    for address in ('192.0.2.8', '198.51.100.31'):
                        response = remote_sim_listener.register(self.settings, WRAPPING_KEY, frame, address, mode)
                        self.assertEqual(response.reply, frame)
                        rejected = remote_sim_listener.register(self.settings, WRAPPING_KEY, wrong, address, mode)
                        self.assertEqual(rejected.reason, 'signature_mismatch')

    def test_tunnel_sources_on_all_transports(self):
        own, other = '10.243.84.10', '10.243.84.11'
        with self.client() as admin, Connection(self.settings) as db:
            headers = self.login(admin)
            db.execute('INSERT INTO pptp_tunnel_sources VALUES (?,?::inet),(?,?::inet)',
                       (self.gateway, own, self.bank, other))
            for mode in ('udp', 'tcp', 'udp_rc4', 'tcp_rc4'):
                self.provision(admin, headers, self.gateway, mode, source='192.0.2.8')
                self.provision(admin, headers, self.bank, mode, source=None)
                for role, ident, address, wrong_address in (
                    (wire.MODULE, ID + 3, own, other), (wire.BANK, ID + 31, other, own),
                ):
                    with self.subTest(mode=mode, role=role):
                        frame = self.packet(ident, 1, role, mode)
                        self.assertEqual(
                            remote_sim_listener.register(self.settings, WRAPPING_KEY, frame, address, mode).reply,
                            frame,
                        )
                        for rejected_ip in (wrong_address, '10.243.84.12'):
                            result = remote_sim_listener.register(self.settings, WRAPPING_KEY, frame, rejected_ip, mode)
                            self.assertIsInstance(result, remote_sim_listener.Rejected)

    @staticmethod
    def packet(wire_id, command, role, transport, password=PASSWORD, payload=b''):
        frame = wire.SignedFrame.build(wire_id, command, role, wire_id, password.encode(), payload).encode()
        return wire.encode_transport(frame, transport, CIPHER.encode()) if transport.endswith('_rc4') else frame

    async def exercise_tcp(self, mode):
        allowed = DeviceNetworks('127.0.0.1/32,127.0.0.3/32')
        connections = remote_sim_listener.SimConnections(self.settings, WRAPPING_KEY, allowed)

        async def handle(reader, writer):
            await connections.handle(reader, writer, mode)

        async with await asyncio.start_server(handle, '127.0.0.1', 0) as server:
            reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
            try:
                start = self.packet(ID, 3, wire.MODULE, mode)
                followup = self.packet(ID, 101, wire.MODULE, mode)
                startup_call_state = self.packet(ID, 20, wire.MODULE, mode)
                imei = self.packet(ID, wire.MODULE_IMEI, wire.MODULE, mode, payload=b'490154203237518')
                writer.write(self.packet(ID, 74, wire.MODULE, mode))
                await writer.drain()
                await asyncio.sleep(0.15)
                writer.write(imei + startup_call_state + start[:8])
                await writer.drain()
                await asyncio.sleep(0.02)
                peer_type = self.packet(ID, 200, wire.MODULE, mode)
                reset = self.packet(ID, 50, wire.MODULE, mode)
                report = wire.SignedFrame.build(ID, 71, wire.MODULE, 47, PASSWORD.encode(),
                                                b'fixture xV!C diagnostic').encode()
                if mode == 'tcp_rc4':
                    report = wire.encode_transport(report, mode, CIPHER.encode())
                writer.write(start[8:] + self.packet(ID, 30, wire.MODULE, mode) + peer_type + reset + report[:26])
                await writer.drain()
                sms_id = self.packet(ID, wire.MODULE_SMS_ID, wire.MODULE, mode, payload=b'fixture-sms-id')
                diagnostics = b''.join(self.packet(ID, wire.MODULE_LOG, wire.MODULE, mode, payload=message)
                                       for message in (b'SIMDisable', b'GoIP Disable SIM', b'operator ', b'CSQ ',
                                                       b'operator Fixture carrier', b'CSQ 22'))
                writer.write(report[26:] + diagnostics + self.packet(ID, 21, wire.MODULE, mode) + imei + sms_id + followup)
                await writer.drain()
                replies = await asyncio.wait_for(reader.readexactly(len(start) + len(followup)), 5)
                self.assertEqual(replies, start + followup)
                writer.write(self.packet(ID + 1, 1, wire.MODULE, mode))
                await writer.drain()
                self.assertEqual(await asyncio.wait_for(reader.read(1), 5), b'')
            finally:
                writer.close()
                await writer.wait_closed()

    async def exercise_udp(self, mode):
        loop = asyncio.get_running_loop()
        allowed = DeviceNetworks('127.0.0.1/32,127.0.0.3/32')
        listener = remote_sim_listener.SimDatagrams(self.settings, WRAPPING_KEY, allowed, mode)
        transport, _ = await loop.create_datagram_endpoint(lambda: listener, local_addr=('127.0.0.1', 0))
        worker = asyncio.create_task(listener.run())
        peer = transport.get_extra_info('sockname')
        sender = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        sender.bind(('127.0.0.3', 0))
        sender.setblocking(False)
        try:
            wrong = self.packet(ID + 31, 1, wire.BANK, mode, 'wrong')
            await loop.sock_sendto(sender, wrong, peer)
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(loop.sock_recvfrom(sender, 128), 0.3)
            report = self.packet(ID + 31, 93, wire.BANK, mode)
            await loop.sock_sendto(sender, report, peer)
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(loop.sock_recvfrom(sender, 128), 0.3)
            valid = self.packet(ID + 31, 1, wire.BANK, mode)
            await loop.sock_sendto(sender, valid, peer)
            answer, _ = await asyncio.wait_for(loop.sock_recvfrom(sender, 128), 5)
            self.assertEqual(answer, valid)
        finally:
            sender.close()
            worker.cancel()
            await asyncio.gather(worker, return_exceptions=True)
            transport.close()

    def test_smbt32_reports_do_not_interrupt_tcp_registration(self):
        with self.client() as admin:
            headers = self.login(admin)
            for mode in ('tcp', 'tcp_rc4'):
                with self.subTest(mode=mode):
                    self.provision(admin, headers, self.bank, mode, base_id=1)
                    with patch.object(remote_sim_listener, 'FIRST_REGISTRATION_SECONDS', 0.5):
                        asyncio.run(self.exercise_bank_tcp(mode, admin))
                    slot = admin.get(self.path(self.bank)).json()['sim'][0]
                    self.assertEqual(slot['wire_id'], 101)
                    self.assertTrue(slot['last_seen'])
                    self.assertEqual(slot['last_command'], 1)
                    # The last socket closed before A1. It cannot confirm
                    # that the card still occupies this slot.
                    self.assertEqual(admin.get('/api/v1/sims').json()['total'], 0)
                    observations = admin.get('/api/v1/device-connections', params={
                        'device_id': self.bank, 'result': 'observed',
                    }).json()['items']
                    self.assertTrue(any(item['reason'] == 'bank_startup_data_observed'
                                        and item['native_command'] == 0 and item['transport'] == mode
                                        for item in observations))

    def test_bank_slot_and_assignment_use_the_same_card_availability(self):
        with self.client() as client:
            headers = self.login(client)
            self.provision(client, headers, self.bank, 'tcp', base_id=1)
            slot = client.get('/api/v1/slots', params={'device_id': self.bank}).json()['items'][0]['id']
            line = client.get('/api/v1/lines', params={'device_id': self.gateway}).json()['items'][0]['id']

            def post(path, body, status):
                result = client.post('/api/v1/'+path, json=body, headers={**headers, 'Idempotency-Key': uuid4().hex})
                self.assertEqual(result.status_code, status, result.text)
                return result.json()

            imsi = '250020123456789'
            sim = post('sims', {'label': 'Bank SIM', 'slot_id': slot, 'imsi': imsi}, 200)['id']
            post(self.path(self.bank).removeprefix('/api/v1/'), {
                'protocol': 'radmin', 'line': 0, 'wire_id': 'bank-radmin', 'secret': 'fixture-radmin-password',
            }, 200)
            requested = {'sim_id': sim, 'line_id': line}
            sim_path = f'/api/v1/sims/{sim}'

            def radmin_observation(presence='present'):
                with Connection(self.settings) as db, db.write_transaction():
                    registration = db.execute(
                        "SELECT generation,clock_timestamp() AS at FROM gateway_credentials "
                        "WHERE device_id=? AND protocol='radmin'", (self.bank,),
                    ).fetchone()
                    simbank_observations.store(db, self.bank, registration['generation'], registration['at'], [
                        simbank_observations.SlotObservation(1, presence, 'on', imsi=imsi if presence == 'present' else None),
                    ])

            def check_availability(expected, connection):
                row = client.get(f'/api/v1/slots/{slot}').json()
                self.assertEqual(row['remote_sim_status'], connection)
                self.assertIs(row['assignment_available'], expected)
                self.assertIs(client.get(sim_path).json()['assignment_available'], expected)

            def unavailable():
                self.assertFalse(client.get(sim_path).json()['assignment_available'])
                self.assertIn('no eligible slot', post('bindings', requested, 409)['error'])

            async def exercise():
                connections = remote_sim_listener.SimConnections(
                    self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'),
                )
                async with await asyncio.start_server(
                    lambda reader, writer: connections.handle(reader, writer, 'tcp'), '127.0.0.1', 0,
                ) as server:
                    reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                    try:
                        keepalive = self.packet(101, 1, wire.BANK, 'tcp')

                        async def send_and_check_in(data=b''):
                            writer.write(data + keepalive)
                            self.assertEqual(await asyncio.wait_for(reader.readexactly(len(keepalive)), 3), keepalive)

                        radmin_observation()
                        check_availability(True, 'waiting_registration')
                        pending = post('bindings', requested, 202)['id']
                        check_availability(False, 'waiting_registration')
                        post(f'bindings/{pending}/actions', {'action': 'discard', 'expected_generation': 1}, 200)
                        await send_and_check_in()
                        check_availability(True, 'online')
                        radmin_observation()
                        check_availability(True, 'online')
                        pending = post('bindings', requested, 202)['id']
                        post(f'bindings/{pending}/actions', {'action': 'discard', 'expected_generation': 1}, 200)
                        await send_and_check_in(self.packet(101, 76, wire.BANK, 'tcp', payload=b'250019999999999'))
                        radmin_observation()
                        check_availability(False, 'online')
                        unavailable()
                        report = wire.SignedFrame.build(101, 76, wire.BANK, 102, PASSWORD.encode(), imsi.encode()).encode()
                        await send_and_check_in(report)
                        check_availability(True, 'online')
                        binding = post('bindings', requested, 202)['id']
                        check_availability(False, 'online')
                    finally:
                        writer.close()
                        await writer.wait_closed()
                    async with asyncio.timeout(3):
                        while client.get(f'/api/v1/slots/{slot}').json()['remote_sim_status'] != 'offline':
                            await asyncio.sleep(0.02)
                    check_availability(False, 'offline')
                    saved_slot = client.get(f'/api/v1/slots/{slot}').json()
                    records = (client.get(sim_path).json(), client.get(f'/api/v1/bindings/{binding}').json(),
                               client.get(f'/api/v1/lines/{line}').json())
                    for record in records:
                        self.assertEqual((record['bank_sim_status'], record['bank_sim_seen_at'],
                                          record['bank_card_updated_at'], record['bank_card_source']),
                                         ('offline', saved_slot['remote_sim_seen_at'], saved_slot['observed_at'],
                                          saved_slot['observation_source']))
                    self.assertIsNone(records[1]['bank_card_reported_at'])
                    self.assertIs(records[0]['assignment_eligible'], True)
                    self.assertIs(records[2]['assignment_available'], False)
                    post(f'bindings/{binding}/actions', {'action': 'retry', 'expected_generation': 1}, 202)
                    current = client.get(f'/api/v1/bindings/{binding}').json()
                    self.assertEqual((current['generation'], current['desired_state']), (2, 'bound'))
                    replacement = post(f'bindings/{binding}/actions',
                                       {**requested, 'action': 'replace', 'expected_generation': 2}, 202)
                    post(f"bindings/{replacement['id']}/actions", {'action': 'discard', 'expected_generation': 1}, 200)
                    check_availability(True, 'offline')
                    radmin_observation('absent')
                    check_availability(False, 'offline')
                    self.assertIs(client.get(sim_path).json()['assignment_eligible'], False)
                    unavailable()

            asyncio.run(exercise())

    def test_bank_tcp_idle_expiry_renews_on_keepalive_and_accepts_reconnection(self):
        with self.client() as client:
            headers = self.login(client)
            for mode in ('tcp', 'tcp_rc4'):
                with self.subTest(mode=mode):
                    self.provision(client, headers, self.bank, mode, base_id=1)
                    asyncio.run(self.exercise_idle_bank(client, mode))

    def test_bank_tcp_idle_expiry_sends_reset_when_tcp_writes_are_unacknowledged(self):
        if sys.platform != 'linux':
            self.skipTest('The SIM Bank TCP send-queue check uses Linux socket information')
        with self.client() as client:
            self.provision(client, self.login(client), self.bank, 'tcp', base_id=1)
            asyncio.run(self.exercise_idle_bank(client, 'tcp', unacknowledged=True))

    def test_softsim_procedure_keeps_last_sample_after_socket_close(self):
        if sys.platform != 'linux':
            self.skipTest('The Remote SIM TCP send-queue check uses Linux socket information')

        async def exercise():
            relay = native_sim_relay.NativeRelay(self.settings)
            async with await asyncio.start_server(lambda r, w: w.close(), '127.0.0.1', 0) as server:
                _, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                writer.close()
                await writer.wait_closed()
                self.assertEqual(writer.get_extra_info('socket').fileno(), -1)
                line = native_sim_relay.Session('session', 'generation', ID, wire.MODULE,
                                               self.gateway, 1, 'tcp', b'', writer)
                route = native_sim_relay.Route('binding', 1, line, None)
                for previous in (None, False):
                    route.procedure = native_sim_relay.PendingProcedure(('127.0.0.1', 1234), 33, previous)
                    await relay.flush_card_diagnostics([route])
                    self.assertIs(route.procedure.acknowledged, previous)

        asyncio.run(exercise())

    def test_gateway_tcp_idle_expiry_resets_only_with_pending_output(self):
        if sys.platform != 'linux':
            self.skipTest('The GoIP TCP send-queue check uses Linux socket information')
        with self.client() as client:
            self.provision(client, self.login(client), self.gateway, 'tcp')

            async def exercise():
                connections = remote_sim_listener.SimConnections(
                    self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'),
                )
                finished = asyncio.Event()

                async def handle(reader, writer):
                    try:
                        await connections.handle(reader, writer, 'tcp')
                    finally:
                        finished.set()

                async with await asyncio.start_server(handle, '127.0.0.1', 0) as server:
                    address = server.sockets[0].getsockname()
                    startup = self.packet(ID, 3, wire.MODULE, 'tcp')
                    for acknowledged in (False, True):
                        finished.clear()
                        with patch.object(remote_sim_listener, 'GATEWAY_TCP_IDLE_SECONDS', 0.3):
                            async with asyncio.timeout(3):
                                reader, writer = await asyncio.open_connection(*address)
                                try:
                                    writer.write(startup)
                                    self.assertEqual(await reader.readexactly(len(startup)), startup)
                                    with patch('goipcontrol.native_sim_relay.Session.tcp_acknowledged',
                                               return_value=acknowledged) as delivery:
                                        if acknowledged:
                                            self.assertEqual(await reader.read(1), b'')
                                        else:
                                            with self.assertRaises(ConnectionResetError):
                                                await reader.read(1)
                                        delivery.assert_called_once_with(len(startup))
                                    await finished.wait()
                                finally:
                                    writer.close()
                                    with suppress(ConnectionResetError):
                                        await writer.wait_closed()

            asyncio.run(exercise())
            events = client.get('/api/v1/device-connections', params={
                'service': 'sim', 'device_id': self.gateway, 'result': 'closed',
            }).json()['items']
            self.assertEqual({(item['wire_id'], item['reason']) for item in events},
                             {(ID, 'gateway_sim_idle_timeout')})
            self.assertEqual(sum(item['count'] for item in events), 2)

    def test_fragmented_bank_atr_and_truncated_identity_after_registration(self):
        with self.client() as client:
            self.provision(client, self.login(client), self.bank, 'tcp', base_id=1)
            asyncio.run(self.exercise_fragmented_bank_tcp())
            events = client.get('/api/v1/device-connections', params={'service': 'sim', 'device_id': self.bank}).json()['items']
            self.assertTrue(any((item['result'], item['wire_id'], item['native_command']) ==
                                ('accepted', 101, 1) for item in events))
            self.assertTrue(any((item['reason'], item['wire_id'], item['native_command']) ==
                                ('incomplete_frame', 101, 76) for item in events))
            self.assertTrue(any(item['reason'] == 'bank_slot_frame_rejected' for item in events))

    def test_partial_bank_header_timeout_identifies_the_registered_slot(self):
        with self.client() as client:
            self.provision(client, self.login(client), self.bank, 'tcp', base_id=1)

            async def exercise():
                connections = remote_sim_listener.SimConnections(
                    self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'),
                )
                async with await asyncio.start_server(
                    lambda reader, writer: connections.handle(reader, writer, 'tcp'), '127.0.0.1', 0,
                ) as server:
                    reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                    try:
                        keepalive = self.packet(101, 1, wire.BANK, 'tcp')
                        writer.write(keepalive)
                        self.assertEqual(await asyncio.wait_for(reader.readexactly(len(keepalive)), 3), keepalive)
                        with patch('goipcontrol.remote_sim_listener.FIRST_REGISTRATION_SECONDS', 0.3):
                            writer.write(keepalive[:7])
                            self.assertEqual(await asyncio.wait_for(reader.read(1), 3), b'')
                    finally:
                        writer.close()
                        await writer.wait_closed()

            asyncio.run(exercise())
            events = client.get('/api/v1/device-connections', params={
                'service': 'sim', 'device_id': self.bank, 'result': 'rejected',
            }).json()['items']
            self.assertEqual([(item['reason'], item['wire_id'], item['native_command']) for item in events],
                             [('tcp_header_timeout', 101, None)])

    def test_bank_tcp_transport_error_closes_without_rejecting_a_frame(self):
        with self.client() as client:
            self.provision(client, self.login(client), self.bank, 'tcp', base_id=1)

            async def exercise(wire_id, error):
                connections = remote_sim_listener.SimConnections(
                    self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'),
                )
                server_reader = asyncio.get_running_loop().create_future()
                finished = asyncio.Event()

                async def handle(reader, writer):
                    server_reader.set_result(reader)
                    try:
                        await connections.handle(reader, writer, 'tcp')
                    finally:
                        finished.set()

                async with await asyncio.start_server(handle, '127.0.0.1', 0) as server:
                    reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                    try:
                        keepalive = self.packet(wire_id, 1, wire.BANK, 'tcp')
                        writer.write(keepalive)
                        self.assertEqual(await asyncio.wait_for(reader.readexactly(len(keepalive)), 3), keepalive)
                        (await server_reader).set_exception(error)
                        self.assertEqual(await asyncio.wait_for(reader.read(1), 3), b'')
                        await asyncio.wait_for(finished.wait(), 3)
                    finally:
                        writer.close()
                        await writer.wait_closed()

            for wire_id, error, reason in (
                (101, TimeoutError(ETIMEDOUT, 'Connection timed out'), 'tcp_transport_timeout'),
                (102, ConnectionResetError(ECONNRESET, 'Connection reset'), 'tcp_peer_reset'),
            ):
                with self.subTest(reason=reason):
                    asyncio.run(exercise(wire_id, error))
                    events = client.get('/api/v1/device-connections', params={'device_id': self.bank}).json()['items']
                    self.assertEqual([(item['result'], item['reason']) for item in events if item['wire_id'] == wire_id],
                                     [('closed', reason), ('accepted', '')])
            slot = client.get('/api/v1/slots', params={'device_id': self.bank}).json()['items'][0]
            self.assertEqual(slot['remote_sim_status'], 'offline')
            with Connection(self.settings) as db:
                db.execute("UPDATE simbank_native_slots SET connection_id='old' WHERE slot_id=?", (slot['id'],))
            relay = native_sim_relay.NativeRelay(self.settings)
            relay.close_previous_sessions()
            relay.close_previous_sessions()
            events = client.get('/api/v1/device-connections', params={'device_id': self.bank}).json()['items']
            self.assertEqual([(item['wire_id'], item['count']) for item in events
                              if item['reason'] == 'bank_slot_listener_restart'], [(101, 1)])

    def test_tcp_transport_timeout_does_not_finish_a_partial_card_frame(self):
        async def exercise():
            reader = SimpleNamespace(read=AsyncMock(side_effect=(b'\x9f', TimeoutError(ETIMEDOUT, 'Connection timed out'))))
            packets = remote_sim_listener.PlainTcpPackets(reader)
            session = SimpleNamespace(wire_id=101)
            with self.assertRaises(TimeoutError) as failure:
                await packets.variable_body(session, 0, bank_atr=False)
            self.assertEqual(failure.exception.errno, ETIMEDOUT)
            self.assertEqual(packets.pending, b'\x9f')

        asyncio.run(exercise())

    async def exercise_fragmented_bank_tcp(self):
        connections = remote_sim_listener.SimConnections(self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'))
        finished = asyncio.Event()

        async def handle(reader, writer):
            try:
                await connections.handle(reader, writer, 'tcp')
            finally:
                finished.set()

        async with await asyncio.start_server(handle, '127.0.0.1', 0) as server:
            reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
            try:
                keepalive = self.packet(101, 1, wire.BANK, 'tcp')
                writer.write(keepalive)
                await writer.drain()
                self.assertEqual(await asyncio.wait_for(reader.readexactly(len(keepalive)), 3), keepalive)
                atr = self.packet(101, 0, wire.BANK, 'tcp', payload=b'\x3b\x0f' + bytes(range(15)))
                writer.write(atr[:35])
                await writer.drain()
                await asyncio.sleep(0.10)
                writer.write(atr[35:] + keepalive[:1])
                await writer.drain()
                await asyncio.sleep(0.10)
                writer.write(keepalive[1:])
                await writer.drain()
                self.assertEqual(await asyncio.wait_for(reader.readexactly(len(keepalive)), 3), keepalive)
                identity = self.packet(101, 76, wire.BANK, 'tcp', payload=b'250020123456789')
                writer.write(identity[:32])
                await writer.drain()
                writer.write_eof()
                self.assertEqual(await asyncio.wait_for(reader.read(1), 3), b'')
                await asyncio.wait_for(finished.wait(), 3)
            finally:
                writer.close()
                await writer.wait_closed()

    async def exercise_idle_bank(self, client, mode, *, unacknowledged=False):
        connections = remote_sim_listener.SimConnections(self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'))
        finished = asyncio.Event()

        async def handle(reader, writer):
            try:
                await connections.handle(reader, writer, mode)
            finally:
                finished.set()

        def slot_status():
            return client.get('/api/v1/slots', params={'device_id': self.bank}).json()['items'][0]

        with patch('goipcontrol.native_sim_relay.BANK_TCP_IDLE_SECONDS', 1.5):
            server = await asyncio.start_server(handle, '127.0.0.1', 0)
            async with server, asyncio.timeout(10):
                address = server.sockets[0].getsockname()
                keepalive = self.packet(101, 1, wire.BANK, mode)
                reader, writer = await asyncio.open_connection(*address)
                try:
                    writer.write(keepalive)
                    self.assertEqual(await reader.readexactly(len(keepalive)), keepalive)
                    await asyncio.sleep(0.9)
                    writer.write(keepalive)
                    self.assertEqual(await reader.readexactly(len(keepalive)), keepalive)
                    await asyncio.sleep(0.9)
                    self.assertEqual(slot_status()['remote_sim_status'], 'online')
                    if unacknowledged:
                        with patch('goipcontrol.native_sim_relay.Session.tcp_acknowledged', return_value=False):
                            with self.assertRaises(ConnectionResetError):
                                await reader.read(1)
                    elif mode == 'tcp_rc4':
                        # The second valid A1 left about 0.6 s on the clock.
                        # The framed stream can discard a rejected A1 and read
                        # again, but it must not grant a new 1.5 s interval.
                        writer.write(self.packet(101, 1, wire.BANK, mode, password='wrong-fixture'))
                        await writer.drain()
                        self.assertEqual(await asyncio.wait_for(reader.read(1), 1.2), b'')
                    else:
                        self.assertEqual(await reader.read(1), b'')
                    await finished.wait()
                finally:
                    writer.close()
                    try:
                        await writer.wait_closed()
                    except ConnectionResetError:
                        if not unacknowledged:
                            raise

                offline = slot_status()
                self.assertEqual(offline['remote_sim_status'], 'offline')
                events = client.get('/api/v1/device-connections', params={
                    'service': 'sim', 'device_id': self.bank, 'result': 'closed',
                }).json()['items']
                event, = (event for event in events if event['transport'] == mode)
                self.assertEqual((event['reason'], event['wire_id'], event['native_command']),
                                 ('bank_slot_idle_timeout', 101, None))

                finished.clear()
                reader, writer = await asyncio.open_connection(*address)
                try:
                    writer.write(keepalive)
                    self.assertEqual(await reader.readexactly(len(keepalive)), keepalive)
                    reconnected = slot_status()
                    self.assertEqual(reconnected['remote_sim_status'], 'online')
                    self.assertGreater(reconnected['remote_sim_seen_at'], offline['remote_sim_seen_at'])
                finally:
                    writer.close()
                    await writer.wait_closed()
                await finished.wait()

    async def exercise_bank_tcp(self, mode, client):
        connections = remote_sim_listener.SimConnections(self.settings, WRAPPING_KEY, DeviceNetworks('127.0.0.1/32'))
        replacement_iccid = b'891234567890123468'

        def packet(opcode, *, wire_id=101, sequence=101, body=b'', password=PASSWORD):
            frame = reference.authenticated_packet(wire_id, opcode, 1, sequence, password.encode(), body)
            return reference.encode_encrypted_tcp(frame, CIPHER.encode()) if mode == 'tcp_rc4' else frame

        async def handle(reader, writer):
            await connections.handle(reader, writer, mode)

        async with await asyncio.start_server(handle, '127.0.0.1', 0) as server:
            address = server.sockets[0].getsockname()
            reader, writer = await asyncio.open_connection(*address)
            try:
                writer.write(packet(93, password='wrong-fixture-password'))
                await writer.drain()
                self.assertEqual(await asyncio.wait_for(reader.read(1), 5), b'')
                with Connection(self.settings) as db:
                    rejected = db.execute(
                        "SELECT reason,wire_id,native_role,native_command FROM device_connections "
                        "WHERE service='sim' AND transport=? AND result='rejected' ORDER BY id DESC LIMIT 1",
                        (mode,),
                    ).fetchone()
                    self.assertEqual(rejected, {'reason': 'signature_mismatch', 'wire_id': 101,
                                                'native_role': 1, 'native_command': 93})
            finally:
                writer.close()
                await writer.wait_closed()

            reader, writer = await asyncio.open_connection(*address)
            try:
                early_imsi = packet(76, sequence=502, body=b'250020987654321')
                early_atr = packet(0, sequence=500, body=bytes.fromhex('3b9f96801fc78031e073fe211b66d001770009'))
                writer.write(early_atr + early_imsi[:7])
                await writer.drain()
                writer.write(early_imsi[7:])
                await writer.drain()
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(reader.read(1), 0.15)
                invalidated = packet(11 if mode == 'tcp' else 93)
                imsi = packet(76, sequence=102, body=b'250020123456789')
                iccid = packet(77, sequence=103, body=b'8912345678901234567')
                writer.write(invalidated + imsi + iccid[:13])
                await writer.drain()
                older_imsi = packet(76, sequence=101, body=b'250020987654321')
                writer.write(iccid[13:] + older_imsi[:1])
                await writer.drain()
                await asyncio.sleep(0.06)
                writer.write(older_imsi[1:] +
                             packet(0, sequence=104, body=b'\x3b\x00'))
                await writer.drain()
                # The bank can wait longer than the initial frame timeout before A1.
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(reader.read(1), 0.65)
                with Connection(self.settings) as db:
                    self.assertIsNone(db.execute(
                        'SELECT last_seen FROM remote_sim_credentials WHERE device_id=? AND ordinal=1', (self.bank,),
                    ).fetchone()['last_seen'])
                    self.assertIsNone(db.execute('SELECT 1 FROM simbank_native_slots WHERE peer_port=?',
                                                (writer.get_extra_info('sockname')[1],)).fetchone())

                keepalive = packet(1)
                writer.write(keepalive + packet(10))
                await writer.drain()
                self.assertEqual(await asyncio.wait_for(reader.readexactly(len(keepalive)), 5), keepalive)
                slots = client.get('/api/v1/slots', params={'device_id': self.bank}).json()['items']
                self.assertEqual(slots[0]['remote_sim_status'], 'online')
                self.assertEqual(slots[0]['observation_source'], 'remote_sim')
                self.assertEqual((slots[0]['slot_atr'], slots[0]['slot_atr_source']), ('3B00', 'startup'))
                self.assertTrue(slots[0]['remote_sim_seen_at'])
                self.assertEqual(slots[1]['remote_sim_status'], 'waiting_registration')
                self.assertIsNone(slots[1]['observed_at'])
                card = next(item for item in client.get('/api/v1/sims').json()['items']
                            if item['imsi'] == '250020123456789')
                self.assertEqual(card['slot_id'], slots[0]['id'])
                self.assertEqual(card['iccid'], '8912345678901234567')
                atr = client.get(f"/api/v1/sims/{card['id']}/atr").json()
                self.assertEqual((atr['atr'], atr['source']), ('3B00', 'sim_bank'))
                writer.write(packet(0, sequence=105, body=b'\x3b\x01\x01') + keepalive)
                await writer.drain()
                self.assertEqual(await asyncio.wait_for(reader.readexactly(len(keepalive)), 5), keepalive)
                self.assertEqual(client.get(f"/api/v1/sims/{card['id']}/atr").json()['atr'], '3B0101')
                slot_path = f"/api/v1/slots/{slots[0]['id']}"
                self.assertEqual(client.get(slot_path).json()['slot_atr'], '3B0101')
                # The replacement can send its identifiers before A1 on the old socket.
                writer.write(packet(11) + packet(76, sequence=503, body=b'250020987654321')
                             + packet(77, sequence=504, body=replacement_iccid + b'FF') + packet(1))
                await writer.drain()
                self.assertEqual(await asyncio.wait_for(reader.readexactly(len(keepalive)), 5), keepalive)
                async with asyncio.timeout(3):
                    while True:
                        cards = client.get('/api/v1/sims').json()['items']
                        replacement = next((item for item in cards if item['iccid'] == replacement_iccid.decode()
                                            and item['slot_id'] == slots[0]['id']), None)
                        if replacement:
                            break
                        await asyncio.sleep(0.02)
                self.assertEqual(len(cards), 1)
                self.assertEqual(replacement['imsi'], '250020987654321')
                self.assertTrue(replacement['auto_discovered'])
                previous_atr = '3B0102' if mode == 'tcp_rc4' else None
                self.assertNotIn('slot_atr', client.get(slot_path).json())
                self.assertEqual(client.get(f"/api/v1/sims/{replacement['id']}/atr").json()['atr'], previous_atr)
                writer.write(packet(1, wire_id=102, sequence=102))
                await writer.drain()
                self.assertEqual(await asyncio.wait_for(reader.read(1), 5), b'')
            finally:
                writer.close()
                await writer.wait_closed()

            previous_check_in = client.get(f"/api/v1/slots/{slots[0]['id']}").json()['remote_sim_seen_at']
            startup_atr = bytes.fromhex('3B0102' if mode == 'tcp' else '3B0103')
            reader, writer = await asyncio.open_connection(*address)
            try:
                # The initial socket can report a known card and close before A1.
                writer.write(packet(76, sequence=510, body=b'250020987654321')
                             + packet(77, sequence=511, body=replacement_iccid)
                             + packet(0, sequence=512, body=startup_atr))
                await writer.drain()
                async with asyncio.timeout(3):
                    while client.get(f"/api/v1/sims/{replacement['id']}/atr").json()['atr'] != startup_atr.hex().upper():
                        await asyncio.sleep(0.02)
                slot = client.get(f"/api/v1/slots/{slots[0]['id']}").json()
                self.assertEqual((slot['remote_sim_status'], slot['remote_sim_seen_at']),
                                 ('offline', previous_check_in))
            finally:
                writer.close()
                await writer.wait_closed()

    def test_simbank_discovery_fences_sources_removal_and_duplicates(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.provision(admin, headers, self.bank, 'udp', source=None, base_id=1)

            def send(command, sequence=101, body=b'', port=17000):
                packet = reference.authenticated_packet(101, command, 1, sequence, PASSWORD.encode(), body)
                return remote_sim_listener.register(self.settings, WRAPPING_KEY, packet, '127.0.0.1', 'udp', port=port,
                                                    connection_id='fixture-bank', established=command != 1)

            def inventory():
                return admin.get('/api/v1/sims').json()['items']

            iccid = b'8912345678901234567F'
            imsi = b'250020123456789'
            send(76, 40, imsi)
            self.assertEqual(inventory(), [])
            send(1)
            send(76, 40, imsi, port=17001)
            self.assertEqual(inventory(), [])
            send(76, 40, imsi)
            send(77, 41, iccid)
            send(77, 41, iccid)
            old = inventory()[0]
            self.assertTrue(old['slot_id'])
            self.assertEqual(old['iccid'], iccid[:-1].decode())

            send(11)
            send(76, 42, imsi)
            self.assertEqual(inventory(), [])
            self.assertIsNone(admin.get('/api/v1/sims/' + old['id']).json()['slot_id'])
            send(1)
            send(76, 43, imsi)
            self.assertEqual(inventory()[0]['id'], old['id'])
            self.assertEqual(inventory()[0]['slot_id'], old['slot_id'])
            slot = admin.get('/api/v1/slots/' + old['slot_id']).json()
            self.assertEqual(slot['remote_sim_status'], 'online')
            self.assertIsNone(slot['iccid'])
            self.assertEqual(slot['saved_identifiers'], [])
            self.assertEqual(inventory()[0]['iccid'], '')

            send(93)
            send(76, 45, b'250020999999999')
            send(77, 46, b'8912345678999999999F')
            result = {item['id']: item for item in inventory()}
            self.assertEqual(len(result), 1)
            self.assertNotIn(old['id'], result)
            self.assertIsNone(admin.get('/api/v1/sims/' + old['id']).json()['slot_id'])
            self.assertEqual(next(iter(result.values()))['slot_id'], old['slot_id'])

    def test_scope_card_data_and_revocation(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.provision(admin, headers, self.gateway, 'tcp')
            frame = self.packet(ID, 1, wire.MODULE, 'tcp')
            rejected = remote_sim_listener.register(self.settings, WRAPPING_KEY, frame, '127.0.0.2', 'tcp')
            self.assertEqual(rejected.reason, 'source_mismatch')
            data = self.packet(ID, 0, wire.MODULE, 'tcp', payload=b'opaque fixture')
            rejected = remote_sim_listener.register(self.settings, WRAPPING_KEY, data, '127.0.0.1', 'tcp')
            self.assertEqual(rejected.reason, 'registration_required')
            result = admin.request('DELETE', self.path(self.gateway), json={'protocol': 'sim', 'line': 0},
                                   headers={**headers, 'Idempotency-Key': 'revoke-sim'})
            self.assertEqual(result.status_code, 200, result.text)
            rejected = remote_sim_listener.register(self.settings, WRAPPING_KEY, frame, '127.0.0.1', 'tcp')
            self.assertEqual(rejected.reason, 'unknown_endpoint')
