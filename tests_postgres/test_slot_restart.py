"""SIM Bank restart exercises the real listener on two local slot connections."""

import asyncio
from contextlib import suppress
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import line_restart, remote_sim_listener, slot_restart
from goipcontrol.database import Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcore import sim_transport as wire
from portal.api import dispatch
from test_foundation import PostgresCase


KEY = b'F' * 32
PASSWORD = 'fixture-slot-password'
CIPHER = b'test-slot-transport'
ATR = bytes.fromhex('3b00')


class SlotRestarts(PostgresCase):
    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr(KEY.hex())
        migrate(self.settings, target=69)
        actor = {'id': self.seed_user(), 'role': 'admin', 'username': 'admin'}
        with Connection(self.settings) as db:
            self.bank = dispatch(db, actor, 'POST', '/api/v1/devices',
                                 {'name': 'SMB32TVS12345678', 'kind': 'simbank', 'capacity': 32},
                                 idem='bank')['id']
            self.slot = db.execute('SELECT id FROM slots WHERE device_id=? AND ordinal=2',
                                   (self.bank,)).fetchone()['id']
            db.execute("INSERT INTO sims(id,label,slot_id,created_at) VALUES('sample','Card',?,now()::text)",
                       (self.slot,))
        migrate(self.settings)
        self.admin = self.enterContext(self.client())
        self.headers = self.login(self.admin)
        self.path = '/api/v1/slots/' + self.slot + '/restart'

    def restart(self, expected=202, *, idem=None):
        response = self.admin.post(self.path, json={'confirm': True},
                                   headers={**self.headers, 'Idempotency-Key': idem or uuid4().hex})
        self.assertEqual(response.status_code, expected, response.text)
        return response.json().get('job_id')

    def check(self, ident, status):
        record = self.admin.get('/api/v1/jobs/' + ident).json()
        self.assertEqual((record['kind'], record['target_id'], record['status']),
                         ('slot.restart', self.slot, status), record)
        self.assertNotIn(PASSWORD, str(record))
        return record.get('reason', '')

    def test_requires_confirmation_admin_and_connected_slot(self):
        self.seed_user('operator', 'operator')
        self.check_permissions()
        self.path = '/api/v1/devices/' + self.bank + '/restart'
        self.check_permissions()

    def check_permissions(self):
        with self.client() as operator:
            headers = {**self.login(operator, 'operator'), 'Idempotency-Key': 'denied'}
            self.assertEqual(operator.post(self.path, json={'confirm': True}, headers=headers).status_code, 403)
        for body in ({}, {'confirm': 1}, {'confirm': True, 'command': 60}):
            res = self.admin.post(self.path, json=body, headers={**self.headers, 'Idempotency-Key': 'invalid'})
            self.assertEqual(res.status_code, 422)
        self.restart(409)

    def exercise(self, mode, action):
        res = self.admin.post('/api/v1/devices/' + self.bank + '/registration', json={
            'protocol': 'sim', 'line': 0, 'transport': mode, 'base_id': 1, 'source_ip': '127.0.0.1',
            'secret': PASSWORD, 'encryption_key': CIPHER.decode() if mode == 'tcp_rc4' else '', 'data_format': '',
        }, headers={**self.headers, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(res.status_code, 200, res.text)
        self.mode = mode
        asyncio.run(self.connections(action))

    def encode(self, raw):
        return raw if self.mode == 'tcp' else wire.encode_transport(raw, self.mode, CIPHER)

    def packet(self, ident, command=1, payload=b''):
        return self.encode(wire.SignedFrame.build(ident, command, wire.BANK, ident, PASSWORD.encode(), payload).encode())

    async def connections(self, action):
        listener = remote_sim_listener.SimConnections(self.settings, KEY, DeviceNetworks('127.0.0.1/32'))
        self.relay = listener.relay
        self.peers = {}
        async with await asyncio.start_server(lambda r, w: listener.handle(r, w, self.mode), '127.0.0.1', 0) as server:
            self.address = server.sockets[0].getsockname()
            try:
                for ident in (101, 102):
                    reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
                    self.peers[ident] = reader, writer
                    writer.write(self.packet(ident))
                    reply = self.encode(wire.ControlFrame(ident, 92).encode()) + self.packet(ident)
                    self.assertEqual(await asyncio.wait_for(reader.readexactly(len(reply)), 4), reply)
                await action()
                await self.echo(101)
            finally:
                for reader, writer in self.peers.values():
                    writer.close()
                    await writer.wait_closed()
                    await asyncio.wait_for(reader.read(), 4)

    async def echo(self, ident):
        reader, writer = self.peers[ident]
        packet = self.packet(ident)
        writer.write(packet)
        self.assertEqual(await asyncio.wait_for(reader.readexactly(len(packet)), 4), packet)

    async def read_reset(self):
        reader, _ = self.peers[102]
        encrypted = self.mode == 'tcp_rc4'
        data = await asyncio.wait_for(reader.readexactly(36 if encrypted else 32), 5)
        if encrypted:
            data, = wire.EncryptedFrames(CIPHER).feed(data)
        frame = wire.SignedFrame.decode(data)
        self.assertEqual((frame.wire_id, frame.source_role, frame.command, frame.payload), (102, wire.MODULE, 50, b''))

    def test_one_machine_restart_for_whole_bank(self):
        self.path = '/api/v1/devices/' + self.bank + '/restart'
        for mode in ('tcp', 'tcp_rc4'):
            self.exercise(mode, self.whole_bank)

    def test_bank_checks_calls_on_bound_lines_and_preserves_bindings(self):
        self.path = '/api/v1/devices/' + self.bank + '/restart'
        self.exercise('tcp', self.assigned_bank)

    async def assigned_bank(self):
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gw','GoIP','gateway',1,now()::text)")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('l','gw',1,'gw.1')")
            db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES('b','sample','l',now()::text)")
            db.execute("INSERT INTO calls(id,line_id,destination,duration_seconds,status) VALUES('c','l','123',5,'waiting')")
            self.restart(409)
            db.execute("UPDATE calls SET status='cancelled' WHERE id='c'")
            ident = self.restart()
            lease, entry, packet = line_restart.next_remote(self.relay, KEY)
            self.assertEqual(lease.job_id, ident)
            self.assertIsNone(line_restart.send_tcp(self.relay, entry, packet))
            self.assertEqual(await asyncio.wait_for(self.peers[101][0].readexactly(12), 4),
                             bytes.fromhex('78562143650000003c000000'))
            self.assertEqual(db.execute("SELECT desired_state,generation FROM bindings WHERE id='b'").fetchone(),
                             {'desired_state': 'bound', 'generation': 1})

    async def whole_bank(self):
        with Connection(self.settings) as db:
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state) VALUES('line','IMS','sample','queued')")
            self.restart(409)
            db.execute("DELETE FROM vowifi_lines WHERE id='line'")
        ident = self.restart(idem=self.mode)
        self.assertEqual(self.restart(idem=self.mode), ident)
        self.restart(409)
        lease, entry, packet = line_restart.next_remote(self.relay, KEY)
        self.assertEqual((lease.job_id, entry['wire_id']), (ident, 101))
        self.assertIsNone(line_restart.send_tcp(self.relay, entry, packet))
        expected = self.encode(bytes.fromhex('78562143650000003c000000'))
        self.assertEqual(await asyncio.wait_for(self.peers[101][0].readexactly(len(expected)), 4), expected)
        await self.echo(102)
        await self.echo(101)
        self.assertIsNone(line_restart.next_remote(self.relay, KEY))
        self.assertEqual(self.admin.get('/api/v1/jobs/' + ident).json()['status'], 'dispatching')
        for port in (101, 102):
            reader, writer = self.peers[port]
            writer.close()
            await writer.wait_closed()
            await asyncio.wait_for(reader.read(), 4)
            reader, writer = await asyncio.open_connection(*self.address)
            self.peers[port] = reader, writer
            writer.write(self.packet(port))
            reply = self.encode(wire.ControlFrame(port, 92).encode()) + self.packet(port)
            self.assertEqual(await asyncio.wait_for(reader.readexactly(len(reply)), 4), reply)
            record = self.admin.get('/api/v1/jobs/' + ident).json()
            self.assertEqual((record['kind'], record['target_id']), ('device.restart', self.bank))
            self.assertEqual(record['status'], 'dispatching' if port == 101 else 'succeeded', record)

    def test_one_reset_on_plain_and_encrypted_tcp(self):
        for mode in ('tcp', 'tcp_rc4'):
            with self.subTest(mode=mode):
                self.exercise(mode, self.success)

    async def success(self):
        key = uuid4().hex
        ident = self.restart(idem=key)
        self.assertEqual(self.restart(idem=key), ident)
        self.restart(409)
        slots = self.admin.get('/api/v1/slots?device_id=' + self.bank).json()['items']
        self.assertEqual([s['id'] for s in slots if s.get('restart_job_id') == ident], [self.slot])
        task = asyncio.create_task(slot_restart.worker(self.relay))
        try:
            await self.read_reset()
            await self.echo(102)
            self.peers[101][1].write(self.packet(101, 0, ATR))
            await self.echo(101)
            self.check(ident, 'dispatching')
            self.peers[102][1].write(self.packet(102, 0, ATR))
            for _ in range(60):
                await asyncio.sleep(.05)
                if self.admin.get('/api/v1/jobs/' + ident).json()['status'] != 'dispatching':
                    break
            self.assertIn('ATR', self.check(ident, 'succeeded'))
            self.assertEqual(self.restart(idem=key), ident)
            self.assertIsNone(slot_restart.next_reset(self.relay))
            await self.echo(102)
        finally:
            task.cancel()
            with suppress(asyncio.CancelledError):
                await task

    def test_ownership_and_stale_assignment(self):
        self.exercise('tcp', self.ownership)

    async def ownership(self):
        with Connection(self.settings) as db:
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state) VALUES('line','IMS','sample','queued')")
            self.restart(409)
            db.execute("UPDATE vowifi_lines SET state='failed' WHERE id='line'")
            ident = self.restart()
            lease, card = slot_restart.next_reset(self.relay)
            db.execute("UPDATE vowifi_lines SET generation=generation+1 WHERE id='line'")
            await slot_restart.reset(self.relay, lease, card)
            self.check(ident, 'failed')
            db.execute("DELETE FROM vowifi_lines WHERE id='line'")
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gw','GoIP','gateway',1,now()::text)")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('l','gw',1,'gw.1')")
            db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES('b','sample','l',now()::text)")
            self.restart(409)
            self.assertEqual(db.execute("SELECT desired_state FROM bindings WHERE id='b'").fetchone()['desired_state'], 'bound')
        await self.echo(102)

    def test_failed_ims_keeps_the_assignment_and_does_not_start_a_registration(self):
        self.exercise('tcp', self.failed_ims)

    async def failed_ims(self):
        with Connection(self.settings) as db:
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state) VALUES('line','IMS','sample','failed')")
            before = db.execute("SELECT sim_id,generation,state FROM vowifi_lines WHERE id='line'").fetchone()
            ident = self.restart()
            task = asyncio.create_task(slot_restart.reset(self.relay, *slot_restart.next_reset(self.relay)))
            await self.read_reset()
            self.peers[102][1].write(self.packet(102, 0, ATR))
            await asyncio.wait_for(task, 4)
            self.check(ident, 'succeeded')
            self.assertEqual(db.execute("SELECT sim_id,generation,state FROM vowifi_lines WHERE id='line'").fetchone(), before)
            await self.echo(102)

    def test_dropped_slot_and_expired_request_never_send(self):
        self.exercise('tcp', self.stale)

    async def stale(self):
        with Connection(self.settings) as db:
            ident = self.restart()
            db.execute("UPDATE jobs SET created_at=(now()-interval '30 seconds')::text WHERE id=?", (ident,))
            await slot_restart.reset(self.relay, *slot_restart.next_reset(self.relay))
            self.check(ident, 'failed')
            await self.echo(102)
            ident = self.restart()
            lease, card = slot_restart.next_reset(self.relay)
            db.execute('UPDATE simbank_native_slots SET connection_id=NULL WHERE slot_id=?', (self.slot,))
            await slot_restart.reset(self.relay, lease, card)
            self.check(ident, 'failed')
            self.assertIsNone(slot_restart.next_reset(self.relay))

    def test_invalid_atr_cannot_complete_or_repeat_a_restart(self):
        self.exercise('tcp_rc4', self.bad_atr)

    async def bad_atr(self):
        ident = self.restart()
        task = asyncio.create_task(slot_restart.reset(self.relay, *slot_restart.next_reset(self.relay)))
        await self.read_reset()
        self.peers[102][1].write(self.packet(102, 0, bytes.fromhex('3b800100')))
        await asyncio.wait_for(task, 4)
        self.check(ident, 'unknown')
        self.assertIsNone(slot_restart.next_reset(self.relay))
