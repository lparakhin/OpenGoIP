from concurrent.futures import ThreadPoolExecutor
import hashlib
import json
from unittest.mock import patch
from uuid import uuid4

from fastapi.testclient import TestClient
import psycopg
from pydantic import SecretStr

from goipcontrol.app import create_app
from goipcontrol.database import Connection, migrate
from goipcontrol.jobs import QueueError
from goipcontrol.softsim_lab import CardState, SoftSimError, SoftSimLab
from goipcontrol.softsim_secrets import SoftSimVault, VaultError
from goipcore.softsim import ATR as SOFTSIM_ATR
from goipcore.milenage import Milenage, xor
from goipcore.pcsc_bridge import GoIPSimBridge
from tests.test_softsim import AUTH_COMMAND, AKA_WITH_KC, GSM_RESULT, KEY, OPC, RAND, WATERMARK

from test_foundation import PostgresCase
from test_sim_control import SimFixture


WRAPPING = SecretStr('7f' * 32)
SELECT_USIM = bytes.fromhex('00a4040c07a0000000871002')
SELECT_FPLMN = bytes.fromhex('00a4000c026f7b')
READ_FPLMN = bytes.fromhex('00b0000003')
UPDATE_FPLMN = bytes.fromhex('00d6000003030201')


class SoftSimTests(SimFixture):
    def setUp(self):
        super().setUp()
        self.settings = self.settings.model_copy(update={'softsim_wrapping_key': WRAPPING})
        self.app = create_app(self.settings)
        self.http = self.client()
        self.addCleanup(self.http.close)
        self.csrf = self.login(self.http)
        self.lab = SoftSimLab(self.settings)

    def payload(self, template='usim-aka-v1'):
        card = {'label': 'Offline virtual card', 'group_id': self.group, 'template': template,
                'imsi': '001010123456789', 'iccid': '89010000000000000001', 'mcc': '001', 'mnc': '01',
                'ki': KEY.hex(), 'opc': OPC.hex()}
        if template == 'usim-aka-v1':
            card['initial_sqn'] = f'{WATERMARK - 1:012x}'
        return card

    def activate(self, sim, revision=1):
        return self.post(f'software-sims/{sim}/actions', {'action': 'enable', 'expected_revision': revision})

    def bind(self, sim, line=None):
        binding = self.post('bindings', {'line_id': line or self.line, 'sim_id': sim}, status=202)
        self.lab.queue_job(binding['job_id'])
        self.assertIsNone(self.lab.queue.claim('generic'))
        return binding, self.lab.claim(binding['job_id'])

    def auth_row(self, sim):
        with Connection(self.settings) as db:
            return db.execute('SELECT last_sqn,state_version FROM softsim_auth_state WHERE sim_id=?', (sim,)).fetchone()

    def test_existing_two_byte_preferred_language_survives_long_m26_reads_and_updates(self):
        sim = self.post('software-sims', self.payload())['id']
        self.activate(sim)
        binding, attempt = self.bind(sim)
        card = self.lab.open(binding['job_id'], attempt=attempt)
        self.addCleanup(card.close)
        path = '3F00/2F05'
        sealed = SoftSimVault(self.settings).seal(sim, 'file/' + path, b'en')
        with Connection(self.settings) as db, db.write_transaction():
            db.execute('INSERT INTO softsim_files (sim_id,path,nonce,ciphertext) VALUES(?,?,?,?)',
                       (sim, path, *sealed))
        card.reset()
        self.assertEqual(card.transmit(bytes.fromhex('a0a40000022f05')), b'\x9f\x0f')
        self.assertEqual(card.transmit(bytes.fromhex('a0b000001c')), b'en' + b'\xff' * 26 + b'\x90\x00')
        with Connection(self.settings) as db:
            row = db.execute('SELECT nonce,ciphertext FROM softsim_files WHERE sim_id=? AND path=?',
                             (sim, path)).fetchone()
            self.assertEqual((row['nonce'], row['ciphertext']), sealed)
        self.assertEqual(card.transmit(bytes.fromhex('a0d60002026672')), b'\x90\x00')
        card.reset()
        self.assertEqual(card.transmit(bytes.fromhex('00b085001c')), b'enfr' + b'\xff' * 24 + b'\x90\x00')

    def test_create_with_defaults_and_explicit_mnc_length(self):
        payload = self.payload()
        for field in ('template', 'group_id', 'mcc', 'mnc', 'initial_sqn'):
            del payload[field]
        path = 'software-sims'
        auto = self.post(path, {**payload, 'imsi': '250010000000001'})['id']
        metadata = self.http.get(f'/api/v1/{path}/{auto}').json()
        self.assertEqual(metadata['template'], 'usim-aka-v1')
        self.assertEqual(metadata['applications'], ['SIM', 'USIM'])
        self.assertEqual(metadata['mnc_length'], 2)
        self.assertIsNone(metadata['group_id'])
        self.assertEqual(self.auth_row(auto)['last_sqn'], 0)

        # Use a private MCC with neither prefix in the public operator list.
        unknown = {**payload, 'label': 'Unknown network', 'imsi': '999980000000001'}
        unknown_id = self.post(path, unknown)['id']
        self.assertIsNone(self.http.get(f'/api/v1/{path}/{unknown_id}').json()['mnc_length'])
        self.activate(unknown_id)
        binding, attempt = self.bind(unknown_id)
        card = self.lab.open(binding['job_id'], attempt=attempt)
        card.reset()
        self.assertEqual(card.transmit(bytes.fromhex('00a4040c07a0000000871002')), b'\x90\x00')
        self.assertEqual(card.transmit(bytes.fromhex('00a4000c026fad')), b'\x90\x00')
        self.assertEqual(card.transmit(bytes.fromhex('00b0000004')), bytes.fromhex('000000ff9000'))
        self.post('network/operator-registry', {'source': 'fixture', 'networks': [
            {'plmn': '999980', 'name': 'Fixture network', 'source': 'fixture'},
        ]})
        configured = self.post(path, {**unknown, 'label': 'Configured network', 'imsi': '999980000000002'})['id']
        self.assertEqual(self.http.get(f'/api/v1/{path}/{configured}').json()['mnc_length'], 3)
        ambiguous = {**payload, 'label': 'Ambiguous network', 'imsi': '310260000000001'}
        ambiguous_id = self.post(path, {**ambiguous, 'imsi': '310260000000002'})['id']
        self.assertIsNone(self.http.get(f'/api/v1/{path}/{ambiguous_id}').json()['mnc_length'])
        self.post(path, {**ambiguous, 'mnc_length': '3'}, status=422)
        explicit = self.post(path, {**ambiguous, 'mnc_length': 3})['id']
        self.assertEqual(self.http.get(f'/api/v1/{path}/{explicit}').json()['mnc_length'], 3)

        operator = self.seed_user('grouped-operator', 'operator')
        self.post(f'groups/{self.group}/memberships', {'user_id': operator, 'action': 'grant'})
        with self.client() as other:
            self.login(other, 'grouped-operator')
            self.assertEqual(other.get(f'/api/v1/{path}').json()['total'], 0)
            self.assertEqual(other.get(f'/api/v1/{path}/{auto}').status_code, 404)

    def test_write_only_metadata_scope_vault_and_idempotency(self):
        payload = self.payload()
        headers = {**self.csrf, 'Idempotency-Key': 'create-virtual-sim'}
        path = '/api/v1/software-sims'
        original = self.http.post(path, json=payload, headers=headers)
        self.assertEqual(original.status_code, 200, original.text)
        result = original.json()
        sim = result['id']
        self.assertEqual(result, {'id': sim, 'revision': 1})
        self.assertEqual(self.http.post(path, json=payload, headers=headers).json(), result)
        diff = {**payload, 'ki': 'b1' * 16}
        self.assertEqual(self.http.post(path, json=diff, headers=headers).status_code, 409)
        self.post('software-sims', payload, status=409)
        self.post('software-sims', {**payload, 'opc': 'fixture-invalid-sensitive-value'}, status=422)
        self.post('software-sims', {**payload, 'mnc': '11'}, status=422)
        self.post('software-sims', {**payload, 'template': 'unknown'}, status=422)
        self.assertEqual(self.http.get(path + '/' + sim).json()['admission'], 'not_admitted')
        self.assertFalse(self.http.get(path + '/' + sim).json()['enabled'])
        for endpoint in (path, '/api/v1/sims'):
            metadata = self.http.get(endpoint + '/' + sim).json()
            self.assertEqual(metadata['imsi'], payload['imsi'])
            self.assertEqual(metadata['iccid'], payload['iccid'])
        self.post(f'sims/{sim}/actions', {'action': 'enable'}, status=409)
        source = self.http.get(path + '/' + sim).json()['source_id']
        changed = self.http.patch('/api/v1/sim-sources/' + source, json={'enabled': False}, headers=headers)
        self.assertEqual(changed.status_code, 409)
        self.assertEqual(self.http.get('/api/v1/virtual-card-templates').json()['items'][1]['algorithm'], 'milenage-aka')
        reveal = f'{path}/{sim}/credentials/reveal'
        response = self.http.post(reveal, json={'field': 'ki', 'expected_revision': 1}, headers=self.csrf)
        self.assertEqual(response.status_code, 200)
        self.assertEqual(response.json(), {'value': payload['ki']})
        self.assertEqual(response.headers['cache-control'], 'no-store')
        self.assertEqual(self.http.get(reveal).status_code, 405)
        self.assertEqual(self.http.post(reveal, json={'field': 'ki', 'expected_revision': 1}).status_code, 403)
        updates = f'{path}/{sim}/file-updates'
        self.assertEqual(self.http.get(updates).json(), {'session': None, 'items': [], 'access_sessions': []})

        with Connection(self.settings) as db:
            spool = db.execute('SELECT * FROM softsim_credentials WHERE sim_id=?', (sim,)).fetchone()
            saved = db.execute('SELECT fingerprint,response FROM idempotency WHERE idem=?', ('create-virtual-sim',)).fetchone()
            register = db.execute('SELECT imsi_tag FROM softsim_profiles WHERE sim_id=?', (sim,)).fetchone()
            self.assertNotEqual(register['imsi_tag'], hashlib.sha256(payload['imsi'].encode()).digest())
            self.assertNotEqual(saved['fingerprint'], hashlib.sha256(json.dumps(payload, sort_keys=True).encode()).hexdigest())
            self.assertEqual(json.loads(saved['response']), result)
            for raw in (KEY, OPC, *(payload[k].encode() for k in ('ki', 'opc', 'imsi', 'iccid'))):
                self.assertNotIn(raw, spool['ciphertext'])
            with self.assertRaises(VaultError):
                SoftSimVault(self.settings).unseal(sim, 'credentials/2', spool)

        for suffix in ('software-sims', f'software-sims/{sim}', 'export', 'audit'):
            response = self.http.get('/api/v1/' + suffix)
            self.assertEqual(response.status_code, 200)
            for field in ('ki', 'opc', 'initial_sqn'):
                self.assertNotIn(payload[field], response.text)
        operator = self.seed_user('other', 'operator')
        with self.client() as other:
            csrf = self.login(other, 'other')
            self.assertEqual(other.get(path).json()['total'], 0)
            self.assertEqual(other.get(path + '/' + sim).status_code, 404)
            self.post(f'groups/{self.group}/memberships', {'user_id': operator, 'action': 'grant'})
            self.assertEqual(other.get(path).json()['total'], 1)
            self.assertEqual(other.get(path + '/' + sim).json()['imsi'], payload['imsi'])
            self.assertEqual(other.get(updates).status_code, 403)
            self.assertEqual(other.post(path, json=payload, headers={**csrf, 'Idempotency-Key': 'denied'}).status_code, 403)
            self.assertEqual(other.post(reveal, json={'field': 'opc', 'expected_revision': 1}, headers=csrf).status_code, 403)
        insecure_settings = self.settings.model_copy(update={'secure_cookie': False})
        with TestClient(create_app(insecure_settings), base_url='http://portal.test') as insecure:
            login = insecure.post('/api/v1/login', json={'username': 'admin', 'password': 'Local-Test-Password!'})
            self.assertEqual(login.status_code, 200, login.text)
            headers = {'X-CSRF-Token': login.json()['csrf'], 'Idempotency-Key': 'http'}
            self.assertEqual(insecure.post(path, json=payload, headers=headers).status_code, 403)
            self.assertEqual(insecure.get(updates).status_code, 403)
            self.assertEqual(insecure.post(reveal, json={'field': 'opc', 'expected_revision': 1}, headers=headers).status_code, 403)

    def test_edit_one_credential_on_an_enabled_softsim(self):
        payload = self.payload()
        sim = self.post('software-sims', {**payload, 'enabled': True})['id']
        path = f'/api/v1/software-sims/{sim}'
        self.assertTrue(self.http.get(path).json()['enabled'])
        changed_ki = 'a4' * 16
        edited = self.http.patch(path, json={'expected_revision': 1, 'ki': changed_ki},
                                 headers={**self.csrf, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(edited.json(), {'id': sim, 'revision': 2})
        metadata = self.http.get(path).json()
        self.assertEqual((metadata['enabled'], metadata['credential_version']), (True, 2))
        self.assertEqual(self.auth_row(sim)['last_sqn'], WATERMARK - 1)
        reveal = path + '/credentials/reveal'
        self.assertEqual(self.http.post(reveal, json={'field': 'ki', 'expected_revision': 1},
                                        headers=self.csrf).status_code, 409)
        for field, value in (('ki', changed_ki), ('opc', payload['opc'])):
            response = self.http.post(reveal, json={'field': field, 'expected_revision': 2}, headers=self.csrf)
            self.assertEqual(response.json(), {'value': value})
        self.post('bindings', {'sim_id': sim, 'line_id': self.line}, status=202)
        bound = self.http.patch(path, json={'expected_revision': 2, 'opc': 'ba' * 16},
                                headers={**self.csrf, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(bound.status_code, 409)
        self.assertNotIn(changed_ki, self.http.get('/api/v1/audit').text)

    def test_edit_remove_and_backfill_preserve_authentication_state(self):
        payload = self.payload()
        sim = self.post('software-sims', payload)['id']
        path = f'/api/v1/software-sims/{sim}'
        with Connection(self.settings) as db:
            db.execute("UPDATE sims SET imsi='',iccid='' WHERE id=?", (sim,))
        migrate(self.settings)
        self.assertEqual(self.http.get(path).json()['iccid'], payload['iccid'])

        def change(method, **body):
            return self.http.request(method, path, json=body,
                                     headers={**self.csrf, 'Idempotency-Key': uuid4().hex})

        edited = change('PATCH', expected_revision=1, label='Renamed', msisdn='+12025550101',
                        imsi='270020000000001')
        self.assertEqual(edited.status_code, 200, edited.text)
        metadata = self.http.get(path).json()
        self.assertEqual((metadata['label'], metadata['imsi'], metadata['msisdn'], metadata['mnc_length']),
                         ('Renamed', '270020000000001', '+12025550101', 2))
        self.assertEqual(metadata['credential_version'], 2)
        self.assertEqual(self.auth_row(sim)['last_sqn'], WATERMARK - 1)
        self.assertEqual(change('DELETE', expected_revision=1).status_code, 409)
        self.activate(sim, revision=2)
        binding = self.post('bindings', {'sim_id': sim, 'line_id': self.line}, status=202)
        self.assertEqual(change('PATCH', expected_revision=3, label='Bound').status_code, 409)
        removed = change('DELETE', expected_revision=3)
        self.assertEqual(removed.status_code, 200, removed.text)
        self.assertEqual(self.http.get(path).status_code, 404)
        self.assertNotIn(sim, self.http.get('/api/v1/sims').text)
        self.assertEqual(self.http.get('/api/v1/bindings/' + binding['id']).json()['desired_state'], 'released')
        self.assertEqual(self.auth_row(sim)['last_sqn'], WATERMARK - 1)

    def test_bridge_durable_ef_and_sqn_after_response_loss_and_rebind(self):
        sim = self.post('software-sims', self.payload())['id']
        self.activate(sim)
        binding, attempt = self.bind(sim)
        job = binding['job_id']

        def reserve(_):
            try:
                return self.lab.open(job, attempt=attempt)
            except QueueError:
                return None

        with ThreadPoolExecutor(max_workers=4) as workers:
            card, = [card for card in workers.map(reserve, range(4)) if card is not None]
        bridge = GoIPSimBridge(card, profile='synthetic-t0')
        self.assertEqual(bridge.reset(), SOFTSIM_ATR)
        command = bridge.command('write')
        self.assertEqual(command.feed(SELECT_USIM[:3]), b'')
        self.assertEqual(command.feed(SELECT_USIM[3:8]), b'\xa4')
        self.assertEqual(command.feed(SELECT_USIM[8:]), b'')
        self.assertEqual(bridge.exchange(command), b'\x90\x00')
        self.assertEqual(bridge.transmit(SELECT_FPLMN), b'\x90\x00')
        self.assertEqual(bridge.transmit(UPDATE_FPLMN), b'\x90\x00')
        self.assertEqual(bridge.transmit(READ_FPLMN), bytes.fromhex('0302019000'))
        self.assertEqual(card.exchange(card.epoch, 50, AUTH_COMMAND), b'\x61\x35')
        self.assertEqual(card.exchange(card.epoch, 50, AUTH_COMMAND), b'\x61\x35')
        self.assertEqual(self.auth_row(sim), {'last_sqn': WATERMARK, 'state_version': 1})
        with Connection(self.settings) as db, self.assertRaises(psycopg.IntegrityError):
            db.execute('UPDATE softsim_auth_state SET last_sqn=last_sqn-1,state_version=state_version+1 WHERE sim_id=?', (sim,))
        with self.assertRaisesRegex(SoftSimError, 'stale'):
            card.exchange(card.epoch, 50, AUTH_COMMAND[:-1])
        with Connection(self.settings) as db:
            stored = db.execute('SELECT ciphertext FROM softsim_files WHERE sim_id=?', (sim,)).fetchone()
            self.assertNotEqual(stored['ciphertext'], bytes.fromhex('030201') + b'\xff' * 9)
            db.execute("UPDATE softsim_sessions SET expires_at=clock_timestamp()-INTERVAL '1 second' WHERE fence=?",
                       (card.grant.fence,))
        restarted = SoftSimLab(self.settings)
        replacement = restarted.open(job)
        self.assertGreater(replacement.grant.fence, card.grant.fence)
        self.assertEqual(replacement.reset(), SOFTSIM_ATR)
        with self.assertRaisesRegex(SoftSimError, 'stale'):
            card.exchange(card.epoch, 50, AUTH_COMMAND)
        self.assertEqual(replacement.transmit(bytes.fromhex('00c0000035')), b'\x69\x85')
        self.assertEqual(replacement.transmit(SELECT_USIM), b'\x90\x00')
        self.assertEqual(replacement.transmit(AUTH_COMMAND), b'\x61\x10')
        self.assertEqual(replacement.transmit(bytes.fromhex('00c0000010'))[:2], b'\xdc\x0e')
        self.assertEqual(self.auth_row(sim), {'last_sqn': WATERMARK, 'state_version': 1})

        released = self.post(f"bindings/{binding['id']}/actions", {'action': 'release', 'expected_generation': 1}, status=202)
        with self.assertRaisesRegex(SoftSimError, 'stale'):
            replacement.transmit(READ_FPLMN)
        self.lab.queue_job(released['job_id'])
        self.lab.release(self.lab.claim(released['job_id']))
        self.assertEqual(self.http.get(f"/api/v1/bindings/{binding['id']}").json()['observed_state'], 'unknown')
        device_id = self.http.get(f'/api/v1/lines/{self.line}').json()['device_id']
        gateway = self.http.get(f'/api/v1/devices/{device_id}').json()
        second = self.post('devices', {'name': 'Another lab gateway', 'kind': 'gateway', 'capacity': 1,
                                       **{k: gateway[k] for k in ('model', 'firmware', 'profile_id', 'group_id')}})['id']
        other_line = self.http.get('/api/v1/lines', params={'device_id': second}).json()['items'][0]['id']
        rebind, new_attempt = self.bind(sim, other_line)
        transferred = self.lab.open(rebind['job_id'], attempt=new_attempt)
        transferred.reset()
        transferred.transmit(SELECT_USIM)
        transferred.transmit(SELECT_FPLMN)
        self.assertEqual(transferred.transmit(READ_FPLMN), bytes.fromhex('0302019000'))
        self.assertEqual(self.auth_row(sim)['last_sqn'], WATERMARK)

    def test_sms_parameters_use_the_profile_and_preserve_modem_writes(self):
        payload = self.payload()
        self.post('software-sims', {**payload, 'smsc': '12025550123'}, status=422)
        sim = self.post('software-sims', {**payload, 'smsc': '+12025550123', 'enabled': True})['id']
        path = f'/api/v1/software-sims/{sim}'
        expected = b'\xfd' + b'\xff' * 12 + bytes.fromhex('07912120550521f3') + b'\xff' * 7
        read_smsp = bytes.fromhex('00b201041c')

        def bind_sms():
            binding, attempt = self.bind(sim)
            card = self.lab.open(binding['job_id'], attempt=attempt)
            card.reset()
            self.assertEqual(card.transmit(SELECT_USIM), b'\x90\x00')
            self.assertEqual(card.transmit(bytes.fromhex('00a4000c026f42')), b'\x90\x00')
            return binding, card

        def release(binding):
            job = self.post(f"bindings/{binding['id']}/actions",
                            {'action': 'release', 'expected_generation': 1}, status=202)['job_id']
            self.lab.queue_job(job)
            self.lab.release(self.lab.claim(job))

        binding, card = bind_sms()
        self.assertEqual(card.transmit(read_smsp), expected + b'\x90\x00')
        modem_record = expected[:-1] + b'\x01'
        self.assertEqual(card.transmit(bytes.fromhex('00dc01041c') + modem_record), b'\x90\x00')
        release(binding)
        headers = {**self.csrf, 'Idempotency-Key': uuid4().hex}
        self.assertEqual(self.http.patch(path, json={'expected_revision': 1, 'label': 'Renamed'}, headers=headers).status_code, 200)
        binding, card = bind_sms()
        self.assertEqual(card.transmit(read_smsp), modem_record + b'\x90\x00')
        release(binding)
        headers = {**self.csrf, 'Idempotency-Key': uuid4().hex}
        self.assertEqual(self.http.patch(path, json={'expected_revision': 2, 'smsc': ''}, headers=headers).status_code, 200)
        self.assertEqual(self.http.get(path).json()['smsc'], '')
        _, card = bind_sms()
        self.assertEqual(card.transmit(read_smsp), b'\xff' * 28 + b'\x90\x00')

    def test_interrupted_auth_transaction_then_rotation_fences_old_session(self):
        sim = self.post('software-sims', self.payload())['id']
        self.activate(sim)
        binding, attempt = self.bind(sim)
        card = self.lab.open(binding['job_id'], attempt=attempt)
        card.reset()
        card.transmit(SELECT_USIM)
        advance = CardState.advance

        def fail_after_write(state, previous, accepted):
            advance(state, previous, accepted)
            raise psycopg.OperationalError('simulated transaction abort before commit')

        with patch.object(CardState, 'advance', fail_after_write):
            with self.assertRaisesRegex(SoftSimError, 'unknown'):
                card.transmit(AUTH_COMMAND)
        self.assertEqual(self.auth_row(sim), {'last_sqn': WATERMARK - 1, 'state_version': 0})
        with self.assertRaisesRegex(SoftSimError, 'stale'):
            card.transmit(AUTH_COMMAND)
        card.reset()
        card.transmit(SELECT_USIM)
        self.assertEqual(card.transmit(AUTH_COMMAND), b'\x61\x35')
        self.assertEqual(card.transmit(bytes.fromhex('00c0000035')), AKA_WITH_KC + b'\x90\x00')
        self.post(f'software-sims/{sim}/credentials', {'expected_revision': 2, 'ki': '01' * 16, 'opc': '02' * 16}, status=409)
        self.post(f'software-sims/{sim}/actions', {'action': 'disable', 'expected_revision': 2})
        self.post(f'software-sims/{sim}/credentials', {'expected_revision': 3, 'ki': '01' * 16, 'opc': '02' * 16})
        with self.assertRaisesRegex(SoftSimError, 'stale'):
            card.reset()
        self.assertEqual(self.auth_row(sim), {'last_sqn': WATERMARK, 'state_version': 1})
        release = self.post(f"bindings/{binding['id']}/actions", {'action': 'release', 'expected_generation': 1}, status=202)
        self.lab.queue_job(release['job_id'])
        self.lab.release(self.lab.claim(release['job_id']))
        self.assertEqual(self.http.get(f"/api/v1/bindings/{binding['id']}").json()['desired_state'], 'released')

    def test_sqn_indices_allow_unused_vectors_and_reject_replay_across_channels_and_reset(self):
        sim = self.post('software-sims', self.payload())['id']
        self.activate(sim)
        binding, attempt = self.bind(sim)
        card = self.lab.open(binding['job_id'], attempt=attempt)
        self.addCleanup(card.close)
        card.reset()
        tx = card.transmit
        h = bytes.fromhex
        self.assertEqual(tx(SELECT_USIM), h('9000'))
        self.assertEqual(tx(h('0070000001')), h('019000'))
        self.assertEqual(tx(b'\x01' + SELECT_USIM[1:]), h('9000'))

        def challenge(value, channel):
            sqn = value.to_bytes(6, 'big')
            rand = bytes([channel + 1]) * 16
            crypto = Milenage(KEY, OPC, rand)
            ak = crypto.response()[3]
            amf = b'\x80\x00'
            autn = xor(ak, sqn) + amf + crypto.mac(sqn, amf)[0]
            return bytes([channel]) + h('8800812210') + rand + b'\x10' + autn

        high = WATERMARK + 31
        self.assertEqual(tx(challenge(high, 0)), h('6135'))
        self.assertEqual(tx(b'\x01' + AUTH_COMMAND[1:]), h('6135'))
        self.assertEqual(tx(h('01c0000035')), AKA_WITH_KC + h('9000'))
        self.assertEqual(tx(h('00c0000035'))[:2], h('db08'))
        self.assertEqual(self.auth_row(sim), {'last_sqn': high, 'state_version': 2})
        self.assertEqual(tx(challenge(WATERMARK, 0)), h('6110'))
        self.assertEqual(tx(h('00c0000010'))[:2], h('dc0e'))
        # A bad MAC cannot consume a free index. The old maximum cannot
        # be reused, even with a different challenge on another channel.
        valid = challenge(WATERMARK + 1, 1)
        self.assertEqual(tx(valid[:-1] + bytes([valid[-1] ^ 1])), h('9862'))
        self.assertEqual(tx(h('01c0000035')), h('6985'))
        self.assertEqual(tx(valid), h('6135'))
        self.assertEqual(tx(challenge(high, 1)), h('6110'))
        card.reset()
        self.assertEqual(tx(h('01c0000010')), h('6881'))
        self.assertEqual(tx(SELECT_USIM), h('9000'))
        self.assertEqual(tx(AUTH_COMMAND), h('6110'))
        crypto = Milenage(KEY, OPC, RAND)
        highest = high.to_bytes(6, 'big')
        auts = xor(highest, crypto.response()[4]) + crypto.mac(highest, bytes(2))[1]
        self.assertEqual(tx(h('00c0000010')), h('dc0e') + auts + h('9000'))
        self.assertEqual(self.auth_row(sim), {'last_sqn': high, 'state_version': 3})
        self.assertEqual(tx(challenge(high + 1, 0)), h('6135'))
        self.assertEqual(self.auth_row(sim), {'last_sqn': high + 1, 'state_version': 4})
        with Connection(self.settings) as db:
            for update in ('sqn_by_ind[1]=0', 'sqn_by_ind[1]=last_sqn+1', 'sqn_by_ind=ARRAY[0::bigint]'):
                with self.assertRaises(psycopg.IntegrityError):
                    db.execute('UPDATE softsim_auth_state SET state_version=state_version+1,' + update +
                               ' WHERE sim_id=?', (sim,))

    def test_mobility_files_are_shared_and_nas_keys_stay_out_of_diagnostics(self):
        sim = self.post('software-sims', self.payload())['id']
        self.activate(sim)
        binding, attempt = self.bind(sim)
        card = self.lab.open(binding['job_id'], attempt=attempt)
        self.addCleanup(card.close)
        card.reset()
        tx = card.transmit
        h = bytes.fromhex
        ok = h('9000')
        self.assertEqual(tx(SELECT_USIM), ok)
        self.assertEqual(tx(h('00b09e0012')), b'\xff' * 12 + h('00f110000001') + ok)
        self.assertFalse(card.identity_read)
        self.assertEqual(tx(h('00d69e110100')), ok)
        self.assertEqual(tx(h('0070000001')), h('019000'))
        self.assertEqual(tx(h('01a4040c05a000000087')), ok)
        self.assertEqual(tx(h('01b09e1101')), h('009000'))
        self.assertEqual(card.file_access, ('read', '3F00/7FFF/6FE3', 'EF_EPSLOCI'))
        self.assertEqual(tx(h('01a4010c025fc0')), ok)
        self.assertEqual(tx(h('01b0810014')), b'\xff' * 13 + h('00f11000000001') + ok)
        self.assertEqual(tx(h('01d681130100')), ok)
        self.assertEqual(tx(h('01b0821301')), h('019000'))
        for command, path, size in (('00dc01c436', '6FE4', 54), ('01dc011c39', '5FC0/4F03', 57),
                                    ('01dc012439', '5FC0/4F04', 57)):
            self.assertEqual(tx(h(command) + bytes(range(size))), ok)
            self.assertEqual(card.file_access[:2], ('write', '3F00/7FFF/' + path))
            self.assertIsNone(card.file_update)
        card.reset()
        self.assertEqual(tx(SELECT_USIM), ok)
        self.assertEqual(tx(h('00b201c436')), bytes(range(54)) + ok)
        self.assertEqual(tx(h('00a4010c025fc0')), ok)
        self.assertEqual(tx(h('00b2011c39')), bytes(range(57)) + ok)
        self.assertEqual(tx(h('00b2012439')), bytes(range(57)) + ok)
        self.assertEqual(tx(h('00b0811301')), h('009000'))
        self.assertEqual(self.auth_row(sim)['state_version'], 0)
        with Connection(self.settings) as db:
            files = list(db.execute('SELECT ciphertext FROM softsim_files WHERE sim_id=?', (sim,)))
            self.assertEqual(len(files), 5)
            for record in files:
                self.assertNotIn(bytes(range(32)), record['ciphertext'])

    def test_one_card_supports_interleaved_sim_and_usim_and_keeps_one_watermark(self):
        payload = self.payload()
        del payload['template']
        self.exercise_both_applications(payload)

    def test_legacy_template_supports_both_applications(self):
        self.exercise_both_applications({**self.payload(), 'template': 'gsm-milenage-v1'})

    def exercise_both_applications(self, payload):
        sim = self.post('software-sims', payload)['id']
        self.activate(sim)
        binding, attempt = self.bind(sim)
        card = self.lab.open(binding['job_id'], attempt=attempt)
        self.addCleanup(card.close)
        card.reset()
        tx = card.transmit
        h = bytes.fromhex
        ok = h('9000')
        # A0 does not select the USIM. Both applications read the same identity.
        self.assertEqual(tx(h('a0a40000027f20')), h('9f17'))
        self.assertEqual(tx(h('a0a40000026f07')), h('9f0f'))
        identity = tx(h('a0b0000009'))
        self.assertEqual(len(identity), 11)
        self.assertEqual(tx(AUTH_COMMAND), h('6985'))
        self.assertEqual(tx(SELECT_USIM), ok)
        self.assertEqual(tx(h('00a4000c026f07')), ok)
        self.assertEqual(tx(h('00b0000009')), identity)
        # Interleave two results. A wrong Le must not consume either one.
        self.assertEqual(tx(AUTH_COMMAND), h('6135'))
        self.assertEqual(tx(h('a088000010') + RAND), h('9f0c'))
        self.assertEqual(tx(h('00c000000c')), h('6c35'))
        self.assertEqual(card.response_kind, '')
        self.assertEqual(tx(h('a0c000000c')), GSM_RESULT + ok)
        self.assertEqual(card.response_kind, 'sim_gsm')
        self.assertEqual(tx(h('00c0000035')), AKA_WITH_KC + ok)
        self.assertEqual(card.response_kind, 'aka')
        self.assertEqual(tx(h('00c0000035')), h('6985'))
        self.assertEqual(tx(h('008800801110') + RAND), h('610e'))
        self.assertEqual(tx(h('00c000000e')), b'\x04' + GSM_RESULT[:4] + b'\x08' + GSM_RESULT[4:] + ok)
        self.assertEqual(card.response_kind, 'usim_gsm')
        # A path has one backing record. The two applications' LOCI paths are distinct.
        self.assertEqual(tx(h('a0a40000026f7e')), h('9f0f'))
        self.assertEqual(tx(h('a0d6000a0100')), ok)
        self.assertEqual(tx(h('00a4080c047f206f7e')), ok)
        self.assertEqual(tx(h('00b0000a01')), h('009000'))
        self.assertEqual(tx(h('00a4080c047fff6f7e')), ok)
        self.assertEqual(tx(h('00b0000a01')), h('019000'))
        self.assertEqual(tx(h('a088000010') + RAND), h('9f0c'))
        self.assertEqual(tx(AUTH_COMMAND), h('6110'))
        card.reset()
        # The first GET RESPONSE after reset reads MF, never the old GSM result.
        self.assertEqual(tx(h('a0c000000c')), h('000000003f000100000000009000'))
        self.assertEqual(card.response_kind, 'select')
        self.assertEqual(tx(h('a0c000000c')), h('6f00'))
        self.assertEqual(tx(h('00c0000010')), h('6985'))
        self.assertEqual(tx(SELECT_USIM), ok)
        self.assertEqual(tx(AUTH_COMMAND), h('6110'))
        self.assertEqual(tx(h('00c0000010'))[0], 0xDC)
        self.assertEqual(card.response_kind, 'aka_sync')
        self.assertEqual(self.auth_row(sim), {'last_sqn': WATERMARK, 'state_version': 1})

    def test_gsm_inventory_has_aka_state_and_vault_failure_stops_provisioning(self):
        gsm = self.post('software-sims', self.payload('gsm-milenage-v1'))['id']
        self.assertEqual(self.auth_row(gsm), {'last_sqn': 0, 'state_version': 0})
        legacy = self.http.get(f'/api/v1/software-sims/{gsm}').json()
        self.assertEqual(legacy['algorithm'], 'gsm-milenage')
        self.assertEqual(legacy['applications'], ['SIM', 'USIM'])
        missing = self.settings.model_copy(update={'softsim_wrapping_key': None})
        with TestClient(create_app(missing), base_url='https://portal.test') as client:
            csrf = self.login(client)
            self.assertEqual(client.get('/api/v1/software-sims').status_code, 200)
            failure = client.post('/api/v1/software-sims', json=self.payload(), headers={**csrf, 'Idempotency-Key': 'no-vault'})
            self.assertEqual(failure.status_code, 503)
            self.assertNotIn(KEY.hex(), failure.text)
        wrong = self.settings.model_copy(update={'softsim_wrapping_key': SecretStr('fe' * 32)})
        with TestClient(create_app(wrong), base_url='https://portal.test') as client:
            csrf = self.login(client)
            failure = client.post('/api/v1/software-sims', json=self.payload(), headers={**csrf, 'Idempotency-Key': 'wrong-vault'})
            self.assertEqual(failure.status_code, 503)


class SoftSimMigrationTests(PostgresCase):
    def test_dual_application_upgrade_only_initializes_legacy_cards_without_a_watermark(self):
        migrate(self.settings, target=49)
        with Connection(self.settings) as db, db.write_transaction():
            for n, (sim, template) in enumerate((
                ('legacy', 'gsm-milenage-v1'), ('existing', 'gsm-milenage-v1'),
                ('usim', 'usim-aka-v1'), ('missing', 'usim-aka-v1'),
            )):
                db.execute("INSERT INTO sim_sources (id,name,kind,created_at) VALUES(?,?,'software_sim','old')", (sim, sim))
                db.execute("INSERT INTO sims (id,label,source_id,created_at) VALUES(?,?,?,'old')", (sim, sim, sim))
                db.execute("INSERT INTO softsim_profiles (sim_id,source_id,template,imsi_tag,revision) "
                           "VALUES(?,?,?,?,2)", (sim, sim, template, bytes([n]) * 32))
                db.execute("INSERT INTO softsim_credentials (sim_id,version,nonce,ciphertext) VALUES(?,1,?,?)",
                           (sim, bytes(12), bytes(24)))
            db.execute("INSERT INTO softsim_auth_state (sim_id,last_sqn,state_version) "
                       "VALUES('existing',876,4),('usim',999,6)")
            db.execute("INSERT INTO softsim_files (sim_id,path,nonce,ciphertext) VALUES('legacy','3F00/7F20/6F7E',?,?)",
                       (bytes(12), bytes(27)))
        migrate(self.settings)
        with Connection(self.settings) as db:
            rows = list(db.execute("SELECT * FROM softsim_auth_state"))
            for entry in rows:
                self.assertEqual(entry['sqn_by_ind'], [entry['last_sqn']] * 32)
            self.assertEqual({r['sim_id']: (r['last_sqn'], r['state_version']) for r in rows},
                             {'legacy': (0, 0), 'existing': (876, 4), 'usim': (999, 6)})
            self.assertEqual(db.execute("SELECT ciphertext FROM softsim_files WHERE sim_id='legacy'").fetchone(),
                             {'ciphertext': bytes(27)})


    def test_existing_profile_keeps_its_settings_and_previous_reset_fences_recovery(self):
        migrate(self.settings, target=41)
        actor = self.seed_user()
        with Connection(self.settings) as db, db.write_transaction():
            db.execute("INSERT INTO sim_sources (id,name,kind,created_at) VALUES('source','Old','software_sim','old')")
            db.execute("INSERT INTO sims (id,label,source_id,created_at) VALUES('sim','Old','source','old')")
            db.execute("INSERT INTO softsim_profiles (sim_id,source_id,template,imsi_tag,enabled,revision) "
                       "VALUES('sim','source','gsm-milenage-v1',?,true,3)", (bytes(32),))
            db.execute("INSERT INTO softsim_credentials (sim_id,version,nonce,ciphertext) VALUES('sim',1,?,?)",
                       (bytes(12), bytes(24)))
            db.execute("INSERT INTO devices (id,name,kind,capacity,created_at) VALUES('gateway','Gateway','gateway',1,'old')")
            db.execute("INSERT INTO lines (id,device_id,ordinal,wire_id) VALUES('line','gateway',1,'old:1')")
            db.execute("INSERT INTO bindings (id,sim_id,line_id,created_at) VALUES('binding','sim','line','old')")
            db.execute("INSERT INTO jobs (id,kind,target_id,status,reason,payload,actor_id,created_at) "
                       "VALUES('job','sim.bind','binding','unknown','','{}',?,'old')", (actor,))
            db.execute("INSERT INTO job_plans (job_id,device_id,profile_id,execution_mode) "
                       "VALUES('job','gateway','ghsfvt-68-2-softsim-bench','sim_native')")
            db.execute("INSERT INTO job_attempts (id,job_id,device_id,fence,worker_id,phase,claimed_at,lease_until,"
                       "dispatch_started_at,finished_at) VALUES('attempt','job','gateway',1,'old','unknown',"
                       "clock_timestamp(),clock_timestamp(),clock_timestamp(),clock_timestamp())")
            grant = db.execute("INSERT INTO softsim_sessions (job_id,binding_id,binding_generation,line_id,sim_id,"
                               "profile_revision,credential_version,expires_at,ended_at) "
                               "VALUES('job','binding',1,'line','sim',3,1,clock_timestamp(),clock_timestamp()) "
                               "RETURNING fence").fetchone()
            db.execute("INSERT INTO native_sim_routes (binding_id,generation,job_id,attempt_id,line_session,"
                       "softsim_fence,reset_at,closed_at,apdu_trace) VALUES('binding',1,'job','attempt','old',?,"
                       "clock_timestamp(),clock_timestamp(),'[{\"kind\":\"reset\"}]')", (grant['fence'],))
        migrate(self.settings, target=108)
        with Connection(self.settings) as db:
            db.execute("UPDATE native_sim_routes SET gst_recovery_at=reset_at WHERE binding_id='binding'")
        migrate(self.settings)
        with Connection(self.settings) as db:
            profile = db.execute("SELECT smsc,enabled,revision FROM softsim_profiles WHERE sim_id='sim'").fetchone()
            self.assertEqual(profile, {'smsc': '', 'enabled': True, 'revision': 3})
            route = db.execute("SELECT card_started_at,reset_at,apdu_trace,softsim_startup_trace,terminal_profile,"
                               "gst_recovery_at,gst_recovery_misses FROM native_sim_routes "
                               "WHERE binding_id='binding'").fetchone()
            self.assertEqual(route['gst_recovery_at'], route['reset_at'])
            self.assertEqual(route['gst_recovery_misses'], 1)
            self.assertEqual(route['card_started_at'], route['reset_at'])
            self.assertEqual(route['apdu_trace'], [{'kind': 'reset'}])
            self.assertEqual(route['softsim_startup_trace'], [])
            self.assertIsNone(route['terminal_profile'])

    def test_migration_from_pcsc_preserves_reader_and_bank_records(self):
        migrate(self.settings, target=9)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO groups (id,name,created_at) VALUES('group','Lab','old')")
            db.execute("INSERT INTO devices (id,name,kind,capacity,created_at) VALUES('bank','Bank','simbank',1,'old')")
            db.execute("INSERT INTO slots (id,device_id,ordinal) VALUES('slot','bank',1)")
            db.execute("INSERT INTO sims (id,label,slot_id,created_at) VALUES('sim','Bank identity','slot','old')")
            db.execute("INSERT INTO sim_sources (id,name,kind,group_id,created_at) VALUES('reader','Reader','pcsc_reader','group','old')")
            db.execute("INSERT INTO pcsc_agents (id,group_id,certificate_hash) VALUES('agent','group','old-fingerprint')")
            db.execute("INSERT INTO pcsc_readers (agent_id,id,source_id) VALUES('agent','reader','reader')")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT source_id,slot_id FROM sims WHERE id='sim'").fetchone(),
                             {'source_id': 'bank', 'slot_id': 'slot'})
            self.assertEqual(db.execute("SELECT agent_id,source_id FROM pcsc_readers WHERE id='reader'").fetchone(),
                             {'agent_id': 'agent', 'source_id': 'reader'})
            self.assertIsNone(db.execute('SELECT sim_id FROM softsim_profiles').fetchone())
