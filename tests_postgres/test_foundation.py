from concurrent.futures import ThreadPoolExecutor
from contextlib import closing
import json
from hashlib import sha256
import os
from pathlib import Path
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch
from uuid import uuid4

from fastapi.testclient import TestClient
import psycopg
from psycopg import sql
from psycopg.conninfo import make_conninfo
from pydantic import ValidationError

from goipcontrol.app import create_app
from goipcontrol.database import Connection, CURRENT_VERSION, migrate, SchemaError
from goipcontrol.legacy_import import import_sqlite, LegacyImportError
from goipcontrol.settings import Settings
from portal import db as legacy
from portal.api import dispatch


class SettingsTests(unittest.TestCase):
    def test_register_settings_use_step18_defaults_and_validate_the_bssid(self):
        with patch.dict(os.environ, {'GOIP_DATABASE_URL': 'postgresql://test@localhost/test'}, clear=True):
            self.assertEqual(Settings().ims_wlan_node_id, '020000000001')
            self.assertTrue(Settings().ims_sip_keepalive)
            os.environ['VOWIFI_IMS_SIP_KEEPALIVE'] = 'no'
            self.assertFalse(Settings().ims_sip_keepalive)
            os.environ['GOIP_IMS_SIP_KEEPALIVE'] = '1'
            os.environ['GOIP_IMS_WLAN_NODE_ID'] = '000CF1126028'
            settings = Settings()
            self.assertTrue(settings.ims_sip_keepalive)
            self.assertEqual(settings.ims_wlan_node_id, '000cf1126028')
            self.assertNotIn(settings.ims_wlan_node_id, repr(settings))
            os.environ['GOIP_IMS_WLAN_NODE_ID'] = '000cf1126028\r\nOther: invalid'
            with self.assertRaises(ValidationError):
                Settings()

    def test_ims_mode_defaults_to_step18_and_accepts_explicit_strict(self):
        with patch.dict(os.environ, {'GOIP_DATABASE_URL': 'postgresql://test@localhost/test'}, clear=True):
            self.assertEqual(Settings().ims_responder_auth_mode, 'interop')
            os.environ['VOWIFI_EPDG_RESPONDER_AUTH_MODE'] = 'STRICT_3GPP'
            self.assertEqual(Settings().ims_responder_auth_mode, 'strict')
            os.environ['GOIP_IMS_RESPONDER_AUTH_MODE'] = 'INTEROP_DEFERRED_EAP_MSK'
            self.assertEqual(Settings().ims_responder_auth_mode, 'interop')
            os.environ['GOIP_IMS_RESPONDER_AUTH_MODE'] = 'strict'
            self.assertEqual(Settings().ims_responder_auth_mode, 'strict')
            os.environ['GOIP_IMS_RESPONDER_AUTH_MODE'] = 'invalid'
            with self.assertRaises(ValidationError):
                Settings()

    def test_settings_require_an_explicit_database_and_hide_credentials(self):
        with patch.dict(os.environ, clear=True):
            with self.assertRaises(ValidationError):
                Settings()
        password = 'artificial-secret'
        settings = Settings(database_url=f'postgresql://test:{password}@127.0.0.1/test')
        self.assertNotIn(password, repr(settings))
        self.assertTrue(settings.secure_cookie)
        with self.assertRaises(ValidationError) as error:
            Settings(database_url=f'postgresql://test:{password}@invalid-port:wrong/test')
        self.assertNotIn(password, str(error.exception))


