import json
from unittest.mock import patch
from uuid import uuid4

import psycopg

from goipcontrol.database import CURRENT_VERSION, Connection, migrate, schema_versions

from test_foundation import PostgresCase


PATH = '/api/v1/server/metrics'


class OperationsTests(PostgresCase):
    def test_readiness_distinguishes_storage_failure_from_liveness(self):
        migrate(self.settings)
        with self.client() as client:
            self.assertEqual(client.get('/ready').status_code,200)
            with patch('goipcontrol.app.Connection',side_effect=psycopg.OperationalError):
                self.assertEqual(client.get('/health').status_code,200)
                unavailable = client.get('/ready')
            self.assertEqual(unavailable.status_code,503)
            self.assertIn('temporarily unavailable',unavailable.json()['error'])

    def test_metrics_are_explicit_and_log_fields_are_allowlisted(self):
        migrate(self.settings)
        self.seed_user()
        self.seed_user('fixture-viewer','viewer')
        with self.client() as admin, self.client() as viewer, self.client() as service:
            headers = self.login(admin)
            self.login(viewer,'fixture-viewer')
            self.assertEqual(viewer.get(PATH).status_code,403)
            self.assertEqual(service.get(PATH).status_code,401)

            def post(route, body):
                answer = admin.post('/api/v1/'+route,json=body,
                                    headers={**headers,'Idempotency-Key':uuid4().hex})
                self.assertIn(answer.status_code,(200,202),answer.text)
                return answer.json()

            group = post('groups',{'name':'Operations fixture'})['id']
            principal = post('integration-principals',{'label':'Metrics fixture','groups':[group]})['id']
            issue = f'integration-principals/{principal}/tokens'
            regular = post(issue,{'scopes':['server.read'],'duration_seconds':600})
            monitor = post(issue,{'scopes':['ops.metrics.read'],'duration_seconds':600})
            self.assertEqual(service.get(PATH,headers={'Authorization':'Bearer '+regular['token']}).status_code,403)

            device = post('devices',{'name':'Fixture gateway','kind':'gateway','group_id':group,'capacity':1})['id']
            line = admin.get('/api/v1/lines',params={'device_id':device}).json()['items'][0]['id']
            with self.assertLogs('goipcontrol.access',level='INFO') as captured:
                response = post('messages',{'line_id':line,'recipient':'+12025550123','text':'Sensitive fixture body'})
                admin.get('/api/v1/jobs/'+response['job_id'],params={'secret':'Query parameter fixture'})
                admin.get('/private-path-fixture')
                measurements = service.get(PATH,headers={'Authorization':'Bearer '+monitor['token']})
            self.assertEqual(measurements.status_code,200,measurements.text)
            data = measurements.json()
            self.assertEqual(data['jobs']['pending'],1)
            self.assertGreaterEqual(data['jobs']['oldest_seconds'],0)
            self.assertEqual(data['transport_sessions'],{'fresh':0,'expired':0,'unobserved':0})
            self.assertIn('/api/v1/jobs/{id}',data['process']['response_headers_ms'])
            log = '\n'.join(captured.output)
            for value in (monitor['token'],response['job_id'],'Query parameter fixture',
                          'private-path-fixture','Sensitive fixture body','+12025550123'):
                self.assertNotIn(value,log)
            entry = json.loads(captured.records[-1].getMessage())
            self.assertEqual(entry['request_id'],measurements.headers['X-Request-ID'])
            self.assertEqual(entry['route'],PATH)
            self.assertEqual(entry['actor_id'],principal)

    def test_failed_migration_keeps_the_previous_schema(self):
        migrate(self.settings,target=14)
        actor = self.seed_user()
        with Connection(self.settings) as db:
            db.execute('CREATE TABLE integration_events (id text)')
        with self.assertRaises(psycopg.errors.DuplicateTable):
            migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(schema_versions(db),list(range(1,15)))
            self.assertIsNone(db.execute("SELECT to_regclass('external_principals') AS name").fetchone()['name'])
            self.assertEqual(db.execute('SELECT id FROM users').fetchone()['id'],actor)
            db.execute('DROP TABLE integration_events')
        migrate(self.settings)
        with self.client() as client:
            self.assertEqual(client.get('/ready').json()['schema_version'], CURRENT_VERSION)
