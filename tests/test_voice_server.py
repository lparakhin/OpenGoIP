"""GoIP simulator with a shared SIP socket and individual modem RTP streams."""
import asyncio
import hashlib
import re
import socket
import struct
import tempfile
from pathlib import Path
from types import SimpleNamespace
import unittest
from unittest.mock import patch
import wave

from goipcore.ims.sip import parse, serialize
from goipcore.voice.server import VoiceServer
from goipcore.voice.sdp import Offer
from goipcore.voice.sip import caller_number, sip_uri
from goipcore.ims import ProtocolError

IP = '127.0.0.1'


class Directory:
    def __init__(self):
        self.lines = {f'line{i}': SimpleNamespace(username=f'line{i}', password=f'pass{i}', target=f'200{i}',
                      mode='ivr', prompt='menu.wav', max_seconds=60,
                      actions={'1': 'record', '2': 'repeat', '#': 'hangup'}) for i in range(1, 5)}
        self.sessions, self.active, self.completed = {}, {}, {}
        self.versions = {}
        self.valid = True
        self.audio = set()

    def credential(self, name, ip):
        return self.lines.get(name)

    def registration_version(self, name, ip):
        return (name, self.versions.get(name)) if name in self.lines else None

    def register(self, account, peer, call_id, cseq, expires, contact, *, version):
        if version != self.registration_version(account.username, peer[0]):
            return None
        self.versions[account.username] = str(int(version[1] or 0) + 1)
        self.sessions[account.username] = peer if expires else None
        return self.registration_version(account.username, peer[0])

    def begin(self, account, peer, call_id, caller, called):
        if self.sessions.get(account.username) != peer or account.username in self.active:
            return None
        self.active[account.username] = (call_id, caller, called)
        return account.username

    def answered(self, uid):
        return self.valid

    def current(self, uid):
        return self.valid

    def finish(self, uid, status, count, filename, *, audio_received=False, ended_at=None):
        if audio_received:
            self.audio.add(uid)
        self.active.pop(uid, None)
        self.completed[uid] = (status, count, filename)


def sock():
    s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    s.bind((IP, 0))
    s.setblocking(False)
    return s


def offer(port):
    return (f'v=0\r\no=gw 1 1 IN IP4 192.168.1.1\r\ns=GoIP\r\nc=IN IP4 192.168.1.1\r\nt=0 0\r\n'
            f'm=audio {port} RTP/AVP 8 0 112\r\na=rtpmap:112 telephone-event/8000\r\na=ptime:20\r\n').encode()


def request(method, n, seq, *, auth='', to='', body=b'', branch=None, target=None, expires=60):
    target = target or f'200{n}'
    uri = 'sip:example.test' if method == 'REGISTER' else f'sip:{target}@example.test'
    branch = branch or f'{n}-{method}-{seq}'
    registration = method == 'REGISTER'
    lines = [f'{method} {uri} SIP/2.0', f'Via: SIP/2.0/UDP 192.168.1.1:5060;rport;branch=z9hG4bK-{branch}',
             f'From: <sip:{"line"+str(n) if registration else "4412345"}@example.test>;tag=caller{n}',
             f'To: {to or ("<sip:line"+str(n)+"@example.test>" if registration else "<"+uri+">")}',
             f'Call-ID: {"reg" if registration else "gsm"}-{n}', f'CSeq: {seq} {method}',
             f'Contact: <sip:line{n}@192.168.1.1:5060>', f'Expires: {expires}']
    if auth:
        lines.append('Authorization: ' + auth)
    if body:
        lines.append('Content-Type: ' + ('application/dtmf-relay' if method == 'INFO' else 'application/sdp'))
    return serialize(lines, body)


def credentials(n, method, uri, challenge, password=None, username=None, *, count=1):
    nonce = re.search(r'nonce="([^"]+)"', challenge)[1]

    def md5(s):
        return hashlib.md5(s.encode()).hexdigest()

    username = username or f'line{n}'
    a1 = md5(f'{username}:opengoip:{password or "pass"+str(n)}')
    a2 = md5(f'{method}:{uri}')
    digest = md5(f'{a1}:{nonce}:{count:08x}:goip:auth:{a2}')
    return (f'Digest username="{username}",realm="opengoip",nonce="{nonce}",uri="{uri}",'
            f'response="{digest}",qop=auth,nc={count:08x},cnonce="goip"')


