import asyncio
from uuid import uuid4

from fastapi.testclient import TestClient
import httpx2
from pydantic import SecretStr

from goipcontrol.app import create_app
from goipcontrol.database import Connection, migrate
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
        migrate(self.settings, target=23)
        migrate(self.settings)
        self.seed_user()
        self.config = native_config(self.settings)
        self.portal = self.enterContext(TestClient(create_app(self.settings), base_url=self.config.portal_origin))
        self.csrf = self.login(self.portal)
        self.device = self.write('devices', {
            'name': 'Native fixture', 'kind': 'gateway', 'host': '192.168.2.15',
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

    async def device_exchange(self, address, reply, *, wire_id=b'synthetic-device', started=None, hold=None):
        reader, writer = await asyncio.open_connection(*address)
        outgoing, incoming = RC4(self.key), RC4(self.key)
        try:
            registration = outgoing.update(b'RADMIN: ' + wire_id + b'\n')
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

    def test_device_list_tracks_the_current_connection_and_hides_session_history(self):
        def listing(client=self.portal):
            result = client.get('/api/v1/radmin-devices', params={'q': 'synthetic-device'})
            self.assertEqual(result.status_code, 200, result.text)
            self.assertNotIn(self.key.decode(), result.text)
            return result.json()['items']

        self.write('devices', {'name': 'No RADMIN', 'kind': 'gateway', 'capacity': 1})
        lease = self.issue()
        self.assertEqual([item['status'] for item in listing()], ['waiting_registration'])
        self.assertEqual(self.portal.get('/api/v1/radmin-devices').json()['total'], 1)
        with TestClient(create_app(self.settings), base_url=self.config.portal_origin) as other:
            self.login(other)
            self.assertIsNone(listing(other)[0]['session_id'])
        self.assertEqual(listing()[0]['session_id'], lease['id'])
        self.write(f"remotes/{lease['id']}/revoke", {})
        self.assertIsNone(listing()[0]['session_id'])

        async def exercise():
            broker = NativeBroker()
            listener = RadminConnections(self.settings, bytes.fromhex('ab' * 32),
                                         DeviceNetworks('127.0.0.0/8'), broker)

            async def expect(status, peer):
                async with asyncio.timeout(5):
                    while (current := listing()[0])['status'] != status or current['peer_ip'] != peer:
                        await asyncio.sleep(0.02)

            async with await asyncio.start_server(listener.handle, '127.0.0.1', 0) as server:
                address = server.sockets[0].getsockname()
                reader, first = await asyncio.open_connection(*address)
                _, second = await asyncio.open_connection(*address, local_addr=('127.0.0.2', 0))
                try:
                    first.write(RC4(self.key).update(b'RADMIN: synthetic-device\n'))
                    await first.drain()
                    await expect('online', '127.0.0.1')
                    second.write(RC4(self.key).update(b'RADMIN: synthetic-device\n'))
                    await second.drain()
                    self.assertEqual(await asyncio.wait_for(reader.read(1), 5), b'')
                    await expect('online', '127.0.0.2')
                finally:
                    for writer in (first, second):
                        writer.close()
                        await writer.wait_closed()
                await expect('offline', '127.0.0.2')
            await broker.close()

        asyncio.run(exercise())

    def test_read_simbank_over_native_socket_updates_scoped_slots(self):
        group = self.write('groups', {'name': 'Fixture SIM Bank'})['id']
        viewer = self.seed_user('slot-viewer', 'viewer')
        with Connection(self.settings) as db:
            db.execute('INSERT INTO group_memberships (group_id,user_id) VALUES(?,?)', (group, viewer))
        self.device = self.write('devices', {
            'name': 'Fixture SMBT32', 'kind': 'simbank', 'capacity': 32, 'group_id': group,
        })['id']
        self.write(f'devices/{self.device}/registration', {
            'protocol': 'radmin', 'line': 0, 'wire_id': 'synthetic-bank', 'secret': self.key.decode(),
        })
        asyncio.run(asyncio.wait_for(self.read_bank(), 20))

        slots = self.portal.get('/api/v1/slots', params={'device_id': self.device}).json()['items']
        by_number = {slot['ordinal']: slot for slot in slots}
        self.assertEqual(list(by_number), list(range(1, 33)))
        self.assertEqual((by_number[1]['presence'], by_number[1]['power']), ('present', 'on'))
        self.assertEqual(by_number[1]['iccid'], '8912345678901234567')
        self.assertEqual(by_number[1]['imsi'], '250020123456789')
        self.assertEqual(by_number[1]['phone'], '+12025550101')
        self.assertEqual((by_number[2]['presence'], by_number[2]['power']), ('absent', 'on'))
        self.assertIsNone(by_number[2]['iccid'])
        self.assertEqual((by_number[32]['presence'], by_number[32]['power']), ('unknown', 'off'))
        self.assertIsNone(by_number[32]['imsi'])
        self.assertTrue(by_number[1]['observed_at'])
        self.assertEqual(by_number[1]['observation_source'], 'radmin')
        self.assertEqual(by_number[1]['remote_sim_status'], 'not_configured')
        self.assertIsNone(by_number[1]['remote_sim_seen_at'])
        self.assertEqual(by_number[1]['saved_identifiers'], [])
        slot_path = '/api/v1/slots/' + by_number[1]['id']
        card = self.portal.get(slot_path + '/card').json()
        self.assertFalse(card['synthetic'])
        self.assertEqual(card['imsi'], by_number[1]['imsi'])
        sim = self.portal.get('/api/v1/sims').json()['items'][0]
        self.assertEqual((sim['slot_id'], sim['iccid'], sim['auto_discovered']),
                         (by_number[1]['id'], by_number[1]['iccid'], True))
        self.assertEqual(sim['phone'], '+12025550101')
        with TestClient(create_app(self.settings), base_url=self.config.portal_origin) as scoped:
            self.login(scoped, 'slot-viewer')
            self.assertNotIn('iccid', scoped.get(slot_path).json())
            self.assertNotIn('saved_identifiers', scoped.get(slot_path).json())
            self.assertNotIn('imsi', scoped.get(slot_path + '/card').json())
            self.assertEqual(scoped.get(slot_path).json()['presence'], 'present')
            self.assertEqual(scoped.get('/api/v1/slots', params={'q': by_number[1]['iccid']}).json()['total'], 0)
        self.write(f'devices/{self.device}/registration', {
            'protocol': 'radmin', 'line': 0, 'wire_id': 'synthetic-bank', 'secret': 'rotated-fixture-key',
        })
        self.assertEqual(self.portal.get(slot_path).json()['presence'], 'unknown')

    def test_gateway_ports_come_from_status_not_serial_or_number_of_live_sims(self):
        setup = f'devices/{self.device}/registration'
        self.write(setup, {'line': 0, 'protocol': 'sim', 'base_id': 560, 'secret': 'fixture-only',
                           'transport': 'tcp_rc4', 'encryption_key': 'fixture-key'})
        self.write(setup, {'line': 1, 'protocol': 'sms', 'wire_id': 'fixture-sms', 'secret': 'fixture-sms-key'})
        with Connection(self.settings) as db:
            first = db.execute('SELECT id,wire_id FROM lines WHERE ordinal=1').fetchone()
            original = db.execute('SELECT * FROM remote_sim_credentials WHERE ordinal=1').fetchone()
        path = '/api/v1/devices/' + self.device
        # A deliberately misleading serial is retained for identity checks only.
        xml = b'<status><sn>GOIP16Fixture</sn><version>GST1610-1.01-70-15</version><model/>'
        target = b'/default/en_US/status.xml?type=base'
        asyncio.run(self.read_identity(b'synthetic-device', target, xml + b'</status>'))
        self.assertNotIn('reported_capacity', self.portal.get(path).json())
        for count in (4, 4, 1, 8, 16):
            with self.subTest(count=count):
                rows = ''.join(f'<l{i}_status_line>N</l{i}_status_line><l{i}_gsm_status>N</l{i}_gsm_status>'
                               for i in range(1, count + 1))
                asyncio.run(self.read_identity(b'synthetic-device', target, xml + rows.encode() + b'</status>'))
                item = self.portal.get(path).json()
                self.assertEqual((item['reported_capacity'], item['capacity_source']), (4, 'xml'))
                self.assertEqual(item['capacity'], 4)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT id,wire_id FROM lines WHERE ordinal=1').fetchone(), first)
            self.assertEqual(db.execute('SELECT * FROM remote_sim_credentials WHERE ordinal=1').fetchone(), original)
            self.assertEqual(db.execute("SELECT count(*) AS n FROM gateway_credentials WHERE protocol='sms'").fetchone()['n'], 1)
            self.assertEqual(db.execute("SELECT count(*) AS n FROM audit WHERE action='gateway.lines.expanded'").fetchone()['n'], 1)
        settings = self.portal.get(path + '/setup').json()
        self.assertEqual([e['wire_id'] for e in settings['sim']], list(range(56001, 56005)))
        self.write(setup, {'line': 4, 'protocol': 'sms', 'wire_id': 'last-sms', 'secret': 'fixture-last-key'})

    def test_remote_sim_conflict_keeps_discovered_lines_and_all_previous_credentials(self):
        setup = {'line': 0, 'protocol': 'sim', 'base_id': 560, 'secret': 'fixture-only', 'transport': 'tcp'}
        self.write(f'devices/{self.device}/registration', setup)
        other = self.write('devices', {'name': 'Other gateway', 'kind': 'gateway', 'capacity': 3})['id']
        self.write(f'devices/{other}/registration', dict(setup, base_id=561))
        with Connection(self.settings) as db:
            # A pre-existing endpoint occupies the third ID. Insertion of the
            # second ID must roll back together with the failed third one.
            db.execute('UPDATE remote_sim_credentials SET base_id=560,wire_id=56003 WHERE device_id=? AND ordinal=3',
                       (other,))
            query = 'SELECT * FROM remote_sim_credentials ORDER BY wire_id'
            previous = db.execute(query).fetchall()
        xml = '<status>'+''.join(f'<l{i}_gsm_status>N</l{i}_gsm_status>' for i in range(1, 5))+'</status>'
        asyncio.run(self.read_identity(b'synthetic-device', b'/default/en_US/status.xml?type=base', xml.encode()))
        with Connection(self.settings) as db:
            self.assertEqual(db.execute(query).fetchall(), previous)
            self.assertEqual(db.execute('SELECT count(*) AS n FROM lines WHERE device_id=?',
                                        (self.device,)).fetchone()['n'], 4)
            self.assertEqual(db.execute("SELECT count(*) AS n FROM audit WHERE action='gateway.lines.sim_setup_required'").fetchone()['n'], 1)

    def test_html_status_port_count_and_identity_fences(self):
        path = '/api/v1/devices/' + self.device
        def read(serial, numbers):
            html = f'<table><tr><td id="sn">{serial}</td></tr>'
            html += ''.join(f'<tr><td id="l{i}_gsm_sim">N</td></tr>' for i in numbers)
            asyncio.run(self.read_identity(b'synthetic-device', b'/default/en_US/status.html',
                                           (html + '</table>').encode(), view='web'))
            return self.portal.get(path).json()
        self.assertEqual(read('unit', [1, 3, 4, 5])['capacity'], 1)
        for count in (31, 33):
            self.assertEqual(read('unit', range(1, count + 1))['capacity'], 1)
        self.assertEqual(read('other', range(1, 33))['capacity'], 1)
        item = read('unit', range(1, 33))
        self.assertEqual((item['capacity'], item['capacity_source']), (32, 'html'))
        self.assertEqual(read('unit', range(1, 5))['capacity'], 32)

    def test_read_device_details_from_gateway_and_bank_status_pages(self):
        gateway_xml = b'<status><sn>FixtureGoIP01</sn><version>Fixture-1.2</version><model>GoIP-1</model></status>'
        asyncio.run(self.read_identity(b'synthetic-device', b'/default/en_US/status.xml?type=base', gateway_xml))
        gateway = self.portal.get('/api/v1/devices/' + self.device).json()
        self.assertEqual((gateway['serial'],gateway['firmware'],gateway['model']), ('FixtureGoIP01','Fixture-1.2','GoIP-1'))
        gateway_html = (b'<script>var uptime_s="1182.21";</script>'
                        b'<table><tr><td><table><tr><td>SN(Serial Number):</td><td>FixtureGoIP01</td></tr>'
                        b'<tr><td>Firmware Version:&nbsp;&nbsp;</td><td>Fixture-1.3</td></tr></table></td></tr>'
                        b'<tr><td>Model</td><td id="model">GoIP-1</td><td>Local Time</td><td>16:00</td></tr></table>')
        asyncio.run(self.read_identity(b'synthetic-device', b'/default/en_US/status.html', gateway_html, view='web'))
        gateway = self.portal.get('/api/v1/devices/' + self.device).json()
        self.assertEqual((gateway['reported_serial'],gateway['reported_firmware'],gateway['reported_model']),
                         ('FixtureGoIP01','Fixture-1.3','GoIP-1'))
        self.assertEqual(gateway['uptime']['seconds'], 1182)
        self.assertFalse(gateway['uptime']['enabled'])
        wrong = gateway_html.replace(b'FixtureGoIP01', b'FixtureGoIP02').replace(b'1182.21', b'2.00')
        asyncio.run(self.read_identity(b'synthetic-device', b'/default/en_US/status.html', wrong, view='web'))
        self.assertEqual(self.portal.get('/api/v1/devices/' + self.device).json()['uptime']['seconds'], 1182)
        self.device = self.write('devices', {'name': 'Fixture SIM Bank', 'kind': 'simbank', 'capacity': 32,
                                             'firmware': 'Operator value'})['id']
        self.write(f'devices/{self.device}/registration', {
            'protocol':'radmin','line':0,'wire_id':'synthetic-bank','secret':self.key.decode(),
        })
        bank_html = (b'<html><table><tr><td>Serial Number</td><td>FixtureSM32</td></tr>'
                     b'<tr><td>Firmware Version</td><td><span>Fixture-2.0</span></td></tr>'
                     b'<tr><td>Hardware Model</td><td>SMBT32</td></tr></table></html>')
        asyncio.run(self.read_identity(b'synthetic-bank', b'/default/en_US/status.html', bank_html, view='web'))
        bank = self.portal.get('/api/v1/devices/' + self.device).json()
        self.assertEqual((bank['serial'],bank['firmware'],bank['reported_firmware'],bank['model']),
                         ('FixtureSM32','Operator value','Fixture-2.0','SMBT32'))

    async def read_identity(self, wire_id, target, document, *, view='device-info'):
        lease = self.issue()
        broker = NativeBroker()
        listener = RadminConnections(self.settings, bytes.fromhex('ab' * 32),
                                     DeviceNetworks('127.0.0.0/8'), broker)
        app = create_remote(self.settings, self.config, broker)
        async with await asyncio.start_server(listener.handle, '127.0.0.1', 0) as server:
            address = server.sockets[0].getsockname()
            async with httpx2.AsyncClient(transport=httpx2.ASGITransport(app=app), base_url=lease['origin']) as browser:
                grant = {'id':lease['id'],'code':lease['bootstrap_code'],'view':view}
                issued = await browser.post('/_goip/bootstrap', headers={'Origin':self.config.portal_origin}, data=grant)
                self.assertEqual(issued.status_code, 303)
                request_path = issued.headers['location']
                if view == 'web':
                    request_path += target.lstrip(b'/').decode('ascii')
                peer = asyncio.create_task(self.device_exchange(address, response(document), wire_id=wire_id))
                report = await browser.get(request_path)
                head, _ = await peer
                self.assertEqual(report.status_code, 200, report.text)
                self.assertIn(b'GET ' + target + b' HTTP/1.1', head)
        await broker.close()

    async def read_bank(self):
        lease = self.issue()
        broker = NativeBroker()
        listener = RadminConnections(self.settings, bytes.fromhex('ab' * 32),
                                     DeviceNetworks('127.0.0.0/8'), broker)
        app = create_remote(self.settings, self.config, broker)
        async with await asyncio.start_server(listener.handle, '127.0.0.1', 0) as server:
            address = server.sockets[0].getsockname()
            async with httpx2.AsyncClient(transport=httpx2.ASGITransport(app=app), base_url=lease['origin']) as browser:
                grant = {'id': lease['id'], 'code': lease['bootstrap_code'], 'view': 'sim-slots'}
                issued = await browser.post('/_goip/bootstrap', headers={'Origin': self.config.portal_origin}, data=grant)
                self.assertEqual(issued.status_code, 303)
                path = issued.headers['location']
                self.assertTrue(path.endswith('/_goip/sim-slots'))

                async def fetch(reply, **headers):
                    peer = asyncio.create_task(self.device_exchange(address, reply, wire_id=b'synthetic-bank'))
                    result = await browser.get(path, headers=headers)
                    head, body = await peer
                    self.assertIn(b'GET /default/en_US/sim_status.xml HTTP/1.1', head)
                    self.assertEqual(body, b'')
                    return result

                challenge = response(status=b'401 Unauthorized', headers=(b'WWW-Authenticate: Basic realm="bank"',))
                self.assertEqual((await fetch(challenge)).status_code, 401)
                document = (
                    '<?xml version="1.0" encoding="gb2312"?><status><l1_ol>SIM 1</l1_ol>'
                    '<s1_p>1</s1_p><l1_ol>1</l1_ol><s1_iccid>8912345678901234567F</s1_iccid><s1_num>+12025550101</s1_num>'
                    '<s1_imsi>250020123456789</s1_imsi><s2_p>1</s2_p><l2_ol>0</l2_ol>'
                    '<s2_iccid>8912345678901234568</s2_iccid><s32_p>0</s32_p>'
                    '<l32_ol>1</l32_ol><s32_imsi>250020123456780</s32_imsi><other>中文</other></status>'
                ).encode('gb2312')
                result = await fetch(response(document, headers=(b'Content-Type: text/xml',)),
                                     Authorization='Basic ZGV2aWNlOnRlc3Q=')
                self.assertEqual(result.status_code, 200, result.text)
                self.assertIn('Present: 1. Empty: 1. Unknown: 30.', result.text)
                self.assertIn('ICCID: 1. IMSI: 1. MSISDN: 1.', result.text)
                self.assertNotIn('250020123456789', result.text)
                invalid = b'<!DOCTYPE status [<!ENTITY fixture "1">]><status><s1_p>&fixture;</s1_p></status>'
                self.assertEqual((await fetch(response(invalid))).status_code, 502)
        await broker.close()
