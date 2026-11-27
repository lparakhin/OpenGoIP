from concurrent.futures import ThreadPoolExecutor
from threading import Event

from goipcontrol.database import Connection, migrate
from goipcontrol.sim_lab import DeviceLink
from goipcontrol.simbank import NATIVE, T0, CardOutcomeUnknown, SimBank
from goipcore import sim_transport as wire
from goipcore.card_transport import T0Command

from test_foundation import PostgresCase
from test_sim_control import SimFixture


class FixtureProvider:
    def __init__(self):
        self.atr = b'\x3b\x00'
        self.resets = 0
        self.commands = []
        self.response = b'\x90\x00'

    def reset(self):
        self.resets += 1
        return self.atr

    def transmit(self, apdu):
        self.commands.append(apdu)
        if isinstance(self.response, Exception):
            raise self.response
        return self.response


class SimBankTests(SimFixture):
    def connect(self, profile, provider=None):
        self.manager_presence('manager-sim-bank', 5)
        self.module_ticket = self.register(self.module, 'module-sim-bank')
        self.bank_ticket = self.register(self.bank, 'bank-sim-bank')
        self.slot = self.bank.endpoint_id
        self.binding_id = self.binding()
        self.binding_job = self.binding_id['job_id']
        manager, _ = self.begin(self.binding_job)
        self.stamp = self.controller.manager_reply(manager, self.report()).route
        self.reset50 = self.native(self.module, 50)
        providers = {self.slot: provider} if provider else None
        self.simbank = SimBank(self.controller, {self.slot: profile}, providers)
        self.status_url = f'/api/v1/slots/{self.slot}/card'

    def identify(self, number):
        return self.simbank.observe(self.bank_ticket, number, 'present', 'on', sim_id=self.sim_id)

    def advance_reset(self):
        with Connection(self.settings) as db:
            db.execute("UPDATE sim_lab_runs SET last_reset_at=clock_timestamp()-INTERVAL '3 seconds' WHERE job_id=?",
                       (self.binding_job,))

    def test_native_split_atr_opaque_fragments_and_removal(self):
        self.connect(NATIVE)
        self.assertEqual(self.http.get(self.status_url).json(), {
            'slot_id': self.slot, 'synthetic': True, 'identified': False, 'presence': 'unknown', 'power': 'unknown',
        })
        self.assertIsNone(self.simbank.acquire(self.stamp, self.bank_ticket))
        self.assertIsNone(self.simbank.observe(self.module_ticket, 1, 'present', 'on', sim_id=self.sim_id))
        self.assertIsNone(self.simbank.observe(self.bank_ticket, 1, 'present', 'on', sim_id='unassigned'))
        first = self.identify(1)
        self.assertEqual(self.identify(2), first)
        info = self.http.get(self.status_url).json()
        self.assertEqual((info['presence'], info['power'], info['identified'], info['source_epoch']), ('present', 'on', True, first))
        self.assertIn('T', info['observed_at'])
        self.assertNotIn(self.sim_id, self.http.get(self.status_url).text)
        with ThreadPoolExecutor(max_workers=4) as executor:
            owners = list(executor.map(lambda _: self.simbank.acquire(self.stamp, self.bank_ticket), range(4)))
        lease, = [owner for owner in owners if owner is not None]
        card, reset = self.simbank.reset_native(lease, self.stamp, self.module_ticket, self.reset50)
        self.assert_relay(self.module, self.bank, self.bank_ticket, self.reset50, reset)
        self.assertIsNone(self.simbank.reset_native(lease, card, self.module_ticket, self.reset50))
        a = self.native(self.bank, 0, 70, b'\x3b')
        b = self.native(self.bank, 0, 71, b'\x02\x11\x22')
        with self.assertRaises(ValueError):
            self.simbank.native_atr(lease, card, self.bank_ticket, [a])
        coalesced = self.native(self.bank, 0, 72, b'\x3b\x02\x11\x22\x90\x00')
        with self.assertRaises(ValueError):
            self.simbank.native_atr(lease, card, self.bank_ticket, [coalesced])
        self.assertIsNone(self.simbank.begin_native(lease, card))
        relays = self.simbank.native_atr(lease, card, self.bank_ticket, [a, b])
        for source, outbound in zip((a, b), relays, strict=True):
            self.assert_relay(self.bank, self.module, self.module_ticket, source, outbound)
        self.assertIsNone(self.simbank.native_atr(lease, card, self.bank_ticket, [a, b]))

        exchange = self.simbank.begin_native(lease, card)
        raw = self.native(self.module, 0, 73, bytes.fromhex('ff1000007800562143'))
        self.assert_relay(self.module, self.bank, self.bank_ticket, raw,
                          self.simbank.native_fragment(lease, exchange, self.module_ticket, raw))
        self.assertIsNone(self.simbank.native_fragment(lease, exchange, self.module_ticket, raw))
        self.assertIsNone(self.simbank.observe(self.bank_ticket, 1, 'absent', 'off'))
        self.assertGreater(self.simbank.observe(self.bank_ticket, 3, 'absent', 'off'), first)
        self.assertIsNone(self.simbank.native_fragment(lease, exchange, self.module_ticket, raw))
        self.assertFalse(self.simbank.finish(lease, exchange, known=True))
        self.assertIsNone(self.simbank.acquire(exchange, self.bank_ticket))
        self.simbank.observe(self.bank_ticket, 4, 'present', 'on', replacement=True)
        self.assertFalse(self.http.get(self.status_url).json()['identified'])
        self.assertIsNone(self.simbank.acquire(exchange, self.bank_ticket))
        self.assertGreater(self.identify(5), lease.source_epoch)
        new_lease = self.simbank.acquire(exchange, self.bank_ticket)
        self.assertNotEqual(new_lease.id, lease.id)
        self.assertIsNone(self.simbank.begin_native(new_lease, exchange))
        self.advance_reset()
        new_card, _ = self.simbank.reset_native(new_lease, exchange, self.module_ticket, self.reset50)
        self.assertIsNone(self.simbank.native_atr(new_lease, card, self.bank_ticket, [a, b]))
        self.assertIsNotNone(self.simbank.native_atr(new_lease, new_card, self.bank_ticket, [a, b]))

    def test_synthetic_apdu_tpdu_and_unknown_outcome_require_reset(self):
        provider = FixtureProvider()
        self.connect(T0, provider)
        self.identify(1)
        lease = self.simbank.acquire(self.stamp, self.bank_ticket)
        self.assertIsNone(self.simbank.reset_native(lease, self.stamp, self.module_ticket, self.reset50))
        card, output = self.simbank.reset_provider(lease, self.stamp, self.module_ticket, self.reset50, -42)
        raw, = DeviceLink(self.module).feed(output.packet)
        frame = wire.SignedFrame.decode(raw)
        self.assertEqual((frame.wire_id, frame.source_role, frame.payload), (self.module.wire_id, wire.BANK, provider.atr))
        self.assertEqual(provider.resets, 1)

        command = T0Command('write')
        select = bytes.fromhex('a0a40000026f07')
        self.assertEqual(command.feed(select[:4]), b'')
        self.assertEqual(command.feed(select[4:6]), b'\xa4')
        self.assertEqual(command.feed(select[6:]), b'')
        fresh, reply = self.simbank.transmit_tpdu(lease, card, command)
        self.assertEqual(reply, b'\x90\x00')
        self.assertIsNone(self.simbank.transmit_tpdu(lease, card, command))
        self.assertEqual(provider.commands, [select])

        update = bytes.fromhex('00d600000101')
        provider.response = TimeoutError('fixture accepted the command before disconnect')
        with self.assertRaisesRegex(CardOutcomeUnknown, 'exchange outcome is unknown'):
            self.simbank.transmit_apdu(lease, fresh, update)
        self.assertEqual(provider.commands, [select, update])
        self.assertIsNone(self.simbank.transmit_apdu(lease, fresh, update))
        self.assertIsNone(self.simbank.acquire(fresh, self.bank_ticket))
        status = self.status(self.binding_id['id'])
        self.assertEqual(status['phase'], 'unknown')
        self.advance_reset()
        pending = self.simbank.reset_stamp(self.binding_job, self.bank_ticket)
        provider.atr = bytes.fromhex('3b800181')
        with self.assertRaisesRegex(CardOutcomeUnknown, 'reset outcome is unknown'):
            self.simbank.reset_provider(lease, pending, self.module_ticket, self.reset50, 2)
        self.assertEqual(provider.resets, 2)
        self.assertEqual(provider.commands, [select, update])

    def test_power_loss_during_provider_call_fences_the_response_and_serializes_recovery(self):
        provider = FixtureProvider()
        self.connect(T0, provider)
        self.identify(1)
        owner = self.simbank.acquire(self.stamp, self.bank_ticket)
        card, _ = self.simbank.reset_provider(owner, self.stamp, self.module_ticket, self.reset50, 71)
        started = Event()
        resumed = Event()
        original = provider.transmit

        def in_flight(apdu):
            started.set()
            if not resumed.wait(10):
                raise TimeoutError('fixture did not resume')
            return original(apdu)

        provider.transmit = in_flight
        command = bytes.fromhex('00d600000101')
        with ThreadPoolExecutor(max_workers=1) as executor:
            old_response = executor.submit(self.simbank.transmit_apdu, owner, card, command)
            try:
                self.assertTrue(started.wait(5))
                self.simbank.observe(self.bank_ticket, 2, 'present', 'off')
                self.assertEqual(self.http.get(self.status_url).json()['power'], 'off')
                self.identify(3)
                status = self.status(self.binding_id['id'])
                self.assertEqual(status['phase'], 'unknown')
                pending = self.simbank.reset_stamp(self.binding_job, self.bank_ticket)
                new_owner = self.simbank.acquire(pending, self.bank_ticket)
                self.advance_reset()
                self.assertIsNone(self.simbank.reset_provider(new_owner, pending, self.module_ticket, self.reset50, 72))
                self.assertEqual(provider.resets, 1)
            finally:
                resumed.set()
            self.assertIsNone(old_response.result(timeout=6))
        reset_card, _ = self.simbank.reset_provider(new_owner, pending, self.module_ticket, self.reset50, 73)
        self.assertEqual(provider.commands, [command])
        self.assertEqual(provider.resets, 2)
        self.assertNotEqual(reset_card.card_epoch, card.card_epoch)

    def test_lease_expiry_slot_scope_and_bank_replacement(self):
        self.connect(NATIVE)
        self.identify(1)
        owner = self.simbank.acquire(self.stamp, self.bank_ticket)
        card, _ = self.simbank.reset_native(owner, self.stamp, self.module_ticket, self.reset50)
        with Connection(self.settings) as db:
            db.execute("UPDATE simbank_card_leases SET expires_at=clock_timestamp()-INTERVAL '1 second' WHERE id=?", (owner.id,))
        atr = self.native(self.bank, 0, 72, b'\x3b\x00')
        self.assertIsNone(self.simbank.native_atr(owner, card, self.bank_ticket, [atr]))
        new_lease = self.simbank.acquire(card, self.bank_ticket)
        self.assertNotEqual(owner.id, new_lease.id)
        self.assertEqual(self.status(self.binding_id['id'])['phase'], 'unknown')
        self.assertIsNone(self.simbank.begin_native(new_lease, card))
        outsider = self.seed_user('outside-bank', 'viewer')
        with self.client() as viewer:
            self.login(viewer, 'outside-bank')
            self.assertEqual(viewer.get(self.status_url).status_code, 404)
            self.post(f'groups/{self.group}/memberships', {'user_id': outsider, 'action': 'grant'})
            self.assertEqual(viewer.get(self.status_url).status_code, 200)
        self.controller.disconnect(self.bank_ticket)
        self.assertEqual(self.http.get(self.status_url).json()['presence'], 'unknown')
        new_bank = self.register(self.bank, 'replacement-bank')
        self.assertIsNone(self.identify(2))
        self.assertGreater(self.simbank.observe(new_bank, 0, 'present', 'on', sim_id=self.sim_id), owner.source_epoch)


