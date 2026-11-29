import asyncio
import socket
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import gateway_listener
from goipcontrol.database import Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcore.remote import RC4
from portal.api import dispatch

from test_foundation import PostgresCase


class GatewayRegistrationTests(PostgresCase):
    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr('a1' * 32)
        migrate(self.settings, target=15)
        admin = self.seed_user()
        self.seed_user('viewer', 'viewer')
        with Connection(self.settings) as db:
            gateway = dispatch(db, {'id': admin, 'role': 'admin', 'username': 'admin'}, 'POST', '/api/v1/devices',
                               {'name': 'Legacy gateway', 'kind': 'gateway', 'capacity': 1}, idem='gateway')
        migrate(self.settings)
        self.device = gateway['id']
        self.path = f"/api/v1/devices/{self.device}/registration"

    def configure(self, client, headers, protocol, secret, *, source='127.0.0.1'):
        body = {'protocol': protocol, 'line': 1 if protocol == 'sms' else 0,
                'wire_id': 'fixture-line' if protocol == 'sms' else 'fixture-gateway',
                'source_ip': source, 'secret': secret}
        result = client.post(self.path, json=body, headers={**headers, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(result.status_code, 200, result.text)

    def test_write_only_configuration_and_revocation(self):
        secret = 'fixture-sms-password'
        with self.client() as admin, self.client() as viewer:
            self.login(viewer, 'viewer')
            self.assertEqual(viewer.get(self.path).status_code, 403)
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', secret)
            result = admin.get(self.path)
            self.assertEqual(result.status_code, 200, result.text)
            self.assertNotIn(secret, result.text)
            self.assertEqual(result.json()['items'][0]['wire_id'], 'fixture-line')
            self.assertNotIn(secret, admin.get('/api/v1/export').text)
            with Connection(self.settings) as db:
                stored = db.execute('SELECT ciphertext FROM gateway_credentials').fetchone()
                self.assertNotIn(secret.encode(), stored['ciphertext'])
                self.assertNotIn(secret, str(db.execute('SELECT * FROM audit').fetchall()))
            revoke = {**headers, 'Idempotency-Key': 'one-revocation'}
            body = {'protocol': 'sms', 'line': 1}
            self.assertEqual(admin.request('DELETE', self.path, json=body, headers=revoke).status_code, 200)
            self.assertEqual(admin.get(self.path).json()['items'], [])
            self.configure(admin, headers, 'sms', 'new-fixture-key')
            self.assertEqual(admin.request('DELETE', self.path, json=body, headers=revoke).status_code, 200)
            self.assertEqual(len(admin.get(self.path).json()['items']), 1)
            self.assertIsNone(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1'*32),
                              b'req:9;id:fixture-line;pass:fixture-sms-password;', '127.0.0.1'))
            self.assertIsNone(gateway_listener.sms_registration(self.settings, bytes.fromhex('a1'*32),
                              b'req:9;id:fixture-line;pass:new-fixture-key;', '127.0.0.2'))

    def test_native_authentication_over_udp_and_tcp(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', 'fixture-sms-key')
            self.configure(admin, headers, 'radmin', 'fixture-radmin-key', source='127.0.0.3')
            asyncio.run(self.exercise_sockets())
            items = admin.get(self.path).json()['items']
            self.assertEqual({item['protocol'] for item in items if item['last_seen']}, {'sms', 'radmin'})
            events = admin.get('/api/v1/device-connections?result=accepted').json()['items']
            self.assertEqual({(item['service'], item['peer_ip']) for item in events},
                             {('sms', '127.0.0.1'), ('radmin', '127.0.0.3')})
            self.assertTrue(all(item['peer_port'] for item in events))
            with self.client() as viewer:
                self.login(viewer, 'viewer')
                self.assertEqual(viewer.get('/api/v1/device-connections').status_code, 403)

    def test_native_sms_and_ussd_jobs_over_udp(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', 'fixture-sms-key')
            profile = admin.post('/api/v1/device-profiles', json={
                'code': 'native-sms-utf8', 'revision': 1, 'device_kind': 'gateway',
                'model': 'Fixture', 'firmware': 'Fixture firmware', 'evidence_kind': 'hardware',
                'evidence_ref': 'Synthetic bench profile for the test only', 'capabilities': ['sms.send', 'ussd.start'],
            }, headers={**headers, 'Idempotency-Key': 'native-profile'})
            self.assertEqual(profile.status_code, 200, profile.text)
            with Connection(self.settings) as db:
                db.execute('UPDATE devices SET profile_id=?,model=?,firmware=? WHERE id=?',
                           (profile.json()['id'], 'Fixture', 'Fixture firmware', self.device))
                line = db.execute('SELECT id FROM lines WHERE device_id=?', (self.device,)).fetchone()['id']

            def submit(path, body):
                response = admin.post('/api/v1/' + path, json={'line_id': line, **body},
                                      headers={**headers, 'Idempotency-Key': uuid4().hex})
                self.assertEqual(response.status_code, 202, response.text)
                return response.json()['id']

            sms_id = submit('messages', {'recipient': '+12025550100', 'text': 'Synthetic message'})
            ussd_id = submit('ussd', {'command': '*123#'})
            asyncio.run(self.exchange_native_messages())
            inbox = admin.get('/api/v1/messages?direction=incoming').json()['items']
            self.assertEqual([(item['sender'], item['text']) for item in inbox], [('SUPPORT', 'Synthetic inbound')])
            submitted = admin.get('/api/v1/messages/' + sms_id).json()
            self.assertEqual((submitted['status'], submitted['delivery_state']), ('submitted', 'unknown'))
            transcript = admin.get(f'/api/v1/ussd/{ussd_id}/transcript').json()
            self.assertEqual(transcript['job']['status'], 'succeeded')
            self.assertEqual(transcript['request']['response'], 'Synthetic USSD reply')

    async def exchange_native_messages(self):
        loop = asyncio.get_running_loop()
        key = bytes.fromhex('a1' * 32)
        udp = gateway_listener.SmsDatagrams(self.settings, key, DeviceNetworks('127.0.0.0/8'))
        transport, _ = await loop.create_datagram_endpoint(lambda: udp, local_addr=('127.0.0.1', 0))
        worker = asyncio.create_task(udp.run())
        dispatcher = asyncio.create_task(udp.live.run(transport.sendto))
        sender = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        sender.bind(('127.0.0.1', 0))
        sender.setblocking(False)
        server = transport.get_extra_info('sockname')

        async def send(packet):
            await loop.sock_sendto(sender, packet, server)

        async def read():
            packet, _ = await asyncio.wait_for(loop.sock_recvfrom(sender, 512), 5)
            return packet

        try:
            await send(b'req:1;id:fixture-line;pass:fixture-sms-key;')
            self.assertEqual(await read(), b'reg:1;status:200;v:0.18;')
            msg = await read()
            self.assertTrue(msg.startswith(b'MSG '), msg)
            sms_id = msg.split()[1]
            await send(b'SEND '+sms_id)
            self.assertEqual(await read(), b'SEND '+sms_id+b' 1 +12025550100\n')
            await send(b'OK '+sms_id+b' 1 45')
            self.assertEqual(await read(), b'DONE '+sms_id+b'\n')
            ussd = await read()
            self.assertTrue(ussd.startswith(b'USSD ') and ussd.endswith(b'*123#'), ussd)
            await send(b'USSD '+ussd.split()[1]+b' Synthetic USSD reply')
            incoming = (b'RECEIVE:44;id:fixture-line;password:fixture-sms-key;'
                        b'srcnum:SUPPORT;msg:Synthetic inbound')
            for _ in range(2):
                await send(incoming)
                self.assertEqual(await read(), b'RECEIVE 44 OK')
        finally:
            sender.close()
            worker.cancel()
            dispatcher.cancel()
            await asyncio.gather(worker, dispatcher, return_exceptions=True)
            transport.close()

    def test_dynamic_source_accepts_reconnection(self):
        with self.client() as admin:
            headers = self.login(admin)
            self.configure(admin, headers, 'sms', 'fixture-sms-key', source=None)
            self.configure(admin, headers, 'radmin', 'fixture-radmin-key', source='')
            asyncio.run(self.exercise_sockets())
            asyncio.run(self.exercise_sockets(sms_source='127.0.0.3', radmin_source='127.0.0.1'))
            items = admin.get(self.path).json()['items']
            self.assertTrue(all(item['source_ip'] is None and item['last_seen'] for item in items))
            second = admin.post('/api/v1/devices', headers={**headers, 'Idempotency-Key': 'second-fixture'},
                                json={'name': 'Second gateway', 'kind': 'gateway', 'capacity': 1}).json()['id']
            conflict = admin.post(f'/api/v1/devices/{second}/registration',
                                  headers={**headers, 'Idempotency-Key': 'duplicate-sms'},
                                  json={'protocol': 'sms', 'line': 1, 'wire_id': 'fixture-line',
                                        'source_ip': '127.0.0.3', 'secret': 'another-secret'})
            self.assertEqual(conflict.status_code, 409)

    async def exercise_sockets(self, *, sms_source='127.0.0.1', radmin_source='127.0.0.3'):
        loop = asyncio.get_running_loop()
        key = bytes.fromhex('a1' * 32)
        allowed = DeviceNetworks('127.0.0.1/32,127.0.0.3/32')
        udp = gateway_listener.SmsDatagrams(self.settings, key, allowed)
        transport, _ = await loop.create_datagram_endpoint(lambda: udp, local_addr=('127.0.0.1', 0))
        worker = asyncio.create_task(udp.run())
        peer = transport.get_extra_info('sockname')
        sender = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        sender.bind((sms_source, 0))
        sender.setblocking(False)
        try:
            await loop.sock_sendto(sender, b'req:7;id:fixture-line;pass:wrong;', peer)
            with self.assertRaises(TimeoutError):
                await asyncio.wait_for(loop.sock_recvfrom(sender, 128), 0.3)
            await loop.sock_sendto(sender, b'req:8;id:fixture-line;pass:fixture-sms-key;', peer)
            packet, _ = await asyncio.wait_for(loop.sock_recvfrom(sender, 128), 4)
            self.assertEqual(packet, b'reg:8;status:200;v:0.18;')
        finally:
            sender.close()
            worker.cancel()
            await asyncio.gather(worker, return_exceptions=True)
            transport.close()

        tcp = gateway_listener.RadminConnections(self.settings, key, allowed)
        async with await asyncio.start_server(tcp.handle, '127.0.0.1', 0) as server:
            address = server.sockets[0].getsockname()
            reader, writer = await asyncio.open_connection(*address, local_addr=(radmin_source, 0))
            writer.write(RC4(b'wrong').update(b'RADMIN: fixture-gateway\n'))
            await writer.drain()
            writer.write_eof()
            self.assertEqual(await asyncio.wait_for(reader.read(1), 4), b'')
            writer.close()
            await writer.wait_closed()
            self.assertEqual(tcp.active, {})

            reader, writer = await asyncio.open_connection(*address, local_addr=(radmin_source, 0))
            encrypted = RC4(b'fixture-radmin-key').update(b'RADMIN: fixture-gateway\n')
            try:
                writer.write(encrypted[:4])
                await writer.drain()
                await asyncio.sleep(0.02)
                writer.write(encrypted[4:])
                await writer.drain()
                async with asyncio.timeout(4):
                    while self.device not in tcp.active:
                        await asyncio.sleep(0.01)
                with self.assertRaises(TimeoutError):
                    await asyncio.wait_for(reader.read(1), 0.1)
            finally:
                writer.close()
                await writer.wait_closed()
