from hashlib import md5, sha256
from http.client import HTTPResponse
from pathlib import Path
import socket
from struct import pack_into
import threading
import time
from urllib.parse import urlsplit
from uuid import uuid4

from fastapi.testclient import TestClient
from pydantic import SecretStr
import uvicorn

from goipcontrol import firmware, provision_listener
from goipcontrol.database import Connection, migrate
from goipcontrol.postgres_backup import pause_restored_access
from test_foundation import PostgresCase


NAME = 'GST1610-1.01-70-19-test.pkg'
PUBLIC = '192.0.2.9'
PEER = '192.0.2.10'
TUNNEL = '10.243.84.13'


def package(suffix=''):
    """Synthetic DBL envelope with two opaque sections."""
    data = bytearray(8192)
    data[:8] = bytes.fromhex('dbad475e00010000')
    pack_into('>I', data, 8, len(data))
    for pos, part in ((28, 3), (156, 2)):
        pack_into('>HBxIII', data, pos, 128, part, 2048, 2048, 4096 if part == 3 else 6144)
        header = b'CPU\x005VT1610\0\0MODEL\0GoIPx8\0'
        if suffix == '.fv':
            header += b'DSP\0FVDSP\0'
        data[pos+22:pos+22+len(header)] = header
    data[-1] = len(suffix)
    data[12:28] = md5(data[28:], usedforsecurity=False).digest()
    return bytes(data)


class FirmwareCase(PostgresCase):
    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr('a1' * 32)
        self.settings.server_ipv4 = PUBLIC
        migrate(self.settings, target=110)
        self.seed_user()
        migrate(self.settings)
        self.portal = self.client()
        self.addCleanup(self.portal.close)
        self.headers = self.login(self.portal)
        self.listener = provision_listener.create_app(self.settings, f'{PEER}/32,10.243.84.0/24')

    def upload(self, suffix='', data=None, key=None, filename=None):
        return self.portal.post(firmware.UPLOAD, headers={
            **self.headers, 'Idempotency-Key': key or uuid4().hex, 'X-Firmware-Name': filename or NAME + suffix,
            'Content-Type': 'application/octet-stream',
        }, content=package(suffix) if data is None else data)

    def releases(self):
        return self.portal.get(firmware.ROOT).json()['items']

    def change(self, action, group=None, key=None):
        group = group or self.releases()[0]
        return self.portal.post(firmware.ROOT, headers={**self.headers, 'Idempotency-Key': key or uuid4().hex},
                                json={'name': group['name'], 'revision': group['revision'], 'action': action})

    def fetch(self, url, peer=PEER):
        with TestClient(self.listener, client=(peer, 5030)) as client:
            return client.get(url, headers={'X-Forwarded-For': PEER}, follow_redirects=False)