class PostgresCase(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.url = os.environ['GOIP_TEST_DATABASE_URL']

    def setUp(self):
        self.schema = 'goip_test_' + uuid4().hex
        with psycopg.connect(self.url, autocommit=True) as db:
            db.execute(sql.SQL('CREATE SCHEMA {}').format(sql.Identifier(self.schema)))
        self.addCleanup(self.drop_schema)
        self.settings = Settings(database_url=make_conninfo(self.url, options=f'-c search_path={self.schema}'))
        self.app = create_app(self.settings)

    def drop_schema(self):
        with psycopg.connect(self.url, autocommit=True) as db:
            db.execute(sql.SQL('DROP SCHEMA {} CASCADE').format(sql.Identifier(self.schema)))

    def client(self):
        return TestClient(self.app, base_url='https://portal.test')

    def seed_user(self, name='admin', role='admin'):
        with Connection(self.settings) as db:
            return legacy.add_user(db, name, 'Local-Test-Password!', role)

    def login(self, client, username='admin'):
        response = client.post('/api/v1/login', json={'username': username, 'password': 'Local-Test-Password!'})
        self.assertEqual(response.status_code, 200, response.text)
        self.assertIn('Secure', response.headers['set-cookie'])
        return {'X-CSRF-Token': response.json()['csrf']}


class PostgresTests(PostgresCase):
    def test_bootstrap_upgrade_and_readiness(self):
        with self.client() as client:
            self.assertEqual(client.get('/health').json(), {'portal': 'ok', 'mode': 'development'})
            self.assertEqual(client.get('/ready').status_code, 503)
            migrate(self.settings, target=1)
            self.assertEqual(client.get('/ready').status_code, 503)
            with Connection(self.settings) as db:
                self.assertIsNone(db.execute('SELECT id FROM users').fetchone())
            admin = self.seed_user()
            migrate(self.settings)
            migrate(self.settings)
            self.assertEqual(client.get('/ready').json(), {'database': 'ok', 'schema_version': CURRENT_VERSION})
            self.login(client)
            self.assertEqual(client.get('/api/v1/me').json()['id'], admin)
            with self.assertRaises(SchemaError):
                migrate(self.settings, target=1)

    def test_runtime_openapi_and_english_portal(self):
        migrate(self.settings)
        with self.client() as client:
            root = client.get('/')
            self.assertEqual(root.status_code, 200)
            self.assertIn('id="login-form"', root.text)
            self.assertEqual(root.headers['content-language'], 'en')
            self.assertIn("frame-ancestors 'none'", root.headers['content-security-policy'])
            script = client.get('/app.js')
            self.assertEqual(script.status_code, 200)
            script_url = f'/assets/app-{sha256(script.content).hexdigest()[:16]}.js'
            self.assertIn(f'src="{script_url}"', root.text)
            self.assertEqual(client.get(script_url).content, script.content)
            self.assertEqual(root.headers['cache-control'], 'no-store')
            schema = client.get('/openapi.json')
            self.assertEqual(schema.headers['content-language'], 'en')
            unknown = client.get('/api/v1/unknown')
            self.assertEqual(unknown.status_code, 404)
            self.assertEqual(unknown.headers['content-language'], 'en')
            self.assertIn('error', unknown.json())
            paths = schema.json()['paths']
            published = json.loads(Path('docs/openapi.json').read_text())
            self.assertEqual(paths, published['paths'])
            actual = {route.path: {method.lower() for method in route.methods}
                      for route in self.app.routes if getattr(route, 'include_in_schema', False)}
            self.assertEqual(actual, {path: set(methods) for path, methods in paths.items()})

    def test_authentication_roles_rate_limit_and_revocation(self):
        migrate(self.settings)
        self.seed_user()
        self.seed_user('viewer', 'viewer')
        with self.client() as admin, self.client() as viewer:
            self.assertEqual(admin.get('/api/v1/devices').status_code, 401)
            headers = self.login(admin)
            cookie = admin.cookies['goip_session']
            self.assertEqual(admin.post('/api/v1/devices', json={}).status_code, 403)
            self.assertEqual(admin.post('/api/v1/devices', json={}, headers={**headers, 'Origin': 'https://other.test'}).status_code, 403)
            viewer_headers = {**self.login(viewer, 'viewer'), 'Idempotency-Key': 'viewer-write'}
            self.assertEqual(viewer.post('/api/v1/groups', json={'name': 'Example'}, headers=viewer_headers).status_code, 403)
            self.assertEqual(viewer.get('/api/v1/users').status_code, 403)
            self.assertEqual(admin.post('/api/v1/logout', headers=headers).status_code, 200)
            self.assertEqual(admin.get('/api/v1/me', headers={'Cookie': f'goip_session={cookie}'}).status_code, 401)
            for _ in range(5):
                self.assertEqual(admin.post('/api/v1/login', json={'username': 'admin', 'password': 'wrong'}).status_code, 401)
            limited = admin.post('/api/v1/login', json={'username': 'admin', 'password': 'Local-Test-Password!'})
            self.assertEqual(limited.status_code, 429)
            self.assertGreater(int(limited.headers['Retry-After']), 0)

    def test_concurrent_idempotency_reservation_and_message_redaction(self):
        migrate(self.settings)
        self.seed_user()
        viewer_id = self.seed_user('viewer', 'viewer')
        with self.client() as admin, self.client() as viewer, ThreadPoolExecutor(max_workers=2) as pool:
            headers = self.login(admin)

            def post(kind, body, key):
                return admin.post('/api/v1/' + kind, json=body, headers={**headers, 'Idempotency-Key': key})

            group_id = post('groups', {'name': 'Offline'}, 'group').json()['id']
            self.assertEqual(post(f'groups/{group_id}/memberships',
                                  {'user_id': viewer_id, 'action': 'grant'}, 'grant').status_code, 200)
            gateway = {'name': 'Offline gateway', 'kind': 'gateway', 'capacity': 1, 'group_id': group_id}
            results = [pool.submit(post, 'devices', gateway, 'create-device') for _ in range(2)]
            first, second = (result.result() for result in results)
            self.assertEqual((first.status_code, second.status_code), (200, 200), first.text)
            self.assertEqual(first.json(), second.json())
            self.assertEqual(post('devices', {**gateway, 'name': 'Different'}, 'create-device').status_code, 409)
            lines = admin.get('/api/v1/lines').json()['items']
            self.assertEqual(len(lines), 1)
            self.assertNotIn('_row_order', lines[0])
            line_id = lines[0]['id']
            sims = [post('sims', {'label': f'Test SIM {index}', 'group_id': group_id}, f'sim-{index}').json()['id']
                    for index in range(2)]
            binds = [pool.submit(post, 'bindings', {'line_id': line_id, 'sim_id': ident}, f'bind-{ident}')
                     for ident in sims]
            self.assertEqual(sorted(result.result().status_code for result in binds), [202, 409])

            message = post('messages', {'line_id': line_id, 'recipient': '+12025550123', 'text': 'Привет'}, 'message')
            self.assertEqual(message.status_code, 202)
            item = admin.get('/api/v1/messages/' + message.json()['id']).json()
            self.assertEqual((item['status'], item['delivery_state'], item['text']), ('waiting_adapter', 'unknown', 'Привет'))
            self.login(viewer, 'viewer')
            redacted = viewer.get('/api/v1/messages/' + item['id']).json()
            self.assertNotIn('Привет', redacted['text'])
            with Connection(self.settings) as db:
                with self.assertRaises(psycopg.IntegrityError):
                    db.execute("UPDATE audit SET detail = 'invalid'")

    def test_validated_import_preserves_identity_history_and_idempotency(self):
        migrate(self.settings)
        with TemporaryDirectory() as directory:
            path = Path(directory) / 'legacy.db'
            legacy.initialize(path)
            with closing(legacy.connect(path)) as source:
                actor = {'id': legacy.add_user(source, 'admin', 'Local-Test-Password!'),
                         'username': 'admin', 'role': 'admin'}
                gateway = {'name': 'Legacy gateway', 'kind': 'gateway', 'capacity': 2}
                created = dispatch(source, actor, 'POST', '/api/v1/devices', gateway, idem='legacy-device')
                dispatch(source, actor, 'POST', f"/api/v1/devices/{created['id']}/actions",
                         {'action': 'config_backup'}, idem='legacy-job')
                source.execute('INSERT INTO sessions VALUES(?,?,?,?)', ('legacy-token', actor['id'], 'csrf', 123))
            original = path.read_bytes()
            counts = import_sqlite(path, self.settings)
            self.assertEqual(path.read_bytes(), original)
            self.assertEqual((counts['users'], counts['lines'], counts['idempotency']), (1, 2, 2))
            with self.assertRaises(LegacyImportError):
                import_sqlite(path, self.settings)
            with Connection(self.settings) as db:
                self.assertIsNone(db.execute('SELECT token_hash FROM sessions').fetchone())
                self.assertIsNotNone(db.execute('SELECT id FROM jobs').fetchone())
                self.assertIsNone(db.execute('SELECT event_id FROM event_outbox').fetchone())
            with self.client() as client:
                headers = self.login(client)
                self.assertEqual(client.get('/api/v1/me').json()['id'], actor['id'])
                headers['Idempotency-Key'] = 'legacy-device'
                replay = client.post('/api/v1/devices', json=gateway, headers=headers)
                self.assertEqual(replay.json(), created)
                lines = client.get('/api/v1/lines').json()['items']
                self.assertEqual([line['ordinal'] for line in lines], [2, 1])

    def test_import_rejects_wrong_schema_and_rolls_back_on_constraint_failure(self):
        migrate(self.settings)
        with TemporaryDirectory() as directory:
            path = Path(directory) / 'legacy.db'
            legacy.initialize(path)
            with closing(legacy.connect(path)) as source:
                source.execute('DROP TABLE login_throttles')
                source.execute('UPDATE schema_version SET version=2')
                with self.assertRaises(LegacyImportError):
                    import_sqlite(path, self.settings)
                source.execute('UPDATE schema_version SET version=1')
                actor = {'id': legacy.add_user(source, 'admin', 'Local-Test-Password!'),
                         'username': 'admin', 'role': 'admin'}
                dispatch(source, actor, 'POST', '/api/v1/devices',
                         {'name': 'Legacy', 'kind': 'gateway', 'capacity': 1}, idem='device')
                line_id = source.execute('SELECT id FROM lines').fetchone()['id']
                for ident in ('first', 'second'):
                    source.execute('INSERT INTO ussd VALUES(?,?,?,?,?,?)',
                                   (ident, line_id, '*000#', 'waiting_adapter', None, legacy.now()))
            with self.assertRaises(psycopg.IntegrityError):
                import_sqlite(path, self.settings)
            with Connection(self.settings) as db:
                self.assertIsNone(db.execute('SELECT id FROM users').fetchone())
                self.assertIsNone(db.execute('SELECT source_schema FROM legacy_import').fetchone())
                self.assertEqual(db.execute('SELECT COUNT(*) AS total FROM settings').fetchone()['total'], 3)
