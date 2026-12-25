from io import BytesIO, StringIO
import json
from pathlib import Path
import runpy
import subprocess
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import Mock, patch
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import gateway_listener, pptp_api, pptp_ppp
from goipcontrol.database import Connection, migrate
from goipcontrol.postgres_backup import pause_restored_access
from goipcore.pptp_crypto import md4
from portal.api import dispatch
from portal.resources import audit

from test_foundation import PostgresCase


PASSWORD = 'Radmin-8'
BANK_SERIAL = 'SMB32TVS21060726'
GATEWAY_SERIAL = 'GOIP1E1BT160110648'
HOST_SCRIPT = Path(__file__).resolve().parents[1] / 'deploy/native/opengoip-pptp'


def peer(username, password):
    return {'username': username, 'nt_hash': md4(password.encode('utf-16le')).hex()}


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
                                   {'name': 'Bank', 'kind': 'simbank', 'capacity': 32, 'serial': BANK_SERIAL},
                                   idem=uuid4().hex)['id']
            self.gateway = dispatch(db, actor, 'POST', '/api/v1/devices',
                                    {'name': 'Gateway', 'kind': 'gateway', 'capacity': 1}, idem=uuid4().hex)['id']

    def save_setup(self, client, csrf, device, wire_id, key, serial=None):
        response = client.post(f'/api/v1/devices/{device}/setup', headers={**csrf, 'Idempotency-Key': uuid4().hex},
                               json={'serial': serial or '', 'radmin': {'wire_id': wire_id, 'secret': key},
                                     'sms': None, 'sim': None, 'provision': None})
        self.assertEqual(response.status_code, 200, response.text)

    def test_management_permissions_and_automatic_account_lifecycle(self):
        root = pptp_api.ROOT
        account = f'{root}/peers/{self.device}'
        current = {'status': 200, 'data': {
            'available': True, 'active': False, 'enabled': False, 'server': '192.0.2.10',
            'sim_server': '10.243.84.1', 'peers': [
                {'device_id': self.device, 'address': '10.243.84.10', 'username': BANK_SERIAL,
                 'connected': False, 'password': PASSWORD},
            ],
        }}
        with self.client() as client, patch.object(pptp_api, 'service', return_value=pptp_api.decode_reply(current)) as service:
            viewer = self.login(client, 'viewer')
            self.assertEqual(client.get(root).status_code, 403)
            self.assertEqual(client.patch(root, headers=viewer, json={'enabled': True}).status_code, 403)
            service.assert_not_called()
            csrf = self.login(client)
            with Connection(self.settings) as db:
                db.execute("UPDATE devices SET serial='' WHERE id=?", (self.device,))
            self.save_setup(client, csrf, self.device, BANK_SERIAL, PASSWORD)
            self.assertIn({'device_id': self.device, 'reason': 'radmin_pending'}, client.get(root).json()['waiting'])
            self.assertIn({'device_id': self.gateway, 'reason': 'radmin_missing'}, client.get(root).json()['waiting'])
            self.save_setup(client, csrf, self.gateway, 'gateway-wire-id', 'Another-Radmin', GATEWAY_SERIAL)
            pptp_api.synchronize(self.settings)
            self.assertIsNone(service.call_args.args[0]['accounts'][self.device])
            with Connection(self.settings) as db:
                credential = db.execute("SELECT * FROM gateway_credentials WHERE device_id=? AND protocol='radmin'",
                                        (self.device,)).fetchone()
            remote_peer = ('192.0.2.50', 1920)
            self.assertFalse(gateway_listener.accept_radmin(
                self.settings, {**credential, 'generation': uuid4().hex}, remote_peer, uuid4().hex))
            connection_id = uuid4().hex
            self.assertTrue(gateway_listener.accept_radmin(self.settings, credential, remote_peer, connection_id))
            gateway_listener.close_radmin(self.settings, credential, remote_peer, connection_id)
            self.assertNotIn(PASSWORD, client.get(root).text)
            self.assertNotIn(peer(BANK_SERIAL, PASSWORD)['nt_hash'], client.get(root).text)
            self.assertEqual(client.get(root).json()['peers'][0]['username'], BANK_SERIAL)
            self.assertEqual(client.patch(root, json={'enabled': True}).status_code, 403)
            self.assertEqual(client.patch(root, headers=csrf, json={'enabled': True}).status_code, 400)
            headers = {**csrf, 'Idempotency-Key': uuid4().hex}
            self.assertEqual(client.post(account, headers=headers, json={'password': PASSWORD}).status_code, 422)
            self.assertEqual(client.patch(root, headers=headers, json={'password_source': self.device}).status_code, 422)
            # The native timer reads the same inventory and RADMIN source as the API.
            with Connection(self.settings) as db:
                audit(db, {'username': 'admin'}, 'pptp.remove_peer', self.gateway)
            pptp_api.synchronize(self.settings)
            service.assert_called_with({'action': 'sync', 'legacy_revoked': [self.gateway],
                                        'accounts': {self.device: peer(BANK_SERIAL, PASSWORD),
                                                     self.gateway: peer(GATEWAY_SERIAL, 'Another-Radmin')}})
            absent = client.post(f'{root}/peers/{uuid4().hex}', headers=headers, json={})
            self.assertEqual(absent.status_code, 404)
            headers['Idempotency-Key'] = uuid4().hex
            self.assertEqual(client.patch(root, headers=headers, json={'enabled': True}).status_code, 200)
            service.assert_called_with({'action': 'enable', 'enabled': True})
            self.assertEqual(client.request('DELETE', account, headers=headers, json={}).status_code, 200)
            service.assert_called_with({'action': 'revoke_peer', 'device_id': self.device})
            self.assertEqual(client.post(account, headers=headers, json={}).status_code, 200)
            service.assert_called_with({'action': 'restore_peer', 'device_id': self.device})
            self.save_setup(client, csrf, self.gateway, 'gateway-wire-id', 'Another-Radmin', BANK_SERIAL)
            pptp_api.synchronize(self.settings)
            service.assert_called_with({'action': 'sync', 'legacy_revoked': [self.gateway],
                                        'accounts': {self.device: None, self.gateway: None}})
        with Connection(self.settings) as db:
            events = db.execute("SELECT action,detail FROM audit WHERE action LIKE 'pptp.%'").fetchall()
            self.assertEqual({event['action'] for event in events},
                             {'pptp.enable', 'pptp.revoke_peer', 'pptp.restore_peer', 'pptp.remove_peer'})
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

    def test_tunnel_sources_follow_host_accounts_and_clear_after_restore(self):
        address = '10.243.84.10'
        sources = {self.device: address}
        projection = {'status': 200, 'data': {'available': True, 'synchronized': True, 'tunnel_sources': sources}}
        with patch.object(pptp_api, 'service', return_value=pptp_api.decode_reply(projection)) as service:
            pptp_api.synchronize(self.settings)
            pptp_api.synchronize(self.settings)
            self.assertEqual(service.call_args.args[0]['reserved_addresses'], [address])
        with Connection(self.settings) as db, db.raw.transaction():
            self.assertEqual(pptp_api.tunnel_sources(db), sources)
            permitted = 'SELECT device_source_allowed(?,?,?) AS allowed'
            self.assertTrue(db.execute(permitted, (self.device, '192.0.2.19', address)).fetchone()['allowed'])
            self.assertFalse(db.execute(permitted, (self.gateway, address, address)).fetchone()['allowed'])
            self.assertTrue(db.execute(permitted, (self.device, '192.0.2.19', '192.0.2.19')).fetchone()['allowed'])
            self.assertFalse(db.execute(permitted, (self.device, '192.0.2.19', '192.0.2.20')).fetchone()['allowed'])
            pause_restored_access(db, 44)
            self.assertEqual(pptp_api.tunnel_sources(db), {})
        with patch.object(pptp_api, 'service', side_effect=[
                {'available': True, 'tunnel_sources': sources}, {'available': True, 'tunnel_sources': {}},
        ]):
            pptp_api.synchronize(self.settings)
            pptp_api.synchronize(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(pptp_api.tunnel_sources(db), {})

    def test_echo_policy_does_not_partition_managed_devices_by_firmware_or_capacity(self):
        with self.client() as client:
            csrf = self.login(client)
            self.save_setup(client, csrf, self.gateway, 'fixture', PASSWORD, GATEWAY_SERIAL)
            self.save_setup(client, csrf, self.device, 'fixture2', PASSWORD, BANK_SERIAL)
        with Connection(self.settings) as db, patch.object(pptp_api, 'service', return_value={
                'available': True, 'tunnel_sources': {}}) as service:
            for capacity in (1, 4, 8, 16, 32):
                firmware = 'GHSFVT-1.1-68-9' if capacity == 1 else 'GST1610-1.01-70-15'
                db.execute("UPDATE devices SET capacity=?,firmware=? WHERE id=?", (capacity, firmware, self.gateway))
                pptp_api.sync_accounts(db, bytes.fromhex('45' * 32))
                request = service.call_args.args[0]
                self.assertNotIn('gst_devices', request)
                self.assertEqual(set(request['accounts']), {self.device, self.gateway})
                self.assertTrue(all(request['accounts'].values()))

    def test_radmin_alias_does_not_become_a_serial(self):
        with self.client() as client:
            csrf = self.login(client)
            self.save_setup(client, csrf, self.gateway, 'Gateway-at-site', PASSWORD)
        with Connection(self.settings) as db:
            credential = db.execute(
                "SELECT device_id,generation FROM gateway_credentials WHERE device_id=? AND protocol='radmin'",
                (self.gateway,),
            ).fetchone()
        self.assertTrue(gateway_listener.accept_radmin(
            self.settings, credential, ('192.0.2.50', 1920), uuid4().hex))
        with Connection(self.settings) as db:
            waiting, accounts = pptp_api.account_settings(db, bytes.fromhex('45' * 32))
        self.assertIn({'device_id': self.gateway, 'reason': 'serial_missing'}, waiting)
        self.assertIsNone(accounts[self.gateway])

    def test_restart_requires_confirmation_admin_and_one_request_per_key(self):
        body = {'confirm': True}
        reply = pptp_api.decode_reply({'status': 200, 'data': {'restarted': True}})
        with self.client() as client, patch.object(pptp_api, 'service', return_value=reply) as service:
            viewer = {**self.login(client, 'viewer'), 'Idempotency-Key': uuid4().hex}
            self.assertEqual(client.post(pptp_api.RESTART, headers=viewer, json=body).status_code, 403)
            csrf = self.login(client)
            self.assertEqual(client.post(pptp_api.RESTART, json=body).status_code, 403)
            self.assertEqual(client.post(pptp_api.RESTART, headers=csrf, json=body).status_code, 400)
            headers = {**csrf, 'Idempotency-Key': uuid4().hex}
            for invalid in ({}, {'confirm': False}, {'confirm': 1}, {**body, 'unit': 'other'}):
                self.assertEqual(client.post(pptp_api.RESTART, headers=headers, json=invalid).status_code, 422)
            service.assert_not_called()
            for _ in range(2):
                result = client.post(pptp_api.RESTART, headers=headers, json=body)
                self.assertEqual(result.status_code, 200, result.text)
                self.assertEqual(result.json(), {'ok': True})
            service.assert_called_once_with({'action': 'restart'})
        with Connection(self.settings) as db:
            rows = db.execute("SELECT actor,entity_id,detail FROM audit WHERE action='pptp.restart'").fetchall()
            self.assertEqual(rows, [{'actor': 'admin', 'entity_id': 'server', 'detail': ''}])

    def test_lost_restart_reply_cannot_repeat_the_restart(self):
        with self.client() as client, patch.object(pptp_api, 'service', side_effect=TimeoutError) as service:
            headers = {**self.login(client), 'Idempotency-Key': uuid4().hex}
            for _ in range(2):
                result = client.post(pptp_api.RESTART, headers=headers, json={'confirm': True})
                self.assertEqual(result.status_code, 503)
                self.assertIn('Could not confirm', result.json()['error'])
            service.assert_called_once_with({'action': 'restart'})
        with Connection(self.settings) as db:
            events = db.execute("SELECT action FROM audit WHERE action LIKE 'pptp.restart%'").fetchall()
            self.assertEqual(events, [{'action': 'pptp.restart_unconfirmed'}])

    def test_firewall_apply_requires_admin_and_records_the_action(self):
        firewall = {'backend': 'nftables', 'tcp_1723': 'present', 'gre': 'missing', 'source_guard': 'missing',
                    'ntp': 'present'}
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

    def test_only_admins_see_device_session_and_refusal_fields(self):
        session = {'connected_at': 900, 'disconnected_at': None, 'peer_ip': '192.0.2.9',
                   'tx_bits': 128, 'rx_bits': 40, 'ntp_listening': True}
        failure = {'reason': 'password_mismatch', 'observed_at': 999, 'peer_ip': '192.0.2.9'}
        current = pptp_api.decode_reply({'status': 200, 'data': {
            'available': True, 'active': True, 'enabled': True, 'observed_at': 1000,
            'server': '192.0.2.10', 'sim_server': '10.243.84.1',
            'peers': [{'device_id': self.device, 'username': BANK_SERIAL, 'address': '10.243.84.10',
                       'connected': True, 'password': PASSWORD}],
            'ntp_synchronized': True,
            'device_status': {self.device: {'session': {**session, 'nt_hash': PASSWORD}, 'last_ntp_at': 930,
                                            'failure': {**failure, 'private': PASSWORD}},
                              'removed': {'failure': failure}},
            'unmatched_failure': {**failure, 'reason': 'unknown_login', 'username': PASSWORD},
        }})
        with self.client() as client, patch.object(pptp_api, 'service', return_value=current):
            self.login(client, 'viewer')
            for path in (pptp_api.ROOT, pptp_api.STATUS):
                self.assertEqual(client.get(path).status_code, 403)
            self.login(client)
            for path in (pptp_api.ROOT, pptp_api.STATUS):
                response = client.get(path)
                self.assertEqual(response.status_code, 200)
                self.assertNotIn(PASSWORD, response.text)
                self.assertEqual(response.json()['observed_at'], 1000)
                self.assertIs(response.json()['ntp_synchronized'], True)
                self.assertEqual(response.json()['device_status'],
                                 {self.device: {'session': session, 'failure': failure, 'last_ntp_at': 930}})
                self.assertEqual(response.json()['unmatched_failure'], {**failure, 'reason': 'unknown_login'})

    def test_live_status_and_device_sim_settings_hide_secrets(self):
        current = pptp_api.decode_reply({'status': 200, 'data': {
            'available': True, 'active': False, 'enabled': True, 'listener_state': 'starting', 'peers': [],
            'server': '192.0.2.10', 'sim_server': '10.243.84.1',
            'sim_listener': {'listening': ['tcp_rc4', 'unrelated'], 'error': None, 'private': PASSWORD},
            'session_replacements': [{'username': GATEWAY_SERIAL, 'previous_ip': '192.0.2.11',
                                      'new_ip': '192.0.2.12', 'throttled': True, 'observed_at': 123, 'private': PASSWORD}],
        }})
        with self.client() as client, patch.object(pptp_api, 'service', return_value=current):
            self.login(client, 'viewer')
            self.assertEqual(client.get(pptp_api.STATUS).status_code, 403)
            csrf = self.login(client)
            configured = client.post(f'/api/v1/devices/{self.gateway}/setup',
                                     headers={**csrf, 'Idempotency-Key': uuid4().hex}, json={
                'radmin': None, 'sms': None, 'provision': None, 'source_ip': '192.0.2.20',
                'sim': {'base_id': 90111, 'secret': PASSWORD, 'transport': 'tcp_rc4', 'encryption_key': 'Fixture-Key'},
            })
            self.assertEqual(configured.status_code, 200, configured.text)
            status = client.get(pptp_api.STATUS)
            self.assertEqual(status.json()['listener_state'], 'starting')
            self.assertEqual(status.json()['sim_listener'], {'listening': ['tcp_rc4'], 'error': None})
            self.assertEqual(status.json()['session_replacements'], [
                {'username': GATEWAY_SERIAL, 'previous_ip': '192.0.2.11', 'new_ip': '192.0.2.12',
                 'throttled': True, 'observed_at': 123},
            ])
            self.assertNotIn('sim_settings', status.json())
            self.assertNotIn(PASSWORD, status.text)
            root = client.get(pptp_api.ROOT)
            sim = root.json()['sim_settings']
            self.assertEqual(sim['ports']['tcp_rc4'], {'port': 56212, 'base_port': 56012})
            self.assertEqual(sim['devices'][self.gateway], {
                'device_id': self.gateway, 'kind': 'gateway', 'base_id': 90111,
                'source_ip': '192.0.2.20', 'transport': 'tcp_rc4', 'data_format': 'long',
            })
            self.assertNotIn(PASSWORD, root.text)
            self.assertNotIn('Fixture-Key', root.text)


class PptpHostTests(unittest.TestCase):
    def setUp(self):
        temporary = TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        self.runtime = Path(temporary.name)
        (self.runtime / 'firewall.lock').touch()

    def load_host(self):
        host = runpy.run_path(str(HOST_SCRIPT))
        host['read_state'].__globals__['RUNTIME'] = self.runtime
        return host

    def test_installer_enables_fresh_and_legacy_default_off_state_once(self):
        host = self.load_host()
        with TemporaryDirectory() as temporary, patch.dict(host['read_state'].__globals__, {'STATE': Path(temporary)}):
            state_path = Path(temporary) / 'state.json'
            for existing in (None, {'enabled': False, 'peers': {'bank': {'address': '10.243.84.10'}}}):
                with self.subTest(existing=existing):
                    state_path.unlink(missing_ok=True)
                    if existing:
                        host['save_state'](existing)
                    host['initialize_startup'](previously_disabled=False)
                    initialized = host['read_state']()
                    self.assertTrue(initialized['enabled'])
                    self.assertEqual(initialized['peers'], existing['peers'] if existing else {})
                    host['save_state']({**initialized, 'enabled': False})
                    host['initialize_startup'](previously_disabled=False)
                    self.assertFalse(host['read_state']()['enabled'])
            host['save_state']({'enabled': False, 'peers': {}})
            host['initialize_startup'](previously_disabled=True)
            self.assertFalse(host['read_state']()['enabled'])

    def test_missing_tun_device_reports_the_vps_prerequisite(self):
        host = self.load_host()
        with TemporaryDirectory() as temporary, patch.dict(host['prepare'].__globals__, {
            'STATE': Path(temporary), 'TUN_DEVICE': Path(temporary) / 'tun',
        }), patch.object(subprocess, 'run') as run:
            with self.assertRaisesRegex(SystemExit, '/dev/net/tun'):
                host['prepare']('192.0.2.10')
            run.assert_not_called()
            self.assertIn('/dev/net/tun', host['startup_error']())

    def test_listener_states_and_sim_sockets(self):
        host = self.load_host()
        state = {'enabled': True}
        starting = {'ActiveState': 'activating'}
        failed = {'ActiveState': 'failed', 'Result': 'exit-code', 'ExecMainStatus': '1'}
        active = {'ActiveState': 'active', 'Result': 'success'}
        sockets = '''tcp LISTEN 0 64 192.0.2.10:56212 0.0.0.0:*
udp UNCONN 0 0 192.0.2.10:56011 0.0.0.0:*
tcp LISTEN 0 64 192.0.2.10:443 0.0.0.0:*
'''
        with TemporaryDirectory() as temporary, patch.dict(host['listener_status'].__globals__, {
                'STATE': Path(temporary), 'command': lambda *args, **kwargs: subprocess.CompletedProcess(args, 0, stdout=sockets),
        }):
            self.assertEqual(host['listener_status'](state, starting), ('starting', None))
            self.assertEqual(host['listener_status'](state, {'ActiveState': 'deactivating'}), ('stopping', None))
            self.assertIn('status 1', host['listener_status'](state, failed)[1])
            self.assertEqual(host['listener_status'](state, {**failed, 'StatusText': 'pptp:tcp_in_use'}),
                             ('failed', 'TCP 1723 is already in use on the VPS.'))
            (Path(temporary) / 'startup-error').write_text('tcp_in_use\n')
            self.assertEqual(host['listener_status'](state, failed), ('failed', 'TCP 1723 is already in use on the VPS.'))
            self.assertEqual(host['listener_status'](state, active), ('running', None))
            self.assertEqual(host['sim_listener_status']('192.0.2.10', active),
                             {'listening': ['tcp_rc4', 'udp'], 'error': None})
            self.assertEqual(host['sim_listener_status']('192.0.2.10', failed)['listening'], [])

    def test_upgrade_preserves_address_and_provisions_device_credentials(self):
        host = self.load_host()
        update = host['desired_state']
        first, second = uuid4().hex, uuid4().hex
        original_address = '10.243.84.19'
        old = {'enabled': True, 'password': 'old', 'peers': {first: {'address': original_address,
                                                                   'username': BANK_SERIAL}}}
        sync = {'action': 'sync', 'legacy_revoked': [],
                'accounts': {first: peer(BANK_SERIAL, PASSWORD), second: peer(GATEWAY_SERIAL, 'Another-Key')}}
        self.assertEqual(host['active_accounts'](old), {})
        migrated = update(old, {**sync, 'legacy_revoked': [first]})
        self.assertNotIn(first, host['active_accounts'](migrated))
        restored = update(migrated, {'action': 'restore_peer', 'device_id': first})
        self.assertIn(first, host['active_accounts'](update(restored, {**sync, 'legacy_revoked': [first]})))
        state = update(old, sync)
        self.assertNotIn('old', json.dumps(state))
        self.assertNotEqual(state['peers'][second]['address'], original_address)
        state = update(state, {**sync, 'accounts': {**sync['accounts'], first: peer(BANK_SERIAL, PASSWORD + 'x')}})
        self.assertEqual(state['peers'][first]['address'], original_address)
        with self.assertRaises(host['RequestError']):
            update(state, {**sync, 'accounts': {first: {'username': BANK_SERIAL, 'nt_hash': 'invalid'}}})
        with self.assertRaises(host['RequestError']):
            update(state, {**sync, 'accounts': {first: peer(BANK_SERIAL, PASSWORD), second: peer(BANK_SERIAL, PASSWORD)}})
        namespace = host['status'].__globals__
        with TemporaryDirectory() as temporary, patch.dict(namespace, {
                'STATE': Path(temporary), 'unit_status': lambda *_: ({'ActiveState': 'active'}, {}), 'addresses': lambda: [
                {'ifname': 'ogpptp123', 'addr_info': [{'local': host['LOCAL'], 'address': original_address}]},
        ]}):
            status = host['status'](state, '192.0.2.10')
            self.assertEqual({row['username']: row['connected'] for row in status['peers']},
                             {BANK_SERIAL: True, GATEWAY_SERIAL: False})
            self.assertNotIn(PASSWORD, json.dumps(status))
            self.assertNotIn(peer(GATEWAY_SERIAL, 'Another-Key')['nt_hash'], json.dumps(status))
            host['save_state'](state)
            accounts = pptp_ppp.Accounts(self.runtime / 'accounts.json')
            self.assertEqual(str(accounts.get(BANK_SERIAL).address), original_address)
            self.assertEqual(accounts.get(GATEWAY_SERIAL).nt_hash.hex(), peer(GATEWAY_SERIAL, 'Another-Key')['nt_hash'])
            self.assertEqual(accounts.get(BANK_SERIAL).nt_hash.hex(), peer(BANK_SERIAL, PASSWORD + 'x')['nt_hash'])
            revoked = update(state, {'action': 'revoke_peer', 'device_id': first})
            self.assertNotIn(first, host['active_accounts'](update(revoked, sync)))
            restored = update(revoked, {'action': 'restore_peer', 'device_id': first})
            self.assertIn(first, host['active_accounts'](restored))

    def test_sync_does_not_reuse_addresses_with_previous_owners(self):
        host = self.load_host()
        old, new = uuid4().hex, uuid4().hex
        initial = {'enabled': True, 'peers': {old: {'address': '10.243.84.10', **peer(BANK_SERIAL, PASSWORD)}}}
        request = {'action': 'sync', 'legacy_revoked': [], 'accounts': {new: peer(GATEWAY_SERIAL, PASSWORD)},
                   'reserved_addresses': ['10.243.84.11']}
        updated = host['desired_state'](initial, request)
        self.assertEqual(host['tunnel_sources'](updated), {new: '10.243.84.12'})
        self.assertEqual(host['tunnel_sources']({**updated, 'enabled': False}), {})
        self.assertEqual(host['tunnel_sources']({**updated, 'revoked': [new]}), {})

    def test_new_account_is_available_without_a_listener_restart(self):
        host = self.load_host()
        first, second = uuid4().hex, uuid4().hex
        request = {'action': 'sync', 'legacy_revoked': [], 'accounts': {first: peer(BANK_SERIAL, PASSWORD)}}
        state = host['desired_state']({'enabled': True, 'peers': {}}, request)
        enroll = {**request, 'accounts': {**request['accounts'], second: peer(GATEWAY_SERIAL, PASSWORD)}}
        expanded = host['desired_state'](state, enroll)
        rotated = host['desired_state'](expanded, {**enroll, 'accounts': {
            **enroll['accounts'], first: peer(BANK_SERIAL, 'Updated-Key'),
        }})
        with TemporaryDirectory() as temporary, patch.dict(host['apply'].__globals__, {
                'STATE': Path(temporary), 'service_active': lambda: True, 'status': lambda *_: {},
        }) as namespace:
            commands = []
            namespace['command'] = lambda *args, **kwargs: commands.append(args)
            host['apply'](state, expanded, '192.0.2.10')
            account_path = self.runtime / 'accounts.json'
            accounts = pptp_ppp.Accounts(account_path)
            self.assertEqual(account_path.stat().st_mode & 0o777, 0o640)
            self.assertEqual((Path(temporary) / 'state.json').stat().st_mode & 0o777, 0o600)
            self.assertEqual(accounts.get(GATEWAY_SERIAL).nt_hash.hex(), peer(GATEWAY_SERIAL, PASSWORD)['nt_hash'])
            self.assertEqual(commands, [])
            host['apply'](expanded, rotated, '192.0.2.10')
            self.assertEqual(commands, [('/usr/bin/systemctl', 'restart', host['SERVICE'])])

    def test_old_timing_list_is_retired_without_restart_or_address_change(self):
        host = self.load_host()
        device, bank = uuid4().hex, uuid4().hex
        request = {'action': 'sync', 'legacy_revoked': [], 'accounts': {
            device: peer(GATEWAY_SERIAL, PASSWORD), bank: peer(BANK_SERIAL, PASSWORD)}}
        state = host['desired_state']({'enabled': True, 'peers': {}}, request)
        tagged = {**state, 'gst_devices': [device]}
        self.assertEqual(host['desired_state'](tagged, request), state)
        self.assertEqual(host['desired_state'](tagged, {**request, 'gst_devices': [device]}), state)
        with self.assertRaises(host['RequestError']):
            host['desired_state'](tagged, {**request, 'gst_devices': ['unknown']})
        with patch.dict(host['apply'].__globals__, {
                'STATE': self.runtime, 'service_active': lambda: True, 'status': lambda *_: {},
                'command': lambda *args, **kwargs: self.fail(str(args))}):
            host['apply'](tagged, state, '192.0.2.10')
            accounts = pptp_ppp.Accounts(self.runtime / 'accounts.json')
            for ident, serial in ((device, GATEWAY_SERIAL), (bank, BANK_SERIAL)):
                self.assertEqual(str(accounts.get(serial).address), tagged['peers'][ident]['address'])
            self.assertNotIn('gst_multiport', accounts.path.read_text())

    def test_runtime_accounts_exclude_disabled_and_revoked_credentials(self):
        host = self.load_host()
        state = {'enabled': True, 'password': 'legacy-secret', 'revoked': ['bank'], 'peers': {
            'bank': {'address': '10.243.84.10', **peer(BANK_SERIAL, PASSWORD)},
            'gateway': {'address': '10.243.84.11', **peer(GATEWAY_SERIAL, PASSWORD)},
        }}
        with TemporaryDirectory() as temporary, patch.dict(host['read_state'].__globals__, {'STATE': Path(temporary)}):
            host['save_state'](state)
            view = json.loads((self.runtime / 'accounts.json').read_text())
            self.assertEqual(view, {'enabled': True, 'peers': {'gateway': state['peers']['gateway']},
                                    'inactive_usernames': {BANK_SERIAL: 'bank'}})
            accounts = pptp_ppp.Accounts(self.runtime / 'accounts.json')
            self.assertEqual(accounts.lookup(BANK_SERIAL), (None, True))
            self.assertEqual(accounts.resolve(BANK_SERIAL), (None, True, 'bank'))
            self.assertEqual(accounts.lookup('unknown'), (None, False))
            host['save_state']({**state, 'enabled': False})
            self.assertEqual(json.loads((self.runtime / 'accounts.json').read_text()),
                             {'enabled': False, 'peers': {}, 'inactive_usernames': {}})

    def test_pppmon_echo_is_local_rate_limited_and_requires_a_live_peer(self):
        firewall = self.load_host()['firewall']
        for peers in ((), ((6, '10.243.84.12'),)):
            with self.subTest(peers=peers):
                rules = firewall('192.0.2.10', peers)
                self.assertIn('set pptp_echo_rate {', rules)
                echo = [line.strip() for line in rules.splitlines() if 'icmp ' in line]
                self.assertEqual(echo, [
                    'iif . ip saddr @peers ip daddr 10.243.84.1 ip length <= 256 '
                    'icmp type echo-request icmp code 0 update @pptp_echo_rate '
                    '{ ip saddr limit rate 2/second burst 6 packets } counter accept'
                ])
                incoming, forwarding = rules.split('chain input {')[1].split('chain forward {')
                self.assertLess(incoming.index(echo[0]), incoming.index('iifname "ogpptp*" drop'))
                self.assertIn('iifname "ogpptp*" drop', forwarding)
                self.assertIn('oifname "ogpptp*" drop', forwarding)

    def test_reapplying_firewall_preserves_only_configured_live_tunnels(self):
        host = self.load_host()
        namespace = host['apply_firewall'].__globals__
        state = {'enabled': True, 'peers': {'bank': {'address': '10.243.84.10', **peer(BANK_SERIAL, PASSWORD)}}}
        links = [
            {'ifname': 'ogpptp123', 'ifindex': 6,
             'addr_info': [{'local': host['LOCAL'], 'address': '10.243.84.10'}]},
            {'ifname': 'ogpptp456', 'ifindex': 7,
             'addr_info': [{'local': host['LOCAL'], 'address': '10.243.84.11'}]},
            {'ifname': 'eth0', 'ifindex': 8,
             'addr_info': [{'local': host['LOCAL'], 'address': '10.243.84.10'}]},
        ]
        current = {'active': True, 'firewall': {'backend': 'nftables', 'tcp_1723': 'present',
                                                'gre': 'present', 'source_guard': 'present', 'ntp': 'present'}}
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
                syn = 'ip daddr 192.0.2.10 tcp dport 1723 ct state new tcp flags & (fin | syn | rst | ack) == syn'
                self.assertIn(syn + ' update @pptp_client_rate'
                              ' { ip saddr limit rate over 4/second burst 24 packets } counter drop', ruleset)
                self.assertNotIn(syn + ' limit rate', ruleset)
                self.assertIn('elements = { 6 . 10.243.84.10 }', ruleset)
                self.assertNotIn('10.243.84.11', ruleset)
                self.assertNotIn('8 . 10.243.84.10', ruleset)
                self.assertIn('iif . ip saddr @peers ip daddr 10.243.84.1 udp dport 123 counter accept', ruleset)
                self.assertIn('ip daddr 10.243.84.1 udp dport 123 counter drop', ruleset)
                self.assertNotIn('udp dport 123 dnat', ruleset)
                current['firewall']['ntp'] = 'missing'
                with self.assertRaises(host['RequestError']):
                    host['apply_firewall'](state, '192.0.2.10')
                current['firewall']['ntp'] = 'present'

                current['firewall']['gre'] = 'missing'
                with self.assertRaises(host['RequestError']) as unverified:
                    host['apply_firewall'](state, '192.0.2.10')
                self.assertEqual(unverified.exception.status, 503)
                current['firewall'].update(gre='present', source_guard='missing')
                with self.assertRaisesRegex(host['RequestError'], 'tunnel source guard could not be verified'):
                    host['apply_firewall'](state, '192.0.2.10')

    def test_clock_sample_is_read_only_and_expires(self):
        host = self.load_host()
        with patch.dict(host['clock_status'].__globals__, time=lambda: 1000), patch.object(subprocess, 'run') as command:
            self.assertIsNone(host['clock_status']())
            for answer, expected in (('yes\n', True), ('no\n', False), ('', None)):
                command.return_value.stdout = answer
                host['sample_clock']()
                self.assertEqual(command.call_args.args[0], ('/usr/bin/timedatectl', 'show', '-p', 'NTPSynchronized', '--value'))
                self.assertIs(host['clock_status'](), expected)
            command.return_value.stdout = 'yes'
            host['sample_clock']()
            with patch.dict(host['clock_status'].__globals__, time=lambda: 1091):
                self.assertIsNone(host['clock_status']())
            command.side_effect = OSError()
            host['sample_clock']()
            self.assertIsNone(host['clock_status']())

    def test_session_snapshot_is_scoped_validated_and_only_used_while_running(self):
        host = self.load_host()
        path = self.runtime / 'sessions.json'
        session = {'connected_at': 910, 'disconnected_at': None, 'peer_ip': '192.0.2.9',
                   'tx_bits': 128, 'rx_bits': 40}
        failure = {'observed_at': 990, 'peer_ip': '192.0.2.9', 'reason': 'unknown_login'}
        state = {'enabled': True, 'peers': {'bank': {'username': BANK_SERIAL, 'address': '10.243.84.10',
                                                       'nt_hash': 'a' * 32}}}
        snapshot = {'devices': {'bank': {'session': {**session, 'private': PASSWORD},
                                         'failure': {**failure, 'reason': PASSWORD}},
                                'removed': {'session': session}}, 'unmatched': {**failure, 'username': PASSWORD}}
        path.write_text(json.dumps(snapshot))
        unit = {'ActiveState': 'active'}
        with patch.dict(host['status'].__globals__, {
            'SESSION_STATUS': path, 'unit_status': lambda *_: (unit, {}),
            'addresses': lambda: [{'ifname': 'ogpptp1', 'addr_info': [
                {'local': host['LOCAL'], 'address': '10.243.84.10'}]}],
            'sim_listener_status': lambda *_: {}, 'firewall_status': lambda *_: {},
        }):
            result = host['status'](state, '192.0.2.10')
            self.assertTrue(result['peers'][0]['connected'])
            self.assertEqual(result['device_status'], {'bank': {'session': session, 'failure': None}})
            self.assertEqual(result['unmatched_failure'], failure)
            self.assertNotIn(PASSWORD, json.dumps(result))
            for value in (True, '123', -1, 999):
                snapshot['devices']['bank']['last_ntp_at'] = value
                snapshot['devices']['bank']['session']['ntp_listening'] = True
                path.write_text(json.dumps(snapshot))
                device = host['session_details'](state)[0]['bank']
                self.assertIs(device['session']['ntp_listening'], True)
                self.assertEqual(device.get('last_ntp_at'), 999 if value == 999 else None)
            unit['ActiveState'] = 'inactive'
            self.assertEqual(host['status'](state, '192.0.2.10')['device_status'], {})
            for invalid in ({'rx_bits': 64}, {'peer_ip': 'invalid'}, {'connected_at': True}, {'disconnected_at': 1}):
                self.assertIsNone(host['session_event']({**session, **invalid}))
            for broken in ('{', '[]', ' ' * (128*1024) + json.dumps(snapshot)):
                path.write_text(broken)
                self.assertEqual(host['session_details'](state), ({}, None))
            other = path.with_suffix('.private')
            other.write_text(json.dumps(snapshot))
            path.unlink()
            path.symlink_to(other)
            self.assertEqual(host['session_details'](state), ({}, None))

    def test_replacement_status_is_recent_and_refuses_symlinks(self):
        host = self.load_host()
        path = self.runtime / 'replacements.json'
        alert = {'username': GATEWAY_SERIAL, 'previous_ip': '192.0.2.11', 'new_ip': '192.0.2.12',
                 'throttled': False, 'observed_at': 1000}
        path.write_text(json.dumps([{**alert, 'observed_at': 600}, {**alert, 'address': PASSWORD}]))
        with patch.dict(host['recent_replacements'].__globals__, {'REPLACEMENT_ALERTS': path, 'time': lambda: 1001}):
            self.assertEqual(host['recent_replacements'](), [alert])
            original = path.rename(self.runtime / 'original')
            path.symlink_to(original)
            self.assertEqual(host['recent_replacements'](), [])

    def test_controller_restarts_only_the_running_listener_and_preserves_accounts(self):
        host = self.load_host()
        state = {'enabled': True, 'peers': {'bank': {'address': '10.243.84.10'}}, 'revoked': ['bank']}
        path = self.runtime / 'state.json'
        path.write_text(json.dumps(state))
        command = Mock()
        running = ({'ActiveState': 'active'},)
        units = Mock(return_value=running)
        with patch.dict(host['control'].__globals__, {'STATE': self.runtime, 'command': command, 'unit_status': units}):
            with patch('sys.stdin', Mock(buffer=BytesIO(b'{"action":"restart"}\n'))), patch('sys.stdout', StringIO()) as out:
                host['control']('192.0.2.10')
            self.assertEqual(json.loads(out.getvalue()), {'status': 200, 'data': {'restarted': True}})
            command.assert_called_once_with('/usr/bin/systemctl', 'restart', 'opengoip-pptp.service', timeout=25)
            self.assertEqual(path.read_text(), json.dumps(state))
            command.reset_mock()
            with self.assertRaises(host['RequestError']):
                host['desired_state'](state, {'action': 'restart', 'unit': 'other'})
            with self.assertRaises(host['RequestError']) as disabled:
                host['restart_listener']({**state, 'enabled': False})
            self.assertEqual(disabled.exception.status, 409)
            units.return_value = ({'ActiveState': 'inactive'},)
            with self.assertRaises(host['RequestError']) as stopped:
                host['restart_listener'](state)
            self.assertEqual(stopped.exception.status, 409)
            command.assert_not_called()

    def test_controller_does_not_repeat_or_report_a_failed_restart_as_success(self):
        host = self.load_host()
        running = ({'ActiveState': 'active'},)
        failed = ({'ActiveState': 'failed', 'Result': 'timeout'},)
        for error in (None, subprocess.TimeoutExpired('systemctl', 25)):
            command = Mock(side_effect=error)
            units = Mock(side_effect=[running, failed])
            with patch.dict(host['restart_listener'].__globals__,
                            {'STATE': self.runtime, 'command': command, 'unit_status': units}):
                with self.assertRaises(host['RequestError']) as failure:
                    host['restart_listener']({'enabled': True})
                self.assertEqual(failure.exception.status, 503)
                command.assert_called_once()

    def test_failed_listener_restart_restores_last_saved_state(self):
        host = self.load_host()
        original = {'enabled': False, 'peers': {}}
        desired = {'enabled': True, 'peers': {}}
        with TemporaryDirectory() as temporary:
            namespace = host['apply'].__globals__
            with patch.dict(namespace, {'STATE': Path(temporary), 'service_active': lambda: False}), patch.dict(namespace) as patched:
                calls = []

                def command(*args, **kwargs):
                    calls.append(args[1])
                    if args[1] == 'start':
                        raise subprocess.CalledProcessError(1, args)
                    if args[1] == 'show':
                        return subprocess.CompletedProcess(args, 0, stdout=(
                            'Id=opengoip-pptp.service\nActiveState=failed\nResult=exit-code\nExecMainStatus=1\n'))
                patched['command'] = command
                with self.assertRaises(host['RequestError']):
                    host['apply'](original, desired, '192.0.2.10')
                self.assertEqual(host['read_state'](), original)
                self.assertEqual(calls, ['start', 'show', 'stop'])

    def test_failed_firewall_cleanup_does_not_restart_the_disabled_listener(self):
        host = self.load_host()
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
                self.assertEqual(calls, ['is-active', 'stop', 'show'])

    def test_disabling_after_failed_start_clears_the_startup_diagnostic(self):
        host = self.load_host()
        with TemporaryDirectory() as temporary, patch.dict(host['apply'].__globals__, {
                'STATE': Path(temporary), 'service_active': lambda: False, 'status': lambda state, _: state,
        }) as namespace:
            calls = []
            namespace['command'] = lambda *args, **kwargs: calls.append(args[1])
            error_file = Path(temporary) / 'startup-error'
            error_file.write_text('tun_missing\n')
            original = {'enabled': True, 'peers': {}, 'startup_default_applied': True}
            disabled = {**original, 'enabled': False}
            host['apply'](original, disabled, '192.0.2.10')
            self.assertEqual(host['read_state'](), disabled)
            self.assertFalse(error_file.exists())
            self.assertEqual(calls, ['stop'])
