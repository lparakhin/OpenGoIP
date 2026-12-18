import asyncio
from concurrent.futures import ThreadPoolExecutor
from datetime import UTC, datetime, timedelta
from hashlib import sha256
import hmac
import json
import os
import smtplib
import socket
import ssl
from unittest.mock import patch
from uuid import uuid4

from fastapi.testclient import TestClient

from goipcontrol.database import Connection, migrate
from goipcontrol.external_auth import LIMITS, dispatch_allowed
from goipcontrol import integration_transport as transport
from goipcontrol.integration_transport import Result, public_pin
from goipcontrol.integrations import Worker
from goipcontrol.sms_worker import Datagram, OfflineSmsWorker

from test_foundation import PostgresCase
from test_network_observations import NetworkFixture


HOOK_KEY = 'fixture-webhook-secret-only-' + '8'*32
IN_KEY = 'fixture-provider-intake-only-' + '3'*32
ADDRESS = 'operator@example.com'


class UpgradeTests(PostgresCase):
    def test_existing_connection_keeps_service_identity_after_upgrade(self):
        migrate(self.settings,target=45)
        principal=self.seed_user('legacy-service','operator')
        with Connection(self.settings) as db:
            db.execute("INSERT INTO groups(id,name,created_at) VALUES('group','Legacy group','fixture')")
            db.execute("INSERT INTO group_memberships(group_id,user_id) VALUES('group',?)",(principal,))
            db.execute("INSERT INTO external_principals(id,label,cursor_key) VALUES(?,'Legacy',?)",(principal,b'x'*32))
            db.execute("INSERT INTO integration_channels(id,principal_id,group_id,name,provider,destination,secret_ref,key_id,event_types) "
                       "VALUES('existing',?,'group','Legacy webhook','webhook',?, 'GOIP_INTEGRATION_SECRET_TEST_OUT',"
                       "'fixture',ARRAY['sms.received'])",(principal,json.dumps({'url':'https://example.com/hook'})))
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT principal_id FROM integration_channels WHERE id='existing'").fetchone(),
                             {'principal_id':principal})

    def test_schema_fourteen_jobs_survive_upgrade(self):
        migrate(self.settings, target=14)
        actor = self.seed_user()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO jobs(id,kind,target_id,status,reason,payload,actor_id,created_at) VALUES "
                       "('old','remote.open','old-target','waiting_adapter','','{}',?,'old')",(actor,))
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT status FROM jobs WHERE id='old'").fetchone()['status'], 'waiting_adapter')
            self.assertIsNone(db.execute('SELECT id FROM external_tokens').fetchone())
            self.assertIsNone(db.execute('SELECT id FROM integration_events').fetchone())


