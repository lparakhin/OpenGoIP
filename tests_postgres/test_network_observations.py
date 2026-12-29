import asyncio
import csv
from datetime import datetime, timedelta, timezone
import io
from uuid import uuid4

from goipcontrol.database import Connection, migrate
from goipcontrol.sms_lab import Admission
from goipcontrol.sms_worker import Datagram, OfflineSmsWorker
from goipcore.sms_wire import Profile
from goipcore.telemetry import EC25, GSM_HEX

from test_foundation import PostgresCase


class NetworkMigrationTests(PostgresCase):
    def test_schema_five_session_survives_upgrade(self):
        migrate(self.settings,target=5)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('d','Fixture','gateway',1,'old')")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('l','d',1,'wire')")
            db.execute("INSERT INTO sms_lab_sessions(line_id,peer,credential_version,profile_name,identity_stamp,observation) "
                       "VALUES('l','old-peer',1,'fixture','old-stamp','{}')")
        migrate(self.settings)
        with Connection(self.settings) as db:
            session = db.execute("SELECT peer, network_valid_until FROM sms_lab_sessions WHERE line_id='l'").fetchone()
            self.assertEqual(session,{'peer':'old-peer','network_valid_until':None})


class NetworkFixture(PostgresCase):
    def setUp(self):
        super().setUp()
        migrate(self.settings)
        self.seed_user()
        self.portal=self.enterContext(self.client())
        self.csrf=self.login(self.portal)
        self.group=self.post('groups',{'name':'Lab'})['id']
        self.site=self.post('sites',{'name':'Gateway site','country':'RU','timezone':'Europe/Moscow','group_id':self.group})['id']
        provider_site=self.post('sites',{'name':'SIM source site','country':'FI','timezone':'Europe/Helsinki','group_id':self.group})['id']
        source=self.post('sim-sources',{'name':'SIM source','kind':'pcsc_reader','group_id':self.group,'site_id':provider_site})['id']
        self.sim=self.post('sims',{'label':'Fixture SIM','imsi':'250020123456789','iccid':'8912345678901234567',
                                   'group_id':self.group,'source_id':source})['id']
        profile=self.post('device-profiles',{'code':'network','device_kind':'gateway','model':'Fixture','firmware':'1',
                          'evidence_kind':'synthetic','evidence_ref':'test fixture','capabilities':['sms.send']})['id']
        device=self.post('devices',{'name':'=Fixture gateway','kind':'gateway','model':'Fixture','firmware':'1',
                          'capacity':1,'profile_id':profile,'site_id':self.site,'group_id':self.group})['id']
        self.line=self.portal.get('/api/v1/lines',params={'device_id':device}).json()['items'][0]
        self.binding=self.post('bindings',{'line_id':self.line['id'],'sim_id':self.sim},status=202)['id']
        with Connection(self.settings) as db:
            db.execute("UPDATE bindings SET observed_state='bound' WHERE id=?",(self.binding,))
        catalog={'source':'local fixture','complete_mcc':['250'],'networks':[
            {'plmn':'25002','name':'Home carrier','country':'RU','source':'local fixture'},
            {'plmn':'250020','name':'Width candidate','country':'RU','source':'local fixture'},
            {'plmn':'25099','name':'Serving carrier','country':'RU','source':'local fixture'},
        ]}
        self.assertEqual(self.post('network/operator-registry',catalog,key='fixture-registry'),
                         self.post('network/operator-registry',catalog,key='fixture-registry'))
        self.post(f'sims/{self.sim}/network-config',{'evidence':{'mnc_length':2,'source':'EF_AD fixture',
                                                               'equivalent_home_plmns':['25099']}})
        self.admission=Admission(self.line['id'],self.line['wire_id'],b'fixture-key',1,Profile('network-fixture'),
                                 native_network_profile=GSM_HEX,modem_profiles=(EC25,))
        self.detail=f"/api/v1/lines/{self.line['id']}/network"

    def post(self, path, body, *, status=200, key=None, client=None, csrf=None):
        response=(client or self.portal).post('/api/v1/'+path,json=body,
            headers={**(self.csrf if csrf is None else csrf),'Idempotency-Key':key or uuid4().hex})
        self.assertEqual(response.status_code,status,response.text)
        return response.json()

    def read(self, path, **params):
        response=self.portal.get(path,params=params)
        self.assertEqual(response.status_code,200,response.text)
        return response.json()

    async def register(self, worker, peer='peer-1'):
        packet=f"req:1;id:{self.line['wire_id']};pass:fixture-key;gsm_status:LOGIN;signal:0;".encode()
        self.assertEqual(await worker.receive(Datagram(peer,packet)),(b'reg:1;status:200;v:0.18;',))
        ticket=await worker.network_ticket(peer)
        self.assertIsNotNone(ticket)
        return ticket

    async def observe(self,worker,ticket,payload,when=None,form='query'):
        return await worker.observe_modem(ticket,payload,profile=EC25,form=form,
                                          observed_at=when or datetime.now(timezone.utc))


