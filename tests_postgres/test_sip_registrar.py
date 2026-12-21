import asyncio
import hashlib
import itertools
import re
from uuid import uuid4

from pydantic import SecretStr

from goipcontrol import device_connections, gateway_registration as registration, sip_registrar
from goipcontrol.database import Connection, migrate
from goipcontrol.device_networks import DeviceNetworks
from goipcore.voice import server as sip
from goipcore.voice.sip_msg import parse_datagram
from portal.api import dispatch
from test_foundation import PostgresCase

PEER = ('127.0.0.1', 5060)

SEQUENCE = itertools.count(1)


def request(method, branch, *, auth=None, from_user='goip-1', expires=60, call_id='reg@127.0.0.1', cseq=None):
    uri = 'sip:127.0.0.1' if method == 'REGISTER' else 'sip:200@127.0.0.1'
    cseq = next(SEQUENCE) if cseq is None else cseq
    to = '<sip:goip-1@127.0.0.1>' if method == 'REGISTER' else f'<{uri}>'
    lines = [f'{method} {uri} SIP/2.0', f'Via: SIP/2.0/UDP 127.0.0.1:5060;rport;branch=z9hG4bK{branch}',
             f'From: <sip:{from_user}@127.0.0.1>;tag=gw', f'To: {to}', f'Call-ID: {call_id}',
             f'CSeq: {cseq} {method}', 'Contact: <sip:goip-1@127.0.0.1:5060>', f'Expires: {expires}']
    if auth:
        lines.append('Authorization: ' + auth)
    return ('\r\n'.join(lines) + '\r\nContent-Length: 0\r\n\r\n').encode()


def answer(challenge, method, uri, password, nc='00000001'):
    fields = dict(re.findall(r'(\w+)="?([^",]+)"?', challenge))

    def d(text):
        return hashlib.md5(text.encode()).hexdigest()

    value = d(f'{d(f"goip-1:{fields["realm"]}:{password}")}:{fields["nonce"]}:{nc}:c1:auth:{d(f"{method}:{uri}")}')
    return (f'Digest username="goip-1", realm="{fields["realm"]}", nonce="{fields["nonce"]}", uri="{uri}", '
            f'response="{value}", algorithm=MD5, qop=auth, nc={nc}, cnonce="c1"')


