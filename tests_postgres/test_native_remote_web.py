import asyncio
from uuid import uuid4

from fastapi.testclient import TestClient
import httpx2
from pydantic import SecretStr

from goipcontrol.app import create_app
from goipcontrol.database import migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcontrol.gateway_listener import RadminConnections
from goipcontrol.native_remote_web import COOKIE, NativeBroker, create_app as create_remote
from goipcontrol.remote_lease import native_config
from goipcore.remote import RC4

from test_foundation import PostgresCase
from test_remote_lab import response


class NativeRemoteWebTests(PostgresCase):
    key = b'synthetic-radmin-key'

    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr('ab' * 32)
        self.settings.server_ipv4 = '192.0.2.20'
        migrate(self.settings, target=22)
        migrate(self.settings)
        self.seed_user()
        self.config = native_config(self.settings)
        self.portal = self.enterContext(TestClient(create_app(self.settings), base_url=self.config.portal_origin))
        self.csrf = self.login(self.portal)
        self.device = self.write('devices', {
            'name': 'Native fixture', 'kind': 'gateway', 'capacity': 1, 'host': '192.168.2.15',
        })['id']
        self.write(f'devices/{self.device}/registration', {
            'protocol': 'radmin', 'line': 0, 'wire_id': 'synthetic-device', 'secret': self.key.decode(),
        })

    def write(self, path, body, *, status=200):
        result = self.portal.post('/api/v1/' + path, json=body,
                                  headers={**self.csrf, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(result.status_code, status, result.text)
        return result.json()

    def issue(self):
        pending = self.write('remotes', {'device_id': self.device}, status=202)
        record = self.portal.get('/api/v1/remotes/' + pending['id']).json()
        self.assertEqual(record['status'], 'waiting_adapter')
        return self.write(f"remotes/{pending['id']}/lease", {'ttl_seconds': 300})

    async def device_exchange(self, address, reply, *, started=None, hold=None):
        reader, writer = await asyncio.open_connection(*address)
        outgoing, incoming = RC4(self.key), RC4(self.key)
        try:
            registration = outgoing.update(b'RADMIN: synthetic-device\n')
            writer.write(registration[:5])
            await writer.drain()
            writer.write(registration[5:])
            await writer.drain()
            packet = b''
            while b'\r\n\r\n' not in packet:
                data = await reader.read(4096)
                if not data:
                    raise AssertionError('The gateway disconnected before it received the request')
                packet += incoming.update(data)
            head, _, body = packet.partition(b'\r\n\r\n')
            length = int(next(line for line in head.splitlines() if line.lower().startswith(b'content-length:')).split(b':')[1])
            while len(body) < length:
                body += incoming.update(await reader.readexactly(length - len(body)))
            if started:
                started.set()
            if hold:
                await hold.wait()
            writer.write(outgoing.update(reply))
            await writer.drain()
            return head, body
        finally:
            writer.close()
            await writer.wait_closed()

    async def exercise(self):
        lease, other = self.issue(), self.issue()
        path = f"/device/{lease['id']}/"
        origin = lease['origin']
        csp = self.portal.get('/').headers['content-security-policy']
        self.assertIn("form-action 'self' " + origin, csp)
        broker = NativeBroker()
        listener = RadminConnections(self.settings, bytes.fromhex('ab' * 32),
                                     DeviceNetworks('127.0.0.0/8'), broker)
        app = create_remote(self.settings, self.config, broker)
        async with await asyncio.start_server(listener.handle, '127.0.0.1', 0) as server:
            address = server.sockets[0].getsockname()
            async with httpx2.AsyncClient(transport=httpx2.ASGITransport(app=app), base_url=origin) as browser:
                grant = {'id': lease['id'], 'code': lease['bootstrap_code']}
                rejected = await browser.post('/_goip/bootstrap', headers={'Origin': origin}, data=grant)
                self.assertEqual(rejected.status_code, 403)
                issued = await browser.post('/_goip/bootstrap', headers={'Origin': self.config.portal_origin}, data=grant)
                self.assertEqual(issued.status_code, 303)
                self.assertEqual(issued.headers['location'], path)
                self.assertIn('Path=' + path, issued.headers['set-cookie'])
                self.assertIn('HttpOnly', issued.headers['set-cookie'])
                self.assertIn(COOKIE, browser.cookies)
                reused = await browser.post('/_goip/bootstrap', headers={'Origin': self.config.portal_origin}, data=grant)
                self.assertEqual(reused.status_code, 403)
                wrong_device = await browser.get(other['web_url'], headers={'Cookie': issued.headers['set-cookie'].split(';')[0]})
                self.assertEqual(wrong_device.status_code, 403)

                challenge = response(status=b'401 Unauthorized', headers=(b'WWW-Authenticate: Basic realm="device"',))
                gateway = asyncio.create_task(self.device_exchange(address, challenge))
                prompt = await browser.get(path, headers={'Cookie': issued.headers['set-cookie'].split(';')[0] + '; goip_session=portal'})
                self.assertEqual(prompt.status_code, 401, prompt.text)
                self.assertIn(lease['id'], prompt.headers['www-authenticate'])
                sent, _ = await gateway
                self.assertNotIn(b'goip_session', sent)

                html = (b'<html><title>Original gateway</title><link href="/styles/main.css" rel="stylesheet">'
                        b'<form action="/config/save" method="post"><input name="line"></form>'
                        b'<a href="http://192.168.2.15/status.html">Status</a></html>')
                gateway = asyncio.create_task(self.device_exchange(address, response(
                    html, headers=(b'Content-Type: text/html', b'Set-Cookie: device_session=legacy; Path=/'),
                )))
                page = await browser.get(path, headers={'Authorization': 'Basic ZGV2aWNlOnRlc3Q='})
                self.assertEqual(page.status_code, 200, page.text)
                self.assertIn('<title>Original gateway</title>', page.text)
                self.assertIn(f'href="{path}styles/main.css"', page.text)
                self.assertIn(f'action="{path}config/save"', page.text)
                self.assertIn(f'href="{path}status.html"', page.text)
                self.assertNotIn('allow-scripts', page.headers['content-security-policy'])
                self.assertNotIn('set-cookie', page.headers)
                sent, _ = await gateway
                self.assertIn(b'host: 192.168.2.15', sent.lower())
                self.assertIn(b'Authorization: Basic ZGV2aWNlOnRlc3Q=', sent.replace(b'authorization:', b'Authorization:'))

                css = response(b'body { color: black }', headers=(b'Content-Type: text/css',))
                gateway = asyncio.create_task(self.device_exchange(address, css))
                asset = await browser.get(path + 'styles/main.css')
                self.assertEqual(asset.text, 'body { color: black }')
                sent, _ = await gateway
                self.assertIn(b'GET /styles/main.css HTTP/1.1', sent)
                self.assertIn(b'cookie: device_session=legacy', sent)

                invalid = await browser.post(path + 'config/save', headers={'Origin': self.config.portal_origin}, data={'line': 1})
                self.assertEqual(invalid.status_code, 403)
                redirect = response(status=b'302 Found', headers=(b'Location: http://192.168.2.15/status.html',))
                gateway = asyncio.create_task(self.device_exchange(address, redirect))
                saved = await browser.post(path + 'config/save', headers={'Origin': origin}, data={'line': 1})
                self.assertEqual(saved.status_code, 302)
                self.assertEqual(saved.headers['location'], path + 'status.html')
                sent, body = await gateway
                self.assertIn(b'POST /config/save HTTP/1.1', sent)
                self.assertEqual(body, b'line=1')

                record = self.portal.get(f"/api/v1/remotes/{lease['id']}").json()
                self.assertEqual(record['status'], 'active')
                self.write(f"remotes/{lease['id']}/revoke", {})
                denied = await browser.get(path)
                self.assertEqual(denied.status_code, 403)
        await broker.close()

    def test_original_page_assets_and_forms_over_native_socket(self):
        asyncio.run(asyncio.wait_for(self.exercise(), 25))
