"""Retention protects API replay and keeps current portal sessions."""
import json

from goipcontrol.database import Connection, migrate
from goipcontrol.device_connections import prune, prune_portal
from test_foundation import PostgresCase


class Retention(PostgresCase):
    def test_existing_rows_get_the_full_window_and_queued_jobs_keep_their_key(self):
        migrate(self.settings, target=133)
        actor = self.seed_user()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO idempotency VALUES(?,'test','upgraded','fp','{}')", (actor,))
            for token, delta in [('expired', -1), ('older', -3600), ('valid', 3600)]:
                db.execute("INSERT INTO sessions VALUES(?,?,'csrf',extract(epoch FROM now()) + ?)",
                           (token, actor, delta))
        migrate(self.settings)
        with Connection(self.settings) as db:
            for status in ('queued', 'unknown', 'succeeded'):
                db.execute("INSERT INTO jobs(id,kind,target_id,status,reason,payload,actor_id,created_at) "
                           "VALUES(?,'sms.send','msg',?,'','{}',?,now()::text)", (status, status, actor))
            for key, days in [('queued', 95), ('unknown', 95), ('succeeded', 95), ('old', 95),
                              ('under90', 89), ('under7', 6)]:
                response = json.dumps({'job_id': key}) if days == 95 and key != 'old' else '{}'
                db.execute("INSERT INTO idempotency VALUES(?,'test',?,'fp',?,now()-? * interval '24 hours')",
                           (actor, key, response, days))

            def keys():
                return {r['idem'] for r in db.execute('SELECT idem FROM idempotency')}

            prune_portal(db, batch_size=1)
            self.assertEqual(keys(), {'upgraded', 'queued', 'unknown', 'under90', 'under7'})
            self.assertEqual(db.execute('SELECT token_hash FROM sessions').fetchall(), [{'token_hash': 'valid'}])
            db.execute("UPDATE settings SET value='1' WHERE key='retention_days'")
            db.execute("UPDATE jobs SET status='failed' WHERE id='queued'")
            prune(self.settings)
            self.assertEqual(keys(), {'upgraded', 'unknown', 'under7'})
            with self.assertRaises(ValueError):
                prune_portal(db, batch_size=0)

    def test_requests_without_job_ids_keep_only_their_own_outstanding_references(self):
        migrate(self.settings)
        actor = self.seed_user('reader', 'operator')
        with Connection(self.settings) as db:
            db.execute("UPDATE settings SET value='1' WHERE key='retention_days'")

            def remember(key, scope, **response):
                db.execute("INSERT INTO idempotency VALUES(?,?,?,'fp',?,now()-interval '8 days')",
                           (actor, scope, key, json.dumps(response)))

            def remaining():
                prune_portal(db, batch_size=1)
                return {r['idem'] for r in db.execute('SELECT idem FROM idempotency')}

            db.execute("INSERT INTO sims(id,label,created_at) VALUES('sim','SIM',now()::text)")
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state,card_snapshot) "
                       "VALUES('ims','IMS','sim','waiting','snapshot')")
            db.execute("INSERT INTO vowifi_operations(line_id,generation,target_id,action,phase) "
                       "VALUES('ims',1,'message','sms','unknown')")
            remember('registration', 'POST/api/v1/vowifi-lines', id='ims', action='register')
            remember('sms', 'POST/vowifi-lines/ims/services', id='message', action='sms')
            remember('unrelated', 'POST/vowifi-lines/other/services', id='message', action='sms')

            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gw','Gateway','gateway',1,now()::text)")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('line','gw',1,'1')")
            db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,generation,nonce,ciphertext) "
                       "VALUES('gw','radmin',0,'gw','gen',?,'fixture')", (bytes(12),))
            db.execute("INSERT INTO gateway_uptime(generation) VALUES('gen')")
            db.execute("INSERT INTO gateway_radio_forms(generation,kind,nonce,boot_at,serial,firmware,capacity,result,snapshot) "
                       "VALUES('gen','gprs',?,now(),'gw','firmware',1,'unknown','snapshot')", (bytes(12),))
            db.execute("INSERT INTO gateway_radio_changes(id,generation,kind,actor_id,line_id,profile_id,binding_id,"
                       "binding_generation,epoch,snapshot,desired,state) "
                       "VALUES('change','gen','gprs',?,'line','profile','binding',1,1,'snapshot','{}','writing')", (actor,))
            remember('gprs', 'POST/api/v1/lines/line/radio', change_id='change')

            db.execute("INSERT INTO groups(id,name,created_at) VALUES('g','Group',now()::text)")
            db.execute("INSERT INTO external_principals(id,label,cursor_key) VALUES(?,'Reader',?)", (actor, bytes(32)))
            db.execute("INSERT INTO external_tokens(id,principal_id,verifier,scopes,expires_at) "
                       "VALUES('token',?,?,ARRAY['pcsc.exchange'],now()+interval '10 days')", (actor, bytes(32)))
            db.execute("INSERT INTO pcsc_agents(id,group_id,exchange_principal_id,exchange_token_id,connected,"
                       "last_seen,connection_epoch) VALUES('agent','g',?,'token',TRUE,now(),2)", (actor,))
            db.execute("INSERT INTO sim_sources(id,name,kind,group_id,created_at) "
                       "VALUES('source','Reader','pcsc_reader','g',now()::text)")
            db.execute("INSERT INTO pcsc_readers(agent_id,id,source_id) VALUES('agent','reader','source')")
            scope = 'external:POST:/api/v1/pcsc-agents/agent/sessions'
            remember('active', scope, source_id='source', connection_epoch=2)
            remember('superseded', scope, source_id='source', connection_epoch=1)

            db.execute("INSERT INTO integration_channels(id,group_id,name,provider,destination,secret_ref,key_id,event_types) "
                       "VALUES('channel','g','Channel','webhook','{}','ref','key',ARRAY['sms.received'])")
            db.execute("INSERT INTO integration_events(event_type,resource_type,resource_id,source_key,occurred_at,data) "
                       "VALUES('integration.test','integration','channel','test',now(),'{}')")
            db.execute("INSERT INTO integration_deliveries(id,channel_id,event_seq,revision,expires_at) "
                       "SELECT 'delivery','channel',seq,1,now()+interval '1 hour' FROM integration_events WHERE source_key='test'")
            remember('delivery', 'integration:POST:/api/v1/integrations/channel/test', id='delivery')

            self.assertEqual(remaining(), {'registration', 'sms', 'gprs', 'active', 'delivery'})
            db.execute("UPDATE vowifi_lines SET state='idle' WHERE id='ims'")
            db.execute("UPDATE vowifi_operations SET phase='submitted' WHERE target_id='message'")
            db.execute("UPDATE gateway_radio_changes SET state='unknown' WHERE id='change'")
            db.execute("UPDATE pcsc_agents SET connection_epoch=3 WHERE id='agent'")
            db.execute("UPDATE integration_deliveries SET status='acknowledged' WHERE id='delivery'")
            self.assertEqual(remaining(), {'gprs'})
            db.execute("UPDATE gateway_radio_changes SET state='verified' WHERE id='change'")
            self.assertEqual(remaining(), set())
