import json
from pathlib import Path
import runpy
import subprocess
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import pptp_api
from goipcontrol.database import Connection, migrate
from portal.api import dispatch

from test_foundation import PostgresCase


PASSWORD = 'Pptp-Fixture-Password'
HOST_SCRIPT = Path(__file__).resolve().parents[1] / 'deploy/native/opengoip-pptp'


class PptpTests(PostgresCase):
    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr('45' * 32)
        migrate(self.settings)
        admin = self.seed_user()
        self.seed_user('viewer', 'viewer')
        with Connection(self.settings) as db:
            actor = db.execute('SELECT * FROM users WHERE id=?', (admin,)).fetchone()
            self.device = dispatch(db, actor, 'POST', '/api/v1/devices',
                                   {'name': 'Bank', 'kind': 'simbank', 'capacity': 32},
                                   idem=uuid4().hex)['id']

    def test_management_permissions_and_password_lifecycle(self):
        root = pptp_api.ROOT
        account = f'{root}/peers/{self.device}'
        current = {'status': 200, 'data': {
            'available': True, 'active': False, 'enabled': False, 'server': '192.0.2.10',
            'sim_server': '10.243.84.1', 'peers': [
                {'device_id': self.device, 'address': '10.243.84.10', 'username': 'goip-' + self.device,
                 'connected': False, 'password': PASSWORD},
            ],
        }}
        with self.client() as client, patch.object(pptp_api, 'service', return_value=pptp_api.decode_reply(current)) as service:
            viewer = self.login(client, 'viewer')
            self.assertEqual(client.get(root).status_code, 403)
            self.assertEqual(client.patch(root, headers=viewer, json={'enabled': True}).status_code, 403)
            service.assert_not_called()
            csrf = self.login(client)
            self.assertNotIn(PASSWORD, client.get(root).text)
            self.assertEqual(client.get(root).json()['peers'][0]['device_id'], self.device)
            self.assertEqual(client.patch(root, json={'enabled': True}).status_code, 403)
            self.assertEqual(client.patch(root, headers=csrf, json={'enabled': True}).status_code, 400)
            headers = {**csrf, 'Idempotency-Key': uuid4().hex}
            result = client.post(account, headers=headers, json={'password': 'password\nwith a space'})
            self.assertEqual(result.status_code, 422)
            result = client.post(account, headers=headers, json={'password': PASSWORD})
            self.assertEqual(result.status_code, 200, result.text)
            self.assertNotIn(PASSWORD, result.text)
            service.assert_called_with({'action': 'set_peer', 'device_id': self.device, 'password': PASSWORD})
            calls = service.call_count
            self.assertEqual(client.post(account, headers=headers, json={'password': PASSWORD}).status_code, 200)
            self.assertEqual(client.post(account, headers=headers, json={'password': PASSWORD + '1'}).status_code, 409)
            self.assertEqual(service.call_count, calls)

            absent = client.post(f'{root}/peers/{uuid4().hex}', headers=headers, json={'password': PASSWORD})
            self.assertEqual(absent.status_code, 404)
            self.assertEqual(client.patch(root, headers=headers, json={'enabled': True}).status_code, 200)
            service.assert_called_with({'action': 'enable', 'enabled': True})
            self.assertEqual(client.request('DELETE', account, headers=headers, json={}).status_code, 200)
            service.assert_called_with({'action': 'remove_peer', 'device_id': self.device})
        with Connection(self.settings) as db:
            events = db.execute("SELECT action,detail FROM audit WHERE action LIKE 'pptp.%'").fetchall()
            self.assertEqual({event['action'] for event in events}, {'pptp.set_peer', 'pptp.enable', 'pptp.remove_peer'})
            self.assertNotIn(PASSWORD, json.dumps(events))
            stored = db.execute('SELECT response,fingerprint FROM idempotency WHERE scope LIKE ?',
                                ('%/server/pptp%',)).fetchall()
            self.assertNotIn(PASSWORD, json.dumps(stored))

    def test_optional_service_absence(self):
        with self.client() as client, TemporaryDirectory() as temporary:
            headers = {**self.login(client), 'Idempotency-Key': uuid4().hex}
            with patch.object(pptp_api, 'SOCKET_PATH', str(Path(temporary) / 'not-installed.sock')):
                self.assertEqual(client.get(pptp_api.ROOT).json(), {'available': False})
                self.assertEqual(client.patch(pptp_api.ROOT, headers=headers, json={'enabled': True}).status_code, 503)

    def test_firewall_apply_requires_admin_and_records_the_action(self):
        firewall = {'backend': 'nftables', 'tcp_1723': 'present', 'gre': 'missing'}
        current = {'status': 200, 'data': {
            'available': True, 'active': True, 'enabled': True, 'peers': [],
            'server': '192.0.2.10', 'sim_server': '10.243.84.1',
            'firewall': {**firewall, 'restricted': 'Private host metadata'},
        }}
        with self.client() as client, patch.object(
            pptp_api, 'service', return_value=pptp_api.decode_reply(current),
        ) as service:
            viewer = {**self.login(client, 'viewer'), 'Idempotency-Key': uuid4().hex}
            self.assertEqual(client.post(pptp_api.FIREWALL, headers=viewer, json={}).status_code, 403)
            service.assert_not_called()
            headers = {**self.login(client), 'Idempotency-Key': uuid4().hex}
            self.assertEqual(client.get(pptp_api.ROOT).json()['firewall'], firewall)
            self.assertEqual(client.post(pptp_api.FIREWALL, json={}).status_code, 403)
            self.assertEqual(client.post(pptp_api.FIREWALL, headers=headers, json={'port': 22}).status_code, 422)
            self.assertEqual(client.post(pptp_api.FIREWALL, headers=headers, json={}).status_code, 200)
            service.assert_called_with({'action': 'apply_firewall'})
            calls = service.call_count
            self.assertEqual(client.post(pptp_api.FIREWALL, headers=headers, json={}).status_code, 200)
            self.assertEqual(service.call_count, calls)
        with Connection(self.settings) as db:
            event = db.execute("SELECT action,entity_id FROM audit WHERE action='pptp.apply_firewall'").fetchone()
            self.assertEqual(event['entity_id'], 'server')