class SimBankMigrationTests(PostgresCase):
    def test_upgrade_keeps_slot_inventory_and_simbank_association(self):
        migrate(self.settings, target=7)
        self.seed_user()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at) "
                       "VALUES('old-profile','old-bank',1,'simbank','Test','1','synthetic','fixture','[]','old')")
            db.execute("INSERT INTO devices (id,name,kind,capacity,created_at,profile_id) "
                       "VALUES('old-bank','Bank','simbank',1,'old','old-profile')")
            db.execute("INSERT INTO slots (id,device_id,ordinal,presence) VALUES('old-slot','old-bank',1,'present')")
            db.execute("INSERT INTO sims (id,label,slot_id,created_at) VALUES('old-sim','Legacy SIM','old-slot','old')")
            db.execute("INSERT INTO sim_lab_sessions (role,wire_id,endpoint_id,profile_id,peer,transport,credential_version,valid_until) "
                       "VALUES(1,101,'old-slot','old-profile','old-peer','udp',1,clock_timestamp()+INTERVAL '40 seconds')")
        migrate(self.settings)
        with self.client() as client:
            self.login(client)
            self.assertEqual(client.get('/api/v1/slots/old-slot').json()['presence'], 'present')
            self.assertEqual(client.get('/api/v1/slots/old-slot/card').json()['presence'], 'unknown')
            self.assertEqual(client.get('/api/v1/sims/old-sim').json()['source_id'], 'old-bank')
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT peer FROM sim_lab_sessions').fetchone()['peer'], 'old-peer')
            self.assertIsNone(db.execute('SELECT id FROM simbank_card_leases').fetchone())
