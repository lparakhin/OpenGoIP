"""Authenticated GoIP RECEIVE through the durable queue to a mock Bot API."""

from datetime import timedelta
import json
from time import time
from unittest.mock import patch
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import gateway_listener, integration_transport, network_store
from goipcontrol.database import Connection, migrate
from goipcontrol.integrations import Worker
from goipcontrol.integration_transport import Result
from test_foundation import PostgresCase


TOKEN = '123456:test_token_for_local_checks'
DESTINATION = {'chat_id': '-12345', 'thread_id': '13'}
ACK = (Result(200), b'{"ok":true,"result":{"message_id":345}}')


class ForwardingTests(PostgresCase):
    def setUp(self):
        super().setUp()
        self.settings.integration_wrapping_key = SecretStr('e1' * 32)
        self.settings.gateway_wrapping_key = SecretStr('a1' * 32)
        migrate(self.settings)
        self.seed_user()
        self.portal = self.enterContext(self.client())
        self.csrf = self.login(self.portal)
        self.bot = self.enterContext(patch.object(integration_transport, 'http_post', return_value=ACK))
        self.worker = Worker(self.settings, forwarding_only=True)
        device = self.write('devices', {'name': 'West', 'kind': 'gateway', 'capacity': 2})
        for i in (1, 2):
            self.write(f"devices/{device['id']}/registration", {
                'protocol': 'sms', 'line': i, 'wire_id': f'line{i}', 'source_ip': '127.0.0.1',
                'secret': 'fixture-sms-key',
            })

    def write(self, route, body, method='POST', expected=200):
        result = self.portal.request(method, '/api/v1/' + route, json=body,
                                     headers={**self.csrf, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(result.status_code, expected, result.text)
        self.assertNotIn(TOKEN, result.text)
        return result.json()

    def create(self, enabled=True, **changes):
        return self.write('integrations', {'name': 'SMS to support', 'provider': 'telegram', 'forward_sms': True,
                                           'destination': DESTINATION, 'bot_token': TOKEN, 'enabled': enabled,
                                           'confirm_full_sms': enabled, **changes})

    def receive(self, seq=1, line=1, body='test message', kind='RECEIVE'):
        sender = 'srcnum:Example;' if kind == 'RECEIVE' else ''
        packet = f'{kind}:{seq};id:line{line};password:fixture-sms-key;{sender}msg:{body}'.encode()
        response = gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32),
                                                     packet, '127.0.0.1', 1234)
        self.assertEqual(response, f'{kind} {seq} OK'.encode())

    def delivery(self):
        data = self.portal.get('/api/v1/integration-deliveries').json()
        return data['items'][0]

    def test_forward_each_gateway_report_including_repeated_sms_parts(self):
        self.create()
        tail = 'part two of a long text message'
        full = 'a' * 153 + tail
        part = ' [SMS1 missed] ' + tail
        self.receive(1, body=full)
        self.receive(2, body=part)
        self.receive(2, body=part)  # UDP retry of the same report
        self.receive(3, body=part)  # New gateway report with identical text
        for _ in range(3):
            self.assertEqual(self.worker.tick(), 1)
        self.assertEqual(self.worker.tick(), 0)
        forwarded = [json.loads(call.args[2])['text'] for call in self.bot.call_args_list]
        self.assertEqual(len(forwarded), 3)
        self.assertEqual(sum(text.endswith(full) for text in forwarded), 1)
        self.assertEqual(sum(text.endswith(part) for text in forwarded), 2)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT count(*) AS n FROM messages').fetchone()['n'], 3)
            self.assertEqual(db.execute('SELECT count(*) AS n FROM integration_deliveries').fetchone()['n'], 3)

    def test_receive_saved_once_for_every_line_only_after_enable(self):
        self.receive(1)
        channel = self.create(False)
        route = 'integrations/' + channel['id']
        self.receive(2)
        self.write(route + '/test', {})
        self.assertEqual(self.worker.tick(), 1)
        self.assertIn('forwarding test', json.loads(self.bot.call_args.args[2])['text'])
        self.bot.reset_mock()
        self.write(route, {'expected_revision': 1, 'enabled': True, 'confirm_full_sms': True}, 'PATCH')
        body = 'private <tag> **bold** ;\nПривет! 你好 🌎'
        self.receive(3, body=body)
        self.receive(3, body=body)
        self.receive(4, line=2, body=body)
        self.receive(5, kind='USSN')
        self.bot.assert_not_called()
        for _ in range(2):
            self.assertEqual(self.worker.tick(), 1)
        self.assertEqual(self.worker.tick(), 0)
        self.assertEqual(self.bot.call_count, 2)
        for i, call in enumerate(self.bot.call_args_list, 1):
            host, path, raw, _ = call.args
            self.assertEqual((host, path), ('api.telegram.org', f'/bot{TOKEN}/sendMessage'))
            payload = json.loads(raw)
            self.assertEqual(payload['chat_id'], '-12345')
            self.assertEqual(payload['message_thread_id'], 13)
            self.assertTrue(payload['link_preview_options']['is_disabled'])
            self.assertNotIn('parse_mode', payload)
            self.assertIn(f'West · Line {i}', payload['text'])
            self.assertIn('From Example', payload['text'])
            self.assertTrue(payload['text'].endswith(body))
        self.assertEqual(self.delivery()['status'], 'acknowledged')
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT count(*) AS n FROM messages').fetchone()['n'], 4)
            encrypted = db.execute('SELECT telegram_token FROM integration_channels').fetchone()['telegram_token']
            self.assertNotIn(TOKEN.encode(), encrypted)
            for table in ('audit', 'integration_events', 'integration_deliveries', 'integration_delivery_attempts',
                          'idempotency', 'device_connections'):
                for row in db.execute(f'SELECT * FROM {table}'):
                    self.assertNotIn(TOKEN, str(row))
                    self.assertNotIn(body, str(row))

    def test_unicode_parts_retry_only_the_unconfirmed_part(self):
        self.create()
        body = 'A' * 2999 + '🌍' * 500 + 'B' * 2020 + '\nконец'
        self.receive(body=body)
        with Connection(self.settings) as db:
            now = network_store.clock(db)
        self.bot.side_effect = [ACK, (Result(429), b'{"ok":false,"error_code":429,"parameters":{"retry_after":15}}'),
                                ACK, ACK]
        for offset, result in [(0, 1), (2, 1), (10, 0), (18, 1), (20, 1), (21, 0)]:
            self.assertEqual(self.worker.tick(now + timedelta(seconds=offset)), result)
        texts = [json.loads(call.args[2])['text'] for call in self.bot.call_args_list]
        self.assertEqual(texts[1], texts[2])
        for i, text in zip((1, 2, 2, 3), texts, strict=True):
            self.assertIn(f'{i}/3', text)
            self.assertLessEqual(len(text.encode('utf-16-le')), 8192)
        self.assertEqual(''.join(text.split('\n\n', 1)[1] for text in (texts[0], texts[1], texts[3])), body)
        self.assertEqual(self.delivery()['status'], 'acknowledged')

    def test_destination_change_cannot_redirect_queued_text_or_replay(self):
        ch = self.create()
        self.receive()
        delivery = self.delivery()
        self.write('integrations/' + ch['id'], {'expected_revision': 1, 'confirm_full_sms': True,
                                                'destination': {'chat_id': '456'}}, 'PATCH')
        self.assertEqual(self.worker.tick(), 0)
        self.assertEqual(self.delivery()['status'], 'suspended')
        self.write('integration-deliveries/' + delivery['id'] + '/replay', {}, expected=403)
        self.bot.assert_not_called()
        self.receive(2)
        self.bot.return_value = (Result(uncertain=True), b'')
        self.assertEqual(self.worker.tick(), 1)
        self.assertEqual(self.delivery()['status'], 'unknown')
        self.assertEqual(self.worker.tick(), 0)
        self.assertEqual(self.bot.call_count, 1)

    def test_admin_only_explicit_permission_and_encrypted_token(self):
        self.seed_user('viewer', 'viewer')
        with self.client() as viewer:
            headers = self.login(viewer, 'viewer')
            result = viewer.post('/api/v1/integrations', json={'forward_sms': True},
                                 headers={**headers, 'Idempotency-Key': 'blocked'})
            self.assertEqual(result.status_code, 403)
            self.assertEqual(viewer.get('/api/v1/integrations').json()['items'], [])
        body = dict(provider='telegram', forward_sms=True, bot_token=TOKEN, destination=DESTINATION, name='Full SMS')
        for change in ({'enabled': True}, {'provider': 'webhook'}, {'inbound_enabled': True},
                       {'bot_token': 'bad'}, {'destination': {'chat_id': '@somebody'}}):
            self.write('integrations', {**body, **change}, expected=422)
        self.settings.integration_wrapping_key = None
        self.write('integrations', body, expected=503)

    def test_multiple_chats_and_authorization_failure_are_independent(self):
        self.create()
        self.create(destination={'chat_id': '22'})
        self.receive()
        self.bot.side_effect = [(Result(403), b''), ACK]
        self.assertEqual(self.worker.tick(), 1)
        self.assertEqual(self.worker.tick(), 1)
        self.assertEqual(self.worker.tick(), 0)
        channels = self.portal.get('/api/v1/integrations').json()['items']
        self.assertCountEqual([c['enabled'] for c in channels], [False, True])
        self.assertNotIn(TOKEN, str(channels))
        self.assertNotIn('telegram_token', str(channels))

    def test_automatic_service_leaves_other_integrations_and_old_records_alone(self):
        group = self.write('groups', {'name': 'West region'})
        legacy = self.write('integrations', {
            'name': 'Group notices', 'provider': 'telegram', 'destination': DESTINATION,
            'group_id': group['id'], 'key_id': 'default', 'event_types': ['sms.received'],
            'secret_ref': 'GOIP_INTEGRATION_SECRET_NOTICE', 'enabled': True,
        })
        self.write(f"integrations/{legacy['id']}/test", {})
        self.receive(1)
        self.create()
        self.assertEqual(self.worker.tick(), 0)
        self.bot.assert_not_called()
        self.assertEqual(self.delivery()['status'], 'pending')
        self.receive(2, body='[SMS1 missed] preserved partial')
        self.assertEqual(self.worker.tick(), 1)
        self.assertIn('[SMS1 missed] preserved partial', json.loads(self.bot.call_args.args[2])['text'])
        self.assertEqual(self.worker.tick(), 0)
        self.assertEqual(self.bot.call_count, 1)

    def test_commit_and_duplicate_ack_include_one_delivery(self):
        self.create()
        with patch('goipcontrol.native_sms.device_connections.write', side_effect=RuntimeError('rollback')):
            with self.assertRaises(RuntimeError):
                self.receive()
        with Connection(self.settings) as db:
            for table in ('messages', 'integration_deliveries', 'integration_events', 'native_sms_receive'):
                self.assertIsNone(db.execute(f'SELECT 1 FROM {table}').fetchone())
        self.receive()
        self.receive()
        self.assertEqual(self.worker.tick(), 1)
        self.assertEqual(self.worker.tick(), 0)
        self.assertEqual(self.bot.call_count, 1)

    def test_rate_limit_applies_to_the_chat_and_unconfirmed_success_is_unknown(self):
        self.create()
        self.receive()
        self.receive(2)
        with Connection(self.settings) as db:
            now = network_store.clock(db)
        self.bot.side_effect = [(Result(429, 42), b''), (Result(200), b'{"ok":false}'), ACK]
        self.assertEqual(self.worker.tick(now), 1)
        self.assertEqual(self.worker.tick(now + timedelta(seconds=40)), 0)
        self.assertEqual(self.worker.tick(now + timedelta(seconds=43)), 1)
        self.assertEqual(self.worker.tick(now + timedelta(seconds=44)), 1)
        statuses = self.portal.get('/api/v1/integration-deliveries').json()['items']
        self.assertCountEqual([row['status'] for row in statuses], ['unknown', 'acknowledged'])

    def test_wrong_decryption_key_does_not_send_or_expose_token(self):
        self.create()
        self.receive()
        self.settings.integration_wrapping_key = SecretStr('e2' * 32)
        self.assertEqual(self.worker.tick(), 0)
        self.bot.assert_not_called()
        self.assertEqual(self.delivery()['last_code'], 'secret_unavailable')

    def test_explicit_reveal_is_admin_only_audited_uncached_and_revision_bound(self):
        channel = self.create(False)
        path = '/api/v1/integrations/' + channel['id']
        reveal = path + '/reveal-token'
        body = {'expected_revision': 1}
        headers = {**self.csrf, 'Idempotency-Key': 'secret-read'}
        self.assertNotIn(TOKEN, self.portal.get(path).text)
        self.assertEqual(self.portal.get(path).json()['bot_id'], '123456')
        self.assertEqual(self.portal.post(reveal, json=body, headers={'Idempotency-Key':'no-csrf'}).status_code, 403)
        self.seed_user('operator', 'operator')
        with self.client() as operator:
            auth = {**self.login(operator, 'operator'), 'Idempotency-Key': 'operator-read'}
            self.assertEqual(operator.post(reveal, json=body, headers=auth).status_code, 403)
            self.assertEqual(operator.post('/api/v1/integrations/telegram/find-chat', json={}, headers=auth).status_code, 403)
        result = self.portal.post(reveal, json=body, headers=headers)
        self.assertEqual(result.status_code, 200)
        self.assertEqual(result.headers['cache-control'], 'no-store')
        self.assertEqual(result.json()['value'], TOKEN)
        self.write('integrations/' + channel['id'], {**body, 'bot_token': TOKEN + '2'}, 'PATCH')
        self.assertEqual(self.portal.post(reveal, json=body, headers=headers).status_code, 409)
        self.settings.integration_wrapping_key = SecretStr('e2' * 32)
        self.assertEqual(self.portal.post(reveal, json={'expected_revision': 2}, headers=headers).status_code, 503)
        self.assertNotIn(TOKEN, self.portal.get(path).text)
        with Connection(self.settings) as db:
            log = db.execute("SELECT actor FROM audit WHERE action='integration.telegram_token_revealed' "
                             "AND entity_id=?", (channel['id'],)).fetchall()
            self.assertEqual(log, [{'actor': 'admin'}])
            for table in ('audit', 'idempotency'):
                self.assertNotIn(TOKEN, str(db.execute(f'SELECT * FROM {table}').fetchall()))
        self.bot.assert_not_called()

    def test_bot_is_not_the_recipient_even_for_old_connections(self):
        bad = {'chat_id': '123456'}
        self.assertIn('bot ID', self.write('integrations', dict(provider='telegram', forward_sms=True,
            bot_token=TOKEN, destination=bad, name='Inbox'), expected=422)['error'])
        channel = self.create()
        route = 'integrations/' + channel['id']
        self.write(route, {'expected_revision': 1, 'destination': bad, 'confirm_full_sms': True}, 'PATCH', 422)
        with Connection(self.settings) as db:
            db.execute("UPDATE integration_channels SET destination=?::jsonb WHERE id=?",
                       (json.dumps(bad), channel['id']))
        self.write(route + '/test', {}, expected=422)
        self.receive()
        self.assertEqual(self.worker.tick(), 0)
        self.assertEqual(self.delivery()['last_code'], 'chat_is_bot')
        self.bot.assert_not_called()
        self.write(route, {'expected_revision': 1, 'enabled': False, 'destination': {'chat_id': '6789'}}, 'PATCH')
        self.write(route + '/test', {})
        self.assertEqual(self.worker.tick(), 1)
        self.assertEqual(json.loads(self.bot.call_args.args[2])['chat_id'], '6789')

    def test_lookup_matches_only_a_fresh_private_challenge_without_consuming_updates(self):
        channel = self.create(False)
        route = 'integrations/telegram/find-chat'
        code = 'a1' * 12
        body = {'channel_id': channel['id'], 'expected_revision': 1, 'code': code}
        def private(ident):
            return {'date': int(time()), 'text': '/start goip_' + code, 'chat': {'id': ident, 'type': 'private'},
                    'from': {'id': ident, 'is_bot': False}}
        def updates(*messages):
            self.bot.return_value = (Result(200), json.dumps({'ok': True, 'result': [
                {'message': message} for message in messages]}).encode())
        other = [{**private(8), 'text': '/start'}, {**private(9), 'date': int(time())-310},
                 {**private(10), 'chat': {'id': -10, 'type': 'group'}},
                 {**private(11), 'from': {'id': 12, 'is_bot': False}}]
        self.write(route, {**body, 'code': ''}, expected=422)
        self.write(route, {**body, 'expected_revision': 2}, expected=409)
        self.bot.assert_not_called()
        updates(*other)
        self.write(route, body, expected=409)
        updates(private(123), private(124))
        self.write(route, body, expected=409)
        updates(private(123), *other, private(123))
        for request in (body, {'bot_token': TOKEN, 'code': code}):
            self.assertEqual(self.write(route, request), {'chat_id': '123'})
            host, path, raw, _ = self.bot.call_args.args
            self.assertEqual((host, path), ('api.telegram.org', f'/bot{TOKEN}/getUpdates'))
            self.assertEqual(json.loads(raw), {'timeout': 0, 'limit': 100})
        self.bot.return_value = (Result(409), b'{}')
        self.assertIn('webhook', self.write(route, body, expected=409)['error'])
        self.bot.return_value = (Result(401), b'{}')
        self.write(route, body, expected=422)
        self.bot.return_value = (Result(uncertain=True), b'')
        self.write(route, body, expected=503)
        saved = self.portal.get('/api/v1/integrations/' + channel['id']).json()
        self.assertFalse(saved['enabled'])
        self.assertEqual(saved['destination'], DESTINATION)
