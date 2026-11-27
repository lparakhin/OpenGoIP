import asyncio
from uuid import uuid4

import httpx2

from goipcontrol.app import create_app
from goipcontrol.database import Connection, migrate
from goipcontrol.remote_lease import RemoteLab
from goipcontrol.remote_web import Admission, COOKIE, OfflineBroker, create_remote_lab_app
from goipcore.remote import RC4, write_all
from tools.radmin_fixture import pipe

from test_foundation import PostgresCase


def response(body=b'', *, status=b'200 OK', headers=()):
    length = b'Content-Length: %d' % len(body)
    return b'\r\n'.join((b'HTTP/1.1 ' + status, length, *headers, b'', body))


class RemoteMigrationTests(PostgresCase):
    def test_schema_four_remote_survives_upgrade(self):
        migrate(self.settings, target=4)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('d','Fixture','gateway',1,'old')")
            db.execute("INSERT INTO remotes(id,device_id,status,created_at) VALUES('r','d','waiting_adapter','old')")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute("SELECT status FROM remotes WHERE id='r'").fetchone()['status'], 'waiting_adapter')
            self.assertIsNone(db.execute('SELECT remote_id FROM remote_lab_leases').fetchone())


class RemoteLabTests(PostgresCase):
    key = b'fixture-key'
    authorization = b'Basic Zml4dHVyZTpmaXh0dXJl'

    def setUp(self):
        super().setUp()
        migrate(self.settings)
        self.config = RemoteLab('portal.test', 'device-web.test')
        self.app = create_app(self.settings, remote_lab=self.config)
        self.seed_user()
        self.portal = self.enterContext(self.client())
        self.csrf = self.login(self.portal)
        profile = self.write(self.portal, self.csrf, 'device-profiles', {
            'code': 'remote', 'device_kind': 'gateway', 'model': 'Fixture', 'firmware': '1',
            'evidence_kind': 'synthetic', 'evidence_ref': 'fixture', 'capabilities': ['remote.open'],
        }).json()['id']
        self.device = self.write(self.portal, self.csrf, 'devices', {
            'name': 'Fixture', 'kind': 'gateway', 'model': 'Fixture', 'firmware': '1',
            'capacity': 1, 'profile_id': profile,
        }).json()['id']
        self.broker = OfflineBroker([Admission(self.device, 'fixture', self.key, 'gateway.test', self.authorization)])
        self.web = create_remote_lab_app(self.settings, self.config, self.broker)

    def write(self, client, csrf, path, body=None, *, key=None, status=200):
        result = client.post('/api/v1/' + path, json=body if body is not None else {},
                             headers={**csrf, 'Idempotency-Key': key or uuid4().hex})
        self.assertEqual(result.status_code, status, result.text)
        return result

    def issue(self, *, key=None):
        remote = self.write(self.portal, self.csrf, 'remotes', {'device_id': self.device}, status=202).json()
        return self.write(self.portal, self.csrf, f"remotes/{remote['id']}/lease", key=key).json()

    def db_rows(self, query, params=()):
        with Connection(self.settings) as db:
            return db.execute(query, params).fetchall()

    def browser(self, lease):
        return httpx2.AsyncClient(transport=httpx2.ASGITransport(app=self.web), base_url=lease['origin'])

    async def bootstrap(self, browser, lease, *, origin='https://portal.test'):
        return await browser.post('/_goip/bootstrap', headers={'Origin': origin}, data={'code': lease['bootstrap_code']})

    async def register(self, reply, *, pause=None, started=None):
        server, device = pipe(short_write=7)
        encrypted = RC4(self.key)
        await write_all(device, encrypted.update(b'RADMIN: fixture\n'))
        await self.broker.register(self.device, server)

        async def gateway():
            decoded = RC4(self.key)
            data = b''
            while b'\r\n\r\n' not in data:
                packet = await device.read(73)
                if not packet:
                    return data
                data += decoded.update(packet)
            header, _, body = data.partition(b'\r\n\r\n')
            length = next(int(line.split(b':')[1]) for line in header.lower().split(b'\r\n')
                          if line.startswith(b'content-length:'))
            while len(body) < length:
                packet = await device.read(73)
                if not packet:
                    return data
                part = decoded.update(packet)
                body += part
                data += part
            if started is not None:
                started.set()
            if pause is not None:
                await pause.wait()
            if not server.closed:
                await write_all(device, encrypted.update(reply))
            return data

        return server, asyncio.create_task(gateway())

    def test_origin_cookie_credential_redirect_and_hostile_headers(self):
        lease = self.issue(key='first')
        async def exercise():
            try:
                async with self.browser(lease) as browser:
                    self.assertEqual((await browser.get('/')).status_code, 403)
                    self.assertEqual((await self.bootstrap(browser, lease, origin='https://elsewhere.test')).status_code, 403)
                    grant = await self.bootstrap(browser, lease)
                    cookie = grant.headers['set-cookie']
                    self.assertIn(COOKIE, cookie)
                    for token in ('HttpOnly', 'Secure', 'SameSite=strict', 'Path=/'):
                        self.assertIn(token, cookie)
                    self.assertNotIn('Domain=', cookie)
                    self.assertEqual((await self.bootstrap(browser, lease)).status_code, 403)
                    self.assertEqual((await browser.get('/')).status_code, 503)
                    self.assertEqual((await browser.post('/', content=b'no')).status_code, 403)
                    unsafe = b'<script>window.parent.location="https://outside.test";</script>'
                    _, device = await self.register(response(unsafe, headers=(
                        b'Content-Type: text/html', b'Set-Cookie: view=private; Path=/menu',
                        b'Set-Cookie: external=never; Domain=portal.test', b'Access-Control-Allow-Origin: *',
                        b'Refresh: 0; url=https://outside.test', b'WWW-Authenticate: Basic realm="Private"',
                    )))
                    view = await browser.get('/', headers={'Authorization': 'Bearer browser-secret',
                                                          'X-Forwarded-Host': 'outside.test'})
                    self.assertEqual((view.status_code, view.content), (200, unsafe))
                    self.assertIn("default-src 'none'", view.headers['content-security-policy'])
                    self.assertNotIn('allow-scripts', view.headers['content-security-policy'])
                    self.assertEqual(view.headers['referrer-policy'], 'no-referrer')
                    for header in ('set-cookie','access-control-allow-origin','refresh','www-authenticate'):
                        self.assertNotIn(header, view.headers)
                    request = (await device).lower()
                    self.assertIn(b'host: gateway.test', request)
                    self.assertIn(self.authorization.lower(), request)
                    self.assertNotIn(b'browser-secret', request)
                    self.assertNotIn(COOKIE.lower().encode(), request)
                    self.assertNotIn(b'outside.test', request)

                    expired, discarded = await self.register(response(b'previous waiting connection'))
                    _, device = await self.register(response(status=b'302 Found', headers=(b'Location: http://gateway.test/menu/next',)))
                    self.assertTrue(expired.closed)
                    self.assertEqual(await discarded, b'')
                    redirect = await browser.post('/menu/save', data={'setting': 'demo'}, headers={'Origin': lease['origin']})
                    self.assertEqual(redirect.headers['location'], '/menu/next')
                    request = (await device).lower()
                    self.assertIn(b'cookie: view=private', request)
                    self.assertIn(b'origin: http://gateway.test', request)
                    self.assertNotIn(b'external=', request)
                    self.assertTrue(request.endswith(b'setting=demo'))

                    _, device = await self.register(response(status=b'302 Found', headers=(b'Location: https://outside.test/',)))
                    self.assertEqual((await browser.get('/')).status_code, 502)
                    await device
                    self.assertEqual((await browser.get('/%2Foutside.test')).status_code, 502)
                    self.assertEqual((await browser.get('/', headers={'Upgrade': 'websocket'})).status_code, 403)
            finally:
                await self.broker.close()
        asyncio.run(exercise())
        replay = self.write(self.portal, self.csrf, f"remotes/{lease['id']}/lease", key='first').json()
        self.assertEqual(replay['state'], 'active')
        self.assertNotIn('bootstrap_code', replay)
        audit = repr(self.db_rows("SELECT * FROM audit WHERE entity_id=?", (lease['id'],)))
        self.assertNotIn(lease['bootstrap_code'], audit)
        self.assertNotIn(self.authorization.decode(), audit)

    def test_revocation_closes_active_stream_and_reconnect_preserves_independent_idle(self):
        lease = self.issue()
        async def exercise():
            try:
                async with self.browser(lease) as browser:
                    self.assertEqual((await self.bootstrap(browser, lease)).status_code, 200)
                    started, pause = asyncio.Event(), asyncio.Event()
                    old, old_task = await self.register(response(b'late'), pause=pause, started=started)
                    pending = asyncio.create_task(browser.get('/'))
                    await asyncio.wait_for(started.wait(), 3)
                    replacement, replacement_task = await self.register(response(b'replacement'))
                    self.assertFalse(old.closed)
                    self.assertEqual((await browser.get('/other')).status_code, 503)
                    revoked = await asyncio.to_thread(self.write, self.portal, self.csrf, f"remotes/{lease['id']}/revoke")
                    self.assertEqual(revoked.json()['state'], 'revoked')
                    self.assertEqual((await asyncio.wait_for(pending, 3)).status_code, 403)
                    self.assertTrue(old.closed)
                    pause.set()
                    await old_task
                    self.assertFalse(replacement.closed)
                    self.assertEqual((await browser.get('/')).status_code, 403)
                    await self.broker.close()
                    await replacement_task
            finally:
                await self.broker.close()
        asyncio.run(exercise())

    def test_group_scope_and_expiry_invalidate_the_grant(self):
        operator_id = self.seed_user('operator', 'operator')
        group = self.write(self.portal, self.csrf, 'groups', {'name': 'Lab'}).json()['id']
        with Connection(self.settings) as db:
            db.execute('UPDATE devices SET group_id=? WHERE id=?', (group, self.device))
        with self.client() as operator:
            csrf = self.login(operator, 'operator')
            self.write(operator, csrf, 'remotes', {'device_id': self.device}, status=404)
            self.write(self.portal, self.csrf, f'groups/{group}/memberships', {'user_id': operator_id, 'action': 'grant'})
            pending = self.write(operator, csrf, 'remotes', {'device_id': self.device}, status=202).json()
            self.write(self.portal, self.csrf, f"remotes/{pending['id']}/lease", status=409)
            lease = self.write(operator, csrf, f"remotes/{pending['id']}/lease").json()
            self.write(self.portal, self.csrf, f'groups/{group}/memberships', {'user_id': operator_id, 'action': 'revoke'})
            async def forbidden():
                async with self.browser(lease) as browser:
                    self.assertEqual((await self.bootstrap(browser, lease)).status_code, 403)
            asyncio.run(forbidden())
            self.assertEqual(self.db_rows('SELECT state FROM remote_lab_leases WHERE remote_id=?', (pending['id'],)),
                             [{'state': 'revoked'}])
        for sql in ("expires_at=clock_timestamp() - INTERVAL '1 second'",
                    "last_activity=clock_timestamp() - INTERVAL '301 seconds'"):
            with self.subTest(sql=sql):
                expired = self.issue()
                with Connection(self.settings) as db:
                    db.execute(f'UPDATE remote_lab_leases SET {sql} WHERE remote_id=?', (expired['id'],))
                result = self.portal.get(f"/api/v1/remotes/{expired['id']}/lease")
                self.assertEqual(result.json()['state'], 'expired')
                self.assertNotIn('bootstrap_code', result.json())

    def test_per_session_host_and_portal_logout_invalidate_browser_access(self):
        one, two = self.issue(), self.issue()
        async def exercise():
            async with self.browser(one) as first, self.browser(two) as second:
                self.assertEqual((await self.bootstrap(first, one)).status_code, 200)
                self.assertEqual((await self.bootstrap(second, one)).status_code, 403)
                forged = await second.get('/', headers={'Cookie': f'{COOKIE}={first.cookies[COOKIE]}'})
                self.assertEqual(forged.status_code, 403)
                same = await first.get('/', headers={'Host': 'portal.test'})
                self.assertEqual(same.status_code, 404)
                logged_out = await asyncio.to_thread(self.portal.post, '/api/v1/logout', headers=self.csrf)
                self.assertEqual(logged_out.status_code, 200)
                self.assertEqual((await first.get('/')).status_code, 403)
        asyncio.run(exercise())