class Voice(unittest.IsolatedAsyncioTestCase):
    async def asyncSetUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        for folder in ('prompts', 'recordings'):
            (self.root / folder).mkdir()
        with wave.open(str(self.root / 'prompts/menu.wav'), 'wb') as audio:
            audio.setparams((1, 2, 8000, 0, 'NONE', ''))
            audio.writeframes(b'\x00\x20' * 8000)
        self.store = Directory()
        self.sip = sock()
        self.addCleanup(self.sip.close)
        self.media = {i: sock() for i in range(1, 5)}
        for s in self.media.values():
            self.addCleanup(s.close)
        self.loop = asyncio.get_running_loop()
        listener = sock()
        self.addr = listener.getsockname()
        self.server = VoiceServer(self.store, IP, self.addr[1], range(0, 1), self.root, lambda ip: ip == IP)
        await self.loop.create_datagram_endpoint(lambda: self.server, sock=listener)
        self.addAsyncCleanup(self.server.shutdown)
        self.tags = {}

    async def send(self, data):
        await self.loop.sock_sendto(self.sip, data, self.addr)

    async def receive(self, expected):
        packet = await asyncio.wait_for(self.loop.sock_recv(self.sip, 8192), 3)
        line, headers, body = parse(packet)
        self.assertEqual(line.split()[1] if line.startswith('SIP/') else line.split()[0], str(expected), line)
        return headers, body

    async def signed(self, n, method, **kwargs):
        first = request(method, n, 1, **kwargs)
        await self.send(first)
        headers, _ = await self.receive(401)
        if method == 'INVITE':
            await self.send(request('ACK', n, 1, branch=f'{n}-INVITE-1', to=headers['to'][0]))
        auth = credentials(n, method, first.split()[1].decode(), headers['www-authenticate'][0])
        return request(method, n, 2, auth=auth, **kwargs)

    async def register(self, n):
        packet = await self.signed(n, 'REGISTER')
        await self.send(packet)
        headers, _ = await self.receive(200)
        self.assertIn(f'rport={self.sip.getsockname()[1]}', headers['via'][0])
        self.assertIn('expires=60', headers['contact'][0])
        return packet

    async def establish(self, n, ack=True):
        await self.register(n)
        request_data = await self.signed(n, 'INVITE', body=offer(self.media[n].getsockname()[1]))
        await self.send(request_data)
        await self.receive(100)
        await self.receive(180)
        headers, body = await self.receive(200)
        self.tags[n] = headers['to'][0]
        self.assertIn(b'c=IN IP4 127.0.0.1', body)
        self.assertIn(b'RTP/AVP 8 112', body)
        await self.send(request_data)
        self.assertEqual((headers, body), await self.receive(200))
        if ack:
            await self.send(request('ACK', n, 2, to=self.tags[n]))
            await self.wait(lambda: self.server.calls[self.sip.getsockname(), f'gsm-{n}'].answered)
        return int(re.search(rb'm=audio ([0-9]+)', body)[1])

    async def wait(self, condition):
        async with asyncio.timeout(3):
            while not condition():
                await asyncio.sleep(.005)

    async def test_four_lines_one_sip_socket_rtp_and_info_record_after_choice(self):
        ports = {n: await self.establish(n) for n in self.media}
        self.assertEqual(len(set(ports.values())), 4)
        self.assertEqual(len(self.store.active), 4)
        self.assertEqual(self.store.active['line2'], ('gsm-2', '4412345', '2002'))
        recordings = self.root / 'recordings'
        self.assertEqual(list(recordings.iterdir()), [])
        for n, s in self.media.items():
            packet, src = await asyncio.wait_for(self.loop.sock_recvfrom(s, 512), 1)
            self.assertEqual(src, (IP, ports[n]))
            self.assertEqual((len(packet), packet[1] & 127), (172, 8))
            self.assertNotEqual(packet[12:], b'\xd5' * 160)
        s = self.media[2]
        for seq in range(3):
            event = struct.pack('!BBHII BBH', 128, 112, seq, 123, 12345, 1, 128, 800)
            await self.loop.sock_sendto(s, event, (IP, ports[2]))
        path = recordings / 'line2.wav'
        await self.wait(path.exists)
        for seq in range(8):
            audio = struct.pack('!BBHII', 128, 8, 3 + seq, 1000 + seq * 160, 12345) + bytes(160)
            await self.loop.sock_sendto(s, audio, (IP, ports[2]))
        await asyncio.sleep(.16)
        info = request('INFO', 2, 3, to=self.tags[2], body=b'Signal=#\r\nDuration=160\r\n')
        await self.send(info)
        await self.receive(200)
        await self.receive('BYE')
        await self.send(info)
        await self.receive(200)
        await self.wait(lambda: 'line2' in self.store.completed)
        self.assertEqual(self.store.completed['line2'], ('ended', 2, 'line2.wav'))
        with wave.open(str(path)) as audio:
            self.assertEqual(audio.getnchannels(), 2)
            self.assertEqual(audio.getframerate(), 8000)
            self.assertTrue(any(audio.readframes(8000)))
        self.assertEqual(len(self.server.calls), 3)
        for n in (1, 3, 4):
            await self.send(request('BYE', n, 3, to=self.tags[n]))
            await self.receive(200)
        await self.wait(lambda: not self.store.active)
        self.assertEqual(list(recordings.iterdir()), [path])
        self.assertEqual(self.store.audio, {'line2'})

    async def test_cancel_during_setup_never_records(self):
        await self.register(1)
        invite = await self.signed(1, 'INVITE', body=offer(23000))
        self.server.datagram_received(invite, self.sip.getsockname())
        self.server.datagram_received(request('CANCEL', 1, 2, branch='1-INVITE-2'), self.sip.getsockname())
        for status in (100, 200, 487):
            await self.receive(status)
        self.assertFalse(self.server.calls)
        self.assertFalse(list((self.root / 'recordings').iterdir()))

    async def test_no_ack_no_recording_and_no_redial(self):
        self.store.lines['line1'].mode = 'record'
        await self.establish(1, ack=False)
        self.server.tick(self.loop.time()+1)
        await self.receive(200)
        self.server.tick(self.loop.time()+33)
        await self.receive('BYE')
        await self.wait(lambda: not self.store.active)
        self.assertEqual(self.store.completed['line1'], ('no_ack', 0, None))

    async def test_record_and_lost_assignment(self):
        self.store.lines['line1'].mode = 'record'
        await self.establish(1)
        self.store.valid = False
        self.server.tick(self.loop.time()+6)
        await self.receive('BYE')
        await self.wait(lambda: not self.store.active)
        self.assertEqual(self.store.completed['line1'], ('interrupted', 0, 'line1.wav'))

    async def test_timeout_and_unresponsive_peer_are_independent(self):
        self.store.lines['line2'].max_seconds = 10
        await self.establish(1)
        await self.establish(2)
        self.server.tick(self.loop.time()+16)
        await self.receive('BYE')
        await self.receive('BYE')
        await self.wait(lambda: len(self.store.completed) == 2)
        self.assertEqual(self.store.completed['line1'], ('idle', 0, None))
        self.assertEqual(self.store.completed['line2'], ('timeout', 0, None))

    async def test_two_calls_survive_check_failure_and_save_results_after_recovery(self):
        for n in (1, 2):
            self.store.lines[f'line{n}'].mode = 'record'
            await self.establish(n)
        now = self.loop.time()
        with patch.object(self.store, 'current', side_effect=ConnectionError()), \
                patch.object(self.store, 'finish', side_effect=ConnectionError()), \
                self.assertLogs('goipcore.voice.server', 'ERROR'):
            self.server.tick(now + 6)
            await self.wait(lambda: not self.server.tasks)
            self.assertEqual(len(self.server.calls), 2)
            for n in (1, 2):
                await self.send(request('BYE', n, 3, to=self.tags[n]))
                await self.receive(200)
            await self.wait(lambda: not self.server.tasks)
            self.assertEqual(len(self.server.pending), 2)
            self.assertFalse(self.store.completed)
        self.server.tick(now + 8)
        await self.wait(lambda: not self.server.pending)
        self.assertFalse(self.store.active)
        for n in (1, 2):
            self.assertEqual(self.store.completed[f'line{n}'], ('ended', 0, f'line{n}.wav'))

    async def test_assignment_check_grace_is_bounded_and_denial_is_immediate(self):
        await self.establish(1)
        await self.establish(2)
        now = self.loop.time()
        with patch.object(self.store, 'current', side_effect=ConnectionError()), \
                self.assertLogs('goipcore.voice.server', 'ERROR'):
            for delta in (6, 12, 18, 24):
                for call in self.server.calls.values():
                    call.media.last_rx = now + delta
                self.server.tick(now + delta)
                await self.wait(lambda: not self.server.tasks)
            self.assertEqual(len(self.server.calls), 2)
        self.store.valid = False
        self.server.calls[self.sip.getsockname(), 'gsm-2'].check_at = now + 34
        self.server.tick(now + 29)
        await self.receive('BYE')
        await self.wait(lambda: 'line1' in self.store.completed)
        self.assertEqual(len(self.server.calls), 1)
        self.server.tick(now + 31)
        await self.wait(lambda: not self.store.active)
        for n in (1, 2):
            self.assertEqual(self.store.completed[f'line{n}'][0], 'interrupted')

    async def test_ack_and_valid_bye_bypass_busy_queue(self):
        await self.establish(1, ack=False)
        busy = {object() for _ in range(128)}
        self.server.tasks.update(busy)
        try:
            await self.send(request('ACK', 1, 2, to=self.tags[1]))
            await self.wait(lambda: next(iter(self.server.calls.values())).answered)
            await self.send(request('BYE', 1, 3, to=self.tags[1] + 'bad', branch='bad'))
            await self.receive(503)
            self.assertTrue(self.server.calls)
            packet = request('BYE', 1, 3, to=self.tags[1])
            for _ in range(2):
                await self.send(packet)
                await self.receive(200)
            self.assertFalse(self.server.calls)
        finally:
            self.server.tasks.difference_update(busy)

    async def test_tel_caller_number_is_metadata_only(self):
        await self.register(1)
        invite = await self.signed(1, 'INVITE', body=offer(self.media[1].getsockname()[1]))
        await self.send(invite.replace(b'<sip:4412345@example.test>', b'"Caller" <tel:+44-12345>'))
        for code in (100, 180, 200):
            headers, _ = await self.receive(code)
        self.assertEqual(self.store.active['line1'][1], '+4412345')
        self.assertEqual(caller_number('tel:123;phone-context=example.test;tag=x'), '123')
        with self.assertRaises(ProtocolError):
            sip_uri('<tel:+4412345>')
        await self.send(request('BYE', 1, 3, to=headers['to'][0]))
        await self.receive(200)

    async def test_shutdown_retransmits_bye_until_final_response(self):
        await self.establish(1)
        shutdown = self.loop.create_task(self.server.shutdown())
        first = await self.receive('BYE')
        self.assertEqual(first, await self.receive('BYE'))
        headers = first[0]
        response = serialize(['SIP/2.0 200 OK', *(f'{name}: {headers[name][0]}'
                             for name in ('via', 'from', 'to', 'call-id', 'cseq'))])
        await self.send(response)
        await asyncio.wait_for(shutdown, 1)
        self.assertFalse(self.server.byes)
        self.assertFalse(self.store.active)

    async def test_reject_wrong_credentials_and_no_media_on_unsupported_offer(self):
        await self.send(request('REGISTER', 1, 1))
        headers, _ = await self.receive(401)
        wrong = credentials(1, 'REGISTER', 'sip:example.test', headers['www-authenticate'][0], 'wrong')
        await self.send(request('REGISTER', 1, 2, auth=wrong))
        await self.receive(401)
        self.assertEqual(self.store.sessions, {})
        await self.register(2)
        await self.send(await self.signed(2, 'INVITE', body=offer(20000).replace(b'8 0 112', b'18')))
        await self.receive(100)
        await self.receive(488)
        self.assertFalse(self.store.active)

    async def test_wrong_target_rejected_and_replay_stays_one_transaction(self):
        packet = await self.register(1)
        await self.send(packet)
        await self.receive(200)
        await self.send(packet.replace(b'z9hG4bK-1-REGISTER-2', b'z9hG4bK-new'))
        await self.receive(401)
        await self.send(await self.signed(1, 'INVITE', body=offer(23000), target='2002'))
        await self.receive(100)
        await self.receive(404)
        self.assertFalse(self.store.active)

    async def test_register_reboot_reuses_transaction_ids_but_requires_a_current_challenge(self):
        first = await self.register(1)
        other = await self.register(2)
        await self.send(request('REGISTER', 1, 50, to='<tel:1234>'))
        await self.receive(400)

        async def sign(seq, expires):
            await self.send(request('REGISTER', 1, seq, expires=expires))
            headers, _ = await self.receive(401)
            auth = credentials(1, 'REGISTER', 'sip:example.test', headers['www-authenticate'][0])
            return request('REGISTER', 1, seq + 1, expires=expires, auth=auth)

        # Valid, previously unseen Digest responses can arrive out of order.
        refresh = await sign(920, 60)
        withdrawal = await sign(930, 0)
        logout = await sign(900, 0)
        await self.send(logout.replace(b'To: <sip:line1@example.test>',
                                       b'To: "Gateway" <sip:line1@example.test>;tag=logout'))
        await self.receive(200)
        await self.send(other)
        await self.receive(200)
        await self.send(refresh)
        headers, _ = await self.receive(401)
        self.assertIn('stale=true', headers['www-authenticate'][0])
        self.assertIsNone(self.store.sessions['line1'])

        # Repeat the first Call-ID, CSeq, branch, From tag and source port.
        after = await self.register(1)
        self.assertNotEqual(first, after)
        await self.send(withdrawal)
        headers, _ = await self.receive(401)
        self.assertIn('stale=true', headers['www-authenticate'][0])
        await self.send(first)
        await self.receive(401)
        await self.send(after)
        await self.receive(200)
        self.assertEqual(self.store.sessions['line1'], self.sip.getsockname())
        self.assertEqual(self.store.versions['line1'], '3')

    async def test_nonce_count_can_advance_on_refresh_but_not_across_logout(self):
        first = await self.register(1)
        for count, expires, code in ((2, 60, 200), (3, 0, 200), (4, 60, 401)):
            auth = credentials(1, 'REGISTER', 'sip:example.test', first.decode(), count=count)
            await self.send(request('REGISTER', 1, count + 1, expires=expires, auth=auth))
            await self.receive(code)
        self.assertIsNone(self.store.sessions['line1'])

    async def test_success_cache_does_not_outlive_short_registration(self):
        short = await self.signed(1, 'REGISTER', expires=30)
        await self.send(short)
        await self.receive(200)
        normal = await self.register(2)
        self.server.tick(self.loop.time() + 31)
        await self.send(short)
        await self.receive(401)
        await self.send(normal)
        await self.receive(200)

    async def test_reject_policy_without_media(self):
        self.store.lines['line1'].mode = 'reject'
        await self.register(1)
        await self.send(await self.signed(1, 'INVITE', body=offer(23000)))
        await self.receive(100)
        await self.receive(486)
        await self.wait(lambda: 'line1' in self.store.completed)
        self.assertEqual(self.store.completed['line1'], ('rejected', 0, None))

    def test_sdp_supported_and_unsupported_offers(self):
        base = offer(20000)
        self.assertEqual(Offer.parse(base.replace(b'8 0 112', b'0 8 112')).codec, 'PCMU')
        for interval in (b'10', b'20', b'30', b'60', b'120'):
            audio = Offer.parse(base.replace(b'ptime:20', b'ptime:' + interval))
            self.assertIn(b'a=ptime:20', audio.answer(IP, 1234))
        cn = Offer.parse(base.replace(b'8 0 112', b'8 0 112 13').replace(b'a=ptime:20', b'a=rtpmap:13 CN/8000'))
        self.assertIn(b'a=rtpmap:13 CN/8000', cn.answer(IP, 1234))
        for bad in (base.replace(b'8 0 112', b'18 112'), base.replace(b'20\r\n', b'35\r\n'),
                    base.replace(b'ptime:20', b'ptime:130'),
                    offer(0), base.replace(b'PCMA', b'X') + b'a=rtpmap:8 OPUS/48000\r\n'):
            with self.assertRaises(ProtocolError):
                Offer.parse(bad)
