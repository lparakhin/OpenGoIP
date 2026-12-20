from concurrent.futures import ThreadPoolExecutor
from hashlib import sha256
from pathlib import Path
import socket
import ssl
import subprocess
from tempfile import TemporaryDirectory
from threading import Event, Thread

from goipcontrol.database import Connection, migrate
from goipcontrol.jobs import QueueError
from goipcontrol.pcsc_service import Broker
from goipcore.pcsc import PcscError, ReaderState
from goipcore.pcsc_agent import serve_agent
from goipcore.pcsc_bridge import GoIPSimBridge
from goipcore.pcsc_session import Agent, ReaderRule
from goipcore.pcsc_wire import WireError, context, decode_json

from test_foundation import PostgresCase
from test_sim_control import SimFixture
from tests.test_pcsc_agent import MockDriver, wait_until


def certificates(path):
    def run(*args):
        subprocess.run(['openssl', *args], cwd=path, check=True, capture_output=True, timeout=15)

    run('req', '-x509', '-newkey', 'rsa:2048', '-nodes', '-days', '2', '-subj', '/CN=PCSC Test CA',
        '-addext', 'basicConstraints=critical,CA:TRUE',
        '-addext', 'keyUsage=critical,keyCertSign,cRLSign',
        '-addext', 'subjectKeyIdentifier=hash',
        '-keyout', 'ca.key', '-out', 'ca.pem')
    for name, purpose in (('server', 'serverAuth'), ('agent', 'clientAuth'), ('other', 'clientAuth')):
        config = path / f'{name}.ext'
        config.write_text(
            'basicConstraints=critical,CA:FALSE\n'
            'keyUsage=critical,digitalSignature\n'
            'subjectKeyIdentifier=hash\n'
            'authorityKeyIdentifier=keyid:always\n'
            f'extendedKeyUsage={purpose}\n'
            'subjectAltName=DNS:localhost\n',
            encoding='utf-8',
        )
        run('req', '-newkey', 'rsa:2048', '-nodes', '-subj', f'/CN={name}', '-keyout', name + '.key',
            '-out', name + '.csr')
        run('x509', '-req', '-in', name + '.csr', '-CA', 'ca.pem', '-CAkey', 'ca.key', '-CAcreateserial',
            '-days', '2', '-extfile', config.name, '-out', name + '.pem')


