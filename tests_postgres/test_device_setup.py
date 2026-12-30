from copy import deepcopy
from urllib.parse import urlsplit
from uuid import uuid4

from fastapi.testclient import TestClient
from pydantic import SecretStr

from goipcontrol import device_identity, device_setup, gateway_listener, gateway_registration, provision_listener
from goipcontrol.database import Connection, migrate
from goipcontrol.postgres_backup import pause_restored_access
from portal.api import dispatch

from test_foundation import PostgresCase


SOURCE = '10.42.0.14'
ADDRESS = '10.42.0.10'
OTHER_SITE = '198.51.100.41'
ALLOWED_SITES = f'{SOURCE}/32, {OTHER_SITE}/32'


def fixture(kind='gateway', capacity=4, serial='FIXTURE123', profile='goip-gst', base=703):
    return {
        'name': serial, 'kind': kind, 'serial': serial, 'capacity': capacity,
        'setup': {
            'server_ip': ADDRESS, 'source_ip': SOURCE,
            'radmin': {'wire_id': serial, 'secret': 'fixture-remote-secret'},
            'sms': ([{'line': line, 'wire_id': f'{serial}-{line}', 'secret': f'fixture-sms-{line}'}
                     for line in range(1, capacity + 1)] if kind == 'gateway' else None),
            'sim': {'base_id': base, 'secret': 'fixture-sim-secret', 'encryption_key': 'fixture-rc4-key',
                    'transport': 'tcp_rc4', 'data_format': 'long' if kind == 'gateway' else ''},
            'provision': {'profile': profile, 'refresh_seconds': 900},
        },
    }


