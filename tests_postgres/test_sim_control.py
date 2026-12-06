from dataclasses import replace
from uuid import uuid4

from goipcontrol.database import Connection, migrate
from goipcontrol.jobs import JobQueue, QueueError
from goipcontrol.sim_lab import Admission, DeviceLink, SimLab
from goipcore import sim_transport as wire

from test_foundation import PostgresCase


class SimFixture(PostgresCase):
    def setUp(self):
        super().setUp()
        migrate(self.settings)
        self.seed_user()
        self.http = self.client()
        self.addCleanup(self.http.close)
        self.csrf = self.login(self.http)
        self.group = self.post('groups', {'name': 'SIM lab'})['id']
        gateway, bank = (self.device(kind) for kind in ('gateway', 'simbank'))
        self.line = self.http.get('/api/v1/lines', params={'device_id': gateway}).json()['items'][0]['id']
        slot = self.http.get('/api/v1/slots', params={'device_id': bank}).json()['items'][0]['id']
        self.sim_id = self.post('sims', {'label': 'Synthetic card', 'slot_id': slot, 'group_id': self.group})['id']
        self.module = Admission(self.line, wire.MODULE, 0xF123ABCD, 573, b'module-lab-key', 'tcp_rc4', b'tcp-lab-key')
        self.bank = Admission(slot, wire.BANK, 804, 918, b'bank-lab-key', 'udp_rc4', b'udp-lab-key')
        self.controller = self.new_controller()

    def new_controller(self):
        return SimLab(self.settings, (self.module, self.bank), 'offline-manager', manager_group=23)

    def post(self, path, body, *, status=200):
        reply = self.http.post('/api/v1/' + path, json=body, headers={**self.csrf, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(reply.status_code, status, reply.text)
        return reply.json()

    def device(self, kind):
        profile = self.post('device-profiles', {
            'code': kind, 'device_kind': kind, 'model': 'SIM lab', 'firmware': 'Synthetic 1',
            'evidence_kind': 'synthetic', 'evidence_ref': 'tests_postgres/test_sim_control.py',
            'capabilities': ['sim.bind', 'sim.unbind'],
        })['id']
        return self.post('devices', {
            'name': kind, 'kind': kind, 'model': 'SIM lab', 'firmware': 'Synthetic 1',
            'capacity': 1, 'group_id': self.group, 'profile_id': profile,
        })['id']

    def native(self, admission, command, sequence=None, payload=b''):
        if sequence is None:
            sequence = admission.wire_id if admission.wire_id < 2**31 else admission.wire_id - 2**32
        return wire.SignedFrame.build(admission.wire_id, command, admission.role, sequence, admission.key, payload).encode()

    def register(self, admission, peer, command=1):
        raw = self.native(admission, command)
        transport_bytes = wire.encode_transport(raw, admission.transport, admission.cipher_key)
        link = DeviceLink(admission)
        incoming = link.feed(transport_bytes)
        self.assertEqual(incoming, [raw])
        ticket, echo = self.controller.registration(peer, admission.role, admission.wire_id, incoming[0])
        if command == 1:
            self.assertEqual((echo.ticket, echo.packet), (ticket, transport_bytes))
        else:
            self.assertIsNone(echo)
        return ticket

    def binding(self):
        return self.post('bindings', {'line_id': self.line, 'sim_id': self.sim_id}, status=202)

    def manager_presence(self, peer, command, channel='offline-manager'):
        return self.controller.manager_presence(channel, peer, wire.ManagerPresence(command).encode())

    def claim(self, job_id):
        self.controller.queue_job(job_id)
        self.assertIsNone(JobQueue(self.settings).claim('generic'))
        return self.controller.claim(job_id)

    def begin(self, job_id):
        return self.controller.begin(self.claim(job_id))

    def report(self, line_alias=None, group=23):
        return wire.ManagerReport(self.bank.manager_alias, self.module.manager_alias if line_alias is None else line_alias,
                                  group).encode()

    def status(self, binding_id):
        result = self.http.get(f'/api/v1/bindings/{binding_id}/sim-lab')
        self.assertEqual(result.status_code, 200, result.text)
        return result.json()

    def assert_relay(self, source, target, target_ticket, raw, outbound):
        self.assertEqual(outbound.ticket, target_ticket)
        normalized, = DeviceLink(target).feed(outbound.packet)
        self.assertEqual(normalized, raw[:4] + target.wire_id.to_bytes(4, 'little') + raw[8:])
        self.assertEqual(wire.SignedFrame.decode(normalized).source_role, source.role)


class SimControlTests(SimFixture):
    def test_summary_expires_binding_evidence_when_the_bank_path_expires(self):
        binding = self.binding()
        self.register(self.module, 'metrics-module')
        bank = self.register(self.bank, 'metrics-bank')
        self.manager_presence('metrics-manager', 5)
        manager, _ = self.begin(binding['job_id'])
        route = self.controller.manager_reply(manager, self.report()).route
        self.assertIsNotNone(route)
        with Connection(self.settings) as db:
            db.execute("UPDATE bindings SET observed_state='bound' WHERE id=?", (binding['id'],))

        def summary():
            result = self.http.get('/api/v1/dashboards/summary', params={'line_id':self.line})
            self.assertEqual(result.status_code, 200, result.text)
            return result.json()['lines'][0]

        self.assertEqual(summary()['binding'], 'matching')
        with Connection(self.settings) as db:
            db.execute("UPDATE sim_lab_sessions SET valid_until=clock_timestamp()-interval '1 second' WHERE epoch=?",
                       (bank.epoch,))
        self.assertEqual(summary()['binding'], 'unconfirmed')

    def test_manager_confirmation_peer_types_and_card_exchange_are_independent(self):
        binding = self.binding()
        binding_id, job = binding['id'], binding['job_id']
        self.assertEqual(self.status(binding_id)['phase'], 'unobserved')
        wrong_key = replace(self.module, key=b'incorrect')
        self.assertIsNone(self.controller.registration('wrong-key', wire.MODULE, self.module.wire_id,
                                                       self.native(wrong_key, 1)))
        self.assertIsNone(self.controller.registration('wrong-role', wire.BANK, self.bank.wire_id,
                                                       self.native(self.module, 1)))
        module = self.register(self.module, 'module-a', command=3)
        bank = self.register(self.bank, 'bank-a')
        self.assertEqual(self.register(self.module, 'module-a'), module)
        lease = self.claim(job)
        with self.assertRaisesRegex(QueueError, 'manager session'):
            self.controller.begin(lease)
        self.assertIsNone(self.manager_presence('manager-a', 5, channel='unknown'))
        self.assertIsNone(self.manager_presence('manager-a', 4))
        manager_epoch = self.manager_presence('manager-a', 5)
        self.assertEqual(self.manager_presence('manager-a', 4), manager_epoch)
        manager, command = self.controller.begin(lease)
        self.assertEqual(manager.epoch, manager_epoch)
        self.assertEqual(wire.ManagerBinding.decode(command), wire.ManagerBinding(918, 573))
        self.assertIsNone(self.controller.manager_reply(replace(manager, channel_id='other'), self.report()))
        altered_lease = replace(manager.lease, fence=manager.lease.fence + 1)
        self.assertIsNone(self.controller.manager_reply(replace(manager, lease=altered_lease), self.report()))
        self.assertIsNone(self.controller.manager_reply(manager, self.report(group=0)))
        self.assertIsNone(self.controller.manager_reply(manager, self.report(line_alias=0)))
        self.assertIsNone(self.controller.manager_reply(manager, command))
        self.assertIsNone(self.controller.manager_reply(manager, command))
        self.assertEqual(self.status(binding_id), {
            'binding_id': binding_id, 'synthetic': True, 'generation': 1, 'phase': 'awaiting_report',
            'echoed': True, 'card_epoch': 0, 'exchange_epoch': 0,
        })
        self.assertEqual(self.http.get(f'/api/v1/jobs/{job}').json()['status'], 'dispatching')
        result = self.controller.manager_reply(manager, self.report())
        self.assertEqual(result.ack, self.report())
        stamp = result.route
        self.assertEqual(self.status(binding_id)['phase'], 'waiting_reset')
        duplicate = self.controller.manager_reply(manager, self.report())
        self.assertEqual(duplicate.ack, result.ack)
        self.assertIsNone(duplicate.route)
        self.assertEqual(self.http.get(f'/api/v1/jobs/{job}').json()['status'], 'simulated')

        a200 = self.native(self.module, 200)
        a201 = self.native(self.bank, 201)
        self.assert_relay(self.module, self.bank, bank, a200, self.controller.peer_type(stamp, module, a200))
        self.assert_relay(self.bank, self.module, module, a201, self.controller.peer_type(stamp, bank, a201))
        self.assertIsNone(self.controller.reset(stamp, module, a200))
        self.assertIsNone(self.controller.reset(stamp, module, self.native(self.module, 50, 1)))
        self.assertIsNone(self.controller.begin_exchange(stamp))
        self.assertEqual((self.status(binding_id)['phase'], self.status(binding_id)['card_epoch']), ('waiting_reset', 0))

        reset = self.native(self.module, 50)
        card, outbound = self.controller.reset(stamp, module, reset)
        self.assert_relay(self.module, self.bank, bank, reset, outbound)
        self.assertEqual(card.card_epoch, stamp.card_epoch + 1)
        atr = self.native(self.bank, 0, 3, b'\x3b\x00')
        self.assertIsNone(self.controller.atr(stamp, bank, atr))
        self.assertIsNone(self.controller.atr(card, module, self.native(self.module, 0, 3, b'\x3b\x00')))
        self.assertIsNone(self.controller.reset(card, module, reset))
        self.assert_relay(self.bank, self.module, module, atr, self.controller.atr(card, bank, atr))
        self.assertIsNone(self.controller.atr(card, bank, atr))
        self.assertIsNone(self.controller.reset(card, module, reset))

        exchange = self.controller.begin_exchange(card)
        self.assertEqual(exchange.exchange_epoch, card.exchange_epoch + 1)
        first = self.native(self.module, 0, 40, b'\x00\xa4\x78\x56\x21\x43')
        second = self.native(self.module, 0, 41, b'\x3f\x00')
        response = self.native(self.bank, 0, 40, b'\x90\x00')
        self.assertIsNone(self.controller.fragment(card, module, first))
        for source, source_ticket, target, target_ticket, fragment in (
            (self.module, module, self.bank, bank, first), (self.module, module, self.bank, bank, second),
            (self.bank, bank, self.module, module, response),
        ):
            self.assert_relay(source, target, target_ticket, fragment,
                              self.controller.fragment(exchange, source_ticket, fragment))
            self.assertIsNone(self.controller.fragment(exchange, source_ticket, fragment))
        self.assertEqual(self.status(binding_id)['phase'], 'exchanging')
        self.assertTrue(self.controller.finish_exchange(exchange, known=False))
        self.assertIsNone(self.controller.fragment(exchange, module, first))
        self.assertIsNone(self.controller.begin_exchange(exchange))
        self.assertFalse(self.controller.finish_exchange(exchange, known=True))
        self.assertEqual(self.status(binding_id)['phase'], 'unknown')
        with Connection(self.settings) as db:
            db.execute("UPDATE sim_lab_runs SET last_reset_at=clock_timestamp()-INTERVAL '3 seconds' WHERE job_id=?", (job,))
        replacement_card, _ = self.controller.reset(exchange, module, reset)
        self.assertIsNone(self.controller.atr(exchange, bank, atr))
        self.assertIsNotNone(self.controller.atr(replacement_card, bank, atr))
        complete = self.controller.begin_exchange(replacement_card)
        self.assertTrue(self.controller.finish_exchange(complete, known=True))
        self.assertEqual(self.status(binding_id)['phase'], 'ready')
        self.assertEqual(self.http.get(f'/api/v1/bindings/{binding_id}').json()['observed_state'], 'unknown')
        line = self.http.get(f'/api/v1/lines/{self.line}').json()
        self.assertEqual(line['gsm_state'], 'awaiting_sim_report')
        self.assertIsNone(line['last_seen'])
        self.assertNotIn('key', repr(self.module))

    def test_reconnect_fences_old_callbacks_and_release_requires_a_report(self):
        binding = self.binding()
        binding_id = binding['id']
        module = self.register(self.module, 'module-before-reconnect')
        bank = self.register(self.bank, 'bank-before-reconnect')
        manager_epoch = self.manager_presence('manager-before-reconnect', 5)
        old_manager, _ = self.begin(binding['job_id'])
        previous = self.controller.manager_reply(old_manager, self.report()).route
        reset = self.native(self.module, 50)
        old_card, _ = self.controller.reset(previous, module, reset)
        self.controller.disconnect(bank)
        self.assertEqual(self.status(binding_id)['phase'], 'detached')
        self.assertIsNone(self.controller.reconcile(binding_id))
        same_bank = self.native(self.bank, 1)
        self.assertIsNone(self.controller.registration(bank.peer, wire.BANK, bank.wire_id, same_bank))
        fresh_bank = self.register(self.bank, 'bank-after-reconnect')
        self.assertNotEqual(fresh_bank.epoch, bank.epoch)
        new_manager, new_command = self.controller.reconcile(binding_id)
        self.assertEqual(new_manager.round, 2)
        self.assertIsNone(self.controller.reconcile(binding_id))
        self.assertIsNone(self.controller.manager_reply(new_manager, new_command))
        self.assertIsNone(self.controller.manager_reply(old_manager, self.report()))
        current = self.controller.manager_reply(new_manager, self.report()).route
        self.assertNotEqual(current.card_epoch, old_card.card_epoch)
        self.assertEqual(self.status(binding_id)['phase'], 'waiting_reset')
        atr = self.native(self.bank, 0, 51, b'\x3b\x00')
        self.assertIsNone(self.controller.atr(old_card, bank, atr))
        new_card, init = self.controller.reset(current, module, reset)
        self.assertEqual(init.ticket, fresh_bank)
        self.assertIsNone(self.controller.atr(new_card, bank, atr))
        self.assertIsNotNone(self.controller.atr(new_card, fresh_bank, atr))

        self.controller.manager_disconnect(manager_epoch)
        self.assertEqual(self.status(binding_id)['phase'], 'detached')
        self.assertIsNone(self.manager_presence('manager-before-reconnect', 4))
        self.assertIsNotNone(self.manager_presence('manager-after-reconnect', 5))
        replacement_manager, _ = self.controller.reconcile(binding_id)
        self.assertIsNone(self.controller.manager_reply(new_manager, self.report()))
        fresh_route = self.controller.manager_reply(replacement_manager, self.report()).route
        self.assertEqual((fresh_route.module_epoch, fresh_route.bank_epoch), (module.epoch, fresh_bank.epoch))
        self.controller = self.new_controller()
        self.controller.recover()
        self.assertEqual(self.status(binding_id)['phase'], 'detached')
        self.assertIsNone(self.controller.begin_exchange(new_card))
        self.register(self.module, 'module-after-restart')
        self.register(self.bank, 'bank-after-restart')
        self.manager_presence('manager-after-restart', 5)
        competing, _ = self.controller.reconcile(binding_id)
        release = self.post(f'bindings/{binding_id}/actions', {'action': 'release', 'expected_generation': 1}, status=202)
        self.assertIsNone(self.controller.manager_reply(competing, self.report()))
        self.assertIsNone(self.controller.reconcile(binding_id))
        release_manager, release_bytes = self.begin(release['job_id'])
        self.assertEqual(wire.ManagerBinding.decode(release_bytes), wire.ManagerBinding(918, 0))
        self.assertIsNone(self.controller.manager_reply(release_manager, release_bytes))
        api_binding = f'/api/v1/bindings/{binding_id}'
        self.assertEqual(self.http.get(api_binding).json()['desired_state'], 'release_requested')
        receipt = self.controller.manager_reply(release_manager, self.report(line_alias=0))
        self.assertEqual(receipt.ack, self.report(line_alias=0))
        self.assertIsNone(receipt.route)
        self.assertEqual(self.controller.manager_reply(release_manager, self.report(line_alias=0)), receipt)
        self.assertEqual(self.status(binding_id)['phase'], 'released')
        value = self.http.get(api_binding).json()
        self.assertEqual((value['desired_state'], value['observed_state']), ('released', 'unknown'))
        self.assertNotEqual(self.binding()['id'], binding_id)

    def test_expired_manager_attempt_and_scope_fence(self):
        bind = self.binding()
        self.seed_user('outside', 'viewer')
        with self.client() as outsider:
            self.login(outsider, 'outside')
            self.assertEqual(outsider.get(f"/api/v1/bindings/{bind['id']}/sim-lab").status_code, 404)
        self.register(self.module, 'module-expiry-fixture')
        self.register(self.bank, 'bank-expiry-fixture')
        self.manager_presence('manager-expiry-fixture', 5)
        manager, _ = self.begin(bind['job_id'])
        with Connection(self.settings) as db:
            db.execute("UPDATE job_attempts SET lease_until=clock_timestamp()-INTERVAL '1 second' WHERE id=?",
                       (manager.lease.attempt_id,))
        self.assertIsNone(self.controller.manager_reply(manager, self.report()))
        self.assertEqual(self.status(bind['id'])['phase'], 'unknown')
        self.assertEqual(self.controller.recover(), 1)
        self.assertIsNone(self.controller.manager_reply(manager, self.report()))
        self.assertIsNone(self.controller.reconcile(bind['id']))
        self.assertEqual(self.http.get(f"/api/v1/jobs/{bind['job_id']}").json()['status'], 'unknown')
        with self.assertRaises(QueueError):
            self.controller.queue_job(bind['job_id'])

    def test_manager_restart_marks_unconfirmed_operation_unknown(self):
        bind = self.binding()
        module = self.register(self.module, 'module-restart-fixture')
        bank = self.register(self.bank, 'bank-restart-fixture')
        manager_epoch = self.manager_presence('initial-manager', 5)
        ticket, command = self.begin(bind['job_id'])
        self.assertIsNone(self.controller.manager_reply(ticket, command))
        second_epoch = self.manager_presence('replacement-manager', 5)
        self.assertNotEqual(second_epoch, manager_epoch)
        self.assertEqual(self.status(bind['id'])['phase'], 'unknown')
        self.assertEqual(self.http.get(f"/api/v1/jobs/{bind['job_id']}").json()['status'], 'unknown')
        self.assertIsNone(self.controller.manager_reply(ticket, self.report()))
        self.assertIsNone(self.controller.reconcile(bind['id']))
        self.assertEqual(self.register(self.module, module.peer), module)
        self.assertEqual(self.register(self.bank, bank.peer), bank)

    def test_role_scoped_native_ids_and_ambiguous_manager_aliases(self):
        self.bank = replace(self.bank, wire_id=self.module.wire_id)
        self.controller = self.new_controller()
        module = self.register(self.module, 'shared-fixture-label')
        bank = self.register(self.bank, 'shared-fixture-label')
        self.assertEqual(module.wire_id, bank.wire_id)
        self.assertNotEqual(module.epoch, bank.epoch)
        duplicate = replace(self.module, wire_id=345, endpoint_id='other-module')
        with self.assertRaisesRegex(ValueError, 'Ambiguous SIM namespace'):
            SimLab(self.settings, (self.module, self.bank, duplicate), 'manager')


class SimControlMigrationTests(PostgresCase):
    def test_upgrade_preserves_previous_worker_modes_and_jobs(self):
        migrate(self.settings, target=6)
        admin = self.seed_user()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at) "
                       "VALUES('profile','old-profile',1,'gateway','Test','1','synthetic','fixture','[]','old')")
            db.execute("INSERT INTO devices (id,name,kind,capacity,created_at,profile_id) VALUES('gw','Gateway','gateway',1,'old','profile')")
            for mode in ('simulation', 'sms_lab'):
                db.execute("INSERT INTO jobs (id,kind,target_id,status,reason,payload,actor_id,created_at) "
                           "VALUES(?,'sms.send','old-target','queued','Fixture','{}',?,'old')", (mode, admin))
                db.execute("INSERT INTO job_plans (job_id,device_id,profile_id,execution_mode) VALUES(?,'gw','profile',?)",
                           (mode, mode))
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(list(db.execute('SELECT job_id,execution_mode FROM job_plans ORDER BY job_id')), [
                {'job_id': 'simulation', 'execution_mode': 'simulation'}, {'job_id': 'sms_lab', 'execution_mode': 'sms_lab'},
            ])
            self.assertIsNone(db.execute('SELECT job_id FROM sim_lab_runs').fetchone())
        self.assertEqual(JobQueue(self.settings).claim('existing-worker', mode='sms_lab').job_id, 'sms_lab')