class FirmwareTests(FirmwareCase):
    def test_variant_selection_public_and_pptp_no_fallback(self):
        self.assertEqual(self.releases(), [])
        self.assertEqual(self.upload('.fv').status_code, 200)
        group = self.releases()[0]
        self.assertIsNone(group['direct_url'])
        self.assertEqual(self.change('publish').status_code, 200)
        url = self.releases()[0]['direct_url']
        self.assertEqual(self.fetch(url).status_code, 404)
        self.assertEqual(self.fetch(url + '.cm').status_code, 404)
        self.assertEqual(self.fetch(url + '.fv').content, package('.fv'))
        self.assertEqual(self.upload('.cm').status_code, 200)
        self.assertEqual(self.fetch(url + '.fv').status_code, 404)
        self.assertEqual(self.change('publish', group).status_code, 409)
        self.assertEqual(self.upload().status_code, 200)
        self.assertEqual(self.change('publish').status_code, 200)
        direct, vpn = (self.releases()[0][k] for k in ('direct_url', 'pptp_url'))
        self.assertTrue(direct.startswith(f'http://{PUBLIC}:3977/fw/'))
        self.assertEqual(vpn, direct.replace(PUBLIC, '10.243.84.1'))
        self.assertTrue(vpn.endswith('.pkg'))
        self.assertEqual(self.fetch(vpn, TUNNEL).status_code, 404)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('dev','Gateway','gateway',4,now()::text)")
            db.execute("INSERT INTO pptp_tunnel_sources VALUES('dev',?)", (TUNNEL,))
        for address, peer in [(direct, PEER), (vpn, TUNNEL)]:
            for suffix in ('', '.fv', '.cm'):
                result = self.fetch(address + suffix, peer)
                self.assertEqual(result.status_code, 200)
                self.assertEqual(result.headers['content-type'], 'application/octet-stream')
                self.assertEqual(int(result.headers['content-length']), len(package(suffix)))
                self.assertEqual(result.content, package(suffix))
            for invalid in ('.fv.fv', '.zip', '?extra=1', '.CM', '/'):
                self.assertEqual(self.fetch(address + invalid, peer).status_code, 404)
        self.assertTrue(all(f['requested_at'] for f in self.releases()[0]['files']))
        self.assertEqual(self.fetch(direct, '192.0.2.99').status_code, 404)
        self.assertEqual(self.fetch(direct.replace('/fw/', '/fw/X')).status_code, 404)
        self.assertEqual(self.change('revoke').status_code, 200)
        self.assertEqual(self.fetch(vpn + '.cm', TUNNEL).status_code, 404)
        self.assertEqual(self.change('delete').status_code, 200)
        self.assertEqual(self.releases(), [])

    def test_expiry_restore_replay_and_audit(self):
        self.assertEqual(self.upload(key='first').status_code, 200)
        self.assertEqual(self.upload(key='first').status_code, 200)
        self.assertEqual(self.upload('.cm', key='first').status_code, 409)
        self.assertEqual(self.upload(data=package('.cm')).status_code, 409)
        self.assertEqual(self.change('publish', key='link').status_code, 200)
        url = self.releases()[0]['direct_url']
        self.assertEqual(self.change('publish', key='link').status_code, 200)
        self.assertEqual(url, self.releases()[0]['direct_url'])
        with Connection(self.settings) as db:
            token = urlsplit(url).path.split('/')[2]
            self.assertNotIn(token, str(db.execute('SELECT * FROM audit').fetchall()))
            self.assertNotIn(token, str(db.execute('SELECT * FROM idempotency').fetchall()))
            db.execute("UPDATE gateway_firmware SET expires_at=now()-interval '1 second'")
            self.assertIsNone(self.releases()[0]['pptp_url'])
            self.assertEqual(self.fetch(url).status_code, 404)
            self.assertEqual(self.change('publish').status_code, 200)
            active = self.releases()[0]['direct_url']
            self.assertNotEqual(url, active)
            pause_restored_access(db, 111)
            self.assertEqual(self.fetch(active).status_code, 404)
            self.assertIsNone(db.execute('SELECT ticket FROM gateway_firmware').fetchone()['ticket'])

    def test_permissions_integrity_and_upload_limits(self):
        for suffix, data in [('.fv',package()), ('',package('.fv')), ('',b'bad'), ('',package()[:-1]),
                             ('',package()[:-1]+b'x'), ('.../file',package())]:
            self.assertEqual(self.upload(suffix, data).status_code, 422)
        self.assertEqual(self.upload(data=bytes(firmware.MAX_BYTES+1)).status_code, 413)
        self.assertEqual(self.portal.post(firmware.ROOT, content=bytes(1_000_001)).status_code, 413)
        self.assertEqual(self.portal.post(firmware.UPLOAD, headers=self.headers, json={}).status_code, 415)
        self.assertEqual(self.portal.post(firmware.UPLOAD, content=package()).status_code, 403)
        self.assertEqual(self.releases(), [])
        with self.client() as anonymous:
            self.assertEqual(anonymous.get(firmware.ROOT).status_code, 401)
        self.seed_user('viewer', 'viewer')
        with self.client() as viewer:
            headers = self.login(viewer, 'viewer')
            self.assertEqual(viewer.get(firmware.ROOT).status_code, 403)
            self.assertEqual(viewer.post(firmware.UPLOAD, headers=headers, content=package()).status_code, 403)

    def test_ogip001_library_serves_each_exact_variant(self):
        self.check_release('OGIP001')

    def test_ogip002_library_serves_each_exact_variant(self):
        self.check_release('OGIP002')

    def check_release(self, version):
        folder = Path(__file__).resolve().parents[1] / 'FW' / version
        name = f'GST1610-1.01-70-19-{version}.pkg'
        variants = ('', '.cm', '.fv')
        sums = {file: digest for digest, file in
                (line.split() for line in (folder / 'SHA256SUMS').read_text().splitlines())}
        self.assertEqual(self.releases(), [])
        self.assertEqual(set(sums), {name + suffix for suffix in variants})
        for suffix in variants:
            file = name + suffix
            data = (folder / file).read_bytes()
            self.assertEqual(sha256(data).hexdigest(), sums[file])
            self.assertIn(f'APP-1.01-70-19-{version}\x00'.encode(), data[28:4096])
            response = self.upload(data=data, filename=file)
            self.assertEqual(response.status_code, 200, response.text)
        group, = self.releases()
        self.assertEqual(group['name'], name)
        self.assertEqual(self.change('publish', group).status_code, 200)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gst','GST','gateway',4,now()::text)")
            db.execute("INSERT INTO pptp_tunnel_sources VALUES('gst',?)", (TUNNEL,))
        links, = self.releases()
        for url, peer in ((links['direct_url'], PEER), (links['pptp_url'], TUNNEL)):
            for suffix in variants:
                result = self.fetch(url + suffix, peer)
                self.assertEqual(result.status_code, 200)
                self.assertEqual(sha256(result.content).hexdigest(), sums[name + suffix])

    def test_5vt1310_files_and_tunnel_device_types(self):
        folder = Path(__file__).resolve().parents[1] / 'FW' / 'OGIP002-5VT1310'
        bank = 'SMBT32-1.01-4-10-OGIP002.pkg'
        updated = 'SMBT32-1.01-4-10-OGIP003.pkg'
        goip = 'GHSFVT-1.1-68-9-OGIP002.pkg'
        other = '10.243.84.14'
        with Connection(self.settings) as db:
            for kind, address, capacity in [('simbank', TUNNEL, 32), ('gateway', other, 1)]:
                db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES(?,?,?,?,now()::text)",
                           (kind, kind, kind, capacity))
                db.execute("INSERT INTO pptp_tunnel_sources VALUES(?,?)", (kind, address))
        for name, wrong, peer, denied in [(bank, goip, TUNNEL, other), (goip, bank, other, TUNNEL),
                                          (updated, goip, TUNNEL, other)]:
            source = folder.parent / 'OGIP003-SMBT32' if name == updated else folder
            data = (source / name).read_bytes()
            if name == updated:
                self.assertIn(b'APP-1.01-4-10-S', data[:512])
                self.assertEqual(data[-1462272:], (folder / bank).read_bytes()[-1462272:])
                self.assertEqual(sha256(data).hexdigest(), (source / 'SHA256SUMS').read_text().split()[0])
            for bad in (wrong, name + '.cm', name + '.fv'):
                self.assertEqual(self.upload(data=data, filename=bad).status_code, 422)
            self.assertEqual(self.upload(data=data, filename=name).status_code, 200)
            group = next(r for r in self.releases() if r['name'] == name)
            self.assertEqual(self.change('publish', group).status_code, 200)
            group = next(r for r in self.releases() if r['name'] == name)
            self.assertEqual(self.fetch(group['direct_url']).content, data)
            self.assertEqual(self.fetch(group['pptp_url'], peer).content, data)
            self.assertEqual(self.fetch(group['pptp_url'], denied).status_code, 404)
            self.assertEqual(self.fetch(group['pptp_url'] + '.fv', peer).status_code, 404)

    def test_bank_mppe_lab_pins_complete_package_and_disallows_tunnel_downloads(self):
        fw = Path(__file__).resolve().parents[1] / 'FW'
        name = firmware.BANK_LAB_NAME
        data = (fw / 'OGIP005-SMBT32' / name).read_bytes()
        previous = 'SMBT32-1.01-4-10-OGIP003.pkg'
        old = (fw / 'OGIP003-SMBT32' / previous).read_bytes()
        self.assertEqual(self.upload(data=old, filename=name).status_code, 422)
        for wrong in (previous, 'SMBT32-other.pkg', name + '.cm', name + '.fv', 'GHSFVT-lab.pkg'):
            self.assertEqual(self.upload(data=data, filename=wrong).status_code, 422)
        for offset in (5000, 330000):
            changed = bytearray(data)
            changed[offset] ^= 1
            changed[12:28] = md5(changed[28:], usedforsecurity=False).digest()
            self.assertEqual(self.upload(data=bytes(changed), filename=name).status_code, 422)
        self.assertEqual(self.upload(data=data, filename=name).status_code, 200)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('bank','Bank','simbank',32,now()::text)")
            db.execute("INSERT INTO pptp_tunnel_sources VALUES('bank',?)", (TUNNEL,))
        self.assertEqual(self.change('publish', self.releases()[0]).status_code, 200)
        group, = self.releases()
        self.assertIn('MPPE-128', group['vpn_warning'])
        self.assertIsNone(group['pptp_url'])
        self.assertEqual(self.fetch(group['direct_url']).content, data)
        self.assertEqual(self.fetch(group['direct_url'], TUNNEL).status_code, 404)

    def test_large_vendor_envelopes(self):
        root = Path(__file__).resolve().parents[1] / 'research/hardware/firmware'
        for name in ('GHSFVT-1.1-68-9.pkg', 'GST1610-1.01-70-18.pkg'):
            data = (root/name).read_bytes()
            self.assertGreater(len(data), 1_000_000)
            response = self.upload(data=data, filename=name)
            self.assertEqual(response.status_code, 200, response.text)
        self.assertEqual(len(self.releases()), 2)


