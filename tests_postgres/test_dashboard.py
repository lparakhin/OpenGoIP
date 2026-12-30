import asyncio
from datetime import UTC, datetime, timedelta
from dataclasses import replace
import json
from uuid import uuid4
from unittest import TestCase
from unittest.mock import patch

from goipcontrol import cell_locations, sms_profiles
from goipcore import wloc

from goipcontrol.database import Connection, migrate
from goipcontrol.dashboard import roaming_detail, window
from goipcontrol.sms_worker import Datagram, OfflineSmsWorker
from goipcore.sms_wire import Profile

from test_foundation import PostgresCase
from test_network_observations import NetworkFixture


ROOT = '/api/v1/dashboards/'


class RouteIndicatorTests(TestCase):
    def test_packet_badge_requires_current_matching_evidence(self):
        state = dict(registration_state='registered', freshness='fresh', roaming_badge=None)
        gateway = dict(line_gsm_state='registered', line_registration_since='2026-01-03T00:00:00+00:00')
        home = dict(home_plmn='25002', equivalent_home_plmns=['25099'])
        domains = {key: dict(freshness='unknown', report=None) for key in ('PS', 'EPS')}
        route = dict(subscription=home, serving={'plmn': '25099'}, domains=domains)

        def detail(binding='matching'):
            return roaming_detail(route, state, 'CS', {}, gateway, {'imsi': '250021234567890'}, binding)

        self.assertIsNone(detail())
        report = dict(source='CEREG', observed_at='2026-01-02T00:00:00+00:00')
        domains['EPS'].update(freshness='fresh', roaming_badge='current', report=report)
        self.assertIsNone(detail())  # Earlier registration.
        report['observed_at'] = '2026-01-03T00:00:01+00:00'
        self.assertEqual(detail(), dict(kind='packet', domain='EPS', **report))
        self.assertIsNone(detail('mismatch'))
        state['registration_state'] = 'registered_home'
        self.assertIsNone(detail())
        state.update(registration_state='registered', freshness='stale')
        self.assertIsNone(detail())


