import asyncio
from dataclasses import replace
from datetime import UTC, datetime, timedelta
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol.activity import Scheduler
from goipcontrol.activity_call import CallLab, Hangup
from goipcontrol.database import Connection, migrate
from goipcontrol.sms_worker import Datagram, OfflineSmsWorker
from goipcontrol.softsim_api import create as create_softsim, change as change_softsim
from goipcontrol.softsim_lab import SoftSimLab
from goipcontrol.softsim_secrets import SoftSimVault
from goipcore.softsim import ATR as SOFTSIM_ATR
from goipcore.sms_wire import Profile
from tests.test_free_calls import MTS_WELCOME, MTN_WELCOME
from tests.test_subscription import PROFILE
from tests.test_softsim import KEY, OPC

from test_foundation import PostgresCase
from test_network_observations import NetworkFixture


SMS = {'mode':'interval','seconds':60,'timezone':'Europe/Moscow','destination':'+12025550123',
       'qualify':'delivered','text':'Synthetic activity','grace':900,'backoff':5}
CALL = {'mode':'interval','seconds':120,'timezone':'Europe/Moscow','destination':'+12025550124',
        'qualify':'connected','grace':900,'setup_seconds':10,'connected_seconds':3}


class SubscriptionTests(NetworkFixture):
    def setUp(self):
        super().setUp()
        with Connection(self.settings) as db:
            db.execute("UPDATE device_profiles SET capabilities='[\"sms.send\",\"ussd.start\",\"activity.call\",\"sim.bind\",\"sim.unbind\"]'::jsonb")
        self.admission = replace(self.admission, profile=Profile('subscription-test', delivery_states=((0,'delivered'),)))
        self.worker = OfflineSmsWorker(self.settings,self.admission,'subscription-fixture')
        self.scheduler = Scheduler(self.settings)

    def sql(self, command, args=()):
        with Connection(self.settings) as db:
            result = db.execute(command,args)
            return result.fetchall() if result.description else None

    async def connect(self, peer='peer-1', serving='25002', registration=1):
        ticket = await self.register(self.worker,peer)
        await self.observe(self.worker,ticket,f'+COPS: 0,2,"{serving}",7')
        await self.observe(self.worker,ticket,f'+CREG: 1,{registration}')
        return ticket

    async def send(self, data, peer='peer-1'):
        return await self.worker.receive(Datagram(peer,data.encode() if isinstance(data,str) else data))

    async def reply(self, sequence, sender, message, peer='peer-1'):
        return await self.send(f"RECEIVE:{sequence};id:{self.line['wire_id']};password:fixture-key;srcnum:{sender};msg:{message}",peer)

    def policy(self, actions, *, scope='sim', subject=None, extras=None):
        spec = {'actions':actions,**(extras or {})}
        policy = self.post('sim-activity-policies',{'name':'Fixture activity','scope':scope,
                           'subject':subject if subject is not None else self.sim, 'spec':spec})
        self.assertFalse(policy['enabled'])
        return self.post(f"sim-activity-policies/{policy['id']}/enable",{'expected_revision':1})

    def plan(self, policy, idem=None):
        result = self.post(f"sim-activity-policies/{policy['id']}/run",{'expected_revision':policy['revision']},key=idem)
        self.scheduler.tick()
        return result['run_ids']

    def run_view(self, run):
        return self.read(f'/api/v1/sim-activity-runs/{run}')

    def test_ussd_balance_menu_freshness_and_roaming_applicability(self):
        async def execute():
            await self.connect()
            spec={**PROFILE, 'menu':[{'prompt':'MENU balance','reply':'1'}]}
            self.post('balance-profiles',{'code':'fixture-ussd','expected_revision':0,'spec':spec})
            path=f'sims/{self.sim}/balance-queries'
            initial=self.post(path,{'method':'ussd'},key='first-ussd')
            self.assertEqual(self.post(path,{'method':'ussd'},key='first-ussd'),initial)
            lease=await self.worker.claim(initial['job_id'])
            command,=await self.worker.begin(lease,'peer-1')
            native=int(command.split()[1])
            self.assertEqual(await self.send(f'USSD {native} MENU balance'),(b'USSD 2 fixture-key 1',))
            await self.send('USSD 2 Main: 1,25 ₽; Bonus: 12,30 ₽; Data: 4 MB')
            value=self.read(f'/api/v1/sims/{self.sim}/balances')
            self.assertEqual((value['health'],value['current']['wallets'][0]['amount']),('critical','1.25'))
            summary=self.read('/api/v1/sims/summary')['items'][0]
            self.assertEqual((summary['network']['registration_state'],summary['overall']),('registered_home','critical'))
            self.assertEqual((summary['imsi_suffix'], summary['iccid_suffix']), ('6789', '4567'))
            self.assertNotIn('250020123456789',str(summary))
            second=self.post(path,{'method':'ussd'})
            second_lease=await self.worker.claim(second['job_id'])
            packet,=await self.worker.begin(second_lease,'peer-1')
            await self.send(f'USSD {packet.split()[1].decode()} MENU unexpected')
            latest=self.read(f'/api/v1/sims/{self.sim}/balances')
            self.assertEqual(latest['state'],'unparsed')
            self.assertEqual(latest['last_known']['received_at'],value['last_known']['received_at'])
            ticket=await self.worker.network_ticket('peer-1')
            self.post(f'groups/{self.group}/roaming-policy',{'mode':'allowed'})
            await self.observe(self.worker,ticket,'+COPS: 0,2,"25099",7')
            await self.observe(self.worker,ticket,'+CREG: 1,5')
            refused=self.post(path,{'method':'ussd'})
            self.assertEqual((refused['status'],refused['reason'],refused['job_id']),
                             ('deferred','balance_profile_not_valid_on_serving_plmn',None))
            self.assertEqual(self.read(f'/api/v1/sims/{self.sim}/balances')['last_known']['wallets'][0]['amount'],'1.25')
            self.assertNotIn('MENU unexpected',self.read(f'/api/v1/sims/{self.sim}/balances').__repr__())
        asyncio.run(execute())

    def test_policy_preview_and_retirement_preserve_the_run(self):
        policy=self.policy({'sms':SMS})
        path=f"sim-activity-policies/{policy['id']}"
        preview=self.post(f'{path}/preview',{'expected_revision':policy['revision']})
        self.assertEqual(preview['items'][0]['sim_id'],self.sim)
        self.post(f'{path}/preview',{'expected_revision':1},status=409)
        run,=self.plan(policy)
        live_path='/api/v1/'+path
        headers={**self.csrf,'Idempotency-Key':'retire-policy'}
        body={'expected_revision':policy['revision']}
        self.assertEqual(self.portal.request('DELETE',live_path,json=body).status_code,403)
        first=self.portal.request('DELETE',live_path,json=body,headers=headers)
        self.assertEqual(first.status_code,200,first.text)
        self.assertTrue(first.json()['retired'])
        self.assertEqual(self.portal.request('DELETE',live_path,json=body,headers=headers).json(),first.json())
        self.assertEqual(self.portal.get(live_path).status_code,404)
        self.assertEqual(self.run_view(run)['policy_id'],policy['id'])
        self.assertNotEqual(self.policy({'sms':SMS})['id'],policy['id'])

    def test_sms_balance_reply_is_not_reassigned_after_sim_swap(self):
        async def query(sim, peer, reference):
            result=self.post(f'sims/{sim}/balance-queries',{'method':'sms'})
            lease=await self.worker.claim(result['job_id'])
            packet,=await self.worker.begin(lease,peer)
            native=packet.split()[1].decode()
            self.assertEqual(await self.send(f'SEND {native}',peer),(f'SEND {native} 1 1234\n'.encode(),))
            await self.send(f'OK {native} 1 {reference}',peer)
            return self.sql('SELECT token FROM balance_requests WHERE id=?',(result['id'],))[0]['token']

        async def execute():
            await self.connect()
            spec={**PROFILE,'method':'sms','destination':'1234','sender':'carrier','text':'Balance {token}','token':True}
            del spec['command']
            self.post('balance-profiles',{'code':'fixture-sms','expected_revision':0,'spec':spec})
            old=await query(self.sim,'peer-1',30)
            other=self.post('sims',{'label':'Replacement SIM','imsi':'250020777777777','group_id':self.group})['id']
            self.post(f'sims/{other}/network-config',{'evidence':{'mnc_length':2,'source':'fixture'}})
            self.sql("UPDATE bindings SET desired_state='released',generation=generation+1 WHERE id=?",(self.binding,))
            binding=self.post('bindings',{'sim_id':other,'line_id':self.line['id']},status=202)['id']
            self.sql("UPDATE bindings SET observed_state='bound' WHERE id=?",(binding,))
            await self.connect('peer-2')
            new=await query(other,'peer-2',31)
            self.assertNotEqual(new,old)
            self.assertEqual(await self.reply(20,'carrier',f'Main: 900,00 ₽ {old}','peer-2'),(b'RECEIVE 20 OK',))
            self.assertIsNone(self.read(f'/api/v1/sims/{other}/balances')['current'])
            await self.reply(21,'wrong',f'Main: 900,00 ₽ {new}','peer-2')
            self.assertIsNone(self.read(f'/api/v1/sims/{other}/balances')['current'])
            await self.reply(22,'carrier',f'Main: 15,00 ₽ {new}','peer-2')
            self.assertEqual(self.read(f'/api/v1/sims/{other}/balances')['current']['wallets'][0]['amount'],'15.00')
            self.assertIsNone(self.read(f'/api/v1/sims/{self.sim}/balances')['current'])
            self.assertEqual(len(self.sql("SELECT id FROM sms_lab_events WHERE kind='RECEIVE'")),3)
        asyncio.run(execute())

    def test_untagged_reply_cannot_cross_a_changed_card_context(self):
        async def query(peer):
            result=self.post(f'sims/{self.sim}/balance-queries',{'method':'sms'})
            self.assertEqual(result['status'],'queued',result)
            lease=await self.worker.claim(result['job_id'])
            self.assertIsNotNone(lease)
            packet,=await self.worker.begin(lease,peer)
            native=packet.split()[1].decode()
            await self.send(f'SEND {native}',peer)
            await self.send(f'OK {native} 1 42',peer)

        async def execute():
            await self.connect()
            spec={**PROFILE,'method':'sms','destination':'1234','sender':'carrier','text':'Balance'}
            del spec['command']
            self.post('balance-profiles',{'code':'fixture-untagged','expected_revision':0,'spec':spec})
            await query('peer-1')
            await self.reply(30,'carrier','Main: 15,00 ₽')
            path=f'/api/v1/sims/{self.sim}/balances'
            self.assertEqual(self.read(path)['current']['wallets'][0]['amount'],'15.00')
            self.sql("UPDATE sims SET iccid='8912345678901234568' WHERE id=?", (self.sim,))
            self.post(f'sims/{self.sim}/network-config',{'evidence':{'mnc_length':2,'source':'replacement fixture'}})
            await self.connect('peer-2')
            await query('peer-2')
            self.assertEqual(await self.reply(31,'carrier','Main: 15,00 ₽','peer-2'),(b'RECEIVE 31 OK',))
            self.assertIsNone(self.read(path)['current'])
        asyncio.run(execute())

    def test_dispatch_revalidation_quota_unknown_and_delivery_are_distinct(self):
        async def execute():
            ticket=await self.connect()
            policy=self.policy({'sms':{**SMS,'per_sim':1}})
            run,=self.plan(policy,idem='same-occurrence')
            self.assertEqual(self.plan(policy,idem='same-occurrence'),[run])
            details=self.run_view(run)
            lease=await self.worker.claim(details['job_id'])
            msg,=await self.worker.begin(lease,'peer-1')
            await self.observe(self.worker,ticket,'+COPS: 0,2,"25099",7')
            native=msg.split()[1].decode()
            self.assertEqual(await self.send(f'SEND {native}'),())
            self.assertEqual(self.run_view(run)['state'],'blocked')

            second,=self.plan(policy)
            lease=await self.worker.claim(self.run_view(second)['job_id'])
            msg,=await self.worker.begin(lease,'peer-1')
            native=msg.split()[1].decode()
            self.assertEqual(await self.send(f'SEND {native}'),(f'SEND {native} 1 {SMS["destination"]}\n'.encode(),))
            await self.send(f'OK {native} 1 44')
            self.scheduler.tick()
            self.assertEqual(self.run_view(second)['state'],'awaiting_result')
            self.scheduler.tick(datetime.now(UTC)+timedelta(seconds=1000))
            self.assertEqual(self.run_view(second)['state'],'unknown')
            self.assertEqual(await self.send(f'SEND {native}'),())
            self.assertEqual(self.run_view(second)['state'],'unknown')
            # Expire future fixture occurrences before testing a new authorization on the same calendar day.
            self.sql("UPDATE activity_runs SET completed_at=clock_timestamp() WHERE id NOT IN (?,?)", (run,second))
            third,=self.plan(policy)
            lease=await self.worker.claim(self.run_view(third)['job_id'])
            msg,=await self.worker.begin(lease,'peer-1')
            self.assertEqual(await self.send('SEND '+msg.split()[1].decode()),())
            self.assertEqual(self.run_view(third)['reason'],'quota_per_sim')
        asyncio.run(execute())

    def test_call_watchdog_restarts_without_dial_and_holds_uncertain_line(self):
        asyncio.run(self.connect())
        self.home_free_number(CALL['destination'])
        policy=self.policy({'call':CALL})
        run,=self.plan(policy)
        calls=CallLab(self.settings)
        dial=calls.begin(calls.claim(self.run_view(run)['job_id']))
        self.assertEqual(dial.destination,CALL['destination'])
        self.assertTrue(calls.observe(dial.reference,dial.line_id,dial.epoch,'accepted'))
        self.assertTrue(calls.observe(dial.reference,dial.line_id,dial.epoch,'ringing'))
        self.assertEqual(self.run_view(run)['state'],'awaiting_result')
        self.assertFalse(calls.observe('outside-call',dial.line_id,dial.epoch,'connected'))
        self.assertTrue(calls.observe(dial.reference,dial.line_id,dial.epoch,'connected'))
        restart=CallLab(self.settings)
        future=datetime.now(UTC)+timedelta(seconds=4)
        self.assertEqual(restart.watchdog(future),[Hangup(dial.reference,dial.line_id,dial.epoch)])
        self.assertEqual(restart.watchdog(future),[])
        self.assertTrue(restart.observe(dial.reference,dial.line_id,dial.epoch,'ended',now=future))
        self.assertEqual(self.run_view(run)['state'],'succeeded')

        unresolved,=self.plan(policy)
        ref=calls.begin(calls.claim(self.run_view(unresolved)['job_id']))
        self.assertTrue(calls.observe(ref.reference,ref.line_id,ref.epoch,'accepted'))
        self.assertEqual(restart.watchdog(datetime.now(UTC)+timedelta(seconds=12)),[])
        self.assertEqual(self.run_view(unresolved)['state'],'unknown')
        self.post(f'bindings/{self.binding}/actions',{'action':'release','expected_generation':1},status=409)
        self.assertTrue(calls.observe(ref.reference,ref.line_id,ref.epoch,'absent'))
        self.assertEqual(self.run_view(unresolved)['state'],'unknown')

    def home_free_number(self, dial, priority=100):
        return self.post('free-call-destinations',{'home_plmn':'25002','dial':dial,'priority':priority,
                         'source_url':'https://operator.example/home-free-call','source_note':'Synthetic fixture only'})

    def test_free_call_directory_groups_numbers_by_home_operator_and_brand(self):
        registry_path = '/api/v1/network/operator-registry'
        catalog = self.read(registry_path)['data']
        self.post(registry_path.removeprefix('/api/v1/'), {
            **catalog, 'source': 'Directory fixture',
            'mvno_rules': [{'plmn': '25002', 'brand': 'Fixture MVNO', 'operator_id': 'fixture-mvno',
                            'source': 'Directory fixture', 'priority': 10, 'match': {'spn': 'Fixture MVNO'}}],
        })
        operators, numbers = '/api/v1/free-call-operators', '/api/v1/free-call-destinations'
        self.assertEqual(self.read(operators)['total'], 0)
        mvno, = self.read(operators, view='catalog', q='fixture mvno')['items']
        self.assertEqual((mvno['home_plmn'], mvno['brand'], mvno['name']),
                         ('25002', 'fixture-mvno', 'Fixture MVNO'))
        mts, = self.read(operators, view='catalog', q='MTS 25001')['items']
        self.assertEqual(mts['name'], 'MTS')
        manual, = self.read(operators, view='catalog', q='00101')['items']
        self.assertEqual((manual['home_plmn'], manual['brand']), ('00101', ''))

        home = self.home_free_number('0890')
        roaming = self.post(numbers.removeprefix('/api/v1/'), {'home_plmn': '25002', 'serving_plmn': '25099',
                            'dial': '+12025550129', 'source_note': 'Synthetic roaming conditions'})
        branded = self.post(numbers.removeprefix('/api/v1/'), {'home_plmn': '25002', 'brand': 'fixture-mvno',
                            'dial': '333', 'source_note': 'Synthetic offer', 'source_url': 'https://operator.example/voice'})
        by_brand = {item['brand']: item for item in self.read(operators, q='25002')['items']}
        self.assertEqual((by_brand['']['name'], by_brand['']['home_dial'], by_brand['']['roaming_dial']),
                         ('Home carrier', '0890', '+12025550129'))
        self.assertEqual((by_brand['fixture-mvno']['home_count'], by_brand['fixture-mvno']['roaming_count']), (1, 0))
        ordinary, = self.read(numbers, home_plmn='25002', brand='', kind='home')['items']
        branded_home, = self.read(numbers, home_plmn='25002', brand='fixture-mvno', kind='home')['items']
        roaming_number, = self.read(numbers, home_plmn='25002', brand='', kind='roaming')['items']
        self.assertEqual((ordinary['id'], branded_home['id'], roaming_number['id']),
                         (home['id'], branded['id'], roaming['id']))
        self.assertEqual((roaming_number['operator']['name'], roaming_number['serving_operator']),
                         ('Home carrier', 'Serving carrier'))

    def test_call_route_switches_from_home_shortcode_to_reviewed_roaming_number(self):
        async def execute():
            ticket=await self.connect()
            self.post(f'groups/{self.group}/roaming-policy',{'mode':'allowed'})
            await self.reply(90,'carrier',MTN_WELCOME)
            self.assertEqual(self.read('/api/v1/free-call-destinations')['total'],0)

            # A stored policy destination only has priority inside the approved scope.
            policy=self.policy({'call':CALL})
            home_run,=self.plan(policy)
            home_details=self.run_view(home_run)
            self.assertEqual(home_details['reason'],'free_call_home_number_missing')
            self.assertIsNone(home_details['job_id'])

            self.home_free_number('+12025550125',priority=10)
            short=self.home_free_number('0890',priority=1)
            self.sql('UPDATE activity_runs SET next_try=clock_timestamp() WHERE id=?',(home_run,))
            self.scheduler.tick()
            calls=CallLab(self.settings)
            work=self.run_view(home_run)
            home=calls.begin(calls.claim(work['job_id']))
            self.assertEqual((home.destination,work['call_destination_id']),('0890',short['id']))
            self.assertTrue(calls.observe(home.reference,home.line_id,home.epoch,'busy'))

            moving,=self.plan(policy)
            home_lease=calls.claim(self.run_view(moving)['job_id'])
            await self.observe(self.worker,ticket,'+COPS: 0,2,"25099",7')
            await self.observe(self.worker,ticket,'+CREG: 1,5')
            self.assertIsNone(calls.begin(home_lease))
            self.assertEqual(self.run_view(moving)['state'],'blocked')
            await self.reply(91,'carrier',MTN_WELCOME)
            await self.reply(91,'carrier',MTN_WELCOME)
            await self.reply(92,'carrier',' '.join(MTS_WELCOME.split()))
            entries=self.read('/api/v1/free-call-destinations',serving_plmn='25099')['items']
            self.assertEqual({item['dial'] for item in entries},{'+2783135','+27831350000','+74957660166'})
            self.assertEqual(len(entries),3)
            self.assertTrue(all(item['state']=='pending_review' and item['sim_id']==self.sim for item in entries))
            self.assertTrue(all('welcome_sms' not in item for item in entries))
            route=next(item for item in entries if item['dial']=='+27831350000')
            detail=f"/api/v1/free-call-destinations/{route['id']}"
            self.assertEqual(self.read(detail)['welcome_sms']['text'],MTN_WELCOME)
            viewer=self.post('users',{'username':'call-viewer','password':'Local-Test-Password!','role':'viewer'})
            with self.client() as limited:
                self.login(limited,'call-viewer')
                self.assertEqual(limited.get(detail).status_code,403,viewer['id'])

            run,=self.plan(policy)
            pending=self.run_view(run)
            self.assertEqual(pending['reason'],'free_call_roaming_number_missing_or_unapproved')
            self.assertIsNone(pending['job_id'])
            self.post(f"free-call-destinations/{route['id']}/approve",{})
            self.sql('UPDATE activity_runs SET next_try=clock_timestamp() WHERE id=?',(run,))
            self.scheduler.tick()
            job_id=self.run_view(run)['job_id']
            roaming=calls.begin(calls.claim(job_id))
            self.assertEqual(roaming.destination,route['dial'])
            self.assertTrue(calls.observe(roaming.reference,roaming.line_id,roaming.epoch,'busy'))

            fenced,=self.plan(policy)
            lease=calls.claim(self.run_view(fenced)['job_id'])
            self.post(f"free-call-destinations/{route['id']}/retire",{})
            self.assertIsNone(calls.begin(lease))
            self.assertEqual(self.run_view(fenced)['state'],'blocked')
        asyncio.run(execute())

    def test_manual_roaming_number_uses_network_and_optional_sim_scope_without_sms(self):
        asyncio.run(self.connect(serving='25099',registration=5))
        self.post(f'groups/{self.group}/roaming-policy',{'mode':'allowed'})
        path='free-call-destinations'
        entry={'home_plmn':'25002','serving_plmn':'25099','dial':'+12025550127','source_note':'Synthetic free call terms'}
        self.post(path,{**entry,'dial':'0890'},status=422)
        self.post(path,{**entry,'serving_plmn':'25098'})
        policy=self.policy({'call':{key:value for key,value in CALL.items() if key!='destination'}})
        run,=self.plan(policy)
        self.assertIsNone(self.run_view(run)['job_id'])

        network=self.post(path,entry,key='manual-roaming-network')
        self.assertEqual(self.post(path,entry,key='manual-roaming-network'),network)
        self.post(path,entry,status=409)
        self.assertEqual((network['state'],network['source'],network['sms_event_id']),('approved','manual',None))
        self.assertNotIn('welcome_sms',self.read(f"/api/v1/{path}/{network['id']}"))

        self.sql('UPDATE activity_runs SET next_try=clock_timestamp() WHERE id=?',(run,))
        self.scheduler.tick()
        calls=CallLab(self.settings)
        dial=calls.begin(calls.claim(self.run_view(run)['job_id']))
        self.assertEqual(dial.destination,network['dial'])
        self.assertTrue(calls.observe(dial.reference,dial.line_id,dial.epoch,'busy'))

        other=self.post('sims',{'label':'Other roaming SIM','group_id':self.group})['id']
        self.post(path,{**entry,'sim_id':other,'dial':'+12025550128','priority':0})
        specific=self.post(path,{**entry,'sim_id':self.sim,'dial':'+12025550129'})
        run,=self.plan(policy)
        work=self.run_view(run)
        self.assertEqual(work['call_destination_id'],specific['id'])
        lease=calls.claim(work['job_id'])
        self.post(f"{path}/{specific['id']}/retire",{})
        self.assertIsNone(calls.begin(lease))
        self.assertEqual(self.run_view(run)['reason'],'free_call_destination_changed')
        self.assertEqual(self.sql("SELECT id FROM sms_lab_events WHERE kind='RECEIVE'"),[])

    def test_operator_roaming_number_is_used_on_every_visited_network(self):
        async def execute():
            ticket = await self.connect(serving='25099', registration=5)
            self.post(f'groups/{self.group}/roaming-policy', {'mode': 'allowed'})
            path = 'free-call-destinations'
            entry = {'home_plmn': '25002', 'kind': 'roaming', 'dial': '+12025550129',
                     'source_note': 'Synthetic terms for all roaming networks'}
            self.post(path, {**entry, 'dial': '0890'}, status=422)
            self.post(path, {**entry, 'serving_plmn': '25099'}, status=422)
            self.post(path, {**entry, 'sim_id': self.sim}, status=422)
            roaming = self.post(path, entry, key='roaming-all-networks')
            self.assertEqual(self.post(path, entry, key='roaming-all-networks'), roaming)
            self.post(path, {**entry, 'dial': '+12025550128'}, status=409)
            self.assertTrue(roaming['all_roaming_networks'])
            self.assertIsNone(roaming['serving_plmn'])
            self.post(path, {'home_plmn': '25002', 'serving_plmn': '25099', 'dial': CALL['destination'],
                             'source_note': 'Synthetic terms for one network'})
            operator, = self.read('/api/v1/free-call-operators')['items']
            self.assertEqual((operator['home_count'], operator['roaming_count'], operator['roaming_dial']),
                             (0, 2, roaming['dial']))
            self.assertEqual(self.read(f'/api/v1/{path}', kind='home')['total'], 0)
            self.assertEqual(self.read(f'/api/v1/{path}', kind='roaming')['items'][0]['id'], roaming['id'])

            policy = self.policy({'call': CALL})
            calls = CallLab(self.settings)
            for serving in ('25099', '26201'):
                await self.observe(self.worker, ticket, f'+COPS: 0,2,"{serving}",7')
                await self.observe(self.worker, ticket, '+CREG: 1,5')
                run, = self.plan(policy)
                work = self.run_view(run)
                dial = calls.begin(calls.claim(work['job_id']))
                self.assertEqual((work['call_destination_id'], dial.destination), (roaming['id'], roaming['dial']))
                self.assertTrue(calls.observe(dial.reference, dial.line_id, dial.epoch, 'busy'))

            await self.observe(self.worker, ticket, '+COPS: 0,2,"25002",7')
            await self.observe(self.worker, ticket, '+CREG: 1,1')
            run, = self.plan(policy)
            self.assertEqual(self.run_view(run)['reason'], 'free_call_home_number_missing')
            home = self.home_free_number(roaming['dial'])
            self.sql('UPDATE activity_runs SET next_try=clock_timestamp() WHERE id=?', (run,))
            self.scheduler.tick()
            self.assertEqual(self.run_view(run)['call_destination_id'], home['id'])

            self.post(f"{path}/{roaming['id']}/retire", {})
            replacement = self.post(path, {**entry, 'dial': '+12025550128'})
            self.assertTrue(replacement['all_roaming_networks'])
        asyncio.run(execute())

    def test_temporary_softsim_binding_fair_capacity_and_release(self):
        self.sql("UPDATE bindings SET desired_state='released' WHERE id=?", (self.binding,))
        settings=self.settings.model_copy(update={'softsim_wrapping_key':SecretStr('64'*32)})
        vault=SoftSimVault(settings)
        cards=[]
        with Connection(settings) as db,db.write_transaction():
            owner=db.execute("SELECT id,role,username FROM users WHERE username='admin'").fetchone()
            for index in ('1','2'):
                card=create_softsim(db,owner,vault,{'label':'Temp '+index,'group_id':self.group,'template':'gsm-milenage-v1',
                    'imsi':'00101012345678'+index,'iccid':'8901000000000000000'+index,'mcc':'001','mnc':'01','ki':KEY.hex(),'opc':OPC.hex()})
                change_softsim(db,owner,vault,card['id'],'actions',{'action':'enable','expected_revision':1})
                cards.append(card['id'])
        policy=self.policy({'sms':{**SMS,'qualify':'submitted'}},scope='group',subject=self.group,
                           extras={'line_pool':[self.line['id']],'exclude':[self.sim]})
        tied=self.plan(policy)
        self.assertEqual(len(tied),2)
        self.assertEqual({self.run_view(run)['state'] for run in tied},{'waiting_binding','deferred_capacity'})
        hold,=self.sql('SELECT * FROM activity_attachments')
        self.assertFalse(self.scheduler.attachment_ready(hold['run_id'],hold['binding_id']))
        provider=SoftSimLab(settings)
        card=provider.open(hold['attach_job'],attempt=provider.claim(hold['attach_job']))
        self.assertEqual(card.reset(),SOFTSIM_ATR)
        self.assertTrue(self.scheduler.attachment_ready(hold['run_id'],hold['binding_id']))

        async def execute():
            # The temporary SoftSIMs belong to 00101. A home CREG alone must
            # not admit a 25002 registration without a roaming policy.
            await self.connect(serving='00101')
            self.scheduler.tick()
            run=self.run_view(hold['run_id'])
            self.assertEqual(run['state'],'queued')
            lease=await self.worker.claim(run['job_id'])
            msg,=await self.worker.begin(lease,'peer-1')
            native=msg.split()[1].decode()
            await self.send(f'SEND {native}')
            await self.send(f'OK {native} 1 90')
        asyncio.run(execute())
        self.scheduler.tick()
        current,=self.sql('SELECT release_job FROM activity_attachments')
        self.assertIsNotNone(current['release_job'])
        provider.release(provider.claim(current['release_job']))
        self.scheduler.tick(datetime.now(UTC)+timedelta(seconds=6))
        active,=self.sql('SELECT sim_id FROM activity_attachments WHERE ended_at IS NULL')
        self.assertNotEqual(active['sim_id'],hold['sim_id'])
        self.assertIn(active['sim_id'],cards)


