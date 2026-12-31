"""Synthetic cards, a local ePDG and a local registrar."""
from base64 import b64encode
from datetime import datetime
import socket
from time import monotonic, sleep
from unittest.mock import Mock, patch
from uuid import uuid4

from goipcontrol import native_simbank, physical_sim, remote_sim_registration, simbank_observations
from goipcontrol import telegram_inventory, telegram_sms, vowifi_worker as worker
from goipcontrol.app import create_app
from goipcontrol.database import Connection, migrate
from goipcontrol.device_connections import prune, prune_ims_history
from goipcontrol.network_store import identity_stamp
from goipcontrol.remote_sim_listener import Admitted, register
from goipcontrol.vowifi import bank_reconnected, load_equipment, log_snapshot, log_text, registration_card, seed_recovery
from goipcontrol.vowifi_cards import CardChannel, Interrupted, SoftwareCard
from goipcontrol.vowifi_services import Store
from goipcore.ims.sms import Report, parse as parse_sms
from tests.test_ims_services import deliver
from goipcore.ims import ike, sip
from goipcore.ims.uicc import USIM, Uicc
from goipcore import sim_transport as wire
from goipcore.softsim import bcd, imsi_file
from tests.test_ims import Network, PROFILE, PROXY, vector2
from tests.test_ims_rekey import delete
from tests.test_ims_sip import InitialPeer, TcpPeer
from tests.test_softsim import AUTH_COMMAND, AUTN, CK, IK, KEY, OPC, RAND, RES
from test_foundation import PostgresCase
from test_sim_control import SimFixture
import test_softsim_integration as soft


class Upgrade(PostgresCase):
    def test_from_138_does_not_authorize_downloads_on_existing_lines(self):
        migrate(self.settings, target=138)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('reserved','Card',now()::text)")
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,services) "
                       "VALUES('existing','Line','reserved',TRUE)")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT sim_id,services,ota_sms FROM vowifi_lines "
                                        "WHERE id='existing'").fetchone(),
                             dict(sim_id='reserved', services=True, ota_sms=False))

    def test_from_103_keeps_profile_and_starts_without_group_preferences(self):
        migrate(self.settings, target=103)
        with Connection(self.settings) as db:
            worker.save_profile(db, PROFILE.host, ike.AUTO[1])
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(worker.saved_profile(db, PROFILE.host)['profile'], ike.AUTO[1].name)
            self.assertIsNone(worker.saved_group(db, PROFILE.host, '192.0.2.2'))
            worker.save_group(db, PROFILE.host, '192.0.2.2', 20)
            previous = worker.saved_group(db, PROFILE.host, '192.0.2.2')
            self.assertEqual(previous['dh_group'], 20)
            self.assertIsNone(worker.saved_group(db, PROFILE.host, '192.0.2.3'))
            other = 'epdg.epc.mnc002.mcc250.pub.3gppnetwork.org'
            self.assertIsNone(worker.saved_group(db, other, '192.0.2.2'))
            worker.save_group(db, PROFILE.host, '192.0.2.2', 20)
            worker.forget_group(db, PROFILE.host, '192.0.2.2', previous)
            self.assertEqual(worker.saved_group(db, PROFILE.host, '192.0.2.2')['dh_group'], 20)

    def test_from_95_keeps_existing_assignments_without_backoff(self):
        migrate(self.settings, target=95)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('reserved','Card',now()::text)")
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state,force_udp) "
                       "VALUES('existing','Line','reserved','failed',TRUE)")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT sim_id,force_udp,backoff_until,backoff_deactivated '
                                        'FROM vowifi_lines').fetchone(),
                             dict(sim_id='reserved', force_udp=True, backoff_until=None, backoff_deactivated=False))

    def test_from_94_preserves_assignments_and_transport(self):
        migrate(self.settings, target=94)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('reserved','Card',now()::text)")
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state) VALUES('old','Line','reserved','failed')")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT state,sim_id,force_udp FROM vowifi_lines').fetchone(),
                             dict(state='failed', sim_id='reserved', force_udp=False))
            db.execute('UPDATE vowifi_lines SET force_udp=TRUE')
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertTrue(db.execute('SELECT force_udp FROM vowifi_lines').fetchone()['force_udp'])

    def test_from_93_existing_line_has_no_equipment_identity(self):
        migrate(self.settings, target=93)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('reserved','Card',now()::text)")
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state) VALUES('old','Line','reserved','failed')")
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT state,equipment_ciphertext FROM vowifi_lines').fetchone(),
                             dict(state='failed', equipment_ciphertext=None))

    def test_from_92_has_no_pending_atr_for_old_failures(self):
        migrate(self.settings, target=92)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('reserved','Card',now()::text)")
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state) VALUES('old','Line','reserved','failed')")
            db.execute("INSERT INTO vowifi_ims_events VALUES('old',1,now(),1,'SIM','ATR timeout')")
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT detail,atr_wait_generation FROM vowifi_ims_events').fetchone(),
                             dict(detail='ATR timeout', atr_wait_generation=None))

    def test_from_81_preserves_goip_calls(self):
        from portal.api import dispatch
        migrate(self.settings, target=81)
        actor = dict(id=self.seed_user(), role='admin', username='admin')
        with Connection(self.settings) as db:
            dispatch(db, actor, 'POST', '/api/v1/devices',
                     {'name':'Test','kind':'gateway','capacity':1}, idem='gateway')
            db.execute("""INSERT INTO gateway_call_history
                          (id,line_id,credential_generation,peer_ip,peer_port,direction,first_at,updated_at)
                          SELECT 'old',id,'gen','127.0.0.1',5000,'incoming',now(),now() FROM lines""")
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            row = db.execute('SELECT * FROM gateway_call_history').fetchone()
            self.assertEqual(row['id'],'old')
            self.assertTrue(row['line_id'])
            self.assertIsNone(row['vowifi_id'])

    def test_from_78_keeps_inbox_and_does_not_forward_old_segments(self):
        migrate(self.settings, target=78)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO messages(id,direction,vowifi_id,ims_receipt,text,status,created_at) "
                       "VALUES('existing','incoming','wifi','receipt','original','received',now()::text)")
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT text,ims_receipt FROM messages').fetchone(),
                             {'text':'original','ims_receipt':'receipt'})
            for table in ('vowifi_sms_fragments','vowifi_sms_undecoded','integration_events'):
                self.assertIsNone(db.execute(f'SELECT 1 FROM {table}').fetchone())

    def test_from_76_recovery_only_arms_confirmed_and_interrupted_lines(self):
        migrate(self.settings, target=76)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO groups(id,name,created_at) VALUES('g','Group','old')")
            db.execute("INSERT INTO pcsc_agents(id,group_id,certificate_hash) VALUES('agent','g','test')")
            for n, ident in enumerate(('active','lost','new','idle','restored','refresh','stopped','older','renewed','closed')):
                db.execute("INSERT INTO sim_sources(id,name,kind,group_id,created_at) VALUES(?,?,'pcsc_reader','g','old')",
                           (ident, ident))
                db.execute("INSERT INTO pcsc_readers(agent_id,id,source_id) VALUES('agent',?,?)", (ident, ident))
                db.execute("INSERT INTO sims(id,label,source_id,imsi,created_at) VALUES(?,?,?,?,'old')",
                           (ident, ident, ident, f'00101012345678{n}'))
                active = ident in ('active','stopped')
                state = {'active':'registered','idle':'idle','stopped':'stopping'}.get(ident,'unknown')
                reason = ('Database restored. Check the operator session.' if ident=='restored' else
                          'Session interrupted. Check before you register again.')
                db.execute("INSERT INTO vowifi_lines(id,name,sim_id,generation,state,reason,card_snapshot,owner,lease_until) "
                           "VALUES(?,?,?,4,?,?,'old',?,CASE WHEN ? THEN now()-interval '1 second' END)",
                           (ident, ident, ident, state, reason, ident if active else None, active))
                if ident != 'new':
                    db.execute("INSERT INTO vowifi_ims_events VALUES(?,1,now(),?,'IMS','Selected profile · epcNoCert.')",
                               (ident, 2 if ident=='older' else 3))
                if ident in ('refresh', 'renewed'):
                    db.execute("INSERT INTO vowifi_ims_events VALUES(?,2,now(),3,'SIP','Refresh the registration.')", (ident,))
                if ident == 'renewed':
                    db.execute("INSERT INTO vowifi_ims_events VALUES(?,3,now(),3,'SIP','REGISTER returned SIP 200.')", (ident,))
                if ident == 'closed':
                    db.execute("INSERT INTO vowifi_ims_events VALUES(?,2,now(),3,'IMS',"
                               "'Confirmed active tunnel deletion. Wait 10 seconds before reconnecting.')", (ident,))
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['pcsc_reader']))
            self.assertEqual({r['id'] for r in db.execute("SELECT id FROM vowifi_lines WHERE recovery_at IS NOT NULL")},
                             {'active', 'lost', 'renewed'})
            self.assertEqual(db.execute("SELECT state FROM vowifi_lines WHERE id='stopped'").fetchone()['state'], 'idle')

    def test_from_75_keeps_the_assignment_without_inventing_session_data(self):
        migrate(self.settings, target=75)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('card','Test',now())")
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,services) VALUES('old','Line','card',TRUE)")
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT sim_id,services,ims_session FROM vowifi_lines').fetchone(),
                             dict(sim_id='card', services=True, ims_session=None))

    def test_from_74_preserves_registration_only_and_goip_history(self):
        migrate(self.settings, target=74)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO vowifi_lines(id,name) VALUES('old','Line')")
            db.execute("INSERT INTO messages(id,direction,text,status,created_at) "
                       "VALUES('existing','incoming','fixture','received',now()::text)")
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT services,state FROM vowifi_lines').fetchone(),
                             dict(services=False, state='idle'))
            self.assertEqual(db.execute('SELECT text,vowifi_id FROM messages').fetchone(),
                             dict(text='fixture', vowifi_id=None))

    def test_from_73_seeds_only_the_last_confirmed_profile_per_epdg(self):
        migrate(self.settings, target=73)
        other = 'epdg.epc.mnc099.mcc999.pub.3gppnetwork.org'
        with Connection(self.settings) as db:
            db.execute("INSERT INTO vowifi_lines(id,name) VALUES('old','Line')")
            events = [(1, 'DNS', f'Resolve {PROFILE.host}.'),
                      (1, 'SIP', 'REGISTER returned SIP 200.'),
                      (1, 'IMS', 'Selected profile · legacy.'),
                      (2, 'DNS', f'Resolve {PROFILE.host}.'),
                      (2, 'DNS', f'Resolve {PROFILE.host}.'),
                      (2, 'SIP', 'REGISTER returned SIP 200.'),
                      (2, 'IMS', 'Selected profile · epcNoCert.'),
                      (2, 'SIP', 'SUBSCRIBE returned SIP 403.'),
                      (3, 'DNS', f'Resolve {other}.'),
                      (3, 'SIP', 'REGISTER returned SIP 200.'),
                      (4, 'IMS', 'Selected profile · legacy.'),
                      (5, 'DNS', f'Resolve {PROFILE.host}.'),
                      (5, 'SIP', 'REGISTER returned SIP 403.'),
                      (5, 'IMS', 'Selected profile · legacy.')]
            for seq, (attempt, stage, detail) in enumerate(events, 1):
                db.execute("INSERT INTO vowifi_ims_events(line_id,seq,at,attempt,stage,detail) "
                           "VALUES('old',?,now()+? * interval '1 second',?,?,?)",
                           (seq, seq, attempt, stage, detail))
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(worker.saved_profile(db, PROFILE.host)['profile'], 'epcNoCert')
            self.assertIsNone(worker.saved_profile(db, other))
            self.assertEqual(db.execute('SELECT state FROM vowifi_lines').fetchone()['state'], 'idle')

    def test_from_71_keeps_failed_registration_and_adds_live_evidence(self):
        migrate(self.settings, target=71)
        saved = '001010000000801'
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,iccid,imsi,created_at) VALUES('reserved','Card',?,?,now()::text)",
                       (PROFILE.iccid, saved))
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state,reason) "
                       "VALUES('old','Line','reserved','failed','The SIM identity changed.')")
            db.execute("INSERT INTO vowifi_ims_events VALUES('old',1,now(),1,'SIM','Stopped')")
            self.assertTrue(physical_sim.remember(db, 'reserved', PROFILE.iccid, saved,
                                                  datetime.fromisoformat('2026-01-01T10:00:00+00:00'), 'bank'))
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT state,sim_id FROM vowifi_lines').fetchone(),
                             dict(state='failed', sim_id='reserved'))
            self.assertEqual(db.execute('SELECT detail,imsis FROM vowifi_ims_events').fetchone(),
                             dict(detail='Stopped', imsis=None))
            self.assertTrue(physical_sim.remember(db, 'reserved', PROFILE.iccid, PROFILE.imsi,
                                                  datetime.fromisoformat('2026-01-01T10:01:00+00:00'), 'usim'))
            self.assertEqual(physical_sim.detected(db, ['reserved']), {'reserved': [PROFILE.imsi, saved]})

    def test_from_67_preserves_the_whole_saved_log_in_order(self):
        migrate(self.settings, target=67)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('reserved','Card',now()::text)")
            db.execute("""INSERT INTO vowifi_lines(id,name,sim_id,generation,ims_log)
                          SELECT 'old','Line','reserved',3,jsonb_agg(jsonb_build_object(
                              'at','2026-12-19T13:00:00.001+03:00','attempt',CASE WHEN n<100 THEN 1 ELSE 3 END,
                              'stage','SIP','detail',n::text) ORDER BY n) FROM generate_series(1,256) n""")
        migrate(self.settings)
        with Connection(self.settings) as db:
            rows = list(db.execute("SELECT seq,attempt,detail FROM vowifi_ims_events WHERE line_id='old' ORDER BY seq"))
            self.assertEqual([(r['seq'], r['attempt'], r['detail']) for r in rows],
                             [(i, 1 if i < 100 else 3, str(i)) for i in range(1, 257)])
            self.assertEqual(db.execute("SELECT state FROM vowifi_lines").fetchone()['state'], 'idle')

    def test_from_66_does_not_invent_history_or_start_a_session(self):
        migrate(self.settings, target=66)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('reserved','Card',now()::text)")
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id,state,reason) "
                       "VALUES('old','Line','reserved','failed','The ePDG rejected the IMS tunnel request.')")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT state,sim_id FROM vowifi_lines').fetchone(),
                             {'state': 'failed', 'sim_id': 'reserved'})
            self.assertFalse(list(db.execute('SELECT * FROM vowifi_ims_events')))

    def test_from_65_keeps_manual_lines_idle(self):
        migrate(self.settings, target=65)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,created_at) VALUES('reserved','Card',now()::text)")
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id) VALUES('old','VoWiFi line 1','reserved')")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT state,binding_number,sim_id FROM vowifi_lines').fetchone(),
                             {'state': 'idle', 'binding_number': None, 'sim_id': 'reserved'})

    def test_from_63(self):
        migrate(self.settings, target=63)
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertFalse(list(db.execute('SELECT * FROM vowifi_lines')))


