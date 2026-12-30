"""Reproduce late GoIP submission and invalid incoming text without a device."""
import asyncio
from dataclasses import replace
from datetime import UTC, datetime, timedelta
import os
from unittest.mock import patch
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import gateway_listener, sms_lab
from goipcontrol.database import Connection, migrate
from goipcontrol.jobs import JobQueue, SMS_EXPIRED, USSD_EXPIRED
from goipcontrol.sms_live import NativeSms
from goipcontrol.sms_profiles import GHSFVT_SMS_BENCH
from goipcontrol.sms_worker import Datagram, OfflineSmsWorker
from test_foundation import PostgresCase
from test_network_observations import NetworkFixture


class UssdDeadlineUpgrade(PostgresCase):
    def test_old_ussd_waiting_for_a_gateway_expires_on_upgrade(self):
        migrate(self.settings, target=137)
        actor = self.seed_user()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('d','Fixture','gateway',1,'old')")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('l','d',1,'wire')")
            db.execute("INSERT INTO ussd(id,line_id,command,status,created_at) "
                       "VALUES('u','l','*100#','waiting_adapter',now()::text)")
            db.execute("INSERT INTO jobs(id,kind,target_id,status,reason,payload,actor_id,created_at) "
                       "VALUES('j','ussd.start','u','waiting_adapter','old','{}',?,(now()-interval '3 days')::text)",
                       (actor,))
        migrate(self.settings)
        JobQueue(self.settings).recover()
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT status,reason FROM jobs WHERE id='j'").fetchone(),
                             {'status': 'failed', 'reason': USSD_EXPIRED})
            self.assertEqual(db.execute("SELECT status FROM ussd WHERE id='u'").fetchone(), {'status': 'failed'})