class SubscriptionMigrationTests(PostgresCase):
    def test_schema_twelve_preserves_home_and_welcome_sms_entries(self):
        migrate(self.settings,target=12)
        admin=self.seed_user()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('s','Legacy SIM','fixture')")
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('d','Legacy','gateway',1,'fixture')")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('l','d',1,'legacy-wire')")
            epoch=db.execute("INSERT INTO sms_lab_sessions(line_id,peer,credential_version,profile_name,identity_stamp,observation) "
                             "VALUES('l','legacy',1,'fixture','fixture','{}') RETURNING epoch").fetchone()['epoch']
            sms=db.execute("INSERT INTO sms_lab_events(epoch,kind,sequence,fingerprint,collision,metadata,text) "
                           "VALUES(?,'RECEIVE',1,'fixture',false,'{}','Legacy welcome SMS') RETURNING id",(epoch,)).fetchone()['id']
            db.execute("INSERT INTO free_call_destinations(id,home_plmn,dial,priority,source_url,source_note,observed_at,expires_at,"
                       "approved_by,approved_at) VALUES('home','25002','0890',1,'https://operator.example','Fixture',now(),now()+interval '1 day',?,now())",
                       (admin,))
            db.execute("INSERT INTO free_call_destinations(id,home_plmn,serving_plmn,dial,priority,sms_event_id,sim_id,identity,"
                       "observed_at,expires_at) VALUES('welcome','25002','25099','+12025550127',0,?,'s','legacy',now(),now()+interval '1 day')",
                       (sms,))
        migrate(self.settings, target=44)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO free_call_destinations(id,home_plmn,serving_plmn,dial,priority,source_note,"
                       "observed_at,expires_at,approved_by,approved_at) VALUES('scoped','25002','25099',"
                       "'+12025550128',1,'Fixture',now(),now()+interval '1 day',?,now())", (admin,))
        migrate(self.settings)
        with Connection(self.settings) as db:
            rows = db.execute('SELECT id,dial,serving_plmn,sms_event_id,approved_by,all_roaming_networks '
                              'FROM free_call_destinations ORDER BY id').fetchall()
            self.assertEqual(
                [(row['id'], row['dial'], row['serving_plmn'], row['sms_event_id'], row['approved_by'],
                  row['all_roaming_networks']) for row in rows],
                [('home', '0890', None, None, admin, False), ('scoped', '+12025550128', '25099', None, admin, False),
                 ('welcome', '+12025550127', '25099', sms, None, False)])

    def test_schema_eleven_preserves_old_call_runs_without_approving_the_number(self):
        migrate(self.settings,target=11)
        admin=self.seed_user()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('s','Legacy SIM','fixture')")
            db.execute("INSERT INTO activity_policies(id,name,scope,subject,owner,revision,enabled,spec) "
                       "VALUES('p','Legacy activity','sim','s',?,1,true,'{}')",(admin,))
            db.execute("INSERT INTO activity_policy_history(policy_id,revision,enabled,spec,actor_id) VALUES('p',1,true,'{}',?)",(admin,))
            db.execute("INSERT INTO activity_runs(id,policy_id,revision,sim_id,identity,spec,kind,destination,occurrence,next_try,deadline,state,reason) "
                       "VALUES('r','p',1,'s','legacy','{}','call','+12025550124',now(),now(),now(),'due','fixture')")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT destination,call_destination_id FROM activity_runs WHERE id='r'").fetchone(),
                             {'destination':'+12025550124','call_destination_id':None})
            self.assertIsNone(db.execute('SELECT id FROM free_call_destinations').fetchone())

    def test_schema_ten_sms_inbox_remains_uncorrelated(self):
        migrate(self.settings,target=10)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('d','Legacy','gateway',1,'old')")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('l','d',1,'wire')")
            db.execute("INSERT INTO sms_lab_sessions(line_id,peer,credential_version,profile_name,identity_stamp,observation) "
                       "VALUES('l','old',1,'fixture','old','{}')")
            db.execute("INSERT INTO sms_lab_events(epoch,kind,sequence,fingerprint,collision,metadata,text) "
                       "VALUES(1,'RECEIVE',1,'old',false,'{}','Historical message')")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT text,subscription_context FROM sms_lab_events').fetchone(),
                             {'text':'Historical message','subscription_context':None})
            self.assertIsNone(db.execute('SELECT id FROM balance_observations').fetchone())
