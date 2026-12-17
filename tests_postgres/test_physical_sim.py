"""Physical Multi-IMSI evidence through the bank, gateway and read-only views."""

from datetime import datetime, timedelta, timezone
from types import SimpleNamespace

from goipcontrol import gateway_sim, native_simbank, physical_sim, simbank_observations, telegram_inventory
from goipcontrol.database import Connection, migrate
from test_foundation import PostgresCase


ICCID = '8912345678901234567'
OTHER = '8912345678901234568'
A = '250011234567890'
B = '270020123456789'
C = '250991234567891'


class PhysicalSimCase(PostgresCase):
    def setUp(self):
        super().setUp()
        migrate(self.settings, target=55)
        self.db = self.enterContext(Connection(self.settings))
        self.db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES "
                        "('bank','Bank','simbank',1,now()),('gw','Gateway','gateway',1,now())")
        self.db.execute("INSERT INTO slots(id,device_id,ordinal) VALUES ('slot','bank',1)")
        self.db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES ('line','gw',1,'501')")
        self.db.execute("INSERT INTO remote_sim_credentials(device_id,ordinal,role,base_id,wire_id,source_ip,transport,"
                        "data_format,generation,nonce,ciphertext,last_seen) "
                        "VALUES ('bank',1,1,1,101,'127.0.0.1','tcp','','native',?,'',clock_timestamp())", (bytes(12),))
        self.db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,source_ip,generation,nonce,ciphertext)"
                        " VALUES ('bank','radmin',0,'bank','127.0.0.1','web',?,'')", (bytes(12),))
        self.start = datetime.now(timezone.utc) - timedelta(minutes=1)

    def report(self, seconds, imsi, iccid=ICCID):
        simbank_observations.store(self.db, 'bank', 'web', self.start + timedelta(seconds=seconds),
                                   [simbank_observations.SlotObservation(1, 'present', 'on', iccid, imsi)])

    def native(self, command, seq, value='', startup=None):
        frame = SimpleNamespace(command=command, sequence=seq, payload=value.encode())
        entry = {'device_id': 'bank', 'ordinal': 1, 'generation': 'native'}
        self.assertTrue(native_simbank.record(self.db, entry, frame, ('127.0.0.1', 1234),
                                             'native-tcp', command != 1, startup))

    def card(self):
        return self.db.execute("SELECT id,iccid,imsi FROM sims WHERE slot_id='slot'").fetchone()

    def identities(self):
        sim_id = self.card()['id']
        return physical_sim.detected(self.db, [sim_id]).get(sim_id)


class UpgradeTests(PhysicalSimCase):
    def test_upgrade_seeds_only_matching_observations(self):
        self.db.execute("INSERT INTO sims(id,label,slot_id,iccid,imsi,created_at,auto_discovered) "
                        "VALUES ('card','test','slot',?,?,now(),TRUE),('manual','other',NULL,?,?,now(),FALSE)",
                        (ICCID, A, OTHER, B))
        self.db.execute("INSERT INTO simbank_observations(slot_id,radmin_generation,presence,power,iccid,imsi,observed_at) "
                        "VALUES ('slot','web','present','on',?,?,?)", (ICCID, A, self.start))
        migrate(self.settings)
        migrate(self.settings)
        self.assertEqual(self.db.execute("SELECT imsi FROM physical_sim_imsis").fetchall(), [{'imsi': A}])
        self.report(1, B)
        self.assertEqual(self.identities(), [B, A])