class Lines(SimFixture):
    def setUp(self):
        super().setUp()
        self.settings = self.settings.model_copy(update={'softsim_wrapping_key': soft.WRAPPING,
                                                         'gateway_wrapping_key': soft.WRAPPING})
        self.app = create_app(self.settings)
        self.http = self.client()
        self.addCleanup(self.http.close)
        self.csrf = self.login(self.http)
        self.ident = self.post('vowifi-lines', {'action': 'create', 'name': 'WiFi one'})['id']

    def page(self):
        response = self.http.get('/api/v1/vowifi-lines')
        self.assertEqual(response.status_code, 200, response.text)
        return response.json()

    def log(self, status=200, **query):
        response = self.http.get(f'/api/v1/vowifi-lines/{self.ident}/log', params=query)
        self.assertEqual(response.status_code, status, response.text)
        self.assertIn('no-store', response.headers['cache-control'])
        return response.json()

    def download(self):
        response = self.http.get(f'/api/v1/vowifi-lines/{self.ident}/log.txt')
        self.assertEqual(response.status_code, 200)
        self.assertIn('no-store', response.headers['cache-control'])
        self.assertIn('text/plain', response.headers['content-type'])
        self.assertIn('attachment', response.headers['content-disposition'])
        return response.text

    def action(self, action, status=200, **extra):
        generation = self.page()['items'][0]['generation']
        return self.post('vowifi-lines', dict(action=action, id=self.ident, generation=generation, **extra),
                         status=status)

    def test_inventory_across_banks_and_softsim_without_a_slot_list(self):
        soft_id = self.post('software-sims', soft.SoftSimTests.payload(self))['id']
        self.assertNotIn(soft_id, {card['id'] for card in self.page()['cards']})
        soft.SoftSimTests.activate(self, soft_id)
        expected = {self.sim_id: 'simbank · Slot 1', soft_id: None}
        for base in (1, 23):
            name = f'Bank {base}'
            bank = self.post('devices', {'name': name, 'kind': 'simbank', 'capacity': 32,
                                         'group_id': self.group})['id']
            with Connection(self.settings) as db, db.write_transaction():
                remote_sim_registration.configure(db, dict(id=bank, kind='simbank'), bytes(32),
                                                  dict(base_id=base, secret='fixture', source_ip='127.0.0.1'))
                for ordinal in (1, 32):
                    wire = base * 100 + ordinal
                    slot = db.execute(
                        "INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power,imsi) "
                        "SELECT sl.id,c.generation,'127.0.0.1',?,'present','on',? FROM slots sl "
                        "JOIN remote_sim_credentials c USING(device_id,ordinal) WHERE c.role=1 AND c.wire_id=? "
                        "RETURNING slot_id", (str(wire), f'00101{wire:010d}', wire),
                    ).fetchone()['slot_id']
                    simbank_observations.reconcile_card(db, slot)
                    sim = db.execute('SELECT id FROM sims WHERE slot_id=?', (slot,)).fetchone()['id']
                    expected[sim] = f'{name} · Slot {wire}'
            self.assertEqual({card['id']: card['source_label'] for card in self.page()['cards']}, expected)
        self.action('assign', sim_id=sim)
        line, = self.page()['items']
        self.assertEqual((line['state'], line['source_label'], line['available']), ('idle', 'Bank 23 · Slot 2332', True))
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            self.action('register')
            job = worker.claim(db, ['dbl_sim_bank'])
            self.assertEqual(job['card']['wire_id'], 2332)
            db.execute("UPDATE simbank_native_slots SET imsi='001019999999999' WHERE slot_id=?", (slot,))
        self.assertFalse(self.page()['items'][0]['available'])
        self.assertRaises(Interrupted, worker.checkpoint, self.settings, job, 'card')
        worker.finish(self.settings, job, 'failed', 'Test complete.')
        self.action('release')
        self.assertNotIn(sim, {card['id'] for card in self.page()['cards']})
        self.action('assign', sim_id=sim, status=409)

    def test_bank_exclusivity_and_permissions(self):
        self.assertEqual(self.page()['cards'][0]['kind'], 'dbl_sim_bank')
        self.action('assign', sim_id=self.sim_id)
        self.assertEqual(self.log(), {'state': 'idle', 'reason': None, 'items': [],
                                      'first': 0, 'last': 0, 'total': 0, 'skipped': 0})
        path = f'/api/v1/vowifi-lines/{self.ident}/log'
        details = f'/api/v1/vowifi-lines/{self.ident}/details'
        self.assertIsNone(self.http.get(details).json()['session'])
        for endpoint in (path, path + '.txt', details):
            self.assertEqual(self.http.get('http://portal.test'+endpoint,
                                          headers={'cookie': self.http.get('/api/v1/me').request.headers['cookie']}).status_code, 403)
            self.assertEqual(self.http.post(endpoint, json={}, headers=self.csrf).status_code, 405)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO vowifi_ims_events VALUES(?,1,now(),1,'SIM','Previous assignment')", (self.ident,))
        self.assertIn('Previous assignment', self.download())
        inventory = self.http.get('/api/v1/sims').json()['items']
        self.assertFalse(next(r for r in inventory if r['id'] == self.sim_id)['assignment_available'])
        self.action('register', status=409)
        self.post('bindings', {'sim_id': self.sim_id, 'line_id': self.line}, status=409)
        self.action('release')
        self.log(404)
        self.assertEqual(self.http.get(path + '.txt').status_code, 404)
        self.assertEqual(self.http.get(details).status_code, 404)
        self.action('assign', sim_id=self.sim_id)
        self.assertEqual(self.log()['items'], [])
        self.assertNotIn('Previous assignment', self.download())
        self.action('release')
        self.post('bindings', {'sim_id': self.sim_id, 'line_id': self.line}, status=202)
        self.action('assign', sim_id=self.sim_id, status=409)
        self.action('delete')
        self.seed_user('viewer', 'viewer')
        with self.client() as viewer:
            headers = self.login(viewer, 'viewer')
            self.assertEqual(viewer.get('/api/v1/vowifi-lines').status_code, 403)
            self.assertEqual(viewer.get(path).status_code, 403)
            self.assertEqual(viewer.get(path + '.txt').status_code, 403)
            self.assertEqual(viewer.get(details).status_code, 403)
            self.assertEqual(viewer.post('/api/v1/vowifi-lines', json={'action': 'create', 'name': 'x'},
                                         headers={**headers, 'Idempotency-Key': uuid4().hex}).status_code, 403)

    def waiting_bank(self, imsi='001010000000801'):
        bank = self.post('devices', {'name': 'Bank 8', 'kind': 'simbank', 'capacity': 1, 'group_id': self.group})['id']
        with Connection(self.settings) as db, db.write_transaction():
            remote_sim_registration.configure(db, dict(id=bank, kind='simbank'), bytes(32),
                                              dict(base_id=8, secret='fixture', source_ip='127.0.0.1'))
            slot = db.execute('SELECT id FROM slots WHERE device_id=?', (bank,)).fetchone()['id']
        sim = self.post('sims', dict(label='Known card', group_id=self.group, slot_id=slot, imsi=imsi))['id']
        self.post('vowifi-lines', dict(action='create', name='VoWiFi line 1'))
        result = self.post('vowifi-lines', dict(action='bind', sim_id=sim))
        line = next(r for r in self.page()['items'] if r['id'] == result['id'])
        self.assertEqual((line['state'], line['name']), ('waiting', 'VoWiFi line 2'))
        self.assertTrue(line['automatic'])
        self.post('bindings', {'sim_id': sim, 'line_id': self.line}, status=409)
        return slot, line

    def test_line_order_after_disconnect_and_release(self):
        # The portal numbers these rows in order. The empty legacy line must come last.
        with Connection(self.settings) as db, db.write_transaction():
            for number in (10, 4, 9):
                db.execute("INSERT INTO sims(id,label,created_at) VALUES(?,?,now()::text)",
                           (f'sim{number}', f'Card {number}'))
                db.execute("INSERT INTO vowifi_lines(id,name,binding_number,sim_id,state,card_snapshot) "
                           "VALUES(?,?,?,?,'waiting','snapshot')",
                           (f'line{number}', f'VoWiFi line {number}', number, f'sim{number}'))

        def ids():
            return [item['id'] for item in self.page()['items']]

        self.assertEqual(ids(), ['line4', 'line9', 'line10', self.ident])
        self.post('vowifi-lines', dict(action='disconnect', id='line4', generation=1))
        self.assertEqual(ids(), ['line9', 'line10', 'line4', self.ident])
        self.post('vowifi-lines', dict(action='release', id='line9', generation=1))
        self.assertEqual(ids(), ['line10', 'line4', self.ident])
        first, idle, _ = self.page()['items']
        self.assertEqual((first['sim_id'], first['generation']), ('sim10', 1))
        self.assertEqual((idle['sim_id'], idle['state']), ('sim4', 'idle'))

    def test_bind_waits_for_the_same_bank_card_then_starts_once(self):
        slot, line = self.waiting_bank()
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            db.execute("INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power,imsi,iccid) "
                       "SELECT ?,generation,'127.0.0.1','connection','present','on','001010000000801','8901000000000000801' "
                       "FROM remote_sim_credentials WHERE role=1 AND wire_id=801", (slot,))
            simbank_observations.reconcile_card(db, slot)
            self.assertIsNone(worker.claim(db, ['software_sim']))
            job = worker.claim(db, ['dbl_sim_bank'])
            self.assertIsNotNone(job)
            self.assertEqual(job['id'], line['id'])
            self.assertEqual(job['card']['iccid'], '8901000000000000801')
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
        worker.finish(self.settings, job, 'failed', 'Test complete.')

    def test_bank_profile_mismatch_is_local_and_each_attempt_keeps_its_own_reason(self):
        slot, line = self.waiting_bank()
        self.ident = line['id']
        saved_imsi = '001010000000801'
        other_iccid = '8901000000000000801'
        with Connection(self.settings) as db:
            db.execute("UPDATE sims SET iccid=? WHERE slot_id=?", (PROFILE.iccid, slot))
            db.execute("INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power,imsi) "
                       "SELECT ?,generation,'127.0.0.1','connection','present','on',? "
                       "FROM remote_sim_credentials WHERE role=1 AND wire_id=801", (slot, saved_imsi))
        reasons = []
        for iccid, imsi, field in ((other_iccid, saved_imsi, 'ICCID'), (other_iccid, PROFILE.imsi, 'ICCID and IMSI')):
            with Connection(self.settings) as db:
                job = worker.claim(db, ['dbl_sim_bank'])
            chip = Mock()
            chip.transmit.side_effect = [data + b'\x90\0' for data in (
                b'', bytes.fromhex('62048002000a'), bcd(iccid),
                bytes.fromhex('620782054221000b01'), b'\x61\x09\x4f\x07' + USIM,
                b'', bytes.fromhex('620480020009'), imsi_file(imsi))]
            with patch.object(worker, 'Access') as access:
                worker.run(self.settings, job, None, lambda card: chip)
            access.assert_not_called()
            chip.close.assert_called_once()
            self.assertEqual(chip.transmit.call_count, 8)
            page = self.log()
            self.assertEqual(page['state'], 'failed')
            self.assertIn(field + ' mismatch', page['reason'])
            reasons.append(page['reason'])
            events = [e for e in page['items'] if e['attempt'] == job['generation']]
            self.assertEqual(events[-1]['stage'], 'SIM')
            self.assertIn(page['reason'], events[-1]['detail'])
            self.assertIn('No ePDG connection was attempted.', events[-1]['detail'])
            report = [e['detail'] for e in events if e['stage'] == 'SIM Bank']
            self.assertIn('ICCID · Not reported · Assignment 20 digits · Bank 0 digits.', report)
            self.assertIn('IMSI · Match · Assignment 15 digits · Bank 15 digits.', report)
            if field == 'ICCID':
                self.post('vowifi-lines', dict(action='register', id=self.ident, generation=job['generation']+1))
                self.assertIsNone(self.log()['reason'])
        output = self.download()
        self.assertIn('Status: Failed · ' + reasons[1], output.splitlines()[1])
        for marker in ('SIM Bank · Slot 801', 'READ BINARY EF_ICCID · SW 9000', 'READ RECORD EF_DIR #1',
                       'READ BINARY EF_IMSI · SW 9000', 'Assignment 20 digits · Card 19 digits',
                       'IMSI · Mismatch', *reasons):
            self.assertIn(marker, output)
        for private in (saved_imsi, other_iccid, PROFILE.imsi, PROFILE.iccid, USIM.hex(), 'AUTHENTICATE'):
            self.assertNotIn(private, output)

    def live_bank_job(self, *, report_iccid=False, bank_imsi='001010000000802',
                      assigned_imsi='001010000000801', width=3):
        slot, line = self.waiting_bank(assigned_imsi)
        self.ident = line['id']
        with Connection(self.settings) as db:
            db.execute("UPDATE sims SET iccid=? WHERE slot_id=?", (PROFILE.iccid, slot))
            card = registration_card(db, line['sim_id'])
            stamp = identity_stamp(dict(card, sim_id=line['sim_id']))
            db.execute("INSERT INTO network_sim_evidence (sim_id,identity_stamp,evidence,changed_by) "
                       "SELECT ?,?,jsonb_build_object('mnc_length',?::integer),id FROM users WHERE username='admin'",
                       (line['sim_id'], stamp, width))
            db.execute("INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power,imsi,iccid) "
                       "SELECT ?,generation,'127.0.0.1','connection','present','on',?,? "
                       "FROM remote_sim_credentials WHERE role=1 AND wire_id=801",
                       (slot, bank_imsi if report_iccid else card['imsi'], PROFILE.iccid if report_iccid else None))
            if report_iccid:
                db.execute("UPDATE sims SET auto_discovered=TRUE WHERE id=?", (line['sim_id'],))
                simbank_observations.reconcile_card(db, slot)
                self.assertEqual(registration_card(db, line['sim_id'])['imsi'], card['imsi'])
                # The GoIP rules must still reject a different IMSI.
                status = native_simbank.bank_assignment_states(db, [line['sim_id']])
                self.assertFalse(status[line['sim_id']]['assignment_available'])
            job = worker.claim(db, ['dbl_sim_bank'])
            self.assertEqual(job['card']['confirmed_length'], width)
            return job

    def test_bank_reset_timeout_is_visible_in_the_log_before_dns(self):
        job = self.live_bank_job()
        chip = Mock()
        chip.reset.side_effect = worker.BankTimeout('SIM Bank reset (ATR) timed out. TCP acknowledged the request.',
                                                   reset=True, quiet_ms=357)
        with patch.object(worker, 'Access') as access:
            worker.run(self.settings, job, None, lambda card: chip)
        access.assert_not_called()
        chip.reset.assert_called_once()
        chip.transmit.assert_not_called()
        chip.close.assert_called_once()
        page = self.log()
        self.assertEqual(page['state'], 'failed')
        self.assertIn('TCP acknowledged', page['reason'])
        self.assertIn('TCP acknowledged', page['items'][-1]['detail'])
        self.assertIn('Timeout', self.download())
        self.assertIn('Slot 801 · ATR timeout', self.download())
        self.assertTrue(page['watch_slot'])
        self.assertIn('Last slot traffic 357 ms', self.download())
        generation = job['card']['slot_generation']
        with Connection(self.settings) as db, db.write_transaction():
            event = db.execute("SELECT at+interval '10.3 seconds' AS seen FROM vowifi_ims_events "
                               "WHERE atr_wait_generation=?", (generation,)).fetchone()
            db.execute("UPDATE simbank_native_slots SET connection_id='replacement' WHERE generation=?", (generation,))
            bank_reconnected(db, 'another-slot', 'replacement', event['seen'])
            bank_reconnected(db, generation, 'stale-connection', event['seen'])
            self.assertIsNotNone(db.execute('SELECT 1 FROM vowifi_ims_events WHERE atr_wait_generation=?',
                                            (generation,)).fetchone())
            bank_reconnected(db, generation, 'replacement', event['seen'])
            bank_reconnected(db, generation, 'replacement', event['seen'])
        new = self.log()
        self.assertEqual(new['state'], 'failed')
        self.assertEqual(len(new['items']), len(page['items'])+1)
        self.assertEqual(new['items'][-1]['attempt'], job['generation'])
        self.assertIn('Slot reconnected 10300 ms', new['items'][-1]['detail'])
        self.assertNotIn('watch_slot', new)
        self.assertNotIn(generation, self.download())
        self.assertNotIn('replacement', self.download())
        chip.reset.assert_called_once()

    def test_only_authenticated_slot_registration_finishes_atr_watch(self):
        job = self.live_bank_job()
        chip = Mock()
        def disconnected():
            with Connection(self.settings) as db:
                db.execute("UPDATE simbank_native_slots SET connection_id=NULL")
            raise worker.BankTimeout('ATR timeout', reset=True)
        chip.reset.side_effect = disconnected
        worker.run(self.settings, job, None, lambda card: chip)
        self.assertIn('Slot disconnected', self.download())
        for secret, valid in ((b'other', False), (b'fixture', True)):
            packet = wire.SignedFrame.build(801, 1, wire.BANK, 1, secret).encode()
            result = register(self.settings, bytes(32), packet, '127.0.0.1', 'tcp',
                              port=50801, connection_id='new')
            self.assertEqual(isinstance(result, Admitted), valid)
            self.assertEqual('Slot reconnected' in self.download(), valid)
        self.assertEqual(self.log()['state'], 'failed')
        chip.reset.assert_called_once()

    def test_atr_wait_does_not_follow_a_new_run_or_replaced_session(self):
        job = self.live_bank_job()
        chip = Mock()
        chip.reset.side_effect = worker.BankTimeout('ATR timeout', reset=True)
        worker.run(self.settings, job, None, lambda card: chip)
        before = self.log()['total']
        with Connection(self.settings) as db, db.write_transaction():
            db.execute("UPDATE vowifi_lines SET generation=generation+1 WHERE id=?", (self.ident,))
            db.execute("UPDATE simbank_native_slots SET connection_id='new'")
            bank_reconnected(db, job['card']['slot_generation'], 'new', db.execute('SELECT now() AS t').fetchone()['t'])
        self.assertEqual(self.log()['total'], before)

    def register_bank_card(self, job, ad):
        network = Network(self)

        def reply(vector):
            return b'\xdb' + b''.join(bytes([len(part)]) + part for part in (vector.res, vector.ck, vector.ik))

        chip = Mock()
        chip.transmit.side_effect = [data + b'\x90\0' for data in (
            b'', bytes.fromhex('62048002000a'), bcd(PROFILE.iccid),
            bytes.fromhex('620782054221000b01'), b'\x61\x09\x4f\x07' + USIM,
            b'', bytes.fromhex('620480020009'), imsi_file(PROFILE.imsi),
            bytes.fromhex('620480020011'), bytes(17), bytes.fromhex('6204800200')+bytes([len(ad)]), ad,
            reply(network.tunnel_vector[2]), b'', reply(network.registration_vector[2]))]
        session = worker.Registration(self.settings, job, CardChannel(chip, bank=True))
        with patch.object(worker, 'Access', return_value=network) as access, \
                patch.object(ike, 'system_roots', return_value=network.roots), \
                patch.object(session, 'connect', wraps=session.connect) as connect, \
                patch.object(session, 'maintain', return_value=False) as maintain:
            session.drive()
        maintain.assert_called_once()
        self.assertTrue(maintain.call_args.args[0].registered)
        self.assertEqual(access.call_args.args[0], PROFILE.host)
        connect.assert_called_once()
        return connect.call_args.args[0], chip

    def test_live_imsi_drives_the_profile_without_rewriting_the_assignment(self):
        job = self.live_bank_job()
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute("SELECT iccid FROM simbank_native_slots WHERE slot_id=?",
                                         (job['card']['slot_id'],)).fetchone()['iccid'])
        profile, chip = self.register_bank_card(job, bytes.fromhex('00000002'))
        self.assertEqual(profile, PROFILE)
        self.assertEqual(profile.identity(), PROFILE.identity())
        self.assertEqual(chip.transmit.call_count, 15)
        page = self.log()
        saved = '001010000000801'
        self.assertEqual(page['imsis'], dict(assignment=saved, bank=saved, usim=PROFILE.imsi, attempt=job['generation']))
        self.assertEqual(page['imsi_networks']['usim']['plmn'], '00101')
        self.assertEqual(page['imsi_networks']['assignment'], page['imsi_networks']['bank'])
        self.assertIn('Using the IMSI read directly from the USIM', self.download())
        output = str(page['items']) + self.download() + str(self.page())
        for number in (PROFILE.imsi, PROFILE.iccid, saved):
            self.assertNotIn(number, output)
        with Connection(self.settings) as db:
            self.assertEqual(registration_card(db, job['sim_id']), job['card'])
            slot = db.execute("SELECT iccid,imsi,identity_read FROM simbank_native_slots WHERE slot_id=?",
                              (job['card']['slot_id'],)).fetchone()
            self.assertEqual(slot, dict(iccid=PROFILE.iccid, imsi=job['card']['imsi'], identity_read='confirmed'))
            evidence = db.execute('SELECT imsi,iccid,last_source FROM physical_sim_imsis WHERE sim_id=?',
                                  (job['sim_id'],)).fetchall()
            self.assertEqual(evidence, [dict(imsi=PROFILE.imsi, iccid=PROFILE.iccid, last_source='usim')])
        worker.finish(self.settings, job, 'idle', None)
        self.post('vowifi-lines', dict(action='release', id=self.ident, generation=job['generation']+1))
        self.log(404)

    def test_bank_with_only_iccid_displays_usim_read_after_release(self):
        job = self.live_bank_job()
        slot = job['card']['slot_id']
        with Connection(self.settings) as db:
            db.execute("UPDATE simbank_native_slots SET imsi=NULL,iccid=? WHERE slot_id=?", (PROFILE.iccid, slot))
        worker.observe_usim(self.settings, job, PROFILE.iccid, PROFILE.imsi)
        self.assertIsNone(self.log()['imsis']['bank'])
        worker.finish(self.settings, job, 'idle', None)
        self.post('vowifi-lines', dict(action='release', id=self.ident, generation=job['generation']+1))
        self.log(404)
        for path in ('slots/' + slot, 'sims/' + job['sim_id']):
            card = self.http.get('/api/v1/' + path).json()
            self.assertEqual(card['imsi'], PROFILE.imsi)
            self.assertIn('usim_read_at', card)
        with Connection(self.settings) as db:
            self.assertEqual(registration_card(db, job['sim_id'])['imsi'], job['card']['imsi'])

    def test_bank_identity_and_mo_sms_follow_verified_card(self):
        job = self.live_bank_job()
        slot = job['card']['slot_id']
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET services=TRUE WHERE id=?", (job['id'],))
        job['services'] = True
        worker.observe_usim(self.settings, job, PROFILE.iccid, PROFILE.imsi)
        store = Store(self.settings, job)
        card = Mock()
        card.sms_routes.return_value = ('+12025550144', None)
        store.sms_defaults(card)
        number = '+12025550123'
        job['ims_session'] = dict(
            imsi=PROFILE.imsi, iccid=PROFILE.iccid, plmn='00101',
            sip=dict(register_code=200, expires_at='2099-01-01T00:00:00+00:00', contact_until=None,
                     identities=['tel:'+number, 'sip:'+number+'@ims.test']))
        worker.checkpoint(self.settings, job, 'registered')
        for path in ('slots/'+slot, 'slots/'+slot+'/card', 'sims/'+job['sim_id']):
            result = self.http.get('/api/v1/'+path).json()
            self.assertEqual((result['imsi'], result['phone']), (PROFILE.imsi, number))
        with Connection(self.settings) as db:
            self.assertEqual(registration_card(db, job['sim_id']), job['card'])
            self.assertIn('MSISDN: '+number, telegram_inventory.status(db, datetime.now().astimezone(), 'slot 801'))
        self.post(f'vowifi-lines/{self.ident}/services', dict(
            action='sms', generation=job['generation'], recipient='+12025550155', text='Fixture'))
        sms_job = store.claim()
        self.assertEqual((sms_job['smsc'], sms_job['recipient']), ('+12025550144', '+12025550155'))

    def test_repeated_bank_identity_cannot_replace_the_usim_read_on_the_same_connection(self):
        job = self.live_bank_job()
        card = job['card']
        slot = card['slot_id']
        worker.observe_usim(self.settings, job, PROFILE.iccid, PROFILE.imsi)
        with Connection(self.settings) as db:
            entry = db.execute("SELECT device_id,ordinal,generation FROM remote_sim_credentials "
                               "WHERE generation=?", (card['slot_generation'],)).fetchone()
            for command, value in ((76, card['imsi']), (77, PROFILE.iccid)):
                frame = Mock(command=command, sequence=command, payload=value.encode())
                self.assertTrue(native_simbank.record(db, entry, frame, ('127.0.0.1', None), 'connection', True))
                read = physical_sim.bank_usim_reads(db, [card['id']])
                self.assertEqual(read[card['id'], slot, PROFILE.iccid]['imsi'], PROFILE.imsi)
            self.assertEqual(registration_card(db, card['id']), card)
        for path in ('slots/'+slot, 'sims/'+card['id']):
            result = self.http.get('/api/v1/'+path).json()
            self.assertEqual(result['imsi'], PROFILE.imsi)
            self.assertNotIn('multi_imsi', result)
        with Connection(self.settings) as db:
            for change in ("connection_id='replacement'", "iccid=NULL", "imsi=NULL", "power='unknown'"):
                with self.subTest(change=change), db.raw.transaction(force_rollback=True):
                    db.execute(f"UPDATE simbank_native_slots SET {change} WHERE slot_id=?", (slot,))
                    self.assertFalse(physical_sim.bank_usim_reads(db, [card['id']]))
                    self.assertIsNone(db.execute("SELECT usim_read_at FROM simbank_native_slots "
                                                 "WHERE slot_id=?", (slot,)).fetchone()['usim_read_at'])

    def test_physical_mnc_length_with_short_ef_ad(self):
        job = self.live_bank_job(assigned_imsi=PROFILE.imsi, width=2)
        card = job['card']
        # Model a direct inventory value, without the separate network evidence field.
        card['mnc_length'] = card.pop('confirmed_length')
        with patch('goipcontrol.vowifi_cards.registration_card', return_value=card):
            profile, _ = self.register_bank_card(job, bytes(3))
        self.assertEqual(profile, PROFILE)

    def test_manual_network_evidence_with_short_ef_ad(self):
        job = self.live_bank_job(assigned_imsi=PROFILE.imsi, width=2)
        profile, _ = self.register_bank_card(job, bytes(3))
        self.assertEqual(profile, PROFILE)

    def test_physical_mnc_length_must_agree_with_ef_ad(self):
        job = self.live_bank_job(assigned_imsi=PROFILE.imsi, width=2)
        card = job['card']
        card['mnc_length'] = card.pop('confirmed_length')
        with patch('goipcontrol.vowifi_cards.registration_card', return_value=card), \
                self.assertRaisesRegex(ike.ProtocolError, 'MNC length'):
            self.register_bank_card(job, bytes.fromhex('00000003'))

    def test_three_distinct_imsis_and_no_reuse_of_another_subscribers_mnc_length(self):
        job = self.live_bank_job(report_iccid=True)
        self.assertIsNone(worker.observe_usim(self.settings, job, PROFILE.iccid, PROFILE.imsi))
        self.assertEqual(self.log()['imsis'], dict(assignment='001010000000801', bank='001010000000802',
                                                  usim=PROFILE.imsi, attempt=job['generation']))
        self.assertNotIn('001010000000802', self.download())
        with Connection(self.settings) as db:
            self.assertEqual(physical_sim.detected(db, [job['sim_id']]),
                             {job['sim_id']: [PROFILE.imsi, '001010000000802']})
        detail = self.http.get(f'/api/v1/vowifi-lines/{self.ident}/details').json()
        self.assertEqual(detail['inventory_imsi'], PROFILE.imsi)
        for path in ('slots/' + job['card']['slot_id'], 'sims/' + job['sim_id']):
            self.assertEqual(self.http.get('/api/v1/' + path).json()['imsi'], PROFILE.imsi)

    def test_each_imsi_has_its_own_home_network_in_admin_log_only(self):
        job = self.live_bank_job(report_iccid=True, bank_imsi='250010000000001')
        worker.observe_usim(self.settings, job, PROFILE.iccid, '655100000000803')
        page = self.log()
        self.assertEqual(page['imsi_networks']['usim'], dict(operator='MTN', country='South Africa', plmn='65510'))
        self.assertEqual(page['imsi_networks']['bank']['operator'], 'MTS')
        self.assertNotEqual(page['imsi_networks']['assignment']['operator'], 'MTN')
        for value in ('250010000000001', '655100000000803'):
            self.assertNotIn(value, self.download())

    def test_replaced_connection_cannot_record_a_live_identity(self):
        job = self.live_bank_job()
        with Connection(self.settings) as db:
            db.execute("UPDATE simbank_native_slots SET connection_id='new' WHERE slot_id=?", (job['card']['slot_id'],))
            with self.assertRaises(Interrupted):
                worker.observe_usim(self.settings, job, PROFILE.iccid, PROFILE.imsi)
            self.assertIsNone(db.execute('SELECT 1 FROM physical_sim_imsis WHERE sim_id=?', (job['sim_id'],)).fetchone())
        self.assertNotIn('imsis', self.log())

    def test_log_header_recovers_the_last_reason_from_an_older_worker(self):
        self.action('assign', sim_id=self.sim_id)
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET state='failed',reason='The SIM identity changed.' WHERE id=?",
                       (self.ident,))
            db.execute("INSERT INTO vowifi_ims_events VALUES(?,1,now(),1,'IMS','Registration failed.')", (self.ident,))
        self.assertEqual(self.log()['reason'], 'The SIM identity changed.')
        self.assertIn('Status: Failed · The SIM identity changed.', self.download())
        self.action('release')
        self.action('assign', sim_id=self.sim_id)
        self.assertIsNone(self.log()['reason'])
        self.assertNotIn('identity changed', self.download())

    def test_worker_does_not_log_untrusted_driver_errors(self):
        session = self.start()
        with patch.object(SoftwareCard, 'transmit', side_effect=TimeoutError('private driver data')):
            worker.run(self.settings, session.line, None, None)
        output = self.download()
        self.assertIn('SELECT MF · Timeout', output)
        self.assertIn('Cannot read the USIM.', output)
        self.assertNotIn('private driver data', output + str(self.log()))

    def test_restart_unknown_waits_for_the_same_bank_card_and_keeps_services(self):
        slot, line = self.waiting_bank()
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET state='unknown',services=TRUE WHERE id=?", (line['id'],))
            db.execute("UPDATE sims SET auto_discovered=TRUE WHERE id=?", (line['sim_id'],))
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            self.post('vowifi-lines', dict(action='restart', id=line['id'], generation=line['generation']))
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            data = self.http.get(f"/api/v1/vowifi-lines/{line['id']}/details").json()
            self.assertEqual((data['state'], data['worker'], data['available']), ('waiting', True, False))
            db.execute("INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power,imsi) "
                       "SELECT ?,generation,'127.0.0.1','new','present','on','001010000000801' "
                       "FROM remote_sim_credentials WHERE role=1 AND wire_id=801", (slot,))
            simbank_observations.reconcile_card(db, slot)
            job = worker.claim(db, ['dbl_sim_bank'])
            self.assertEqual((job['id'], job['sim_id'], job['services']), (line['id'], line['sim_id'], True))
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))

    def test_restart_fences_the_previous_owner_before_starting_once(self):
        old = self.start(services=True)
        old.stage('registered')
        self.post(f'vowifi-lines/{self.ident}/services', dict(action='sms', recipient='+12345', smsc='+98765',
                  gateway='', text='Do not replay', generation=old.line['generation']))
        body = dict(action='restart', id=self.ident, generation=old.line['generation'])
        headers = {**self.csrf, 'Idempotency-Key': 'restart-once'}
        for _ in range(2):
            res = self.http.post('/api/v1/vowifi-lines', json=body, headers=headers)
            self.assertEqual(res.status_code, 200, res.text)
        self.post('vowifi-lines', body, status=409)
        row = self.page()['items'][0]
        self.assertTrue(row['restart_pending'])
        self.assertEqual(row['state'], 'stopping')
        self.action('restart', status=409)
        self.assertRaises(Interrupted, old.heartbeat, True)
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['software_sim']))
            worker.finish(self.settings, old.line, 'unknown', 'Stopped.')
            job = worker.claim(db, ['software_sim'])
            self.assertNotEqual(job['owner'], old.line['owner'])
            self.assertEqual(job['sim_id'], old.line['sim_id'])
            self.assertTrue(job['services'])
            self.assertEqual(db.execute("SELECT phase FROM vowifi_operations WHERE line_id=?", (self.ident,)).fetchone()['phase'],
                             'unknown')
            self.assertIsNone(Store(self.settings, job).claim())
            self.assertIsNone(worker.claim(db, ['software_sim']))
            worker.finish(self.settings, old.line, 'unknown', 'Late result.')
            worker.checkpoint(self.settings, job, 'card')

    def test_expired_owner_hands_off_only_an_explicit_restart(self):
        old = self.start()
        self.action('restart')
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second'")
            self.assertEqual(self.page()['items'][0]['state'], 'waiting')
            job = worker.claim(db, ['software_sim'])
            self.assertEqual(job['sim_id'], old.line['sim_id'])
            self.assertFalse(job['services'])
            self.assertRaises(Interrupted, old.heartbeat, True)
            self.assertIsNone(worker.claim(db, ['software_sim']))

    def test_restore_cancels_pending_restart_and_clears_the_active_snapshot(self):
        from goipcontrol.postgres_backup import pause_restored_access
        old = self.start()
        old.stage('registered')
        self.action('restart')
        with Connection(self.settings) as db, db.write_transaction():
            pause_restored_access(db, 76)
        with Connection(self.settings) as db:
            row = db.execute('SELECT state,restart_pending,ims_session FROM vowifi_lines').fetchone()
            self.assertEqual(row, dict(state='unknown', restart_pending=False, ims_session=None))
            self.assertIsNone(worker.claim(db, ['software_sim']))

    def test_stale_session_is_hidden_before_the_worker_sweeps_the_line(self):
        old = self.start()
        old.stage('registered')
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET ims_session=jsonb_build_object('sip',jsonb_build_object("
                       "'expires_at',now()-interval '1 minute'))")
            path = f'/api/v1/vowifi-lines/{self.ident}/details'
            detail = self.http.get(path).json()
            self.assertEqual((detail['state'], detail['session']), ('unknown', None))
            db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second'")
            detail = self.http.get(path).json()
            self.assertEqual((detail['state'], detail['session']), ('unknown', None))
            self.assertIn('20 seconds', detail['reason'])
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.assertEqual(self.log()['state'], 'waiting')
            self.assertIn('Automatic registration recovery 1/3', self.download())
            self.post('vowifi-lines', dict(action='restart', id=self.ident, generation=detail['generation']))
            self.assertEqual(worker.claim(db, ['software_sim'])['sim_id'], old.line['sim_id'])

    def test_recovery_after_worker_loss_preserves_services_and_never_resends_sms(self):
        old = self.start(services=True)
        old.stage('registered')
        self.post(f'vowifi-lines/{self.ident}/services', dict(action='sms', recipient='+12345', smsc='+98765',
                  gateway='', text='Test', generation=old.line['generation']))
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second'")
            self.assertIsNone(worker.claim(db, ['software_sim']))
            detail = self.http.get(f'/api/v1/vowifi-lines/{self.ident}/details').json()
            self.assertEqual(detail['state'], 'waiting')
            self.assertEqual(detail['recovery_at'], self.page()['items'][0]['recovery_at'])
            self.assertIsNotNone(detail['recovery_at'])
            self.assertRaises(Interrupted, old.heartbeat, True)
            self.assertIsNone(worker.claim(db, ['software_sim']))
            db.execute("UPDATE vowifi_lines SET recovery_at=now()")
        # A second worker process needs only persistent state.
        with Connection(self.settings) as db:
            job = worker.claim(db, ['software_sim'])
            self.assertTrue(job['services'])
            self.assertEqual(job['sim_id'], old.line['sim_id'])
            self.assertEqual(job['generation'], old.line['generation']+1)
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.assertIsNone(Store(self.settings, job).claim())
            self.assertEqual(db.execute('SELECT status FROM messages WHERE vowifi_id=?', (self.ident,)).fetchone()['status'],
                             'unknown')
            worker.finish(self.settings, old.line, 'unknown', 'Late reply.')
            worker.checkpoint(self.settings, job, 'registered')
            self.assertEqual(self.page()['items'][0]['state'], 'registered')
            self.assertIn('Start automatic registration recovery 1/3.', self.download())
            job['stable_since'] -= worker.STABLE_SECONDS
            worker.checkpoint(self.settings, job, 'registered')
            self.assertEqual(db.execute('SELECT recovery_tries FROM vowifi_lines').fetchone()['recovery_tries'], 0)

    def test_bank_recovery_survives_temporary_detach_and_worker_restarts(self):
        old = self.live_bank_job(report_iccid=True)
        worker.checkpoint(self.settings, old, 'registered')
        slot = old['card']['slot_id']
        with Connection(self.settings) as db:
            def expired():
                db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second' WHERE id=?", (self.ident,))
                self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
                db.execute("UPDATE vowifi_lines SET recovery_at=now() WHERE id=?", (self.ident,))
            db.execute("UPDATE simbank_native_slots SET connection_id=NULL WHERE slot_id=?", (slot,))
            simbank_observations.detach_card(db, slot)
            expired()
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            detail = self.http.get(f'/api/v1/vowifi-lines/{self.ident}/details').json()
            self.assertEqual((detail['kind'],detail['state'],detail['available']), ('dbl_sim_bank','waiting',False))
            self.assertNotIn('recovery_key', detail)
            db.execute("UPDATE simbank_native_slots SET connection_id='fresh' WHERE slot_id=?", (slot,))
            simbank_observations.reconcile_card(db, slot)
            first = worker.claim(db, ['dbl_sim_bank'])
            self.assertEqual((first['id'], first['recovery_tries']), (self.ident, 1))
            # Restart before the worker touches the card, then during the pre-auth network stage.
            expired()
            second = worker.claim(db, ['dbl_sim_bank'])
            worker.checkpoint(self.settings, second, 'card')
            worker.checkpoint(self.settings, second, 'ike')
            expired()
            third = worker.claim(db, ['dbl_sim_bank'])
            self.assertEqual((third['id'],third['card']['connection_id']), (self.ident,'fresh'))
            worker.checkpoint(self.settings, third, 'aka')
            db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second' WHERE id=?", (self.ident,))
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            self.assertEqual(self.log()['state'], 'unknown')

    def test_bank_recovery_waits_if_slot_vanishes_before_reset_only(self):
        old = self.live_bank_job()
        worker.checkpoint(self.settings, old, 'registered')
        worker.finish(self.settings, old, 'unknown', 'Bank offline.', stage='registered')
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            db.execute("UPDATE vowifi_lines SET recovery_at=now() WHERE id=?", (self.ident,))
            job = worker.claim(db, ['dbl_sim_bank'])
            chip = Mock()
            chip.reset.side_effect = worker.SlotNotReady('Slot busy.')
            worker.run(self.settings, job, None, lambda card: chip)
            self.assertEqual(self.log()['state'], 'waiting')
            self.assertIn('before RESET', self.download())
            db.execute("UPDATE vowifi_lines SET recovery_at=now() WHERE id=?", (self.ident,))
            job = worker.claim(db, ['dbl_sim_bank'])
            self.assertEqual(job['recovery_tries'], 1)
            chip.reset.side_effect = worker.BankTimeout('Lost ATR.', reset=True)
            worker.run(self.settings, job, None, lambda card: chip)
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            self.assertEqual(self.log()['state'], 'failed')
            self.assertEqual(chip.reset.call_count, 2)

    def test_worker_loss_while_waiting_for_a_new_tunnel_keeps_the_confirmed_assignment(self):
        old = self.live_bank_job()
        worker.checkpoint(self.settings, old, 'registered')
        worker.checkpoint(self.settings, old, 'ike', 'Reconnecting to the ePDG.')
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second' WHERE id=?", (self.ident,))
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            self.assertEqual(self.log()['state'], 'waiting')
            db.execute("UPDATE vowifi_lines SET recovery_at=now() WHERE id=?", (self.ident,))
            job = worker.claim(db, ['dbl_sim_bank'])
            self.assertEqual((job['id'], job['recovery_tries']), (self.ident, 1))

    def test_recovery_waits_for_same_bank_slot_on_a_new_connection(self):
        slot, line = self.waiting_bank()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power,imsi) "
                       "SELECT ?,generation,'127.0.0.1','old','present','on','001010000000801' "
                       "FROM remote_sim_credentials WHERE role=1 AND wire_id=801", (slot,))
            simbank_observations.reconcile_card(db, slot)
            old = worker.claim(db, ['dbl_sim_bank'])
            old['trace'].source('dbl_sim_bank', 801)
            worker.checkpoint(self.settings, old, 'registered')
            db.execute('UPDATE simbank_native_slots SET connection_id=NULL WHERE slot_id=?', (slot,))
            # On upgrade, the TCP connection can disappear before migration 077 runs.
            db.execute("UPDATE vowifi_lines SET recovery_key=NULL WHERE id=?", (line['id'],))
            seed_recovery(db)
            self.assertTrue(db.execute("SELECT recovery_key FROM vowifi_lines WHERE id=?", (line['id'],)).fetchone()['recovery_key'])
            worker.finish(self.settings, old, 'unknown', 'Connection interrupted.', stage='registered')
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            db.execute("UPDATE vowifi_lines SET recovery_at=now() WHERE id=?", (line['id'],))
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            self.assertEqual(db.execute("SELECT recovery_tries FROM vowifi_lines WHERE id=?",
                                        (line['id'],)).fetchone()['recovery_tries'], 0)
            db.execute("UPDATE simbank_native_slots SET connection_id='new' WHERE slot_id=?", (slot,))
            job = worker.claim(db, ['dbl_sim_bank'])
            self.assertEqual(job['id'], line['id'])
            self.assertEqual(job['card']['connection_id'], 'new')
            worker.checkpoint(self.settings, job, 'registered')
            worker.finish(self.settings, job, 'unknown', 'Connection interrupted.', stage='registered')
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            db.execute("UPDATE simbank_native_slots SET imsi='001010000000809' WHERE slot_id=?", (slot,))
            db.execute("UPDATE vowifi_lines SET recovery_at=now() WHERE id=?", (line['id'],))
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            self.assertEqual(db.execute("SELECT state FROM vowifi_lines WHERE id=?", (line['id'],)).fetchone()['state'],
                             'failed')

    def test_recovery_waits_for_iccid_when_the_bank_reports_a_different_imsi_first(self):
        slot, line = self.waiting_bank()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power,imsi,iccid) "
                       "SELECT ?,generation,'127.0.0.1','old','present','on','001010000000801',? "
                       "FROM remote_sim_credentials WHERE role=1 AND wire_id=801", (slot, PROFILE.iccid))
            simbank_observations.reconcile_card(db, slot)
            job = worker.claim(db, ['dbl_sim_bank'])
            worker.checkpoint(self.settings, job, 'registered')
            db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second' WHERE id=?", (line['id'],))
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            db.execute("UPDATE vowifi_lines SET recovery_at=now() WHERE id=?", (line['id'],))
            db.execute("UPDATE simbank_native_slots SET imsi='001010000000809',connection_id='new',iccid=NULL "
                       "WHERE slot_id=?", (slot,))
            simbank_observations.reconcile_card(db, slot)
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
            db.execute('UPDATE simbank_native_slots SET iccid=? WHERE slot_id=?', (PROFILE.iccid,slot))
            simbank_observations.reconcile_card(db, slot)
            self.assertEqual(worker.claim(db, ['dbl_sim_bank'])['id'], line['id'])

    def test_recovery_starts_a_fresh_registration_then_obeys_disconnect(self):
        old = self.start()
        old.stage('registered')
        worker.finish(self.settings, old.line, 'unknown', 'Connection interrupted.', stage='registered')
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['software_sim']))
            db.execute("UPDATE vowifi_lines SET recovery_at=now()")
            job = worker.claim(db, ['software_sim'])
        network = Network(self)
        receive = network.receive_esp
        states = []

        def stop(until):
            if network.pending:
                return receive(until)
            states.append(self.page()['items'][0]['state'])
            self.action('disconnect')
            raise Interrupted()

        network.receive_esp = stop
        self.simulate(Mock(line=job), network)
        self.assertEqual(states, ['registered'])
        self.assertEqual(network.requests, ['REGISTER', 'REGISTER', 'SUBSCRIBE', 'REGISTER'])
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['software_sim']))
        self.assertEqual(self.page()['items'][0]['state'], 'idle')

    def test_recovery_stops_when_the_operator_terminates_the_contact(self):
        session = self.start()

        receive = sip.Registrar.receive

        def terminate(registrar, until, tx=None):
            if tx is not None:
                return receive(registrar, until, tx)
            registrar.registered = False

        with patch.object(sip.Registrar, 'receive', terminate):
            self.simulate(session, Network(self))
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['software_sim']))
        line = self.page()['items'][0]
        self.assertEqual((line['state'], line['reason']), ('failed', 'The operator ended the registration.'))
        self.assertIsNone(line['recovery_at'])

    def test_recovery_network_backoff_persists_and_stops(self):
        old = self.start()
        old.stage('registered')
        worker.finish(self.settings, old.line, 'unknown', 'Network interrupted.', stage='registered')
        for index, seconds in enumerate((15, 60, 300), 1):
            with Connection(self.settings) as db:
                self.assertIsNone(worker.claim(db, ['software_sim']))
                row = db.execute("SELECT state,recovery_at-updated_at AS delay FROM vowifi_lines").fetchone()
                self.assertEqual(row['state'], 'waiting')
                self.assertAlmostEqual(row['delay'].total_seconds(), seconds, delta=0.1)
                db.execute("UPDATE vowifi_lines SET recovery_at=now()")
                job = worker.claim(db, ['software_sim'])
                self.assertEqual(job['recovery_tries'], index)
            with patch('socket.getaddrinfo', side_effect=socket.gaierror) as dns:
                worker.run(self.settings, job, None, None)
            dns.assert_called_once()
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.assertIsNone(db.execute('SELECT recovery_at FROM vowifi_lines').fetchone()['recovery_at'])
        self.assertIn('Automatic recovery stopped', self.page()['items'][0]['reason'])

    def test_recovery_cancel_and_restore_do_not_start_the_line(self):
        from goipcontrol.postgres_backup import pause_restored_access
        old = self.start()
        old.stage('registered')
        with Connection(self.settings) as db:
            worker.finish(self.settings, old.line, 'unknown', 'Network interrupted.', stage='registered')
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.action('disconnect')
            self.assertEqual(self.page()['items'][0]['state'], 'idle')
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.action('register')
            job = worker.claim(db, ['software_sim'])
            worker.checkpoint(self.settings, job, 'registered')
            worker.finish(self.settings, job, 'unknown', 'Network interrupted.', stage='registered')
            self.assertIsNone(worker.claim(db, ['software_sim']))
            with db.write_transaction():
                pause_restored_access(db, 77)
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.assertEqual(db.execute('SELECT state,recovery_at,recovery_key FROM vowifi_lines').fetchone(),
                             dict(state='unknown', recovery_at=None, recovery_key=None))

    def test_recovery_excludes_interrupted_refresh_and_authentication(self):
        old = self.start()
        old.stage('registered')
        old.line['refresh_pending'] = True
        old.stage('registered', 'Refreshing the IMS registration.')
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second'")
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.assertEqual(self.page()['items'][0]['state'], 'unknown')
            self.action('register')
            new = worker.claim(db, ['software_sim'])
            worker.checkpoint(self.settings, new, 'aka')
            worker.finish(self.settings, new, 'unknown', 'Interrupted challenge.', stage='aka')
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.assertEqual(self.page()['items'][0]['state'], 'unknown')
            self.assertIsNone(self.page()['items'][0]['recovery_at'])

    def test_waiting_slot_must_not_start_with_a_replacement(self):
        slot, line = self.waiting_bank()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power,imsi) "
                       "SELECT ?,generation,'127.0.0.1','other','present','on','001010000000802' "
                       "FROM remote_sim_credentials WHERE role=1 AND wire_id=801", (slot,))
            simbank_observations.reconcile_card(db, slot)
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
        changed = next(item for item in self.page()['items'] if item['id'] == line['id'])
        self.assertEqual(changed['state'], 'failed')
        self.post('vowifi-lines', dict(action='release', id=line['id'], generation=line['generation']), status=409)

    def test_restore_cancels_waiting_registration(self):
        from goipcontrol.postgres_backup import pause_restored_access
        _, line = self.waiting_bank()
        with Connection(self.settings) as db, db.write_transaction():
            pause_restored_access(db, 66)
        self.csrf = self.login(self.http)
        restored = next(item for item in self.page()['items'] if item['id'] == line['id'])
        self.assertEqual((restored['state'], restored['sim_id']), ('unknown', line['sim_id']))

    def test_inventory_change_cannot_redirect_a_waiting_assignment(self):
        _, line = self.waiting_bank()
        with Connection(self.settings) as db:
            db.execute("UPDATE sims SET imsi='001010000000802' WHERE id=?", (line['sim_id'],))
            self.assertIsNone(worker.claim(db, ['dbl_sim_bank']))
        changed = next(item for item in self.page()['items'] if item['id'] == line['id'])
        self.assertEqual(changed['state'], 'failed')

    def test_waiting_assignment_is_exclusive_cancellable_and_idempotent(self):
        self.post('vowifi-lines', dict(action='bind', sim_id=self.sim_id), status=409)
        self.assertEqual(len(self.page()['items']), 1)
        sim = self.post('software-sims', soft.SoftSimTests.payload(self))['id']
        soft.SoftSimTests.activate(self, sim)
        headers = {**self.csrf, 'Idempotency-Key': 'one-binding'}
        body = dict(action='bind', sim_id=sim)
        response = self.http.post('/api/v1/vowifi-lines', json=body, headers=headers)
        self.assertEqual(response.status_code, 200, response.text)
        self.assertEqual(self.http.post('/api/v1/vowifi-lines', json=body, headers=headers).json(), response.json())
        self.post('vowifi-lines', body, status=409)
        self.assertEqual(len(self.page()['items']), 2)
        self.post('vowifi-lines', dict(action='release', id=response.json()['id'], generation=1))
        self.assertEqual(len(self.page()['items']), 1)
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['software_sim']))
        self.assertIn(sim, {c['id'] for c in self.page()['cards']})

    def start(self, *, card_smsc=None, **options):
        self.payload = soft.SoftSimTests.payload(self)
        if card_smsc:
            self.payload['smsc'] = card_smsc
        sim = self.post('software-sims', self.payload)['id']
        soft.SoftSimTests.activate(self, sim)
        self.action('delete')
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.ident = self.post('vowifi-lines', dict(action='bind', sim_id=sim, **options))['id']
            self.assertEqual(self.page()['items'][0]['state'], 'queued')
            line = worker.claim(db, ['software_sim'])
            self.assertIsNone(worker.claim(db, ['software_sim']))
        card = CardChannel(SoftwareCard(self.settings, line))
        return worker.Registration(self.settings, line, card)

    def test_ims_number_only_follows_the_current_registration(self):
        from goipcontrol.external_api import project
        session = self.start()
        sim = session.line['sim_id']
        number = '+12025550134'
        session.line['ims_session'] = dict(
            imsi='001010123456788', iccid=self.payload['iccid'], plmn='00101',
            sip=dict(register_code=200, expires_at='2099-01-01T00:00:00+00:00', contact_until=None,
                     identities=['tel:'+number, 'sip:'+number+'@ims.test']))
        session.stage('registered')
        details = self.http.get(f'/api/v1/vowifi-lines/{self.ident}/details').json()
        self.assertEqual(details['ims_msisdn'], number)
        line, = self.page()['items']
        self.assertEqual((line['phone'], line['ims_msisdn']), (number, number))
        self.assertNotIn('ims_session', line)
        card = self.http.get('/api/v1/software-sims/'+sim).json()
        self.assertEqual((card['ims_msisdn'], card['msisdn']), (number, ''))
        def display():
            return next(s['phone'] for s in self.http.get('/api/v1/sims').json()['items'] if s['id'] == sim)
        self.assertEqual(display(), number)
        with Connection(self.settings) as db:
            record = db.execute('SELECT * FROM sims WHERE id=?', (sim,)).fetchone()
            actor = dict(role='operator', scopes=['sim.identifiers.read'])
            self.assertEqual(project(db, actor, 'sims', record)['phone'], number)
            for other in (dict(actor, role='viewer'), dict(actor, scopes=[])):
                self.assertNotIn('phone', project(db, other, 'sims', record))
            self.assertFalse(record['phone'])
        session.line['ims_session']['sip']['identities'].append('tel:+12025550135')
        session.stage('registered')
        self.assertFalse(display())
        session.line['ims_session']['sip']['identities'].pop()
        session.stage('registered')
        self.assertEqual(display(), number)
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second'")
        self.assertFalse(display())
        self.assertIsNone(self.page()['items'][0]['ims_msisdn'])

    def test_sms_defaults_are_resolved_once_for_the_registered_generation(self):
        session = self.start(services=True)
        store = Store(self.settings, session.line)
        session.stage('registered')
        api = f'vowifi-lines/{self.ident}/services'
        outgoing = dict(action='sms', recipient='+12345', text='Fixture', generation=session.line['generation'])
        self.post(api, outgoing, status=422)
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET smsc='+98765',sms_gateway='sip:sc@ims.test'")
        self.post(api, dict(outgoing, smsc=None), status=422)
        self.post(api, dict(outgoing, recipient='+98765'), status=422)
        headers = {**self.csrf, 'Idempotency-Key': uuid4().hex}
        url = '/api/v1/' + api
        reply = self.http.post(url, json=outgoing, headers=headers)
        self.assertEqual(reply.status_code, 200, reply.text)
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET smsc='+98766',sms_gateway=NULL")
        self.assertEqual(self.http.post(url, json=outgoing, headers=headers).json(), reply.json())
        job = store.claim()
        self.assertEqual((job['smsc'], job['gateway'], job['recipient']), ('+98765','sip:sc@ims.test','+12345'))
        store.update(job, 'submitted', 'RP-ACK')
        self.post(api, dict(outgoing, smsc=''))
        job = store.claim()
        self.assertEqual((job['smsc'], job['gateway']), ('+98766', ''))

    def test_ims_services_share_goip_history_and_do_not_replay_after_a_session_change(self):
        session = self.start(services=True)
        api = f'vowifi-lines/{self.ident}/services'
        generation = session.line['generation']
        store = Store(self.settings, session.line)
        dial = dict(action='dial', destination='+123456', duration_seconds=5, generation=generation)
        self.post(api, dial, status=409)
        session.stage('registered')
        self.post(api, dict(dial, generation=generation-1), status=409 if generation>1 else 422)
        self.post(api, dict(dial, duration_seconds=61), status=422)
        key = {**self.csrf, 'Idempotency-Key': uuid4().hex}
        url = '/api/v1/' + api
        outgoing = dict(action='sms', recipient='+12345', smsc='+98765', gateway='', text='Test SMS', generation=generation)
        reply = self.http.post(url, json=outgoing, headers=key)
        self.assertEqual(reply.status_code, 200, reply.text)
        self.assertEqual(self.http.post(url, json=outgoing, headers=key).json(), reply.json())
        self.assertEqual(self.http.post(url, json=dial, headers=key).status_code, 409)
        self.post(api, dial, status=409)
        sms_job = store.claim()
        self.assertIsNone(store.claim())
        self.assertEqual(sms_job['text'], 'Test SMS')
        store.reference(sms_job, 23)
        store.update(sms_job,'submitted','RP-ACK')
        store.received(Report('delivery',1,'+12345',message_ref=23),'report','1 MESSAGE')
        for cid in ('first','first','second'):
            store.received(Report('incoming',2,'+55555','Привет','+98765'),cid,'1 MESSAGE')
        messages = self.http.get('/api/v1/messages',params={'line_id':'wifi:'+self.ident}).json()['items']
        self.assertEqual([m['direction'] for m in messages],['incoming','incoming','incoming','outgoing'])
        self.assertEqual(messages[2]['status'], 'sms_report')
        self.assertEqual(messages[-1]['delivery_state'],'delivered')
        self.assertTrue(all('ims_receipt' not in m for m in messages))
        ussd = self.post(api,dict(action='ussd',command='*111#',generation=generation))['id']
        job = store.claim()
        store.update(job,'interactive','Menu','1>Balance')
        path = '/api/v1/ussd/'+ussd+'/transcript'
        transcript = self.http.get(path).json()
        self.assertTrue(transcript['can_act'])
        answer = dict(action='reply',id=ussd,step_id=job['seq'],command='1',generation=generation)
        self.post(api,answer)
        self.post(api,answer,status=409)
        store.update(store.claim(),'answered','Session ended','10 EUR')
        transcript = self.http.get(path).json()
        self.assertFalse(transcript['can_act'])
        self.assertEqual([s['response'] for s in transcript['steps']],['1>Balance','10 EUR'])
        call = self.post(api,dial)['id']
        store.update(store.claim(),'connected','Connected')
        self.post(api,dict(action='hangup',id=call,generation=generation))
        store.update(store.claim(),'ended','Call ended')
        calls = self.http.get('/api/v1/calls').json()['items']
        self.assertEqual((calls[0]['vowifi_id'],calls[0]['reason']),(self.ident,'Call ended'))
        self.post(api,dial)
        job = store.claim()
        self.action('disconnect')
        self.assertRaises(Interrupted,store.update,job,'connected','Connected')
        worker.finish(self.settings,session.line,'unknown','Stopped')
        self.assertIsNone(store.claim())
        self.assertEqual(self.http.get('/api/v1/calls').json()['items'][0]['status'],'unknown')

    def receiving_sms(self):
        session = self.start(services=True)
        session.stage('registered')
        with Connection(self.settings) as db:
            db.execute("INSERT INTO integration_channels(id,provider,name,destination,telegram_token,secret_ref,key_id,"
                       "enabled,event_types) VALUES('chat','telegram','Fixture','{}',?,'','default',true,ARRAY['sms.received'])",
                       (bytes(64),))
        return session, Store(self.settings, session.line)

    def test_incoming_call_history_and_enabled_telegram_chats(self):
        import json
        from pydantic import SecretStr
        from goipcontrol import integrations, integration_transport, gateway_calls
        from test_telegram_sms import TOKEN, ACK

        self.settings.integration_wrapping_key = SecretStr('e1' * 32)
        session = self.start(services=True)
        session.stage('registered')
        store = Store(self.settings, session.line)
        for chat in ('111', '222', '333'):
            self.post('integrations', dict(name='Test ' + chat, provider='telegram', forward_sms=True,
                      destination={'chat_id': chat}, bot_token=TOKEN, enabled=chat != '333',
                      confirm_full_sms=True, detailed_sms=chat == '222', confirm_monitor=True))
        path = '/api/v1/call-history'
        key = 'private-call-id', 'remote', '+12025550129'
        call = store.incoming_call(*key, ringing=True)
        self.assertTrue(call)
        self.post(f'vowifi-lines/{self.ident}/services',dict(action='dial',destination='+123456',
                  duration_seconds=10,generation=session.line['generation']),status=409)
        self.assertIsNone(Store(self.settings, session.line).incoming_call(*key, ringing=True))
        history = self.http.get(path, params={'line_id': 'wifi:' + self.ident, 'direction': 'incoming'})
        self.assertEqual(history.status_code, 200, history.text)
        item, = history.json()['items']
        self.assertEqual((item['id'],item['vowifi_id'],item['vowifi_number'],item['sim_id']),
                         (call,self.ident,1,session.line['sim_id']))
        self.assertEqual(item['number'], key[-1])
        self.assertTrue(item['alerting_at'])
        self.assertIsNone(item['ended_at'])
        self.assertIsNone(item['line_id'])
        self.assertNotIn('private-call-id', history.text)
        self.assertNotIn('ims_receipt', history.text)
        self.assertEqual(self.http.get(path,params={'line_id':'wifi:unknown'}).json()['total'],0)
        with Connection(self.settings) as db:
            user = dict(role='operator', id='unrelated')
            self.assertEqual(gateway_calls.read(db,user,{})['total'],0)
            self.assertNotIn('private-call-id',str(db.execute('SELECT * FROM gateway_call_history').fetchone()))
            self.assertIsNone(db.execute('SELECT 1 FROM messages').fetchone())
        viewer = self.seed_user('viewer', 'viewer')
        with self.client() as client:
            self.login(client, 'viewer')
            self.assertEqual(client.get(path).json()['total'],0)
            with Connection(self.settings) as db:
                db.execute('INSERT INTO group_memberships(group_id,user_id) VALUES(?,?)', (self.group,viewer))
            hidden, = client.get(path).json()['items']
            self.assertNotIn('number',hidden)
            self.assertNotIn('cause',hidden)
            self.assertEqual(client.get(path+'?q=50129').status_code,403)
        with patch.object(integration_transport, 'http_post', return_value=ACK) as bot:
            outbox = integrations.Worker(self.settings, forwarding_only=True)
            self.assertTrue(outbox.tick())
            self.assertTrue(outbox.tick())
            store.end_call(call, 'Caller cancelled')
            store.end_call(call, 'Duplicate')
            self.assertFalse(outbox.tick())
            sent = {p['chat_id']: p['text'] for p in (json.loads(c.args[2]) for c in bot.call_args_list)}
            self.assertEqual(set(sent), {'111','222'})
            for text in sent.values():
                for field in ('Incoming call', 'VoWiFi line 1 · IMS', 'Caller: +12025550129'):
                    self.assertIn(field,text)
                self.assertNotIn('private-call-id',text)
                self.assertNotIn('Receive GoIP',text)
            self.assertIn('ICCID:',sent['222'])
            self.assertNotIn('ICCID:',sent['111'])
        item, = self.http.get(path).json()['items']
        self.assertEqual((item['cause'], item['duration_seconds']), ('Caller cancelled',0))
        self.assertTrue(item['ended_at'])
        self.assertIsNone(item['connected_at'])

    def test_ims_call_survives_release_and_retention_only_prunes_closed_calls(self):
        session = self.start(services=True)
        session.stage('registered')
        store = Store(self.settings,session.line)
        call = store.incoming_call('id','remote',None,ringing=True)
        path = '/api/v1/call-history'
        for active in (True,False):
            with Connection(self.settings) as db:
                db.execute("UPDATE gateway_call_history SET updated_at=now()-interval '91 days'")
            prune(self.settings)
            self.assertEqual(self.http.get(path).json()['total'],int(active))
            if active:
                self.action('disconnect')
                worker.finish(self.settings,session.line,'idle','Stopped')
                self.action('release')
                self.assertEqual(self.page()['items'],[])
                item, = self.http.get(path).json()['items']
                self.assertEqual((item['id'],item['vowifi_id'],item['vowifi_number']), (call,self.ident,1))
                self.assertTrue(item['ended_at'])
                self.assertEqual(item['cause'],'IMS session ended')

    def test_ringing_session_fence_and_queue_failure(self):
        session, store = self.receiving_sms()
        with patch('goipcontrol.integrations.queue_call', side_effect=RuntimeError('test')):
            call = store.incoming_call('id', 'tag', None, ringing=False)
        store.ringing(call)
        session.stage('registered', 'Refreshing')
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT ended_at FROM gateway_call_history').fetchone()['ended_at'])
            db.execute("UPDATE vowifi_lines SET state='stopping' WHERE id=?", (self.ident,))
            row = db.execute('SELECT * FROM gateway_call_history').fetchone()
            self.assertTrue(row['alerting_at'] and row['ended_at'])
            self.assertEqual(row['cause'], 'IMS session ended')
            self.assertIsNone(row['number'])
            # SMS Server/IMS history emits the group feed independently of
            # the failing Telegram queue. Neither event was delivered to a chat.
            events = db.execute("SELECT event_type,data FROM integration_events WHERE resource_type='call' "
                                "AND resource_id=? ORDER BY seq", (call,)).fetchall()
            self.assertEqual([(r['event_type'], r['data']['ended']) for r in events],
                             [('call.incoming', False), ('call.updated', True)])
            self.assertIsNone(db.execute('SELECT 1 FROM integration_deliveries').fetchone())
        self.assertRaises(Interrupted, store.end_call,call,'stale')
        self.assertRaises(Interrupted, store.incoming_call,'new','tag',None,ringing=True)

    def test_multipart_inbox_commits_each_part_and_queues_one_delivery(self):
        session, store = self.receiving_sms()
        def part(n, value, ref='01'):
            ie = '0003' if len(ref)==2 else '0804'
            element = bytes.fromhex(ie+ref+'03')+bytes([n])
            return parse_sms(deliver(value,header=bytes([len(element)])+element))
        store.received(part(3,'end'),'last','1 MESSAGE')
        store.received(part(1,'first '),'first','1 MESSAGE')
        store.received(part(1,'first '),'first','1 MESSAGE')
        store.received(part(1,'first '),'other-sip','1 MESSAGE')
        store.received(part(2,'other','0001'),'different-width','1 MESSAGE')
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT 1 FROM messages').fetchone())
            self.assertIsNone(db.execute('SELECT 1 FROM integration_deliveries').fetchone())
            self.assertEqual(db.execute('SELECT count(*) AS n FROM vowifi_sms_fragments').fetchone()['n'],3)
        # Replace the worker between parts. Only the new owner can finish the SMS.
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second'")
            self.assertIsNone(worker.claim(db, ['software_sim']))
            db.execute("UPDATE vowifi_lines SET recovery_at=now()")
            recovered = worker.claim(db, ['software_sim'])
        worker.checkpoint(self.settings, recovered, 'registered')
        self.assertRaises(Interrupted,store.received,part(2,'stale'),'stale','1 MESSAGE')
        store = Store(self.settings,recovered)
        store.received(part(2,'середина '),'middle','1 MESSAGE')
        store.received(part(2,'середина '),'middle','1 MESSAGE')
        store.received(part(3,'end'),'new-sip','1 MESSAGE')
        [item] = self.http.get('/api/v1/messages').json()['items']
        self.assertEqual(item['status'],'received')
        self.assertEqual(self.http.get('/api/v1/messages/'+item['id']).json()['text'],'first середина end')
        with Connection(self.settings) as db:
            [row] = db.execute('SELECT e.* FROM integration_events e JOIN integration_deliveries d '
                               "ON e.seq=d.event_seq WHERE e.event_type='sms.received'").fetchall()
            self.assertEqual(row['resource_id'],item['id'])
            with patch.object(telegram_sms,'saved_token',return_value='123:fixture'):
                chat = dict(destination={'chat_id':'456'},telegram_options={})
                post = telegram_sms.prepare(db,self.settings,chat,row,0)
                self.assertTrue(post.text.endswith('first середина end'))
                self.assertFalse(post.more)
            self.assertEqual([r['body'] for r in db.execute('SELECT body FROM vowifi_sms_fragments '
                                                            'WHERE body IS NOT NULL')],['other'])
        store.received(part(3,' three','0001'),'third16','1 MESSAGE')
        store.received(part(1,'one ','0001'),'first16','1 MESSAGE')
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT text FROM messages WHERE id<>?",(item['id'],)).fetchone()['text'],
                             'one other three')
            self.assertEqual(db.execute('SELECT count(*) AS n FROM integration_deliveries').fetchone()['n'],2)
        worker.checkpoint(self.settings,recovered,'registered')
        self.assertIn('Assembled 3 incoming SMS parts',self.download())
        self.assertNotIn('середина',self.download())

    def test_compressed_sms_inbox_assembles_before_decoding_and_forwards_once(self):
        session, store = self.receiving_sms()
        # A repeated 'A' takes one bit after the first two characters. The
        # uncompressed UDH has both a 16-bit reference and another information element.
        data = bytes.fromhex('7882') + b'\xff' * 132 + b'\0'
        def part(n, fragment):
            header = bytes.fromhex('09 700100 0804 00ff 02') + bytes([n])
            return parse_sms(deliver(dcs=0x20, header=header, raw=fragment))
        end = part(2, data[130:])
        store.received(end, 'end', '1 MESSAGE')
        store.received(end, 'repeat-end', '1 MESSAGE')
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT 1 FROM messages').fetchone())
            self.assertIsNone(db.execute('SELECT 1 FROM integration_deliveries').fetchone())
        start = part(1, data[:130])
        store.received(start, 'start', '1 MESSAGE')
        store.received(start, 'repeat-start', '1 MESSAGE')
        for _ in range(2):
            store.received(parse_sms(deliver(dcs=0x20, raw=bytes.fromhex('f8241000'))), 'single', '1 MESSAGE')
        items = self.http.get('/api/v1/messages').json()['items']
        self.assertCountEqual([(i['status'], i['text']) for i in items],
                              [('received', 'A'*1058), ('received', 'А')])
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT count(*) AS n FROM integration_deliveries').fetchone()['n'], 2)
            self.assertIsNone(db.execute('SELECT 1 FROM vowifi_sms_undecoded').fetchone())
            self.assertIsNone(db.execute('SELECT 1 FROM vowifi_sms_fragments WHERE body IS NOT NULL').fetchone())
        session.heartbeat(True)
        self.assertNotIn('A'*32, self.download())

    def test_invalid_compressed_stream_keeps_every_tpdu_without_delivery(self):
        _, store = self.receiving_sms()
        frames = [deliver(dcs=0x20, header=bytes.fromhex('050003ff02') + bytes([n]), raw=part)
                  for n, part in enumerate((b'\x78\x82' + b'\xff'*132, b'\x00\x01'), 1)]
        frames = [frame[:1] + bytes([n]) + frame[2:] for n, frame in enumerate(frames, 7)]
        for _ in range(2):
            for n, frame in enumerate(frames):
                store.received(parse_sms(frame), 'bad'+str(n), '1 MESSAGE')
        with Connection(self.settings) as db:
            rows = db.execute("SELECT u.tpdu,d.packet AS data,r.packet AS reply FROM vowifi_sms_undecoded u "
                              "JOIN ims_message_packets d USING(message_id) JOIN ims_message_packets r USING(message_id) "
                              "WHERE d.kind='mt_data' AND r.kind='mt_reply'")
            self.assertCountEqual([(row['tpdu'], row['data'], row['reply']) for row in rows],
                                  [(frame[8:], frame, bytes([2, frame[1], 65, 2, 0, 0])) for frame in frames])
            self.assertIsNone(db.execute('SELECT 1 FROM integration_deliveries').fetchone())

    def test_unreadable_sms_is_saved_once_with_safe_diagnostics_and_no_delivery(self):
        session, store = self.receiving_sms()
        frames = {4: deliver(dcs=4, raw=b'private-binary-payload'),
                  0x20: deliver(dcs=0x20, raw=(b'private-compressed\x00\xff' * 7))}
        for dcs, body in frames.items():
            for _ in range(2):
                store.received(parse_sms(body),f'transaction-{dcs}','1 MESSAGE')
        items = self.http.get('/api/v1/messages').json()['items']
        self.assertEqual(len(items), 2)
        session.heartbeat(True)
        log = self.download()
        with Connection(self.settings) as db:
            saved = {row['message_id']:row for row in db.execute('SELECT * FROM vowifi_sms_undecoded')}
            self.assertCountEqual([row['dcs'] for row in saved.values()], frames)
            for item in items:
                self.assertEqual(item['status'],'unsupported_encoding')
                data = self.http.get('/api/v1/messages/'+item['id']).json()
                row = saved[item['id']]
                dcs = row['dcs']
                self.assertEqual(row['tpdu'], frames[dcs][8:])
                packet = db.execute("SELECT packet FROM ims_message_packets WHERE message_id=? AND kind='mt_data'",
                                    (item['id'],)).fetchone()
                self.assertEqual(packet['packet'], frames[dcs])
                self.assertIn(f'TP-DCS 0x{dcs:02X}', data['text'])
                self.assertEqual(log.count(f'TP-DCS 0x{dcs:02X}'), 1)
                self.assertNotIn('private-', log + str(item) + str(data))
                self.assertNotIn('tpdu', data)
            self.assertIsNone(db.execute('SELECT 1 FROM integration_deliveries').fetchone())

    def test_saved_compressed_sms_is_read_only_and_respects_body_permissions(self):
        compressed = bytes.fromhex('78 82 07')  # GSM-7 A
        single = deliver(dcs=0x20, raw=compressed)[8:]
        part = deliver(dcs=0x20, raw=compressed, header=bytes.fromhex('05 00 03 01 02 01'))[8:]
        diagnostic = 'Cannot decode the incoming SMS (TP-DCS 0x20).'
        with Connection(self.settings) as db:
            for ident, tpdu in [('part', part), ('truncated', single[:5]), ('complete', single)]:
                db.execute("INSERT INTO messages(id,direction,vowifi_id,ims_receipt,sim_id,sender,text,status,created_at) "
                           "VALUES(?,'incoming',?,?,?,'+12345',?,'unsupported_encoding',now()::text)",
                           (ident, self.ident, ident, self.sim_id, diagnostic))
                db.execute('INSERT INTO vowifi_sms_undecoded(message_id,dcs,tpdu) VALUES(?,?,?)', (ident, 0x20, tpdu))
            events = "SELECT resource_id,id,data FROM integration_events WHERE event_type='sms.received' ORDER BY seq"
            original = db.execute(events).fetchall()
            inbox = '/api/v1/inbox/' + next(e['id'] for e in original if e['resource_id']=='complete')
        path = '/api/v1/messages'
        items = self.http.get(path, params={'line_id':'wifi:'+self.ident}).json()['items']
        self.assertEqual({i['id']:i['text'] for i in items}, {'complete':'A','part':diagnostic,'truncated':diagnostic})
        item = self.http.get(path+'/complete').json()
        self.assertEqual(item, items[0])
        self.assertEqual(item['status'], 'unsupported_encoding')
        self.assertTrue(item['text_recovered'])
        self.assertNotIn('text_recovered', items[1])
        self.assertNotIn('tpdu', item)
        self.assertNotIn('ims_receipt', item)

        viewer = self.seed_user('viewer', 'viewer')
        with self.client() as client:
            self.login(client, 'viewer')
            self.assertEqual(client.get(path+'/complete').status_code, 404)
            with Connection(self.settings) as db:
                db.execute('INSERT INTO group_memberships(group_id,user_id) VALUES(?,?)', (self.group,viewer))
            self.assertEqual(client.get(path+'/complete').json()['text'], '[no permission to read message text]')

        principal = self.post('integration-principals', {'label':'Inbox','groups':[self.group]})['id']
        with self.client() as client:
            for scopes in (['messages.read'], ['messages.read','messages.body.read']):
                token = self.post(f'integration-principals/{principal}/tokens', {'scopes':scopes,'duration_seconds':600})
                auth = {'Authorization':'Bearer '+token['token']}
                result = client.get(path+'/complete', headers=auth).json()
                self.assertEqual(result.get('text_recovered',False), 'messages.body.read' in scopes)
                self.assertEqual(result, client.get(path, headers=auth, params={'limit':1}).json()['items'][0])
                for entry in (result, client.get(inbox, headers=auth).json()['data']):
                    self.assertNotIn('sender', entry)
                    self.assertNotIn('tpdu', entry)
                    if 'messages.body.read' in scopes:
                        self.assertEqual(entry['text'], 'A')
                    else:
                        self.assertNotIn('text', entry)
        with Connection(self.settings) as db:
            saved = db.execute("SELECT text,tpdu FROM messages JOIN vowifi_sms_undecoded ON message_id=id "
                               "WHERE id='complete'").fetchone()
            self.assertEqual(saved, {'text':diagnostic,'tpdu':single})
            self.assertEqual(db.execute(events).fetchall(), original)
            self.assertIsNone(db.execute('SELECT 1 FROM integration_deliveries').fetchone())

    def test_expired_or_replaced_parts_cannot_complete_a_new_sms(self):
        session, store = self.receiving_sms()
        def receive(seq, text):
            store.received(parse_sms(deliver(text,header=bytes.fromhex('050003ff02')+bytes([seq]))),text,'1 MESSAGE')
        receive(1,'old')
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_sms_fragments SET expires_at=now()-interval '1 minute'")
        receive(2,'old end')
        receive(2,'new end')
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT 1 FROM messages').fetchone())
        receive(1,'new ')
        prune(self.settings)
        with Connection(self.settings) as db:
            [message] = db.execute('SELECT text FROM messages').fetchall()
            self.assertEqual(message['text'],'new new end')
            self.assertIsNone(db.execute('SELECT 1 FROM vowifi_sms_fragments WHERE expires_at<now()').fetchone())
        receive(1,'unfinished')
        self.action('disconnect')
        worker.finish(self.settings,session.line,'idle','Stopped')
        self.action('release')
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT 1 FROM vowifi_sms_fragments').fetchone())

    def test_segment_delivery_requires_all_reports_and_unambiguous_references(self):
        session = self.start(services=True)
        store = Store(self.settings, session.line)
        api = f'vowifi-lines/{self.ident}/services'
        outgoing = dict(action='sms', recipient='+12345', smsc='+98765', gateway='', text='A'*161,
                        generation=session.line['generation'])
        session.stage('registered')
        self.post(api, dict(outgoing, text='Ю'*1501), status=422)
        self.post(api, outgoing)
        session.heartbeat(True)
        job = store.claim(idle=True)
        store.reference(job,10,1,2)
        def result():
            return self.http.get('/api/v1/messages?direction=outgoing').json()['items'][0]['delivery_state']
        store.received(Report('delivery',1,'+12345',message_ref=10),'report','1 MESSAGE')
        self.assertEqual(result(),'unknown')
        store.reference(job,11,2,2)
        store.update(job,'submitted','RP-ACK')
        store.received(Report('delivery',2,'+12345',message_ref=11),'report','2 MESSAGE')
        self.assertEqual(result(),'delivered')
        self.post(api,dict(outgoing,text='New'))
        store.reference(store.claim(),10)
        store.received(Report('delivery',3,'+12345',message_ref=10),'report','3 MESSAGE')
        self.assertEqual(result(),'unknown')

    def test_services_register_with_sms_and_voice_over_protected_tcp(self):
        session = self.start(services=True)
        network = TcpPeer(self)
        original, receive = network.request_data, network.receive_esp
        contacts = []
        snapshots = []

        def capture(src, dst, data, protected):
            start, headers, _ = sip.parse(data)
            if start.startswith('REGISTER '):
                contacts.append(headers['contact'][0])
            original(src, dst, data, protected)

        def stop(until):
            if network.pending:
                return receive(until)
            snapshots.append(self.http.get(f'/api/v1/vowifi-lines/{self.ident}/details').json())
            self.action('restart')
            session.heartbeat(True)

        network.request_data, network.receive_esp = capture, stop
        self.simulate(session,network)
        self.assertEqual(snapshots[0]['session']['sip']['register_transport'], 'TCP')
        self.assertTrue(snapshots[0]['services'])
        self.assertTrue(network.closed)
        self.assertIn('administrator restart', self.download())
        self.assertEqual(self.page()['items'][0]['state'], 'waiting')
        with Connection(self.settings) as db:
            self.assertEqual(worker.claim(db, ['software_sim'])['id'], self.ident)
            self.assertIsNone(worker.claim(db, ['software_sim']))
        self.assertEqual(network.requests[:3],['REGISTER','REGISTER','SUBSCRIBE'])
        self.assertIn('Protected TCP',self.download())
        self.assertGreaterEqual(len(contacts),2)
        for contact in contacts:
            self.assertIn(';+g.3gpp.smsip;',contact)
            self.assertIn('3gpp-service.ims.icsi.mmtel";audio',contact)

    def test_registered_worker_records_authenticated_invite_before_ringing(self):
        self.check_incoming_invite(server=True)

    def test_invite_on_alternate_client_port_uses_same_outbound_udp_sa(self):
        self.check_incoming_invite(server=False)

    def check_incoming_invite(self, *, server):
        session = self.start(services=True)
        network = TcpPeer(self)
        original, receive = network.request_data, network.receive_esp
        replies = []
        steps = iter(('INVITE','INVITE','CANCEL','ACK'))
        tags = []

        def capture(src, dst, data, protected):
            start, headers, _ = sip.parse(data)
            if start.startswith('SIP/') and headers.get('call-id') == ['test-incoming-id']:
                self.assertTrue(protected)
                self.assertEqual((src, dst), (network.client, 6102))
                code = int(start.split()[1])
                replies.append((code, sip.get(headers, 'cseq')))
                if code != 100:
                    tags.append(sip.get(headers,'to'))
                if code == 180:
                    item, = self.http.get('/api/v1/call-history?direction=incoming').json()['items']
                    self.assertTrue(item['alerting_at'])
                    self.assertIsNone(item['ended_at'])
                    self.assertEqual(item['number'],'+12025550129')
            original(src,dst,data,protected)

        def poll(until):
            if network.pending:
                return receive(until)
            method = next(steps,None)
            if not method:
                self.action('disconnect')
                session.heartbeat(True)
                self.fail('Expected a clean disconnect')
            to = tags[0] if method == 'ACK' else '<sip:ue@example.test>'
            request = sip.serialize([method+' sip:ue@example.test SIP/2.0',
                                     'Via: SIP/2.0/UDP proxy;branch=z9hG4bKphone',
                                     'Call-ID: test-incoming-id','CSeq: 91 '+method,
                                     'From: <sip:+12025550129@ims.example.test>;tag=a','To: '+to])
            ports = (6101, network.port, network.tx) if server else (6102, network.client, network.alternate)
            network.pending.extend(network.packets.send(request, *ports))
            return receive(until)

        network.request_data, network.receive_esp = capture, poll
        self.simulate(session,network)
        self.assertEqual(replies, [(100,'91 INVITE'),(180,'91 INVITE'),(180,'91 INVITE'),
                                   (200,'91 CANCEL'),(487,'91 INVITE')])
        self.assertEqual(len(set(tags)),1)
        item, = self.http.get('/api/v1/call-history').json()['items']
        self.assertEqual(item['cause'],'Caller cancelled · SIP 487')
        log = self.download()
        self.assertIn('Incoming INVITE over UDP · UE ' + ('server' if server else 'client'), log)
        self.assertEqual(log.count('Saved incoming call in Call history.'), 1)
        self.assertIn('180 Ringing',log)
        self.assertIn('487 Request Terminated',log)
        self.assertNotIn('test-incoming-id',log)
        self.assertNotIn('12025550129',log)

    def test_registered_worker_sends_one_sms_on_the_existing_tunnel(self):
        session = self.start(services=True, card_smsc='+98765')
        network = TcpPeer(self)
        original, receive = network.request_data, network.receive_esp
        outgoing = dict(action='sms', recipient='+12345', text='Test content',
                        generation=session.line['generation'])
        sent = []
        queued = []

        def capture(src, dst, data, protected):
            start, headers, body = sip.parse(data)
            original(src, dst, data, protected)
            if start.startswith('MESSAGE '):
                sent.append((protected,start,body[0]))
                self.assertEqual(body[3:8], bytes.fromhex('04 91 89 67 f5'))  # RP-DA
                self.assertEqual(body[11:16], bytes.fromhex('05 91 21 43 f5'))  # TP-DA
                common = [key+': '+sip.get(headers,key) for key in ('via','call-id','cseq','to','from')]
                accepted = sip.serialize(['SIP/2.0 202 Accepted',*common])
                ack = sip.serialize(['MESSAGE sip:ue@example.test SIP/2.0',
                                     'Via: SIP/2.0/UDP proxy;branch=z9hG4bKack',
                                     'Call-ID: report', 'CSeq: 1 MESSAGE', 'From: <tel:+98765>;tag=sc',
                                     'To: <sip:ue@example.test>', 'Content-Type: application/vnd.3gpp.sms',
                                     'In-Reply-To: '+sip.get(headers,'call-id')], bytes([3,body[1]]))
                for response in (accepted,ack):
                    network.pending.extend(network.packets.send(response,6102,network.client,network.alternate))

        def poll(until):
            if network.pending:
                return receive(until)
            if not queued:
                queued.append(self.post(f'vowifi-lines/{self.ident}/services',outgoing))
                worker.checkpoint(self.settings,session.line,'registered')
                sleep(max(0,until-monotonic()))
                return
            self.action('disconnect')
            session.heartbeat(True)

        network.request_data, network.receive_esp = capture, poll
        self.simulate(session,network)
        self.assertEqual(sent,[(True,'MESSAGE tel:+98765 SIP/2.0',0)])
        self.assertEqual(self.http.get('/api/v1/messages').json()['items'][0]['status'],'submitted')
        log = self.download()
        self.assertIn('The SMS centre acknowledged all parts.',log)
        self.assertNotIn(outgoing['text'],log)

    def test_profile_and_aka(self):
        session = self.start()
        self.assertNotIn(self.payload['imsi'], str(self.page()))
        card = Uicc(session.card, session.heartbeat)
        self.assertEqual(card.profile(session.line['card']), PROFILE)
        self.assertRaises(Interrupted, session.card.transmit, bytes.fromhex('00d600000100'))
        self.assertRaises(Interrupted, session.card.transmit, AUTH_COMMAND + bytes(1))
        self.assertRaises(Interrupted, session.card.authenticate, RAND[:-1], AUTN)
        self.assertRaises(Interrupted, session.card.authenticate, RAND, AUTN[:-1])
        self.assertEqual(card.authenticate(RAND, AUTN).res, RES)
        self.assertRaises(Interrupted, card.authenticate, RAND, AUTN)

    def test_reserved_bank_profile_keeps_the_usim_for_one_challenge(self):
        session = self.start()
        # Use the synthetic UICC as the chip behind an exclusive bank channel.
        chip = session.card.provider
        channel = CardChannel(chip, bank=True)
        lease = Mock(wraps=session.heartbeat)
        card = Uicc(channel, lease, session.line['trace'])
        with patch.object(chip, 'transmit', wraps=chip.transmit) as send:
            self.assertEqual(card.profile(session.line['card']), PROFILE)
            self.assertEqual(send.call_args_list[0].args[0], bytes.fromhex('00a4000c023f00'))
            self.assertEqual(sum(call.args[0][:4] == bytes.fromhex('00a4040c')
                                 for call in send.call_args_list), 1)
            send.reset_mock()
            lease.reset_mock()
            for _ in range(3):  # Auto 1 and 2 fail before EAP.
                card.prepare_eap()
            send.assert_not_called()
            self.assertEqual(card.authenticate(RAND, AUTN).res, RES)
            lease.assert_any_call(True)
            self.assertEqual(send.call_args_list[0].args[0][1], 0x88)
            self.assertFalse(card.usim_ready)
            self.assertIn('USIM already selected', str(session.line['trace'].events))
            self.assertRaises(Interrupted, card.authenticate, RAND, AUTN)
            self.assertEqual(sum(call.args[0][1] == 0x88 for call in send.call_args_list), 1)

    def test_confirmed_length_expires_when_the_card_changes_identity(self):
        with Connection(self.settings) as db:
            card = registration_card(db, self.sim_id)
            stamp = identity_stamp(dict(card, sim_id=self.sim_id))
            db.execute("INSERT INTO network_sim_evidence (sim_id,identity_stamp,evidence,changed_by) "
                       "SELECT ?,?,jsonb_build_object('mnc_length',3),id FROM users WHERE username='admin'",
                       (self.sim_id, stamp))
            self.assertEqual(registration_card(db, self.sim_id)['confirmed_length'], 3)
            db.execute("UPDATE sims SET imsi='001020987654321' WHERE id=?", (self.sim_id,))
            self.assertNotIn('confirmed_length', registration_card(db, self.sim_id))

    def simulate(self, session, network):
        with patch.object(worker, 'Access', return_value=network) as access, \
                patch.object(ike, 'system_roots', return_value=network.roots):
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(access.call_args.args[0], PROFILE.host)
        self.assertEqual(access.call_count, 1)

    def close_registered_tunnel(self, network, *, child=False):
        receive = network.receive_esp

        def receive_then_delete(until):
            if network.pending:
                return receive(until)
            self.assertEqual(self.page()['items'][0]['state'], 'registered')
            item = delete(901) if child else (ike.DELETE, ike.IKE_DELETE)
            network.control(network.derived.protect(1, ike.INFO, 0, 0, [item]))
            self.fail('The active tunnel did not close.')

        network.receive_esp = receive_then_delete

    def test_multipart_surrogate_pair_and_discard_indication(self):
        _, store = self.receiving_sms()

        def part(group, n, data):
            return parse_sms(deliver(raw=data, header=bytes([5, 0, 3, group, 3, n])))

        store.received(parse_sms(deliver(dcs=0xC8, raw=b'a')), 'discard', '1 MESSAGE')
        store.received(part(7, 3, bytes.fromhex('de000021')), 'last', '1 MESSAGE')
        store.received(part(7, 3, bytes.fromhex('de000021')), 'duplicate', '1 MESSAGE')
        store.received(part(7, 1, bytes.fromhex('0041')), 'first', '1 MESSAGE')
        with Connection(self.settings) as db:
            [notice] = db.execute('SELECT status,text FROM messages').fetchall()
            self.assertEqual(notice['status'], 'message_waiting')
            self.assertIn('Network requested body discard', notice['text'])
        store.received(part(7, 2, bytes.fromhex('d83d')), 'middle', '1 MESSAGE')
        store.received(part(7, 3, bytes.fromhex('de000021')), 'late', '1 MESSAGE')
        store.received(part(8, 1, bytes.fromhex('d83d')), 'invalid', '1 MESSAGE')
        store.received(part(8, 2, bytes.fromhex('0041')), 'next', '1 MESSAGE')
        store.received(part(8, 3, bytes.fromhex('0021')), 'end', '1 MESSAGE')
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT count(*) AS n FROM messages').fetchone()['n'], 3)
            self.assertEqual(db.execute("SELECT text FROM messages WHERE status='received'").fetchone()['text'], 'A😀!')
            self.assertEqual(db.execute('SELECT count(*) AS n FROM integration_deliveries').fetchone()['n'], 1)
            self.assertEqual(db.execute('SELECT tpdu FROM vowifi_sms_undecoded').fetchone()['tpdu'],
                             part(8, 1, bytes.fromhex('d83d')).undecoded)

    def test_lost_probes_reconnect_once_then_defer_worker_recovery(self):
        session = self.start()
        first, second = Network(self), Network(self)
        second.tunnel_vector, second.registration_vector = vector2(2), vector2(3)
        now = worker.monotonic()
        pauses, probes = [], [[], []]

        def drop(network, sent):
            def receive(until):
                nonlocal now
                if network.pending:
                    return network.pending.pop(0)
                now = max(now, until)
            network.receive_esp = receive
            network.send_ike = sent.append

        def advance(seconds):
            nonlocal now
            if not pauses:
                row = self.page()['items'][0]
                self.assertEqual((row['state'], row['reason']), ('ike', 'ePDG not responding. Reconnecting in 30 s.'))
            pauses.append(seconds)
            now += seconds

        for network, sent in zip((first, second), probes):
            drop(network, sent)
        with patch.object(worker, 'Access', side_effect=[first, second]) as access, \
                patch.object(ike, 'system_roots', side_effect=[first.roots, second.roots]), \
                patch.object(worker, 'monotonic', new=lambda: now), \
                patch.object(sip, 'monotonic', new=lambda: now), \
                patch.object(ike, 'monotonic', new=lambda: now), patch.object(worker, 'sleep', side_effect=advance):
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(sum(pauses), 30)
        self.assertEqual(access.call_count, 2)
        for sent in probes:
            self.assertEqual((len(sent), len(set(sent))), (3, 1))
        self.assertNotEqual(first.req[:8], second.req[:8])
        self.assertEqual(self.page()['items'][0]['state'], 'waiting')
        self.assertIsNotNone(self.page()['items'][0]['recovery_at'])
        self.assertIn('15 minutes', self.page()['items'][0]['reason'])
        self.assertEqual(self.download().count('Retransmit identical request'), 4)
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['software_sim']))

    def test_next_permitted_loss_waits_sixty_seconds(self):
        session = self.start()
        session.peer_lost = True
        now = [1000]
        with patch.object(worker, 'sleep', side_effect=lambda delay: now.append(now[-1]+delay)), \
                patch.object(worker, 'monotonic', new=lambda: now[-1]):
            session.wait_for_reconnect(ike.AUTO[0])
            self.assertEqual(now[-1], 1030)
            with self.assertRaises(worker.RecoveryLimit):
                session.wait_for_reconnect(ike.AUTO[0])
            now.append(now[-1]+900)
            session.wait_for_reconnect(ike.AUTO[0])
            self.assertEqual(now[-1], 1990)

    def test_confirmed_delete_recovers_with_fresh_challenges_and_limits_flapping(self):
        session = self.start()
        variant = ike.AUTO[1]
        with Connection(self.settings) as db:
            worker.save_profile(db, PROFILE.host, variant)
        first, second = Network(self, variant=variant), Network(self, variant=variant)
        second.tunnel_vector, second.registration_vector = vector2(2), vector2(3)
        self.close_registered_tunnel(first)
        self.close_registered_tunnel(second, child=True)
        # Use the same clock for the worker deadline and the SIP receive loop.
        now = worker.monotonic()
        delays = []

        def advance(seconds):
            delays.append(seconds)

        with patch.object(worker, 'Access', side_effect=[first, second]) as access, \
                patch.object(ike, 'system_roots', side_effect=[first.roots, second.roots]), \
                patch.object(worker, 'monotonic', new=lambda: now + sum(delays)), \
                patch.object(sip, 'monotonic', new=worker.monotonic), \
                patch.object(worker, 'sleep', side_effect=advance):
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(sum(delays), 10)
        self.assertEqual(access.call_count, 2)
        self.assertNotEqual(first.req[:8], second.req[:8])
        self.assertNotEqual(first.nonce, second.nonce)
        for network in (first, second):
            self.assertEqual(network.requests, ['REGISTER', 'REGISTER', 'SUBSCRIBE'])
        line = self.page()['items'][0]
        self.assertEqual(line['state'], 'waiting')
        self.assertIn('15 minutes', line['reason'])
        log = self.download()
        self.assertEqual(log.count('AUTHENTICATE returned SW 9000.'), 4)
        self.assertEqual(log.count('REGISTER returned SIP 200.'), 2)
        self.assertEqual(log.count('Reconnect with the last successful profile · repoReferenceNoCert'), 1)
        self.assertIn('One attempt per 15 minutes', log)
        self.assertNotIn(PROFILE.imsi, log)
        with Connection(self.settings) as db:
            self.assertIsNone(worker.claim(db, ['software_sim']))
            wait = db.execute("SELECT extract(epoch FROM recovery_at-clock_timestamp()) AS delay "
                              "FROM vowifi_lines WHERE id=?", (self.ident,)).fetchone()
            self.assertTrue(890 < wait['delay'] <= 900)
            db.execute("UPDATE vowifi_lines SET recovery_at=now() WHERE id=?", (self.ident,))
            job = worker.claim(db, ['software_sim'])
            self.assertEqual((job['sim_id'], job['recovery_tries']), (session.line['sim_id'], 1))
            self.assertEqual(job['generation'], session.line['generation']+1)

    def test_deferred_reconnect_requires_confirmed_registration_and_budget(self):
        session = self.start()
        self.assertFalse(worker.defer_reconnect(self.settings, session.line, 900))
        session.line['recovery_tries'] = len(worker.RECOVERY_DELAYS)
        session.stage('registered')
        self.assertFalse(worker.defer_reconnect(self.settings, session.line, 900))

    def test_disconnect_during_recovery_cancels_before_a_new_socket(self):
        session = self.start()
        network = Network(self)
        self.close_registered_tunnel(network, child=True)
        now = worker.monotonic()
        delays = []

        def stop(seconds):
            delays.append(seconds)
            if len(delays) == 1:
                self.assertEqual(self.page()['items'][0]['state'], 'ike')
                self.action('disconnect')

        with patch.object(worker, 'sleep', side_effect=stop), \
                patch.object(worker, 'monotonic', new=lambda: now + sum(delays)), \
                patch.object(sip, 'monotonic', new=worker.monotonic):
            self.simulate(session, network)
        self.assertEqual(self.page()['items'][0]['state'], 'idle')
        self.assertLess(sum(delays), 10)
        self.assertNotIn('Reconnect with the last successful profile', self.download())
        self.assertEqual(network.requests, ['REGISTER', 'REGISTER', 'SUBSCRIBE'])

    def test_delete_during_initial_register_leaves_the_result_unknown(self):
        session = self.start()
        network = Network(self)

        def drop_during_register(until):
            network.control(network.derived.protect(1, ike.INFO, 0, 0, [(ike.DELETE, ike.IKE_DELETE)]))

        network.receive_esp = drop_during_register
        self.simulate(session, network)
        self.assertEqual(network.requests, ['REGISTER'])
        self.assertEqual(self.page()['items'][0]['state'], 'unknown')
        self.assertNotIn('Wait 10 seconds', self.download())

    def test_delete_while_register_is_in_flight_or_terminated_never_recovers(self):
        session = self.start()
        registrar = Mock(registered=True, expires=worker.monotonic()+120, refresh=0)
        registrar.register.side_effect = ike.PeerDelete('Closed during refresh.')
        with self.assertRaises(ike.PeerDelete):
            session.maintain(registrar, Mock())
        registrar.register.assert_called_once_with(refresh=True)
        registrar.refresh = registrar.expires-10
        registrar.ready = False

        def terminated(until):
            registrar.registered = False
            raise ike.PeerDelete('Closed after termination.')

        registrar.receive.side_effect = terminated
        with self.assertRaises(ike.PeerDelete):
            session.maintain(registrar, Mock())
        self.assertIsNone(session.last_reconnect)

    def test_recovery_rechecks_lease_at_the_end_of_the_delay(self):
        session = self.start()
        network = Network(self)
        self.close_registered_tunnel(network)
        now = worker.monotonic()
        delays = []

        def expire(seconds):
            delays.append(seconds)
            if sum(delays) == 10:
                with Connection(self.settings) as db:
                    db.execute("UPDATE vowifi_lines SET lease_until=clock_timestamp()-interval '1 second' WHERE id=?",
                               (self.ident,))

        with patch.object(worker, 'sleep', side_effect=expire), \
                patch.object(worker, 'monotonic', new=lambda: now + sum(delays)), \
                patch.object(sip, 'monotonic', new=worker.monotonic):
            self.simulate(session, network)
        self.assertEqual(sum(delays), 10)
        self.assertEqual(self.page()['items'][0]['state'], 'unknown')
        self.assertNotIn('Reconnect with the last successful profile', self.download())

    def test_recovery_interval_allows_a_later_confirmed_close(self):
        session = self.start()
        session.last_reconnect = 100
        now = [1000]
        with patch.object(worker, 'sleep', side_effect=lambda delay: now.append(now[-1]+delay)), \
                patch.object(worker, 'monotonic', side_effect=lambda: now[-1]):
            session.wait_for_reconnect(ike.AUTO[0])
        self.assertEqual(session.last_reconnect, 1010)
        self.assertEqual(session.until, 1130)

    def test_reconnect_profile_rejection_cannot_restart_auto_selection(self):
        session = self.start()
        network = Network(self)
        self.close_registered_tunnel(network)
        second = Network(self)
        request = second.request

        def reject(raw):
            _, exchange, _, mid = ike.header(raw)
            if exchange == ike.INIT:
                return request(raw)
            return second.derived.protect(1, ike.IKE_AUTH, 32, mid, [ike.notify(7)])

        second.request = reject
        with patch.object(worker, 'Access', side_effect=[network, second]) as access, \
                patch.object(ike, 'system_roots', return_value=network.roots), \
                patch.object(worker, 'RECONNECT_DELAY', 0):
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(access.call_count, 2)
        self.assertEqual(self.page()['items'][0]['state'], 'failed')
        self.assertIn('INVALID_SYNTAX', self.page()['items'][0]['reason'])
        self.assertIn('Recovery uses only the last successful profile', self.download())
        self.assertEqual(self.download().count('AUTHENTICATE returned SW 9000.'), 2)

    def test_registration(self):
        session = self.start()
        network = Network(self)
        original = network.receive_esp
        observed = []

        def receive(until):
            if network.pending:
                return original(until)
            observed.append(self.page()['items'][0]['state'])
            self.assertIn('REGISTER returned SIP 200.', [e['detail'] for e in self.log()['items']])
            self.action('release', status=409)
            self.action('disconnect')
            session.heartbeat(True)

        network.receive_esp = receive
        self.simulate(session, network)
        self.assertEqual(observed, ['registered'])
        self.assertTrue(network.closed)
        self.assertEqual(network.requests, ['REGISTER', 'REGISTER', 'SUBSCRIBE', 'REGISTER'])
        self.assertEqual(self.page()['items'][0]['state'], 'idle')
        log = self.log()
        self.assertEqual(log['state'], 'idle')
        events = log['items']
        self.assertTrue(all(set(e) == {'at', 'stage', 'detail', 'attempt'} and
                            datetime.fromisoformat(e['at']).tzinfo and e['attempt'] == 1 for e in events))
        details = ' '.join(e['detail'] for e in events)
        for stage in ('DNS', 'IKE_SA_INIT', 'IKE_AUTH', 'EAP-AKA', 'IPsec', 'P-CSCF', 'SIP', 'IMS AKA'):
            self.assertIn(stage, {e['stage'] for e in events})
        for text in (PROFILE.host, network.remote[0], '10.0.0.2', '10.0.0.3', 'Expires 0', 'Sent DELETE'):
            self.assertIn(text, details)
        self.assertLess(details.index('SIP 401'), details.index('SIP 200'))
        self.assertEqual(details.count('AUTHENTICATE returned SW 9000.'), 2)
        self.assertIn('Verified the challenge MAC.', details)
        self.assertIn('Derived the IKE session keys.', details)
        self.assertIn('Verified final authentication.', details)
        self.assertIn('Installed the inbound and outbound transport keys.', details)
        self.assertNotIn('ims_log', self.page()['items'][0])
        output = str(log) + self.download()
        for private in (PROFILE.imsi, PROFILE.iccid, network.nonce, 'Authorization', 'nonce=', 'WWW-Authenticate'):
            self.assertNotIn(private, output)
        for private in (RAND, AUTN, RES, CK, IK, KEY, OPC, network.mac, network.msk):
            self.assertNotIn(private.hex(), output.lower())
            self.assertNotIn(b64encode(private).decode(), output)
        self.action('release')
        self.assertFalse(self.page()['items'])
        self.log(404)
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT 1 FROM vowifi_ims_events WHERE line_id=?', (self.ident,)).fetchone())

    def test_notify_code_survives_retry_and_old_worker_cannot_overwrite_it(self):
        session = self.start()
        network = Network(self)
        for code, label in ((36, 'INTERNAL_ADDRESS_FAILURE'), (8192, 'PDN_CONNECTION_REJECTION')):
            def reject(raw):
                return ike.message(raw[:16], ike.INIT, 32, 0, [ike.notify(code, b'private-notify-payload')])

            network.request = reject
            self.simulate(session, network)
            line = self.page()['items'][0]
            self.assertIn(f'IKE_SA_INIT Notify {code} ({label})', line['reason'])
            self.assertNotIn('private-notify-payload', str(self.log()))
            if code == 36:
                old = session.line
                self.action('register')
                with Connection(self.settings) as db:
                    session = worker.Registration(self.settings, worker.claim(db, ['software_sim']), None)
        old['trace'].event('transport_ready')
        worker.finish(self.settings, old, 'failed', 'Stale worker.')
        events = self.log()['items']
        self.assertNotIn('transport keys', str(events))
        self.assertEqual([e['attempt'] for e in events if e['detail'].startswith('Notify ')], [1, 3])
        self.assertEqual(network.requests, [])

    def test_opt_in_retention_preserves_cursors_and_export(self):
        session = self.start()
        with Connection(self.settings) as db:
            db.execute("UPDATE settings SET value='7' WHERE key='retention_days'")
            db.execute("""INSERT INTO vowifi_ims_events
                          SELECT ?,i,now()-CASE WHEN i<=600 THEN interval '8 days' ELSE interval '1 day' END,
                          1,'SIM','Entry '||i FROM generate_series(1,707) i""", (self.ident,))
            prune(self.settings)
            self.assertEqual(self.log()['total'], 707)
            prune(self.settings.model_copy(update={'ims_use_retention': True}))
            page = self.log()
            self.assertEqual((page['skipped'], page['first'], page['last'], page['total']), (600, 608, 707, 107))
            older = self.log(before=page['first'])
            self.assertEqual((older['first'], older['last']), (601, 607))
            self.assertEqual(self.log(after=607), page)
            report = self.download()
            self.assertNotIn('Entry 600', report)
            self.assertIn('Entry 601', report)
            self.assertIn('Entry 707', report)
            db.execute("UPDATE vowifi_ims_events SET at=now()-interval '10 days' WHERE line_id=?", (self.ident,))
            prune_ims_history(db, batch_size=25)
            self.assertEqual(self.log()['total'], 1)
            session.line['trace'].event('card')
            session.heartbeat(True)
            self.assertEqual(self.log()['last'], 708)

    def test_whole_log_across_checkpoints_pages_and_dns_failure(self):
        session = self.start()
        trace = session.line['trace']
        for i in range(1203):
            trace.auth(i)
            if i == 600:
                session.heartbeat(True)
                self.assertEqual(trace.events, [])
                session.heartbeat(True)
                self.assertEqual(self.log()['total'], 601)
        with patch('goipcore.ims.access.socket.getaddrinfo', side_effect=socket.gaierror('private text')):
            worker.run(self.settings, session.line, None, None)
        log = self.log()
        self.assertEqual(len(log['items']), 100)
        self.assertEqual(log['last'], log['total'])
        self.assertGreater(log['total'], 1203)
        self.assertIn('The ePDG lookup failed.', str(log))
        self.assertNotIn('private text', str(log))
        page = log
        history = page['items']
        while page['first'] > 1:
            page = self.log(before=page['first'])
            history = page['items'] + history
        self.assertEqual(len(history), log['total'])
        self.assertEqual([e['detail'] for e in history[:1203]], [f'Send request {i}.' for i in range(1203)])
        self.assertEqual(self.log(after=page['last'])['items'], history[page['last']:page['last']+100])
        for query in ({'before': -1}, {'after': 'x'}, {'before': 2, 'after': 1}, {'after': 2**64}):
            self.log(422, **query)
        report = self.download().splitlines()
        self.assertEqual(report[3:], [f"{e['at']} | {e['attempt']} | {e['stage']} | {e['detail']}" for e in history])

    def test_export_cutoff_and_new_assignment_on_a_named_line(self):
        self.action('assign', sim_id=self.sim_id)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO vowifi_ims_events VALUES(?,1,now(),2,'SIM','First')", (self.ident,))
            snapshot = log_snapshot(db, {'role': 'admin'}, self.ident)
            db.execute("INSERT INTO vowifi_ims_events VALUES(?,2,now(),2,'SIM','Later')", (self.ident,))
            saved = ''.join(log_text(self.settings, self.ident, snapshot))
            self.assertIn('First', saved)
            self.assertNotIn('Later', saved)
            self.action('release')
            self.action('assign', sim_id=self.sim_id)
            db.execute("INSERT INTO vowifi_ims_events VALUES(?,1,now(),4,'SIM','Replacement')", (self.ident,))
            self.assertNotIn('Replacement', ''.join(log_text(self.settings, self.ident, snapshot)))
            self.assertIn('Replacement', self.download())

    def test_rollback_keeps_pending_events_without_duplicates(self):
        session = self.start()
        trace = session.line['trace']
        trace.event('card')
        append = worker.append_events

        def fail(db, line):
            append(db, line)
            raise RuntimeError('Test rollback')

        with patch.object(worker, 'append_events', side_effect=fail), self.assertRaises(RuntimeError):
            session.heartbeat(True)
        self.assertEqual(len(trace.events), 1)
        self.assertEqual(self.log()['total'], 0)
        session.heartbeat(True)
        self.assertEqual(self.log()['total'], 1)
        self.assertEqual(trace.events, [])

    def test_initial_timer_f_selects_next_proxy_in_same_tunnel_and_exports_counts(self):
        session = self.start()
        network = InitialPeer(self)
        network.proxies = (PROXY+1, PROXY)
        original = network.receive_esp
        active = []

        def receive(until):
            if network.pending or not network.answered:
                return original(until)
            detail = self.http.get(f'/api/v1/vowifi-lines/{self.ident}/details').json()
            active.append(detail['session']['access']['pcscf'])
            self.action('disconnect')
            session.heartbeat(True)

        network.receive_esp = receive
        network.now = monotonic()
        with patch.object(sip, 'monotonic', side_effect=lambda: network.now), \
                patch.object(worker, 'monotonic', side_effect=lambda: network.now):
            self.simulate(session, network)
        self.assertEqual(active, [[str(PROXY), str(PROXY+1)]])
        self.assertTrue(network.closed)
        for log in (self.download(), str(self.log())):
            for entry in ('Timer F expired', 'UDP Timer E · 500 ms', '10 UDP retransmissions',
                          '0 fragments · DF=1', 'REGISTER returned SIP 200.'):
                self.assertIn(entry, log)
            self.assertEqual(log.count('AUTHENTICATE returned SW 9000.'), 2)
            for private in (network.nonce, PROFILE.impi, 'Authorization:', 'spi-c='):
                self.assertNotIn(private, log)

    def test_sip_rejection_does_not_repeat_authentication(self):
        session = self.start()
        network = Network(self)
        network.proxies = (PROXY, PROXY+1)
        network.reject = True
        self.simulate(session, network)
        line = self.page()['items'][0]
        self.assertEqual((line['state'], line['reason']), ('failed', 'IMS REGISTER returned SIP 403.'))
        with Connection(self.settings) as db:
            self.assertIsNone(worker.saved_profile(db, PROFILE.host))
        self.assertIn('REGISTER returned SIP 403.', str(self.log()))
        self.assertEqual(network.requests, ['REGISTER', 'REGISTER'])
        self.assertTrue(network.closed)

    def test_protected_tcp_response_and_status_survive_log_export(self):
        session = self.start()
        network = TcpPeer(self)
        network.reject = True
        network.ealg = 'null'
        self.simulate(session, network)
        line = self.page()['items'][0]
        self.assertEqual((line['state'], line['reason']), ('failed', 'IMS REGISTER returned SIP 403.'))
        self.assertEqual(network.syns, 1)
        self.assertEqual(network.requests, ['REGISTER', 'REGISTER'])
        for log in (self.download(), str(self.log())):
            for entry in ('Protected TCP', 'Received SYN-ACK', 'Provisional SIP 100', 'REGISTER returned SIP 403.'):
                self.assertIn(entry, log)
            self.assertNotIn(network.nonce, log)
            self.assertNotIn(PROFILE.impi, log)
            self.assertNotIn('Authorization:', log)

    def test_expired_session_is_never_replayed(self):
        s = self.start()
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET lease_until=clock_timestamp()-interval '1 second'")
            self.assertEqual(self.page()['items'][0]['state'], 'unknown')
            self.assertIsNone(worker.claim(db, ['software_sim']))
        self.assertRaises(Interrupted, s.heartbeat, True)
        self.assertEqual(self.page()['items'][0]['state'], 'unknown')
        self.action('register')
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_lines SET updated_at=clock_timestamp()-interval '61 seconds'")
            self.assertIn('60 seconds', self.log()['reason'])
            self.assertIsNone(worker.claim(db, ['software_sim']))
            self.assertIn('60 seconds', self.page()['items'][0]['reason'])

    def test_group_change_then_first_auth_invalid_syntax(self):
        session = self.start()
        network = Network(self, group=19)
        second = Network(self, group=19, variant=ike.AUTO[1])
        initial = network.request

        def reject(raw):
            _, exchange, _, mid = ike.header(raw)
            if exchange == ike.INIT:
                response = initial(raw)
                if network.offered == [14]:
                    return ike.message(raw[:16], ike.INIT, 32, 0, [
                        (43, b'test-vendor'), (ike.NOTIFY, bytes.fromhex('010000110013')), ike.notify(16430)])
                return response
            self.assertIn(ike.CERTREQ, network.derived.unprotect(0, raw))
            notices = [ike.notify(16396), (ike.NOTIFY, b'\x01\x08\0\7test-spiopaque'), (43, b'test-vendor')]
            return network.derived.protect(1, ike.IKE_AUTH, 32, mid, notices)

        network.request = reject
        original = second.receive_esp

        def receive(until):
            if second.pending:
                return original(until)
            self.assertEqual(self.page()['items'][0]['state'], 'registered')
            self.action('disconnect')
            session.heartbeat(True)

        second.receive_esp = receive
        with patch.object(worker, 'Access', side_effect=[network, second]) as access, \
                patch.object(ike, 'system_roots', return_value=second.roots):
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(access.call_count, 2)
        self.assertNotEqual(network.req[:8], second.req[:8])
        self.assertEqual(self.page()['items'][0]['state'], 'idle')
        with Connection(self.settings) as db:
            self.assertEqual(worker.saved_profile(db, PROFILE.host)['profile'], second.variant.name)
        report = self.download()
        self.assertIn('Payload types · Vendor ID, Notify, Notify', report)
        self.assertIn('Protocol ID 1, SPI 0 bytes, data 2 bytes. Requested DH group 19.', report)
        self.assertEqual(network.offered, [14, 19])
        self.assertEqual(second.offered, [14, 19])
        self.assertLess(report.index('INVALID_KE_PAYLOAD'), report.index('DH group 19'))
        self.assertLess(report.index('IDi, IDr, CERTREQ, SA, TSi, TSr, CP'), report.index('INVALID_SYNTAX'))
        self.assertLess(report.index('INVALID_SYNTAX'), report.index('Auto profile 2/9 · repoReferenceNoCert'))
        self.assertIn('Response payload types · Notify, Vendor ID', report)
        self.assertIn('Notify 7 (INVALID_SYNTAX) · Protocol ID 1, SPI 8 bytes, data 6 bytes.', report)
        self.assertIn('Auto will try the next profile', report)
        self.assertIn('IDi, IDr, SA, TSi, TSr, CP', report)
        self.assertIn('failed before EAP authentication', report)
        self.assertIn('Selected profile · repoReferenceNoCert', report)
        self.assertEqual(report.count('AUTHENTICATE returned SW 9000.'), 2)
        for value in (PROFILE.imsi, PROFILE.iccid, 'test-spi', 'opaque', 'test-vendor'):
            self.assertNotIn(value, report)
        self.assertFalse(network.closed)
        self.assertEqual(network.offered, [14, 19])
        self.assertEqual(network.requests, [])
        self.assertTrue(second.closed)
        self.assertEqual(second.requests, ['REGISTER', 'REGISTER', 'SUBSCRIBE', 'REGISTER'])

    def third_profile_peers(self, *, reject_both=False):
        networks = [Network(self, group=14, variant=v, early_auth=False) for v in ike.AUTO[:3]]

        def first_reply(network, items):
            def request(raw):
                _, exchange, _, mid = ike.header(raw)
                if exchange == ike.INIT:
                    return Network.request(network, raw)
                self.assertEqual(mid, 1)
                return network.derived.protect(1, ike.IKE_AUTH, 32, mid, items)
            return request

        # Protocol ID 1, no SPI or data. The second response had an empty protected chain.
        if reject_both:
            for peer in networks[:2]:
                peer.request = first_reply(peer, [(ike.NOTIFY, b'\x01\0\0\x18')])
        else:
            networks[0].request = first_reply(networks[0], [(ike.NOTIFY, b'\x01\0\0\7')])
            networks[1].request = first_reply(networks[1], [])
        return networks

    def test_step18_third_profile_completes_mutual_auth_before_sip(self):
        session = self.start()
        networks = self.third_profile_peers()
        third = networks[2]
        third.ealg = 'null'
        original = third.receive_esp

        def replies(reply):
            # A network packet is not necessarily a SIP reply. Never include these bytes in TXT.
            third.pending.extend(third.packets.send(b'private-data', 6101, third.port, third.tx))
            third.pending.extend(third.packets.send(sip.serialize(['SIP/2.0 100 Trying', *reply[1:]]),
                                                   6101, third.port, third.tx))
            reply.append('P-Associated-URI: <sip:lab-subscriber@ims.example.test>')
            third.pending.extend(third.packets.send(sip.serialize(reply), 6102, third.client, third.alternate))

        third.protected_reply = replies
        details = f'/api/v1/vowifi-lines/{self.ident}/details'
        snapshots = []

        def receive(until):
            if third.pending:
                return original(until)
            self.assertEqual(self.page()['items'][0]['state'], 'registered')
            snapshots.append(self.http.get(details))
            self.action('disconnect')
            snapshots.append(self.http.get(details))
            session.heartbeat(True)

        third.receive_esp = receive
        with patch.object(worker, 'Access', side_effect=networks) as access:
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(access.call_count, 3)
        active, stopping = snapshots
        self.assertIn('no-store', active.headers['cache-control'])
        self.assertEqual(active.status_code, 200, active.text)
        detail = active.json()['session']
        self.assertEqual((detail['imsi'], detail['domain']), (PROFILE.imsi, PROFILE.domain))
        self.assertEqual(detail['access']['profile'], 'epcNoCert')
        self.assertEqual(detail['access']['epdg_ip'], third.remote[0])
        self.assertEqual(detail['access']['ipv4'], str(third.packets.proxy))
        self.assertEqual(detail['access']['pcscf'], [str(third.packets.local)])
        self.assertEqual(detail['sip']['ims_cipher'], 'NULL')
        self.assertEqual(detail['sip']['public_identity'], 'sip:lab-subscriber@ims.example.test')
        self.assertEqual(detail['sip']['register_code'], 200)
        self.assertEqual(detail['sip']['lifetime'], 600)
        self.assertNotIn('lab-subscriber', str(self.page()))
        for secret in ('private-data', third.nonce, third.msk.hex(), 'spi-c', 'authorization'):
            self.assertNotIn(secret, active.text)
        self.assertIsNone(stopping.json()['session'])
        self.assertIsNone(self.http.get(details).json()['session'])
        with Connection(self.settings) as db:
            self.assertEqual(worker.saved_profile(db, PROFILE.host)['profile'], third.variant.name)
            self.assertIsNone(db.execute('SELECT ims_session FROM vowifi_lines').fetchone()['ims_session'])
        self.assertEqual(third.requests, ['REGISTER', 'REGISTER', 'SUBSCRIBE', 'REGISTER'])
        start, headers = third.subscription_request
        self.assertEqual(start, 'SUBSCRIBE sip:lab-subscriber@ims.example.test SIP/2.0')
        self.assertEqual(headers['expires'], ['600000'])
        self.assertEqual(self.page()['items'][0]['state'], 'idle')
        log = self.download()
        markers = ('INVALID_SYNTAX', 'Response payload types · None', 'Auto profile 3/9 · epcNoCert',
                   'Response payload types · IDr, EAP', 'INTEROP_DEFERRED_EAP_MSK', 'AUTHENTICATE returned',
                   'Accepted EAP Success.', 'Verified final authentication.', 'REGISTER returned SIP 401.',
                   'null encryption', 'REGISTER CSeq 2 · Protected UDP', 'Missing SIP header terminator.',
                   'Provisional SIP 100', 'spi-c · UDP', 'REGISTER returned SIP 200.', '1 ignored',
                   'P-Associated-URI · differs from profile · Expires 600000 s · UDP')
        offsets = [log.index(marker) for marker in markers]
        self.assertEqual(offsets, sorted(offsets))
        self.assertNotIn(third.msk.hex(), log.lower())
        self.assertNotIn('private-data', log)
        self.assertNotIn('lab-subscriber', log)
        self.assertNotIn(third.nonce, log)

    def test_strict_registration_explains_the_third_profile_stop(self):
        self.settings = self.settings.model_copy(update={'ims_responder_auth_mode': 'strict'})
        session = self.start()
        networks = self.third_profile_peers()
        with patch.object(worker, 'Access', side_effect=networks) as access:
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(access.call_count, 3)
        self.assertTrue(networks[2].closed)
        line, = self.page()['items']
        self.assertEqual(line['state'], 'failed')
        self.assertIn('IDr and EAP without CERT or AUTH', line['reason'])
        log = self.download()
        self.assertIn('Notify 7 (INVALID_SYNTAX) · Protocol ID 1, SPI 0 bytes, data 0 bytes.', log)
        self.assertIn('Response payload types · None', log)
        self.assertIn('Auto profile 3/9 · epcNoCert', log)
        self.assertIn('Response payload types · IDr, EAP', log)
        self.assertIn('Certificate authentication requires', log)
        self.assertNotIn('AUTHENTICATE returned', log)

    def test_notify_24_after_verified_challenge_stops_without_a_second_aka(self):
        session = self.start()
        networks = self.third_profile_peers()
        third = networks[2]

        def request(raw):
            output = Network.request(third, raw)
            if ike.header(raw)[-1] != 2:
                return output
            return third.derived.protect(1, ike.IKE_AUTH, 32, 2, [(ike.NOTIFY, b'\x01\0\0\x18')])

        third.request = request
        with patch.object(worker, 'Access', side_effect=networks) as access:
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(access.call_count, 3)
        self.assertFalse(third.requests)
        self.assertEqual(self.page()['items'][0]['state'], 'failed')
        log = self.download().split('UTC | Run | Stage | Event\n', 1)[1]
        self.assertEqual(log.count('AUTHENTICATE returned SW 9000.'), 1)
        markers = ('Profile read', 'Auto profile 3/9', 'Request · Challenge', 'Lease check',
                   'AKA field lengths', 'Verified the challenge MAC.', 'AT_RES 64 bits · Match OK',
                   'AT_MAC self-check OK', 'AOSP layout OK', 'Challenge response ready in',
                   'Send request 2.', 'Response 2 verified in', 'Notify 24 (AUTHENTICATION_FAILED)',
                   'Notify 24 after the Challenge response.')
        offsets = [log.index(marker) for marker in markers]
        self.assertEqual(offsets, sorted(offsets))
        for marker in ('Auto profile 4/9', 'Accepted EAP Success', 'Send REGISTER', PROFILE.imsi, PROFILE.iccid):
            self.assertNotIn(marker, log)
        for private in (RAND, AUTN, RES, CK, IK, KEY, OPC, third.mac, third.msk):
            self.assertNotIn(private.hex(), log.lower())
            self.assertNotIn(b64encode(private).decode(), log)

    def test_auto_stops_after_each_variant_once_before_card_authentication(self):
        session = self.start()
        with Connection(self.settings) as db:
            worker.save_profile(db, PROFILE.host, ike.AUTO[-1])
        order = (ike.AUTO[-1],) + ike.AUTO[:-1]
        with patch.object(worker, 'Access', return_value=Network(self)) as access, \
                patch.object(ike.Ike, 'connect', side_effect=ike.ProfileRejected('Rejected.')) as connect:
            worker.run(self.settings, session.line, None, None)
        self.assertEqual([call.args[-1] for call in connect.call_args_list], list(order))
        self.assertEqual(access.call_count, 9)
        with Connection(self.settings) as db:
            self.assertIsNone(worker.saved_profile(db, PROFILE.host))
        self.assertEqual(self.page()['items'][0]['state'], 'failed')
        report = self.download()
        self.assertNotIn('AUTHENTICATE returned', report)
        self.assertEqual(report.count('Auto will try the next profile'), 8)
        self.assertIn('The ePDG rejected the saved profile.', report)
        self.assertIn('Auto stopped. The ePDG rejected all initial profiles.', report)

    def test_new_worker_prefers_the_saved_profile_and_a_timeout_keeps_it(self):
        session = self.start()
        with Connection(self.settings) as db:
            saved = worker.save_profile(db, PROFILE.host, ike.AUTO[2])
            self.assertIsNone(worker.saved_profile(db, 'epdg.epc.mnc099.mcc999.pub.3gppnetwork.org'))
        with patch.object(worker, 'Access', return_value=Network(self)), \
                patch.object(ike.Ike, 'connect', side_effect=TimeoutError()) as exchange:
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(exchange.call_count, 1)
        self.assertEqual(exchange.call_args.args[-1], ike.AUTO[2])
        log = self.download()
        self.assertIn('Try the saved profile for this ePDG first.', log)
        self.assertIn('Auto profile 1/9 · epcNoCert', log)
        with Connection(self.settings) as db:
            self.assertEqual(worker.saved_profile(db, PROFILE.host), saved)

    def test_late_rejection_does_not_remove_a_newer_success_on_another_line(self):
        with Connection(self.settings) as db, Connection(self.settings) as other:
            old = worker.save_profile(db, PROFILE.host, ike.AUTO[2])
            for variant in (ike.AUTO[2], ike.AUTO[5]):
                current = worker.save_profile(other, PROFILE.host, variant)
                worker.forget_profile(db, PROFILE.host, old)
                self.assertEqual(worker.saved_profile(db, PROFILE.host), current)

    def test_notify14_moves_to_next_ip_and_confirms_group_after_auth(self):
        session = self.start()
        network = Network(self, group=19)
        first, second = network.remote[0], '192.0.2.3'
        with Connection(self.settings) as db:
            worker.save_group(db, PROFILE.host, first, 20)
        network.retry_proposal = Mock()
        network.next_endpoint = Mock(side_effect=lambda: setattr(network, 'remote', (second, 500)))
        request = network.request
        probes = []

        def reply(raw):
            kind, exchange, _, _ = ike.header(raw)
            if exchange == ike.INIT:
                body = ike.parse(kind, raw[28:])
                group = int.from_bytes(ike.one(body, ike.KE)[:2])
                probes.append((network.remote[0], group, raw[:8]))
                if network.remote[0] == first or group != 19:
                    return ike.message(raw[:16], ike.INIT, 32, 0, [ike.notify(14)])
            elif not network.auth_requests:
                with Connection(self.settings) as db:
                    self.assertIsNone(worker.saved_group(db, PROFILE.host, second))
            return request(raw)

        network.request = reply
        with patch.object(worker.Registration, 'maintain', return_value=False) as maintain:
            self.simulate(session, network)
        maintain.assert_called_once()
        self.assertEqual([(ip, group) for ip, group, _ in probes],
                         [(first, 20), (first, 14), (first, 19), (second, 14), (second, 19)])
        self.assertEqual(len(set(spi for _, _, spi in probes)), 5)
        self.assertEqual(network.retry_proposal.call_count, 3)
        network.next_endpoint.assert_called_once_with()
        self.assertEqual(network.requests, ['REGISTER', 'REGISTER', 'SUBSCRIBE'])
        with Connection(self.settings) as db:
            self.assertIsNone(worker.saved_group(db, PROFILE.host, first))
            self.assertEqual(worker.saved_group(db, PROFILE.host, second)['dh_group'], 19)
        report = self.download()
        self.assertIn('Try saved DH group 20', report)
        self.assertIn('No supported group remains', report)
        self.assertIn('HMAC-SHA-256-128 · DH 19', report)
        self.assertEqual(report.count('AUTHENTICATE returned SW 9000.'), 2)
        self.assertNotIn('Auto profile 2/9', report)

    def test_notify14_exhausts_only_distinct_ips_without_authentication(self):
        session = self.start()
        sockets = [Mock() for _ in range(6)]
        for index, sock in enumerate(sockets):
            sock.getsockname.return_value = ('192.0.2.1', 34567 + index)
            sock.recv.side_effect = lambda _, s=sock: ike.message(
                s.send.call_args.args[0][:16], ike.INIT, 32, 0, [ike.notify(14)])
        udp = Mock(AF_INET=socket.AF_INET, SOCK_DGRAM=socket.SOCK_DGRAM)
        udp.getaddrinfo.return_value = [(socket.AF_INET, socket.SOCK_DGRAM, 17, '', (ip, 500))
                                        for ip in ('192.0.0.9', '192.0.0.9', '192.0.0.10')]
        udp.socket.side_effect = sockets
        with patch('goipcore.ims.access.socket', udp), patch.object(Uicc, 'authenticate') as authenticate, \
                patch.object(worker, 'Registrar') as registrar:
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(udp.socket.call_count, 6)
        for i, sock in enumerate(sockets):
            sock.connect.assert_called_once_with((('192.0.0.9', '192.0.0.10')[i // 3], 500))
            sock.close.assert_called_once_with()
            sock.send.assert_called_once()
            raw = sock.send.call_args.args[0]
            body = ike.parse(ike.header(raw)[0], raw[28:])
            self.assertEqual(int.from_bytes(ike.one(body, ike.KE)[:2]), (14, 19, 20)[i % 3])
        authenticate.assert_not_called()
        registrar.assert_not_called()
        line = self.page()['items'][0]
        self.assertEqual(line['state'], 'failed')
        self.assertIn('IKE_SA_INIT Notify 14 (NO_PROPOSAL_CHOSEN)', line['reason'])
        self.assertIn('Rejected proposal sets · 6.', line['reason'])
        self.assertNotIn('No matching', line['reason'])
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT 1 FROM vowifi_epdg_ike_groups').fetchone())

    def test_init_timeout_after_notify14_keeps_both_diagnostics(self):
        session = self.start()
        network = Network(self)
        network.retry_proposal = Mock()
        network.next_endpoint = Mock(side_effect=worker.NetworkUnavailable('No matching response.'))
        probes = []

        def partial(raw):
            probes.append(raw)
            if len(probes) == 1:
                return ike.message(raw[:16], ike.INIT, 32, 0, [ike.notify(14)])
            raise worker.InitUnreachable('Timed out.')

        network.request = partial
        with patch.object(Uicc, 'authenticate') as authenticate:
            self.simulate(session, network)
        self.assertEqual(len(probes), 2)
        authenticate.assert_not_called()
        network.retry_proposal.assert_called_once_with()
        network.next_endpoint.assert_called_once_with()
        reason = self.page()['items'][0]['reason']
        self.assertIn('Notify 14 (NO_PROPOSAL_CHOSEN)', reason)
        self.assertIn('Rejected proposal sets · 1.', reason)
        self.assertIn('timed out', reason)

    def test_unreachable_initial_address_uses_fresh_sa_before_authentication(self):
        session = self.start()
        network = Network(self)
        first = network.remote
        network.next_endpoint = Mock(side_effect=lambda: setattr(network, 'remote', ('192.0.2.3', 500)))
        request = network.request
        probes = []

        def drop_first(raw):
            if ike.header(raw)[1] == ike.INIT:
                probes.append(raw[:8])
                if network.remote == first:
                    raise worker.InitUnreachable('No response.')
            return request(raw)

        network.request = drop_first
        with patch.object(worker.Registration, 'maintain', return_value=False) as maintain:
            self.simulate(session, network)
        network.next_endpoint.assert_called_once()
        self.assertNotEqual(probes[0], probes[1])
        maintain.assert_called_once()
        self.assertEqual(network.requests, ['REGISTER', 'REGISTER', 'SUBSCRIBE'])

    def test_single_address_init_timeout_retries_once_and_exports_both_results(self):
        session = self.start()
        sockets = [Mock(), Mock()]
        for index, sock in enumerate(sockets):
            sock.getsockname.return_value = ('192.0.2.1', 34567 + index)
        udp = Mock(AF_INET=socket.AF_INET, SOCK_DGRAM=socket.SOCK_DGRAM)
        udp.getaddrinfo.return_value = [(socket.AF_INET, socket.SOCK_DGRAM, 17, '', ('192.0.0.9', 500))]
        udp.socket.side_effect = sockets
        with patch('goipcore.ims.access.socket', udp), patch('goipcore.ims.access.sleep') as wait, \
                patch.object(worker.Access, 'datagram', return_value=None), \
                patch.object(Uicc, 'authenticate') as authenticate, patch.object(worker, 'Registrar') as registrar:
            worker.run(self.settings, session.line, None, None)
        wait.assert_called_once_with(0.5)
        udp.getaddrinfo.assert_called_once_with(PROFILE.host, 500, socket.AF_INET, socket.SOCK_DGRAM)
        self.assertEqual(udp.socket.call_count, 2)
        for sock in sockets:
            sock.connect.assert_called_once_with(('192.0.0.9', 500))
            sock.close.assert_called_once()
            packets = [call.args[0] for call in sock.send.call_args_list]
            self.assertEqual(len(packets), 3)
            self.assertEqual(len(set(packets)), 1)
            self.assertEqual(ike.header(packets[0])[1], ike.INIT)
        self.assertNotEqual(sockets[0].send.call_args.args[0][:8], sockets[1].send.call_args.args[0][:8])
        authenticate.assert_not_called()
        registrar.assert_not_called()
        self.assertEqual(self.page()['items'][0]['state'], 'failed')
        log = self.download()
        self.assertEqual(log.count('Auto profile '), 1)
        self.assertEqual(log.count('Retry once after 500 ms'), 1)
        self.assertEqual(log.count('No datagrams reached this socket'), 2)
        self.assertIn('No matching IKE_SA_INIT response', log)

    def run_backoff(self, timer):
        session = self.start()
        network = Network(self)
        def reply(raw):
            if ike.header(raw)[1] == ike.INIT:
                return Network.request(network, raw)
            return network.derived.protect(1, ike.IKE_AUTH, 32, 1, [ike.notify(7), ike.notify(41041, timer)])
        network.request = reply
        self.simulate(session, network)
        self.assertFalse(network.closed)
        line = self.page()['items'][0]
        self.assertEqual(line['state'], 'failed')
        self.assertIn('BACKOFF_TIMER', line['reason'])
        self.assertNotIn('Auto will try', self.download())
        self.assertNotIn('AUTHENTICATE returned', self.download())

    def test_backoff_survives_worker_change_and_blocks_register_and_restart(self):
        self.run_backoff(b'\x01\x82')
        self.action('register', status=409)
        self.action('restart', status=409)
        with Connection(self.settings) as db:
            row = db.execute("SELECT extract(epoch from backoff_until-clock_timestamp()) AS remaining "
                             "FROM vowifi_lines").fetchone()
            self.assertTrue(45 < row['remaining'] <= 60)
            self.assertIsNone(worker.claim(db, ['software_sim']))
            db.execute("UPDATE vowifi_lines SET backoff_until=clock_timestamp()-interval '1 second'")
        self.action('register')
        with Connection(self.settings) as db:
            self.assertIsNotNone(worker.claim(db, ['software_sim']))

    def test_deactivated_backoff_ends_at_release(self):
        self.run_backoff(b'\x01\xe0')
        self.action('restart', status=409)
        sim = self.page()['items'][0]['sim_id']
        self.action('release')
        self.post('vowifi-lines', dict(action='bind', sim_id=sim))
        with Connection(self.settings) as db:
            self.assertFalse(db.execute('SELECT backoff_deactivated FROM vowifi_lines').fetchone()['backoff_deactivated'])

    def test_zero_backoff_stops_profile_iteration_and_permits_manual_register(self):
        self.run_backoff(b'\x01\x00')
        self.action('register')

    def test_auto_does_not_change_profile_on_timeout(self):
        session = self.start()
        with patch.object(worker, 'Access', return_value=Network(self)) as access, \
                patch.object(ike.Ike, 'connect', side_effect=TimeoutError()):
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(access.call_count, 1)
        self.assertEqual(self.page()['items'][0]['state'], 'failed')

    def test_malformed_device_identity_request_stops_the_worker(self):
        session = self.start()
        network = Network(self)
        network.denied_identity = True
        self.simulate(session, network)
        line = self.page()['items'][0]
        self.assertEqual(line['state'], 'failed')
        self.assertIn('device identity', line['reason'])
        self.assertTrue(any(e['stage'] == 'IKE_AUTH' and '41101' in e['detail'] for e in self.log()['items']))
        self.action('release')

    def test_equipment_lifecycle_and_worker_41101(self):
        digits = '1234567890123456'
        session = self.start(equipment_identity=digits, force_udp=True)
        self.assertTrue(session.line['force_udp'])
        self.assertNotIn(digits.encode(), session.line['equipment_ciphertext'])
        self.assertEqual(load_equipment(self.settings, session.line).digits, digits)
        with self.assertRaises(ike.ProtocolError):
            load_equipment(self.settings, dict(session.line, id='another'))
        self.action('equipment', status=409, equipment_identity='')
        networks = self.third_profile_peers(reject_both=True)
        network = TcpPeer(self)
        networks[2] = network
        network.group, network.variant = 14, ike.AUTO[2]
        network.early_auth, network.device_request = False, 2
        original = network.receive_esp

        def stop(until):
            if network.pending:
                return original(until)
            details = self.http.get(f'/api/v1/vowifi-lines/{self.ident}/details').json()
            self.assertEqual(details['state'], 'registered')
            self.assertEqual(details['equipment_type'], 'IMEISV')
            self.assertTrue(details['force_udp'])
            self.assertTrue(details['session']['access']['forced_udp'])
            self.assertNotIn(digits, str(details))
            self.action('disconnect')
            session.heartbeat(True)

        network.receive_esp = stop
        with patch.object(worker, 'Access', side_effect=networks) as access:
            worker.run(self.settings, session.line, None, None)
        self.assertEqual(access.call_count, 3)
        for peer in networks:
            self.assertEqual(peer.offered, [14])
        self.assertIn('urn:gsma:imei:12345678-901234-0', network.contacts[0])
        self.assertEqual(network.auth_requests[1][ike.NOTIFY], [bytes.fromhex('0000a08d0009022143658709214365')])
        log = self.download()
        self.assertEqual(log.count('Notify 24 (AUTHENTICATION_FAILED)'), 2)
        self.assertIn('Response payload types · IDr, Notify, EAP', log)
        self.assertIn('Protocol ID 1, SPI 0 bytes, data 3 bytes.', log)
        self.assertIn('Selected profile · epcNoCert', log)
        self.assertIn('requested IMEISV', log)
        self.assertIn('Include IMEISV', log)
        for value in (digits, '12345678-901234', '2143658709214365'):
            self.assertNotIn(value, log + str(self.page()))
        line = self.page()['items'][0]
        self.assertEqual(line['equipment_type'], 'IMEISV')
        self.assertEqual(line['state'], 'idle')
        for bad in ('123', digits+'0', 'x'*15, '１'*16, None, 12345):
            self.action('equipment', status=422, equipment_identity=bad)
        headers = {**self.csrf, 'Idempotency-Key': uuid4().hex}
        body = dict(action='equipment', id=self.ident, generation=line['generation'], equipment_identity=digits[:15])
        for _ in range(2):
            reply = self.http.post('/api/v1/vowifi-lines', json=body, headers=headers)
            self.assertEqual(reply.status_code, 200, reply.text)
            self.assertNotIn(digits[:15], reply.text)
        self.post('vowifi-lines', body, status=409)
        self.assertEqual(self.page()['items'][0]['equipment_type'], 'IMEI')
        self.assertTrue(self.page()['items'][0]['force_udp'])
        self.action('equipment', status=422, force_udp=1)
        self.action('equipment', status=422)
        self.action('equipment', force_udp=False)
        self.action('restart')
        self.assertFalse(self.page()['items'][0]['force_udp'])
        self.assertEqual(self.page()['items'][0]['equipment_type'], 'IMEI')
        self.action('equipment', equipment_identity='')
        self.assertIsNone(self.page()['items'][0]['equipment_type'])
        self.action('release')

    def test_idempotency_stale_and_mutual_exclusion(self):
        headers = {**self.csrf, 'Idempotency-Key': 'same-request'}
        body = {'id': self.ident, 'generation': 1, 'action': 'assign', 'sim_id': self.sim_id}
        for _ in range(2):
            self.assertEqual(self.http.post('/api/v1/vowifi-lines', headers=headers, json=body).status_code, 200)
        self.post('vowifi-lines', body, status=409)
        self.assertEqual(self.page()['items'][0]['generation'], 2)
        second = self.post('vowifi-lines', {'action': 'create', 'name': 'Z other'})['id']
        self.post('vowifi-lines', dict(body, id=second), status=409)
        self.action('release')
        self.assertEqual(self.page()['items'][1]['state'], 'idle')

    def test_change_between_queue_and_claim(self):
        sim = self.post('software-sims', soft.SoftSimTests.payload(self))['id']
        soft.SoftSimTests.activate(self, sim)
        self.action('assign', sim_id=sim)
        with Connection(self.settings) as db:
            worker.claim(db, ['software_sim'])
            self.action('register')
            db.execute('UPDATE softsim_profiles SET revision=revision+1 WHERE sim_id=?', (sim,))
            self.assertIsNone(worker.claim(db, ['software_sim']))
        self.assertEqual(self.page()['items'][0]['state'], 'failed')

    def test_restore_does_not_restart_the_client(self):
        from goipcontrol.postgres_backup import pause_restored_access
        s = self.start()
        with Connection(self.settings) as db, db.write_transaction():
            pause_restored_access(db, 64)
        self.csrf = self.login(self.http)
        self.assertRaises(Interrupted, s.heartbeat, True)
        self.assertFalse(self.page()['workers'])
        self.assertEqual(self.page()['items'][0]['state'], 'unknown')
