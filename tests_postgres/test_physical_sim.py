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
    def test_from_84_interrupted_slot_waits_for_a_new_tcp_connection(self):
        migrate(self.settings, target=84)
        self.native(1, 1)
        self.db.execute("UPDATE simbank_native_slots SET identity_read='interrupted',identity_read_at=now(),"
                        "identity_note='Interrupted'")
        migrate(self.settings)
        query = "SELECT identity_read,identity_recovery_used FROM simbank_native_slots"
        self.native(1, 2)
        self.assertEqual(self.db.execute(query).fetchone(), dict(identity_read='interrupted', identity_recovery_used=False))
        self.db.execute("UPDATE simbank_native_slots SET connection_id=NULL")
        self.native(1, 3)
        self.assertEqual(self.db.execute(query).fetchone(), dict(identity_read=None, identity_recovery_used=True))
        self.assertTrue(self.db.execute("SELECT identity_due_at>clock_timestamp()+interval '25 seconds' AS waiting "
                                       "FROM simbank_native_slots").fetchone()['waiting'])

    def test_from_82_only_live_bank_reports_identify_a_slot(self):
        migrate(self.settings, target=82)
        self.report(1, A)
        self.native(1, 1, startup={'imsi': (B, 2), 'iccid': (OTHER, 3)})
        card = self.card()
        self.db.execute("UPDATE simbank_native_slots SET connection_id=NULL")
        self.assertEqual(self.db.execute('SELECT id FROM current_sim_inventory').fetchone()['id'], card['id'])
        migrate(self.settings, target=87)
        self.assertIsNone(self.db.execute('SELECT id FROM current_sim_inventory').fetchone())
        self.assertEqual(self.card(), card)
        self.db.execute("UPDATE remote_sim_credentials SET transport='udp' WHERE role=1")
        self.assertEqual(self.db.execute('SELECT bank_iccid FROM current_sim_inventory').fetchone()['bank_iccid'], OTHER)
        self.db.execute("UPDATE remote_sim_credentials SET last_seen=now()-interval '121 seconds' WHERE role=1")
        self.assertIsNone(self.db.execute('SELECT id FROM current_sim_inventory').fetchone())
        self.db.execute('UPDATE remote_sim_credentials SET last_seen=now() WHERE role=1')
        migrate(self.settings)
        # A recent check-in from before migration cannot identify a live UDP slot.
        self.assertIsNone(self.db.execute('SELECT id FROM current_sim_inventory').fetchone())
        self.native(1, 4, startup={'imsi': (B, 5), 'iccid': (OTHER, 6)})
        self.assertEqual(self.db.execute('SELECT bank_iccid FROM current_sim_inventory').fetchone()['bank_iccid'], OTHER)
        self.db.execute('UPDATE simbank_native_slots SET connection_id=NULL')
        self.assertIsNone(self.db.execute('SELECT id FROM current_sim_inventory').fetchone())
        self.start = datetime.now(timezone.utc)
        self.report(1, A)
        self.assertEqual(self.db.execute('SELECT bank_iccid FROM current_sim_inventory').fetchone()['bank_iccid'], ICCID)

    def test_from_77_no_invented_slot_atr_and_clear_on_card_change(self):
        from portal.inventory import bank_slot_observations
        migrate(self.settings, target=77)
        self.db.execute(
            "INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,peer_port,connection_id,presence,power,startup_atr) "
            "VALUES('slot','native','127.0.0.1',1234,'native-tcp','present','on',decode('3B00','hex'))"
        )
        migrate(self.settings)

        def slot(role='admin'):
            return bank_slot_observations(self.db, {'role': role}, ['slot'])['slot']

        def receive(connection='native-tcp', raw=b'\x3b\0'):
            native_simbank.observe_startup_atr(self.db, 'native', connection, raw)

        receive('old')
        receive(raw=b'\x3b\x01')
        self.assertNotIn('slot_atr', slot())
        receive()
        self.assertFalse(slot()['identified'])
        self.assertEqual(slot()['slot_atr'], '3B00')
        self.assertNotIn('slot_atr', slot('viewer'))
        self.native(93, 2)
        self.assertNotIn('slot_atr', slot())
        receive()
        self.native(77, 3, ICCID)
        self.assertEqual(slot()['slot_atr'], '3B00')
        self.native(77, 4, OTHER)
        self.assertNotIn('slot_atr', slot())
        receive()
        self.native(11, 5)
        self.assertNotIn('slot_atr', slot())
        self.native(1, 6)
        receive()
        self.assertIn('slot_atr', slot())
        self.db.execute("UPDATE simbank_native_slots SET connection_id=NULL")
        self.assertNotIn('slot_atr', slot())

    def test_from_72_counts_only_four_bank_cards_and_the_software_source(self):
        migrate(self.settings, target=72)
        self.db.execute("UPDATE devices SET capacity=32 WHERE id='bank'")
        self.db.execute("INSERT INTO slots(id,device_id,ordinal) SELECT 'slot'||n,'bank',n FROM generate_series(2,32) n")
        self.db.execute("INSERT INTO sim_sources(id,name,kind,created_at) VALUES ('sw','SoftSIM','software_sim',now())")
        self.db.execute("INSERT INTO sims(id,label,source_id,created_at) VALUES ('soft','Virtual','sw',now())")
        self.db.execute("INSERT INTO sims(id,label,iccid,imsi,created_at,auto_discovered) "
                        "SELECT 'old'||n,'Removed','89123456789012345'||n,'001010000000002',now(),TRUE "
                        "FROM generate_series(10,20) n")
        self.db.execute("INSERT INTO simbank_observations(slot_id,radmin_generation,presence,power,iccid,imsi,observed_at) "
                        "SELECT id,'web','present','on','89010000000000'||lpad(ordinal::text,5,'0'),"
                        "'0010100000'||lpad(ordinal::text,5,'0'),now() FROM slots WHERE ordinal IN (1,2,3,25)")
        self.db.execute("INSERT INTO sims(id,label,slot_id,iccid,imsi,created_at,auto_discovered) "
                        "SELECT 'sim-'||slot_id,'Card',slot_id,iccid,imsi,now(),TRUE FROM simbank_observations")
        self.assertEqual(self.db.execute("SELECT count(*) AS total FROM sims").fetchone()['total'], 16)
        migrate(self.settings)
        self.seed_user()
        with self.client() as portal:
            self.login(portal)
            self.assertEqual(portal.get('/api/v1/slots').json()['total'], 32)
            cards = portal.get('/api/v1/sims?limit=2&offset=4').json()
            self.assertEqual((cards['total'], len(cards['items'])), (5, 1))
            self.assertEqual(cards['items'][0]['id'], 'soft')
            self.assertEqual(portal.get('/api/v1/sims?q=Removed').json()['total'], 0)
            self.assertEqual(portal.get('/api/v1/sims/summary').json()['counts']['total'], 5)
            self.assertEqual(portal.get('/api/v1/dashboard').json()['counts']['sims'], 5)

    def test_from_72_repairs_a_move_missed_by_the_old_snapshot_reader(self):
        migrate(self.settings, target=72)
        self.db.execute("INSERT INTO slots(id,device_id,ordinal) VALUES ('second','bank',2)")
        self.db.execute("INSERT INTO sims(id,label,iccid,imsi,created_at,auto_discovered) "
                        "VALUES ('kept','Personal card',?,?,now(),TRUE)", (ICCID, A))
        self.db.execute("INSERT INTO simbank_observations(slot_id,radmin_generation,presence,power,iccid,imsi,observed_at) "
                        "VALUES ('slot','web','present','on',?,?,now()),('second','web','absent','on',NULL,NULL,now())",
                        (ICCID, A))
        migrate(self.settings)
        migrate(self.settings)
        self.assertEqual(self.card()['id'], 'kept')
        self.assertEqual(self.db.execute("SELECT id FROM current_sim_inventory").fetchall(), [{'id': 'kept'}])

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

    def test_swap_removal_reinsert_and_lower_slot_are_current_on_all_pages(self):
        self.db.execute("INSERT INTO slots(id,device_id,ordinal) VALUES ('second','bank',2)")
        self.db.execute("INSERT INTO sims(id,label,created_at) VALUES ('local','Other source',now())")
        self.seed_user()
        portal = self.enterContext(self.client())
        self.login(portal)

        def snapshot(t, left, right):
            reports = [simbank_observations.SlotObservation(n, 'present' if pair else 'absent', 'on',
                                                           *(pair or (None, None)))
                       for n, pair in enumerate((left, right), 1)]
            with self.db.write_transaction():
                simbank_observations.store(self.db, 'bank', 'web', self.start + timedelta(seconds=t), reports)

        def check(expected):
            slots = portal.get('/api/v1/slots').json()['items']
            cards = portal.get('/api/v1/sims').json()
            summary = portal.get('/api/v1/sims/summary').json()
            self.assertEqual({s['id']: s['iccid'] for s in slots if s['presence'] == 'present'}, expected)
            self.assertEqual({s['slot_id']: s['iccid'] for s in cards['items'] if s['slot_id']}, expected)
            self.assertEqual(cards['total'], len(expected) + 1)
            self.assertEqual(summary['counts']['total'], cards['total'])
            self.assertEqual(portal.get('/api/v1/dashboard').json()['counts']['sims'], cards['total'])
            self.assertEqual({(s['id'], s['slot_id']) for s in cards['items']},
                             {(s['id'], s['slot_id']) for s in summary['items']})
            csv = portal.get('/api/v1/sims/summary/export').text
            self.assertEqual(len(csv.splitlines()), len(expected) + 2)
            return {s['iccid']: s['id'] for s in cards['items'] if s['slot_id']}

        first, second = (ICCID, A), (OTHER, B)
        snapshot(1, first, second)
        ids = check({'slot': ICCID, 'second': OTHER})
        snapshot(2, second, first)
        self.assertEqual(check({'slot': OTHER, 'second': ICCID}), ids)
        snapshot(3, first, None)
        self.assertEqual(check({'slot': ICCID}), {ICCID: ids[ICCID]})
        snapshot(2, second, first)  # A late read cannot restore either old position.
        check({'slot': ICCID})
        snapshot(4, None, None)
        check({})
        snapshot(5, None, second)
        self.assertEqual(check({'second': OTHER}), {OTHER: ids[OTHER]})

    def test_remote_move_before_removal_and_same_imsi_replacement(self):
        self.db.execute("INSERT INTO slots(id,device_id,ordinal) VALUES ('second','bank',2)")
        self.db.execute("INSERT INTO remote_sim_credentials(device_id,ordinal,role,base_id,wire_id,source_ip,transport,"
                        "data_format,generation,nonce,ciphertext,last_seen) "
                        "VALUES ('bank',2,1,1,102,'127.0.0.1','tcp','','second',?,'',clock_timestamp())", (bytes(12),))
        self.native(1, 1, startup={'imsi': (A, 10), 'iccid': (ICCID, 11)})
        first = self.card()['id']
        self.db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES ('bind',?,'line',?)",
                        (first, self.start.isoformat()))
        entry = {'device_id':'bank','ordinal':2,'generation':'second'}
        for cmd, seq, body in ((1,1,''),(76,20,A),(77,21,ICCID)):
            self.assertTrue(native_simbank.record(self.db, entry, SimpleNamespace(command=cmd,sequence=seq,payload=body.encode()),
                                                  ('127.0.0.1',1235), 'another', cmd != 1))
        self.assertIsNone(self.card())
        self.assertEqual(self.db.execute("SELECT id FROM sims WHERE slot_id='second'").fetchone()['id'], first)
        self.assertIsNone(self.db.execute("SELECT iccid FROM simbank_card_observations WHERE slot_id='slot'").fetchone()['iccid'])
        self.native(1, 12)  # Keepalive after a move cannot reset sequence checks.
        self.native(77, 11, ICCID)
        self.assertIsNone(self.card())
        self.native(77, 12, OTHER)
        self.native(76, 13, A)
        self.assertNotEqual(self.card()['id'], first)
        self.assertEqual(self.card()['iccid'], OTHER)
        self.assertEqual(self.db.execute("SELECT sim_id FROM bindings WHERE id='bind'").fetchone()['sim_id'], first)
        self.assertEqual(self.db.execute('SELECT count(*) AS n FROM current_sim_inventory').fetchone()['n'], 2)

    def test_old_slot_reports_a_move_late(self):
        self.db.execute("INSERT INTO slots(id,device_id,ordinal) VALUES ('second','bank',2)")
        self.report(1, A)
        first = self.card()['id']
        simbank_observations.store(self.db, 'bank', 'web', self.start + timedelta(seconds=3), [
            simbank_observations.SlotObservation(2, 'present', 'on', ICCID, A)])
        self.report(2, A)
        self.assertIsNone(self.card())
        self.assertEqual(self.db.execute("SELECT slot_id FROM simbank_card_observations WHERE iccid=?",
                                         (ICCID,)).fetchall(), [{'slot_id': 'second'}])
        self.report(4, A)
        self.assertEqual(self.card()['id'], first)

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

    def test_occupied_slot_displays_saved_iccid_on_matching_imsi_only_reconnect(self):
        self.db.execute("INSERT INTO groups(id,name,created_at) VALUES ('fleet','Fleet',now())")
        self.db.execute("UPDATE devices SET group_id='fleet'")
        self.seed_user()
        reader = self.seed_user('reader', 'viewer')
        self.db.execute("INSERT INTO group_memberships(group_id,user_id) VALUES ('fleet',?)", (reader,))
        self.native(1, 1, startup={'imsi': (A, 10), 'iccid': (ICCID, 11)})
        card = self.card()
        portal = self.enterContext(self.client())
        self.login(portal)

        def slot():
            return portal.get('/api/v1/slots/slot').json()

        self.db.execute("UPDATE simbank_native_slots SET connection_id=NULL")
        self.native(1, 2, startup={'imsi': (A, 12)})
        self.assertNotIn('saved_iccid', slot())  # The free slot can read the card.
        self.db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES ('bind',?,'line',?)",
                        (card['id'], self.start.isoformat()))
        for value in (slot(), portal.get('/api/v1/slots').json()['items'][0],
                      portal.get('/api/v1/slots/slot/card').json()):
            self.assertEqual(value['saved_iccid'], ICCID)
            self.assertIsNone(value['iccid'])
            self.assertEqual(value['imsi'], A)
            self.assertTrue(value['slot_in_use'])
            self.assertFalse(value['assignment_available'])
        self.assertIsNone(self.db.execute("SELECT iccid FROM current_slot_reports").fetchone()['iccid'])
        self.assertEqual(portal.get('/api/v1/sims/' + card['id']).json()['iccid'], '')
        with self.client() as scoped:
            self.login(scoped, 'reader')
            for path in ('slots', 'slots/slot', 'slots/slot/card'):
                response = scoped.get('/api/v1/' + path)
                self.assertEqual(response.status_code, 200)
                self.assertNotIn(ICCID, response.text)
                self.assertNotIn('saved_iccid', response.text)

        self.db.execute("INSERT INTO sims(id,label,group_id,imsi,iccid,created_at) "
                        "VALUES ('ambiguous','Other','fleet',?,?,now())", (A, OTHER))
        self.assertNotIn('saved_iccid', slot())
        self.db.execute("DELETE FROM sims WHERE id='ambiguous'")
        self.assertEqual(slot()['saved_iccid'], ICCID)
        simbank_observations.store(self.db, 'bank', 'web', datetime.now(timezone.utc), [
            simbank_observations.SlotObservation(1, 'present', 'on', None, A)])
        self.assertEqual(slot()['observation_source'], 'radmin')
        self.assertEqual(slot()['saved_iccid'], ICCID)
        self.db.execute("UPDATE simbank_native_slots SET connection_id=NULL")
        self.assertNotIn('saved_iccid', slot())
        self.native(1, 3)
        self.assertNotIn('saved_iccid', slot())
        self.native(76, 12, A)
        self.native(77, 13, ICCID)
        self.assertEqual(slot()['iccid'], ICCID)
        self.assertNotIn('saved_iccid', slot())
        self.native(93, 14)
        self.assertNotIn('saved_iccid', slot())
        self.native(76, 15, B)
        self.assertNotIn('saved_iccid', slot())
        self.native(77, 16, OTHER)
        self.assertEqual(slot()['iccid'], OTHER)
        self.assertNotIn('saved_iccid', slot())
        self.native(11, 17)
        self.assertNotIn('saved_iccid', slot())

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
        self.assertFalse(self.db.execute('SELECT id FROM current_sim_inventory').fetchall())
        for ims in (True, False):
            states = native_simbank.bank_assignment_states(self.db, [first['id']], for_ims=ims)
            self.assertFalse(states[first['id']]['assignment_available'])
        self.native(77, 7, ICCID)
        self.native(76, 8, C)
        self.assertEqual(self.identities(), [C, B, A])
        self.native(11, 9)
        self.native(1, 10)
        self.native(77, 11, OTHER)
        self.native(76, 12, A)
        self.assertIsNone(self.identities())
        self.assertEqual(self.card()['iccid'], OTHER)

    def test_replacement_across_web_and_native_reports_never_borrows_a_number(self):
        self.seed_user()
        portal = self.enterContext(self.client())
        self.login(portal)

        def slot():
            return portal.get('/api/v1/slots/slot').json()

        self.native(1, 1, startup={'imsi': (A, 2), 'iccid': (ICCID, 3)})
        first = self.card()
        self.start = datetime.now(timezone.utc)
        self.report(0, None, OTHER)
        self.assertEqual((slot()['iccid'], slot()['imsi']), (OTHER, None))
        self.native(76, 2, A)  # Delayed duplicate from the previous card.
        self.assertIsNone(slot()['imsi'])
        self.native(77, 6, OTHER)
        self.native(76, 5, A)  # From before the new ICCID, but newer than the last A76.
        self.assertIsNone(slot()['imsi'])
        self.assertNotEqual(first['id'], self.card()['id'])
        self.assertEqual(self.card()['imsi'], '')
        self.native(76, 7, B)
        self.assertEqual((slot()['iccid'], slot()['imsi']), (OTHER, B))
        self.db.execute("UPDATE simbank_native_slots SET connection_id=NULL WHERE connection_id='native-tcp'")
        current = slot()
        self.assertEqual((current['presence'], current['iccid'], current['imsi']), ('unknown', None, None))
        self.assertEqual(portal.get('/api/v1/sims').json()['total'], 0)
        self.assertEqual(portal.get('/api/v1/sims/summary').json()['counts']['total'], 0)
        self.native(1, 8, startup={'imsi': (B, 9)})
        current = slot()
        self.assertEqual((current['iccid'], current['imsi']), (None, B))
        self.assertEqual(portal.get('/api/v1/sims').json()['items'][0]['iccid'], '')
        self.assertIsNone(portal.get('/api/v1/sims/summary').json()['items'][0]['iccid_suffix'])
        self.assertNotIn(OTHER, telegram_inventory.status(self.db, self.start, 'slot 101'))

    def test_new_iccid_after_reconnect_ends_only_the_previous_card_interruption(self):
        self.native(1, 1, startup={'iccid': (ICCID, 2)})
        for before_registration, old, new in ((True, ICCID, OTHER), (False, OTHER, ICCID)):
            self.db.execute("UPDATE simbank_native_slots SET identity_read='reading',identity_read_at=now(),"
                            "identity_recovery_used=TRUE,"
                            "identity_note='Read in progress'")
            self.db.execute("UPDATE simbank_native_slots SET connection_id=NULL")
            self.native(1, 1, startup={'iccid': (old, 2)})
            self.assertEqual(self.db.execute('SELECT identity_read FROM simbank_native_slots').fetchone()
                             ['identity_read'], 'interrupted')
            self.db.execute("UPDATE simbank_native_slots SET connection_id=NULL")
            self.native(1, 1, startup={'iccid': (new, 2)} if before_registration else {})
            if not before_registration:
                self.native(77, 2, new)
            self.assertIsNone(self.db.execute('SELECT identity_read FROM simbank_native_slots').fetchone()
                              ['identity_read'])
            self.assertEqual(self.card()['iccid'], new)

    def test_return_after_power_loss_waits_for_iccid_before_linking_a_new_imsi(self):
        self.native(1, 1, startup={'imsi': (A, 10), 'iccid': (ICCID, 11)})
        first = self.card()
        self.native(11, 12)
        self.native(1, 13)
        self.native(76, 14, B)
        self.assertNotEqual(self.card()['id'], first['id'])
        self.assertEqual((self.card()['imsi'], self.card()['iccid']), (B, ''))
        self.assertIsNone(self.identities())
        self.native(77, 15, ICCID)
        self.assertEqual(self.card(), {**first, 'imsi': B})
        self.assertEqual(self.identities(), [B, A])
        self.assertEqual(self.db.execute('SELECT id FROM current_sim_inventory').fetchall(), [{'id': first['id']}])
        self.assertFalse(self.db.execute('SELECT 1 FROM physical_sim_imsis WHERE last_slot_id IS NOT NULL').fetchall())

    def test_startup_change_invalidates_cached_other_field(self):
        reports = {}
        for seq, (command, value) in enumerate(((77, ICCID), (76, A), (76, B)), 1):
            frame = SimpleNamespace(command=command, sequence=seq, payload=value.encode())
            native_simbank.remember_startup_identity(reports, frame)
        self.assertEqual(reports['iccid'], (None, 3))
        self.native(1, 4, startup=reports)
        self.native(77, 2, ICCID)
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

    def test_direct_usim_read_supersedes_a_populated_bank_imsi_for_that_report_only(self):
        self.report(1, B)
        card = self.card()
        at = self.start + timedelta(seconds=2)
        self.assertTrue(physical_sim.remember(self.db, card['id'], ICCID, A, at, 'usim'))
        self.seed_user()
        with self.client() as portal:
            self.login(portal)
            for path in ('slots/slot', 'slots/slot/card', 'sims/' + card['id']):
                result = portal.get('/api/v1/' + path).json()
                self.assertEqual(result['imsi'], A)
                self.assertEqual(datetime.fromisoformat(result['usim_read_at']), at)
                self.assertEqual(result['observed_imsis'], [A, B])
                self.assertNotIn('multi_imsi', result)
            self.assertEqual(portal.get('/api/v1/sims/summary').json()['items'][0]['imsi_suffix'], A[-4:])
            self.assertIn('IMSI: ' + A, telegram_inventory.status(self.db, at, 'slot 101'))
            self.assertNotIn('Multi-IMSI', telegram_inventory.status(self.db, at, 'slot 101'))
            self.assertEqual(self.card(), card)
            self.report(3, C)
            slot = portal.get('/api/v1/slots/slot').json()
            self.assertEqual(slot['imsi'], C)
            self.assertNotIn('usim_read_at', slot)

    def test_iccid_only_report_uses_direct_usim_read_without_changing_the_assignment(self):
        self.db.execute("INSERT INTO groups(id,name,created_at) VALUES ('fleet','Fleet',now())")
        self.db.execute("UPDATE devices SET group_id='fleet'")
        saved = '250470000000999'
        self.report(1, saved)
        card = self.card()
        self.db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES ('bind',?,'line',?)",
                        (card['id'], self.start.isoformat()))
        self.report(2, None)
        self.seed_user()
        reader = self.seed_user('reader', 'viewer')
        self.db.execute("INSERT INTO group_memberships(group_id,user_id) VALUES ('fleet',?)", (reader,))
        portal = self.enterContext(self.client())
        self.login(portal)
        slot = portal.get('/api/v1/slots/slot').json()
        self.assertEqual((slot['imsi'], slot['saved_identifiers']), (None, []))
        self.assertEqual(portal.get('/api/v1/sims/' + card['id']).json()['imsi'], '')
        self.assertIsNone(portal.get('/api/v1/sims/summary').json()['items'][0]['imsi_suffix'])
        self.assertNotIn(saved, telegram_inventory.status(self.db, self.start, 'slot 101'))
        at = self.start + timedelta(seconds=3)
        self.assertTrue(physical_sim.remember(self.db, card['id'], ICCID, A, at, 'usim'))
        for path in ('slots/slot', 'slots/slot/card', 'sims/' + card['id']):
            result = portal.get('/api/v1/' + path).json()
            self.assertEqual(result['imsi'], A)
            self.assertEqual(datetime.fromisoformat(result['usim_read_at']), at)
            self.assertNotIn('imsi', result.get('saved_identifiers', []))
            self.assertEqual(result['observed_imsis'], [A, saved])
            if path.startswith('sims/'):
                self.assertEqual(result['home_operator'], 'MTS')
        for path in ('sims', 'slots'):
            self.assertEqual(portal.get('/api/v1/' + path, params={'q': A}).json()['items'][0]['imsi'], A)
        self.assertEqual(portal.get('/api/v1/sims/summary').json()['items'][0]['imsi_suffix'], A[-4:])
        for command in ('slot 101', 'status'):
            output = telegram_inventory.status(self.db, at, command)
            self.assertIn('IMSI: ' + A, output)
            self.assertIn('USIM', output)
        self.assertEqual(self.card(), card)
        self.assertIsNone(self.db.execute("SELECT imsi FROM simbank_card_observations").fetchone()['imsi'])
        with self.client() as scoped:
            self.login(scoped, 'reader')
            for path in ('sims', 'slots', 'slots/slot/card'):
                data = scoped.get('/api/v1/' + path)
                self.assertEqual(data.status_code, 200)
                self.assertNotIn(A, data.text)
                self.assertNotIn('usim_read_at', data.text)
        self.report(4, None)
        self.assertIsNone(portal.get('/api/v1/slots/slot').json()['imsi'])
        self.report(5, C)
        slot = portal.get('/api/v1/slots/slot').json()
        self.assertEqual(slot['imsi'], C)
        self.assertNotIn('usim_read_at', slot)
        self.assertEqual(self.card(), card)
        self.report(6, None)
        self.assertNotIn('usim_read_at', portal.get('/api/v1/slots/slot').json())

    def test_direct_read_follows_only_the_same_unambiguous_card(self):
        self.db.execute("INSERT INTO slots(id,device_id,ordinal) VALUES ('second','bank',2)")
        self.report(1, None)
        at = self.start + timedelta(seconds=2)
        card = self.card()
        self.assertTrue(physical_sim.remember(self.db, card['id'], ICCID, A, at, 'usim'))
        self.seed_user()
        with self.client() as portal:
            self.login(portal)
            self.assertEqual(portal.get('/api/v1/slots/slot').json()['imsi'], A)
            simbank_observations.store(self.db, 'bank', 'web', at + timedelta(seconds=1), [
                simbank_observations.SlotObservation(1, 'present', 'on', OTHER),
                simbank_observations.SlotObservation(2, 'present', 'on', ICCID),
            ])
            old = portal.get('/api/v1/slots/slot').json()
            self.assertIsNone(old['imsi'])
            self.assertNotIn('usim_read_at', old)
            # A prior direct read in slot 1 cannot fill a gap after a move.
            self.assertIsNone(portal.get('/api/v1/slots/second').json()['imsi'])
            self.assertTrue(physical_sim.remember(self.db, card['id'], ICCID, B, at, 'gateway'))
            self.assertIsNone(portal.get('/api/v1/slots/second').json()['imsi'])
            self.assertTrue(physical_sim.remember(self.db, card['id'], ICCID, A, at + timedelta(seconds=2), 'usim'))
            self.db.execute("INSERT INTO sims(id,label,iccid,created_at) VALUES ('duplicate','Other',?,now())", (ICCID,))
            self.assertIsNone(portal.get('/api/v1/slots/second').json()['imsi'])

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
                self.assertEqual(details['imsi'], B)
                self.assertTrue(details['multi_imsi'])
                self.assertEqual(details['observed_imsis'], [B, A])
            summary = portal.get('/api/v1/sims/summary').json()['items']
            self.assertEqual(summary[0]['imsi_suffix'], B[-4:])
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