class SipRegistrarTests(PostgresCase):
    key = bytes.fromhex('ef' * 32)

    def setUp(self):
        super().setUp()
        self.settings.gateway_wrapping_key = SecretStr(self.key.hex())
        migrate(self.settings, target=86)
        admin = self.seed_user()
        actor = {'id': admin, 'role': 'admin', 'username': 'admin'}
        with Connection(self.settings) as db:
            self.group_id = dispatch(db, actor, 'POST', '/api/v1/groups', {'name': 'West'}, idem='group')['id']
            self.gateway = dispatch(db, actor, 'POST', '/api/v1/devices',
                                    {'name': 'GoIP', 'kind': 'gateway', 'capacity': 2, 'group_id': self.group_id},
                                    idem='gateway')['id']
            with db.write_transaction():
                registration.configure(db, actor, self.gateway, 'sms', 1, self.key,
                                       {'wire_id': 'sms-1', 'secret': 'sms-key', 'source_ip': '127.0.0.1'})
        migrate(self.settings)
        self.portal = self.enterContext(self.client())
        self.headers = self.login(self.portal)
        lines = self.portal.get('/api/v1/lines?device_id=' + self.gateway).json()['items']
        self.line = next(line['id'] for line in lines if line['ordinal'] == 1)
        self.server = sip.SipServer(sip_registrar.Directory(self.settings, self.key),
                                    sip_registrar.nonce_secret(self.key), sip_registrar.REALM)
        self.now = 10.0

    def configure(self, protocol='sip', *, wire_id='goip-1', secret='sip;secret', source_ip='127.0.0.1', line=1):
        body = {'protocol': protocol, 'line': line, 'wire_id': wire_id, 'source_ip': source_ip, 'secret': secret}
        return self.portal.post('/api/v1/devices/' + self.gateway + '/registration', json=body,
                                headers={**self.headers, 'Idempotency-Key': uuid4().hex})

    def send(self, data, peer=PEER):
        return self.server.handle(data, peer, self.now)

    def authorized(self, method, branch, password='sip;secret', peer=PEER, **options):
        challenge = parse_datagram(self.send(request(method, 'c' + branch, **{**options, 'cseq': None}), peer)[0][0])
        self.assertEqual(challenge.status, 401)
        if method == 'INVITE':
            self.send(request('ACK', 'c' + branch), peer)
        md5, = challenge.headers['www-authenticate']
        uri = 'sip:127.0.0.1' if method == 'REGISTER' else 'sip:200@127.0.0.1'
        return self.send(request(method, branch, auth=answer(md5, method, uri, password), **options), peer)

    def bindings(self):
        with Connection(self.settings) as db:
            return db.execute('SELECT contact,host(peer_ip) AS ip,peer_port FROM sip_bindings').fetchall()

    def test_upgrade_keeps_sms_credentials_and_validates_sip_fields(self):
        items = self.portal.get('/api/v1/devices/' + self.gateway + '/registration').json()['items']
        self.assertEqual([(i['protocol'], i['registered_until']) for i in items], [('sms', None)])
        self.assertEqual(self.configure(wire_id='bad id').status_code, 422)
        self.assertEqual(self.configure(secret='a"b').status_code, 422)
        self.assertEqual(self.configure(line=3).status_code, 422)
        self.assertEqual(self.configure().status_code, 200)
        reveal = self.portal.post('/api/v1/devices/' + self.gateway + '/registration/reveal',
                                  json={'protocol': 'sip', 'line': 1, 'field': 'password'}, headers=self.headers)
        self.assertEqual(reveal.json(), {'value': 'sip;secret'})

    def test_register_invite_and_rotation(self):
        self.assertEqual(self.configure().status_code, 200)
        replies = self.authorized('REGISTER', 'r1')
        self.assertEqual(parse_datagram(replies[0][0]).status, 200)
        self.assertEqual(self.bindings(), [{'contact': 'sip:goip-1@127.0.0.1:5060', 'ip': '127.0.0.1', 'peer_port': 5060}])
        sip_item = next(i for i in self.portal.get('/api/v1/devices/' + self.gateway + '/registration').json()['items']
                        if i['protocol'] == 'sip')
        self.assertTrue(sip_item['last_seen'] and sip_item['registered_until'])
        device = self.portal.get('/api/v1/devices').json()['items'][0]
        self.assertIn('sip', device['registration'])

        replies = self.authorized('INVITE', 'i1', from_user='%2B79001234567')
        self.assertEqual([parse_datagram(d).status for d, _ in replies], [100, 486])
        listing = self.portal.get('/api/v1/sip-invites').json()
        self.assertEqual(listing['total'], 1)
        item, = listing['items']
        self.assertEqual((item['line_id'], item['caller'], item['called'], item['status']),
                         (self.line, '+79001234567', '200', 486))
        self.assertNotIn('sip;secret', self.portal.get('/api/v1/sip-invites').text)
        self.assertEqual(self.portal.post('/api/v1/sip-invites', json={}, headers=self.headers).status_code, 405)
        self.assertEqual(self.portal.get('/api/v1/sip-invites?line_id=' + self.line).json()['total'], 1)
        self.assertEqual(self.portal.get('/api/v1/sip-invites?limit=0').status_code, 422)

        viewer = self.seed_user('viewer', 'viewer')
        with self.client() as client:
            self.login(client, 'viewer')
            self.assertEqual(client.get('/api/v1/sip-invites').json()['total'], 0)
            with Connection(self.settings) as db:
                db.execute('INSERT INTO group_memberships(group_id,user_id) VALUES(?,?)', (self.group_id, viewer))
            item, = client.get('/api/v1/sip-invites').json()['items']
            self.assertNotIn('caller', item)

        # A new password changes the generation and removes the old binding.
        self.assertEqual(self.configure(secret='rotated').status_code, 200)
        self.assertEqual(self.bindings(), [])
        self.assertEqual(parse_datagram(self.authorized('REGISTER', 'r2', call_id='r2@x')[0][0]).status, 401)
        self.assertEqual(parse_datagram(self.authorized('REGISTER', 'r3', password='rotated', call_id='r3@x')[0][0]).status, 200)
        revoke = self.portal.request('DELETE', '/api/v1/devices/' + self.gateway + '/registration',
                                     json={'protocol': 'sip', 'line': 1},
                                     headers={**self.headers, 'Idempotency-Key': uuid4().hex})
        self.assertEqual(revoke.status_code, 200, revoke.text)
        self.assertEqual(self.bindings(), [])

    def test_source_restriction_unregister_and_prune(self):
        self.assertEqual(self.configure().status_code, 200)
        other = ('127.0.0.2', 5060)
        self.assertEqual(parse_datagram(self.authorized('REGISTER', 'o1', peer=other)[0][0]).status, 401)
        with Connection(self.settings) as db:
            rejected = db.execute("SELECT reason FROM device_connections WHERE service='sip' AND result='rejected'").fetchall()
        self.assertEqual(rejected, [{'reason': 'sip_auth_failed'}])
        self.assertEqual(parse_datagram(self.authorized('REGISTER', 'u1')[0][0]).status, 200)
        self.assertEqual(parse_datagram(self.authorized('REGISTER', 'u2', expires=0)[0][0]).status, 200)
        self.assertEqual(self.bindings(), [])
        self.assertEqual(parse_datagram(self.authorized('REGISTER', 'u3', call_id='later@x', cseq=100)[0][0]).status, 200)
        self.assertEqual(parse_datagram(self.authorized('REGISTER', 'u4', call_id='later@x', cseq=90)[0][0]).status, 400)
        with Connection(self.settings) as db:
            db.execute("UPDATE sip_bindings SET expires_at=clock_timestamp()-interval '1 second'")
        device_connections.prune(self.settings)
        self.assertEqual(self.bindings(), [])

    def test_listener_replies_over_udp(self):
        self.assertEqual(self.configure().status_code, 200)

        async def exercise():
            listener = sip_registrar.SipDatagrams(self.settings, self.key, DeviceNetworks('127.0.0.0/8'))
            sent = asyncio.Queue()

            class Transport:
                def sendto(self, data, peer):
                    sent.put_nowait((data, peer))
            listener.connection_made(Transport())
            task = asyncio.create_task(listener.run())
            try:
                listener.datagram_received(request('OPTIONS', 'opt'), PEER)
                data, peer = await asyncio.wait_for(sent.get(), 5)
                self.assertEqual((parse_datagram(data).status, peer), (200, PEER))
                listener.datagram_received(request('OPTIONS', 'blocked'), ('192.0.2.1', 5060))
                listener.datagram_received(request('INVITE', 'inv'), PEER)
                data, _ = await asyncio.wait_for(sent.get(), 5)
                self.assertEqual(parse_datagram(data).status, 401)
                # Timer G repeats the 401 until ACK.
                data, _ = await asyncio.wait_for(sent.get(), 5)
                self.assertEqual(parse_datagram(data).status, 401)
            finally:
                task.cancel()
                await asyncio.gather(task, return_exceptions=True)
        asyncio.run(exercise())