class PcscBrokerTests(SimFixture):
    @classmethod
    def setUpClass(cls):
        super().setUpClass()
        temporary = TemporaryDirectory()
        cls.addClassCleanup(temporary.cleanup)
        cls.keys = Path(temporary.name)
        certificates(cls.keys)

    def setUp(self):
        super().setUp()
        self.broker = Broker(self.settings, enable_lab_cards=True)
        self.source = self.post('sim-sources', {'name': 'Fixture reader source', 'kind': 'pcsc_reader',
                                                 'group_id': self.group})['id']
        self.pcsc_sim = self.post('sims', {'label': 'Fixture reader card', 'source_id': self.source,
                                         'group_id': self.group})['id']
        cert = ssl.PEM_cert_to_DER_cert((self.keys / 'agent.pem').read_text())
        self.fingerprint = sha256(cert).hexdigest()
        self.broker.store.enroll('lab-agent', self.group, self.fingerprint)
        self.broker.store.configure_reader('lab-agent', 'one', self.source)
        self.driver = MockDriver()
        self.agent = Agent(self.driver, [ReaderRule('one', 'Reader 1')])

    def tls(self, name, *, server=False):
        tls = context(server=server, ca=str(self.keys / 'ca.pem'), certificate=str(self.keys / f'{name}.pem'),
                      key=str(self.keys / f'{name}.key'))
        # Exercise the strict certificate profile on Python 3.12 as well.
        tls.verify_flags |= ssl.VERIFY_X509_STRICT
        return tls

    def attach(self, certificate='agent', agent='lab-agent', system='linux'):
        listener = socket.create_server(('127.0.0.1', 0))
        listener.settimeout(4)
        self.addCleanup(listener.close)
        server_tls = self.tls('server', server=True)
        errors = []

        def listen():
            try:
                connection, _ = listener.accept()
                with connection:
                    connection.settimeout(4)
                    with server_tls.wrap_socket(connection, server_side=True) as stream:
                        self.broker.accept(stream, interval=0.05)
            except (OSError, WireError) as error:
                errors.append(error)

        server = Thread(target=listen, daemon=True)
        server.start()
        raw = socket.create_connection(listener.getsockname(), timeout=4)
        client = self.tls(certificate).wrap_socket(raw, server_hostname='localhost')

        def run():
            try:
                serve_agent(client, self.agent, agent, system)
            except (OSError, EOFError, WireError):
                pass

        worker = Thread(target=run, daemon=True)
        worker.start()

        def stop():
            if client.fileno() >= 0:
                try:
                    client.shutdown(socket.SHUT_RDWR)
                except OSError:
                    pass
                client.close()
            worker.join(5)
            server.join(5)
            if errors:
                raise errors[0]
            self.assertFalse(worker.is_alive())
            self.assertFalse(server.is_alive())

        self.addCleanup(stop)
        return stop, worker

    def node(self):
        return self.http.get('/api/v1/pcsc-agents').json()['items'][0]

    def reader(self):
        return self.http.get('/api/v1/pcsc-readers').json()['items'][0]

    def identify(self, epoch):
        card = wait_until(lambda: self.reader() if self.reader()['state'] == 'present' else None)
        self.assertTrue(self.broker.store.identify('lab-agent', 'one', epoch, card['card_epoch'], self.pcsc_sim))
        return card['card_epoch']

    def preflight(self):
        binding = self.post('bindings', {'line_id': self.line, 'sim_id': self.pcsc_sim}, status=202)
        self.broker.queue_job(binding['job_id'])
        self.assertIsNone(self.broker.queue.claim('generic'))
        return binding, self.broker.claim(binding['job_id'])

    def test_mtls_enrollment_scope_revoke_and_replacement_epoch(self):
        _, blocked = self.attach('other')
        blocked.join(4)
        self.assertFalse(blocked.is_alive())
        self.assertEqual(self.node()['connection_epoch'], 0)
        stop, _ = self.attach(system='windows')
        first = self.identify(1)
        self.assertEqual(self.node()['os'], 'windows')
        self.assertNotIn(self.fingerprint, self.http.get('/api/v1/pcsc-agents').text)
        self.assertNotIn(self.pcsc_sim, self.http.get('/api/v1/pcsc-readers').text)
        outsider = self.seed_user('pcsc-viewer', 'viewer')
        with self.client() as viewer:
            self.login(viewer, 'pcsc-viewer')
            self.assertEqual(viewer.get('/api/v1/pcsc-readers').json(), {'items': []})
            self.post(f'groups/{self.group}/memberships', {'user_id': outsider, 'action': 'grant'})
            self.assertEqual(viewer.get('/api/v1/pcsc-readers').json()['items'][0]['id'], 'one')
        self.driver.states['Reader 1'] = ReaderState(True, True, 13)
        wait_until(lambda: self.reader()['card_epoch'] > first)
        self.assertFalse(self.reader()['identified'])
        self.assertFalse(self.broker.store.identify('lab-agent', 'one', 1, first, self.pcsc_sim))
        self.assertTrue(self.broker.store.revoke('lab-agent'))
        wait_until(lambda: self.agent.connection == 0)
        stop()
        self.assertTrue(self.node()['revoked'])
        self.assertFalse(self.node()['connected'])
        self.assertTrue(self.driver.cancelled)

    def test_vowifi_card_workers_start_before_cards_connect(self):
        from goipcontrol.vowifi_bank import Slot
        from goipcontrol.vowifi_worker import embedded

        def page():
            return self.http.get('/api/v1/vowifi-lines').json()

        with embedded(self.settings, bank=Slot), embedded(self.settings, broker=self.broker):
            wait_until(lambda: set(page()['workers']) == {'dbl_sim_bank', 'pcsc_reader'})
            self.assertFalse(any(c['kind'] == 'pcsc_reader' for c in page()['cards']))
            self.attach()
            self.identify(1)
            self.assertIn(self.pcsc_sim, {c['id'] for c in page()['cards']})
            self.assertFalse(self.driver.sent)

    def test_vowifi_requires_an_identified_connected_reader(self):
        path = 'vowifi-lines'
        ident = self.post(path, {'action': 'create', 'name': 'Reader line'})['id']
        assignment = {'action': 'assign', 'sim_id': self.pcsc_sim, 'id': ident, 'generation': 1}

        def choices():
            return [card for card in self.http.get('/api/v1/' + path).json()['cards'] if card['kind'] == 'pcsc_reader']

        self.assertFalse(choices())
        stop, _ = self.attach()
        wait_until(lambda: self.reader()['state'] == 'present')
        self.assertFalse(choices())
        self.post(path, assignment, status=409)
        self.identify(1)
        card, = choices()
        self.assertEqual((card['id'], card['source_label']), (self.pcsc_sim, 'lab-agent · one'))
        stop()
        self.assertFalse(choices())
        self.post(path, assignment, status=409)

    def test_vowifi_recovery_waits_for_fresh_reader_identification(self):
        from goipcontrol import vowifi_worker as ims
        stop, _ = self.attach()
        self.identify(1)
        with Connection(self.settings) as db:
            db.execute("UPDATE sims SET imsi='001010123456789' WHERE id=?", (self.pcsc_sim,))
            self.post('vowifi-lines', {'action': 'bind', 'sim_id': self.pcsc_sim})
            line = ims.claim(db, ['pcsc_reader'], readers=self.broker.connections())
            ims.checkpoint(self.settings, line, 'registered')
            stop()
            ims.finish(self.settings, line, 'unknown', 'Reader disconnected.', stage='registered')
            self.assertIsNone(ims.claim(db, ['pcsc_reader'], readers=set()))
            db.execute('UPDATE vowifi_lines SET recovery_at=now()')
            self.attach()
            self.assertIsNone(ims.claim(db, ['pcsc_reader'], readers=self.broker.connections()))
            self.identify(2)
            self.assertIsNone(ims.claim(db, ['pcsc_reader'], readers=set()))
            job = ims.claim(db, ['pcsc_reader'], readers=self.broker.connections())
            self.assertEqual(job['card']['connection_epoch'], 2)
            self.assertEqual(job['sim_id'], self.pcsc_sim)
            self.assertFalse(self.driver.sent)

    def test_vowifi_reader_lease_and_replacement(self):
        from goipcontrol import vowifi_worker as ims
        from goipcontrol.vowifi_cards import Reader, Interrupted

        self.attach()
        first = self.identify(1)
        path = 'vowifi-lines'
        with Connection(self.settings) as db:
            db.execute("UPDATE sims SET imsi='001010123456789' WHERE id=?", (self.pcsc_sim,))
            ident = self.post(path, {'action': 'bind', 'sim_id': self.pcsc_sim})['id']
            self.assertIsNone(ims.claim(db, ['pcsc_reader'], readers=set()))
            line = ims.claim(db, ['pcsc_reader'], readers=self.broker.connections())
            self.assertEqual(line['id'], ident)
        reader = Reader(self.settings, line, self.broker)
        self.assertEqual(reader.reset(), self.driver.info_value.atr)
        reader.renew()
        self.driver.answers = b'\x61\x10'
        select = bytes.fromhex('00a40004023f0000')
        self.assertEqual(reader.transmit(select), self.driver.answers)
        self.assertEqual(self.driver.sent, [('Reader 1', select[:-1])])
        self.driver.states['Reader 1'] = ReaderState(True, True, 13)
        wait_until(lambda: self.reader()['card_epoch'] > first)
        self.assertFalse(self.http.get('/api/v1/' + path).json()['items'][0]['available'])
        with self.assertRaises(PcscError):
            reader.renew()
        with self.assertRaises(Interrupted):
            ims.checkpoint(self.settings, line, 'card')

    def test_binding_t0_exchange_unknown_and_reconnect(self):
        stop, _ = self.attach()
        self.identify(1)
        binding, attempt = self.preflight()
        card = self.broker.open(binding['job_id'], reset='warm', attempt=attempt)
        bridge = GoIPSimBridge(card, profile='synthetic-t0')
        self.assertEqual(bridge.reset(), self.driver.info_value.atr)
        atr = self.http.get(f'/api/v1/sims/{self.pcsc_sim}/atr').json()
        self.assertEqual((atr['atr'], atr['source']), (self.driver.info_value.atr.hex().upper(), 'pcsc'))
        reply = self.http.get(f"/api/v1/jobs/{binding['job_id']}").json()
        self.assertEqual(reply['status'], 'simulated')
        self.assertEqual(self.http.get(f"/api/v1/bindings/{binding['id']}").json()['observed_state'], 'unknown')
        with self.assertRaisesRegex(QueueError, 'active owner'):
            self.broker.open(binding['job_id'], reset='warm')

        self.driver.answers = b'\x01\x02\x90\x00'
        read = bytes.fromhex('00b0000002')
        command = bridge.command('read')
        self.assertEqual(command.feed(read[:3]), b'')
        self.assertEqual(command.feed(read[3:]), b'')
        self.assertEqual(bridge.exchange(command), b'\xb0\x01\x02\x90\x00')
        with self.assertRaisesRegex(PcscError, 'stale'):
            bridge.exchange(command)
        old = bridge.command('read')
        old.feed(read)
        self.assertEqual(bridge.reset(), b'\x3b\x00')
        with self.assertRaisesRegex(PcscError, 'stale'):
            bridge.exchange(old)
        self.driver.answers = b'\x61\x03'
        self.assertEqual(bridge.transmit(read), b'\x61\x03')
        update = bytes.fromhex('00d600000101')
        self.driver.answers = PcscError('timeout')
        with self.assertRaisesRegex(PcscError, 'unknown'):
            bridge.transmit(update)
        self.assertEqual(self.driver.sent, [('Reader 1', read), ('Reader 1', read), ('Reader 1', update)])
        stop()
        self.assertFalse(self.node()['connected'])
        self.attach()
        wait_until(lambda: self.node()['connection_epoch'] == 2)
        with self.assertRaisesRegex(QueueError, 'requires identification'):
            self.broker.open(binding['job_id'], reset='warm')
        self.identify(2)
        second = self.broker.open(binding['job_id'], reset='warm')
        self.assertGreater(second.grant.fence.token, card.grant.fence.token)
        with self.assertRaisesRegex(PcscError, 'stale'):
            card.transmit(update)
        self.assertEqual(GoIPSimBridge(second, profile='synthetic-t0').reset(), b'\x3b\x00')
        self.assertEqual(self.driver.sent.count(('Reader 1', update)), 1)

        release = self.post(f"bindings/{binding['id']}/actions", {'action': 'release', 'expected_generation': 1}, status=202)
        with self.assertRaisesRegex(PcscError, 'stale'):
            self.broker.call(second.grant, 'EXCHANGE', update)
        self.broker.queue_job(release['job_id'])
        self.assertEqual(self.broker.release(self.broker.claim(release['job_id'])), 'simulated')
        self.assertEqual(self.http.get(f"/api/v1/bindings/{binding['id']}").json()['desired_state'], 'released')

    def test_concurrent_inventory_requests_on_one_tls_connection(self):
        stop, _ = self.attach()
        epoch = self.identify(1)
        peer = self.broker._peers['lab-agent']

        def poll():
            for _ in range(32):
                data = decode_json(peer.call('INVENTORY', 2000))
                self.assertEqual(data, [{'id': 'one', 'card_epoch': epoch, 'state': 'present'}])

        with ThreadPoolExecutor(max_workers=4) as pool:
            tasks = [pool.submit(poll) for _ in range(4)]
            for task in tasks:
                task.result(timeout=10)
        self.assertEqual(self.node()['connection_epoch'], 1)
        self.assertFalse(self.driver.sent)
        stop()

    def test_tls_loss_while_driver_has_accepted_the_command(self):
        stop, _ = self.attach()
        self.identify(1)
        binding, attempt = self.preflight()
        card = self.broker.open(binding['job_id'], reset='warm', attempt=attempt)
        self.assertEqual(card.reset(), b'\x3b\x00')
        started, finish = Event(), Event()
        transmit = self.driver.transmit

        def call_and_wait(handle, apdu):
            reply = transmit(handle, apdu)
            started.set()
            if not finish.wait(10):
                raise PcscError('timeout')
            return reply

        self.driver.transmit = call_and_wait
        auth = bytes.fromhex('008800000101')
        with ThreadPoolExecutor(max_workers=1) as pool:
            late = pool.submit(card.transmit, auth)
            try:
                self.assertTrue(started.wait(3))
                stop()
                with self.assertRaisesRegex(PcscError, 'unknown'):
                    late.result(timeout=3)
            finally:
                finish.set()
        wait_until(lambda: 'Reader 1' in self.driver.closed)
        self.attach()
        wait_until(lambda: self.node()['connection_epoch'] == 2)
        self.identify(2)
        fresh = self.broker.open(binding['job_id'], reset='warm')
        self.assertEqual(fresh.reset(), b'\x3b\x00')
        self.assertEqual(self.driver.sent, [('Reader 1', auth)])


