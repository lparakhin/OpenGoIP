"""SIM Bank restart exercises the real listener on two local slot connections."""

import asyncio
from contextlib import suppress
from time import monotonic
from unittest.mock import patch
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import line_restart, remote_sim_listener, slot_identity, slot_restart, vowifi, vowifi_worker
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
            'secret': PASSWORD, 'encryption_key': CIPHER.decode() if mode.endswith('_rc4') else '', 'data_format': '',
        }, headers={**self.headers, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(res.status_code, 200, res.text)
        self.mode = mode
        asyncio.run(self.udp_slot(action) if mode.startswith('udp') else self.connections(action))

    def encode(self, raw):
        return raw if self.mode == 'tcp' else wire.encode_transport(raw, self.mode, CIPHER)

    def packet(self, ident, command=1, payload=b''):
        return self.encode(wire.SignedFrame.build(ident, command, wire.BANK, ident, PASSWORD.encode(), payload).encode())

    def test_udp_slot_reset_reads_card_and_ims_receives_atr(self):
        self.exercise('udp', self.manual_read)
        self.exercise('udp_rc4', self.ims_reset)

    async def udp_slot(self, action):
        class Bank(asyncio.DatagramProtocol):
            def __init__(self):
                self.inbox = asyncio.Queue()

            def datagram_received(self, packet, peer):
                self.inbox.put_nowait(packet)

            async def readexactly(self, size):
                data = await self.inbox.get()
                if len(data) != size:
                    raise AssertionError('Expected one complete command per datagram')
                return data

            def write(self, packet):
                client.sendto(packet)

        loop = asyncio.get_running_loop()
        listener = remote_sim_listener.SimDatagrams(self.settings, KEY, DeviceNetworks('127.0.0.1/32'), self.mode)
        self.relay = listener.relay
        server, _ = await loop.create_datagram_endpoint(lambda: listener, local_addr=('127.0.0.1', 0))
        client, bank = await loop.create_datagram_endpoint(Bank, remote_addr=server.get_extra_info('sockname'))
        self.peers = {102: (bank, bank)}
        worker = asyncio.create_task(listener.run())
        try:
            bank.write(self.packet(102))
            self.assertEqual(await asyncio.wait_for(bank.readexactly(12), 4),
                             self.encode(wire.ControlFrame(102, 92).encode()))
            self.assertEqual(await asyncio.wait_for(bank.readexactly(32), 4), self.packet(102))
            await action()
        finally:
            worker.cancel()
            await asyncio.gather(worker, return_exceptions=True)
            client.close()
            server.close()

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
        elif self.mode.startswith('udp'):
            data = wire.udp_frame(data, self.mode, CIPHER)
        frame = wire.SignedFrame.decode(data)
        self.assertEqual((frame.wire_id, frame.source_role, frame.command, frame.payload), (102, wire.MODULE, 50, b''))

    def due(self):
        with Connection(self.settings) as db:
            db.execute("UPDATE simbank_native_slots SET identity_due_at=clock_timestamp() WHERE slot_id=?", (self.slot,))

    async def card_data(self, command, response):
        reader, writer = self.peers[102]
        command = bytes.fromhex(command)
        length = len(command) + (36 if self.mode == 'tcp_rc4' else 32)
        raw = await asyncio.wait_for(reader.readexactly(length), 4)
        if self.mode == 'tcp_rc4':
            raw, = wire.EncryptedFrames(CIPHER).feed(raw)
        frame = wire.SignedFrame.decode(raw)
        self.assertEqual((frame.wire_id, frame.source_role, frame.command, frame.payload),
                         (102, wire.MODULE, 0, command))
        writer.write(self.packet(102, 0, bytes.fromhex(response)))

    async def identity_exchange(self, *, locked=False, report=None, before_atr=None):
        await self.read_reset()
        answer = self.packet(102, 0, ATR)
        if report:
            frame = wire.SignedFrame.build(102, 76, wire.BANK, 103, PASSWORD.encode(), b'250011234567890')
            if report == 'iccid':
                self.peers[102][1].write(self.packet(102, 77, b'8901234567890123456F'))
                await self.echo(102)
            elif report == 'after_atr':
                answer += self.encode(frame.encode())
            else:
                self.peers[102][1].write(self.encode(frame.encode()))
                await self.echo(102)
        if before_atr:
            before_atr()
        self.peers[102][1].write(answer)
        for request, response in (('00a4000c02', 'a4'), ('3f00', '9000')):
            await self.card_data(request, response)
        if report != 'iccid':
            for request, response in (
                ('00a4000402', 'a4'), ('2fe2', '6105'), ('00c0000005', 'c0620380010a9000'),
                ('00b000000a', 'b0981032547698103254f69000'),
            ):
                await self.card_data(request, response)
            if report:
                return  # The fresh A76 supplies IMSI. No EF_DIR or EF_IMSI.
        for request, response in (
            ('00a4000402', 'a4'), ('2f00', '6109'), ('00c0000009', 'c0620782054200000b019000'),
            ('00b201040b', 'b261094f07a00000008710029000'),
            ('00a4040c07', 'a4'), ('a0000000871002', '9000'),
            ('00a4000402', 'a4'), ('6f07', '6982' if locked else '6105'),
        ):
            await self.card_data(request, response)
        if not locked:
            await self.card_data('00c0000005', 'c062038001099000')
            await self.card_data('00b0000009', 'b00829051021436587099000')

    def test_idle_slot_reads_once_and_restart_uses_one_reset(self):
        self.exercise('tcp', self.auto_read)
        self.exercise('tcp_rc4', self.manual_read)

    def test_waiting_ims_recovery_identifies_a_silent_slot_once(self):
        self.exercise('tcp', self.recover_ims)

    def test_waiting_ims_recovery_checks_iccid_after_changed_imsi_only(self):
        self.exercise('tcp', self.ims_partial)

    async def ims_partial(self):
        await self.recover_ims(report=None, partial=True)

    def test_waiting_ims_recovery_reads_both_files_after_a_previous_success(self):
        self.exercise('tcp_rc4', self.reconnect_ims)

    async def reconnect_ims(self):
        await self.auto_read()
        await self.reconnect()
        # A new socket clears the successful read and starts the report grace period.
        with Connection(self.settings) as db:
            row = db.execute("SELECT identity_read,iccid,imsi FROM simbank_native_slots WHERE slot_id=?",
                             (self.slot,)).fetchone()
            self.assertEqual(row, dict(identity_read=None, iccid=None, imsi=None))
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        await self.recover_ims(report=None)

    async def recover_ims(self, report='before_atr', partial=False):
        with Connection(self.settings) as db:
            db.execute("UPDATE sims SET imsi='250011234567890',iccid='8901234567890123456' WHERE id='sample'")
            if partial:
                db.execute("UPDATE simbank_native_slots SET imsi='250011234567899' WHERE slot_id=?", (self.slot,))
            key = vowifi.recovery_key(vowifi.registration_card(db, 'sample'))
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state,card_snapshot) "
                       "VALUES('ims','VoWiFi 2','sample','waiting',?)", (key,))
            self.due()
            self.assertNotIn(self.slot, slot_identity.pending(self.relay))  # No confirmed session.
            db.execute("UPDATE vowifi_lines SET recovery_key=?,recovery_at=now()+interval '60 seconds'", (key,))
            self.assertNotIn(self.slot, slot_identity.pending(self.relay))
            db.execute("UPDATE vowifi_lines SET recovery_at=now(),backoff_until=now()+interval '60 seconds'")
            self.assertNotIn(self.slot, slot_identity.pending(self.relay))
            db.execute("UPDATE vowifi_lines SET backoff_until=NULL,recovery_key='slot:imsi:wrong'")
            self.assertIsNone(slot_identity.candidate(self.relay, self.slot))
            db.execute("UPDATE vowifi_lines SET recovery_key=?", (key,))
            db.execute("UPDATE simbank_native_slots SET identity_recovery_used=TRUE WHERE slot_id=?", (self.slot,))
            self.assertNotIn(self.slot, slot_identity.pending(self.relay))
            db.execute("UPDATE simbank_native_slots SET identity_recovery_used=FALSE WHERE slot_id=?", (self.slot,))
            self.assertIsNone(vowifi_worker.claim(db, ['dbl_sim_bank']))
            self.assertIn(self.slot, slot_identity.pending(self.relay))
            self.restart(409)
            card = slot_identity.candidate(self.relay, self.slot)
            db.execute("UPDATE vowifi_lines SET generation=generation+1")
            self.assertIsNone(slot_identity.begin(self.relay, card, ''))

            def while_reading():
                self.assertNotIn(self.slot, slot_identity.pending(self.relay))
                self.assertIsNone(vowifi_worker.claim(db, ['dbl_sim_bank']))

            task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
            await self.identity_exchange(report=report, before_atr=while_reading)
            await asyncio.wait_for(task, 4)
            self.assertNotIn(self.slot, slot_identity.pending(self.relay))
            events = db.execute("SELECT detail FROM vowifi_ims_events WHERE line_id='ims' "
                                "AND stage='SIM Bank' ORDER BY seq").fetchall()
            started, identified = events
            self.assertIn('Only a different IMSI' if partial else 'No card identifiers', started['detail'])
            self.assertIn('Received both card identifiers', identified['detail'])
            self.assertNotIn('250011234567890', str(events))
            self.assertNotIn('8901234567890123456', str(events))
            job = vowifi_worker.claim(db, ['dbl_sim_bank'])
            self.assertEqual((job['id'], job['recovery_tries']), ('ims', 1))
            self.assertIsNone(vowifi_worker.claim(db, ['dbl_sim_bank']))
            self.assertIsNone(slot_identity.candidate(self.relay, self.slot))
            await self.echo(102)

    async def auto_read(self):
        # A76 alone is not a complete identification, even if the inventory has an ICCID.
        self.peers[102][1].write(self.packet(102, 76, b'250011234567890'))
        await self.echo(102)
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        self.due()
        self.assertIn(self.slot, slot_identity.pending(self.relay))
        task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
        await self.identity_exchange(report='after_atr')
        await asyncio.wait_for(task, 4)
        slot = self.admin.get(self.path.removesuffix('restart') + 'card').json()
        self.assertEqual((slot['iccid'], slot['imsi']), ('8901234567890123456', '250011234567890'))
        self.assertEqual((slot['slot_atr_source'], slot['identity_read']), ('slot_read', 'confirmed'))
        with Connection(self.settings) as db:
            saved = db.execute("SELECT iccid,imsi,last_source FROM physical_sim_imsis WHERE sim_id='sample'").fetchone()
            self.assertEqual(saved, dict(iccid=slot['iccid'], imsi=slot['imsi'], last_source='bank'))
        self.due()
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        await slot_identity.discover(self.relay, self.slot)
        await self.echo(102)

    def test_insert_and_change_prioritize_missing_iccid_without_polling_the_card_twice(self):
        with Connection(self.settings) as db:
            db.execute("UPDATE sims SET slot_id=NULL WHERE id='sample'")
        self.exercise('tcp_rc4', self.change_card)

    async def change_card(self):
        def report(command, sequence, value):
            return self.encode(wire.SignedFrame.build(102, command, wire.BANK, sequence,
                                                      PASSWORD.encode(), value).encode())

        def delay():
            with Connection(self.settings) as db:
                return db.execute("SELECT extract(epoch FROM identity_due_at-observed_at) AS seconds "
                                  "FROM simbank_native_slots WHERE slot_id=?", (self.slot,)).fetchone()['seconds']

        path = self.path.removesuffix('/restart')
        self.assertAlmostEqual(float(delay()), 2, delta=0.1)
        writer = self.peers[102][1]
        writer.write(report(76, 80, b'250011234567891') + report(77, 81, b'8901234567890123457F'))
        await self.echo(102)
        self.assertEqual(self.admin.get(path).json()['iccid'], '8901234567890123457')
        self.due()
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        # A new IMSI from the bank invalidates the first card's ICCID immediately.
        writer.write(report(76, 82, b'250011234567890'))
        await self.echo(102)
        self.assertFalse(self.admin.get(path).json()['iccid'])
        self.assertAlmostEqual(float(delay()), 2, delta=0.1)
        async with asyncio.timeout(5):
            while self.slot not in (pending := slot_identity.pending(self.relay)):
                await asyncio.sleep(0.1)
        self.assertEqual(pending[0], self.slot)
        task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
        await self.identity_exchange(report='before_atr')
        await asyncio.wait_for(task, 4)
        self.assertEqual(self.admin.get(path).json()['iccid'], '8901234567890123456')
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        await self.echo(102)
        await self.reconnect()
        self.assertAlmostEqual(float(delay()), 30, delta=0.1)
        self.assertFalse(self.admin.get(path).json()['iccid'])
        await self.reconnect(power=True)
        self.assertAlmostEqual(float(delay()), 2, delta=0.1)

    def test_wait_for_heartbeat_and_accept_reports_during_reset(self):
        self.exercise('tcp_rc4', self.native_pair)

    async def native_pair(self):
        await self.echo(102)  # Complete initial admission before simulating silence.
        self.due()
        session = self.relay.sessions[wire.BANK, 102]
        session.last_received_at = monotonic() - 26
        await slot_identity.discover(self.relay, self.slot)
        self.assertIn(self.slot, slot_identity.pending(self.relay))
        await self.echo(102)
        task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
        await self.read_reset()
        self.peers[102][1].write(self.packet(102, 77, b'8901234567890123456F') +
                                 self.packet(102, 76, b'250011234567890') + self.packet(102, 0, ATR))
        await asyncio.wait_for(task, 4)
        await self.echo(102)  # No file command preceded the echo.
        slot = self.admin.get(self.path.removesuffix('/restart')).json()
        self.assertEqual((slot['identity_read'], slot['iccid'], slot['imsi']),
                         ('confirmed', '8901234567890123456', '250011234567890'))

    def test_iccid_during_reset_reads_only_missing_imsi(self):
        self.exercise('tcp', self.native_iccid)

    async def native_iccid(self):
        self.due()
        task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
        await self.identity_exchange(report='iccid')
        await asyncio.wait_for(task, 4)
        slot = self.admin.get(self.path.removesuffix('/restart')).json()
        self.assertEqual((slot['identity_read'], slot['iccid'], slot['imsi']),
                         ('confirmed', '8901234567890123456', '250011234567890'))
        self.assertIn('SIM Bank reported ICCID', slot['identity_note'])
        await self.echo(102)

    def test_skip_complete_reports_and_reserved_goip_slot(self):
        self.exercise('tcp', self.reserved)

    def test_first_imsi_arrives_while_reading_an_unidentified_slot(self):
        with Connection(self.settings) as db:
            db.execute("UPDATE sims SET slot_id=NULL WHERE id='sample'")
        self.exercise('tcp', self.first_report)

    async def first_report(self):
        self.due()
        task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
        await self.identity_exchange(report='before_atr')
        await asyncio.wait_for(task, 4)
        slot = self.admin.get(self.path.removesuffix('/restart')).json()
        self.assertEqual((slot['identity_read'], slot['iccid'], slot['imsi']),
                         ('confirmed', '8901234567890123456', '250011234567890'))

    def test_missing_reset_answer_records_why_the_server_closed_the_slot(self):
        self.exercise('tcp', self.lost_reset)

    async def lost_reset(self):
        self.due()
        with patch('goipcontrol.vowifi_bank.RESPONSE_SECONDS', 0.3):
            task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
            await self.read_reset()
            await asyncio.wait_for(task, 4)
        self.assertEqual(await asyncio.wait_for(self.peers[102][0].read(), 4), b'')
        # EOF can reach the peer before the disconnect transaction commits.
        async with asyncio.timeout(4):
            with Connection(self.settings) as db:
                while not (events := db.execute("SELECT reason FROM device_connections "
                                                "WHERE wire_id=102 AND result='closed'").fetchall()):
                    await asyncio.sleep(0.02)
        self.assertEqual(events, [dict(reason='bank_slot_reset_timeout')])

    async def reserved(self):
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gw','GoIP','gateway',1,now()::text)")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('l','gw',1,'gw.1')")
            db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES('b','sample','l',now()::text)")
            self.due()
            self.assertNotIn(self.slot, slot_identity.pending(self.relay))
            await slot_identity.discover(self.relay, self.slot)
            await self.echo(102)
            db.execute("UPDATE bindings SET desired_state='released' WHERE id='b'")
            self.assertIn(self.slot, slot_identity.pending(self.relay))
            self.peers[102][1].write(self.packet(102, 76, b'250011234567890') +
                                     self.packet(102, 77, b'8901234567890123456F'))
            await self.echo(102)
            self.due()
            self.assertNotIn(self.slot, slot_identity.pending(self.relay))
            await slot_identity.discover(self.relay, self.slot)
            await self.echo(102)

    def test_ims_atr_without_identifiers(self):
        self.exercise('tcp', self.ims_reset)

    async def ims_reset(self):
        card = slot_identity.candidate(self.relay, self.slot)
        reader = slot_identity.Slot(card, loop=asyncio.get_running_loop(), relay=self.relay)
        try:
            task = asyncio.create_task(asyncio.to_thread(reader.reset))
            await self.read_reset()
            self.peers[102][1].write(self.packet(102, 0, ATR))
            self.assertEqual(await asyncio.wait_for(task, 4), ATR)
            slot = self.admin.get(self.path.removesuffix('/restart')).json()
            self.assertEqual((slot['slot_atr_source'], slot['slot_atr']), ('ims_reset', '3B00'))
            self.assertFalse(slot['identified'])
        finally:
            await reader.release()

    async def manual_read(self):
        key = uuid4().hex
        response = self.admin.post(self.path, json={'confirm': True, 'read_identifiers': True},
                                   headers={**self.headers, 'Idempotency-Key': key})
        self.assertEqual(response.status_code, 202, response.text)
        self.restart(409, idem=key)
        task = asyncio.create_task(slot_restart.reset(self.relay, *slot_restart.next_reset(self.relay)))
        await self.identity_exchange()
        await asyncio.wait_for(task, 4)
        self.assertIn('IMSI', self.check(response.json()['job_id'], 'succeeded'))
        slot = self.admin.get(self.path.removesuffix('/restart')).json()
        self.assertEqual((slot['slot_atr_source'], slot['imsi']), ('slot_restart', '250011234567890'))
        await self.echo(102)

    def test_no_repeat_on_pin_error_and_only_one_new_cycle_after_interruption(self):
        self.exercise('tcp_rc4', self.locked)
        self.exercise('tcp', self.interrupted)

    async def locked(self):
        self.due()
        task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
        await self.identity_exchange(locked=True)
        await asyncio.wait_for(task, 4)
        slot = self.admin.get(self.path.removesuffix('/restart')).json()
        self.assertEqual((slot['identity_read'], slot['slot_atr'], slot['iccid']),
                         ('failed', '3B00', '8901234567890123456'))
        self.assertIn('6982', slot['identity_note'])
        self.assertFalse(slot['imsi'])
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        await self.echo(102)

    async def reconnect(self, *, power=False):
        old_reader, old_writer = self.peers[102]
        old_writer.close()
        await old_writer.wait_closed()
        await asyncio.wait_for(old_reader.read(), 4)
        reader, writer = await asyncio.open_connection(*self.address)
        self.peers[102] = reader, writer
        writer.write((self.packet(102, 93) if power else b'') + self.packet(102))
        reply = self.encode(wire.ControlFrame(102, 92).encode()) + self.packet(102)
        self.assertEqual(await asyncio.wait_for(reader.readexactly(len(reply)), 4), reply)

    def test_interrupted_rc4_reader_keeps_the_stage_without_reusing_old_iccid(self):
        self.exercise('tcp_rc4', self.bank_recovery)

    async def bank_recovery(self):
        reader = self.path.removesuffix('/restart')
        imsi = self.packet(102, 76, b'250011234567890')
        iccid = self.packet(102, 77, b'8901234567890123456F')
        self.peers[102][1].write(imsi + iccid)
        await self.echo(102)
        self.assertTrue(self.admin.get(reader).json()['iccid'])
        for stage in ('reset (ATR)', 'card command'):
            await self.reconnect()
            self.peers[102][1].write(imsi)
            await self.echo(102)
            self.assertNotIn(self.slot, slot_identity.pending(self.relay))
            self.due()
            self.assertIn(self.slot, slot_identity.pending(self.relay))
            with patch('goipcontrol.vowifi_bank.RESPONSE_SECONDS', 0.6):
                task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
                await self.read_reset()
                if stage == 'card command':
                    self.peers[102][1].write(self.packet(102, 0, ATR))
                    await asyncio.wait_for(self.peers[102][0].readexactly(41), 3)
                await asyncio.wait_for(task, 4)
                await asyncio.wait_for(self.peers[102][0].read(), 4)
            async with asyncio.timeout(4):
                with Connection(self.settings) as db:
                    while db.execute("SELECT 1 FROM simbank_native_slots WHERE slot_id=? AND connection_id IS NOT NULL",
                                     (self.slot,)).fetchone():
                        await asyncio.sleep(0.02)
                    note = db.execute("SELECT identity_note FROM simbank_native_slots WHERE slot_id=?",
                                      (self.slot,)).fetchone()['identity_note']
            self.assertIn(f'SIM Bank {stage} timed out', note)
            self.assertIn('TCP', note)
            row = self.admin.get(reader).json()
            self.assertEqual((row['remote_sim_status'], row['identity_note']), ('offline', note))
            self.assertFalse(row['iccid'] or row['imsi'])
        await self.reconnect()
        self.peers[102][1].write(imsi)
        await self.echo(102)
        self.due()
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        row = self.admin.get(reader).json()
        self.assertEqual((row['identity_read'], row['identity_note']), ('interrupted', note))
        self.assertTrue(row['imsi'] and row['assignment_available'])
        self.assertFalse(row['iccid'])
        self.peers[102][1].write(iccid)
        await self.echo(102)
        row = self.admin.get(reader).json()
        self.assertTrue(row['imsi'] and row['iccid'])
        self.assertNotIn('identity_note', row)

    def test_interrupted_manual_restart_cannot_schedule_another_reset(self):
        self.exercise('tcp', self.interrupted_manual)

    async def interrupted_manual(self):
        response = self.admin.post(self.path, json={'confirm': True, 'read_identifiers': True},
                                   headers={**self.headers, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(response.status_code, 202, response.text)
        task = asyncio.create_task(slot_restart.reset(self.relay, *slot_restart.next_reset(self.relay)))
        await self.read_reset()
        self.peers[102][1].write(self.packet(102, 0, b'\x00\x00'))
        await asyncio.wait_for(task, 4)
        self.check(response.json()['job_id'], 'unknown')
        await self.reconnect()
        self.due()
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        await slot_identity.discover(self.relay, self.slot)
        await self.echo(102)

    async def interrupted(self):
        self.due()
        task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
        await self.read_reset()
        self.restart(409)
        self.peers[102][1].write(self.packet(102, 0, b'\x00\x00'))
        await asyncio.wait_for(task, 4)
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        with Connection(self.settings) as db:
            record = db.execute("SELECT identity_read FROM simbank_native_slots WHERE slot_id=?", (self.slot,)).fetchone()
            self.assertEqual(record['identity_read'], 'interrupted')

        # Only a new socket and another full report window allow recovery.
        self.due()
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        await self.reconnect()
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        self.due()
        self.assertIn(self.slot, slot_identity.pending(self.relay))
        task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
        await self.read_reset()
        self.peers[102][1].write(self.packet(102, 0, b'\x00\x00'))
        await asyncio.wait_for(task, 4)
        await self.reconnect()
        self.due()
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        await slot_identity.discover(self.relay, self.slot)
        await self.echo(102)

        # A93 can precede A1 on the replacement connection. This is a new
        # card cycle, even though the previous exchange was interrupted.
        await self.reconnect(power=True)
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        self.due()
        self.assertIn(self.slot, slot_identity.pending(self.relay))
        task = asyncio.create_task(slot_identity.discover(self.relay, self.slot))
        await self.identity_exchange(report='before_atr')
        await asyncio.wait_for(task, 4)
        self.assertNotIn(self.slot, slot_identity.pending(self.relay))
        slot = self.admin.get(self.path.removesuffix('/restart')).json()
        self.assertEqual((slot['identity_read'], slot['iccid'], slot['imsi']),
                         ('confirmed', '8901234567890123456', '250011234567890'))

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
            self.assertIsNone(line_restart.send_remote(self.relay, entry, packet))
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
        self.assertIsNone(line_restart.send_remote(self.relay, entry, packet))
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
            slot = self.admin.get('/api/v1/slots/' + self.slot + '/card').json()
            self.assertFalse(slot['identified'])
            self.assertEqual((slot['slot_atr'], slot['slot_atr_source']), ('3B00', 'slot_restart'))
            self.assertTrue(slot['slot_atr_at'])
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
            self.due()
            self.assertNotIn(self.slot, slot_identity.pending(self.relay))
            await slot_identity.discover(self.relay, self.slot)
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
