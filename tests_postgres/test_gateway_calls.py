import asyncio
from unittest.mock import patch
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import device_connections, gateway_listener
from goipcontrol.database import Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from portal.api import dispatch
from test_foundation import PostgresCase


class CallHistoryTests(PostgresCase):
    key = bytes.fromhex('cd' * 32)
    path = '/api/v1/call-history'

    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr(self.key.hex())
        migrate(self.settings, target=80)
        admin = self.seed_user()
        actor = {'id': admin, 'role': 'admin', 'username': 'admin'}
        with Connection(self.settings) as db:
            group = dispatch(db, actor, 'POST', '/api/v1/groups', {'name': 'West'}, idem='group')
            self.group_id = group['id']
            self.gateway = dispatch(db, actor, 'POST', '/api/v1/devices',
                                    {'name': 'GoIP', 'kind': 'gateway', 'capacity': 2, 'group_id': self.group_id},
                                    idem='gateway')['id']
        migrate(self.settings)
        self.portal = self.enterContext(self.client())
        self.headers = self.login(self.portal)
        self.configure(1)
        self.line = self.portal.get('/api/v1/lines?device_id=' + self.gateway).json()['items']
        self.first = next(line['id'] for line in self.line if line['ordinal'] == 1)

    def configure(self, ordinal, secret='fixture-key'):
        body = {'protocol': 'sms', 'line': ordinal, 'wire_id': 'fixture-' + str(ordinal),
                'source_ip': '127.0.0.1', 'secret': secret}
        result = self.portal.post('/api/v1/devices/' + self.gateway + '/registration', json=body,
                                  headers={**self.headers, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(result.status_code, 200, result.text)

    def send(self, packet, source='127.0.0.1', port=5000):
        return gateway_listener.sms_registration(self.settings, self.key, packet.encode(), source, port)

    def report(self, header, data, ordinal=1, secret='fixture-key', port=5000):
        self.assertEqual(self.send(f'{header};id:fixture-{ordinal};password:{secret};{data}', port=port),
                         (header.replace(':', ' ') + ' OK').encode())

    def history(self, **filters):
        response = self.portal.get(self.path, params=filters)
        self.assertEqual(response.status_code, 200, response.text)
        self.assertNotIn('fixture-key', response.text)
        self.assertNotIn('credential_generation', response.text)
        return response.json()

    def test_incoming_dedup_and_zero_duration(self):
        self.assertTrue(self.send('req:1;id:fixture-1;pass:fixture-key;gsm_status:LOGIN;disable_status:1;'))
        self.assertEqual(self.history()['disabled_line_ids'], [self.first])
        self.assertTrue(self.send('req:2;id:fixture-1;pass:fixture-key;gsm_status:LOGIN;disable_status:0;'))
        self.assertEqual(self.history()['disabled_line_ids'], [])
        self.report('STATE:120', 'gsm_remain_state:IDLE')
        self.assertEqual(self.history()['total'], 0)
        events = [('STATE:119', 'gsm_remain_state:INCOMING:+12345'),
                  ('RECORD:118', 'dir:1;num:+12345'),
                  ('STATE:117', 'gsm_remain_state:ALERTING:+12345'),
                  ('HANGUP:116', 'num:+12345,cause:No user responding'),
                  ('STATE:115', 'gsm_remain_state:IDLE'),
                  ('EXPIRY:114', 'exp:0')]
        for header, data in events:
            self.report(header, data)
            self.report(header, data)
        item, = self.history()['items']
        self.assertEqual((item['number'], item['direction'], item['duration_seconds'], item['cause']),
                         ('+12345', 'incoming', 0, 'No user responding'))
        self.assertTrue(item['alerting_at'] and item['ended_at'])
        self.assertIsNone(item['connected_at'])
        self.assertIsNone(item['sim_id'])
        for path in ('calls', 'messages', 'ussd'):
            self.assertEqual(self.portal.get('/api/v1/' + path).json()['total'], 0)

    def test_isolated_end_reports_do_not_count_as_calls_and_can_receive_late_evidence(self):
        self.configure(2)
        self.report('EXPIRY:11', 'exp:0')
        self.report('HANGUP:34', 'num:,cause:Normal call clearing', ordinal=2)
        history = self.history()
        self.assertEqual((history['total'], history['unmatched_total']), (0, 2))
        page = self.history(view='unmatched', limit=1)
        self.assertEqual((page['total'], len(page['items'])), (2, 1))
        self.assertEqual(self.history(view='unmatched', line_id=self.first)['total'], 1)
        self.assertEqual(self.history(direction='incoming')['unmatched_total'], 0)
        self.assertEqual(self.portal.get(self.path + '?view=bad').status_code, 422)
        self.report('RECORD:12', 'dir:1;num:777')
        event, = self.history()['items']
        self.assertEqual((event['number'], event['duration_seconds']), ('777', 0))
        self.assertEqual(self.history(view='unmatched')['total'], 1)

    def test_reordered_events_redial_and_multiple_lines(self):
        self.configure(2)
        self.report('RECORD:90', 'dir:1;num:555')
        self.report('STATE:91', 'gsm_remain_state:INCOMING:555')
        self.report('STATE:89', 'gsm_remain_state:CONNECTED:555')
        self.report('RECORD:90', 'dir:2;num:555', ordinal=2)
        self.report('HANGUP:88', 'num:555,cause:Normal call clearing')
        self.report('STATE:86', 'gsm_remain_state:INCOMING:555')
        self.report('RECORD:85', 'dir:1;num:555')
        self.report('EXPIRY:87', 'exp:64')
        self.report('EXPIRY:89', 'exp:25', ordinal=2)
        self.assertEqual(self.history()['total'], 3)
        new, old = self.history(direction='incoming', line_id=self.first, q='55')['items']
        self.assertIsNone(new['duration_seconds'])
        self.assertIsNone(new['ended_at'])
        self.assertTrue(old['connected_at'])
        self.assertEqual(old['duration_seconds'], 64)
        self.assertEqual(old['cause'], 'Normal call clearing')
        self.assertEqual(self.history(direction='outgoing')['items'][0]['duration_seconds'], 25)
        self.assertEqual(self.history(limit=1, offset=2)['items'], [old])
        self.assertEqual(self.history(q='999')['total'], 0)

    def test_delayed_record_uses_end_sequence_and_preserves_orphans(self):
        self.report('STATE:100', 'gsm_remain_state:INCOMING:777')
        self.report('HANGUP:98', 'num:777,cause:Call rejected')
        self.report('RECORD:99', 'dir:1;num:777')
        self.assertEqual(self.history()['total'], 1)
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_call_history SET ended_at=clock_timestamp()-interval '1 minute'")
        self.report('EXPIRY:95', 'exp:9')
        self.report('RECORD:94', 'dir:1;num:777')
        latest, orphan, first = self.history()['items']
        self.assertIsNone(latest['duration_seconds'])
        self.assertEqual(orphan['duration_seconds'], 9)
        self.assertEqual(first['cause'], 'Call rejected')

    def test_fragments_and_credential_rotation(self):
        self.report('EXPIRY:20', 'exp:11')
        self.report('RECORD:21', 'dir:1;num:999')
        self.report('HANGUP:19', 'num:999,cause:Normal call clearing')
        entry, = self.history()['items']
        self.assertEqual(entry['duration_seconds'], 11)
        self.report('RECORD:18', 'dir:1;num:999')
        self.report('HANGUP:17', 'num:888,cause:User busy')
        orphan, started, _ = self.history()['items']
        self.assertIsNone(started['cause'])
        self.assertEqual((orphan['direction'], orphan['number']), ('unknown', '888'))
        self.configure(1, 'other-secret')
        self.assertIsNone(self.send('RECORD:12;id:fixture-1;password:fixture-key;dir:1;num:555'))
        self.report('EXPIRY:16', 'exp:29', secret='other-secret')
        self.assertEqual(self.history()['total'], 4)
        self.assertEqual(self.history()['items'][1], orphan)

    def test_permissions_retention_and_bad_packets(self):
        packet = 'RECORD:-3;id:fixture-1;password:fixture-key;dir:1;num:+12345678'
        self.assertIsNone(self.send(packet, '127.0.0.2'))
        self.assertIsNone(self.send(packet.replace('fixture-key', 'wrong')))
        self.assertIsNone(self.send(packet.replace('dir:1', 'dir:0')))
        with patch('goipcontrol.gateway_calls.record', side_effect=ValueError):
            with self.assertRaises(ValueError):
                self.send(packet)
        self.assertEqual(self.history()['total'], 0)
        self.assertEqual(self.send(packet), b'RECORD -3 OK')
        self.report('HANGUP:-4', 'num:+12345678,cause:User busy')
        self.assertEqual(self.portal.get(self.path + '?direction=bad').status_code, 422)
        self.assertEqual(self.portal.get(self.path + '?limit=-1').status_code, 422)
        viewer = self.seed_user('viewer', 'viewer')
        with self.client() as client:
            self.assertEqual(client.get(self.path).status_code, 401)
            self.login(client, 'viewer')
            self.assertEqual(client.get(self.path).json()['total'], 0)
            self.assertEqual(client.get(self.path + '?line_id=' + self.first).status_code, 404)
            with Connection(self.settings) as db:
                db.execute('INSERT INTO group_memberships(group_id,user_id) VALUES(?,?)', (self.group_id, viewer))
            item, = client.get(self.path).json()['items']
            self.assertNotIn('number', item)
            self.assertNotIn('cause', item)
            self.assertEqual(client.get(self.path + '?q=123').status_code, 403)
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_call_history SET updated_at=clock_timestamp()-interval '91 days'")
        device_connections.prune(self.settings)
        self.assertEqual(self.history()['total'], 0)

    def test_confirmed_card_only_on_current_peer(self):
        def create(name, data, status):
            response = self.portal.post('/api/v1/' + name, json=data,
                                        headers={**self.headers, 'Idempotency-Key': uuid4().hex})
            self.assertEqual(response.status_code, status, response.text)
            return response.json()

        sim = create('sims', {'label': 'Test SIM', 'imsi': '001010123456789', 'group_id': self.group_id}, 200)
        create('bindings', {'sim_id': sim['id'], 'line_id': self.first}, 202)
        self.assertTrue(self.send('req:55;id:fixture-1;pass:fixture-key;imsi:001010123456789;gsm_status:LOGIN;'))
        self.report('RECORD:50', 'dir:1;num:+12025550123')
        self.report('RECORD:49', 'dir:1;num:+12025550124', port=5001)
        self.report('EXPIRY:48', 'exp:35')
        other, current = self.history()['items']
        self.assertEqual(current['sim_id'], sim['id'])
        self.assertEqual(current['duration_seconds'], 35)
        self.assertIsNone(other['sim_id'])
        self.assertIsNone(other['duration_seconds'])

    def test_listener_ack_after_commit(self):
        async def exercise():
            listener = gateway_listener.SmsDatagrams(self.settings, self.key, DeviceNetworks('127.0.0.0/8'))
            sent = asyncio.Queue()
            class Transport:
                def sendto(self, data, peer):
                    sent.put_nowait((data, peer))
            listener.connection_made(Transport())
            peer = ('127.0.0.1', 5000)
            task = asyncio.create_task(listener.run())
            try:
                listener.datagram_received(b'RECORD:5;id:fixture-1;password:fixture-key;dir:1;num:', peer)
                self.assertEqual(await asyncio.wait_for(sent.get(), 5), (b'RECORD 5 OK', peer))
                self.assertIsNone(self.history()['items'][0]['number'])
            finally:
                task.cancel()
                await asyncio.gather(task, return_exceptions=True)
        asyncio.run(exercise())