class SmsSafety(NetworkFixture):
    def setUp(self):
        self.enterContext(patch.dict(os.environ, {'GOIP_INTEGRATION_WRAPPING_KEY': 'e'*64}))
        super().setUp()
        self.body = {'line_id': self.line['id'], 'recipient': '+12025550123', 'text': 'Test'}

    def age(self, job, minutes):
        with Connection(self.settings) as db:
            db.execute("UPDATE jobs SET created_at=(clock_timestamp()-?*interval '1 minute')::text WHERE id=?",
                       (minutes, job))

    def check_expired(self, job):
        with Connection(self.settings) as db:
            row = db.execute('SELECT j.status,j.reason,m.status AS message FROM jobs j JOIN messages m '
                             'ON m.id=j.target_id WHERE j.id=?', (job,)).fetchone()
            self.assertEqual(row, {'status': 'failed', 'reason': SMS_EXPIRED, 'message': 'failed'})
            self.assertIsNone(db.execute('SELECT 1 FROM sms_lab_parts WHERE job_id=? AND send_at IS NOT NULL',
                                         (job,)).fetchone())

    def test_expire_unadmitted_and_queued_sms_without_a_gateway(self):
        for value in (False, 1.5, '60', 0, 1441):
            self.post('messages', {**self.body, 'ttl_minutes': value}, status=422)
        default = self.post('messages', self.body, status=202)['job_id']
        custom = self.post('messages', {**self.body, 'ttl_minutes': 5}, status=202)['job_id']
        live = self.post('messages', {**self.body, 'ttl_minutes': 1440}, status=202)['job_id']
        queue = JobQueue(self.settings)
        queue.queue_simulation(default, mode='sms_lab')
        self.age(default, 61)
        self.age(custom, 6)
        self.age(live, 120)
        queue.recover()
        self.check_expired(default)
        self.check_expired(custom)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT status FROM jobs WHERE id=?', (live,)).fetchone()['status'],
                             'waiting_adapter')

    def test_deadline_during_handshake_and_after_submission(self):
        async def exercise():
            worker = OfflineSmsWorker(self.settings, self.admission, 'sms-deadline')
            await self.register(worker)
            for submitted in (False, True):
                job = self.post('messages', self.body, status=202)['job_id']
                await worker.queue_job(job)
                lease = await worker.claim(job)
                msg, = await worker.begin(lease, 'peer-1')
                native = msg.split()[1]
                ready = Datagram('peer-1', b'SEND ' + native)
                if submitted:
                    self.assertEqual(await worker.receive(ready), (b'SEND ' + native + b' 1 +12025550123\n',))
                self.age(job, 61)
                if submitted:
                    result = await worker.receive(Datagram('peer-1', b'OK ' + native + b' 1 7'))
                    self.assertEqual(result, (b'DONE ' + native + b'\n',))
                else:
                    self.assertEqual(await worker.receive(ready), ())
                    self.assertEqual(await worker.receive(ready), ())
                    self.check_expired(job)
        asyncio.run(exercise())

    def test_expiry_between_parts_never_submits_the_next_part(self):
        async def exercise():
            profile = replace(self.admission.profile, allow_independent_parts=True)
            worker = OfflineSmsWorker(self.settings, replace(self.admission, profile=profile), 'sms-multipart')
            await self.register(worker)
            for before_reply in (True, False):
                job = self.post('messages', {**self.body, 'text': 'x' * 161}, status=202)['job_id']
                await worker.queue_job(job)
                lease = await worker.claim(job)
                msg, = await worker.begin(lease, 'peer-1')
                first = msg.split()[1]
                await worker.receive(Datagram('peer-1', b'SEND ' + first))
                if before_reply:
                    self.age(job, 61)
                packets = await worker.receive(Datagram('peer-1', b'OK ' + first + b' 1 7'))
                if before_reply:
                    self.assertEqual(packets, (b'DONE ' + first + b'\n',))
                else:
                    _, second = packets
                    self.age(job, 61)
                    self.assertEqual(await worker.receive(Datagram('peer-1', b'SEND ' + second.split()[1])), ())
                with Connection(self.settings) as db:
                    row = db.execute("SELECT j.status,m.status AS message FROM jobs j JOIN messages m "
                                     "ON m.id=j.target_id WHERE j.id=?", (job,)).fetchone()
                    self.assertEqual(row, {'status': 'unknown', 'message': 'unknown'})
                    sends = db.execute("SELECT count(send_at) AS sent FROM sms_lab_parts WHERE job_id=?", (job,))
                    self.assertEqual(sends.fetchone()['sent'], 1)
        asyncio.run(exercise())

    def test_deadline_and_worker_lease_expire_before_or_after_send(self):
        async def exercise():
            worker = OfflineSmsWorker(self.settings, self.admission, 'sms-lost-lease')
            await self.register(worker)
            for submitted in (False, True):
                job = self.post('messages', self.body, status=202)['job_id']
                await worker.queue_job(job)
                lease = await worker.claim(job)
                msg, = await worker.begin(lease, 'peer-1')
                native = msg.split()[1]
                ready = Datagram('peer-1', b'SEND ' + native)
                if submitted:
                    self.assertEqual(await worker.receive(ready), (b'SEND ' + native + b' 1 +12025550123\n',))
                self.age(job, 61)
                with Connection(self.settings) as db:
                    db.execute("UPDATE job_attempts SET lease_until=clock_timestamp()-interval '1 second' WHERE id=?",
                               (lease.attempt_id,))
                self.assertEqual(await worker.recover(), 1)
                self.assertEqual(await worker.recover(), 0)
                self.assertEqual(await worker.receive(ready), ())
                self.assertIsNone(await worker.claim(job))
                if not submitted:
                    self.check_expired(job)
                with Connection(self.settings) as db:
                    row = db.execute("""
                        SELECT j.status,m.status AS message,a.phase AS attempt,r.state AS run,p.phase AS part,
                               p.send_at IS NOT NULL AS submitted
                        FROM jobs j JOIN messages m ON m.id=j.target_id JOIN sms_lab_runs r ON r.job_id=j.id
                        JOIN job_attempts a ON a.id=r.attempt_id JOIN sms_lab_parts p ON p.job_id=j.id
                        WHERE j.id=?
                    """, (job,)).fetchone()
                    state = 'unknown' if submitted else 'failed'
                    self.assertEqual(row, {'status': state, 'message': state, 'attempt': state, 'run': state,
                                           'part': state, 'submitted': submitted})
        asyncio.run(exercise())

    def test_bearer_deadline_takes_precedence_and_still_requires_the_selected_sim(self):
        principal = self.post('integration-principals', {'label': 'External', 'groups': [self.group]})['id']
        token = self.post('integration-principals/' + principal + '/tokens',
                          {'scopes': ['messages.send'], 'duration_seconds': 600})
        client = self.enterContext(self.client())

        def send(**params):
            return client.post('/api/v1/messages', json={**self.body, 'sim_id': self.sim, **params},
                               headers={'Authorization': 'Bearer ' + token['token'], 'Idempotency-Key': uuid4().hex})

        self.assertEqual(send(ttl_minutes=120).status_code, 422)
        self.assertEqual(send(sim_id='different').status_code, 409)
        deadline = datetime.now(UTC) + timedelta(hours=2)
        response = send(valid_until=deadline.isoformat())
        self.assertEqual(response.status_code, 202, response.text)
        job = response.json()['job_id']
        self.age(job, 180)
        JobQueue(self.settings).recover()
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT expires_at FROM sms_submission_deadlines WHERE job_id=?',
                                        (job,)).fetchone(), {'expires_at': deadline})
            db.execute("UPDATE external_job_authority SET expires_at=now()-interval '1 second' WHERE job_id=?", (job,))
        JobQueue(self.settings).recover()
        self.check_expired(job)

    def native_line(self):
        self.settings.gateway_wrapping_key = SecretStr('a1'*32)
        device = self.post('devices', {'name': 'Native gateway', 'kind': 'gateway', 'capacity': 1,
                                       'model': 'GoIP-1 with G610', 'firmware': 'GHSFVT-1.1-68-2',
                                       'profile_id': GHSFVT_SMS_BENCH})['id']
        self.post(f'devices/{device}/registration', {'protocol': 'sms', 'line': 1, 'source_ip': '127.0.0.1',
                                                     'wire_id': 'fixture-line', 'secret': 'fixture-sms-key'})
        return self.read('/api/v1/lines', device_id=device)['items'][0]['id']

    def native_ussd(self):
        line = self.native_line()
        sim = self.post('sims', {'label': 'Native test SIM', 'imsi': '250010123456789'})['id']
        self.post('bindings', {'sim_id': sim, 'line_id': line}, status=202)
        key = bytes.fromhex('a1'*32)
        peer = ('127.0.0.1', 17000)
        worker = NativeSms(self.settings, key)
        worker.check_at = worker.recover_at = float('inf')
        alive = b'req:71;id:fixture-line;pass:fixture-sms-key;imsi:250010123456789;gsm_status:LOGIN;'
        self.assertIsNotNone(gateway_listener.sms_registration(self.settings, key, alive, *peer))
        worker.receive(alive, peer)
        return {'line_id': line, 'command': '*100#'}, worker, peer

    def check_ussd_expired(self, job):
        with Connection(self.settings) as db:
            row = db.execute('SELECT j.status,j.reason,u.status AS session FROM jobs j JOIN ussd u '
                             'ON u.id=j.target_id WHERE j.id=?', (job,)).fetchone()
            self.assertEqual(row, {'status': 'failed', 'reason': USSD_EXPIRED, 'session': 'failed'})
            self.assertIsNone(db.execute('SELECT 1 FROM sms_lab_ussd_steps WHERE job_id=?', (job,)).fetchone())
            self.assertIsNone(db.execute('SELECT 1 FROM job_attempts WHERE job_id=? '
                                         "AND phase IN ('claimed','dispatching')", (job,)).fetchone())

    def test_ussd_never_reaches_a_returning_goip_after_five_minutes(self):
        body, worker, _ = self.native_ussd()
        for boundary in ('recover', 'claim', 'claimed', 'dispatch', 'portal'):
            with self.subTest(boundary=boundary):
                key = uuid4().hex
                job = self.post('ussd', body, status=202, key=key)['job_id']
                if boundary in ('claimed', 'dispatch'):
                    lease = worker.queue.claim(worker.worker, mode='sms_native', seconds=120)
                    self.assertEqual(lease.job_id, job)
                self.age(job, 3 * 24 * 60 if boundary == 'claim' else 5)
                if boundary in ('recover', 'claimed'):
                    self.assertEqual(worker.queue.recover(), int(boundary == 'claimed'))
                elif boundary == 'claim':
                    self.assertEqual(worker.poll(), [])
                elif boundary == 'dispatch':
                    outgoing = []
                    worker.dispatch(lease, outgoing)
                    self.assertEqual(outgoing, [])
                else:
                    replacement = self.post('ussd', body, status=202)['job_id']
                    self.assertNotEqual(job, replacement)
                self.assertEqual(self.post('ussd', body, status=202, key=key)['job_id'], job)
                self.check_ussd_expired(job)

    def test_ussd_expires_between_claim_validation_and_packet_creation(self):
        body, worker, _ = self.native_ussd()
        job = self.post('ussd', body, status=202)['job_id']
        original = sms_lab.send_ussd_step

        def delayed(db, job_id, *args, **kwargs):
            db.execute("UPDATE jobs SET created_at=(clock_timestamp()-interval '5 minutes')::text WHERE id=?", (job_id,))
            return original(db, job_id, *args, **kwargs)

        with patch.object(sms_lab, 'send_ussd_step', delayed):
            self.assertEqual(worker.poll(), [])
        self.check_ussd_expired(job)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT state FROM sms_lab_runs WHERE job_id=?', (job,)).fetchone(),
                             {'state': 'failed'})

    def test_sent_ussd_menu_keeps_its_own_deadline_and_is_never_replayed(self):
        body, worker, peer = self.native_ussd()
        start = self.post('ussd', {**body, 'interactive': True}, status=202)
        [(packet, _)] = worker.poll()
        step = int(packet.split()[1])
        self.age(start['job_id'], 6)
        worker.queue.recover()
        worker.receive(f'USSD {step} 1>Balance'.encode(), peer)
        self.post('ussd/' + start['id'] + '/actions', {'action': 'reply', 'step_id': step, 'command': '1'}, status=202)
        [(reply, _)] = worker.poll()
        self.assertEqual(reply.split()[-1], b'1')
        with Connection(self.settings) as db:
            db.execute("UPDATE job_attempts SET lease_until=now() WHERE job_id=?", (start['job_id'],))
        self.assertEqual(worker.queue.recover(), 1)
        self.assertEqual(worker.poll(), [])
        self.assertEqual(self.read('/api/v1/ussd/' + start['id'])['status'], 'unknown')

    def test_expired_ussd_dropped_if_the_listener_stalls_after_commit(self):
        body, worker, _ = self.native_ussd()
        start = self.post('ussd', body, status=202)
        self.age(start['job_id'], 4)
        [(packet, peer)] = worker.poll()
        self.assertIsInstance(packet, sms_lab.InitialUssd)
        self.assertTrue(0 < packet.deadline - sms_lab.monotonic() <= 60)
        # Model a process pause after the ledger commit, before sendto.
        packet.deadline = 0
        outgoing = []
        with patch.object(worker, 'start_listener'), patch.object(worker, 'poll', return_value=[(packet, peer)]), \
                patch('goipcontrol.sms_live.asyncio.sleep', side_effect=asyncio.CancelledError):
            with self.assertRaises(asyncio.CancelledError):
                asyncio.run(worker.run(lambda data, addr: outgoing.append((data, addr))))
        self.assertEqual(outgoing, [])
        self.assertEqual(worker.poll(), [])
        transcript = self.read('/api/v1/ussd/' + start['id'] + '/transcript')
        self.assertEqual(transcript['job']['reason'], USSD_EXPIRED)
        self.assertEqual(transcript['request']['status'], 'failed')
        self.assertIsNone(transcript['steps'][0]['sent_at'])

    def test_bearer_ussd_deadline_can_only_shorten_the_submission_window(self):
        principal = self.post('integration-principals', {'label': 'External', 'groups': [self.group]})['id']
        token = self.post('integration-principals/' + principal + '/tokens',
                          {'scopes': ['ussd.execute'], 'duration_seconds': 600})
        client = self.enterContext(self.client())
        for shorter in (False, True):
            end = datetime.now(UTC) + timedelta(minutes=1 if shorter else 20)
            body = {'line_id': self.line['id'], 'sim_id': self.sim, 'command': '*100#', 'valid_until': end.isoformat()}
            reply = client.post('/api/v1/ussd', json=body,
                                headers={'Authorization': 'Bearer ' + token['token'], 'Idempotency-Key': uuid4().hex})
            self.assertEqual(reply.status_code, 202, reply.text)
            job = reply.json()['job_id']
            if shorter:
                with Connection(self.settings) as db:
                    self.assertEqual(db.execute('SELECT expires_at FROM ussd_submission_deadlines WHERE job_id=?',
                                                (job,)).fetchone(), {'expires_at': end})
                    db.execute("UPDATE external_job_authority SET expires_at=now()-interval '1 second' WHERE job_id=?",
                               (job,))
            else:
                self.age(job, 6)
            JobQueue(self.settings).recover()
            self.check_ussd_expired(job)

    def test_native_goip_queue_and_authenticated_malformed_sms(self):
        line = self.native_line()
        job = self.post('messages', {**self.body, 'line_id': line}, status=202)['job_id']
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT status FROM jobs WHERE id=?', (job,)).fetchone()['status'], 'queued')
        self.age(job, 3 * 24 * 60)
        JobQueue(self.settings).recover()
        self.check_expired(job)

        def receive(payload):
            return gateway_listener.sms_registration(self.settings, bytes.fromhex('a1'*32), payload, '127.0.0.1', 17000)

        prefix = b'RECEIVE:43;id:fixture-line;password:fixture-sms-key;srcnum:MTS;msg:'
        tails = [b'private text\xff', b'private text\xfe']
        self.assertIsNone(receive(prefix.replace(b'fixture-sms-key', b'wrong') + tails[0]))
        with self.assertLogs('goipcontrol.native_sms', 'WARNING') as logs:
            for tail in tails:
                for _ in range(2):
                    self.assertEqual(receive(prefix + tail), b'RECEIVE 43 OK')
        self.assertEqual(len(logs.output), 2)
        self.assertNotIn('private text', repr(logs.output))
        self.assertNotIn('fixture-sms-key', repr(logs.output))
        with Connection(self.settings) as db:
            saved = db.execute('SELECT m.text,f.body FROM messages m JOIN sms_decode_failures f '
                               'ON m.id=f.message_id ORDER BY m._row_order').fetchall()
            self.assertEqual(saved, [{'text': 'private text\ufffd', 'body': tail} for tail in tails])
            self.assertIsNotNone(db.execute("SELECT id FROM device_connections WHERE reason='sms_text_replaced'").fetchone())
        inbox = self.read('/api/v1/messages', direction='incoming')['items']
        self.assertEqual(len(inbox), 2)
        self.assertTrue(all('body' not in row for row in inbox))