class ExternalTests(NetworkFixture):
    def setUp(self):
        self.enterContext(patch.dict(os.environ, {
            'GOIP_INTEGRATION_WRAPPING_KEY': 'e'*64, 'GOIP_INTEGRATION_SECRET_TEST_OUT': HOOK_KEY,
            'GOIP_INTEGRATION_SECRET_TEST_IN': IN_KEY,
        }))
        super().setUp()
        self.external = self.enterContext(self.client())
        self.principal = self.post('integration-principals', {'label':'Local fixture','groups':[self.group]})['id']

    def token(self, scopes, **kwargs):
        route = f'integration-principals/{self.principal}/tokens'
        return self.post(route, {'scopes':scopes,'duration_seconds':600,**kwargs})

    @staticmethod
    def bearer(token):
        return {'Authorization':'Bearer '+token['token']}

    def send_job(self, token, key='one-request', **changes):
        data = {'line_id':self.line['id'],'sim_id':self.sim,'recipient':'+12025550123','text':'customer-only-body',**changes}
        return self.external.post('/api/v1/messages', json=data,
                                  headers={**self.bearer(token),'Idempotency-Key':key})

    def channel(self, provider='webhook', types=None, **changes):
        destination = {'url':'https://example.com/hook/private-path'}
        if provider == 'telegram':
            destination = {'chat_id':'-12345','thread_id':'17'}
        if provider == 'email':
            destination = {'address':ADDRESS}
        return self.post('integrations', {'name':'Fixture '+provider,'provider':provider,'destination':destination,
            'principal_id':self.principal,'group_id':self.group,'key_id':'fixture-1','event_types':types or ['job.updated'],
            'secret_ref':'GOIP_INTEGRATION_SECRET_TEST_OUT','enabled':True,**changes})

    def counts(self):
        with Connection(self.settings) as db:
            return db.execute('SELECT COUNT(*) AS count FROM messages').fetchone()['count']

    def test_partial_connection_edit_preserves_private_settings(self):
        channel = self.channel()
        path = '/api/v1/integrations/' + channel['id']
        identity, = self.read('/api/v1/integration-principals')['items']
        self.assertEqual(identity['groups'], [self.group])
        body = {'expected_revision': channel['revision'], 'name': 'Updated connection', 'enabled': False}
        headers = {**self.csrf, 'Idempotency-Key': 'edit-connection'}
        result = self.portal.patch(path, json=body, headers=headers)
        self.assertEqual(result.status_code, 200, result.text)
        edited = result.json()
        self.assertEqual((edited['destination'], edited['enabled'], edited['revision']),
                         ({'host': 'example.com'}, False, channel['revision'] + 1))
        self.assertNotIn('private-path', result.text)
        self.assertNotIn('GOIP_INTEGRATION_SECRET', result.text)
        with Connection(self.settings) as db:
            saved = db.execute('SELECT secret_ref,destination FROM integration_channels WHERE id=?', (channel['id'],)).fetchone()
            self.assertEqual(saved, {'secret_ref': 'GOIP_INTEGRATION_SECRET_TEST_OUT',
                                     'destination': {'url': 'https://example.com/hook/private-path'}})
        conflict = self.portal.patch(path, json=body, headers={**headers, 'Idempotency-Key': 'stale-revision'})
        self.assertEqual(conflict.status_code, 409, conflict.text)
        refused = self.portal.patch(path, json={'expected_revision': edited['revision'], 'provider': 'telegram'},
                                    headers={**headers, 'Idempotency-Key': 'incomplete-provider'})
        self.assertEqual(refused.status_code, 422, refused.text)
        self.assertEqual(self.read(path), edited)

    def test_bearer_permissions_paging_idempotency_and_limits(self):
        outsider = self.post('groups', {'name':'Private site'})['id']
        outside = self.post('devices', {'name':'Private gateway','kind':'gateway','capacity':1,'group_id':outsider})['id']
        token = self.token(['messages.read','messages.send','inventory.read','jobs.read','events.read'])
        auth = self.bearer(token)
        with TestClient(self.app, base_url='http://portal.test') as insecure:
            self.assertEqual(insecure.get('/api/v1/devices',headers=auth).status_code,403)
        self.assertEqual(self.portal.get('/api/v1/devices',headers=auth).status_code,400)
        self.assertEqual(self.external.get('/api/v1/devices/'+outside,headers=auth).status_code,404)
        self.assertEqual(self.external.get('/api/v1/export',headers=auth).status_code,403)
        self.assertEqual(self.external.get('/api/v1/events',params={'group_id':outsider},headers=auth).status_code,404)
        self.assertEqual(self.external.get('/api/v1/sims/'+self.sim,headers=auth).status_code,403)
        with ThreadPoolExecutor(max_workers=2) as pool:
            requests = [pool.submit(self.send_job,token) for _ in range(2)]
            results = [request.result() for request in requests]
        self.assertEqual([r.status_code for r in results],[202,202],results[0].text)
        message = results[0].json()
        self.assertEqual(message['job_id'],results[1].json()['job_id'])
        self.assertEqual(message['status'],'waiting_adapter')
        self.assertEqual(results[0].headers['Location'],'/api/v1/jobs/'+message['job_id'])
        self.assertEqual(self.counts(),1)
        self.assertEqual(self.send_job(token,text='another body').status_code,409)
        metadata = self.external.get('/api/v1/messages/'+message['id'],headers=auth)
        self.assertEqual(metadata.status_code,200,metadata.text)
        self.assertNotIn('text',metadata.json())
        self.assertNotIn('recipient',metadata.json())
        second = self.token(['messages.read','messages.body.read','events.read'])
        raw = self.external.get('/api/v1/messages/'+message['id'],headers=self.bearer(second))
        self.assertEqual(raw.json()['text'],'customer-only-body')
        self.assertEqual(self.external.get('/api/v1/messages/'+message['id']+'/parts',headers=auth).json(),{'items':[]})
        self.assertEqual(self.send_job(token,'second-job',text='second').status_code,202)
        page = self.external.get('/api/v1/messages',params={'limit':1},headers=auth)
        self.assertEqual(page.status_code,200,page.text)
        cursor = page.json()['cursor']
        self.assertTrue(cursor)
        next_page = self.external.get('/api/v1/messages',params={'cursor':cursor,'limit':1},headers=auth).json()
        self.assertEqual(next_page['items'][0]['id'],message['id'])
        self.assertEqual(self.external.get('/api/v1/messages',params={'cursor':cursor,'direction':'outgoing'},
                                          headers=auth).status_code,422)
        events = self.external.get('/api/v1/events',headers=auth)
        self.assertEqual(events.status_code,200,events.text)
        self.assertIn('job.updated',events.text)
        self.assertNotIn('customer-only-body',events.text)
        async def no_delay(_):
            return None
        with patch('goipcontrol.app.sleep',no_delay):
            stream = self.external.get('/api/v1/events/stream',headers={**auth,'Last-Event-ID':events.json()['cursor']})
        self.assertEqual(stream.status_code,200,stream.text)
        self.assertIn('text/event-stream',stream.headers['content-type'])
        self.assertNotIn('job.updated',stream.text)
        self.post('integration-tokens/'+token['id']+'/revoke',{})
        self.assertEqual(self.external.get('/api/v1/messages',headers=auth).status_code,401)
        self.assertEqual(self.external.get('/api/v1/messages',headers=self.bearer(second)).status_code,200)
        with patch.dict(LIMITS, {'read':1}):
            limited = self.external.get('/api/v1/messages',headers=self.bearer(second))
            self.assertEqual(limited.status_code,429)
            self.assertIn('Retry-After',limited.headers)
        listed = self.read('/api/v1/integration-principals/'+self.principal+'/tokens')
        self.assertNotIn(second['token'],repr(listed))

    def test_revoked_token_stops_native_sms_submission(self):
        async def exercise():
            worker = OfflineSmsWorker(self.settings,self.admission,'external-test')
            await self.register(worker)
            token = self.token(['messages.send'])
            job = self.send_job(token)
            self.assertEqual(job.status_code,202,job.text)
            ident = job.json()['job_id']
            await worker.queue_job(ident)
            lease = await worker.claim(ident)
            packet, = await worker.begin(lease,'peer-1')
            native = packet.split()[1].rstrip(b';')
            self.post('integration-tokens/'+token['id']+'/revoke',{})
            self.assertEqual(await worker.receive(Datagram('peer-1',b'SEND '+native)),())
            self.assertEqual(self.read('/api/v1/jobs/'+ident)['status'],'failed')
        asyncio.run(exercise())

    def test_webhook_retry_replay_and_group_revocation(self):
        channel = self.channel()
        token = self.token(['messages.send','events.read'])
        start = self.send_job(token)
        self.assertEqual(start.status_code,202,start.text)
        sent = []
        result = iter([Result(uncertain=True),Result(429,5),Result(204),Result(410)])
        def send(connection,envelope,body,headers,reply):
            sent.append((connection['id'],envelope,body,headers,reply))
            return next(result)
        worker = Worker(self.settings,sender=send)
        now = datetime.now(UTC)+timedelta(seconds=2)
        for delay in (0,10,20):
            self.assertEqual(worker.tick(now+timedelta(seconds=delay)),1)
        self.assertEqual(len({delivery[3]['X-GoIP-Delivery-ID'] for delivery in sent}),1)
        self.assertEqual(len({delivery[1]['event_id'] for delivery in sent}),1)
        _,event,body,headers,_ = sent[0]
        canonical = ('v1\n'+headers['X-GoIP-Timestamp']+'\n'+headers['X-GoIP-Delivery-ID']+'\n').encode()+body
        self.assertEqual(headers['X-GoIP-Signature'],'v1='+hmac.new(HOOK_KEY.encode(),canonical,sha256).hexdigest())
        self.assertNotIn(b'customer-only-body',body)
        delivery_id = headers['X-GoIP-Delivery-ID']
        history = self.read('/api/v1/integration-deliveries/'+delivery_id)
        self.assertEqual([x['outcome'] for x in history['history']], ['retrying','retrying','acknowledged'])
        replay = self.post(f'integration-deliveries/{delivery_id}/replay',{})['id']
        self.assertEqual(worker.tick(now+timedelta(seconds=30)),1)
        self.assertEqual(sent[-1][3]['X-GoIP-Delivery-ID'],replay)
        self.assertEqual(sent[-1][1]['event_id'],event['event_id'])
        self.assertEqual(self.counts(),1)
        self.assertFalse(self.read('/api/v1/integrations/'+channel['id'])['enabled'])

        other = self.channel()
        self.assertEqual(self.send_job(token,'next').status_code,202)
        with Connection(self.settings) as db, db.write_transaction():
            self.assertIsNotNone(worker.prepare(db,now+timedelta(seconds=31)))
        self.post(f'groups/{self.group}/memberships', {'user_id':self.principal,'action':'revoke'})
        self.assertEqual(worker.tick(now+timedelta(seconds=180)),0)
        self.assertEqual(self.read('/api/v1/integrations/'+other['id']+'/deliveries')['items'][0]['status'],'suspended')

    def test_synthetic_test_uses_only_the_selected_destination(self):
        selected = self.channel()
        self.channel()
        queued = self.post('integrations/'+selected['id']+'/test',{},key='synthetic')
        self.assertEqual(self.post('integrations/'+selected['id']+'/test',{},key='synthetic'),queued)
        sent = []
        def send(channel,envelope,body,headers,reply):
            sent.append((channel['id'],envelope['event_type'],envelope['data'],reply))
            return Result(204)
        worker = Worker(self.settings,sender=send)
        self.assertEqual(worker.tick(),1)
        self.assertEqual(worker.tick(),0)
        self.assertEqual(sent,[(selected['id'],'integration.test',{},None)])

    def test_admin_connection_without_identity_only_delivers_its_group_events(self):
        body={'name':'Admin setup','provider':'webhook','destination':{'url':'https://example.com/hook'},
              'group_id':self.group,'key_id':'fixture','event_types':['sms.received'],
              'secret_ref':'GOIP_INTEGRATION_SECRET_TEST_OUT','enabled':True}
        operator=self.seed_user('connection-operator','operator')
        self.post(f'groups/{self.group}/memberships',{'user_id':operator,'action':'grant'})
        with self.client() as client:
            csrf=self.login(client,'connection-operator')
            self.post('integrations',body,status=403,client=client,csrf=csrf)
        connection=self.post('integrations',body)
        self.assertIsNone(connection['principal_id'])
        self.assertEqual([row['id'] for row in self.read('/api/v1/integration-principals')['items']], [self.principal])

        other=self.post('groups',{'name':'Other group'})['id']
        device=self.post('devices',{'name':'Other gateway','kind':'gateway','capacity':1,'group_id':other})
        outside_line,=self.read('/api/v1/lines',device_id=device['id'])['items']
        with Connection(self.settings) as db:
            for name,group,line in [('local',self.group,self.line['id']),('outside',other,outside_line['id']),
                                    ('moved',self.group,outside_line['id'])]:
                db.execute("INSERT INTO integration_events(event_type,resource_type,resource_id,group_id,line_id,source_key,occurred_at,data) "
                           "VALUES('sms.received','inbox','1',?,?,?,clock_timestamp(),'{}'::jsonb)",(group,line,name))
            local=db.execute("SELECT id FROM integration_events WHERE source_key='local'").fetchone()['id']
        sent=[]
        def send(channel,envelope,body,headers,reply):
            sent.append((channel['id'],envelope['event_id']))
            return Result(204)
        worker=Worker(self.settings,sender=send)
        self.assertEqual(worker.tick(),1)
        self.assertEqual(worker.tick(),0)
        self.assertEqual(sent,[(connection['id'],local)])

    def test_provider_intake_dedup_preview_and_session_fence(self):
        telegram = self.channel('telegram',['sms.received'],principal_id=None,inbound_enabled=True,
                                inbound_ref='GOIP_INTEGRATION_SECRET_TEST_IN')
        mail = self.channel('email',['sms.received'],inbound_enabled=True,inbound_ref='GOIP_INTEGRATION_SECRET_TEST_IN')
        tg_path = '/api/v1/inbound/telegram/'+telegram['id']
        mail_path = '/api/v1/inbound/email/'+mail['id']
        tg_headers = {'X-Telegram-Bot-Api-Secret-Token':IN_KEY}
        provider = self.external
        tg_date = int(datetime.now(UTC).timestamp())

        def tg(sequence, text, *, actor=42, callback=False, thread=17, headers=tg_headers):
            message = {'chat':{'id':-12345},'message_thread_id':thread,'date':tg_date}
            sender = {'id':actor,'is_bot':False}
            if callback:
                value = {'callback_query':{'message':message,'from':sender,'data':text}}
            else:
                value = {'message':{**message,'text':text,'from':sender}}
            return provider.post(tg_path,json={'update_id':sequence,**value},headers=headers)

        def email(sequence,text,*,ref=None, verified=True, sender=ADDRESS, header='', sign=True):
            stamp = str(int(datetime.now(UTC).timestamp()))
            data = {'provider_event_id':str(sequence),'envelope_from':sender,'verified_sender':verified,
                    'raw':'From: forged@example.net\nSubject: Reply\n'+header+'\n'+text}
            if ref:
                data['reply_ref']=ref
            raw = json.dumps(data).encode()
            digest = hmac.new(IN_KEY.encode(),b'v1\n'+stamp.encode()+b'\n'+raw,sha256).hexdigest()
            return provider.post(mail_path,content=raw,headers={'Content-Type':'application/json','X-GoIP-Timestamp':stamp,
                                                               'X-GoIP-Inbound-Signature':'v1='+digest if sign else 'wrong'})

        async def exercise():
            native = OfflineSmsWorker(self.settings,self.admission,'incoming-test')
            ticket = await self.register(native)
            await self.observe(native,ticket,'+COPS: 0,2,"25002",7')
            await self.observe(native,ticket,'+CREG: 1,1')
            packet = f"RECEIVE:6;id:{self.line['wire_id']};password:fixture-key;srcnum:+12025550123;msg:do not forward".encode()
            self.assertEqual(await native.receive(Datagram('peer-1',packet)),(b'RECEIVE 6 OK',))
            self.assertEqual(await native.receive(Datagram('peer-1',packet)),(b'RECEIVE 6 OK',))
            notifications = {}
            def send(channel,envelope,body,headers,reply):
                self.assertNotIn(b'do not forward',body)
                self.assertIsNotNone(reply)
                notifications[channel['provider']] = reply
                return Result(uncertain=True) if channel['provider']=='telegram' else Result(202)
            worker = Worker(self.settings,sender=send)
            self.assertEqual(worker.tick(),1)
            self.assertEqual(worker.tick(),1)
            self.assertEqual(worker.tick(),0)
            deliveries = self.read('/api/v1/integration-deliveries')['items']
            self.assertEqual({d['status'] for d in deliveries},{'unknown','acknowledged'})
            self.assertEqual(len({d['event_id'] for d in deliveries}),1)
            actor = {'provider_actor':'42'}
            opening = self.post(f'integrations/{telegram["id"]}/pair',actor,key='pair')
            self.assertNotIn('pairing_code',self.post(f'integrations/{telegram["id"]}/pair',actor,key='pair'))
            invite = '/pair '+opening['pairing_code']
            self.assertEqual(tg(1,invite,headers={}).status_code,403)
            self.assertEqual(tg(1,invite,thread=18).status_code,403)
            self.assertEqual(tg(1,invite,actor=909).status_code,403)
            self.assertEqual(tg(1,invite).json(),{'status':'paired'})
            self.assertEqual(tg(2,invite).status_code,403)
            mail_invite = '/pair '+self.post(f'integrations/{mail["id"]}/pair',{})['pairing_code']
            self.assertEqual(email(1,mail_invite,sign=False).status_code,403)
            self.assertEqual(email(1,mail_invite,verified=False).status_code,403)
            self.assertEqual(email(1,mail_invite,sender='other@example.net').status_code,403)
            self.assertEqual(email(1,mail_invite).json(),{'status':'paired'})
            self.assertEqual(email(2,'Bounce',ref=notifications['email'],header='Auto-Submitted: auto-replied\n').json(),
                             {'status':'ignored'})
            command = '/reply '+notifications['telegram']+' Accepted reply'
            drafted = tg(3,command)
            self.assertEqual(drafted.status_code,200,drafted.text)
            self.assertEqual(tg(3,command).json(),drafted.json())
            self.assertEqual(tg(3,command+' modified').status_code,409)
            self.assertEqual(tg(4,command).status_code,409)
            ident = drafted.json()['command_id']
            self.assertEqual(self.counts(),0)
            draft = self.read('/api/v1/integration-commands/'+ident)
            self.assertEqual((draft['recipient'],draft['text']),('+12025550123','Accepted reply'))
            confirmation = 'goip-confirm:'+ident+'.'+draft['confirmation']
            self.assertEqual(tg(5,confirmation,actor=909,callback=True).status_code,403)
            self.assertEqual(tg(5,'goip-confirm:'+ident,callback=True).status_code,403)
            mail_draft = email(3,'Email text\n> quoted text',ref=notifications['email'])
            self.assertEqual(mail_draft.status_code,200,mail_draft.text)
            email_id = mail_draft.json()['command_id']
            email_preview = self.read('/api/v1/integration-commands/'+email_id)
            self.assertEqual(email_preview['text'],'Email text')
            accepted = self.post(f'integration-commands/{ident}/confirm',{'confirmation':draft['confirmation']},status=202)
            callback = tg(6,confirmation,callback=True)
            self.assertEqual(callback.status_code,200,callback.text)
            self.assertEqual(callback.json()['job_id'],accepted['job_id'])
            self.assertEqual(tg(6,confirmation,callback=True).json(),callback.json())
            self.assertEqual(self.counts(),1)
            with Connection(self.settings) as db:
                self.assertTrue(dispatch_allowed(db,accepted['job_id']))
                db.execute('UPDATE sms_lab_sessions SET network_valid_until=clock_timestamp()-interval \'1 second\'')
                self.assertFalse(dispatch_allowed(db,accepted['job_id']))
            refused = self.portal.post('/api/v1/integration-commands/'+email_id+'/confirm',json={'confirmation':email_preview['confirmation']},
                                       headers={**self.csrf,'Idempotency-Key':uuid4().hex})
            self.assertEqual(refused.status_code,409,refused.text)
            self.assertEqual(self.counts(),1)
        asyncio.run(exercise())