class RecoveryTests(FirmwareCase):
    def test_original_goip1_over_http_10(self):
        # A legacy client needs the full binary response with a known length.
        name = 'GHSFVT-1.1-68-2.pkg'
        data = (Path(__file__).resolve().parents[1] / 'FW/Original-GoIP1' / name).read_bytes()
        self.assertEqual(self.upload(data=data, filename=name).status_code, 200)
        self.assertEqual(self.change('publish').status_code, 200)
        path = urlsplit(self.releases()[0]['direct_url']).path
        listener = provision_listener.create_app(self.settings, '127.0.0.1/32')
        server = uvicorn.Server(uvicorn.Config(listener, access_log=False, proxy_headers=False, log_config=None))
        with socket.socket() as sock:
            sock.bind(('127.0.0.1', 0))
            sock.listen()
            thread = threading.Thread(target=server.run, kwargs={'sockets': [sock]}, daemon=True)
            thread.start()
            try:
                deadline = time.monotonic() + 5
                while thread.is_alive() and not server.started and time.monotonic() < deadline:
                    time.sleep(.02)
                self.assertTrue(server.started)
                with socket.create_connection(sock.getsockname(), timeout=10) as client:
                    client.sendall(f'GET {path} HTTP/1.0\r\nConnection: close\r\n\r\n'.encode('ascii'))
                    with HTTPResponse(client) as response:
                        response.begin()
                        self.assertEqual(response.status, 200)
                        self.assertEqual(response.length, len(data))
                        self.assertFalse(response.chunked)
                        self.assertEqual(response.read(), data)
            finally:
                server.should_exit = True
                thread.join(5)
                self.assertFalse(thread.is_alive())

    def recovery(self, group, address, **extra):
        return self.portal.post(firmware.ROOT, headers={**self.headers, 'Idempotency-Key': uuid4().hex},
                                json={'name': group['name'], 'revision': group['revision'], 'action': 'publish',
                                      'direct_source': address, **extra})

    def test_direct_link_is_scoped_to_one_nat_address(self):
        nat = '198.51.100.89'
        name = 'GHSFVT-1.1-68-2.pkg'
        data = (Path(__file__).resolve().parents[1] / 'FW/Original-GoIP1' / name).read_bytes()
        self.assertEqual(self.upload(data=data, filename=name).status_code, 200)
        self.settings.server_ipv4 = None
        self.assertEqual(self.recovery(self.releases()[0], nat).status_code, 409)
        self.settings.server_ipv4 = PUBLIC
        self.assertEqual(self.change('publish').status_code, 200)
        group, = self.releases()
        self.assertTrue(group['original'])
        self.assertIsNone(group['vpn_warning'])
        self.assertEqual(self.fetch(group['direct_url'], nat).status_code, 404)
        for bad in [None, 42, TUNNEL, '::1', '0.0.0.0/0', '127.0.0.1', '224.1.1.1', '198.51.100.89/32']:
            self.assertEqual(self.recovery(group, bad).status_code, 422, bad)
        self.assertEqual(self.recovery(group, nat, action='revoke').status_code, 422)
        self.assertEqual(self.recovery(group, nat).status_code, 200)
        active, = self.releases()
        self.assertIsNone(active['pptp_url'])
        self.assertEqual(active['direct_source'], nat)
        url = active['direct_url']
        self.assertNotEqual(url, group['direct_url'])
        self.assertEqual(self.fetch(group['direct_url']).status_code, 404)
        for peer in [PEER, '198.51.100.88', TUNNEL]:
            self.assertEqual(self.fetch(url, peer).status_code, 404)
        self.assertIsNone(self.releases()[0]['files'][0]['requested_at'])
        with TestClient(self.listener, client=(PEER, 32411)) as client:
            self.assertEqual(client.get(url, headers={'X-Forwarded-For': nat}).status_code, 404)
        result = self.fetch(url, nat)
        self.assertEqual(result.status_code, 200)
        self.assertEqual(result.content, data)
        self.assertEqual(int(result.headers['Content-Length']), len(data))
        self.assertIsNotNone(self.releases()[0]['files'][0]['requested_at'])
        self.assertEqual(self.change('revoke').status_code, 200)
        self.assertEqual(self.fetch(url, nat).status_code, 404)
        self.assertEqual(self.change('publish').status_code, 200)
        active, = self.releases()
        self.assertIsNone(active['direct_source'])
        self.assertIsNone(active['files'][0]['requested_at'])
        self.assertEqual(self.fetch(active['direct_url'], nat).status_code, 404)
        self.assertEqual(self.recovery(active, nat).status_code, 200)
        url = self.releases()[0]['direct_url']
        with Connection(self.settings) as db:
            pause_restored_access(db, 118)
            self.assertIsNone(db.execute('SELECT direct_source FROM gateway_firmware').fetchone()['direct_source'])
        self.assertEqual(self.fetch(url, nat).status_code, 404)

    def test_vpn_guard_checks_bytes_even_if_the_ticket_is_copied(self):
        root = Path(__file__).resolve().parents[1] / 'FW'
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('g','G','gateway',1,now()::text)")
            db.execute("INSERT INTO pptp_tunnel_sources VALUES('g',?)", (TUNNEL,))
        for folder, suffix in [('Original-GoIP1', ''), ('OGIP002-5VT1310', '-OGIP002'), ('OGIP003-GoIP1', '-OGIP003')]:
            for n in (10, 11):
                name = f'GHSFVT-1.1-68-{n}{suffix}.pkg'
                data = (root / folder / name).read_bytes()
                self.assertEqual(self.upload(data=data, filename=name).status_code, 200)
                group = next(r for r in self.releases() if r['name'] == name)
                self.assertEqual(group['original'], not suffix)
                self.assertTrue(group['vpn_warning'])
                self.assertEqual(self.change('publish', group).status_code, 200)
                active = next(r for r in self.releases() if r['name'] == name)
                self.assertIsNone(active['pptp_url'])
                self.assertEqual(self.fetch(active['direct_url'], TUNNEL).status_code, 404)
                self.assertEqual(self.fetch(active['direct_url']).content, data)
        renamed = 'GHSFVT-1.1-68-2.pkg'
        self.assertEqual(self.upload(data=data, filename=renamed).status_code, 200)
        alias = next(r for r in self.releases() if r['name'] == renamed)
        self.assertFalse(alias['original'])
        self.assertTrue(alias['vpn_warning'])