class DeviceSetupTests(PostgresCase):
    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr('a4' * 32)
        self.settings.server_ipv4 = ADDRESS
        migrate(self.settings, target=17)
        self.admin = self.seed_user()
        self.seed_user('viewer', 'viewer')

    def submit(self, client, headers, body, path='/api/v1/devices', idem=None):
        return client.post(path, headers={**headers, 'Idempotency-Key': idem or uuid4().hex}, json=body)

    @staticmethod
    def path(ident):
        return f'/api/v1/devices/{ident}/setup'

    def firmware(self, source=SOURCE, *, network=ALLOWED_SITES):
        return TestClient(provision_listener.create_app(self.settings, network),
                          client=(source, 4400), base_url=f'http://{ADDRESS}:3977')

    def test_automatic_gateway_and_bank_templates(self):
        migrate(self.settings)
        cases = [
            ('gateway', 1, 'GoIP', device_identity.GHS_LIVE[-1], 'goip1-ghsfvt'),
            ('gateway', 4, 'GoIP', device_identity.GST_MONITOR_FIX, 'goip-gst'),
            ('gateway', 8, 'GoIP8', 'GS-4.01-102', 'goip-gs'),
            ('simbank', 32, 'SMBT-32', device_identity.BANK_LIVE, 'smbt32'),
        ]
        with self.client() as portal, self.firmware() as client:
            headers = self.login(portal)
            for i, (kind, capacity, model, version, template) in enumerate(cases):
                serial = f'Autoconfig{i}'
                body = fixture(kind, capacity, serial, base=717+i)
                body['setup']['provision'] = None
                created = self.submit(portal, headers, body)
                self.assertEqual(created.status_code, 200, created.text[:160])
                ident = created.json()['id']
                path = self.path(ident)
                preferences = {'serial':serial, 'provision':{
                    'profile':'auto', 'refresh_seconds':600, 'source_ip':SOURCE, 'services':['sim']}}
                def publish():
                    return portal.patch(path, json=preferences, headers={**headers, 'Idempotency-Key':uuid4().hex})
                self.assertEqual(publish().status_code, 422)
                with Connection(self.settings) as db, db.write_transaction():
                    now = db.execute('SELECT clock_timestamp() AS t').fetchone()['t']
                    fields = dict(serial=serial, firmware=version, model=model)
                    if kind == 'gateway':
                        fields.update(reported_capacity=capacity, capacity_source='xml')
                    device_identity.save(db, ident, now, fields)
                saved = portal.get(path).json()
                self.assertEqual(saved['provision_profile'], template)
                self.assertIsNone(saved['pcsc_profile_id'])
                self.assertIsNone(saved['setup']['provision_url'])
                self.assertEqual(portal.get(path.removesuffix('/setup')).json()['provision_profile'], template)
                self.assertEqual(publish().status_code, 200)
                url = portal.get(path).json()['setup']['provision_url']
                response = client.get(url + serial + '.cfg')
                self.assertEqual(response.status_code, 200)
                self.assertIn('SMB_MODE="cli"' if kind == 'simbank' else 'SIMPIPE="2"', response.text)
                self.assertEqual('SMB_SVR1=' in response.text, template == 'goip-gst')
                self.assertNotIn('RADMIN_ENABLE', response.text)
                self.assertNotIn('SMS_CLI', response.text)
                with Connection(self.settings) as db, db.write_transaction():
                    device_identity.save(db, ident, now, fields)
                self.assertEqual(publish().status_code, 200)
                self.assertEqual(portal.get(path).json()['setup']['provision_url'], url)
                with Connection(self.settings) as db, db.write_transaction():
                    device_identity.save(db, ident, now, dict(serial='Different'))
                self.assertIsNone(portal.get(path).json()['provision_profile'])
                self.assertEqual(client.get(url + serial + '.cfg').status_code, 404)

    def test_gateway_defaults_from_inventory_to_authenticated_line_reports(self):
        migrate(self.settings)
        key = gateway_registration.wrapping_key(self.settings)
        cases = [
            (1, 'goip1-ghsfvt', device_identity.GHS_LIVE[-1]),
            (4, 'goip-gst', device_identity.GST_LIVE),
            (8, 'goip-gs', 'GS-4.01-102'),
            (16, 'goip-gst', device_identity.GST_MONITOR_FIX),
            (32, 'goip-gst', device_identity.GST_MONITOR_FIX),
        ]
        with self.client() as portal, self.firmware() as client:
            headers = self.login(portal)
            group = self.submit(portal, headers, {'name': 'Gateway profiles'}, '/api/v1/groups').json()['id']
            for count, template, firmware in cases:
                serial = f'Auto{count}'
                body = fixture(capacity=count, serial=serial, profile=template)
                body['group_id'] = group
                setup = body['setup']
                setup.update(sim=None, sms=None)
                setup['provision']['gateway_defaults'] = True
                created = self.submit(portal, headers, body, idem=serial)
                self.assertEqual(created.status_code, 200, created.text)
                self.assertEqual(self.submit(portal, headers, body, idem=serial).json(), created.json())
                ident = created.json()['id']
                path = self.path(ident)
                meta = portal.get(path).json()
                self.assertTrue(all(meta['setup'][k] for k in ('sim','sms','gateway_defaults','radmin')))
                self.assertEqual([x['data_format'] for x in meta['sim']], ['long'] * count)
                fetch = meta['setup']['provision_url'] + serial + '.cfg'
                profile = client.get(fetch)
                self.assertEqual(profile.status_code, 200)
                cfg = {k: v.strip('"') for k, v in (row.split('=', 1) for row in profile.text.splitlines())}
                self.assertEqual((cfg['SIMPIPE'], cfg['RMSIM_ENABLE'], cfg['SMB_SVR']), ('2','1',ADDRESS))
                self.assertEqual(int(cfg['SMB_ID']), meta['sim'][0]['base_id'])
                self.assertNotIn(cfg['SMB_KEY'], str(meta))
                with Connection(self.settings) as db, db.write_transaction():
                    now = db.execute('SELECT clock_timestamp() AS t').fetchone()['t']
                    device_identity.save(db, ident, now, dict(serial=serial, firmware=firmware,
                        model='GoIP', reported_capacity=count, capacity_source='xml'), key=key)
                    ready = db.execute('SELECT profile_id FROM pcsc_line_profiles WHERE device_id=?', (ident,)).fetchall()
                    self.assertEqual(len(ready), 0 if template == 'goip-gs' else count)
                    self.assertFalse(any(row['profile_id'] for row in ready))
                    self.assertFalse(db.execute('SELECT 1 FROM pcsc_verified_profiles').fetchone())
                    sim = db.execute('SELECT * FROM remote_sim_credentials WHERE device_id=?', (ident,)).fetchall()
                    self.assertTrue(all(device_setup.remote_sim.decrypt(key, row)[0].decode() == cfg['SMB_KEY']
                                        for row in sim))
                passwords = set()
                for line in range(1, count + 1):
                    prefix = f'L{line}_SMS_'
                    self.assertEqual([cfg[prefix+k] for k in ('SENDER','SERVER','PORT')], ['1', ADDRESS, '44444'])
                    wire_id, password = cfg[prefix+'CLI_ID'], cfg[prefix+'CLI_PASSWD']
                    self.assertEqual(int(wire_id), meta['sim'][line-1]['wire_id'])
                    self.assertNotIn(password, str(meta))
                    passwords.add(password)
                    packet = f'req:12;id:{wire_id};pass:{password};gsm_status:LOGIN;signal:24;pro:Lab;'.encode()
                    self.assertTrue(gateway_listener.sms_registration(self.settings, key, packet, SOURCE, 15000+line))
                self.assertEqual(len(passwords), count)
                self.assertNotIn(cfg['SMB_KEY'], passwords)
                self.assertEqual(self.submit(portal, headers, setup, path).status_code, 200)
                after = portal.get(path).json()
                sms = [x for x in after['items'] if x['protocol'] == 'sms']
                self.assertEqual(len(sms), count)
                self.assertTrue(all(x['last_seen'] for x in sms))
                self.assertTrue(client.get(fetch).content == profile.content)
                with Connection(self.settings) as db:
                    logs = str(db.execute('SELECT * FROM audit').fetchall()) + str(
                        db.execute('SELECT response FROM idempotency').fetchall())
                    self.assertFalse(any(s in logs for s in passwords | {cfg['SMB_KEY']}))

    def test_gateway_defaults_on_a_saved_profile_keep_custom_ids_and_deny_source_changes(self):
        migrate(self.settings)
        body = fixture(serial='Short')
        setup = body['setup']
        setup['sim']['data_format'] = 'short'
        setup['sms'] = None
        with self.client() as portal, self.firmware() as client:
            headers = self.login(portal)
            created = self.submit(portal, headers, body)
            ident = created.json()['id']
            path = self.path(ident)
            registration = f'/api/v1/devices/{ident}/registration'
            url = portal.get(path).json()['setup']['provision_url']
            fetch = url + 'Short.cfg'
            self.assertIn('SIMPIPE="1"', client.get(fetch).text)
            saved = {'protocol':'sms', 'line':2, 'wire_id':'keep-me', 'secret':'custom', 'source_ip':OTHER_SITE}
            self.assertEqual(self.submit(portal, headers, saved, registration).status_code, 200)
            preferences = {'serial':'Short', 'provision':{
                'gateway_defaults':True, 'profile':'goip-gst', 'source_ip':SOURCE,
                'refresh_seconds':900, 'services':[]}}
            def publish():
                return portal.patch(path, json=preferences, headers={**headers, 'Idempotency-Key':uuid4().hex})

            self.assertEqual(publish().status_code, 422)
            meta = portal.get(path).json()
            self.assertFalse(meta['setup']['gateway_defaults'])
            self.assertTrue(all(x['data_format'] == 'short' for x in meta['sim']))
            self.assertEqual(len(meta['items']), 2)
            self.assertNotIn('SMS_CLI', client.get(fetch).text)
            saved['source_ip'] = SOURCE
            self.assertEqual(self.submit(portal, headers, saved, registration).status_code, 200)
            other = fixture(serial='Collision', base=704)
            other['setup']['sms'][0]['wire_id'] = '70301'
            self.assertEqual(self.submit(portal, headers, other).status_code, 200)
            self.assertEqual(publish().status_code, 200)
            meta = portal.get(path).json()
            self.assertTrue(meta['setup']['gateway_defaults'])
            self.assertIsNone(meta['setup']['last_download'])
            self.assertEqual(meta['setup']['provision_url'], url)
            self.assertTrue(all(x['data_format'] == 'long' for x in meta['sim']))
            cfg = client.get(fetch).text
            for field in ('SIMPIPE="2"','SMB_ID="703"','SMB_KEY="fixture-sim-secret"','SMB_RC4_KEY="fixture-rc4-key"',
                          'L2_SMS_CLI_ID="keep-me"', 'L2_SMS_CLI_PASSWD="custom"'):
                self.assertIn(field, cfg)
            self.assertNotIn('L1_SMS_CLI_ID="70301"', cfg)
            self.assertNotIn('RADMIN_ENABLE', cfg)
            self.assertEqual(publish().status_code, 200)
            self.assertTrue(client.get(fetch).text == cfg)
            short = {**setup['sim'], 'protocol':'sim', 'line':0, 'source_ip':SOURCE}
            self.assertEqual(self.submit(portal, headers, short, registration).status_code, 422)
            self.assertTrue(client.get(fetch).text == cfg)
            revoked = portal.request('DELETE', registration, json={'protocol':'sms', 'line':2},
                                     headers={**headers, 'Idempotency-Key':'revoke'})
            self.assertEqual(revoked.status_code, 200)
            self.assertEqual(client.get(fetch).status_code, 404)
            self.assertFalse(any(x.get('line') == 2 for x in portal.get(path).json()['items']))
            preferences['provision'].update(gateway_defaults=False, services=['sim'])
            self.assertEqual(publish().status_code, 200)
            self.assertEqual(self.submit(portal, headers, short, registration).status_code, 200)
            self.assertIn('SIMPIPE="1"', client.get(fetch).text)
            self.assertNotIn('SMS_CLI', client.get(fetch).text)

    def test_gateway_defaults_follow_detected_lines_without_replacing_active_accounts(self):
        migrate(self.settings)
        body = fixture(capacity=4, serial='Grow')
        body['setup']['provision']['gateway_defaults'] = True
        key = gateway_registration.wrapping_key(self.settings)
        with self.client() as portal, self.firmware() as client:
            headers = self.login(portal)
            ident = self.submit(portal, headers, body).json()['id']
            path = self.path(ident)
            fetch = portal.get(path).json()['setup']['provision_url'] + 'Grow.cfg'
            self.assertNotIn('L5_SMS_CLI_ID', client.get(fetch).text)
            with Connection(self.settings) as db, db.write_transaction():
                def generations():
                    return db.execute(
                        "SELECT generation FROM gateway_credentials WHERE device_id=? AND line<=4 "
                        "UNION SELECT generation FROM remote_sim_credentials WHERE device_id=? AND ordinal<=4 "
                        "ORDER BY generation", (ident,ident)).fetchall()

                before = generations()
                now = db.execute('SELECT clock_timestamp() AS t').fetchone()['t']
                fields = dict(serial='Grow', model='GoIP', firmware=device_identity.GST_MONITOR_FIX,
                              reported_capacity=8, capacity_source='xml')
                device_identity.save(db, ident, now, fields, key=key)
                device_identity.save(db, ident, now, fields, key=key)
                self.assertEqual(before, generations())
            cfg = client.get(fetch).text
            self.assertIn('L4_SMS_CLI_ID="Grow-4"', cfg)
            self.assertIn('L8_SMS_CLI_ID="70308"', cfg)
            self.assertNotIn('L9_SMS_CLI_ID', cfg)
            self.assertEqual(len(portal.get(path).json()['sim']), 8)

    def test_gateway_defaults_require_admin_and_gateway_and_valid_template(self):
        migrate(self.settings)
        with self.client() as portal:
            headers = self.login(portal)
            for body, value in [(fixture('simbank',32,profile='smbt32'), True), (fixture(), 'true'), (fixture(), None)]:
                body['setup']['provision']['gateway_defaults'] = value
                self.assertEqual(self.submit(portal, headers, body).status_code, 422)
            body = fixture()
            body['setup']['provision'].update(gateway_defaults=True, profile='auto')
            body['setup'].update(sms=None, sim=None, radmin=None)
            self.assertEqual(self.submit(portal, headers, body).status_code, 422)
            body['setup']['provision']['profile'] = 'goip-gst'
            with self.client() as viewer:
                self.assertEqual(self.submit(viewer, self.login(viewer, 'viewer'), body).status_code, 403)
            with Connection(self.settings) as db:
                for table in ('devices','device_setup','gateway_credentials','remote_sim_credentials'):
                    self.assertIsNone(db.execute(f'SELECT 1 FROM {table}').fetchone())
            self.assertEqual(self.submit(portal, headers, body).status_code, 200)

    def test_profile_download_via_own_tunnel_address(self):
        migrate(self.settings)
        own, other = '10.243.84.10', '10.243.84.11'
        with self.client() as portal, self.firmware(own, network='10.243.84.0/24') as trusted, \
                self.firmware(other, network='10.243.84.0/24') as untrusted:
            body = fixture()
            created = self.submit(portal, self.login(portal), body)
            self.assertEqual(created.status_code, 200, created.text)
            device = created.json()['id']
            url = portal.get(self.path(device)).json()['setup']['provision_url'] + 'FIXTURE123.cfg'
            self.assertEqual(trusted.get(url).status_code, 404)
            with Connection(self.settings) as db:
                db.execute('INSERT INTO pptp_tunnel_sources VALUES (?,?::inet)', (device, own))
            self.assertEqual(untrusted.get(url, headers={'X-Forwarded-For': own}).status_code, 404)
            self.assertEqual(trusted.get(url).status_code, 200)

    def test_gateway_setup_and_vendor_request(self):
        migrate(self.settings)
        body = fixture()
        with self.client() as portal, self.firmware() as gst, self.firmware(OTHER_SITE) as other_peer:
            headers = self.login(portal)
            response = self.submit(portal, headers, body, idem='create-fixture')
            self.assertEqual(response.status_code, 200, response.text)
            self.assertEqual(self.submit(portal, headers, body, idem='create-fixture').json(), response.json())
            changed = {**body, 'name': 'a different gateway'}
            self.assertEqual(self.submit(portal, headers, changed, idem='create-fixture').status_code, 409)
            manual = {name: value for name, value in changed.items() if name != 'setup'}
            self.assertEqual(self.submit(portal, headers, manual, idem='create-fixture').status_code, 409)
            path = self.path(response.json()['id'])
            metadata = portal.get(path)
            self.assertNotIn('fixture-remote-secret', metadata.text)
            self.assertNotIn('fixture-sms-4', metadata.text)
            self.assertNotIn('fixture-sim-secret', metadata.text)
            self.assertNotIn('fixture-rc4-key', metadata.text)
            self.assertIsNone(metadata.json()['setup']['last_download'])
            url = metadata.json()['setup']['provision_url']
            self.assertTrue(url.endswith('?'))
            fetch = url + 'FIXTURE123.cfg'
            self.assertEqual(portal.get(urlsplit(fetch).path + '?FIXTURE123.cfg').status_code, 404)
            self.assertEqual(other_peer.get(fetch, headers={'X-Forwarded-For': SOURCE}).status_code, 404)
            with self.firmware('10.42.0.15') as outside_allowlist:
                self.assertEqual(outside_allowlist.get(fetch).status_code, 404)
            self.assertEqual(gst.get(url + 'different.cfg').status_code, 404)
            self.assertEqual(gst.get(fetch + '&bogus=1').status_code, 404)
            wrong_ticket = url[:-2] + ('a' if url[-2] != 'a' else 'b') + '?FIXTURE123.cfg'
            self.assertEqual(gst.get(wrong_ticket).status_code, 404)
            startup = gst.get(fetch + '&type=5vt')
            self.assertEqual(startup.status_code, 200)
            self.assertEqual(startup.headers['Cache-Control'], 'no-store')
            self.assertEqual(startup.content, gst.get(fetch).content)
            cfg = dict(line.split('=', 1) for line in startup.text.splitlines())
            self.assertEqual(cfg['RADMIN_PORT'], '"1920"')
            self.assertEqual(cfg['RADMIN_SERVER'], f'"{ADDRESS}"')
            self.assertEqual(cfg['RADMIN_KEY'], '"fixture-remote-secret"')
            for line in range(1, 5):
                self.assertEqual(cfg[f'L{line}_SMS_CLI_ID'], f'"FIXTURE123-{line}"')
                self.assertEqual(cfg[f'L{line}_SMS_CLI_PASSWD'], f'"fixture-sms-{line}"')
                self.assertEqual(cfg[f'L{line}_SMS_PORT'], '"44444"')
            self.assertEqual(cfg['SMB_RC4_KEY'], '"fixture-rc4-key"')
            self.assertEqual(cfg['SMB_NET_TYPE'], '"1"')
            self.assertEqual(cfg['SMB_ID'], '"703"')
            self.assertEqual(cfg['SIMPIPE'], '"2"')
            self.assertEqual([item['wire_id'] for item in metadata.json()['sim']], list(range(70301, 70305)))
            self.assertTrue(portal.get(path).json()['setup']['last_download'])
            self.assertNotIn('UPGRD_AUTO', cfg)

            edit = deepcopy(body['setup'])
            edit['radmin']['secret'] = ''
            for entry in edit['sms']:
                entry['secret'] = ''
            edit['sim']['secret'] = edit['sim']['encryption_key'] = ''
            edit['provision']['refresh_seconds'] = 0
            self.assertEqual(self.submit(portal, headers, edit, path).status_code, 200)
            self.assertEqual(portal.get(path).json()['setup']['provision_url'], url)
            self.assertIn('AUTOCFG_REFRESH="0"\n', gst.get(fetch).text)
            with self.client() as viewer:
                self.login(viewer, 'viewer')
                self.assertEqual(viewer.get(path).status_code, 403)
            cookie = portal.cookies.get('goip_session')
            self.assertEqual(portal.get(f'http://portal.test{path}',
                                        headers={'Cookie': f'goip_session={cookie}'}).status_code, 403)
            revoked_path = path.removesuffix('/setup') + '/registration'
            deleted = portal.request('DELETE', revoked_path, json={'line': 4, 'protocol': 'sms'},
                                     headers={**headers, 'Idempotency-Key': 'revoke-line-4'})
            self.assertEqual(deleted.status_code, 200)
            self.assertEqual(gst.get(fetch).status_code, 404)

    def test_first_authorized_download_pins_a_missing_serial(self):
        migrate(self.settings)
        body = fixture()
        del body['serial']
        body['setup']['provision']['serial'] = ''
        with self.client() as portal, self.firmware() as device, self.firmware(OTHER_SITE) as other:
            headers = self.login(portal)
            created = self.submit(portal, headers, body)
            self.assertEqual(created.status_code, 200, created.text)
            path = self.path(created.json()['id'])
            saved = portal.get(path).json()
            self.assertEqual(saved['serial'], '')
            url = saved['setup']['provision_url']
            self.assertEqual(other.get(url + 'WrongSite.cfg').status_code, 404)
            self.assertEqual(portal.get(path).json()['serial'], '')
            self.assertEqual(device.get(url + 'LearnedSerial01.cfg&type=5vt').status_code, 200)
            self.assertEqual(portal.get(path).json()['serial'], 'LearnedSerial01')
            self.assertEqual(device.get(url + 'OtherSerial02.cfg').status_code, 404)
            self.assertEqual(device.get(url + 'LearnedSerial01.cfg').status_code, 200)
            self.assertEqual(self.submit(portal, headers, body['setup'], path=path).status_code, 200)
            saved = portal.get(path).json()
            self.assertEqual(saved['serial'], 'LearnedSerial01')
            self.assertEqual(saved['setup']['provision_url'], url)

    def test_setup_without_address_and_reveal_one_credential(self):
        migrate(self.settings, target=19)
        migrate(self.settings)
        body = fixture(capacity=1, serial='MinimalGateway', profile='goip1-ghsfvt')
        setup = body['setup']
        del setup['server_ip'], setup['source_ip']
        setup['provision'] = None
        with self.client() as portal:
            headers = self.login(portal)
            response = self.submit(portal, headers, body)
            self.assertEqual(response.status_code, 200, response.text)
            ident = response.json()['id']
            path = self.path(ident)
            reveal = path.removesuffix('/setup') + '/registration/reveal'
            self.assertIsNone(portal.get(path).json()['setup']['server_ip'])
            self.assertEqual(portal.get('/api/v1/devices').json()['items'][0]['registration'],
                             {'radmin': None, 'sms': None, 'sim': None})
            with Connection(self.settings) as db:
                generation = db.execute(
                    "SELECT generation FROM gateway_credentials WHERE device_id=? AND protocol='radmin'", (ident,),
                ).fetchone()['generation']
                self.assertTrue(gateway_registration.record(db, generation))
            registration = portal.get('/api/v1/devices').json()['items'][0]['registration']
            self.assertTrue(registration['radmin'])
            self.assertIsNone(registration['sim'])

            for protocol, line, field, secret in (
                ('radmin', 0, 'password', setup['radmin']['secret']),
                ('sms', 1, 'password', setup['sms'][0]['secret']),
                ('sim', 0, 'password', setup['sim']['secret']),
                ('sim', 0, 'encryption_key', setup['sim']['encryption_key']),
            ):
                target = {'protocol': protocol, 'line': line, 'field': field}
                shown = portal.post(reveal, headers=headers, json=target)
                self.assertEqual(shown.status_code, 200, shown.text)
                self.assertEqual(shown.headers['Cache-Control'], 'no-store')
                self.assertEqual(shown.json(), {'value': secret})
                self.assertNotIn(secret, portal.get(path).text)
                self.assertNotIn(secret, portal.get('/api/v1/audit').text)
                self.assertNotIn(secret, portal.get('/api/v1/export').text)
            self.assertEqual(portal.post(reveal, json=target).status_code, 403)
            self.assertEqual(portal.post(reveal, headers={**headers, 'Origin': 'https://other.test'}, json=target).status_code, 403)
            cookie = portal.cookies.get('goip_session')
            self.assertEqual(portal.post(f'http://portal.test{reveal}', json=target,
                                         headers={**headers, 'Cookie': f'goip_session={cookie}'}).status_code, 403)
            with self.client() as viewer:
                self.assertEqual(viewer.post(reveal, headers=self.login(viewer, 'viewer'), json=target).status_code, 403)

            setup['provision'] = {'profile': 'goip1-ghsfvt', 'refresh_seconds': 900}
            self.settings.server_ipv4 = None
            self.assertEqual(self.submit(portal, headers, setup, path).status_code, 422)
            automatic = {**headers, 'Host': ADDRESS, 'Origin': f'https://{ADDRESS}'}
            self.assertEqual(self.submit(portal, automatic, setup, path).status_code, 200)
            self.assertTrue(portal.get(path).json()['setup']['provision_url'].startswith(f'http://{ADDRESS}:3977/'))
            action = path.removesuffix('/setup') + '/actions'
            result = self.submit(portal, headers, {'action': 'delete'}, action, idem='delete-minimal')
            self.assertEqual(result.status_code, 200, result.text)
            self.assertEqual(self.submit(portal, headers, {'action': 'delete'}, action,
                                         idem='delete-minimal').json(), {'id': ident})
            self.assertEqual(portal.get(path).status_code, 404)
            self.assertEqual(portal.post(reveal, headers=headers, json=target).status_code, 404)
            self.assertEqual(portal.get('/api/v1/lines').json()['total'], 0)

    def test_delete_preserves_an_assigned_simbank(self):
        migrate(self.settings)
        with self.client() as portal:
            headers = self.login(portal)
            body = fixture(kind='simbank', capacity=32, serial='BankWithSIM', profile='smbt32')
            ident = self.submit(portal, headers, body).json()['id']
            slot = portal.get(f'/api/v1/slots?device_id={ident}').json()['items'][0]['id']
            self.assertEqual(self.submit(portal, headers, {'label': 'Card', 'slot_id': slot},
                                         '/api/v1/sims').status_code, 200)
            self.assertEqual(self.submit(portal, headers, {'action': 'delete'},
                                         f'/api/v1/devices/{ident}/actions').status_code, 409)
            self.assertEqual(portal.get(f'/api/v1/slots?device_id={ident}').json()['total'], 32)
            self.assertEqual(len(portal.get(self.path(ident)).json()['sim']), 32)

    def test_atomic_rollback_and_restore_revocation(self):
        migrate(self.settings)
        with self.client() as portal, self.firmware() as goip1, self.firmware(OTHER_SITE) as gs_client:
            headers = self.login(portal)
            body = fixture(capacity=1, serial='GoIP1Fixture', profile='goip1-ghsfvt')
            bad = deepcopy(body)
            bad['setup']['radmin']['secret'] = 'bad"vendor-quoted-value'
            invalid = self.submit(portal, headers, bad)
            self.assertEqual(invalid.status_code, 422)
            self.assertNotIn(bad['setup']['radmin']['secret'], invalid.text)
            with Connection(self.settings) as db:
                for table in ('devices', 'gateway_credentials', 'remote_sim_credentials', 'device_setup'):
                    self.assertEqual(db.execute(f'SELECT count(*) AS n FROM {table}').fetchone()['n'], 0)
            ident = self.submit(portal, headers, body).json()['id']
            path = self.path(ident)
            url = portal.get(path).json()['setup']['provision_url']
            single = goip1.get(url + 'GoIP1Fixture.cfg')
            self.assertIn('L1_SMS_SENDER="1"', single.text)
            self.assertNotIn('SMB_SVR1', single.text)
            gs = fixture(serial='GSFixture', profile='goip-gs', base=705)
            gs['setup']['source_ip'] = OTHER_SITE
            gs_id = self.submit(portal, headers, gs).json()['id']
            gs_url = portal.get(self.path(gs_id)).json()['setup']['provision_url']
            gs_profile = gs_client.get(gs_url + 'GSFixture.cfg')
            self.assertEqual(gs_profile.status_code, 200)
            self.assertIn('L4_SMS_SENDER="1"', gs_profile.text)
            self.assertNotIn('SMB_SVR1', gs_profile.text)
            with Connection(self.settings) as db, db.write_transaction():
                pause_restored_access(db, 18)
            self.assertEqual(goip1.get(url + 'GoIP1Fixture.cfg').status_code, 404)
            self.login(portal)
            self.assertIsNone(portal.get(path).json()['setup']['provision_url'])

    def test_connection_errors_identify_credentials_and_allow_partial_setup(self):
        migrate(self.settings)
        with self.client() as portal, self.firmware(network='0.0.0.0/0') as gateway:
            headers = self.login(portal)
            body = fixture()
            body['setup']['source_ip'] = None
            bad_key = deepcopy(body)
            bad_key['setup']['radmin']['secret'] = ''
            invalid = self.submit(portal, headers, bad_key)
            self.assertEqual(invalid.status_code, 422)
            self.assertIn('Remote Server Key', invalid.json()['error'])
            bad_line = deepcopy(body)
            bad_line['setup']['sms'][2]['secret'] = 'invalid;fixture-sms-secret'
            invalid = self.submit(portal, headers, bad_line)
            self.assertEqual(invalid.status_code, 422)
            self.assertIn('SMS password for line 3', invalid.json()['error'])
            self.assertNotIn(bad_line['setup']['sms'][2]['secret'], invalid.text)
            body['setup'].update(sms=None, sim=None)
            created = self.submit(portal, headers, body)
            self.assertEqual(created.status_code, 200, created.text)
            metadata = portal.get(self.path(created.json()['id'])).json()
            self.assertIsNone(metadata['setup']['source_ip'])
            self.assertEqual([item['protocol'] for item in metadata['items']], ['radmin'])
            response = gateway.get(metadata['setup']['provision_url'] + 'FIXTURE123.cfg')
            self.assertEqual(response.status_code, 200)
            self.assertIn('RADMIN_ENABLE="1"', response.text)
            self.assertNotIn('SMS_CLI', response.text)

    def test_device_preferences_preserve_individual_registration_sources(self):
        migrate(self.settings)
        with self.client() as portal, self.firmware() as gateway:
            headers = self.login(portal)
            body = fixture()
            body['setup']['provision'] = None
            created = self.submit(portal, headers, body)
            self.assertEqual(created.status_code, 200, created.text)
            ident = created.json()['id']
            path = self.path(ident)
            registration_path = path.removesuffix('/setup') + '/registration'
            sms = {'protocol': 'sms', 'line': 2, 'source_ip': OTHER_SITE, 'wire_id': 'FIXTURE123-2', 'secret': ''}
            self.assertEqual(self.submit(portal, headers, sms, registration_path).status_code, 200)

            def generations():
                with Connection(self.settings) as db:
                    return db.execute(
                        'SELECT protocol,line,source_ip,generation FROM gateway_credentials WHERE device_id=? '
                        'ORDER BY protocol,line', (ident,),
                    ).fetchall()

            original = generations()
            preferences = {'serial': 'NewFixtureSerial', 'provision': {
                'profile': 'goip-gst', 'refresh_seconds': 600, 'source_ip': SOURCE, 'services': ['radmin', 'sim'],
            }}
            saved = portal.patch(path, json=preferences, headers={**headers, 'Idempotency-Key': 'device-preferences'})
            self.assertEqual(saved.status_code, 200, saved.text)
            self.assertEqual(generations(), original)
            current = portal.get(path).json()
            self.assertEqual(current['serial'], preferences['serial'])
            self.assertFalse(current['setup']['sms'])
            self.assertEqual(current['items'][2]['source_ip'], OTHER_SITE)
            fetch = current['setup']['provision_url'] + 'NewFixtureSerial.cfg'
            profile = gateway.get(fetch)
            self.assertEqual(profile.status_code, 200)
            self.assertIn('RADMIN_ENABLE="1"', profile.text)
            self.assertNotIn('SMS_CLI', profile.text)

            mismatched = {**preferences, 'provision': {**preferences['provision'], 'services': ['sms']}}
            rejected = portal.patch(path, json=mismatched, headers={**headers, 'Idempotency-Key': uuid4().hex})
            self.assertEqual(rejected.status_code, 422, rejected.text)
            self.assertEqual(gateway.get(fetch).status_code, 200)
            stopped = portal.patch(path, json={'serial': preferences['serial'], 'provision': None},
                                   headers={**headers, 'Idempotency-Key': uuid4().hex})
            self.assertEqual(stopped.status_code, 200, stopped.text)
            self.assertEqual(gateway.get(fetch).status_code, 404)
            self.assertEqual(generations(), original)

    def test_upgrade_and_fetch_after_nat_change(self):
        migrate(self.settings, target=18)
        body = fixture()
        user = {'id': self.admin, 'role': 'admin', 'username': 'admin'}
        # Populate the original shape. New saves require the current schema.
        with Connection(self.settings) as db, db.write_transaction():
            setup = body.pop('setup')
            ident = device_setup.create(db, user, 'devices', body)['id']
            key = gateway_registration.wrapping_key(self.settings)
            device = gateway_registration.device(db, user, ident)
            device_setup.save_legacy(db, user, ident, 'radmin', 0, key, setup['radmin'], SOURCE, None)
            for item in setup['sms']:
                device_setup.save_legacy(db, user, ident, 'sms', item['line'], key, item, SOURCE, None)
            device_setup.save_sim(db, device, key, setup['sim'], SOURCE)
            db.execute("INSERT INTO device_setup VALUES(?,?,?,true,true,true,'goip-gst',900,?,NULL)",
                       (ident, ADDRESS, SOURCE, uuid4().hex))
            body['setup'] = setup
        migrate(self.settings)
        with (self.client() as portal, self.firmware(network='0.0.0.0/0') as fixed,
              self.firmware(OTHER_SITE, network='0.0.0.0/0') as changed):
            headers = self.login(portal)
            path = self.path(ident)
            saved = portal.get(path).json()
            url = saved['setup']['provision_url']
            fetch = url + 'FIXTURE123.cfg&type=5vt'
            self.assertEqual(saved['setup']['source_ip'], SOURCE)
            self.assertFalse(saved['setup']['gateway_defaults'])
            self.assertEqual(fixed.get(fetch).status_code, 200)
            self.assertEqual(changed.get(fetch).status_code, 404)
            update = deepcopy(body['setup'])
            del update['source_ip']
            update['radmin']['secret'] = ''
            for entry in update['sms']:
                entry['secret'] = ''
            update['sim']['secret'] = update['sim']['encryption_key'] = ''
            result = self.submit(portal, headers, update, path)
            self.assertEqual(result.status_code, 200, result.text)
            saved = portal.get(path).json()
            self.assertIsNone(saved['setup']['source_ip'])
            self.assertTrue(all(item['source_ip'] is None for item in saved['items'] + saved['sim']))
            self.assertEqual(saved['setup']['provision_url'], url)
            self.assertEqual(fixed.get(fetch).status_code, 200)
            migrated = changed.get(fetch)
            self.assertEqual(migrated.status_code, 200)
            self.assertIn('SMB_ID="703"', migrated.text)
            self.assertEqual(changed.get(url + 'OTHER.cfg').status_code, 404)
            with self.firmware(OTHER_SITE, network=f'{SOURCE}/32') as filtered:
                self.assertEqual(filtered.get(fetch).status_code, 404)

    def test_bank_profile_and_existing_credentials(self):
        body = fixture(kind='simbank', capacity=32, serial='SmbFixture', profile='smbt32')
        user = {'id': self.admin, 'role': 'admin', 'username': 'admin'}
        with Connection(self.settings) as db:
            details = {name: value for name, value in body.items() if name != 'setup'}
            ident = dispatch(db, user, 'POST', '/api/v1/devices', details, idem='existing-bank')['id']
            gateway_registration.write(db, self.settings, user, ident, 'POST',
                                       {'protocol': 'radmin', 'line': 0, 'source_ip': SOURCE,
                                        **body['setup']['radmin']}, 'existing-radmin', True)
        migrate(self.settings)
        with self.client() as portal, self.firmware() as bank:
            headers = self.login(portal)
            path = self.path(ident)
            self.assertEqual(portal.get(path).json()['items'][0]['wire_id'], 'SmbFixture')
            body['setup']['radmin']['secret'] = ''
            body['setup']['sim'].update(transport='udp', encryption_key='')
            result = self.submit(portal, headers, body['setup'], path)
            self.assertEqual(result.status_code, 200, result.text)
            metadata = portal.get(path).json()
            url = metadata['setup']['provision_url']
            answer = bank.get(url + 'SmbFixture.cfg')
            self.assertEqual(answer.status_code, 200)
            self.assertIn('SMB_MODE="cli"\n', answer.text)
            self.assertIn('SMB_NET_TYPE="0"\n', answer.text)
            self.assertIn('RADMIN_KEY="fixture-remote-secret"\n', answer.text)
            self.assertNotIn('SMS_SENDER', answer.text)
            self.assertNotIn('SIMPIPE', answer.text)
            self.assertEqual(len(metadata['sim']), 32)
            body['setup']['provision'] = None
            self.assertEqual(self.submit(portal, headers, body['setup'], path).status_code, 200)
            self.assertEqual(bank.get(url + 'SmbFixture.cfg').status_code, 404)
            body['setup']['provision'] = {'profile': 'smbt32', 'refresh_seconds': 600}
            self.assertEqual(self.submit(portal, headers, body['setup'], path).status_code, 200)
            self.assertNotEqual(portal.get(path).json()['setup']['provision_url'], url)