class DashboardTests(NetworkFixture):
    def metric(self, data, name):
        return next(item for item in data['metrics'] if item['metric_id'] == name)

    def command(self, path, method, body, code=200, client=None, csrf=None):
        response = (client or self.portal).request(method, '/api/v1/'+path, json=body,
            headers={**(self.csrf if csrf is None else csrf), 'Idempotency-Key': uuid4().hex})
        self.assertEqual(response.status_code,code,response.text)
        return response.json()

    def test_fresh_stale_and_filtered_projection_with_site_coordinates(self):
        blank = self.read(ROOT+'summary')
        self.assertEqual(len(blank['metrics']),8)
        self.assertIsNone(self.metric(blank,'gateway_online_now')['value'])
        self.assertEqual(self.metric(blank,'line_registered_now')['denominator'],1)
        self.assertIsNone(self.metric(blank,'line_registered_now')['value'])
        self.assertTrue(all(item['latitude'] is None for item in blank['sites']))
        self.command('sites/'+self.site,'PATCH',{'latitude':55.75,'longitude':37.62,'location_source':'Synthetic site'})
        self.command('sites/'+self.site,'PATCH',{'latitude':100},422)

        async def register():
            worker = OfflineSmsWorker(self.settings,self.admission,'dashboard-test')
            ticket = await self.register(worker)
            await self.observe(worker,ticket,'+COPS: 0,2,"25099",7')
            await self.observe(worker,ticket,'+CREG: 1,5')
        asyncio.run(register())
        result=self.read(ROOT+'summary',line_id=self.line['id'])
        self.assertEqual(self.metric(result,'line_registered_now')['value'],1)
        self.assertEqual(result['lines'][0]['roaming_badge'],'current')
        self.assertEqual(result['lines'][0]['roaming_source'],'CREG_query')
        self.assertEqual(result['lines'][0]['roaming_domain'],'CS')
        self.assertIsNone(result['lines'][0]['packet_attached'])
        self.assertIsNone(result['lines'][0]['pdp_active'])
        self.assertEqual(result['sites'][0]['latitude'],55.75)
        self.assertEqual(result['lines'][0]['serving_plmn'],'25099')
        with Connection(self.settings) as db:
            db.execute("UPDATE sms_lab_sessions SET network_valid_until=clock_timestamp()-interval '1 second'")
        stale=self.read(ROOT+'summary',site_id=self.site)
        self.assertEqual(stale['lines'][0]['roaming_badge'],'stale')
        self.assertIsNone(self.metric(stale,'gateway_online_now')['value'])
        self.assertEqual(self.metric(stale,'gateway_online_now')['status'],'stale')
        self.assertTrue(any(item['title']=='Registration observation expired' for item in stale['incidents']))

    def test_countries_include_unassigned_subscriptions_and_fresh_serving_networks(self):
        source = self.post('sim-sources', {'name': 'Profiles', 'kind': 'software_sim', 'group_id': self.group})['id']
        for index, imsi in enumerate(['270021234567890', '001010123456789', '310260123456789', '310160123456789']):
            self.post('sims', {'label': f'Unassigned {index}', 'source_id': source, 'group_id': self.group, 'imsi': imsi})
        async def register():
            worker = OfflineSmsWorker(self.settings, self.admission, 'countries')
            ticket = await self.register(worker)
            await self.observe(worker, ticket, '+COPS: 0,2,"27001",7')
            await self.observe(worker, ticket, '+CREG: 1,5')
        asyncio.run(register())
        countries = self.read(ROOT+'summary')['countries']
        rows = {r['country']: (r['physical'], r['software'], r['serving']) for r in countries}
        self.assertEqual(rows, {'Russia': (1, 0, 0), 'Luxembourg': (0, 1, 1),
                                'United States of America': (0, 1, 0), None: (0, 2, 0)})
        self.assertEqual(self.read(ROOT+'topology')['countries'], countries)
        self.assertEqual(self.read(ROOT+'summary', source_id=source)['countries'][0]['serving'], 0)
        self.assertEqual(sum(r['software'] for r in self.read(ROOT+'summary', line_id=self.line['id'])['countries']), 0)
        self.assertEqual(sum(r['serving'] for r in self.read(ROOT+'summary', domain='EPS')['countries']), 0)
        self.assertNotIn('270021234567890', json.dumps(self.read(ROOT+'summary')))
        with Connection(self.settings) as db:
            db.execute("UPDATE sms_lab_sessions SET network_valid_until=clock_timestamp()-interval '1 second'")
        self.assertFalse(any(row['serving'] for row in self.read(ROOT+'summary')['countries']))

    def test_gateway_reports_keep_multiplicity_beyond_timeline_and_respect_scope(self):
        with Connection(self.settings) as db:
            db.execute(
                "INSERT INTO device_connections(device_id,service,transport,result,endpoint,peer_ip,minute,"
                "last_at,reason,count) SELECT device_id,'sim','tcp_rc4','observed',ordinal,'127.0.0.1',"
                "date_trunc('minute',now())-i*interval '1 minute',now()-i*interval '1 minute',"
                "CASE i WHEN 1 THEN 'card_reset_relay' WHEN 2 THEN 'card_reset_repeat_relay' "
                "WHEN 3 THEN 'module_login' ELSE 'module_logout' END,3 "
                "FROM lines CROSS JOIN generate_series(1,105) i WHERE id=?", (self.line['id'],))
        snapshot=self.read(ROOT+'summary',period='24h')
        self.assertEqual(len(snapshot['events']),100)
        self.assertEqual(snapshot['events'][0]['count'],3)
        self.assertEqual(snapshot['lines'][0]['reports'],{'login':3,'logout':306,'reset':6})
        points=snapshot['gateway_reports']
        self.assertEqual(len(points),48)
        self.assertIsNone(points[0]['login'])
        self.assertEqual(sum(p['logout'] or 0 for p in points),306)
        recent=self.read(ROOT+'drilldown',dataset='reports',period='15m')['items']
        self.assertEqual(len(recent),15)
        self.assertEqual(sum(p['logout'] or 0 for p in recent),33)
        hidden=self.read(ROOT+'summary',line_id='not-visible')
        self.assertFalse(hidden['events'])
        self.assertTrue(all(p[k] is None for p in hidden['gateway_reports'] for k in ('login','logout','reset')))

    def test_scopes_layout_revisions_and_wallboard_expiry(self):
        self.post('users',{'username':'observer','password':'Local-Test-Password!','role':'viewer'})
        restricted=self.post('groups',{'name':'Other group'})['id']
        device=self.post('devices',{'name':'Other gateway','kind':'gateway','capacity':1,'group_id':restricted})['id']
        with self.client() as observer:
            headers=self.login(observer,'observer')
            user=observer.get('/api/v1/me').json()
            self.post(f'groups/{self.group}/memberships',{'action':'grant','user_id':user['id']})
            scope=observer.get(ROOT+'summary').json()
            self.assertNotIn(device,json.dumps(scope))
            self.assertIsNone(scope['vowifi_lines'])
            self.command('dashboards/cell-operator','POST',dict(line_id=self.line['id'],operator='Test',plmn='26202'),
                         code=403,client=observer,csrf=headers)
            self.assertEqual(observer.get(ROOT+'drilldown',params={'dataset':'vowifi'}).json()['items'],[])
            hidden=observer.get(ROOT+'summary',params={'device_id':device}).json()
            self.assertFalse(hidden['lines'])
            self.assertEqual(hidden['countries'], [])
            self.assertEqual(scope['countries'], [{'country':'Russia','physical':1,'software':0,'serving':0}])
            csv=observer.get(ROOT+'export',params={'device_id':device})
            self.assertEqual(csv.status_code,200)
            self.assertNotIn('Other gateway',csv.text)
            state=observer.get(ROOT+'layouts').json()['items'][0]['settings']
            new={'name':'Local view','shared':False,'settings':state}
            saved=self.command('dashboards/layouts','POST',new,client=observer,csrf=headers)
            self.command('dashboards/layouts/'+saved['id'],'PATCH',{**new,'revision':1},client=observer,csrf=headers)
            self.command('dashboards/layouts/'+saved['id'],'PATCH',{**new,'revision':1},409,observer,headers)
            self.command('dashboards/layouts','POST',{**new,'shared':True},403,observer,headers)
            token='a'*64
            session=self.command('dashboards/wallboard-sessions','POST',
                {'filters':{'site_id':self.site},'seconds':60,'token':token},client=observer,csrf=headers)
            self.assertNotIn('token',session)
            terminal={'X-GoIP-Wallboard':token}
            snapshot=observer.get(ROOT+'summary',params={'site_id':'foreign-site'},headers=terminal)
            self.assertEqual(snapshot.status_code,200)
            self.assertEqual(snapshot.json()['applied_filters'],{'site_id':self.site})
            self.assertIsNone(snapshot.json()['lines'][0]['sim_label'])
            self.assertNotIn('options',snapshot.json())
            self.assertNotIn('connected_slots',snapshot.json())
            self.assertIsNone(snapshot.json()['lines'][0]['channel'])
            self.assertIsNone(snapshot.json()['lines'][0]['bank_slot'])
            self.assertEqual(observer.get('/api/v1/sims',headers=terminal).status_code,403)
            self.assertEqual(observer.get(ROOT+'export',headers=terminal).status_code,403)
            self.command('dashboards/wallboard-sessions/'+session['id']+'/revoke','POST',{},client=observer,csrf=headers)
            self.assertEqual(observer.get(ROOT+'summary',headers=terminal).status_code,401)
            next_token='b'*64
            self.command('dashboards/wallboard-sessions','POST',
                {'filters':{},'seconds':60,'token':next_token},client=observer,csrf=headers)
            with Connection(self.settings) as db:
                db.execute("UPDATE dashboard_wallboards SET expires_at=clock_timestamp()-interval '1 second'")
            self.assertEqual(observer.get(ROOT+'summary',headers={'X-GoIP-Wallboard':next_token}).status_code,401)

    def test_cell_worker_waits_for_commit_without_a_polling_timeout(self):
        class StopWorker(Exception):
            pass

        with patch.object(cell_locations,'Connection') as connection, patch.object(cell_locations,'tick') as scan:
            listener = connection.return_value.__enter__.return_value
            listener.raw.notifies.side_effect = [[object()], StopWorker]
            def idle(settings):
                listener.execute.assert_called_once_with('LISTEN opengoip_cell_lookup')
                return False
            scan.side_effect = idle
            with self.assertRaises(StopWorker):
                cell_locations.run(self.settings)
            self.assertEqual(scan.call_count, 2)
            for call in listener.raw.notifies.call_args_list:
                self.assertEqual(call.kwargs, {'stop_after': 1})

    def test_map_distinguishes_registration_from_incomplete_and_conflicting_cell_reports(self):
        async def exercise():
            worker = OfflineSmsWorker(self.settings, self.admission, 'map-reg')
            ticket = await self.register(worker)
            for value, expected, location in ((2, 'searching', 'searching'), (1, 'registered_home', 'no_cell')):
                await self.observe(worker, ticket, f'+CREG: 1,{value}')
                data = self.read(ROOT+'summary')
                line, = data['lines']
                row, = data['cell_locations']['items']
                self.assertEqual(line['status'], expected)
                self.assertEqual(row['line_id'], line['id'])
                self.assertEqual(row['status'], location)
                self.assertEqual(self.metric(data, 'line_registered_now')['value'], int(value == 1))

        with Connection(self.settings) as db, patch.object(wloc, 'lookup') as send:
            db.execute('UPDATE cell_lookup_policy SET enabled=true')
            asyncio.run(exercise())
            self.assertFalse(cell_locations.tick(self.settings))
            db.execute("UPDATE sms_lab_sessions SET network_valid_until=clock_timestamp()-interval '1 second'")
            data = self.read(ROOT+'summary')
            self.assertEqual(data['lines'][0]['freshness'], 'stale')
            self.assertEqual(data['cell_locations']['items'][0]['status'], 'stale')
            self.assertFalse(cell_locations.tick(self.settings))
            send.assert_not_called()

    def use_gateway_sim(self):
        # The synthetic GSM reports represent a directly assigned SIM. A PC/SC
        # source also requires a live terminal, card lease and relay exchange.
        with Connection(self.settings) as db:
            db.execute("UPDATE sims SET source_id=NULL WHERE id=?", (self.sim,))

    def test_new_login_drops_prior_voice_and_plmn_but_preserves_eps(self):
        self.use_gateway_sim()
        from goipcontrol import gateway_registration, gateway_sim, network_store, telegram_inventory
        from goipcore.sms_wire import parse_event

        async def exercise():
            worker = OfflineSmsWorker(self.settings, self.admission, 'session-test')
            ticket = await self.register(worker)
            await self.observe(worker, ticket, '+COPS: 0,2,"25099",7')
            await self.observe(worker, ticket, '+CREG: 1,0')
            await self.observe(worker, ticket, '+CEREG: 1,5')

        asyncio.run(exercise())
        before = self.read(ROOT+'summary')['lines'][0]
        self.assertEqual((before['status'], before['serving_plmn']), ('not_registered', '25099'))
        with Connection(self.settings) as db:
            credential = db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,source_ip,generation,nonce,"
                "ciphertext) VALUES(?,'sms',1,'newlogin','192.0.2.17','login-credential',?,?) RETURNING *",
                (self.line['device_id'],bytes(12),b'fixture')).fetchone()
            peer = ('192.0.2.17', 1234)
            event = parse_event(b'req:2;id:newlogin;pass:fixture;gsm_status:LOGIN;imsi:250020123456789;', Profile('fixture'))
            gateway_registration.record(db, credential['generation'], peer)
            gateway_sim.record(db, credential, event, peer)
            data = self.read(ROOT+'summary')
            line, = data['lines']
            self.assertEqual((line['status'], line['serving_plmn']), ('registered', None))
            self.assertEqual(data['cell_locations']['items'][0]['status'], 'no_cell')
            self.assertEqual(self.read(ROOT+'summary',domain='EPS')['lines'][0]['status'], 'registered_roaming')
            self.assertEqual(self.metric(data,'line_registered_now')['value'], 1)
            for view in ('details', 'summary', 'monitor'):
                devices = telegram_inventory.inventory(db, network_store.clock(db), view=view)
                port = next(d['ports'][0] for d in devices if d['kind'] == 'gateway')
                self.assertEqual(port['gsm'], line['status'])
                self.assertEqual(port['network'], '—')
                self.assertEqual(port['login_report'], line['observed_at'])

    def test_gateway_fallback_does_not_reuse_old_modem_or_conflicting_reports(self):
        from goipcontrol import network_store
        voice = dict(freshness='fresh',registration_state='registered',registration_source='gateway_report',
                     report={'values':{'registration':'not_registered'}})
        snapshot = dict(domains={'CS':voice}, serving={'plmn':None,'basis':'unknown'}, diagnostics=[])
        gateway = dict(line_gsm_state='registered', line_registration_since=None,
                       line_operator=None, line_creg=None, line_cell_info=None)
        self.assertTrue(network_store.registered(voice))
        self.assertEqual(cell_locations.evidence({},snapshot,gateway),{'status':'no_cell'})
        gateway['line_gsm_state'] = 'not_registered'
        voice.update(registration_source='CREG',registration_state='registered_home')
        self.assertEqual(cell_locations.evidence({},snapshot,gateway),{'status':'registration_conflict'})
        gateway['line_gsm_state'] = 'registered'
        voice['registration_state'] = 'not_registered'
        self.assertEqual(cell_locations.evidence({},snapshot,gateway),{'status':'registration_conflict'})
        voice['registration_state'] = 'unknown'
        self.assertEqual(cell_locations.evidence({},snapshot,None),{'status':'unknown'})
        voice['freshness'] = 'stale'
        self.assertEqual(cell_locations.evidence({},snapshot,None),{'status':'stale'})

    def test_map_uses_serving_cell_in_background_and_never_uses_an_old_fix(self):
        async def register():
            worker = OfflineSmsWorker(self.settings,self.admission,'map')
            ticket = await self.register(worker)
            await self.observe(worker,ticket,'+COPS: 0,2,"25099",7')
            await self.observe(worker,ticket,'+CEREG: 2,5,"0001","00ABCDEF",7')
        asyncio.run(register())
        def current():
            return self.read(ROOT+'summary')['cell_locations']['items'][0]

        with patch.object(wloc,'lookup',return_value=wloc.Result('cell',51,13,121)) as send:
            self.assertFalse(cell_locations.tick(self.settings))
            self.assertEqual(current()['status'],'disabled')
            with Connection(self.settings) as db:
                db.execute('UPDATE cell_lookup_policy SET enabled=true')
            self.assertEqual(current()['status'],'pending')
            send.assert_not_called()
            self.assertTrue(cell_locations.tick(self.settings))
            self.assertFalse(cell_locations.tick(self.settings))
            send.assert_called_once_with(wloc.Cell('LTE','25099',1,0xABCDEF))
            first=current()
            self.assertEqual(first['cell_domain'],'EPS')
            data = self.read(ROOT+'summary',domain='EPS')
            self.assertEqual(data['lines'][0]['status'],'registered_roaming')
            self.assertEqual(self.metric(data,'line_registered_now')['value'],1)
            self.assertEqual(data['cell_locations']['items'],[first])
            self.assertEqual(send.call_count,1)
            self.assertEqual((first['latitude'],first['longitude'],first['accuracy_m']),(51,13,121))
            self.assertEqual(self.read(ROOT+'summary',device_id='other')['cell_locations']['items'],[])
            self.assertEqual(self.read(ROOT+'summary')['lines'][0]['home_operator'],'Home carrier')
            with Connection(self.settings) as db:
                db.execute("UPDATE sms_lab_sessions SET network_valid_until=now()-interval '1 minute'")
            self.assertNotIn('latitude',current())
            self.assertFalse(cell_locations.tick(self.settings))
            self.command('sites/'+self.site,'PATCH',{'latitude':55.75,'longitude':37.62,'location_source':'Manual'})
            self.assertFalse(self.read(ROOT+'summary')['cell_locations']['items'])

    def test_named_operator_needs_a_map_code_and_does_not_change_home_or_roaming(self):
        from goipcontrol import gateway_registration, gateway_sim
        from goipcore.sms_wire import parse_event

        with Connection(self.settings) as db:
            db.execute("UPDATE devices SET profile_id=? WHERE id=?", (sms_profiles.GHSFVT_M26_BENCH,self.line['device_id']))
            credential = db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,source_ip,generation,nonce,"
                "ciphertext) VALUES(?,'sms',1,'maptest','192.0.2.17','map-credential',?,?) RETURNING *",
                (self.line['device_id'],bytes(12),b'fixture')).fetchone()
            db.execute('UPDATE cell_lookup_policy SET enabled=true')
            def report(seq,operator,state='LOGIN'):
                peer=('192.0.2.17',1234)
                event=parse_event((f'req:{seq};id:maptest;pass:fixture;gsm_status:{state};signal:17;pro:{operator};'
                     'imsi:250020123456789;CELLINFO:LAC:001A,CELL ID:00AB;').encode(),Profile('fixture'))
                gateway_registration.record(db,credential['generation'],peer)
                gateway_sim.record(db,credential,event,peer)

            report(1,'MTS')
            def status():
                return self.read(ROOT+'summary')['cell_locations']['items'][0]
            self.assertEqual(status()['status'],'awaiting_sim_report')
            self.use_gateway_sim()
            self.assertEqual(status()['status'],'no_plmn')
            params=dict(line_id=self.line['id'],operator='MTS',plmn='25001')
            self.command('dashboards/cell-operator','POST',params)
            self.assertEqual(status()['plmn'],'25001')
            with patch.object(wloc,'lookup',side_effect=TimeoutError) as send:
                self.assertTrue(cell_locations.tick(self.settings))
                self.assertEqual(status()['status'],'unavailable')
                self.assertFalse(cell_locations.tick(self.settings))
                report(2,'')
                self.assertFalse(cell_locations.tick(self.settings))
                report(3,'MTS-RUS')
                self.assertEqual(status()['plmn'],'25001')
                self.assertEqual(status()['status'],'unavailable')
                self.assertFalse(cell_locations.tick(self.settings))
                report(4,'MTS')
                self.assertFalse(cell_locations.tick(self.settings))
                send.assert_called_once_with(wloc.Cell('GSM','25001',26,171))
                report(5,'','LOGOUT')
                report(6,'MTS-RUS')
                self.assertTrue(cell_locations.tick(self.settings))
                self.assertEqual(send.call_count,2)
            state=self.read(ROOT+'summary')['lines'][0]
            self.assertIsNone(state['serving_plmn'])
            self.assertEqual(state['home_plmn'],'25002')
            self.assertIsNone(state['roaming_badge'])
            self.command('dashboards/cell-operator','POST',dict(params,operator='MTS-RUS',plmn=None))
            self.assertEqual(status()['status'],'no_plmn')
            report(7,'New network')
            self.command('dashboards/cell-operator','POST',params,409)
            report(8,'250-02')
            self.assertEqual(status()['plmn'],'25002')
            self.assertEqual(status()['status'],'pending')

    def test_mts_pairing_requires_numeric_confirmation_on_this_attachment(self):
        with Connection(self.settings) as db:
            db.execute("UPDATE cell_lookup_policy SET enabled=true")
            line = dict(self.line, site_id=None, enabled=True, gateway='Gateway', channel=1)
            line['_cell'] = dict(operator='MTS-RUS', plmn=None, rat='GSM', region={'decimal':'5'},
                                 cell={'value_decimal':'10'}, cell_domain='CS', observed_at='now',
                                 session={'since':'first'})
            now = datetime.now(UTC)
            def status():
                return cell_locations.locations(db, {}, [line], now)[0]['items'][0]
            self.assertEqual(status()['status'], 'no_plmn')
            line['_cell'].update(operator='MTS', plmn='25001')
            with patch.object(cell_locations,'current_locations',
                              side_effect=lambda db: cell_locations.locations(db, {}, [line], now)):
                cell_locations.reserve(db)
            line['_cell'].update(operator='MTS-RUS', plmn=None)
            self.assertEqual(status()['plmn'], '25001')
            self.assertFalse(status()['manual'])
            line['_cell']['session']['since'] = 'next'
            self.assertEqual(status()['status'], 'no_plmn')

    def test_gateway_transport_evidence_counts_a_gateway_once(self):
        device = self.line['device_id']
        with Connection(self.settings) as db:
            db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,source_ip,generation,nonce,"
                       "ciphertext,last_seen,radmin_connection_id) VALUES(?,'radmin',0,'fixture-radmin','','test-radmin',"
                       "?,? ,clock_timestamp()-interval '2 minutes','test-radmin-socket')", (device,bytes(12),b'fixture'))
            db.execute("INSERT INTO gateway_uptime(generation,observed_at,boot_at,uptime_seconds) "
                       "VALUES('test-radmin',now(),now()-interval '2 hours',7200)")
            db.execute("INSERT INTO remote_sim_credentials(device_id,ordinal,role,base_id,wire_id,source_ip,transport,"
                       "data_format,generation,nonce,ciphertext,last_seen,tcp_connection_id) "
                       "VALUES(?,1,2,91,9101,'','tcp','long','test-sim',?,?,clock_timestamp(),'test-sim-socket')",
                       (device,bytes(12),b'fixture'))
        snapshot = self.read(ROOT+'summary',line_id=self.line['id'])
        self.assertEqual(self.metric(snapshot,'gateway_online_now')['value'],1)
        self.assertEqual(snapshot['gateways'][0]['transports'],{'sim':'online','radmin':'online'})
        self.assertEqual(snapshot['gateways'][0]['uptime_seconds'],7200)
        self.assertTrue(snapshot['gateways'][0]['uptime_fresh'])
        self.assertEqual(snapshot['lines'][0]['channel'],9101)
        service = next(item for item in snapshot['services'] if item.get('transport')=='sim')
        self.assertEqual(service['status'],'1 of 1 gateways online')
        radmin = self.read(ROOT+'drilldown',dataset='gateways',state='radmin')['items']
        self.assertEqual([item['id'] for item in radmin],[device])
        self.assertFalse(self.read(ROOT+'drilldown',dataset='gateways',state='sms')['items'])
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_credentials SET radmin_connection_id=NULL WHERE device_id=?",(device,))
            db.execute("UPDATE remote_sim_credentials SET tcp_connection_id=NULL WHERE device_id=?",(device,))
        stale = self.read(ROOT+'summary',device_id=device)
        self.assertEqual(stale['gateways'][0]['state'],'stale')
        self.assertIsNone(self.metric(stale,'gateway_online_now')['value'])

    def test_bank_connection_count_includes_slots_without_sim_inventory(self):
        bank = self.post('devices',{'name':'Fixture bank','kind':'simbank','capacity':1,
                                    'site_id':self.site,'group_id':self.group})['id']
        with Connection(self.settings) as db:
            db.execute("INSERT INTO remote_sim_credentials(device_id,ordinal,role,base_id,wire_id,source_ip,transport,"
                       "data_format,generation,nonce,ciphertext,last_seen) "
                       "VALUES(?,1,1,1,101,'','tcp_rc4','','test-bank',?,?,clock_timestamp())",
                       (bank,bytes(12),b'fixture'))
            db.execute("INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power) "
                       "SELECT id,'test-bank','192.0.2.1','test-bank-socket','unknown','unknown' FROM slots WHERE device_id=?",(bank,))
        sources = self.read(ROOT+'summary',site_id=self.site,source_id=bank)['source_summary']
        bank_source = next(item for item in sources if item['type']=='dbl_sim_bank')
        self.assertEqual((bank_source['connected_slots'],bank_source['total'],bank_source['ready']),(1,0,0))
        slots=self.read(ROOT+'drilldown',dataset='slots',site_id=self.site,source_id=bank)['items']
        self.assertEqual(len(slots),1)
        self.assertTrue(slots[0].pop('last_seen'))
        self.assertEqual(slots,[{'bank':'Fixture bank','wire_id':101,'presence':'unknown','power':'unknown',
                                 'identity_read':None,'home_operator':None}])
        with Connection(self.settings) as db:
            db.execute("UPDATE simbank_native_slots SET presence='present',imsi='655100000000021'")
        slots=self.read(ROOT+'summary',site_id=self.site,source_id=bank)['connected_slots']
        self.assertEqual(slots[0]['home_operator'],'MTN')
        self.assertNotIn('655100000000021',json.dumps(slots))
        self.assertFalse(self.read(ROOT+'summary',device_id=self.line['device_id'])['connected_slots'])
        scope = self.read(ROOT+'summary',device_id=self.line['device_id'])['source_summary']
        self.assertEqual(next(item for item in scope if item['type']=='dbl_sim_bank')['connected_slots'],0)

    def test_ims_status_requires_valid_registration_and_active_worker(self):
        card=self.post('sims',{'label':'Test IMS card','iccid':'8912345678901234588','group_id':self.group})['id']
        with Connection(self.settings) as db:
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state,owner,lease_until,ims_session) VALUES "
                       "('test','Test',?,'registered','worker',now()+interval '20 seconds',"
                       "jsonb_build_object('imsi','655100000000021','iccid','8912345678901234588','plmn','65510',"
                       "'sip',jsonb_build_object('expires_at',now()+interval '1 hour')))",(card,))
        def ims(**filters):
            return [item['status'] for item in self.read(ROOT+'summary',**filters)['services']
                    if item['label']=='VoWiFi · IMS']
        self.assertEqual(ims(group_id=self.group),['1 of 1 registered'])
        current=self.read(ROOT+'topology',group_id=self.group)['vowifi_lines']
        self.assertEqual(current,self.read(ROOT+'drilldown',dataset='vowifi',item='test')['items'])
        self.assertEqual(current[0]['state'],'registered')
        self.assertTrue(current[0]['expires_at'])
        self.assertEqual(current[0]['home_operator'],'MTN')
        self.assertNotIn('655100000000021',json.dumps(current))
        self.assertEqual(set(current[0]),{'id','name','assigned','source','source_id','source_label','bank_slot','home_operator','state','expires_at','updated_at'})
        self.assertIsNone(self.read(ROOT+'summary',device_id=self.line['device_id'])['vowifi_lines'])
        self.assertEqual(self.read(ROOT+'summary',group_id='other')['vowifi_lines'],[])
        self.assertEqual(self.read(ROOT+'summary',source_id='other')['vowifi_lines'],[])
        self.assertEqual(len(self.read(ROOT+'summary')['lines']),1)
        token='b'*64
        self.command('dashboards/wallboard-sessions','POST',{'filters':{},'seconds':60,'token':token})
        masked=self.portal.get(ROOT+'summary',headers={'X-GoIP-Wallboard':token}).json()
        self.assertNotIn('cell_locations',masked)
        self.assertEqual(masked['vowifi_lines'],[{'name':'VoWiFi 1','state':'registered','assigned':True}])
        self.assertFalse(ims(line_id=self.line['id']))
        self.assertFalse(ims(group_id='other'))
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second'")
        self.assertEqual(ims(),['0 of 1 registered'])
        stale=self.read(ROOT+'summary')['vowifi_lines'][0]
        self.assertEqual(stale['state'],'unknown')
        self.assertIsNone(stale['expires_at'])
        self.assertIsNone(stale['home_operator'])
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET lease_until=now()+interval '20 seconds',"
                       "ims_session=jsonb_build_object('sip',jsonb_build_object('expires_at',now()-interval '1 minute'))")
        self.assertEqual(ims(),['0 of 1 registered'])
        stale=self.read(ROOT+'summary')['vowifi_lines'][0]
        self.assertEqual(stale['state'],'unknown')
        self.assertIsNone(stale['expires_at'])

        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET ims_session=jsonb_build_object('sip',jsonb_build_object('expires_at','invalid'))")
        self.assertEqual(self.read(ROOT+'summary')['vowifi_lines'][0]['state'],'unknown')

    def test_virtual_lines_include_idle_lines_and_bank_slot_in_source_scope(self):
        bank=self.post('devices',{'name':'IMS source','kind':'simbank','capacity':1,
                                  'site_id':self.site,'group_id':self.group})['id']
        card=self.post('sims',{'label':'Private label','imsi':'655100000000021','group_id':self.group})['id']
        with Connection(self.settings) as db:
            db.execute("INSERT INTO remote_sim_credentials(device_id,ordinal,role,base_id,wire_id,source_ip,transport,"
                       "data_format,generation,nonce,ciphertext) VALUES(?,1,1,1,101,'','tcp_rc4','','bank-ims',?,?)",
                       (bank,bytes(12),b'fixture'))
            db.execute("UPDATE sims SET slot_id=(SELECT id FROM slots WHERE device_id=?),source_id=? WHERE id=?",
                       (bank,bank,card))
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state,card_snapshot) VALUES "
                       "('v1','VoWiFi A',?,'waiting','{}'),('v2','VoWiFi B',NULL,'idle',NULL)",(card,))
        lines=self.read(ROOT+'summary')['vowifi_lines']
        self.assertEqual([row['state'] for row in lines],['waiting','idle'])
        self.assertFalse(lines[1]['assigned'])
        self.assertEqual(lines[1]['name'],'VoWiFi line 2 · VoWiFi B')
        self.assertNotIn('Private label',json.dumps(lines))
        self.assertNotIn('655100000000021',json.dumps(lines))
        self.assertEqual(lines[0]['home_operator'],'MTN')
        self.assertIsNone(lines[1]['home_operator'])
        scoped=self.read(ROOT+'summary',source_id=bank,source='dbl_sim_bank')['vowifi_lines']
        self.assertEqual(scoped,lines[:1])
        self.assertEqual((scoped[0]['source_label'],scoped[0]['bank_slot']),('IMS source',1))
        self.assertEqual(self.read(ROOT+'summary',group_id=self.group)['vowifi_lines'],scoped)

    def test_sms_cohort_delivery_and_inbound_dedup(self):
        async def exercise():
            worker=OfflineSmsWorker(self.settings,replace(self.admission,profile=Profile('noc',delivery_states=((0,'delivered'),))),'noc')
            await self.register(worker)
            wire=self.line['wire_id']
            inbound=f'RECEIVE:7;id:{wire};password:fixture-key;srcnum:carrier;msg:<script>secret</script>'
            for _ in range(2):
                await worker.receive(Datagram('peer-1',inbound.encode()))
            sent=self.post('messages',{'line_id':self.line['id'],'recipient':'+12025550123','text':'Not a dashboard body'},status=202)
            await worker.queue_job(sent['job_id'])
            lease=await worker.claim(sent['job_id'])
            packet,=await worker.begin(lease,'peer-1')
            native=packet.split()[1].decode()
            await worker.receive(Datagram('peer-1',f'SEND {native}'.encode()))
            await worker.receive(Datagram('peer-1',f'OK {native} 1 41'.encode()))
            result=self.read(ROOT+'summary',period='15m')
            self.assertEqual(self.metric(result,'sms_submitted')['value'],1)
            self.assertIsNone(self.metric(result,'sms_confirmed_delivery_rate')['value'])
            self.assertEqual(result['sms']['received'],1)
            self.assertEqual(sum(item['received'] or 0 for item in result['series']),1)
            self.assertNotIn('secret',json.dumps(result))
            self.assertNotIn('12025550123',json.dumps(result))
            self.assertEqual(self.portal.get(ROOT+'summary',params={'from':'bad','to':'bad'}).status_code,422)
            now=datetime.now(UTC)
            history=self.read(ROOT+'summary',**{'from':(now-timedelta(minutes=10)).isoformat(),'to':now.isoformat()})
            self.assertEqual(history['window']['mode'],'history')
            self.assertEqual(self.metric(history,'sms_submitted')['value'],1)
        asyncio.run(exercise())

    def test_sms_error_buckets_include_unknown_attempts(self):
        async def exercise():
            worker = OfflineSmsWorker(self.settings, self.admission, 'noc')
            await self.register(worker)
            for phase in ('failed', 'unknown'):
                sent = self.post('messages', {'line_id': self.line['id'], 'recipient': '+12025550123', 'text': 'test'}, status=202)
                await worker.queue_job(sent['job_id'])
                lease = await worker.claim(sent['job_id'])
                await worker.begin(lease, 'peer-1')
                with Connection(self.settings) as db:
                    db.execute('UPDATE job_attempts SET phase=?,finished_at=clock_timestamp() WHERE job_id=?', (phase, sent['job_id']))
                    db.execute('UPDATE jobs SET status=? WHERE id=?', (phase, sent['job_id']))
                summary = self.read(ROOT+'summary', period='15m')
                self.assertEqual(summary['sms']['failed'], 1 if phase == 'failed' else 2)
                self.assertEqual(sum(r['failed'] or 0 for r in summary['series']), summary['sms']['failed'])
        asyncio.run(exercise())

    def test_incident_actions_use_the_scoped_current_line(self):
        async def denied():
            worker=OfflineSmsWorker(self.settings,self.admission,'noc-denied')
            ticket=await self.register(worker)
            await self.observe(worker,ticket,'+CREG: 1,3')
        asyncio.run(denied())
        incidents=self.read(ROOT+'incidents')['incidents']
        incident=next(item for item in incidents if item['title']=='Registration denied')
        action='dashboards/incidents/'+incident['id']+'/actions'
        self.command(action,'POST',{'line_id':self.line['id'],'action':'acknowledge'})
        self.command(action,'POST',{'line_id':self.line['id'],'action':'suppress','seconds':90,'reason':'Maintenance fixture'})
        result=self.read(ROOT+'summary')
        record=next(item for item in result['incidents'] if item['id']==incident['id'])
        self.assertTrue(record['acknowledged'])
        self.assertTrue(record['suppressed'])
        self.assertEqual(self.metric(result,'incident_counts')['value'],0)

    def test_calendar_history_preserves_the_local_dst_day(self):
        day=datetime(2026,11,2,12,tzinfo=UTC)
        start,end,mode=window({'period':'yesterday','timezone':'America/New_York'},day)
        self.assertEqual((start,end,mode),(datetime(2026,11,1,4,tzinfo=UTC),datetime(2026,11,2,5,tzinfo=UTC),'history'))