class PhysicalSimTests(PhysicalSimCase):
    def setUp(self):
        super().setUp()
        migrate(self.settings)

    def test_stable_card_repeats_reordering_replacement_and_return(self):
        self.report(1, A)
        first = self.card()
        self.report(2, A)
        self.report(1, B)
        self.report(2, C)
        self.report(3, B, None)
        self.assertEqual(self.card(), first)
        self.assertIsNone(self.identities())
        self.report(4, B)
        self.assertEqual(self.card(), {**first, 'imsi': B})
        self.assertEqual(self.identities(), [B, A])
        self.report(5, A)
        self.assertEqual(self.identities(), [A, B])
        self.report(6, B, OTHER)
        self.assertNotEqual(self.card()['id'], first['id'])
        self.assertIsNone(self.identities())
        self.report(7, C)
        self.assertEqual(self.card(), {**first, 'imsi': C})
        self.assertEqual(self.identities(), [C, A, B])

    def test_native_fresh_pairs_and_session_boundaries(self):
        self.native(1, 1)
        self.native(76, 2, A)
        self.native(77, 3, ICCID + 'F')
        first = self.card()
        self.native(76, 4, B)
        self.native(77, 2, ICCID)  # old report
        self.assertIsNone(self.identities())
        self.assertFalse(native_simbank.bank_assignment_states(self.db, [first['id']])[first['id']]['assignment_available'])
        self.native(77, 5, ICCID)
        self.assertEqual(self.card(), {**first, 'imsi': B})
        self.assertEqual(self.identities(), [B, A])
        self.native(93, 6)
        self.native(77, 7, ICCID)
        self.native(76, 8, C)
        self.assertEqual(self.identities(), [C, B, A])
        self.native(11, 9)
        self.native(1, 10)
        self.native(77, 11, OTHER)
        self.native(76, 12, A)
        self.assertIsNone(self.identities())
        self.assertEqual(self.card()['iccid'], OTHER)

    def test_return_after_power_loss_waits_for_iccid_before_discovery(self):
        self.native(1, 1, startup={'imsi': (A, 10), 'iccid': (ICCID, 11)})
        first = self.card()
        self.native(11, 12)
        self.native(1, 13)
        self.native(76, 14, B)
        self.assertIsNone(self.card())
        self.native(77, 15, ICCID)
        self.assertEqual(self.card(), {**first, 'imsi': B})
        self.assertEqual(self.identities(), [B, A])
        self.assertEqual(self.db.execute('SELECT id FROM sims').fetchall(), [{'id': first['id']}])

    def test_startup_change_invalidates_cached_other_field(self):
        reports = {}
        for seq, (command, value) in enumerate(((77, ICCID), (76, A), (76, B)), 1):
            frame = SimpleNamespace(command=command, sequence=seq, payload=value.encode())
            native_simbank.remember_startup_identity(reports, frame)
        self.assertEqual(reports['iccid'], (None, 1))
        self.native(1, 4, startup=reports)
        self.native(77, 1, ICCID)
        self.assertIsNone(self.db.execute('SELECT imsi FROM physical_sim_imsis').fetchone())
        self.native(77, 5, OTHER)
        self.assertEqual(self.db.execute('SELECT iccid,imsi FROM physical_sim_imsis').fetchall(),
                         [{'iccid': OTHER, 'imsi': B}])

    def test_manual_imsi_and_different_group_do_not_supply_evidence(self):
        self.db.execute("INSERT INTO sims(id,label,slot_id,iccid,imsi,created_at) VALUES ('m','test','slot',?,?,now())",
                        (ICCID, A))
        self.report(1, B)
        self.assertIsNone(self.identities())
        self.report(2, C)
        self.assertEqual(self.identities(), [C, B])
        self.assertEqual(self.card()['imsi'], A)
        self.db.execute("INSERT INTO groups(id,name,created_at) VALUES ('other','Other',now())")
        self.db.execute("UPDATE sims SET group_id='other' WHERE id='m'")
        self.assertIsNone(self.identities())

    def test_pinned_binding_and_scoped_display(self):
        self.db.execute("INSERT INTO groups(id,name,created_at) VALUES ('fleet','Fleet',now())")
        self.db.execute("UPDATE devices SET group_id='fleet'")
        self.report(1, A)
        first = self.card()
        self.db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES ('bind',?,'line',?)",
                        (first['id'], self.start.isoformat()))
        self.report(2, B)
        self.assertEqual(self.card(), first)
        self.assertEqual(self.identities(), [B, A])
        self.assertFalse(simbank_observations.matches_card(first, ICCID, B))
        now = datetime.now(timezone.utc)
        self.assertIn('Multi-IMSI (2)', telegram_inventory.status(self.db, now, 'status'))
        self.assertIn(f'Multi-IMSI (2 observed): {B}, {A}', telegram_inventory.status(self.db, now, 'slot 101'))
        self.seed_user()
        reader = self.seed_user('reader', 'viewer')
        self.db.execute("INSERT INTO group_memberships(group_id,user_id) VALUES ('fleet',?)", (reader,))
        with self.client() as portal:
            self.login(portal)
            for path in ('sims/' + first['id'], 'slots/slot', 'slots/slot/card'):
                details = portal.get('/api/v1/' + path).json()
                self.assertTrue(details['multi_imsi'])
                self.assertEqual(details['observed_imsis'], [B, A])
        with self.client() as portal:
            self.login(portal, 'reader')
            for path in ('sims', 'slots', 'slots/slot/card'):
                result = portal.get('/api/v1/' + path)
                self.assertEqual(result.status_code, 200)
                if path in ('sims', 'slots'):
                    self.assertEqual(result.json()['total'], 1)
                self.assertNotIn('observed_imsis', result.text)
                self.assertNotIn(B, result.text)
            self.assertEqual(portal.get('/api/v1/sims', params={'q': B}).json()['total'], 0)

    def test_local_gateway_requires_both_ids_in_one_new_keepalive(self):
        self.db.execute("INSERT INTO sims(id,label,source_id,iccid,imsi,created_at) "
                        "VALUES ('local','test','gw',?,?,now())", (ICCID, A))
        credential = {'device_id': 'gw', 'line': 1, 'generation': 'test'}
        for seq, iccid, imsi in [(1, ICCID, B), (1, ICCID, C), (2, None, A), (3, OTHER, C)]:
            gateway_sim.record(self.db, credential, SimpleNamespace(sequence=seq, metadata={'iccid': iccid, 'imsi': imsi}),
                               ('127.0.0.1', 1234))
        self.assertEqual(physical_sim.detected(self.db, ['local']), {})
        gateway_sim.record(self.db, credential, SimpleNamespace(sequence=4, metadata={'iccid': ICCID, 'imsi': A}),
                           ('127.0.0.1', 1234))
        self.assertEqual(physical_sim.detected(self.db, ['local']), {'local': [A, B]})

    def test_no_evidence_from_ambiguous_pairs_or_software_source(self):
        self.report(1, A)
        first = self.card()
        self.db.execute("INSERT INTO sims(id,label,iccid,imsi,created_at) VALUES ('other','duplicate',?,?,now())",
                        (ICCID, C))
        self.report(2, B)
        self.assertIsNone(self.identities())
        self.assertEqual(self.card(), first)
        self.db.execute("INSERT INTO sim_sources(id,name,kind,created_at) VALUES ('sw','soft','software_sim',now())")
        self.db.execute("UPDATE sims SET source_id='sw',iccid=? WHERE id='other'", (OTHER,))
        for imsi in (A, B):
            physical_sim.remember(self.db, 'other', OTHER, imsi, self.start, 'gateway')
        self.assertEqual(self.db.execute('SELECT imsi FROM physical_sim_imsis').fetchall(), [{'imsi': A}])
