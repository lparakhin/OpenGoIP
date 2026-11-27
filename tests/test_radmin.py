import asyncio
import unittest

from goipcore.remote import RC4, RadminStream, write_all
from tools.radmin_fixture import pipe


class NativeRadminTests(unittest.TestCase):
    key = b'fixture-key'

    def test_each_registration_split_preserves_incoming_state_and_tail(self):
        async def exercise():
            reg = b'RADMIN: fixture\n'
            for index in range(len(reg) + 1):
                with self.subTest(split=index):
                    server, device = pipe()
                    encoder = RC4(self.key)
                    await write_all(device, encoder.update(reg[:index]))
                    task = asyncio.create_task(RadminStream.accept(server, 'fixture', self.key))
                    await asyncio.sleep(0)
                    await write_all(device, encoder.update(reg[index:] + b'first\x00'))
                    tunnel = await task
                    self.assertEqual(await tunnel.read(), b'first\x00')
                    await write_all(device, encoder.update(b'second'))
                    self.assertEqual(await tunnel.read(), b'second')
                    self.assertEqual(bytes(device.buffer), b'')
                    request = b'GET / HTTP/1.1\r\n\r\n'
                    await tunnel.write(request)
                    self.assertEqual(await device.read(1024), RC4(self.key).update(request))
                    await tunnel.close()
        asyncio.run(exercise())

    def test_duplex_short_writes_and_eof(self):
        async def exercise():
            server, device = pipe(short_write=2)
            backend, frontend = pipe(short_write=3)
            encoder = RC4(self.key)
            await write_all(device, encoder.update(b'RADMIN: fixture\n'))
            stream = await RadminStream.accept(server, 'fixture', self.key)
            running = asyncio.create_task(stream.bridge(backend))
            decoder = RC4(self.key)
            for request, reply in ((b'first', b'one'), (b'second\x00', b'two\x00')):
                await write_all(frontend, request)
                body = bytearray()
                while len(body) < len(request):
                    body.extend(decoder.update(await device.read(2)))
                self.assertEqual(body, request)
                await write_all(device, encoder.update(reply))
                body = bytearray()
                while len(body) < len(reply):
                    body.extend(await frontend.read(2))
                self.assertEqual(body, reply)
            await device.close()
            await asyncio.wait_for(running, 1)
            self.assertTrue(server.closed)
            self.assertTrue(backend.closed)
        asyncio.run(exercise())

    def test_denied_modes_bounded_registration_and_early_eof(self):
        async def exercise():
            for data in (b'TELNET: fixture\n', b'RLOGIN: fixture\n', b'RADMIN: other\n',
                         b'RADMIN: fixture\r\n', b'RADMIN: ' + b'z' * 300,
                         RC4(b'wrong-key').update(b'RADMIN: fixture\n')):
                server, device = pipe()
                ciphertext = data if not data.startswith((b'RADMIN', b'TELNET', b'RLOGIN')) else RC4(self.key).update(data)
                await write_all(device, ciphertext)
                await device.close()
                with self.assertRaises((ValueError, ConnectionError)):
                    await RadminStream.accept(server, 'fixture', self.key)
                self.assertTrue(server.closed)
            server, device = pipe()
            await write_all(device, RC4(self.key).update(b'RADM'))
            await device.close()
            with self.assertRaises(ConnectionError):
                await RadminStream.accept(server, 'fixture', self.key)
        asyncio.run(exercise())
