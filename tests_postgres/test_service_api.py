"""Exercise bearer requests over the production ASGI paths and isolated PostgreSQL schemas."""
from uuid import uuid4

from goipcontrol.database import Connection, migrate
from goipcontrol.external_auth import dispatch_allowed, SCOPES
from goipcontrol.pcsc_store import PcscStore
from test_foundation import PostgresCase
from test_network_observations import NetworkFixture


class Upgrade(PostgresCase):
    def test_existing_rows_keep_unknown_subscriber(self):
        migrate(self.settings, target=127)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('d','Old','gateway',1,'old')")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('l','d',1,'wire')")
            db.execute("INSERT INTO ussd(id,line_id,command,status,created_at) VALUES('u','l','*1#','done','old')")
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute("SELECT sim_id FROM ussd WHERE id='u'").fetchone()['sim_id'])
            self.assertIsNone(db.execute("SELECT id FROM integration_events").fetchone())


class ServiceAPI(NetworkFixture):
    def setUp(self):
        super().setUp()
        self.http = self.enterContext(self.client())
        self.principal = self.post('integration-principals', {'label': 'External', 'groups': [self.group]})['id']
        self.auth = self.token(sorted(SCOPES - {'pcsc.exchange'}))

    def token(self, scopes, principal=None):
        data = self.post('integration-principals/' + (principal or self.principal) + '/tokens',
                         {'scopes': scopes, 'duration_seconds': 600})
        return {'Authorization': 'Bearer ' + data['token']}

    def get(self, route, auth=None, status=200, **query):
        response = self.http.get('/api/v1/' + route, headers=auth or self.auth, params=query)
        self.assertEqual(response.status_code, status, (route, response.text[:150]))
        return response.json()

    def send(self, route, data, status=200, auth=None, key=None):
        response = self.http.post('/api/v1/' + route, json=data,
            headers={**(auth or self.auth), 'Idempotency-Key': key or uuid4().hex})
        self.assertEqual(response.status_code, status, (route, response.text[:200]))
        return response.json()

    def test_contract_catalog_and_scope(self):
        contract = self.http.get('/openapi-external.json').json()
        self.assertEqual(set(contract['x-token-scopes']), SCOPES)
        self.assertNotIn('/api/v1/login', contract['paths'])
        for path, methods in contract['paths'].items():
            for method, op in methods.items():
                self.assertEqual(op['security'], [{'BearerToken': []}])
                self.assertIn('x-required-scope', op)
                self.assertNotIn('X-CSRF-Token', str(op['parameters']))
                if method == 'post':
                    self.assertIn('Idempotency-Key', str(op['parameters']))
                if method == 'get' and path != '/api/v1/events/stream':
                    self.assertIn(self.http.get(path.replace('{id}', 'test')).status_code, (401, 403))
        self.assertEqual(self.get('token')['groups'], [self.group])
        self.post('devices', {'name':'Bank', 'kind':'simbank', 'capacity':32, 'group_id':self.group})
        self.post('configs', {'device_id':self.line['device_id'], 'name':'Sample', 'text':'mode=auto'})
        for route in ['groups','sites','devices','lines','slots','sims','sim-sources','bindings','messages',
                      'ussd','configs','remotes','device-profiles','jobs','call-history','pcsc-readers','pcsc-agents']:
            with self.subTest(route=route):
                for record in self.get(route)['items'][:1]:
                    self.assertEqual(record, self.get(route + '/' + record['id']))
        device = self.line['device_id']
        self.assertIn('resources', self.get('devices/' + device + '/monitoring'))
        self.assertIn('registration', self.get('devices/' + device))
        self.assertFalse(self.get('devices/'+device+'/capabilities')['lines'][0]['pcsc_configured'])
        self.assertEqual(self.get('lines/' + self.line['id'])['sim_id'], self.sim)
        self.assertNotIn('host', self.get('devices/' + device))
        self.assertIn('schema_version', self.get('server'))
        for route in ['network/summary', 'lines/'+self.line['id']+'/network', 'lines/'+self.line['id']+'/network/history',
                      'sims/'+self.sim+'/balances', 'sims/'+self.sim+'/activity', 'sims/'+self.sim+'/operator-resolution',
                      'dashboards/summary', 'dashboards/metrics', 'dashboards/topology', 'dashboards/incidents']:
            with self.subTest(route=route):
                self.get(route)
        self.get('events/stream', status=400, limit=[1, 2])
        limited = self.token(['inventory.read'])
        self.get('call-history', limited, 403)
        self.get('devices/' + device + '/monitoring', limited, 403)
        self.get('pcsc-readers', limited, 403)
        self.assertNotIn('sim_id', self.get('lines/' + self.line['id'], limited))
        self.assertNotIn('registration', self.get('devices/' + device, limited))
        self.get('messages', status=422, **{'from': '2025-01-01'})
        self.get('messages', status=400, limit=[1, 2])

    def test_operator_jobs_use_the_same_binding_and_permissions(self):
        target = dict(line_id=self.line['id'], sim_id=self.sim,
                      expected_generation=self.get('bindings/'+self.binding)['generation'])
        sms = dict(target, recipient='+12025550123', text='Fixture')
        self.send('messages', dict(sms, expected_generation=37), 409)
        item = self.send('messages', sms, 202)
        msg = 'messages/' + item['id']
        self.assertEqual(self.get(msg)['recipient'], sms['recipient'])
        for suffix in ('/parts', '/attempts'):
            self.assertIn('items', self.get(msg + suffix))
        job = 'jobs/' + item['job_id']
        self.assertIn('items', self.get(job + '/attempts'))
        self.send(job + '/actions', {'action': 'cancel'})
        self.assertEqual(self.get(job)['status'], 'cancelled')
        menu = dict(target, command='*100#')
        self.send('ussd', dict(menu, interactive=True), 409)
        request = self.send('ussd', menu, 202)
        path = 'ussd/' + request['id']
        self.assertEqual(self.get(path)['sim_id'], self.sim)
        self.send(path+'/actions', {'action': 'close', 'step_id': 1}, 403, self.token(['ussd.execute']))
        device = self.line['device_id']
        remote = self.send('remotes', {'device_id': device}, 202)
        self.assertEqual(self.get('remotes/'+remote['id'])['device_id'], device)
        action = 'devices/'+device+'/actions'
        self.send(action, {'action':'config_backup'}, 403, self.token(['devices.maintain']))
        for operation in ('config_backup','reboot'):
            response = self.send(action, {'action':operation}, 202)
            self.assertEqual(self.get('jobs/'+response['job_id'])['status'], 'waiting_adapter')
        self.get('server/metrics')

    def test_traffic_without_a_bot(self):
        cursor = self.get('events')['cursor']
        with Connection(self.settings) as db:
            db.execute("INSERT INTO messages(id,line_id,sim_id,direction,sender,text,status,created_at) "
                       "VALUES('msg',?,?,'incoming','12345','private sms','received','2026-04-04T00:00:00Z')",
                       (self.line['id'], self.sim))
            db.execute("INSERT INTO ussd(id,line_id,command,response,status,created_at) "
                       "VALUES('dialog',?,'*1#','private response','notification','2026-04-04T00:00:00Z')",
                       (self.line['id'],))
            db.execute("INSERT INTO gateway_call_history(id,line_id,sim_id,credential_generation,peer_ip,peer_port,"
                       "direction,number,first_at,updated_at) VALUES('ring',?,?,'gen','127.0.0.1',2,'incoming',"
                       "'12345',now(),now())", (self.line['id'], self.sim))
            db.execute("UPDATE gateway_call_history SET ended_at=now() WHERE id='ring'")
        page = self.get('events', cursor=cursor)
        self.assertEqual([e['event_type'] for e in page['items']],
                         ['sms.received', 'ussd.updated', 'call.incoming', 'call.updated'])
        self.assertEqual(self.get('events', cursor=page['cursor'])['items'], [])
        self.assertNotIn('private', str(page))
        self.assertNotIn('12345', str([e['data'] for e in page['items']]))
        inbox = 'inbox/' + page['items'][0]['event_id']
        self.assertEqual(self.get(inbox)['data']['text'], 'private sms')
        self.assertEqual(self.get('call-history/ring')['number'], '12345')
        self.assertEqual(self.get('ussd/dialog/transcript')['request']['response'], 'private response')
        self.assertEqual(self.get('ussd/dialog')['sim_id'], self.sim)
        self.assertEqual(len(self.get('messages', **{'from':'2026-04-04T01:00:00+01:00'})['items']), 1)
        self.assertEqual(self.get('messages', to='2026-04-04T00:00:00Z')['items'], [])
        limited = self.token(['events.read','messages.read','ussd.read','calls.read'])
        for route in [inbox, 'messages/msg', 'ussd/dialog', 'ussd/dialog/transcript', 'call-history/ring']:
            obj = self.get(route, limited)
            self.assertNotIn('private', str(obj))
            self.assertNotIn('number', obj)
            self.assertNotIn('sender', obj)
            self.assertNotIn('sender', obj.get('data', {}))
        other = self.post('groups', {'name': 'Other'})['id']
        with Connection(self.settings) as db:
            db.execute('UPDATE sims SET group_id=? WHERE id=?', (other, self.sim))
        for route in [inbox, 'messages/msg', 'ussd/dialog', 'ussd/dialog/transcript', 'call-history/ring']:
            self.get(route, status=404)
        self.assertFalse(self.get('events', cursor=cursor)['items'])

    def provision(self, agent='pc', **method):
        group = {'group_id': self.group}
        source = self.send('sim-sources', {**group, 'kind':'pcsc_reader','name':'Desk '+agent})['id']
        sim = self.send('sims', {**group, 'source_id':source, 'label':'Example SIM '+agent,
                                 'imsi':'270020000000001' if agent=='pc' else '270020000000002'})['id']
        self.send('pcsc-agents', {**group, 'agent_id':agent, **method})
        self.send('pcsc-readers', {'agent_id':agent, 'reader_id':'one', 'source_id':source})
        return source, sim

    def test_reader_fencing(self):
        source, sim = self.provision(certificate_sha256='1'*64)
        store = PcscStore(self.settings)
        epoch = store.connect('pc', '1'*64, 'linux')
        def present(card):
            store.inventory('pc', epoch, [dict(id='one', card_epoch=card, state='present')])
        present(1)
        reader = 'pcsc-readers/' + source
        self.assertNotIn('certificate', str(self.get('pcsc-agents')))
        self.assertEqual(self.get('pcsc-agents/pc')['transport'], 'mtls')
        epochs = {'connection_epoch':epoch, 'card_epoch':1}
        identify = {**epochs, 'sim_id':sim}
        self.send(reader + '/identify', {**identify, 'card_epoch':2}, 409)
        self.send(reader + '/identify', identify)
        self.assertTrue(self.get(reader)['identified'])
        self.assertNotIn('sim_id', self.get(reader, self.token(['pcsc.read'])))
        device = self.post('devices', {'name':'New','kind':'gateway','group_id':self.group})['id']
        line = self.get('lines', device_id=device)['items'][0]['id']
        self.send('bindings', {'sim_id':sim, 'line_id':line}, 422)
        bind = {**identify, 'line_id':line}
        job = self.send('bindings', bind, 202, key='same')
        self.assertEqual(self.send('bindings', bind, 202, key='same')['job_id'], job['job_id'])
        with Connection(self.settings) as db:
            self.assertTrue(dispatch_allowed(db, job['job_id']))
            present(2)
            self.assertFalse(dispatch_allowed(db, job['job_id']))
            self.assertFalse(self.get(reader)['identified'])
            self.send(reader + '/identify', identify, 409)
            self.send(reader + '/identify', {**identify, 'card_epoch':2})
            self.assertFalse(dispatch_allowed(db, job['job_id']))
        self.send('pcsc-agents/pc/actions', {'action':'drain','connection_epoch':epoch})
        self.assertTrue(self.get(reader)['draining'])
        self.send('pcsc-agents/pc/actions', {'action':'revoke','connection_epoch':epoch})
        self.assertFalse(self.get(reader)['connected'])
        self.assertIn('pcsc.reader.changed', [e['event_type'] for e in self.get('events')['items']])


    def https_fixture(self, agent='pc', token=None):
        from pydantic import SecretStr
        self.settings.gateway_wrapping_key = SecretStr('45'*32)
        if token is None:
            pc = self.post('integration-principals', {'label':'The desk '+agent,'groups':[self.group]})['id']
            token = self.token(['pcsc.exchange'], pc)
        else:
            pc = self.get('token', token)['principal_id']
        source, sim = self.provision(agent, exchange_principal_id=pc)
        sessions = f'pcsc-agents/{agent}/sessions'
        reader = 'pcsc-readers/' + source
        start = {'reader_id':'one', 'os':'windows'}
        self.send(sessions, start, 403)
        self.send(sessions, start, 404, self.token(['pcsc.exchange']))
        connected = self.send(sessions, start, 200, token, 'start')
        self.assertEqual(self.send(sessions, start, 200, token, 'start'), connected)
        self.assertEqual(connected['source_id'], source)
        self.get('messages', token, 403)
        epochs = {'connection_epoch':connected['connection_epoch'],'card_epoch':1}
        poll = {**epochs, 'state':'present', 'sequence':1, 'wait_ms':0}
        key = f"{connected['connection_epoch']}-1"
        self.assertEqual(self.send(reader+'/exchange', poll, 200, token, key), {'command':None,'lease':None})
        self.send(reader+'/exchange', poll, 409, token, key)
        self.send(reader+'/identify', {**epochs,'sim_id':sim})
        return token, reader, sim, epochs

    def test_one_token_concurrent_sessions(self):
        from concurrent.futures import ThreadPoolExecutor
        from threading import Barrier
        from pydantic import SecretStr
        from goipcore.pcsc_https_client import Transport

        self.settings.gateway_wrapping_key = SecretStr('45'*32)
        principal = self.post('integration-principals', {'label':'Reader PCs','groups':[self.group]})['id']
        token = self.token(['pcsc.exchange'], principal)
        sources = {agent: self.provision(agent, exchange_principal_id=principal)[0] for agent in ('pc', 'pc2')}
        start = {'reader_id':'one', 'os':'linux'}
        url, ca = self.https_origin()
        ready = Barrier(2, timeout=5)

        def connect(agent):
            transport = Transport(url, token['Authorization'].split()[1], ca)
            try:
                ready.wait()
                return transport.post(f'pcsc-agents/{agent}/sessions', start, 'start')
            finally:
                transport.http.close()

        with ThreadPoolExecutor(max_workers=2) as pool:
            left, right = pool.map(connect, sources)
        self.assertEqual([left['source_id'], right['source_id']], list(sources.values()))
        self.assertNotEqual(left['connection_epoch'], right['connection_epoch'])

        def poll(session, destination, sequence, status=200):
            epoch = session['connection_epoch']
            body = dict(connection_epoch=epoch, card_epoch=1, state='present', sequence=sequence, wait_ms=0)
            return self.send('pcsc-readers/'+destination['source_id']+'/exchange', body,
                             status, token, f'{epoch}-{sequence}')

        for agent, session in zip(sources, (left, right)):
            self.assertEqual(self.send(f'pcsc-agents/{agent}/sessions', start, 200, token, 'start'), session)
        poll(left, right, 1, 409)
        poll(right, left, 1, 409)
        poll(left, left, 1)
        poll(right, right, 1)
        new = self.send('pcsc-agents/pc/sessions', start, 200, token)
        self.assertGreater(new['connection_epoch'], max(left['connection_epoch'], right['connection_epoch']))
        poll(left, left, 2, 409)
        poll(new, new, 1)
        poll(right, right, 2)
        self.post('integration-tokens/' + self.get('token', token)['token_id'] + '/revoke', {})
        for session in (new, right):
            poll(session, session, 3, 401)
            self.assertFalse(self.get('pcsc-readers/'+session['source_id'])['connected'])

    def test_older_overlapping_sessions_cannot_exchange(self):
        token, first, _, epochs = self.https_fixture()
        _, second, _, _ = self.https_fixture('pc2', token)
        with Connection(self.settings) as db:
            # Simulate the old per-agent counter on an already connected reader.
            db.execute("UPDATE pcsc_agents SET connection_epoch=? WHERE id='pc2'", (epochs['connection_epoch'],))
        for reader in (first, second):
            self.assertFalse(self.get(reader)['connected'])
            self.send(reader + '/exchange', dict(epochs, state='present', sequence=2, wait_ms=0),
                      409, token, '1-2')
        for agent in ('pc', 'pc2'):
            self.send(f'pcsc-agents/{agent}/sessions', {'reader_id':'one', 'os':'linux'}, 200, token)
        self.assertTrue(self.get(first)['connected'])
        self.assertTrue(self.get(second)['connected'])

    def test_https_session_reconnect_and_revoke(self):
        token, reader, sim, epochs = self.https_fixture()
        self.assertTrue(self.get(reader)['identified'])
        old = 'pcsc-agents/pc/sessions'
        body = {'reader_id':'one', 'os':'windows'}
        self.assertEqual(self.send(old, body, 200, token)['connection_epoch'], 2)
        self.assertFalse(self.get(reader)['identified'])
        self.send(old, body, 409, token, 'start')
        self.send(reader+'/exchange', dict(epochs, state='present', sequence=2), 409, token, '1-2')
        token_id = self.get('token', token)['token_id']
        self.post('integration-tokens/' + token_id + '/revoke', {})
        self.send(old, body, 401, token)
        self.assertFalse(self.get(reader)['connected'])

    def test_pcsc_profile_follows_verified_identity_only(self):
        from datetime import timedelta
        from goipcontrol import device_identity as identity
        from pydantic import SecretStr
        self.settings.gateway_wrapping_key = SecretStr('45'*32)
        model, firmware = 'GoIP-4', identity.GST_LIVE
        device = self.post('devices', {'name':'Automatic','kind':'gateway','capacity':4,'group_id':self.group})['id']
        route = 'devices/'+device+'/capabilities'
        self.post('devices/'+device+'/registration', {'protocol':'sim','line':0,'source_ip':'127.0.0.1',
                  'transport':'tcp','base_id':732,'secret':'fixture-sim-password','data_format':'long'})
        fields = dict(serial='GST4', model='GoIP', firmware=firmware, reported_capacity=4, capacity_source='xml')
        with Connection(self.settings) as db:
            now = db.execute('SELECT clock_timestamp() AS t').fetchone()['t']

        def observe(seconds, **values):
            with Connection(self.settings) as db, db.write_transaction():
                identity.save(db, device, now+timedelta(seconds=seconds), values)
            return self.get(route)

        def admit(revision, version, name=model):
            return self.post('device-profiles', {
                'code':'native-sms-utf8','revision':revision,'model':name,'firmware':version,'device_kind':'gateway',
                'evidence_kind':'hardware','evidence_ref':'Synthetic fixture',
                'capabilities':['pcsc.t0','sim.bind','sms.send'],
            })['id']

        self.assertIsNone(observe(0, serial='GST4', firmware=firmware)['provision_profile'])
        self.assertIsNone(observe(1, model='GoIP', reported_capacity=4, capacity_source='xml')['provision_profile'])
        self.assertIsNone(observe(2, **fields)['pcsc_profile_id'])
        admit(1, firmware, 'GoIP-8')
        self.assertIsNone(self.get(route)['pcsc_profile_id'])
        profile = admit(2, firmware)
        current = self.get(route)
        self.assertEqual((current['pcsc_profile_id'], current['pcsc_profile_source']), (profile, 'automatic'))
        self.assertEqual(current['capabilities'], [])
        self.assertIsNone(current['profile_id'])
        self.assertTrue(all(line['pcsc_configured'] for line in current['lines']))
        self.assertEqual(observe(3, serial='GST4')['pcsc_profile_id'], profile)
        self.assertEqual(observe(2, serial='OLD')['pcsc_profile_id'], profile)
        self.assertIsNone(observe(4, **dict(fields, reported_capacity=8))['pcsc_profile_id'])
        self.assertIsNone(observe(5, serial='GST4')['pcsc_profile_id'])
        self.assertEqual(observe(6, **fields)['pcsc_profile_id'], profile)
        self.assertIsNone(observe(7, **dict(fields, firmware=identity.GST_MONITOR_FIX))['pcsc_profile_id'])
        updated = admit(3, identity.GST_MONITOR_FIX)
        self.assertEqual(self.get(route)['pcsc_profile_id'], updated)
        with Connection(self.settings) as db:
            db.execute("UPDATE remote_sim_credentials SET data_format='short' WHERE device_id=? AND ordinal=1", (device,))
        self.assertEqual([x['pcsc_configured'] for x in self.get(route)['lines']], [False, True, True, True])
        admit(4, identity.GST_MONITOR_FIX)
        self.assertIsNone(self.get(route)['pcsc_profile_id'])
        with Connection(self.settings) as db:
            db.execute('UPDATE devices SET model=?,profile_id=? WHERE id=?', (model,updated,device))
        self.assertEqual(self.get(route)['pcsc_profile_source'], 'manual')
        self.assertEqual(observe(8, **dict(fields, firmware=identity.GST_MONITOR_FIX))['pcsc_profile_id'], updated)
        with Connection(self.settings) as db:
            db.execute('UPDATE devices SET enabled=0 WHERE id=?', (device,))
        self.assertIsNone(self.get(route)['pcsc_profile_id'])

    def test_gateway_release_name_cannot_admit_a_reader(self):
        _, _, sim, epochs = self.https_fixture()
        for base, capacity, model, firmware in [(728, 1, 'GoIP-1', 'GHSFVT-1.1-68-11-OGIP008'),
                                                (729, 4, 'GoIP-4', 'GST1610-1.01-70-19-OGIP009')]:
            with self.subTest(firmware):
                device = self.post('devices', {'name':model,'kind':'gateway','model':model,'firmware':firmware,
                                               'group_id':self.group,'capacity':capacity})['id']
                self.post('devices/'+device+'/registration', {'protocol':'sim','line':0,'source_ip':'127.0.0.1',
                          'transport':'tcp','base_id':base,'secret':'fixture-sim-password','data_format':'long'})
                line = self.get('devices/'+device+'/capabilities')['lines'][0]
                self.assertTrue(line['long_command'])
                self.assertFalse(line['pcsc_configured'])
                self.send('bindings', dict(epochs, sim_id=sim, line_id=line['line_id']), 409)

    def native_route(self, sim, epochs, relay=None, *, profile_code='native-sim-framed',
                     model='Test', firmware='Fixture v1', capacity=1, automatic=False):
        from unittest.mock import Mock
        from goipcontrol import native_sim_relay
        from goipcore import sim_transport as wire
        link = 'link2' if relay else 'link'
        profile = self.post('device-profiles', {
            'code':profile_code,'revision':2 if relay else 1,'model':model,'firmware':firmware,'device_kind':'gateway',
            'evidence_kind':'hardware','evidence_ref':'Synthetic admission test','capabilities':['pcsc.t0','sim.bind'],
        })['id']
        device = self.post('devices', {'name':'Desk line '+link, 'kind':'gateway','model':model,'firmware':firmware,
                           'capacity':capacity,'group_id':self.group,'profile_id':None if automatic else profile})['id']
        if automatic:
            from goipcontrol import device_identity
            with Connection(self.settings) as db, db.write_transaction():
                now = db.execute('SELECT clock_timestamp() AS t').fetchone()['t']
                device_identity.save(db, device, now, dict(serial='TEST'+link, firmware=firmware,
                                      model='GoIP', reported_capacity=capacity, capacity_source='xml'))
        self.post('devices/'+device+'/registration', {'protocol':'sim','line':0,'source_ip':'127.0.0.1',
                  'transport':'tcp','base_id':729 if relay else 728,'secret':'fixture-sim-password','data_format':'long'})
        capabilities = self.get('devices/'+device+'/capabilities')
        self.assertEqual(capabilities['profile_matches'], not automatic)
        self.assertEqual(capabilities['pcsc_profile_id'], profile)
        self.assertEqual(capabilities['pcsc_profile_source'], 'automatic' if automatic else 'manual')
        if automatic:
            self.assertIsNone(capabilities['profile_id'])
            self.assertEqual(capabilities['provision_profile'], 'goip1-ghsfvt' if capacity == 1 else 'goip-gst')
        self.assertEqual(len(capabilities['lines']), capacity)
        self.assertTrue(all(row['pcsc_configured'] for row in capabilities['lines']))
        line = capabilities['lines'][0]['line_id']
        with Connection(self.settings) as db:
            credential = db.execute("UPDATE remote_sim_credentials SET tcp_connection_id=? "
                                    "WHERE device_id=? AND ordinal=1 RETURNING generation,wire_id", (link,device)).fetchone()
        binding = self.send('bindings', dict(epochs,sim_id=sim,line_id=line), 202)
        relay = relay or native_sim_relay.NativeRelay(self.settings)
        writer = Mock()
        writer.is_closing.return_value = False
        writer.transport.get_write_buffer_size.return_value = 0
        session = native_sim_relay.Session(link,credential['generation'],credential['wire_id'],wire.MODULE,
                                            device,1,'tcp',b'',writer)
        relay.sessions[(wire.MODULE,session.wire_id)] = session
        return relay, session, binding

    def test_one_token_parallel_gateway_routes(self):
        import asyncio
        from goipcore import sim_transport as wire

        left = self.https_fixture()
        token = left[0]
        right = self.https_fixture('pc2', token)
        # Exercise the portal's profile type in this isolated test schema.
        # These are simulated gateway messages. No equipment qualification is implied.
        relay, first, _ = self.native_route(*left[2:], profile_code='native-sms-utf8',
                                            model='GoIP-1', firmware='GHSFVT-1.1-68-11-OGIP008', automatic=True)
        _, second, _ = self.native_route(*right[2:], relay, profile_code='native-sms-utf8',
                                         model='GoIP-4', firmware='GST1610-1.01-70-19-OGIP009', capacity=4, automatic=True)
        peer = ('127.0.0.1', 10000)

        async def run_pair(seq, payloads, results):
            def start(session, data):
                frame = wire.SignedFrame.build(session.wire_id, 0 if data else 50, wire.MODULE,
                                               seq, b'fixture-key', bytes.fromhex(data))
                return asyncio.create_task(relay.handle(session, frame, peer))

            async def take(terminal):
                _, reader, _, epochs = terminal
                poll = dict(epochs, state='present', sequence=seq+1, wait_ms=2500)
                key = f"{epochs['connection_epoch']}-{seq+1}"
                return await asyncio.to_thread(self.send, reader+'/exchange', poll, 200, token, key)

            tasks = [start(first, payloads[0]), start(second, payloads[1])]
            try:
                # The two requests must be in flight before either card replies.
                a, b = await asyncio.gather(take(left), take(right))
                self.assertNotEqual(a['lease'], b['lease'])
                x, y = a['command'], b['command']
                self.assertNotEqual(x['request_id'], y['request_id'])
                for command, data in zip((x, y), payloads):
                    self.assertEqual(command['operation'], 'transmit' if data else 'reset')
                    self.assertEqual(command.get('data', ''), data)
                # A wrong URL, a wrong request ID, and a repeated reply must all fail.
                for origin, other, command, result in ((right, left, y, results[1]), (left, right, x, results[0])):
                    key = command['request_id']
                    answer = dict(origin[3], request_id=key, status='ok', data=result)
                    if command['operation'] == 'reset':
                        answer['protocol'] = 'T=0'
                    self.send(other[1]+'/reply', answer, 409, token, key)
                    self.send(other[1]+'/reply', dict(answer, **other[3]), 409, token, key)
                    self.send(origin[1]+'/reply', answer, 200, token, key)
                    self.send(origin[1]+'/reply', answer, 409, token, key)
            finally:
                await asyncio.gather(*tasks)
            for session, data, result in zip((first, second), payloads, results):
                frame = wire.SignedFrame.decode(session.writer.write.call_args.args[0])
                self.assertEqual(frame.payload, bytes.fromhex(('b0' if data else '') + result))

        async def exercise():
            await run_pair(1, ('', ''), ('3b00', '3b0101'))
            await run_pair(2, ('a0b0000002', 'a0b0000202'), ('11229000', '33449000'))
            self.send('pcsc-agents/pc/sessions', {'reader_id':'one','os':'linux'}, 200, token)
            self.assertFalse(self.get(left[1])['leased'])
            self.assertTrue(self.get(right[1])['leased'])
            self.assertTrue(self.get(right[1])['identified'])
            from goipcontrol import device_identity, pcsc_https
            with Connection(self.settings) as db, db.write_transaction():
                self.assertTrue(db.execute(pcsc_https.OWNER).fetchone())
                now = db.execute('SELECT clock_timestamp() AS t').fetchone()['t']
                device = db.execute("SELECT id FROM devices WHERE serial='TESTlink2'").fetchone()['id']
                device_identity.reject_template(db, device, now)
                self.assertIsNone(db.execute(pcsc_https.OWNER).fetchone())

        asyncio.run(exercise())

    def test_two_terminal_routes_are_independent(self):
        import asyncio
        from goipcore import sim_transport as wire
        left, right = self.https_fixture(), self.https_fixture('pc2')
        relay, first, _ = self.native_route(*left[2:])
        _, second, _ = self.native_route(*right[2:], relay)
        peer = ('127.0.0.1', 10000)
        async def exercise():
            def request(session):
                frame = wire.SignedFrame.build(session.wire_id, 50, wire.MODULE, 1, b'fixture-key', b'')
                return asyncio.create_task(relay.handle(session, frame, peer))

            async def take(terminal):
                token, reader, _, epochs = terminal
                poll = dict(epochs, state='present', sequence=2, wait_ms=2500)
                return await asyncio.to_thread(self.send, reader+'/exchange', poll, 200, token, '1-2')

            # Neither client replies until both reset commands have arrived.
            tasks = [request(first), request(second)]
            try:
                a, b = await asyncio.gather(take(left), take(right))
                self.assertNotEqual(a['lease'], b['lease'])
                x, y = (msg['command']['request_id'] for msg in (a, b))
                self.assertNotEqual(x, y)
                answer = dict(right[3], request_id=y, status='ok', data='3b00', protocol='T=0')
                self.send(right[1]+'/reply', answer, 409, left[0], y)
                self.send(left[1]+'/reply', answer, 409, left[0], y)
                self.send('pcsc-agents/pc/sessions', {'reader_id':'one','os':'linux'}, 200, left[0])
                self.send(left[1]+'/reply', dict(answer, request_id=x), 409, left[0], x)
                self.send(right[1]+'/reply', answer, 200, right[0], y)
                await tasks[1]
                self.assertTrue(self.get(right[1])['leased'])
                self.assertFalse(self.get(left[1])['leased'])
                self.assertEqual(wire.SignedFrame.decode(second.writer.write.call_args.args[0]).payload, b'\x3b\x00')
                first.writer.write.assert_not_called()
            finally:
                await asyncio.gather(*tasks)
        asyncio.run(exercise())

    def test_gateway_to_pc_end_to_end(self):
        import asyncio
        from goipcore import sim_transport as wire
        token, reader, sim, epochs = self.https_fixture()
        relay, session, binding = self.native_route(sim, epochs)
        peer = ('127.0.0.1',10000)
        async def exercise():
            def frame(seq, command=0, payload=b''):
                return wire.SignedFrame.build(session.wire_id,command,wire.MODULE,seq,b'fixture-key',payload)
            async def exchange(seq, request, op, result):
                task = asyncio.create_task(relay.handle(session, request, peer))
                try:
                    poll = dict(epochs, state='present', sequence=seq, wait_ms=2500)
                    page = await asyncio.to_thread(self.send, reader+'/exchange', poll, 200, token, '1-'+str(seq))
                    command = page['command']
                    self.assertIsNotNone(command)
                    self.assertEqual(command['operation'], op)
                    if op == 'transmit':
                        self.assertEqual(command['data'],request.payload.hex())
                    key = command['request_id']
                    answer = dict(epochs, request_id=key, status='ok', data=result)
                    if op == 'reset':
                        answer['protocol']='T=0'
                    self.send(reader+'/reply', dict(answer,card_epoch=2),409,token,key)
                    self.send(reader+'/reply', answer,200,token,key)
                    self.send(reader+'/reply', answer,409,token,key)
                finally:
                    await task
                return wire.SignedFrame.decode(session.writer.write.call_args.args[0]).payload
            self.assertEqual(await exchange(2,frame(1,50),'reset','3b00'), b'\x3b\x00')
            read = frame(2,0,bytes.fromhex('a0b0000002'))
            self.assertEqual(await exchange(3,read,'transmit','12349000'), bytes.fromhex('b012349000'))
            self.assertEqual(self.get('jobs/'+binding['job_id'])['status'],'dispatching')
            await relay.handle(session, read, peer)
            self.assertTrue(self.get(reader)['leased'])
            self.send(reader+'/exchange', dict(epochs, card_epoch=2, state='empty', sequence=4, wait_ms=0),
                      200, token, '1-4')
            self.assertFalse(self.get(reader)['leased'])
            await relay.handle(session, frame(3,50),peer)
            self.assertNotIn(session.connection_id, relay.routes)
            self.assertEqual(self.get('jobs/'+binding['job_id'])['status'], 'unknown')
        asyncio.run(exercise())
        with Connection(self.settings) as db:
            self.assertFalse(db.execute('SELECT 1 FROM pcsc_exchanges').fetchone())
            self.assertFalse(db.execute("SELECT 1 FROM idempotency WHERE scope LIKE '%/reply' OR scope LIKE '%/exchange'").fetchone())

    def https_origin(self):
        import socket
        from pathlib import Path
        from tempfile import TemporaryDirectory
        from threading import Thread
        import uvicorn
        from test_pcsc_integration import certificates
        from tests.test_pcsc_agent import wait_until

        keys = Path(self.enterContext(TemporaryDirectory()))
        certificates(keys)
        sock = self.enterContext(socket.socket())
        sock.bind(('127.0.0.1', 0))
        url = f'https://localhost:{sock.getsockname()[1]}'
        config = uvicorn.Config(self.app, ssl_certfile=str(keys/'server.pem'), ssl_keyfile=str(keys/'server.key'),
                                log_config=None, access_log=False, proxy_headers=False, ws='none')
        server = uvicorn.Server(config)
        thread = Thread(target=server.run, kwargs={'sockets':[sock]}, daemon=True)
        thread.start()
        self.addCleanup(thread.join, 5)
        self.addCleanup(setattr, server, 'should_exit', True)
        wait_until(lambda: server.started)
        return url, str(keys/'ca.pem')

    def test_https_reference_terminal_over_tls(self):
        import asyncio
        import ssl
        from unittest.mock import patch
        from goipcore import sim_transport as wire
        from goipcore.pcsc_https_client import LocalReader, ReaderClient, Transport
        from tests.test_pcsc_agent import MockDriver

        token, reader, sim, _ = self.https_fixture()
        url, ca = self.https_origin()
        secret = token['Authorization'].split()[1]
        with self.assertRaises(ssl.SSLCertVerificationError):
            Transport(url, secret).post('token', {}, 'no-trust')
        transport = Transport(url, secret, ca)
        self.addCleanup(transport.http.close)
        driver = MockDriver()
        driver.answers = bytes.fromhex('12349000')
        with patch('goipcore.pcsc_https_client.SystemPcsc', return_value=driver):
            client = ReaderClient(transport.post, LocalReader('Reader 1'))
        self.addCleanup(client.close)
        client.start('pc', 'one', 'linux')
        client.poll()
        epochs = dict(connection_epoch=2, card_epoch=1)
        self.send(reader+'/identify', dict(epochs, sim_id=sim))
        relay, session, binding = self.native_route(sim, epochs)
        resource = 'bindings/' + binding['id']
        line = self.get(resource)['line_id']
        device = self.get('lines/'+line)['device_id']
        self.post('devices/'+device+'/registration', {'protocol':'sms', 'line':1, 'wire_id':'desk-sms',
                  'source_ip':'127.0.0.1', 'secret':'fixture-sms-password'})
        from types import SimpleNamespace
        from goipcontrol import gateway_registration, gateway_sim

        def report(sequence):
            with Connection(self.settings) as db, db.write_transaction():
                credential = db.execute('SELECT * FROM gateway_credentials WHERE device_id=?', (device,)).fetchone()
                peer = ('127.0.0.1', 1234)
                gateway_registration.record(db, credential['generation'], peer)
                gateway_sim.record(db, credential, SimpleNamespace(sequence=sequence, metadata={
                    'imsi':'270020000000001', 'gsm_status':'LOGIN', 'pro':'Fixture', 'CGATT':'Y'}), peer)
        report(1)
        self.assertNotEqual(self.get(resource)['binding_state'], 'bound')

        async def run():
            for seq, cmd, data, expected in [(1, 50, '', '3b00'), (2, 0, 'a0b0000002', 'b012349000')]:
                packet = wire.SignedFrame.build(session.wire_id, cmd, wire.MODULE, seq,
                                                b'fixture-key', bytes.fromhex(data))
                await asyncio.gather(relay.handle(session, packet, ('127.0.0.1', 10000)),
                                     asyncio.to_thread(client.poll))
                response = session.writer.write.call_args.args[0]
                self.assertGreaterEqual(len(response), 32, f'Expected a signed reply for frame {seq}')
                self.assertEqual(wire.SignedFrame.decode(response).payload.hex(), expected)
        asyncio.run(run())
        self.assertEqual(driver.sent, [('Reader 1', bytes.fromhex('a0b0000002'))])
        self.assertEqual(self.get(resource)['remote_sim_path'], 'relay_confirming')
        report(2)
        self.assertEqual(self.get('jobs/'+binding['job_id'])['status'], 'succeeded')
        current = self.get(resource)
        self.assertEqual(current['binding_state'], 'bound')
        self.assertEqual(current['remote_sim_path'], 'assigned_card_reported')
        action = {'action':'release', 'expected_generation':current['generation']}
        self.send(resource+'/actions', action, 202)
        self.assertNotEqual(self.get(resource)['binding_state'], 'bound')
        self.assertTrue(relay.releases())
        self.assertFalse(self.get(reader)['leased'])
        client.close()
        self.assertEqual(driver.closed, ['Reader 1'])
