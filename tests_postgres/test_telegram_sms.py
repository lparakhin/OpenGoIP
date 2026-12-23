"""Authenticated GoIP RECEIVE through the durable queue to a mock Bot API."""

from datetime import timedelta
import json
from time import time
from unittest.mock import patch
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import gateway_listener, integration_transport, integrations, network_store, simbank_observations, telegram_monitor
from goipcontrol.database import Connection, migrate, WRITE_LOCK
from goipcontrol.device_connections import prune_integrations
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

    def next_poll(self):
        # Model the service's one-second delay without sleeping in tests.
        with Connection(self.settings) as db:
            now = network_store.clock(db)
        self.poll_at = max(now, getattr(self, 'poll_at', now)) + timedelta(seconds=1)
        return self.worker.tick(self.poll_at)

    def call_report(self, kind, seq, fields, line=1):
        packet = f'{kind}:{seq};id:line{line};password:fixture-sms-key;{fields}'.encode()
        response = gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32),
                                                     packet, '127.0.0.1', 1234)
        self.assertEqual(response, f'{kind} {seq} OK'.encode())

    def test_incoming_call_all_enabled_sms_chats_once_before_hangup(self):
        self.create()
        self.create(destination={'chat_id': '456'}, detailed_sms=True, confirm_monitor=True)
        self.create(False, destination={'chat_id': '999'})
        self.register_sim()
        self.call_report('STATE', 20, 'gsm_remain_state:INCOMING:+12025550129')
        self.bot.assert_not_called()
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT count(*) AS n FROM integration_deliveries').fetchone()['n'], 2)
            db.execute("UPDATE sims SET phone='+12025550102'")
            db.execute("UPDATE gateway_sim_observations SET serving_operator='25001'")
        for _ in range(2):
            self.assertTrue(self.worker.tick())
        sent = {p['chat_id']: p for p in (json.loads(c.args[2]) for c in self.bot.call_args_list)}
        self.assertEqual(set(sent), {'-12345', '456'})
        self.assertEqual(sent['-12345']['message_thread_id'], 13)
        self.assertNotIn('message_thread_id', sent['456'])
        for notification in sent.values():
            self.assertNotIn('parse_mode', notification)
            self.assertTrue(notification['link_preview_options']['is_disabled'])
            for text in ('Incoming call', 'Caller: +12025550129', 'Bench', 'Line 1', 'GMT +00:00'):
                self.assertIn(text, notification['text'])
            for text in ('SMS Text', 'SMSC', 'Duration:', 'Hangup cause:', '+12025550102'):
                self.assertNotIn(text, notification['text'])
        self.assertIn('West · Line 1', sent['-12345']['text'])
        for text in ('250/02', 'Receive GoIP: West', 'GoIP Channel: line1', 'MSISDN: +12025550101',
                     'IMSI: 250010123456789', 'ICCID: 8912345678901234567'):
            self.assertIn(text, sent['456']['text'])
            self.assertNotIn(text, sent['-12345']['text'])
        for _ in range(2):
            self.call_report('STATE', 20, 'gsm_remain_state:INCOMING:+12025550129')
            self.call_report('RECORD', 19, 'dir:1;num:+12025550129')
            self.call_report('STATE', 18, 'gsm_remain_state:CONNECTED:+12025550129')
            self.call_report('HANGUP', 17, 'num:+12025550129,cause:Normal call clearing')
            self.call_report('EXPIRY', 16, 'exp:42')
        self.assertFalse(self.worker.tick())
        self.assertEqual(self.bot.call_count, 2)
        with Connection(self.settings) as db:
            event, = db.execute("SELECT * FROM integration_events WHERE event_type='call.incoming'").fetchall()
            self.assertEqual(event['data'], {})
            self.assertIsNone(event['group_id'])
            self.assertIsNone(db.execute('SELECT 1 FROM messages').fetchone())
            for table in ('audit', 'integration_events', 'integration_deliveries', 'integration_delivery_attempts',
                          'telegram_snapshots', 'device_connections'):
                for row in db.execute(f'SELECT * FROM {table}'):
                    self.assertNotIn('+12025550129', str(row))

    def test_call_legacy_sms_chat_late_number_and_telegram_rate_limit(self):
        channel = self.create()
        with Connection(self.settings) as db:
            db.execute("UPDATE integration_channels SET telegram_options='{}' WHERE id=?", (channel['id'],))
        self.call_report('STATE', 30, 'gsm_remain_state:INCOMING')
        self.call_report('RECORD', 29, 'dir:1;num:777')
        with Connection(self.settings) as db:
            now = network_store.clock(db)
        self.bot.side_effect = [(Result(429, 10), b''), ACK]
        self.assertTrue(self.worker.tick(now))
        self.assertFalse(self.worker.tick(now + timedelta(seconds=9)))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=11)))
        self.assertFalse(self.worker.tick(now + timedelta(seconds=12)))
        first, retry = [json.loads(c.args[2]) for c in self.bot.call_args_list]
        self.assertEqual(first, retry)
        self.assertIn('Caller: 777', first['text'])
        self.assertEqual(self.delivery()['status'], 'acknowledged')
        self.assertEqual(self.delivery()['attempts'], 2)

    def test_call_order_direction_and_redial(self):
        self.create()
        self.call_report('STATE', 35, 'gsm_remain_state:DIALING:555')
        self.call_report('RECORD', 34, 'dir:2;num:555')
        self.call_report('EXPIRY', 33, 'exp:10')
        self.call_report('STATE', 32, 'gsm_remain_state:IDLE')
        self.call_report('HANGUP', 28, 'num:777,cause:Call rejected')
        self.assertFalse(self.worker.tick())
        self.call_report('RECORD', 29, 'dir:1;num:777')
        self.call_report('STATE', 30, 'gsm_remain_state:INCOMING:777')
        self.call_report('EXPIRY', 27, 'exp:0')
        self.call_report('RECORD', 25, 'dir:1;num:777')
        self.call_report('STATE', 26, 'gsm_remain_state:INCOMING:777')
        self.call_report('STATE', 29, 'gsm_remain_state:INCOMING', line=2)
        for _ in range(3):
            self.assertTrue(self.next_poll())
        self.assertFalse(self.next_poll())
        first, second, hidden = [json.loads(c.args[2])['text'] for c in self.bot.call_args_list]
        self.assertIn('Duration: 0 s', first)
        self.assertIn('Hangup cause: Call rejected', first)
        self.assertIn('Caller: 777', second)
        self.assertNotIn('Duration:', second)
        self.assertNotEqual(first.splitlines()[0], second.splitlines()[0])
        self.assertIn('Caller: —', hidden)
        self.assertIn('Line 2', hidden)

    def test_call_alert_activation_pause_and_missing_record(self):
        self.call_report('STATE', 16, 'gsm_remain_state:INCOMING:888')
        channel = self.create()
        self.call_report('RECORD', 15, 'dir:1;num:888')
        self.assertFalse(self.worker.tick())  # No backfill on enable.
        self.call_report('STATE', 14, 'gsm_remain_state:INCOMING:999')
        self.write('integrations/' + channel['id'], {'expected_revision': 1, 'enabled': False}, 'PATCH')
        self.assertEqual(self.delivery()['status'], 'suspended')
        self.create(destination={'chat_id': '456'})
        self.call_report('RECORD', 13, 'dir:1;num:333')
        with Connection(self.settings) as db:
            db.execute("DELETE FROM gateway_call_history WHERE number='333'")
        self.assertFalse(self.worker.tick())
        self.assertEqual(self.delivery()['last_code'], 'message_unavailable')
        self.bot.assert_not_called()

    def test_call_outbox_error_preserves_history_ack_and_other_chats(self):
        broken = self.create()
        self.create(destination={'chat_id': '456'}, detailed_sms=True, confirm_monitor=True)
        original = integrations.enqueue

        def partial(db, channel, *args):
            if channel['id'] == broken['id']:
                db.execute('SELECT 1/0')
            return original(db, channel, *args)

        with patch.object(integrations, 'enqueue', side_effect=partial), \
                patch('goipcontrol.telegram_inventory.receipt', side_effect=ValueError('caller 12345678')):
            with self.assertLogs(integrations.LOG, level='WARNING') as logs:
                self.call_report('RECORD', 15, 'dir:1;num:12345678')
            self.assertNotIn('12345678', str(logs.output))
        self.call_report('RECORD', 15, 'dir:1;num:12345678')
        self.assertTrue(self.worker.tick())
        self.assertFalse(self.worker.tick())
        self.assertIn('Caller: 12345678', json.loads(self.bot.call_args.args[2])['text'])
        with patch.object(integrations, 'queue_call', side_effect=lambda db, *_: db.execute('SELECT 1/0')):
            with self.assertLogs('goipcontrol.native_sms', level='WARNING'):
                self.call_report('STATE', 14, 'gsm_remain_state:INCOMING:222')
        self.assertFalse(self.worker.tick())
        self.assertEqual(self.portal.get('/api/v1/call-history').json()['total'], 2)
        with Connection(self.settings) as db:
            self.assertIsNotNone(db.execute("SELECT 1 FROM device_connections WHERE reason='call_queue_failed'").fetchone())

    def test_call_recovery_order_and_transaction_rollback(self):
        self.create(offline_alerts=True, confirm_monitor=True)
        self.register_sim()
        with Connection(self.settings) as db:
            line = db.execute('SELECT id FROM lines WHERE ordinal=1').fetchone()['id']
            states = {'line:' + line: {'state': 'OFFLINE', 'incident': 'first'}}
            db.execute('UPDATE telegram_monitors SET states=?::jsonb', (json.dumps(states),))
        with patch('goipcontrol.native_sms.device_connections.write', side_effect=RuntimeError('rollback')):
            with self.assertRaises(RuntimeError):
                self.call_report('RECORD', 50, 'dir:1;num:777')
        self.assertFalse(self.worker.tick())
        self.assertEqual(self.portal.get('/api/v1/call-history').json()['total'], 0)
        self.call_report('RECORD', 50, 'dir:1;num:777')
        self.assertTrue(self.worker.tick())
        self.assertTrue(self.next_poll())
        self.assertFalse(self.next_poll())
        recovery, incoming = [json.loads(c.args[2])['text'] for c in self.bot.call_args_list]
        self.assertIn('RECOVERED', recovery)
        self.assertIn('Caller: 777', incoming)

    def test_forward_ims_sms_without_physical_gateway(self):
        self.create(detailed_sms=True, confirm_monitor=True)
        with Connection(self.settings) as db, db.raw.transaction():
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('virt','Fixture SIM',now()::text)")
            now = db.execute("INSERT INTO messages(id,direction,vowifi_id,sim_id,sender,text,status,created_at) "
                             "VALUES('ims-mt','incoming','wifi','virt','Service','Fixture SMS','received',now()::text) "
                             "RETURNING created_at::timestamptz AS received").fetchone()['received']
            self.assertFalse(integrations.queue_sms(db,self.settings,'ims-mt',None,'virt',None,now))
        self.assertEqual(self.worker.tick(),1)
        text = json.loads(self.bot.call_args.args[2])['text']
        self.assertIn('Receive VoWiFi: IMS',text)
        self.assertIn('Fixture SMS',text)
        self.assertIn('Fixture SIM',text)
        self.assertNotIn('Line None',text)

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
            self.assertEqual(self.next_poll(), 1)
        self.assertEqual(self.next_poll(), 0)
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
            self.assertEqual(self.next_poll(), 1)
        self.assertEqual(self.next_poll(), 0)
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

    def test_three_sms_parts_stay_together_before_call_alert_across_workers(self):
        self.create()
        self.receive(body='A' * 7100)
        self.call_report('STATE', 20, 'gsm_remain_state:INCOMING:+12025550129')
        with Connection(self.settings) as db:
            now = network_store.clock(db)
        other = Worker(self.settings)
        for i in range(3):
            at = now + timedelta(seconds=i)
            self.assertTrue(self.worker.tick(at))
            self.assertIn(f'{i+1}/3', json.loads(self.bot.call_args.args[2])['text'])
            self.assertFalse(other.tick(at + timedelta(milliseconds=999)))
        self.assertTrue(other.tick(now + timedelta(seconds=3)))
        self.assertIn('Caller: +12025550129', json.loads(self.bot.call_args.args[2])['text'])
        self.assertEqual(self.bot.call_count, 4)

    def test_two_topics_in_one_chat_share_the_cooldown(self):
        self.create()
        self.create(destination={**DESTINATION, 'thread_id': '15'})
        self.receive()
        with Connection(self.settings) as db:
            now = network_store.clock(db)
        self.assertTrue(self.worker.tick(now))
        other = Worker(self.settings)
        self.assertFalse(other.tick(now + timedelta(milliseconds=999)))
        self.assertTrue(other.tick(now + timedelta(seconds=1)))
        self.assertEqual({json.loads(call.args[2])['message_thread_id'] for call in self.bot.call_args_list}, {13, 15})

    def test_retry_after_server_error_blocks_only_its_chat(self):
        self.create()
        self.receive(1, body='first')
        self.create(destination={'chat_id': '456'})
        self.receive(2, body='second')
        with Connection(self.settings) as db:
            now = network_store.clock(db)
        self.bot.side_effect = [(Result(503, 8), b''), ACK, ACK, ACK]
        self.assertTrue(self.worker.tick(now))
        self.assertTrue(self.worker.tick(now))
        self.assertEqual(json.loads(self.bot.call_args.args[2])['chat_id'], '456')
        self.assertFalse(self.worker.tick(now + timedelta(seconds=5)))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=9)))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=10)))
        self.assertEqual([json.loads(call.args[2])['text'].splitlines()[-1] for call in self.bot.call_args_list],
                         ['first', 'second', 'first', 'second'])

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

    def test_detail_errors_preserve_ack_message_and_short_delivery(self):
        self.create(detailed_sms=True, confirm_monitor=True)

        def broken(db, *_):
            db.execute('SELECT 1/0')

        for seq, failure in enumerate((ValueError('private body'), broken), 1):
            with patch('goipcontrol.telegram_inventory.receipt', side_effect=failure):
                with self.assertLogs('goipcontrol.integrations', level='WARNING') as logs:
                    self.receive(seq, body='private body')
                    self.receive(seq, body='private body')
                self.assertNotIn('private body', str(logs.output))
            self.assertTrue(self.next_poll())
            text = json.loads(self.bot.call_args.args[2])['text']
            self.assertIn('Incoming SMS', text)
            self.assertIn('private body', text)
        self.assertEqual(self.bot.call_count, 2)
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT id FROM messages WHERE forward_failed').fetchone())
            for table in ('messages', 'integration_deliveries', 'integration_events', 'native_sms_receive'):
                self.assertEqual(db.execute(f'SELECT count(*) AS n FROM {table}').fetchone()['n'], 2)

    def test_queue_sql_error_does_not_change_gateway_ack(self):
        self.create()
        with patch('goipcontrol.integrations.queue_sms', side_effect=lambda db, *_: db.execute('SELECT 1/0')):
            with self.assertLogs('goipcontrol.native_sms', level='WARNING'):
                self.receive()
        self.receive()
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT count(*) AS n FROM messages').fetchone()['n'], 1)
        [message] = self.portal.get('/api/v1/messages').json()['items']
        self.assertEqual((message['status'], message['forward_failed']), ('received', True))
        self.assertTrue(self.portal.get('/api/v1/messages/' + message['id']).json()['forward_failed'])
        self.assertFalse(self.worker.tick())

    def test_skipped_enqueue_is_visible_after_receipt(self):
        self.create()
        with patch.object(integrations, 'enqueue', return_value=None):
            with self.assertLogs(integrations.LOG, level='WARNING'):
                self.receive()
        [message] = self.portal.get('/api/v1/messages').json()['items']
        self.assertTrue(message['forward_failed'])
        self.assertFalse(self.worker.tick())

    def test_partial_queue_failure_keeps_successful_chat_and_never_resends_sms(self):
        broken = self.create()
        self.create(name='Second chat', destination={'chat_id': '987654321'})
        original = integrations.enqueue

        def partial(db, channel, *args):
            if channel['id'] == broken['id']:
                db.execute('SELECT 1/0')
            return original(db, channel, *args)

        with patch.object(integrations, 'enqueue', side_effect=partial):
            with self.assertLogs(integrations.LOG, level='WARNING'):
                self.receive()
        self.receive()
        self.assertTrue(self.worker.tick())
        self.assertFalse(self.worker.tick())
        self.assertEqual(self.bot.call_count, 1)
        self.assertEqual(str(json.loads(self.bot.call_args.args[2])['chat_id']), '987654321')
        [message] = self.portal.get('/api/v1/messages').json()['items']
        self.assertTrue(message['forward_failed'])
        self.receive(2)
        self.assertNotIn('forward_failed', self.portal.get('/api/v1/messages').json()['items'][0])

    def test_missing_key_preserves_sms_and_short_delivery_when_key_returns(self):
        self.create(detailed_sms=True, confirm_monitor=True)
        key = self.settings.integration_wrapping_key
        self.settings.integration_wrapping_key = None
        self.receive()
        self.assertFalse(self.worker.tick())
        self.assertEqual(self.delivery()['last_code'], 'secret_unavailable')
        self.bot.assert_not_called()
        self.receive(2)
        self.settings.integration_wrapping_key = key
        self.assertTrue(self.worker.tick())
        self.assertIn('Incoming SMS', json.loads(self.bot.call_args.args[2])['text'])

    def test_server_timezone_applies_to_both_header_formats(self):
        with Connection(self.settings) as db:
            db.execute("UPDATE settings SET value='Asia/Kathmandu' WHERE key='timezone'")
        self.create()
        self.create(detailed_sms=True, confirm_monitor=True)
        self.receive()
        for _ in range(2):
            self.assertTrue(self.next_poll())
            self.assertIn('GMT +05:45', json.loads(self.bot.call_args.args[2])['text'])

    def test_retention_preserves_pending_and_recent_replay(self):
        self.create()
        self.receive()
        self.assertTrue(self.worker.tick())
        self.receive(2)
        with Connection(self.settings) as db:
            db.execute("UPDATE settings SET value='2' WHERE key='retention_days'")
            db.execute("UPDATE integration_events SET recorded_at=now()-interval '3 days',occurred_at=now()-interval '3 days'")
            db.execute("UPDATE integration_deliveries SET created_at=now()-interval '3 days'")
            db.execute("UPDATE integration_delivery_attempts SET finished_at=now()-interval '3 days',started_at=now()-interval '3 days'")
            db.execute("INSERT INTO integration_deliveries(id,channel_id,event_seq,revision,replay_of,status,expires_at) "
                       "SELECT 'replayed',channel_id,event_seq,revision,id,'unknown',expires_at "
                       "FROM integration_deliveries WHERE status='acknowledged'")
            prune_integrations(db, 1)
            self.assertEqual(db.execute('SELECT count(*) AS n FROM integration_events').fetchone()['n'], 2)
            db.execute("UPDATE integration_deliveries SET created_at=now()-interval '3 days' WHERE id='replayed'")
            prune_integrations(db, 1)
            self.assertEqual(db.execute('SELECT count(*) AS n FROM integration_events').fetchone()['n'], 1)
            self.assertIsNone(db.execute('SELECT 1 FROM integration_delivery_attempts').fetchone())
            self.assertEqual(db.execute('SELECT status FROM integration_deliveries').fetchall(), [{'status': 'pending'}])
        self.assertTrue(self.next_poll())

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

    def register_sim(self):
        sim = self.write('sims', {'label': 'Bench', 'imsi': '250010123456789'})['id']
        with Connection(self.settings) as db:
            line = db.execute('SELECT id FROM lines WHERE ordinal=1').fetchone()['id']
        self.write('bindings', {'sim_id': sim, 'line_id': line}, expected=202)
        packet = (b'req:12;id:line1;pass:fixture-sms-key;imsi:250010123456789;iccid:8912345678901234567;'
                  b'num:+12025550101;gsm_status:LOGIN;signal:17;pro:25002;CELLINFO:LAC:01B3,CELL ID:52FA;'
                  b'imei:490154203237518;')
        self.assertTrue(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32),
                                                         packet, '127.0.0.1', 1234))

    def test_mt_sms_uses_receipt_metadata_even_if_the_assignment_changes(self):
        self.create(detailed_sms=True, confirm_monitor=True)
        self.register_sim()
        packet = (b'RECEIVE:43;id:line1;password:fixture-sms-key;srcnum:9333;'
                  b'smscnum:+12025550100;senttime:26-12-01-08-14-44;msg:Plain <text> & details')
        for _ in range(2):
            self.assertEqual(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32),
                                                               packet, '127.0.0.1', 1234), b'RECEIVE 43 OK')
        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET name='Replacement'")
            db.execute("UPDATE sims SET phone='+12025550102'")
            db.execute("UPDATE gateway_sim_observations SET serving_operator='25001'")
            self.assertEqual(db.execute('SELECT count(*) AS n FROM messages').fetchone()['n'], 1)
            row = db.execute('SELECT sealed,data FROM telegram_snapshots JOIN integration_events ON seq=event_seq').fetchone()
            self.assertEqual(row['data'], {})
            self.assertNotIn(b'250010123456789', row['sealed'])
        self.assertTrue(self.worker.tick())
        text = json.loads(self.bot.call_args.args[2])['text']
        for field in ('MT SMS', 'GMT +00:00', 'SMSC Number: +12025550100', 'Source Number: 9333',
                      '250/02', 'Receive GoIP: West', 'GoIP Channel: line1', 'MSISDN: +12025550101',
                      'IMSI: 250010123456789', 'ICCID: 8912345678901234567', 'Plain <text> & details'):
            self.assertIn(field, text)
        self.assertFalse(self.worker.tick())

    def poll_updates(self, *messages):
        with Connection(self.settings) as db:
            db.execute('UPDATE telegram_monitors SET next_poll=clock_timestamp(),last_request=NULL')
        updates = [{'message': msg, 'update_id': i} for i, msg in enumerate(messages, 100)]
        self.bot.return_value = (Result(200), json.dumps({'ok': True, 'result': updates}).encode())
        self.assertTrue(telegram_monitor.poll(self.settings))
        self.bot.return_value = ACK

    def test_active_reader_resolves_private_challenge_without_second_poll(self):
        self.create(monitor_status=True, confirm_monitor=True, destination={'chat_id': '456'})
        route, code = 'integrations/telegram/find-chat', 'ab' * 12
        body = {'bot_token': TOKEN, 'code': code}
        msg = {'date': int(time()), 'text': '/start goip_' + code, 'chat': {'id': 567, 'type': 'private'},
               'from': {'id': 567, 'is_bot': False}}
        self.write(route, body, expected=409)
        self.bot.assert_not_called()
        self.poll_updates(msg)
        self.assertEqual(self.write(route, body), {'chat_id': '567'})
        self.write(route, {**body, 'bot_token': TOKEN + 'x'}, expected=409)
        with Connection(self.settings) as db:
            db.execute('UPDATE telegram_chat_lookups SET expires_at=now()')
        self.write(route, body, expected=409)
        self.assertEqual(self.bot.call_count, 1)
        self.assertFalse(self.worker.tick())

    def test_inventory_reads_allow_writes_and_stale_status_is_discarded(self):
        channel = self.create(monitor_status=True, offline_alerts=True, confirm_monitor=True, destination={'chat_id': '456'})
        def check_lock(db, *args, **kwargs):
            self.assertEqual(db.execute('SHOW transaction_read_only').fetchone()['transaction_read_only'], 'on')
            with Connection(self.settings) as other:
                self.assertTrue(other.execute('SELECT pg_try_advisory_xact_lock(?) AS free', (WRITE_LOCK,)).fetchone()['free'])
            return []
        with patch.object(telegram_monitor.fleet, 'inventory', side_effect=check_lock) as inventory:
            telegram_monitor.check_availability(self.settings)
            inventory.assert_called_once()
        def edit(db, *args):
            check_lock(db)
            self.write('integrations/' + channel['id'], {'expected_revision': 1, 'enabled': False}, 'PATCH')
            return 'stale'
        with patch.object(telegram_monitor.fleet, 'status', side_effect=edit) as status:
            self.poll_updates({'date': int(time()), 'text': '/status all', 'chat': {'id': 456, 'type': 'private'},
                               'from': {'id': 456, 'is_bot': False}})
            status.assert_called_once()
        self.assertFalse(self.worker.tick())

    def test_status_group_scope_replay_and_identifiers(self):
        self.create(monitor_status=True, status_user_id='456', confirm_monitor=True)
        self.register_sim()
        msg = {'date': int(time()), 'text': '/line line1', 'message_thread_id': 13,
               'chat': {'id': -12345, 'type': 'supergroup'}, 'from': {'id': 456, 'is_bot': False}}
        batch = [dict(msg, message_thread_id=12), dict(msg, forward_origin={}),
                 {**msg, 'from': {'id': 457, 'is_bot': False}}, dict(msg, date=1), msg]
        self.poll_updates(*batch)
        self.assertTrue(self.worker.tick())
        post = json.loads(self.bot.call_args.args[2])
        self.assertEqual(post['message_thread_id'], 13)
        for field in ('Line ID: line1', 'Gateway: ONLINE · Channel: ONLINE', 'GSM registration: REGISTERED',
                      '250/02', '250/01', '490154203237518',
                      '250010123456789', '8912345678901234567', 'Signal (CSQ): 17', '01B3'):
            self.assertIn(field, post['text'])
        self.poll_updates(*batch)
        self.assertEqual(json.loads(self.bot.call_args.args[2])['offset'], 105)
        self.assertFalse(self.worker.tick())

    def test_private_status_and_edit_during_delivery(self):
        channel = self.create(monitor_status=True, confirm_monitor=True, destination={'chat_id': '456'})
        self.register_sim()
        self.write('devices', {'name': 'SMB', 'kind': 'simbank', 'capacity': 2})
        msg = {'date': int(time()), 'text': '/status', 'chat': {'id': 456, 'type': 'private'},
               'from': {'id': 456, 'is_bot': False}}
        self.poll_updates(msg)
        self.assertTrue(self.worker.tick())
        text = json.loads(self.bot.call_args.args[2])['text']
        for field in ('SIM Bank List', 'Bank Name: SMB', 'GoIP List', 'GoIP Name: West', '/line line1', '/slot '):
            self.assertIn(field, text)
        self.assertIn('/line line1 · Channel ONLINE · GSM REGISTERED · ICCID: 8912345678901234567 · IMSI: 250010123456789', text)
        self.poll_updates(msg, dict(msg, text='/status all'))
        self.write('integrations/' + channel['id'], {'expected_revision': 1, 'enabled': False}, 'PATCH')
        self.assertFalse(self.worker.tick())
        self.assertFalse(telegram_monitor.poll(self.settings))

    def test_monitor_requires_consent_and_one_reader(self):
        body = dict(provider='telegram', forward_sms=True, name='Fleet', bot_token=TOKEN,
                    enabled=True, confirm_full_sms=True, destination=DESTINATION, monitor_status=True)
        self.write('integrations', body, expected=422)
        body['confirm_monitor'] = True
        self.write('integrations', body, expected=422)
        body['status_user_id'] = '456'
        channel = self.write('integrations', body)
        self.write('integrations', body, expected=409)
        self.bot.return_value = Result(409), b'{}'
        self.assertTrue(telegram_monitor.poll(self.settings))
        details = self.portal.get('/api/v1/integrations/' + channel['id']).json()
        self.assertEqual(details['telegram_error'], 'update_conflict')
        self.assertFalse(self.worker.tick())

    def report_gsm(self, seq, status, imsi='250010123456789', operator='25002'):
        packet = (f'req:{seq};id:line1;pass:fixture-sms-key;imsi:{imsi};'
                  f'gsm_status:{status};signal:17;pro:{operator};').encode()
        self.assertTrue(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32),
                                                         packet, '127.0.0.1', 1234))

    def confirm_roaming(self):
        profile = self.write('device-profiles', {
            'code': 'network', 'device_kind': 'gateway', 'model': 'Fixture', 'firmware': '1',
            'evidence_kind': 'synthetic', 'evidence_ref': 'test fixture', 'capabilities': ['sms.send'],
        })['id']
        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET model='Fixture',firmware='1',profile_id=? WHERE kind='gateway'", (profile,))
            line = db.execute('SELECT line_id FROM bindings').fetchone()['line_id']
            epoch = db.execute(
                'INSERT INTO sms_lab_sessions(line_id,peer,credential_version,profile_name,identity_stamp,'
                "observation,network_valid_until) VALUES(?,'test-peer',1,'test','test','{}',clock_timestamp()+interval '60 seconds') "
                'ON CONFLICT(line_id) WHERE retired_at IS NULL DO UPDATE SET network_valid_until=EXCLUDED.network_valid_until '
                'RETURNING epoch', (line,)).fetchone()['epoch']
            db.execute('INSERT INTO line_registration_checks(line_id,epoch,profile_id,binding_id,binding_generation,'
                       'session_id,observed_at,observation) SELECT line_id,?,?,id,generation,11,clock_timestamp(),?::jsonb '
                       'FROM bindings WHERE line_id=?', (epoch, profile, json.dumps({'_sms_epoch': epoch, 'registration': 5}), line))

    def pending_gsm_outage(self, seconds, *, roaming=False):
        self.create(offline_alerts=True, detailed_sms=True, confirm_monitor=True)
        self.register_sim()
        if roaming:
            self.confirm_roaming()
        with Connection(self.settings) as db:
            now = network_store.clock(db)
            offline_at = now - timedelta(seconds=seconds)
            baseline = offline_at - timedelta(seconds=12)
            db.execute('UPDATE telegram_monitors SET next_check=?', (baseline,))
        telegram_monitor.check_availability(self.settings, baseline)
        # A logout can include a different or empty operator. Only the previous LOGIN is evidence.
        self.report_gsm(13, 'LOGOUT', operator='25099')
        for elapsed in range(0, seconds - 4, 10):
            telegram_monitor.check_availability(self.settings, offline_at + timedelta(seconds=elapsed))
        self.assertFalse(self.worker.tick())
        return now

    def test_short_gsm_outage_forwards_only_the_sms(self):
        now = self.pending_gsm_outage(149)
        self.report_gsm(14, 'LOGIN')
        self.receive(body='Welcome')
        self.assertTrue(self.worker.tick())
        self.assertTrue(json.loads(self.bot.call_args.args[2])['text'].endswith('Welcome'))
        telegram_monitor.check_availability(self.settings, now + timedelta(seconds=10))
        self.assertFalse(self.worker.tick(now + timedelta(seconds=10)))
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute("SELECT 1 FROM integration_events WHERE event_type='telegram.availability'").fetchone())
            states = db.execute('SELECT states FROM telegram_monitors').fetchone()['states']
            state, = [v for k, v in states.items() if k.startswith('sim:')]
            self.assertEqual(state['state'], 'ONLINE')
            self.assertEqual(state['network'], '250/02 MegaFon')
            self.assertEqual(state['home'], '250/01 MTS')
            self.assertNotIn('roaming', state)
            self.assertNotIn('since', state)
            self.assertNotIn('incident', state)

    def test_monitor_downtime_does_not_count_as_continuous_loss(self):
        now = self.pending_gsm_outage(44)
        with Connection(self.settings) as db:
            row = db.execute('SELECT states,next_check FROM telegram_monitors').fetchone()
            key, = [k for k in row['states'] if k.startswith('sim:')]
            # Simulate a long deployment pause with a previously pending GSM loss.
            row['states'][key]['since'] -= 300
            db.execute("UPDATE telegram_monitors SET states=?::jsonb,next_check=next_check-interval '300 seconds'",
                       (json.dumps(row['states']),))
            telegram_monitor.check_availability(self.settings, now)
            state = db.execute('SELECT states FROM telegram_monitors').fetchone()['states'][key]
            self.assertEqual(state['state'], 'ONLINE')
            self.assertEqual(state['since'], now.timestamp())
            self.assertEqual(state['network'], '250/02 MegaFon')
        self.assertFalse(self.worker.tick())

    def test_registration_between_checks_restarts_only_the_pending_gsm_timer(self):
        now = self.pending_gsm_outage(174)
        def sample(seconds):
            at = now + timedelta(seconds=seconds)
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_credentials SET last_seen=? WHERE protocol='sms' AND line=1", (at,))
                db.execute("UPDATE gateway_sim_observations SET observed_at=?", (at,))
            telegram_monitor.check_availability(self.settings, at)

        # Both packets arrive between checks. The latest status is again LOGOUT.
        self.report_gsm(14, 'LOGIN')
        self.report_gsm(15, 'LOGOUT', operator='')
        for seconds in range(6, 186, 10):
            sample(seconds)
        self.assertFalse(self.worker.tick(now + timedelta(seconds=185)))
        sample(186)
        self.assertTrue(self.worker.tick(now + timedelta(seconds=186)))
        self.assertIn('🌐 Last PLMN · 250/02 MegaFon', json.loads(self.bot.call_args.args[2])['text'])
        self.report_gsm(16, 'LOGOUT', operator='25099')
        for seconds in range(196, 406, 10):
            sample(seconds)
        self.assertFalse(self.worker.tick(now + timedelta(seconds=406)))
        self.report_gsm(17, 'LOGIN', operator='New network')
        sample(406)
        self.assertTrue(self.worker.tick(now + timedelta(seconds=406)))
        self.assertIn('🌐 Current PLMN · New network', json.loads(self.bot.call_args.args[2])['text'])
        self.assertEqual(self.bot.call_count, 2)

    def test_overlapping_checks_can_publish_only_one_loss_and_one_recovery(self):
        now = self.pending_gsm_outage(184)
        original = telegram_monitor.transitions
        # Let a second worker commit the same sample before the first one writes.
        def finish_other_check(*args):
            with patch.object(telegram_monitor, 'transitions', original):
                telegram_monitor.check_availability(self.settings, args[2])
            return original(*args)
        with patch.object(telegram_monitor, 'transitions', side_effect=finish_other_check):
            telegram_monitor.check_availability(self.settings, now)
            self.report_gsm(14, 'LOGIN')
            telegram_monitor.check_availability(self.settings, now + timedelta(seconds=10))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=10)))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=11)))
        self.assertFalse(self.worker.tick(now + timedelta(seconds=12)))
        lost, back = [json.loads(c.args[2])['text'].splitlines()[0] for c in self.bot.call_args_list]
        self.assertTrue(lost.startswith('🚨 GSM REGISTRATION LOST · #'))
        self.assertEqual(back, lost.replace('🚨', '✅').replace('LOST', 'RESTORED'))

    def open_gsm_incident(self):
        now = self.pending_gsm_outage(telegram_monitor.GSM_OFFLINE_SECONDS + 4)
        telegram_monitor.check_availability(self.settings, now - timedelta(seconds=4))
        self.assertTrue(self.worker.tick())
        offline = json.loads(self.bot.call_args.args[2])['text']
        self.assertRegex(offline, r'^🚨 GSM REGISTRATION LOST · #[0-9a-f]{10}\n📡 GoIP ')
        self.assertIn('Channel line1 · SIM Bench · Gateway online', offline)
        self.assertIn('🌐 Last PLMN · 250/02 MegaFon', offline)
        self.assertNotIn('250/99', offline)
        self.assertNotIn('Last PLMN · 250/01', offline)
        self.assertIn('💳 SIM operator · 250/01 MTS', offline)
        self.assertNotIn(' · R\n', offline)
        self.assertNotIn('250010123456789', offline)
        self.assertIn('⏱ Since first loss · 3m 00s', offline)
        self.assertIn('🕒 OpenGoIP · ', offline)
        self.assertIn('(GMT ', offline)
        self.bot.reset_mock()
        return now, '✅ GSM REGISTRATION RESTORED · #' + offline.splitlines()[0].split('#')[1]

    def test_one_login_without_operator_cannot_close_a_gsm_incident(self):
        now, recovery = self.open_gsm_incident()
        self.report_gsm(14, 'LOGIN', operator='')
        for elapsed in (10, 20, 30):
            telegram_monitor.check_availability(self.settings, now + timedelta(seconds=elapsed))
            self.assertFalse(self.worker.tick(now + timedelta(seconds=elapsed)))
        self.report_gsm(15, 'LOGOUT', operator='')
        telegram_monitor.check_availability(self.settings, now + timedelta(seconds=40))
        self.report_gsm(16, 'LOGIN', operator='')
        telegram_monitor.check_availability(self.settings, now + timedelta(seconds=50))
        self.assertFalse(self.worker.tick(now + timedelta(seconds=50)))
        self.report_gsm(17, 'LOGIN', operator='')
        telegram_monitor.check_availability(self.settings, now + timedelta(seconds=60))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=60)))
        text = json.loads(self.bot.call_args.args[2])['text']
        self.assertIn(recovery, text)
        self.assertIn('Current PLMN · Unknown', text)
        self.assertIn('Registration confirmed by two gateway reports', text)
        self.assertFalse(self.worker.tick(now + timedelta(seconds=61)))

    def test_new_modem_confirmation_allows_recovery_without_operator(self):
        now, recovery = self.open_gsm_incident()
        self.report_gsm(14, 'LOGIN', operator='')
        telegram_monitor.check_availability(self.settings, now + timedelta(seconds=10))
        self.assertFalse(self.worker.tick(now + timedelta(seconds=10)))
        self.confirm_roaming()
        telegram_monitor.check_availability(self.settings, now + timedelta(seconds=20))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=20)))
        text = json.loads(self.bot.call_args.args[2])['text']
        self.assertIn(recovery, text)
        self.assertIn('Current PLMN · Unknown · R', text)
        self.assertNotIn('two gateway reports', text)

    def test_gsm_loss_keeps_confirmed_creg_and_new_login_does_not_inherit_it(self):
        now = self.pending_gsm_outage(184, roaming=True)
        telegram_monitor.check_availability(self.settings, now - timedelta(seconds=4))
        self.assertTrue(self.worker.tick())
        loss = json.loads(self.bot.call_args.args[2])['text']
        self.assertIn('🌐 Last PLMN · 250/02 MegaFon · R\n💳 SIM operator · 250/01 MTS', loss)
        self.report_gsm(14, 'LOGIN')
        self.receive(body='Welcome')
        self.assertTrue(self.next_poll())
        restored = json.loads(self.bot.call_args.args[2])['text']
        self.assertIn('🌐 Last PLMN · 250/02 MegaFon · R\n🌐 Current PLMN · 250/02 MegaFon\n', restored)
        self.assertEqual(restored.count('💳 SIM operator · 250/01 MTS'), 1)

    def test_sms_recovery_reads_new_creg_before_next_monitor_check(self):
        _, recovery = self.open_gsm_incident()
        self.report_gsm(14, 'LOGIN')
        self.confirm_roaming()
        self.receive(body='Welcome')
        self.assertTrue(self.next_poll())
        restored = json.loads(self.bot.call_args.args[2])['text']
        self.assertIn(recovery, restored)
        self.assertIn('🌐 Last PLMN · 250/02 MegaFon\n🌐 Current PLMN · 250/02 MegaFon · R\n', restored)
        self.assertIn('💳 SIM operator · 250/01 MTS', restored)

    def test_confirmed_gsm_recovery_precedes_sms_and_invalidates_concurrent_sample(self):
        now, recovery = self.open_gsm_incident()
        self.report_gsm(14, 'LOGIN', operator='25001')
        original = telegram_monitor.transitions
        def receive_during_sample(*args):
            sample = original(*args)
            with patch.object(telegram_monitor, 'transitions', original):
                self.receive(body='Welcome')
                self.receive(body='Welcome')  # Gateway retry
            return sample
        with patch.object(telegram_monitor, 'transitions', side_effect=receive_during_sample):
            telegram_monitor.check_availability(self.settings, now + timedelta(seconds=8))
        telegram_monitor.check_availability(self.settings, now + timedelta(seconds=40))
        with Connection(self.settings) as db:
            rows = db.execute('SELECT e.event_type,d.next_at FROM integration_deliveries d '
                              "JOIN integration_events e ON d.event_seq=e.seq WHERE d.status='pending' ORDER BY e.seq").fetchall()
            self.assertEqual([r['event_type'] for r in rows], ['telegram.availability', 'sms.received'])
            self.assertEqual(rows[0]['next_at'], rows[1]['next_at'])
        self.bot.assert_not_called()
        self.assertTrue(self.next_poll())
        restored = json.loads(self.bot.call_args.args[2])['text']
        self.assertIn(recovery, restored)
        self.assertIn('🌐 Last PLMN · 250/02 MegaFon\n🌐 Current PLMN · 250/01 MTS', restored)
        self.assertTrue(self.next_poll())
        text = json.loads(self.bot.call_args.args[2])['text']
        self.assertTrue(text.startswith('MT SMS') and text.endswith('Welcome'))
        self.assertFalse(self.next_poll())

    def test_sms_does_not_confirm_registration_or_recover_another_sim(self):
        now, recovery = self.open_gsm_incident()
        self.receive(1)
        self.report_gsm(14, 'LOGIN', imsi='250010000000000')
        self.receive(2)
        self.report_gsm(15, 'LOGIN')
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_sim_observations SET observed_at=clock_timestamp()-interval '61 seconds'")
        self.receive(3)
        for _ in range(3):
            self.assertTrue(self.next_poll())
            self.assertIn('MT SMS', json.loads(self.bot.call_args.args[2])['text'])
        self.assertFalse(self.next_poll())
        self.report_gsm(16, 'LOGIN')
        telegram_monitor.check_availability(self.settings, now + timedelta(seconds=8))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=9)))
        self.assertIn(recovery, json.loads(self.bot.call_args.args[2])['text'])
        self.assertFalse(self.worker.tick())

    def test_recovery_error_preserves_sms_and_next_monitor_check(self):
        now, recovery = self.open_gsm_incident()
        self.report_gsm(14, 'LOGIN')
        with patch.object(telegram_monitor, 'enqueue_report', side_effect=lambda db, *_: db.execute('SELECT 1/0')):
            with self.assertLogs('goipcontrol.telegram_monitor', level='WARNING'):
                self.receive()
        self.assertTrue(self.next_poll())
        self.assertIn('MT SMS', json.loads(self.bot.call_args.args[2])['text'])
        telegram_monitor.check_availability(self.settings, now + timedelta(seconds=8))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=9)))
        self.assertIn(recovery, json.loads(self.bot.call_args.args[2])['text'])

    def test_line_recovery_is_scoped_and_keeps_priority_after_rate_limit(self):
        self.create(offline_alerts=True, confirm_monitor=True)
        self.create(destination={'chat_id': '456'})
        self.register_sim()
        with Connection(self.settings) as db:
            line = db.execute('SELECT id FROM lines WHERE ordinal=1').fetchone()['id']
            other = db.execute('SELECT id FROM lines WHERE ordinal=2').fetchone()['id']
            states = {'line:' + line: {'state': 'OFFLINE', 'incident': 'first'},
                      'line:' + other: {'state': 'OFFLINE', 'incident': 'second'}}
            db.execute('UPDATE telegram_monitors SET states=?::jsonb', (json.dumps(states),))
        self.receive()
        with Connection(self.settings) as db:
            states = db.execute('SELECT states FROM telegram_monitors').fetchone()['states']
            self.assertEqual(states['line:' + line], {'state': 'ONLINE'})
            self.assertEqual(states['line:' + other]['incident'], 'second')
            now = network_store.clock(db)
        # While one worker is sending the recovery, another can only send to the other chat.
        def rate_limit(*args, **kwargs):
            self.bot.side_effect = None
            self.assertTrue(self.worker.tick(now))
            self.assertFalse(self.worker.tick(now))
            return Result(429, 10), b''
        self.bot.side_effect = rate_limit
        self.assertTrue(self.worker.tick(now))
        self.assertFalse(self.worker.tick(now + timedelta(seconds=9)))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=11)))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=12)))
        self.assertFalse(self.worker.tick(now + timedelta(seconds=13)))
        first, other_chat, retry, sms = [json.loads(c.args[2]) for c in self.bot.call_args_list]
        self.assertTrue(first['text'].startswith('✅ CHANNEL RECOVERED · #first\n📡 GoIP'))
        self.assertIn('\nChannel line1\n', first['text'])
        self.assertNotIn('#second', first['text'])
        self.assertEqual(first, retry)
        self.assertEqual(str(other_chat['chat_id']), '456')
        self.assertIn('Incoming SMS', other_chat['text'])
        self.assertIn('Incoming SMS', sms['text'])
        self.assertEqual(sms['chat_id'], first['chat_id'])

    def test_gateway_outage_and_return_without_gsm_registration(self):
        self.create(offline_alerts=True, confirm_monitor=True)
        self.register_sim()
        with Connection(self.settings) as db:
            now = network_store.clock(db)
        for seconds in range(0, 191, 10):
            telegram_monitor.check_availability(self.settings, now + timedelta(seconds=seconds))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=190)))
        outage = json.loads(self.bot.call_args.args[2])['text']
        self.assertRegex(outage, r'^🚨 GATEWAY OFFLINE · #[0-9a-f]{10}\n📡 GoIP ')
        self.assertNotIn('GSM', outage)
        self.assertFalse(self.worker.tick(now + timedelta(seconds=190)))
        self.report_gsm(13, 'LOGOUT')
        back = now + timedelta(seconds=200)
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_credentials SET last_seen=? WHERE protocol='sms' AND line=1", (back,))
            summary = telegram_monitor.fleet.status(db, back, 'status')
            detail = telegram_monitor.fleet.status(db, back, 'line line1')
        self.assertIn('Gateway ONLINE', summary)
        self.assertIn('/line line1 · Channel ONLINE · GSM NOT REGISTERED', summary)
        self.assertIn('Gateway: ONLINE · Channel: ONLINE', detail)
        self.assertIn('GSM registration: NOT REGISTERED', detail)
        telegram_monitor.check_availability(self.settings, back)
        self.assertTrue(self.worker.tick(back))
        recovery = json.loads(self.bot.call_args.args[2])['text']
        self.assertEqual(recovery.splitlines()[:2],
                         outage.replace('🚨', '✅').replace('OFFLINE', 'RECOVERED').splitlines()[:2])
        self.assertNotIn('GSM', recovery)
        self.assertFalse(self.worker.tick(back))

    def test_debounced_alert_and_recovery(self):
        self.create(offline_alerts=True, confirm_monitor=True)
        with Connection(self.settings) as db:
            now = network_store.clock(db)
            db.execute("UPDATE gateway_credentials SET last_seen=? WHERE protocol='sms'", (now,))
        telegram_monitor.check_availability(self.settings, now)
        # The first line expires at 60 seconds. Keep the second line online.
        for seconds in range(60, 191, 10):
            sample = now + timedelta(seconds=seconds)
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_credentials SET last_seen=? WHERE line=2", (sample,))
            telegram_monitor.check_availability(self.settings, sample)
            if seconds < 180:
                self.assertFalse(self.worker.tick(sample))
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_credentials SET last_seen=?", (now + timedelta(seconds=200),))
        for seconds in (200, 210):
            telegram_monitor.check_availability(self.settings, now + timedelta(seconds=seconds))
        for offset, state in enumerate(('CHANNEL OFFLINE', 'CHANNEL RECOVERED')):
            self.assertTrue(self.worker.tick(now + timedelta(seconds=210 + offset)))
            text = json.loads(self.bot.call_args.args[2])['text']
            self.assertIn(state, text)
            self.assertIn('Channel line1', text)
        self.assertFalse(self.worker.tick(now + timedelta(seconds=212)))
        self.assertFalse(telegram_monitor.poll(self.settings))

    def create_bank_slot(self):
        self.write('devices', {'name': 'SMB Test', 'kind': 'simbank', 'capacity': 1})
        with Connection(self.settings) as db:
            db.execute("INSERT INTO remote_sim_credentials(device_id,ordinal,role,base_id,wire_id,source_ip,transport,"
                       "data_format,generation,nonce,ciphertext,last_seen) "
                       "SELECT device_id,1,1,1,101,'127.0.0.1','tcp','','fixture',?,'',clock_timestamp() FROM slots",
                       (bytes(12),))
            db.execute("INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power,imsi,iccid)"
                       " SELECT id,'fixture','127.0.0.1','connected','present','on','270020123456789','8912345678901234567'"
                       " FROM slots")
            return db.execute('SELECT id FROM slots').fetchone()['id']

    def test_bank_summary_uses_only_current_card_identifiers(self):
        self.create(monitor_status=True, confirm_monitor=True, destination={'chat_id': '456'})
        slot_id = self.create_bank_slot()
        with Connection(self.settings) as db:
            simbank_observations.reconcile_card(db, slot_id)
        message = {'date': int(time()), 'text': '/status', 'chat': {'id': 456, 'type': 'private'},
                   'from': {'id': 456, 'is_bot': False}}
        iccid, imsi = '8912345678901234567', '270020123456789'
        updates = []
        for reported, expected in (
            ((iccid, imsi), (iccid, imsi)),
            ((None, imsi), ('—', imsi)),
            ((iccid, None), (iccid, '—')),
            ((None, '250010123456789'), ('—', '250010123456789')),
            (('8912345678901234568', None), ('8912345678901234568', '—')),
            ((None, None), ('—', '—')),
        ):
            with self.subTest(reported=reported):
                with Connection(self.settings) as db:
                    db.execute('UPDATE simbank_native_slots SET iccid=?,imsi=?', reported)
                updates.append(dict(message, text='/monitor' if len(updates) % 2 else '/status'))
                self.poll_updates(*updates)
                self.assertTrue(self.next_poll())
                text = json.loads(self.bot.call_args.args[2])['text']
                self.assertIn(f'/slot 101 · ONLINE · SIM ONLINE · ICCID: {expected[0]} · IMSI: {expected[1]}',
                              text.splitlines())

    def test_native_bank_slot_loses_card_while_still_connected(self):
        self.create(offline_alerts=True, monitor_status=True, confirm_monitor=True, destination={'chat_id': '456'})
        self.create_bank_slot()
        with Connection(self.settings) as db:
            now = network_store.clock(db)
        self.poll_updates({'date': int(time()), 'text': '/slot 101', 'chat': {'id': 456, 'type': 'private'},
                           'from': {'id': 456, 'is_bot': False}})
        self.assertTrue(self.worker.tick())
        text = json.loads(self.bot.call_args.args[2])['text']
        for field in ('Slot ID: 101', 'Line Status: ONLINE · SIM: ONLINE', '270/02 MTX Connect', '270020123456789'):
            self.assertIn(field, text)
        telegram_monitor.check_availability(self.settings, now)
        with Connection(self.settings) as db:
            db.execute("UPDATE simbank_native_slots SET presence='unknown',power='unknown',imsi=NULL,iccid=NULL")
        for seconds in (11, 21, 31, 42):
            telegram_monitor.check_availability(self.settings, now + timedelta(seconds=seconds))
        self.assertTrue(self.worker.tick(now + timedelta(seconds=43)))
        text = json.loads(self.bot.call_args.args[2])['text']
        self.assertTrue(text.startswith('🚨 SIM SLOT OFFLINE · #'))
        self.assertIn('SIM Bank 1 · SMB Test\nSIM Slot 101', text)

    def test_local_card_details_and_unverified_peer(self):
        self.create(detailed_sms=True, confirm_monitor=True)
        packet = (b'req:12;id:line1;pass:fixture-sms-key;imsi:250010123456789;iccid:8912345678901234567;'
                  b'num:+12025550101;gsm_status:LOGIN;signal:17;pro:25002;')
        self.assertTrue(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32),
                                                         packet, '127.0.0.1', 1234))
        self.receive()
        self.assertTrue(self.worker.tick())
        self.assertIn('IMSI: 250010123456789', json.loads(self.bot.call_args.args[2])['text'])
        self.assertTrue(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1' * 32),
                         b'RECEIVE:48;id:line1;password:fixture-sms-key;srcnum:M;msg:from another port',
                         '127.0.0.1', 5678))
        self.assertTrue(self.next_poll())
        self.assertIn('IMSI: —', json.loads(self.bot.call_args.args[2])['text'])

    def test_addressed_command_and_second_update_in_one_batch(self):
        self.create(monitor_status=True, confirm_monitor=True, destination={'chat_id': '456'})
        msg = {'date': int(time()), 'text': '/status@My_Bot', 'chat': {'id': 456, 'type': 'private'},
               'from': {'id': 456, 'is_bot': False}}
        batch = [{'update_id': 1, 'message': dict(msg, text='/help@AnotherBot')}, {'update_id': 2, 'message': msg},
                 {'update_id': 3, 'message': dict(msg, text='/help')}]
        def ok(result):
            return Result(200), json.dumps({'ok': True, 'result': result}).encode()
        self.bot.side_effect = [ok(batch), ok({'username': 'my_bot'}), ACK, ok(batch[-1:]), ACK]
        telegram_monitor.poll(self.settings)
        self.assertTrue(self.worker.tick())
        self.assertIn('GoIP List', json.loads(self.bot.call_args.args[2])['text'])
        with Connection(self.settings) as db:
            db.execute("UPDATE telegram_monitors SET next_poll=clock_timestamp(),last_request=NULL")
        telegram_monitor.poll(self.settings)
        self.assertEqual(json.loads(self.bot.call_args.args[2])['offset'], 3)
        self.assertTrue(self.next_poll())
        self.assertIn('Read-only monitor', json.loads(self.bot.call_args.args[2])['text'])