class PptpHostTests(unittest.TestCase):
    def test_peers_are_persistent_and_secret_free_in_status(self):
        host = runpy.run_path(str(HOST_SCRIPT))
        update = host['desired_state']
        state = {'enabled': False, 'peers': {}}
        first, second = uuid4().hex, uuid4().hex
        state = update(state, {'action': 'set_peer', 'device_id': first, 'password': PASSWORD})
        original_address = state['peers'][first]['address']
        state = update(state, {'action': 'set_peer', 'device_id': second, 'password': PASSWORD})
        self.assertNotEqual(state['peers'][second]['address'], original_address)
        state = update(state, {'action': 'set_peer', 'device_id': first, 'password': PASSWORD + 'x'})
        self.assertEqual(state['peers'][first]['address'], original_address)
        namespace = host['status'].__globals__
        with patch.dict(namespace, {'service_active': lambda: True, 'addresses': lambda: [
                {'ifname': 'ogpptp123', 'addr_info': [{'local': host['LOCAL'], 'address': original_address}]},
        ]}):
            status = host['status'](state, '192.0.2.10')
        self.assertTrue(status['peers'][0]['connected'])
        self.assertFalse(status['peers'][1]['connected'])
        self.assertNotIn(PASSWORD, json.dumps(status))
        self.assertNotIn(first, update(state, {'action': 'remove_peer', 'device_id': first})['peers'])

    def test_reapplying_firewall_preserves_only_configured_live_tunnels(self):
        host = runpy.run_path(str(HOST_SCRIPT))
        namespace = host['apply_firewall'].__globals__
        state = {'enabled': True, 'peers': {'bank': {'address': '10.243.84.10'}}}
        links = [
            {'ifname': 'ogpptp123', 'ifindex': 6,
             'addr_info': [{'local': host['LOCAL'], 'address': '10.243.84.10'}]},
            {'ifname': 'ogpptp456', 'ifindex': 7,
             'addr_info': [{'local': host['LOCAL'], 'address': '10.243.84.11'}]},
            {'ifname': 'eth0', 'ifindex': 8,
             'addr_info': [{'local': host['LOCAL'], 'address': '10.243.84.10'}]},
        ]
        current = {'active': True, 'firewall': {'backend': 'nftables', 'tcp_1723': 'present', 'gre': 'present'}}
        with TemporaryDirectory() as temporary, patch.dict(namespace, {
            'STATE': Path(temporary), 'service_active': lambda: True, 'addresses': lambda: links,
            'status': lambda *_: current,
        }):
            with patch.dict(namespace) as patched:
                calls = []

                def command(*args, **kwargs):
                    calls.append((args, kwargs))

                patched['command'] = command
                with self.assertRaises(host['RequestError']) as disabled:
                    host['apply_firewall']({**state, 'enabled': False}, '192.0.2.10')
                self.assertEqual(disabled.exception.status, 409)
                self.assertEqual(calls, [])

                self.assertEqual(host['apply_firewall'](state, '192.0.2.10'), current)
                self.assertEqual([args for args, _ in calls], [
                    ('/usr/sbin/nft', '-f', '-'), (host['PORTS'], 'pptp-open'),
                ])
                ruleset = calls[0][1]['data']
                self.assertIn('elements = { 6 . 10.243.84.10 }', ruleset)
                self.assertNotIn('10.243.84.11', ruleset)
                self.assertNotIn('8 . 10.243.84.10', ruleset)

                current['firewall']['gre'] = 'missing'
                with self.assertRaises(host['RequestError']) as unverified:
                    host['apply_firewall'](state, '192.0.2.10')
                self.assertEqual(unverified.exception.status, 503)

    def test_failed_listener_restart_restores_last_saved_state(self):
        host = runpy.run_path(str(HOST_SCRIPT))
        original = {'enabled': False, 'peers': {}}
        desired = {'enabled': True, 'peers': {}}
        with TemporaryDirectory() as temporary:
            namespace = host['apply'].__globals__
            with patch.dict(namespace, {'STATE': Path(temporary)}), patch.dict(namespace) as patched:
                calls = []

                def command(*args, **kwargs):
                    calls.append(args[1])
                    if args[1] == 'restart':
                        raise subprocess.CalledProcessError(1, args)
                patched['command'] = command
                with self.assertRaises(host['RequestError']):
                    host['apply'](original, desired, '192.0.2.10')
                self.assertEqual(host['read_state'](), original)
                self.assertEqual(calls, ['restart', 'stop'])

    def test_failed_firewall_cleanup_does_not_restart_the_disabled_listener(self):
        host = runpy.run_path(str(HOST_SCRIPT))
        original = {'enabled': True, 'peers': {}}
        disabled = {'enabled': False, 'peers': {}}
        namespace = host['apply'].__globals__
        with TemporaryDirectory() as temporary, patch.dict(namespace, {'STATE': Path(temporary)}):
            with patch.dict(namespace) as patched:
                calls = []

                def command(*args, **kwargs):
                    calls.append(args[1])
                    return subprocess.CompletedProcess(args, 0, stdout='exit-code\n')

                patched['command'] = command
                with self.assertRaises(host['RequestError']):
                    host['apply'](original, disabled, '192.0.2.10')
                self.assertEqual(host['read_state'](), disabled)
                self.assertEqual(calls, ['stop', 'show'])