class PcscMigrationTests(PostgresCase):
    def test_upgrade_preserves_old_inventory_and_execution_modes(self):
        migrate(self.settings, target=8)
        admin = self.seed_user()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at) "
                       "VALUES('profile','fixture',1,'simbank','Test','1','synthetic','fixture','[]','old')")
            db.execute("INSERT INTO devices (id,name,kind,capacity,created_at,profile_id) VALUES('bank','Bank','simbank',1,'old','profile')")
            db.execute("INSERT INTO slots (id,device_id,ordinal) VALUES('slot','bank',1)")
            db.execute("INSERT INTO sims (id,label,slot_id,created_at) VALUES('sim','SIM','slot','old')")
            for mode in ('sim_lab', 'sms_lab'):
                db.execute("INSERT INTO jobs (id,kind,target_id,status,reason,payload,actor_id,created_at) "
                           "VALUES(?,'sim.bind','old-target','queued','Fixture','{}',?,'old')", (mode, admin))
                db.execute("INSERT INTO job_plans (job_id,device_id,profile_id,execution_mode) VALUES(?,'bank','profile',?)",
                           (mode, mode))
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT source_id,slot_id FROM sims WHERE id='sim'").fetchone(),
                             {'source_id': 'bank', 'slot_id': 'slot'})
            self.assertEqual([p['execution_mode'] for p in db.execute('SELECT execution_mode FROM job_plans ORDER BY job_id')],
                             ['sim_lab', 'sms_lab'])
            self.assertIsNone(db.execute('SELECT id FROM pcsc_readers').fetchone())