class MonitorUpgradeTests(PostgresCase):
    def test_upgrade_96_keeps_the_next_unsent_part(self):
        migrate(self.settings, target=96)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO integration_channels(id,provider,name,destination,telegram_token,secret_ref,key_id,"
                       "enabled,event_types) VALUES('chat','telegram','West',?::jsonb,?,'','key',true,ARRAY['sms.received'])",
                       (json.dumps(DESTINATION), bytes(64)))
            db.execute("INSERT INTO integration_events(event_type,resource_type,resource_id,source_key,occurred_at,data) "
                       "VALUES('integration.test','integration','chat','test:1',now(),'{}')")
            db.execute("INSERT INTO integration_deliveries(id,channel_id,event_seq,revision,expires_at,part_index) "
                       "SELECT 'queued','chat',seq,1,now()+interval '1 hour',2 FROM integration_events")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT status,part_index,telegram_next_at FROM integration_deliveries d '
                                        'JOIN integration_channels c ON d.channel_id=c.id').fetchone(),
                             dict(status='pending', part_index=2, telegram_next_at=None))
            self.assertIsNone(db.execute('SELECT * FROM pending_radio_writes').fetchone())

    def test_upgrade_59_preserves_pending_delivery_and_operator_state(self):
        migrate(self.settings, target=59)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO integration_channels(id,provider,name,destination,telegram_token,secret_ref,key_id,"
                       "enabled,event_types) VALUES('legacy','telegram','West','{}',?,'','default',true,ARRAY['sms.received'])",
                       (bytes(64),))
            db.execute("INSERT INTO integration_events(event_type,resource_type,resource_id,source_key,occurred_at,data) "
                       "VALUES('integration.test','integration','legacy','test:1',now(),'{}')")
            db.execute("INSERT INTO integration_deliveries(id,channel_id,event_seq,revision,expires_at) "
                       "SELECT 'queued','legacy',seq,1,now()+interval '1 hour' FROM integration_events")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT status FROM integration_deliveries').fetchall(), [{'status': 'pending'}])
            self.assertIsNone(db.execute('SELECT 1 FROM telegram_chat_lookups').fetchone())
            self.assertIsNone(db.execute('SELECT 1 FROM gateway_credentials WHERE operator_format_generation IS NOT NULL').fetchone())

    def test_existing_forwarder_does_not_start_polling_or_share_new_fields(self):
        migrate(self.settings, target=54)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO integration_channels(id,provider,name,destination,telegram_token,secret_ref,key_id,"
                       "enabled,event_types) VALUES('legacy','telegram','West','{}',?,'','default',true,ARRAY['sms.received'])",
                       (bytes(64),))
        migrate(self.settings)
        with Connection(self.settings) as db:
            settings = db.execute("SELECT enabled,telegram_options FROM integration_channels WHERE id='legacy'").fetchone()
            self.assertEqual(settings, {'enabled': True, 'telegram_options': {}})
            self.assertIsNone(db.execute('SELECT 1 FROM telegram_monitors').fetchone())