class NetworkObservationTests(NetworkFixture):
    def test_confirmed_roaming_domains_and_sources_survive_independent_locations(self):
        async def exercise():
            worker=OfflineSmsWorker(self.settings,self.admission,'network-test')
            ticket=await self.register(worker)
            self.assertEqual(self.read(self.detail)['domains']['CS']['roaming_state'],'unknown')
            await self.observe(worker,ticket,'+COPS: 0,2,"25099",7')
            await self.observe(worker,ticket,'+CREG: 1,1')
            await self.observe(worker,ticket,'+CGREG: 1,5')
            await self.observe(worker,ticket,'+CEREG: 2,5,"0001","00ABCDEF",7')
            self.post(f'groups/{self.group}/roaming-policy',{'mode':'allowed'})
            detail=self.read(self.detail)
            self.assertEqual((detail['site_country'],detail['provider_country']),('RU','FI'))
            self.assertEqual((detail['subscription']['home_plmn'],detail['serving']['plmn']),('25002','25099'))
            self.assertFalse(detail['plmn_mismatch'])
            self.assertEqual(detail['domains']['CS']['roaming_state'],'home')
            self.assertIsNone(detail['domains']['CS']['roaming_badge'])
            item = self.read('/api/v1/lines')['items'][0]
            self.assertEqual((item['roaming_state'], item['roaming_badge']), ('home', None))
            for domain in ('PS','EPS'):
                self.assertEqual(detail['domains'][domain]['roaming_badge'],'current')
                self.assertTrue(detail['domains'][domain]['policy']['activity_allowed'])
            self.assertEqual(detail['domains']['EPS']['report']['values']['cell']['bits'],28)
            summary=self.read('/api/v1/network/summary',domain='PS',roaming='roaming',site_id=self.site,home_plmn='25002')
            self.assertEqual((summary['counts']['roaming'],summary['total']),(1,1))
            export=self.portal.get('/api/v1/network/export',params={'domain':'PS','roaming':'roaming','site_id':self.site})
            self.assertEqual(export.status_code,200,export.text)
            self.assertIn('text/csv',export.headers['content-type'])
            exported=next(csv.DictReader(io.StringIO(export.text)))
            self.assertEqual((exported['roaming_state'],exported['gateway']),('roaming',"'=Fixture gateway"))
            self.assertNotIn('250020123456789',export.text)
            with Connection(self.settings) as db:
                db.execute("UPDATE sms_lab_sessions SET network_valid_until=clock_timestamp()-interval '1 second'")
            after=self.read(self.detail)
            self.assertEqual((after['domains']['PS']['roaming_state'],after['domains']['PS']['roaming_badge']),
                             ('unknown','stale'))
            self.assertEqual(self.read('/api/v1/network/summary',domain='PS')['counts']['roaming'],0)
            self.assertEqual(self.read('/api/v1/network/events')['items'],[])
        asyncio.run(exercise())

    def test_old_report_no_rollback_conflicting_sources_and_scoped_notification(self):
        async def exercise():
            worker=OfflineSmsWorker(self.settings,self.admission,'network-test')
            ticket=await self.register(worker)
            self.post(f'sims/{self.sim}/network-config',{'policy':{'mode':'prohibited'}})
            tick=datetime.now(timezone.utc)-timedelta(seconds=5)
            await self.observe(worker,ticket,'+CREG: 1,1',tick)
            await self.observe(worker,ticket,'+CREG: 1,5',tick+timedelta(seconds=3))
            self.assertIsNone(await self.observe(worker,ticket,'+CREG: 1,5',tick+timedelta(seconds=3)))
            await self.observe(worker,ticket,'+CREG: 1,1',tick+timedelta(seconds=2))
            state=self.read(self.detail)['domains']['CS']
            self.assertEqual((state['roaming_badge'],state['registration_state']),('current','registered_roaming'))
            self.assertEqual(self.read('/api/v1/lines')['items'][0]['roaming_badge'], 'current')
            self.assertFalse(state['policy']['activity_allowed'])
            self.assertTrue(state['policy']['alert'])
            notices=self.read('/api/v1/network/events')['items']
            self.assertEqual([item['kind'] for item in notices],
                             ['network.roaming.changed','network.roaming.policy_blocked'])
            self.assertEqual(notices[0]['payload']['sim_alias'],'Fixture SIM')
            self.assertEqual(notices[0]['payload']['roaming_badge'],'current')
            self.assertNotIn('8912345678901234567',repr(notices))
            self.assertNotIn('250020123456789',repr(notices))
            self.assertEqual(self.read('/api/v1/jobs')['total'],1)
            await self.observe(worker,ticket,'+CREG: 1',tick+timedelta(seconds=4),form='urc')
            domain=self.read(self.detail)['domains']['CS']
            self.assertEqual(domain['roaming_state'],'conflict')
            item = self.read('/api/v1/lines')['items'][0]
            self.assertEqual((item['roaming_state'], item['roaming_badge']), ('conflict', None))
            self.assertEqual({r['source'] for r in domain['conflicts']},{'CREG_query','CREG_urc'})
            self.assertIsNone(domain['roaming_badge'])
            self.assertEqual(len(self.read('/api/v1/network/events')['items']),2)
        asyncio.run(exercise())

    def test_native_cell_profile_and_ticket_fence_after_replacement(self):
        async def exercise():
            worker=OfflineSmsWorker(self.settings,self.admission,'network-test')
            old=await self.register(worker)
            packet=f"CELLINFO:-7;id:{self.line['wire_id']};password:fixture-key;data:LAC:001A,CELL ID:00AB".encode()
            self.assertEqual(await worker.receive(Datagram('peer-1',packet)),(b'CELLINFO -7 OK',))
            self.assertEqual(await worker.receive(Datagram('peer-1',packet)),(b'CELLINFO -7 OK',))
            history=self.read(self.detail+'/history',raw=1)['items']
            cells=[item for item in history if item['source']=='sms_udp_CELLINFO']
            self.assertEqual(len(cells),1)
            self.assertEqual(cells[0]['values']['cell']['value_hex'],'00AB')
            self.assertNotIn('fixture-key',repr(history))
            bcch=f"BCCH:-7;id:{self.line['wire_id']};password:fixture-key;data:60,70".encode()
            self.assertEqual(await worker.receive(Datagram('peer-1',bcch)),(b'BCCH -7 OK',))
            report=self.read(self.detail+'/history',raw=1)['items'][0]
            self.assertEqual(report['raw'],{'BCCH':'60,70'})
            self.assertNotIn('cell',report['values'])
            with Connection(self.settings) as db:
                db.execute("UPDATE bindings SET desired_state='released',observed_state='released',generation=2 WHERE id=?",
                           (self.binding,))
            replacement=self.post('sims',{'label':'Replacement','group_id':self.group})['id']
            new_binding=self.post('bindings',{'line_id':self.line['id'],'sim_id':replacement},status=202)['id']
            with Connection(self.settings) as db:
                db.execute("UPDATE bindings SET observed_state='bound' WHERE id=?",(new_binding,))
            new=await self.register(worker,'peer-2')
            self.assertNotEqual(old.epoch,new.epoch)
            self.assertIsNone(await self.observe(worker,old,'+CREG: 1,5'))
            view=self.read(self.detail)
            self.assertEqual(view['sim_id'],replacement)
            self.assertIsNone(self.read('/api/v1/lines')['items'][0]['roaming_badge'])
            self.assertEqual(view['domains']['CS']['roaming_state'],'unknown')
            self.assertFalse(any(v['values'].get('cell') for v in view['diagnostics']))
        asyncio.run(exercise())

    def test_numeric_network_changes_activity_and_notification_without_another_creg(self):
        from goipcontrol.subscription_store import live_context
        async def exercise():
            worker = OfflineSmsWorker(self.settings, self.admission, 'network-test')
            ticket = await self.register(worker)
            self.post(f'groups/{self.group}/roaming-policy', {'mode':'prohibited'})
            await self.observe(worker, ticket, '+CREG: 1,1')
            for code, expected in (('25002', 'home'), ('25001', 'roaming'), ('25002', 'home')):
                await self.observe(worker, ticket, f'+COPS: 0,2,"{code}",0')
                voice = self.read(self.detail)['domains']['CS']
                self.assertEqual((voice['roaming_state'], voice['modem_roaming_state']), (expected, 'home'))
                with Connection(self.settings) as db:
                    stamp, error, _ = live_context(db, self.sim, self.line['id'], datetime.now(timezone.utc))
                    if expected == 'home':
                        self.assertIsNone(error)
                        self.assertEqual(stamp['roaming'], 'home')
                    else:
                        self.assertIsNone(stamp)
                        self.assertEqual(error, 'roaming_prohibited')
            events = self.read('/api/v1/network/events')['items']
            changes = [e['payload'] for e in events if e['kind'] == 'network.roaming.changed']
            self.assertEqual([e['roaming_state'] for e in changes], ['roaming','home'])
            self.assertEqual(changes[0]['source'], 'IMSI / PLMN')
            self.assertNotIn('250020123456789', str(events))
        asyncio.run(exercise())

    def test_serving_network_change_blocks_policy_without_rewriting_registration(self):
        async def exercise():
            worker=OfflineSmsWorker(self.settings,self.admission,'network-test')
            ticket=await self.register(worker)
            self.post(f'sims/{self.sim}/network-config',{'policy':{'mode':'allowed','serving_plmns':['25002']}})
            await self.observe(worker,ticket,'+COPS: 0,2,"25002",0')
            await self.observe(worker,ticket,'+CREG: 1,5')
            self.assertTrue(self.read(self.detail)['domains']['CS']['policy']['activity_allowed'])
            await self.observe(worker,ticket,'+COPS: 0,2,"25099",0')
            current=self.read(self.detail)['domains']['CS']
            self.assertEqual(current['roaming_badge'],'current')
            self.assertFalse(current['policy']['activity_allowed'])
            events=self.read('/api/v1/network/events')['items']
            self.assertEqual([e['kind'] for e in events],['network.roaming.policy_blocked'])
            self.assertEqual(events[0]['payload']['serving_source'],'COPS_query')
            self.assertEqual(events[0]['payload']['serving_operator'], 'Serving carrier')
            from goipcontrol import integration_events, integration_transport
            with Connection(self.settings) as db:
                event = db.execute("SELECT * FROM integration_events WHERE event_type='network.roaming.policy_blocked'").fetchone()
                envelope = integration_events.public(event)
                _, text = integration_transport.notification(envelope, None)
                self.assertIn('25099 Serving carrier', text)
                self.assertNotIn('Fixture SIM', text)
        asyncio.run(exercise())

    def test_scope_applies_to_detail_history_export_and_events(self):
        outsider=self.seed_user('viewer','viewer')
        with self.client() as viewer:
            self.login(viewer,'viewer')
            self.assertEqual(viewer.get(self.detail).status_code,404)
            self.assertEqual(viewer.get('/api/v1/network/summary').json()['total'],0)
            self.assertEqual(viewer.get('/api/v1/network/events').json()['items'],[])
            self.assertEqual(len(viewer.get('/api/v1/network/export').text.splitlines()),1)
            self.post(f'groups/{self.group}/memberships',{'action':'grant','user_id':outsider})
            self.assertEqual(viewer.get(self.detail).status_code,200)
            self.assertEqual(viewer.get(self.detail+'/history',params={'raw':1}).status_code,403)
            self.assertEqual(viewer.get('/api/v1/network/operator-registry').status_code,403)
