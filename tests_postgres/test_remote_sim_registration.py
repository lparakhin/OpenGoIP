import asyncio
import socket
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import gateway_registration, remote_sim_listener
from goipcontrol.database import Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcore import sim_transport as wire
from portal.api import dispatch

from test_foundation import PostgresCase


BASE_ID = 728
ID = BASE_ID * 100 + 1
PASSWORD = 'fixture-sim-password'
CIPHER = 'fixture-network-key'
WRAPPING_KEY = bytes.fromhex('4a' * 32)


class RemoteSimRegistrationTests(PostgresCase):
    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr(WRAPPING_KEY.hex())
        migrate(self.settings, target=16)
        admin = self.seed_user()
        user = {'id': admin, 'role': 'admin', 'username': 'admin'}
        with Connection(self.settings) as db:
            self.gateway = dispatch(db, user, 'POST', '/api/v1/devices',
                                    {'name': 'Four line fixture', 'kind': 'gateway', 'capacity': 4},
                                    idem='fixture-gateway')['id']
            self.bank = dispatch(db, user, 'POST', '/api/v1/devices',
                                 {'name': 'Thirty-two slot fixture', 'kind': 'simbank', 'capacity': 32},
                                 idem='fixture-bank')['id']
            gateway_registration.write(
                db, self.settings, user, self.gateway, 'POST',
                {'protocol': 'sms', 'line': 1, 'wire_id': 'fixture-sms', 'source_ip': '127.0.0.1',
                 'secret': 'fixture-sms-password'}, 'schema16-credential', True,
            )
        migrate(self.settings)

    @staticmethod
    def path(device):
        return '/api/v1/devices/' + device + '/registration'

    def provision(self, client, headers, device, transport, *, source='127.0.0.1'):
        result = client.post(self.path(device), headers={**headers, 'Idempotency-Key': uuid4().hex}, json={
            'protocol': 'sim', 'line': 0, 'source_ip': source, 'base_id': BASE_ID,
            'transport': transport, 'secret': PASSWORD, 'encryption_key': CIPHER if transport.endswith('_rc4') else '',
            'data_format': 'long' if device == self.gateway else '',
        })
        self.assertEqual(result.status_code, 200, result.text)

    def test_schema_upgrade_and_split_role_inventory(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.provision(admin, headers, self.gateway, 'tcp')
            self.provision(admin, headers, self.bank, 'udp_rc4')
            gateway = admin.get(self.path(self.gateway))
            bank = admin.get(self.path(self.bank))
            self.assertEqual(gateway.json()['items'][0]['wire_id'], 'fixture-sms')
            for result, role, count in ((gateway, wire.MODULE, 4), (bank, wire.BANK, 32)):
                self.assertEqual(result.status_code, 200, result.text)
                self.assertNotIn(PASSWORD, result.text)
                self.assertNotIn(CIPHER, result.text)
                self.assertEqual([(r['ordinal'], r['wire_id'], r['role']) for r in result.json()['sim']],
                                 [(n, BASE_ID * 100 + n, role) for n in range(1, count + 1)])
            body = {'protocol': 'radmin', 'line': 0, 'source_ip': '127.0.0.1',
                    'wire_id': 'fixture-bank-radmin', 'secret': 'fixture-bank-network-key'}
            result = admin.post(self.path(self.bank), headers={**headers, 'Idempotency-Key': 'bank-remote'}, json=body)
            self.assertEqual(result.status_code, 200, result.text)
            self.assertEqual(admin.get(self.path(self.bank)).json()['items'][0]['protocol'], 'radmin')

    def test_wire_registration(self):
        with self.client() as admin:
            headers = self.login(admin)
            for tcp, udp in (('tcp', 'udp'), ('tcp_rc4', 'udp_rc4')):
                self.provision(admin, headers, self.gateway, tcp)
                self.provision(admin, headers, self.bank, udp, source='127.0.0.3')
                asyncio.run(self.exercise_tcp(tcp))
                asyncio.run(self.exercise_udp(udp))
                gateway = admin.get(self.path(self.gateway)).json()['sim'][0]
                bank = admin.get(self.path(self.bank)).json()['sim'][31]
                self.assertTrue(gateway['last_seen'])
                self.assertEqual(gateway['last_command'], 101)
                self.assertTrue(bank['last_seen'])
                self.assertEqual(bank['last_command'], 1)

    def test_dynamic_sources_on_all_transports(self):
        with self.client() as admin:
            headers = self.login(admin)
            for mode in ('udp', 'tcp', 'udp_rc4', 'tcp_rc4'):
                self.provision(admin, headers, self.gateway, mode, source=None)
                self.provision(admin, headers, self.bank, mode, source=None)
                for role, ident in ((wire.MODULE, ID + 3), (wire.BANK, ID + 31)):
                    frame = self.packet(ident, 1, role, mode)
                    wrong = self.packet(ident, 1, role, mode, 'wrong')
                    for address in ('192.0.2.8', '198.51.100.31'):
                        response = remote_sim_listener.register(self.settings, WRAPPING_KEY, frame, address, mode)
                        self.assertEqual(response[0], frame)
                        self.assertIsNone(remote_sim_listener.register(self.settings, WRAPPING_KEY, wrong, address, mode))

    @staticmethod
    def packet(wire_id, command, role, transport, password=PASSWORD, payload=b''):
        frame = wire.SignedFrame.build(wire_id, command, role, wire_id, password.encode(), payload).encode()
        return wire.encode_transport(frame, transport, CIPHER.encode()) if transport.endswith('_rc4') else frame

    async def exercise_tcp(self, mode):
        allowed = DeviceNetworks('127.0.0.1/32,127.0.0.3/32')
        connections = remote_sim_listener.SimConnections(self.settings, WRAPPING_KEY, allowed)

        async def handle(reader, writer):
            await connections.handle(reader, writer, mode)

        async with await asyncio.start_server(handle, '127.0.0.1', 0) as server:
            reader, writer = await asyncio.open_connection(*server.sockets[0].getsockname())
            try:
                start = self.packet(ID, 3, wire.MODULE, mode)
                followup = self.packet(ID, 101, wire.MODULE, mode)
                writer.write(start[:8])
                await writer.drain()
                await asyncio.sleep(0.02)
                writer.write(start[8:] + followup)
                await writer.drain()
                replies = await asyncio.wait_for(reader.readexactly(len(start) + len(followup)), 5)
                self.assertEqual(replies, start + followup)
                writer.write(self.packet(ID + 1, 1, wire.MODULE, mode))
                await writer.drain()
                self.assertEqual(await asyncio.wait_for(reader.read(1), 5), b'')
            finally:
                writer.close()
                await writer.wait_closed()

    async def exercise_udp(self, mode):
        loop = asyncio.get_running_loop()
        allowed = DeviceNetworks('127.0.0.1/32,127.0.0.3/32')
        listener = remote_sim_listener.SimDatagrams(self.settings, WRAPPING_KEY, allowed, mode)
        transport, _ = await loop.create_datagram_endpoint(lambda: listener, local_addr=('127.0.0.1', 0))
        worker = asyncio.create_task(listener.run())
        peer = transport.get_extra_info('sockname')
        sender = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        sender.bind(('127.0.0.3', 0))
        sender.setblocking(False)
        try:
            wrong = self.packet(ID + 31, 1, wire.BANK, mode, 'wrong')
            await loop.sock_sendto(sender, wrong, peer)
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(loop.sock_recvfrom(sender, 128), 0.3)
            valid = self.packet(ID + 31, 1, wire.BANK, mode)
            await loop.sock_sendto(sender, valid, peer)
            answer, _ = await asyncio.wait_for(loop.sock_recvfrom(sender, 128), 5)
            self.assertEqual(answer, valid)
        finally:
            sender.close()
            worker.cancel()
            await asyncio.gather(worker, return_exceptions=True)
            transport.close()

    def test_scope_card_data_and_revocation(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.provision(admin, headers, self.gateway, 'tcp')
            frame = self.packet(ID, 1, wire.MODULE, 'tcp')
            self.assertIsNone(remote_sim_listener.register(self.settings, WRAPPING_KEY, frame, '127.0.0.2', 'tcp'))
            data = self.packet(ID, 0, wire.MODULE, 'tcp', payload=b'opaque fixture')
            self.assertIsNone(remote_sim_listener.register(self.settings, WRAPPING_KEY, data, '127.0.0.1', 'tcp'))
            result = admin.request('DELETE', self.path(self.gateway), json={'protocol': 'sim', 'line': 0},
                                   headers={**headers, 'Idempotency-Key': 'revoke-sim'})
            self.assertEqual(result.status_code, 200, result.text)
            self.assertIsNone(remote_sim_listener.register(self.settings, WRAPPING_KEY, frame, '127.0.0.1', 'tcp'))