class TransportTests(PostgresCase):
    def test_large_update_page_does_not_change_other_response_limits(self):
        with patch.object(transport, 'PinnedHTTPS') as client:
            response = client.return_value.getresponse.return_value
            response.status = 200
            response.getheader.return_value = None
            page = json.dumps({'ok': True, 'result': [{'message': {'text': 'A' * 4096}}] * 100}).encode()
            response.read.side_effect = lambda limit: page[:limit]
            result, body = transport.http_post('api.telegram.org', '/botfixture/getUpdates', b'{}', {}, read_body=True)
            self.assertEqual((result.code, len(body)), (200, len(page)))
            for path in ('/botfixture/sendMessage', '/botfixture/getMe'):
                result, body = transport.http_post('api.telegram.org', path, b'{}', {}, read_body=True)
                self.assertTrue(result.uncertain)
                self.assertFalse(body)
            response.read.side_effect = lambda limit: b'x' * limit
            result, body = transport.http_post('api.telegram.org', '/botfixture/getUpdates', b'{}', {}, read_body=True)
            self.assertTrue(result.uncertain)
            self.assertFalse(body)

    def test_private_resolution_is_rejected_even_when_dns_has_a_public_result(self):
        def resolver(*args, **kwargs):
            return [(socket.AF_INET,socket.SOCK_STREAM,6,'',('1.1.1.1',443)),
                    (socket.AF_INET,socket.SOCK_STREAM,6,'',('169.254.169.254',443))]
        with self.assertRaises(ValueError):
            public_pin('example.com',443,resolve=resolver)

    def test_provider_adapters_use_configured_destinations_and_preserve_unknown(self):
        event = {'event_id':'000-fixture','event_type':'sms.received','occurred_at':datetime.now(UTC).isoformat(),'data':{}}
        channel = {'provider':'telegram','destination':{'chat_id':'-12345','thread_id':'17'},'secret_ref':'GOIP_INTEGRATION_SECRET_BOT'}
        reference = 'opaque_reply_reference'
        with patch.dict(os.environ, {'GOIP_INTEGRATION_SECRET_BOT':'12345:'+'x'*32}), patch.object(
            transport,'http_post',return_value=(Result(429),b'{"ok":false,"error_code":429,"parameters":{"retry_after":20}}')
        ) as post:
            self.assertEqual(transport.deliver(channel,event,b'',{},reference),Result(429,20))
            host,path,data,headers = post.call_args.args
            self.assertEqual(host,'api.telegram.org')
            self.assertTrue(path.endswith('/sendMessage'))
            payload=json.loads(data)
            self.assertEqual((payload['chat_id'],payload['message_thread_id']),('-12345',17))
            self.assertIn(reference,payload['text'])
            self.assertTrue(payload['link_preview_options']['is_disabled'])

        smtp = {'host':'mail.example.com','mode':'starttls','username':'auth','password':'fixture','from':'notify@example.com'}
        with patch.object(transport,'PinnedSMTP') as create:
            client=create.return_value
            self.assertEqual(transport.smtp_send(json.dumps(smtp),ADDRESS,event,reference),Result(202))
            self.assertEqual(create.call_args.args,('mail.example.com',587))
            context=client.starttls.call_args.kwargs['context']
            self.assertEqual(context.verify_mode,ssl.CERT_REQUIRED)
            self.assertTrue(context.check_hostname)
            message=client.send_message.call_args.args[0]
            self.assertEqual(message['To'],ADDRESS)
            self.assertEqual(message['Auto-Submitted'],'auto-generated')
            self.assertEqual(message['Reply-To'],'notify+goip-'+reference+'@example.com')
            self.assertEqual({part.get_content_type() for part in message.iter_parts()},{'text/plain','text/html'})
            client.send_message.side_effect=smtplib.SMTPServerDisconnected('fixture')
            self.assertEqual(transport.smtp_send(json.dumps(smtp),ADDRESS,event,reference),Result(uncertain=True))