class DashboardMigrationTests(PostgresCase):
    def test_schema_99_preserves_existing_registration_and_cell_attempt(self):
        migrate(self.settings,target=99)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('d','Gateway','gateway',1,'old')")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('l','d',1,'line')")
            db.execute("INSERT INTO gateway_sim_observations(line_id,generation,registration,registration_since,sequence) "
                       "VALUES('l','g','registered',now(),1)")
            db.execute("INSERT INTO cell_location_cache(cell_key,status,line_id,registration_key,request_id) "
                       "VALUES('GSM/25001/5/10','unavailable','l','previous',?)", (uuid4(),))
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertTrue(db.execute('SELECT location_since=registration_since AS same '
                                       'FROM gateway_sim_observations').fetchone()['same'])
            self.assertEqual(db.execute('SELECT registration_key,confirmed_mts FROM cell_location_cache').fetchone(),
                             {'registration_key':'previous','confirmed_mts':False})

    def test_schema_98_keeps_lookup_policy_and_discards_unscoped_cache(self):
        migrate(self.settings,target=98)
        with Connection(self.settings) as db:
            db.execute("UPDATE cell_lookup_policy SET enabled=true")
            db.execute("INSERT INTO cell_location_cache(cell_key,status,retry_at) VALUES('GSM/26202/1/1','pending',now())")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertTrue(cell_locations.enabled(db))
            self.assertIsNone(db.execute('SELECT request_id FROM cell_location_cache').fetchone())

    def test_schema_97_upgrades_display_defaults_and_preserves_local_schedules(self):
        migrate(self.settings,target=97)
        self.seed_user()
        with Connection(self.settings) as db:
            db.execute("""INSERT INTO dashboard_layouts(id,owner_id,name,shared,revision,settings)
                SELECT 'sample',id,'Sample',false,2,'{"timezone":"Europe/Moscow"}' FROM users""")
            db.execute("INSERT INTO groups(id,name,created_at) VALUES('g','Group','old')")
            db.execute("""INSERT INTO sites(id,name,group_id,country,timezone,created_at)
                VALUES('local','Local','g','RU','Europe/Moscow','old')""")
            db.execute("""INSERT INTO schedules(id,name,group_id,timezone,interval_minutes,enabled,created_at)
                VALUES('timer','Local','g','Europe/Moscow',60,1,'old')""")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT value FROM settings WHERE key='timezone'").fetchone()['value'],'UTC')
            self.assertEqual(db.execute('SELECT settings FROM dashboard_layouts').fetchone()['settings']['timezone'],'UTC')
            self.assertEqual(db.execute('SELECT timezone FROM sites').fetchone()['timezone'],'Europe/Moscow')
            self.assertEqual(db.execute('SELECT timezone FROM schedules').fetchone()['timezone'],'Europe/Moscow')
            self.assertFalse(cell_locations.enabled(db))

    def test_schema_thirteen_inventory_remains_without_inferred_location(self):
        migrate(self.settings,target=13)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO groups(id,name,created_at) VALUES('g','Old group','old')")
            db.execute("INSERT INTO sites(id,name,group_id,country,timezone,created_at) VALUES('s','Old site','g','RU','UTC','old')")
        migrate(self.settings)
        with Connection(self.settings) as db:
            site=db.execute("SELECT country,latitude,longitude,location_source FROM sites WHERE id='s'").fetchone()
            self.assertEqual(site,{'country':'RU','latitude':None,'longitude':None,'location_source':None})
