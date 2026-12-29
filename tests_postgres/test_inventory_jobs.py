from concurrent.futures import ThreadPoolExecutor
from dataclasses import replace
import json
import os
import subprocess
import sys
from threading import Barrier
from uuid import uuid4
from unittest.mock import patch

from psycopg.errors import UniqueViolation

from goipcontrol.database import Connection, migrate
from goipcontrol.jobs import JobQueue, QueueError
from portal.api import dispatch

from test_foundation import PostgresCase


class InventoryJobsTests(PostgresCase):
    def post(self, client, csrf, path, body, *, key=None, status=200):
        response = client.post('/api/v1/' + path, json=body,
                               headers={**csrf, 'Idempotency-Key': key or uuid4().hex})
        self.assertEqual(response.status_code, status, response.text)
        return response.json()

    def patch(self, client, csrf, path, body, *, status=200):
        response = client.patch('/api/v1/' + path, json=body,
                                headers={**csrf, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(response.status_code, status, response.text)
        return response.json()

    def group(self, client, csrf, name):
        return self.post(client, csrf, 'groups', {'name': name})['id']

    def profile(self, client, csrf, capabilities):
        data = {'code': 'test', 'device_kind': 'gateway', 'model': 'Example', 'firmware': 'Synthetic 1',
                'evidence_kind': 'synthetic', 'evidence_ref': 'tests_postgres/test_inventory_jobs.py',
                'capabilities': capabilities}
        return self.post(client, csrf, 'device-profiles', data)['id']

    def gateway(self, client, csrf, group=None, **fields):
        data = {'name': 'Example gateway', 'kind': 'gateway', 'model': 'Example',
                'firmware': 'Synthetic 1', 'capacity': 1, 'group_id': group, **fields}
        return self.post(client, csrf, 'devices', data)['id']

    def backup(self, client, csrf, device, **options):
        return self.post(client, csrf, f'devices/{device}/actions', {'action': 'config_backup'}, **options)

    def expire(self, lease):
        with Connection(self.settings) as db:
            db.execute("UPDATE job_attempts SET lease_until=clock_timestamp() - INTERVAL '1 second' WHERE id=?",
                       (lease.attempt_id,))

    def seed_modem_plans(self):
        actor = self.seed_user()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gw','Gateway','gateway',4,'old')")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('a','gw',1,'01'),('b','gw',2,'02')")
            for job, line in [('old', 'a'), ('same', 'a'), ('other', 'b'), ('whole', None), ('late', 'b')]:
                kind = 'radio.control' if job == 'old' else 'line.restart' if line else 'device.restart'
                status = 'claimed' if job == 'old' else 'queued'
                db.execute("INSERT INTO jobs(id,kind,target_id,status,reason,payload,actor_id,created_at) "
                           "VALUES(?,?,?,?,'fixture','{}',?,now())", (job, kind, line or 'gw', status, actor))
                db.execute("INSERT INTO job_plans(job_id,device_id,line_id,profile_id,execution_mode) "
                           "VALUES(?,'gw',?,?,'sms_native')", (job, line, 'native-line-restart' if line else
                                                              'native-gateway-restart'))

    @staticmethod
    def reserve_modem(db, job):
        db.execute("INSERT INTO job_attempts(id,job_id,device_id,fence,worker_id,phase,claimed_at,lease_until) "
                   "VALUES(?,?,'gw',1,'fixture','claimed',now(),now()+interval '60 seconds')", (job, job))

    def test_concurrent_modem_claims_outside_worker(self):
        migrate(self.settings)
        self.seed_modem_plans()
        jobs = ['old', 'same', 'other', 'late', 'whole']
        barrier = Barrier(len(jobs), timeout=10)

        def claim(job):
            # Use separate transactions without the worker advisory lock.
            with Connection(self.settings) as db:
                barrier.wait()
                try:
                    self.reserve_modem(db, job)
                except UniqueViolation:
                    return False
                return True

        with ThreadPoolExecutor(max_workers=len(jobs)) as pool:
            results = list(pool.map(claim, jobs))
        with Connection(self.settings) as db:
            owners = [row['modem_line_id'] for row in db.execute('SELECT modem_line_id FROM active_job_scopes')]
        self.assertEqual(len(owners), sum(results))
        self.assertCountEqual(owners, [None] if results[-1] else ['a', 'b'])

    def test_upgrade_125_preserves_modem_leases_and_whole_device_exclusion(self):
        migrate(self.settings, target=125)
        self.seed_modem_plans()
        queue = JobQueue(self.settings)
        with Connection(self.settings) as db:
            self.reserve_modem(db, 'old')
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT id,modem_line_id FROM active_job_scopes").fetchall(),
                             [dict(id='old', modem_line_id='a')])
            # A direct insert must respect the same exclusion as the worker.
            for job in ('same', 'whole'):
                with self.assertRaises(UniqueViolation):
                    self.reserve_modem(db, job)
            with ThreadPoolExecutor(max_workers=4) as pool:
                claims = list(pool.map(lambda i: queue.claim(str(i), mode='sms_native'), range(4)))
            self.assertEqual([lease.job_id for lease in claims if lease], ['other'])
            db.execute("UPDATE job_attempts SET phase='abandoned',finished_at=now() WHERE id='old'")
            self.assertIsNone(queue.claim('worker', job_id='whole', mode='sms_native'))
            self.assertEqual(queue.claim('worker', mode='sms_native').job_id, 'same')
            db.execute("UPDATE job_attempts SET phase='abandoned',finished_at=now() WHERE phase='claimed'")
            self.assertEqual(queue.claim('worker', mode='sms_native').job_id, 'whole')
            self.assertIsNone(queue.claim('worker', mode='sms_native'))
            with self.assertRaises(UniqueViolation):
                self.reserve_modem(db, 'late')

    def test_upgrade_from_stage02_backfills_sources_and_preserves_jobs(self):
        migrate(self.settings, target=2)
        admin = self.seed_user()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices (id,name,kind,capacity,created_at) VALUES('bank','Bank','simbank',1,'old')")
            db.execute("INSERT INTO slots (id,device_id,ordinal) VALUES('slot','bank',1)")
            db.execute("INSERT INTO sims (id,label,slot_id,created_at) VALUES('sim','SIM','slot','old')")
            db.execute("INSERT INTO jobs (id, kind, target_id, status, reason, payload, actor_id, created_at) "
                       "VALUES('job','device.config_backup','bank','waiting_adapter','Pending','{}',?,'old')", (admin,))

        migrate(self.settings)
        with self.client() as client:
            self.login(client)
            self.assertEqual(client.get('/api/v1/sims/sim').json()['source_id'], 'bank')
            bank = client.get('/api/v1/sim-sources/bank').json()
            self.assertEqual((bank['kind'], bank['device_id']), ('dbl_sim_bank', 'bank'))
            self.assertEqual(client.get('/api/v1/jobs/job').json()['status'], 'waiting_adapter')
            self.assertEqual(client.get('/api/v1/jobs/job/attempts').json(), {'items': []})
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT event_id FROM event_outbox').fetchone())

    def test_inventory_assignments_and_synthetic_profile_gate(self):
        migrate(self.settings)
        self.seed_user()
        queue = JobQueue(self.settings)
        with self.client() as client:
            csrf = self.login(client)
            group = self.group(client, csrf, 'Lab')
            outsider = self.group(client, csrf, 'Other')
            site = self.post(client, csrf, 'sites',
                             {'name': 'Lab site', 'group_id': group, 'country': 'FI', 'timezone': 'Europe/Helsinki'})['id']
            self.patch(client, csrf, f'sites/{site}', {'name': 'Updated site'})
            self.assertEqual(client.get(f'/api/v1/sites/{site}').json()['name'], 'Updated site')
            self.post(client, csrf, 'sites', {'name': 'Invalid', 'group_id': group, 'country': 'FI',
                                             'timezone': 'invalid-zone'}, status=422)
            device = self.gateway(client, csrf, group, site_id=site)
            job = self.backup(client, csrf, device, status=202)['job_id']
            with self.assertRaises(QueueError):
                queue.queue_simulation(job)
            self.assertIsNone(queue.claim('worker'))

            profile = self.profile(client, csrf, ['device.config_backup'])
            self.patch(client, csrf, f'devices/{device}', {'group_id': outsider}, status=422)
            self.patch(client, csrf, f'devices/{device}', {'profile_id': profile})
            self.assertEqual(client.get(f'/api/v1/devices/{device}').json()['profile_id'], profile)
            local = client.get('/api/v1/sim-sources/' + device).json()
            self.assertEqual((local['kind'], local['site_id']), ('gateway_local', site))

            bank = self.post(client, csrf, 'devices', {'name': 'Bank', 'kind': 'simbank',
                                                       'group_id': group, 'capacity': 1})['id']
            self.patch(client, csrf, f'devices/{bank}', {'profile_id': profile}, status=422)
            slot = client.get('/api/v1/slots', params={'device_id': bank}).json()['items'][0]['id']
            sim = self.post(client, csrf, 'sims', {'label': 'Card', 'slot_id': slot, 'group_id': group})['id']
            self.assertEqual(client.get(f'/api/v1/sims/{sim}').json()['source_id'], bank)
            self.patch(client, csrf, f'sims/{sim}', {'source_id': device}, status=422)

            for kind in ('pcsc_reader', 'software_sim'):
                source_id = self.post(client, csrf, 'sim-sources',
                                      {'name': kind, 'kind': kind, 'site_id': site, 'group_id': group})['id']
                self.assertEqual(client.get(f'/api/v1/sim-sources/{source_id}').json()['kind'], kind)
                self.patch(client, csrf, f'sim-sources/{source_id}', {'enabled': False})
                self.assertEqual(client.get(f'/api/v1/sim-sources/{source_id}').json()['enabled'], 0)
            env = {**os.environ, 'GOIP_DATABASE_URL': self.settings.database_url.get_secret_value()}
            subprocess.run([sys.executable, '-m', 'goipcontrol', 'queue-simulation', job],
                           env=env, capture_output=True, check=True, timeout=20)
            result = subprocess.run([sys.executable, '-m', 'goipcontrol', 'run-simulation'],
                                    env=env, capture_output=True, check=True, timeout=20)
            self.assertEqual(json.loads(result.stdout), {'recovered': 0, 'job_id': job, 'outcome': 'simulated'})
            self.assertEqual(client.get(f'/api/v1/jobs/{job}').json()['status'], 'simulated')

    def test_group_scope_covers_search_counts_actions_attempts_and_replay(self):
        migrate(self.settings)
        self.seed_user()
        operator_id = self.seed_user('operator', 'operator')
        with self.client() as admin, self.client() as operator:
            root = self.login(admin)
            member = self.login(operator, 'operator')
            a = self.group(admin, root, 'A')
            b = self.group(admin, root, 'B')
            self.assertEqual(operator.get('/api/v1/groups').json()['items'], [])
            self.post(admin, root, f'groups/{a}/memberships', {'user_id': operator_id, 'action': 'grant'})
            self.assertEqual(admin.get(f'/api/v1/groups/{a}/memberships').json(), {'items': [{'user_id': operator_id}]})

            own = self.gateway(admin, root, a, secret_ref='vault-reference')
            hidden = self.gateway(admin, root, b, name='Hidden gateway')
            lines = admin.get('/api/v1/lines', params={'device_id': own}).json()['items']
            foreign_sim = self.post(admin, root, 'sims', {'label': 'Foreign SIM', 'group_id': b})['id']
            job = self.backup(operator, member, own, status=202, key='operator-job')['job_id']
            hidden_job = self.backup(admin, root, hidden, status=202)['job_id']
            self.assertEqual(self.backup(operator, member, own, status=202, key='operator-job')['job_id'], job)
            self.post(operator, member, 'bindings', {'line_id': lines[0]['id'], 'sim_id': foreign_sim}, status=404)
            self.backup(operator, member, hidden, status=404)
            self.post(operator, member, f'jobs/{hidden_job}/actions', {'action': 'cancel'}, status=404)
            self.assertEqual(operator.get('/api/v1/export').status_code, 403)
            self.assertEqual(operator.get('/api/v1/devices', params={'q': 'Hidden'}).json()['total'], 0)
            self.assertNotIn('secret_ref', operator.get(f'/api/v1/devices/{own}').json())
            self.assertEqual(operator.get(f'/api/v1/devices/{hidden}').status_code, 404)
            self.assertEqual(operator.get(f'/api/v1/jobs/{job}/attempts').status_code, 200)
            self.assertEqual(operator.get(f'/api/v1/jobs/{hidden_job}/attempts').status_code, 404)
            dashboard = operator.get('/api/v1/dashboard').json()
            self.assertEqual((dashboard['counts']['devices'], dashboard['counts']['jobs']), (1, 1))
            self.assertEqual(dashboard['recent_audit'], [])
            self.post(admin, root, 'bindings', {'line_id': lines[0]['id'], 'sim_id': foreign_sim}, status=202)
            self.assertEqual(operator.get('/api/v1/bindings?active=1').json()['total'], 0)
            reserved = operator.get('/api/v1/lines/' + lines[0]['id']).json()
            self.assertIs(reserved['assignment_available'], False)
            self.assertNotIn('sim_id', reserved)
            self.assertNotIn('sim_alias', reserved)
            local_sim = self.post(admin, root, 'sims', {'label': 'Local SIM', 'group_id': a})['id']
            hidden_line = admin.get('/api/v1/lines', params={'device_id': hidden}).json()['items'][0]['id']
            self.post(admin, root, 'bindings', {'line_id': hidden_line, 'sim_id': local_sim}, status=202)
            self.assertEqual(operator.get('/api/v1/bindings?active=1').json()['total'], 0)
            reserved_card = operator.get('/api/v1/sims/' + local_sim).json()
            self.assertIs(reserved_card['assignment_available'], False)
            self.assertIsNone(reserved_card['line_id'])
            self.assertIsNone(reserved_card['serving_operator'])
            self.post(admin, root, f'groups/{a}/memberships', {'user_id': operator_id, 'action': 'revoke'})
            self.backup(operator, member, own, status=404, key='operator-job')

    def test_expired_leases_distinguish_pre_dispatch_and_unknown_recovery(self):
        migrate(self.settings)
        self.seed_user()
        queue = JobQueue(self.settings)
        with self.client() as client:
            csrf = self.login(client)
            profile = self.profile(client, csrf, ['device.config_backup'])
            device = self.gateway(client, csrf, profile_id=profile)
            first = self.backup(client, csrf, device, key='first', status=202)['job_id']
            self.assertEqual(self.backup(client, csrf, device, key='first', status=202)['job_id'], first)
            second = self.backup(client, csrf, device, status=202)['job_id']
            queue.queue_simulation(first)
            queue.queue_simulation(second)
            with ThreadPoolExecutor(max_workers=4) as pool:
                claimed = list(pool.map(queue.claim, ('one', 'two', 'three', 'four')))
            leases = [lease for lease in claimed if lease is not None]
            self.assertEqual(len(leases), 1)
            old = leases[0]
            self.assertEqual(old.job_id, first)
            with self.assertRaises(QueueError):
                queue.start(replace(old, worker_id='wrong-worker'))

            self.expire(old)
            with self.assertRaises(QueueError):
                queue.renew(old)
            restarted = JobQueue(self.settings)
            self.assertEqual(restarted.recover(), 1)
            current = restarted.claim('replacement')
            self.assertEqual((current.job_id, current.fence), (first, old.fence + 1))
            with self.assertRaises(QueueError):
                restarted.start(old)
            restarted.renew(current, seconds=60)
            self.assertTrue(restarted.start(current))
            with self.assertRaises(QueueError):
                restarted.start(current)
            self.expire(current)
            self.assertEqual(restarted.recover(), 1)
            self.assertEqual(restarted.recover(), 0)
            with self.assertRaises(QueueError):
                restarted.finish(current, 'simulated')
            with self.assertRaises(QueueError):
                restarted.queue_simulation(first)
            self.assertEqual(restarted.claim('next-worker').job_id, second)

            attempts = client.get(f'/api/v1/jobs/{first}/attempts').json()['items']
            self.assertEqual([attempt['phase'] for attempt in attempts], ['abandoned', 'unknown'])
            self.assertEqual(client.get(f'/api/v1/jobs/{first}').json()['status'], 'unknown')
            with Connection(self.settings) as db:
                events = db.execute('SELECT status FROM event_outbox WHERE job_id=? ORDER BY event_id', (first,))
                self.assertEqual([event['status'] for event in events],
                                 ['waiting_adapter', 'queued', 'claimed', 'queued', 'claimed', 'dispatching', 'unknown'])
                audits = db.execute('SELECT action FROM audit WHERE entity_id=? ORDER BY _row_order', (first,))
                self.assertEqual([entry['action'] for entry in audits][-3:],
                                 ['job.claimed', 'job.dispatching', 'job.unknown'])

    def test_fences_scope_and_binding_changes_and_keeps_domain_state(self):
        migrate(self.settings)
        self.seed_user()
        operator_id = self.seed_user('operator', 'operator')
        queue = JobQueue(self.settings)
        with self.client() as admin, self.client() as operator:
            root = self.login(admin)
            member = self.login(operator, 'operator')
            group = self.group(admin, root, 'Lab')
            self.post(admin, root, f'groups/{group}/memberships', {'user_id': operator_id, 'action': 'grant'})
            profile = self.profile(admin, root, ['sms.send'])
            device = self.gateway(admin, root, group, profile_id=profile)
            line_id = admin.get('/api/v1/lines', params={'device_id': device}).json()['items'][0]['id']
            message = {'line_id': line_id, 'recipient': '+12025550123', 'text': 'offline test'}
            refused = self.post(operator, member, 'messages', message, status=202)['job_id']
            queue.queue_simulation(refused)
            lease = queue.claim('worker')
            self.post(admin, root, f'groups/{group}/memberships', {'user_id': operator_id, 'action': 'revoke'})
            self.assertFalse(queue.start(lease))
            self.assertEqual(admin.get(f'/api/v1/jobs/{refused}').json()['status'], 'failed')

            sim = self.post(admin, root, 'sims', {'label': 'Card', 'group_id': group})['id']
            binding = self.post(admin, root, 'bindings', {'sim_id': sim, 'line_id': line_id}, status=202)['id']
            recorded = self.post(admin, root, 'messages', message, status=202)
            queue.queue_simulation(recorded['job_id'])
            lease = queue.claim('worker')
            self.assertTrue(queue.start(lease))
            self.post(admin, root, f'bindings/{binding}/actions', {'action': 'release', 'expected_generation': 1}, status=202)
            self.assertEqual(queue.finish(lease, 'simulated'), 'unknown')
            sim_binding = admin.get(f'/api/v1/bindings/{binding}').json()
            self.assertEqual((sim_binding['desired_state'], sim_binding['observed_state']), ('release_requested', 'unknown'))
            self.assertEqual(admin.get(f'/api/v1/lines/{line_id}').json()['gsm_state'], 'unknown')
            sms = admin.get('/api/v1/messages/' + recorded['id']).json()
            self.assertEqual((sms['status'], sms['delivery_state']), ('waiting_adapter', 'unknown'))

    def test_cancel_claimed_job_revokes_the_worker_lease(self):
        migrate(self.settings)
        self.seed_user()
        queue = JobQueue(self.settings)
        with self.client() as client:
            csrf = self.login(client)
            profile = self.profile(client, csrf, ['device.config_backup'])
            device = self.gateway(client, csrf, profile_id=profile)
            pending = self.backup(client, csrf, device, status=202)['job_id']
            queue.queue_simulation(pending)
            lease = queue.claim('worker')
            self.post(client, csrf, f'jobs/{pending}/actions', {'action': 'cancel'})
            with self.assertRaises(QueueError):
                queue.start(lease)
            self.assertEqual(queue.recover(), 0)
            self.assertIsNone(queue.claim('replacement'))
            self.assertEqual(client.get(f'/api/v1/jobs/{pending}').json()['status'], 'cancelled')
            self.assertEqual(client.get(f'/api/v1/jobs/{pending}/attempts').json()['items'][0]['phase'], 'abandoned')

    def test_failed_write_rolls_back_job_event_and_idempotency(self):
        migrate(self.settings)
        actor = {'id': self.seed_user(), 'role': 'admin', 'username': 'admin'}
        with self.client() as client:
            device = self.gateway(client, self.login(client))
        with Connection(self.settings) as db:
            with patch('portal.api.audit', side_effect=RuntimeError('Test rollback')), self.assertRaises(RuntimeError):
                dispatch(db, actor, 'POST', f'/api/v1/devices/{device}/actions',
                         {'action': 'config_backup'}, idem='rollback')
            self.assertIsNone(db.execute('SELECT id FROM jobs').fetchone())
            self.assertIsNone(db.execute('SELECT event_id FROM event_outbox').fetchone())
            self.assertIsNone(db.execute("SELECT idem FROM idempotency WHERE idem='rollback'").fetchone())
