import asyncio
from dataclasses import replace
from unittest.mock import patch
from uuid import uuid4

from goipcontrol.database import Connection, migrate
from goipcontrol.jobs import JobQueue, QueueError
from goipcontrol.sms_lab import Admission, record_event
from goipcontrol.sms_worker import Datagram, OfflineSmsWorker
from goipcore.sms_wire import Profile

from test_foundation import PostgresCase


class SmsWorkerTests(PostgresCase):
    key = b'fixture-key'
    destination = '+12025550123'

    def setUp(self):
        super().setUp()
        migrate(self.settings)
        self.seed_user()
        self.portal = self.enterContext(self.client())
        self.csrf = self.login(self.portal)
        profile = self.post('device-profiles', {
            'code': 'sms-lab', 'device_kind': 'gateway', 'model': 'Fixture', 'firmware': 'Fixture 1',
            'evidence_kind': 'synthetic', 'evidence_ref': 'tests_postgres/test_sms_worker.py',
            'capabilities': ['sms.send', 'ussd.start'],
        })['id']
        device = self.post('devices', {
            'name': 'Fixture gateway', 'kind': 'gateway', 'model': 'Fixture', 'firmware': 'Fixture 1',
            'capacity': 1, 'profile_id': profile,
        })['id']
        self.line = self.portal.get('/api/v1/lines', params={'device_id': device}).json()['items'][0]
        self.admission = Admission(self.line['id'], self.line['wire_id'], self.key, 1,
                                   Profile('fixture', delivery_states=((0, 'delivered'), (5, 'failed')),
                                           menu_prefix='MENU ', allow_independent_parts=True))

    def post(self, path, body, status=200):
        response = self.portal.post('/api/v1/' + path, json=body,
                                    headers={**self.csrf, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(response.status_code, status, response.text)
        return response.json()

    def sms(self, text='Hello'):
        return self.post('messages', {'line_id': self.line['id'], 'recipient': self.destination,
                                      'text': text}, 202)

    def ussd(self):
        return self.post('ussd', {'line_id': self.line['id'], 'command': '*100#'}, 202)

    def worker(self, name='fixture', admission=None):
        return OfflineSmsWorker(self.settings, admission or self.admission, name)

    def event(self, kind, seq, tail, key=None):
        auth = b'pass' if kind == b'req' else b'password'
        return kind + b':%d;id:' % seq + self.line['wire_id'].encode() + b';' + auth + b':' + (key or self.key) + b';' + tail

    async def send(self, worker, payload, peer='peer-1'):
        return await worker.receive(Datagram(peer, payload))

    async def register(self, worker, peer='peer-1', seq=1, key=None):
        return await self.send(worker, self.event(b'req', seq, b'signal:0;', key), peer)

    async def begin(self, worker, job, peer='peer-1'):
        await worker.queue_job(job['job_id'])
        lease = await worker.claim(job['job_id'])
        return lease, (await worker.begin(lease, peer))[0]

    def fetch(self, sql, params=()):
        with Connection(self.settings) as db:
            return db.execute(sql, params).fetchall()

    def expire(self, lease, *, worker_lease=False):
        with Connection(self.settings) as db:
            if worker_lease:
                db.execute("UPDATE job_attempts SET lease_until=clock_timestamp() - INTERVAL '1 second' WHERE id=?",
                           (lease.attempt_id,))
            else:
                db.execute("UPDATE sms_lab_runs SET deadline=clock_timestamp() - INTERVAL '1 second' WHERE job_id=?",
                           (lease.job_id,))

    def test_authenticated_ingress_commit_before_ack_and_restart_dedup(self):
        async def exercise():
            worker = self.worker()
            payload = self.event(b'RECEIVE', -7, b'srcnum:bank;msg:Hi; a:b\n')
            self.assertEqual(await self.send(worker, payload), ())
            self.assertEqual(await self.register(worker, key=b'bad-key'), ())
            keepalive = self.event(b'req', 1, b'signal:0;imsi:private;')
            self.assertEqual(await self.send(worker, keepalive), (b'reg:1;status:200;v:0.18;',))
            self.assertEqual(self.fetch('SELECT observation FROM sms_lab_sessions'), [{'observation': {'signal': '0'}}])

            def failed_commit(*args):
                record_event(*args)
                raise RuntimeError('Rollback fixture')

            with patch('goipcontrol.sms_lab.record_event', side_effect=failed_commit), self.assertRaises(RuntimeError):
                await self.send(worker, payload)
            self.assertEqual(self.fetch('SELECT * FROM sms_lab_events'), [])
            self.assertEqual(self.fetch('SELECT * FROM sms_lab_outbox'), [])

            inbound, emitted = asyncio.Queue(maxsize=2), []

            async def capture(packet):
                self.assertTrue(self.fetch('SELECT id FROM sms_lab_events'))
                emitted.append(packet.payload)

            await inbound.put(Datagram('peer-1', payload))
            await inbound.put(None)
            await worker.serve(inbound, capture)
            self.assertEqual(emitted, [b'RECEIVE -7 OK'])

            restarted = self.worker('restarted')
            self.assertEqual(await self.register(restarted, seq=2), (b'reg:2;status:200;v:0.18;',))
            self.assertEqual(await self.send(restarted, payload), (b'RECEIVE -7 OK',))
            self.assertEqual(len(self.fetch('SELECT * FROM sms_lab_outbox')), 1)
            collision = self.event(b'RECEIVE', -7, b'srcnum:bank;msg:different')
            self.assertEqual(await self.send(restarted, collision), (b'RECEIVE -7 OK',))
            self.assertEqual(await self.send(restarted, self.event(b'USSN', -7, b'msg:notice')), (b'USSN -7 OK',))
            observations = self.fetch('SELECT collision,metadata,text FROM sms_lab_events ORDER BY id')
            self.assertEqual([event['collision'] for event in observations], [False, True, False])
            self.assertEqual(observations[0]['text'], 'Hi; a:b\n')
            self.assertNotIn(self.key.decode(), repr(observations))
            self.assertEqual(len(self.fetch('SELECT * FROM sms_lab_outbox')), 3)
        asyncio.run(exercise())

    def test_call_reports_are_saved_before_ack_and_a_collision_does_not_change_the_call(self):
        async def exercise():
            worker = self.worker()
            await self.register(worker)
            record = self.event(b'RECORD', -2, b'dir:2;num:+12025550123')
            self.assertEqual(await self.send(worker, record), (b'RECORD -2 OK',))
            self.assertEqual(await self.send(worker, record), (b'RECORD -2 OK',))
            self.assertEqual(await self.send(worker, self.event(b'STATE', -3, b'gsm_remain_state:ALERTING')),
                             (b'STATE -3 OK',))
            # The same sequence with another body is kept as evidence but does not end the call.
            self.assertEqual(await self.send(worker, self.event(b'STATE', -3, b'gsm_remain_state:IDLE')),
                             (b'STATE -3 OK',))
            self.assertEqual(await self.send(worker, self.event(b'HANGUP', -4, b'num:+12025550123')), ())
            calls = self.fetch('SELECT direction,number,phase,session_key FROM gateway_calls')
            self.assertEqual(len(calls), 1)
            self.assertEqual(calls[0]['direction'], 'outgoing')
            self.assertEqual(calls[0]['phase'], 'alerting')
            self.assertTrue(calls[0]['session_key'].startswith('sms:'))
            events = self.fetch('SELECT kind,collision FROM gateway_call_events ORDER BY id')
            self.assertEqual([(e['kind'], e['collision']) for e in events],
                             [('RECORD', False), ('STATE', False), ('STATE', True)])
            self.assertEqual(self.fetch('SELECT * FROM sms_lab_outbox'), [])
        asyncio.run(exercise())

    def test_sms_timeout_uses_same_handshake_id_and_never_repeats_send(self):
        async def exercise():
            worker = self.worker()
            await self.register(worker)
            job = self.sms()
            lease, msg = await self.begin(worker, job)
            ident = int(msg.split()[1])
            self.assertEqual(msg, f'MSG {ident} 5 Hello\n'.encode())
            self.assertIsNone(JobQueue(self.settings).claim('generic'))
            self.expire(lease)
            self.assertEqual(await worker.tick(lease, 'peer-1'), (msg,))
            self.assertEqual(await self.send(worker, f'OK {ident} 1 8\n'.encode()), ())
            password = f'PASSWORD {ident} '.encode() + self.key + b'\n'
            self.assertEqual(await self.send(worker, f'PASSWORD {ident}\n'.encode()), (password,))
            self.expire(lease)
            self.assertEqual(await worker.tick(lease, 'peer-1'), (password,))
            self.assertEqual(await self.send(worker, f'SEND {ident}\n'.encode()),
                             (f'SEND {ident} 1 {self.destination}\n'.encode(),))
            self.assertEqual(await self.send(worker, f'SEND {ident}\n'.encode()), ())
            self.assertEqual(await self.send(worker, f'WAIT {ident} 1\n'.encode()), ())
            self.assertEqual(await self.send(worker, f'OK {ident} 2 8\n'.encode()), ())
            self.expire(lease)
            self.assertEqual(await worker.tick(lease, 'peer-1'), ())
            self.assertEqual(await self.send(worker, f'OK {ident} 1 8\n'.encode()), ())
            self.assertEqual(self.fetch('SELECT state FROM sms_lab_runs'), [{'state': 'unknown'}])
            with self.assertRaises(QueueError):
                await worker.queue_job(job['job_id'])
        asyncio.run(exercise())

    def test_multipart_submission_and_reordered_delivery(self):
        async def exercise():
            worker = self.worker()
            await self.register(worker)
            job = self.sms('x' * 161)
            _, msg = await self.begin(worker, job)
            first = int(msg.split()[1])
            self.assertTrue(msg.endswith(b'x' * 153 + b'\n'))
            await self.send(worker, f'SEND {first}'.encode())
            early = self.event(b'DELIVER', 1, f'sms_no:55;state:0;num:{self.destination}'.encode())
            self.assertEqual(await self.send(worker, early), (b'DELIVER 1 OK',))
            self.assertIsNone(self.fetch('SELECT part_id FROM sms_lab_events')[0]['part_id'])
            done, msg = await self.send(worker, f'OK {first} 1 55'.encode())
            self.assertEqual(done, f'DONE {first}\n'.encode())
            second = int(msg.split()[1])
            self.assertNotEqual(first, second)
            self.assertEqual(await self.send(worker, f'OK {first} 1 55'.encode()), ())
            await self.send(worker, f'SEND {second}'.encode())
            self.assertEqual(await self.send(worker, f'OK {second} 1 56'.encode()), (f'DONE {second}\n'.encode(),))
            self.assertEqual(self.fetch('SELECT phase,delivery_state FROM sms_lab_parts ORDER BY ordinal'),
                             [{'phase': 'submitted', 'delivery_state': 'delivered'},
                              {'phase': 'submitted', 'delivery_state': 'unknown'}])
            report = self.event(b'DELIVER', 2, f'sms_no:56;state:17;num:{self.destination}'.encode())
            self.assertEqual(await self.send(worker, report), (b'DELIVER 2 OK',))
            self.assertEqual(self.fetch('SELECT delivery_state FROM sms_lab_parts WHERE native_id=?', (second,)),
                             [{'delivery_state': 'unknown'}])
            wrong_number = self.event(b'DELIVER', 3, b'sms_no:56;state:0;num:+12025550111')
            self.assertEqual(await self.send(worker, wrong_number), (b'DELIVER 3 OK',))
            confirmed = self.event(b'DELIVER', 4, f'sms_no:56;state:0;num:{self.destination}'.encode())
            self.assertEqual(await self.send(worker, confirmed), (b'DELIVER 4 OK',))
            self.assertEqual(self.fetch('SELECT state FROM sms_lab_runs'), [{'state': 'submitted'}])
            self.assertEqual(self.fetch('SELECT delivery_state FROM sms_lab_parts WHERE native_id=?', (second,)),
                             [{'delivery_state': 'delivered'}])
            formal = self.portal.get('/api/v1/messages/' + job['id']).json()
            self.assertEqual((formal['status'], formal['delivery_state']), ('simulated', 'unknown'))
        asyncio.run(exercise())

    def test_reused_report_reference_stays_unmatched_without_unique_correlation(self):
        async def exercise():
            worker = self.worker()
            await self.register(worker)
            for value in ('first', 'second'):
                _, msg = await self.begin(worker, self.sms(value))
                native = int(msg.split()[1])
                await self.send(worker, f'SEND {native}'.encode())
                await self.send(worker, f'OK {native} 1 9'.encode())
            report = self.event(b'DELIVER', 1, f'sms_no:9;state:0;num:{self.destination}'.encode())
            self.assertEqual(await self.send(worker, report), (b'DELIVER 1 OK',))
            self.assertEqual(self.fetch('SELECT part_id FROM sms_lab_events'), [{'part_id': None}])
            self.assertEqual(self.fetch('SELECT delivery_state FROM sms_lab_parts'), [{'delivery_state': 'unknown'}] * 2)
        asyncio.run(exercise())

    def test_unsupported_encoding_fails_before_emitting_a_datagram(self):
        async def exercise():
            admission = replace(self.admission, profile=Profile('ascii', wire_encoding='ascii'))
            worker = self.worker(admission=admission)
            await self.register(worker)
            job = self.sms('Тест')
            await worker.queue_job(job['job_id'])
            lease = await worker.claim(job['job_id'])
            self.assertEqual(await worker.begin(lease, 'peer-1'), ())
            self.assertEqual(self.fetch('SELECT state FROM sms_lab_runs'), [{'state': 'failed'}])
            self.assertEqual(self.fetch('SELECT native_id FROM sms_lab_parts'), [])
            self.assertIsNone(await worker.claim(job['job_id']))
            _, packet = await self.begin(worker, self.sms('ASCII'))
            self.assertTrue(packet.endswith(b'ASCII\n'))
        asyncio.run(exercise())

    def test_ussd_menu_steps_exit_and_timeout_have_distinct_correlation(self):
        async def exercise():
            worker = self.worker()
            await self.register(worker)
            job = self.ussd()
            lease, start = await self.begin(worker, job)
            first = int(start.split()[1])
            await self.send(worker, f'USSD {first} MENU first'.encode())
            next_packet, = await worker.ussd_step(lease, 'peer-1', '1')
            second = int(next_packet.split()[1])
            self.assertNotEqual(first, second)
            await self.send(worker, f'USSD {first} MENU previous'.encode())
            await self.send(worker, f'USSD {second} MENU second'.encode())
            self.assertEqual(await worker.ussd_exit(lease, 'peer-1'),
                             (f'USSDEXIT {second} '.encode() + self.key,))
            await self.send(worker, f'USSDEXIT {first}'.encode())
            await self.send(worker, f'USSDEXIT {second}'.encode())
            self.assertEqual(self.fetch('SELECT phase,response FROM sms_lab_ussd_steps ORDER BY native_id'),
                             [{'phase': 'answered', 'response': 'MENU first'}, {'phase': 'closed', 'response': 'MENU second'}])
            self.assertEqual(self.fetch('SELECT state FROM sms_lab_runs'), [{'state': 'closed'}])
            self.post(f"jobs/{job['job_id']}/actions", {'action': 'cancel'}, 409)
            formal = self.portal.get('/api/v1/ussd/' + job['id']).json()
            self.assertEqual((formal['status'], formal['response']), ('simulated', None))
            second_job = self.ussd()
            lease, request = await self.begin(worker, second_job)
            self.expire(lease)
            self.assertEqual(await worker.tick(lease, 'peer-1'), ())
            await self.send(worker, b'USSD ' + request.split()[1] + b' Late reply')
            self.assertEqual(self.fetch('SELECT state FROM sms_lab_runs WHERE job_id=?', (lease.job_id,)),
                             [{'state': 'unknown'}])
        asyncio.run(exercise())

    def test_sim_replacement_and_credential_rotation_fence_old_results(self):
        async def exercise():
            worker = self.worker()
            original = self.post('sims', {'label': 'Original'})['id']
            binding = self.post('bindings', {'line_id': self.line['id'], 'sim_id': original}, 202)['id']
            await self.register(worker)
            job = self.sms()
            lease, msg = await self.begin(worker, job)
            native = int(msg.split()[1])
            await self.send(worker, f'SEND {native}'.encode())
            self.post(f'bindings/{binding}/actions', {'action': 'release', 'expected_generation': 1}, 202)
            with Connection(self.settings) as db:
                db.execute("UPDATE bindings SET desired_state='released',observed_state='released' WHERE id=?", (binding,))
            replacement = self.post('sims', {'label': 'Replacement'})['id']
            self.post('bindings', {'line_id': self.line['id'], 'sim_id': replacement}, 202)
            self.assertEqual(await self.register(worker), ())
            self.assertEqual(await self.send(worker, f'OK {native} 1 71'.encode()), ())
            self.assertEqual(await worker.tick(lease, 'peer-1'), ())

            credential = replace(self.admission, key=b'rotated-fixture-key', credential_version=2)
            new_worker = self.worker('new-worker', credential)
            self.assertEqual(await self.register(new_worker, 'peer-2', key=credential.key), (b'reg:1;status:200;v:0.18;',))
            self.assertEqual(await self.register(worker, 'stale-worker-peer'), ())
            old_report = self.event(b'DELIVER', 1, f'sms_no:71;state:0;num:{self.destination}'.encode())
            self.assertEqual(await self.send(worker, old_report), ())
            next_job = self.sms()
            new_lease, msg = await self.begin(new_worker, next_job, 'peer-2')
            self.assertNotEqual(int(msg.split()[1]), native)
            self.assertEqual(await self.send(new_worker, f'OK {native} 1 71'.encode(), 'peer-2'), ())
            self.expire(new_lease, worker_lease=True)
            self.assertEqual(await self.worker('reaper', credential).recover(), 1)
            self.assertEqual(self.fetch('SELECT state FROM sms_lab_runs ORDER BY epoch'), [{'state': 'unknown'}] * 2)
            self.assertEqual(self.fetch('SELECT COUNT(*) AS count FROM sms_lab_events'), [{'count': 0}])
        asyncio.run(exercise())


class SmsLabMigrationTests(PostgresCase):
    def test_upgrade_from_003_preserves_generic_queue(self):
        migrate(self.settings, target=3)
        admin = self.seed_user()
        with Connection(self.settings) as db:
            db.execute(
                "INSERT INTO device_profiles(id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at) "
                "VALUES('p','lab',1,'gateway','Fixture','1','synthetic','fixture','[\"device.config_backup\"]','old')",
            )
            db.execute(
                "INSERT INTO devices(id,name,kind,model,firmware,capacity,profile_id,created_at) "
                "VALUES('d','Fixture gateway','gateway','Fixture','1',1,'p','old')",
            )
            db.execute(
                "INSERT INTO jobs(id,kind,target_id,status,reason,payload,actor_id,created_at) "
                "VALUES('j','device.config_backup','d','queued','Old stage','{}',?,'old')", (admin,),
            )
            db.execute("INSERT INTO job_plans(job_id,device_id,profile_id) VALUES('j','d','p')")
        migrate(self.settings)
        queue = JobQueue(self.settings)
        self.assertIsNone(queue.claim('native', mode='sms_lab'))
        lease = queue.claim('generic')
        self.assertEqual(lease.job_id, 'j')
        self.assertTrue(queue.start(lease))
        self.assertEqual(queue.finish(lease, 'simulated'), 'simulated')
