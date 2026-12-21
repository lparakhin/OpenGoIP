import hashlib
import itertools
import re
import unittest

from goipcore.voice import server as sip
from goipcore.voice.auth import Digest
from goipcore.voice.sip_msg import parse_datagram
from goipcore.voice.transaction import T1, T4, TIMER_H, TIMER_J

GATEWAY = ('10.243.84.10', 5060)
SECRET = b'k' * 32
REALM = 'opengoip'


class Directory:
    def __init__(self):
        self.credentials = {'goip1': sip.Credential('goip1', 'pass;word', 'gen-1', 'line-1')}
        self.bindings, self.invites, self.registers = {}, [], []

    def credential(self, name, peer):
        return self.credentials.get(name)

    def register(self, credential, peer, call_id, sequence, bindings):
        if any(r[2] == call_id and r[3] > sequence for r in self.registers):
            return 'out_of_order'
        self.registers.append((credential.generation, peer, call_id, sequence, bindings))
        for binding in bindings:
            if binding.contact == '*':
                self.bindings.clear()
            elif binding.expires:
                self.bindings[binding.contact] = binding.expires
            else:
                self.bindings.pop(binding.contact, None)
        return [sip.Binding(c, e) for c, e in self.bindings.items()]

    def invite(self, credential, peer, invite):
        self.invites.append((credential.line_id, peer, invite))

SEQUENCE = itertools.count(1)


def request(method, *, branch='z9hG4bK-1', cseq=None, call_id='c1@10.243.84.10', auth=None, uri=None,
            contact='<sip:goip1@10.243.84.10:5060>', expires=None, from_user='goip1', extra=()):
    uri = uri or ('sip:10.243.84.1' if method == 'REGISTER' else 'sip:200@10.243.84.1')
    cseq = next(SEQUENCE) if cseq is None else cseq
    lines = [f'{method} {uri} SIP/2.0',
             f'Via: SIP/2.0/UDP 10.243.84.10:5060;rport;branch={branch}',
             f'From: <sip:{from_user}@10.243.84.1>;tag=gw', 'To: <sip:goip1@10.243.84.1>' if method == 'REGISTER'
             else f'To: <{uri}>', f'Call-ID: {call_id}', f'CSeq: {cseq} {method}', 'Max-Forwards: 70',
             f'Contact: {contact}', 'User-Agent: dble']
    if expires is not None:
        lines.append(f'Expires: {expires}')
    if auth:
        lines.append('Authorization: ' + auth)
    lines += list(extra)
    return ('\r\n'.join(lines) + '\r\nContent-Length: 0\r\n\r\n').encode()


def answer(challenge, method, uri, *, password='pass;word', algorithm=None, nc='00000001', qop=True):
    fields = dict(re.findall(r'(\w+)="?([^",]+)"?', challenge))
    name = algorithm or fields['algorithm']
    h = {'MD5': hashlib.md5, 'SHA-256': hashlib.sha256}[name]

    def d(text):
        return h(text.encode()).hexdigest()

    ha1, ha2 = d(f'goip1:{fields["realm"]}:{password}'), d(f'{method}:{uri}')
    if qop:
        value = d(f'{ha1}:{fields["nonce"]}:{nc}:abc:auth:{ha2}')
        tail = f', qop=auth, nc={nc}, cnonce="abc"'
    else:
        value, tail = d(f'{ha1}:{fields["nonce"]}:{ha2}'), ''
    return (f'Digest username="goip1", realm="{fields["realm"]}", nonce="{fields["nonce"]}", uri="{uri}", '
            f'response="{value}", algorithm={name}{tail}')


def status(data):
    return int(data[8:11])


class VoiceSipTests(unittest.TestCase):
    def setUp(self):
        self.directory = Directory()
        self.server = sip.SipServer(self.directory, SECRET, REALM)
        self.now, self.wall = 100.0, 1_800_000_000  # 2027-01-15 08:00:00 UTC

    def send(self, data, peer=GATEWAY):
        return self.server.handle(data, peer, self.now, self.wall)

    def challenge(self, method='REGISTER', **options):
        replies = self.send(request(method, branch='z9hG4bK-ch' + method, **options))
        self.assertEqual(status(replies[0][0]), 401)
        values = parse_datagram(replies[0][0]).headers['www-authenticate']
        self.assertEqual(len(values), 1)
        if method == 'INVITE':
            # A 401 to INVITE is a final response: it is repeated until ACK.
            self.assertEqual(self.send(request('ACK', branch='z9hG4bK-chINVITE')), [])
        return values[0]     # MD5 only: GHSFVT sipcli has no SHA-256

    def test_register_with_md5_digest_and_rport(self):
        challenge = self.challenge()
        self.assertIn('algorithm=MD5', challenge)
        auth = answer(challenge, 'REGISTER', 'sip:10.243.84.1')
        replies = self.send(request('REGISTER', branch='z9hG4bK-2', cseq=2, auth=auth, expires=60),
                            ('10.243.84.10', 40000))
        data, peer = replies[0]
        message = parse_datagram(data)
        self.assertEqual((message.status, peer), (200, ('10.243.84.10', 40000)))
        self.assertIn(';rport=40000;', message.headers['via'][0])
        self.assertTrue(message.headers['via'][0].endswith(';received=10.243.84.10'))
        self.assertEqual(message.headers['contact'], ['<sip:goip1@10.243.84.10:5060>;expires=60'])
        self.assertEqual(self.directory.bindings, {'sip:goip1@10.243.84.10:5060': 60})
        self.assertNotIn(b'pass', data)

    def test_sha256_and_no_qop_and_stale_nonce(self):
        sha = Digest(SECRET, REALM, ('SHA-256', 'MD5')).challenge(GATEWAY[0], now=self.wall)[0]
        self.assertIn('algorithm=SHA-256', sha)
        auth = answer(sha, 'REGISTER', 'sip:10.243.84.1')
        self.assertEqual(status(self.send(request('REGISTER', branch='z9hG4bK-s', auth=auth))[0][0]), 200)
        plain = answer(self.challenge(), 'REGISTER', 'sip:10.243.84.1', qop=False)
        self.assertEqual(status(self.send(request('REGISTER', branch='z9hG4bK-p', auth=plain))[0][0]), 200)
        old = answer(self.challenge(), 'REGISTER', 'sip:10.243.84.1')
        self.wall += 301
        reply = parse_datagram(self.send(request('REGISTER', branch='z9hG4bK-o', auth=old))[0][0])
        self.assertEqual(reply.status, 401)
        self.assertTrue(all('stale=true' in v for v in reply.headers['www-authenticate']))

    def test_wrong_password_replay_and_other_source_are_rejected(self):
        challenge = self.challenge()
        wrong = answer(challenge, 'REGISTER', 'sip:10.243.84.1', password='other')
        self.assertEqual(status(self.send(request('REGISTER', branch='z9hG4bK-w', auth=wrong))[0][0]), 401)
        good = answer(challenge, 'REGISTER', 'sip:10.243.84.1')
        self.assertEqual(status(self.send(request('REGISTER', branch='z9hG4bK-g', auth=good))[0][0]), 200)
        self.assertEqual(status(self.send(request('REGISTER', branch='z9hG4bK-r', auth=good))[0][0]), 401)
        # The nonce is bound to the source address.
        other = answer(challenge, 'REGISTER', 'sip:10.243.84.1', nc='00000002')
        self.assertEqual(status(self.send(request('REGISTER', branch='z9hG4bK-x', auth=other),
                                          ('10.243.84.11', 5060))[0][0]), 401)
        self.assertEqual(len(self.directory.registers), 1)

    def test_retransmitted_register_is_answered_from_the_transaction(self):
        auth = answer(self.challenge(), 'REGISTER', 'sip:10.243.84.1')
        packet = request('REGISTER', branch='z9hG4bK-t', auth=auth, expires=60)
        first = self.send(packet)
        self.assertEqual(self.send(packet), first)
        self.assertEqual(len(self.directory.registers), 1)
        self.now += TIMER_J
        self.server.tick(self.now)
        self.assertEqual(len(self.server.transactions), 0)

    def test_contact_rules(self):
        challenge = self.challenge()

        def register(branch, nc, **options):
            auth = answer(challenge, 'REGISTER', 'sip:10.243.84.1', nc=nc)
            return parse_datagram(self.send(request('REGISTER', branch=branch, auth=auth, **options))[0][0])

        brief = register('z9hG4bK-b', '00000001', expires=10)
        self.assertEqual((brief.status, brief.headers['min-expires']), (423, ['30']))
        self.assertEqual(register('z9hG4bK-l', '00000002', expires=99999).headers['contact'][0][-12:], 'expires=3600')
        bare = register('z9hG4bK-n', '00000003', contact='sip:goip1@10.243.84.10;expires=45')
        self.assertIn('<sip:goip1@10.243.84.10>;expires=45', bare.headers['contact'])
        self.assertEqual(register('z9hG4bK-a', '00000004', contact='*', expires=0).status, 200)
        self.assertEqual(self.directory.bindings, {})
        self.assertEqual(register('z9hG4bK-q', '00000005', contact='*', expires=60).status, 400)

    def test_invite_is_recorded_and_rejected_until_media_exists(self):
        challenge = self.challenge('INVITE')
        auth = answer(challenge, 'INVITE', 'sip:200@10.243.84.1')
        packet = request('INVITE', branch='z9hG4bK-i', auth=auth, from_user='%2B79001234567')
        replies = self.send(packet)
        self.assertEqual([status(r[0]) for r in replies], [100, 486])
        busy = parse_datagram(replies[1][0])
        self.assertRegex(busy.one('to'), r';tag=[0-9a-f]{16}$')
        (line, peer, invite), = self.directory.invites
        self.assertEqual((line, peer, invite.caller, invite.called, invite.status),
                         ('line-1', GATEWAY, '+79001234567', '200', 486))
        # Timer G retransmits 486 until ACK.
        self.now += T1
        self.assertEqual([status(d) for d, _ in self.server.tick(self.now)], [486])
        self.assertEqual(self.send(packet), [(replies[1][0], GATEWAY)])
        ack = request('ACK', branch='z9hG4bK-i', cseq=1)
        self.assertEqual(self.send(ack), [])
        self.now += 2 * T1
        self.assertEqual(self.server.tick(self.now), [])
        self.now += T4
        self.server.tick(self.now)
        self.assertEqual(len(self.server.transactions), 0)
        self.assertEqual(len(self.directory.invites), 1)

    def test_invite_without_ack_stops_after_timer_h(self):
        auth = answer(self.challenge('INVITE'), 'INVITE', 'sip:200@10.243.84.1')
        self.send(request('INVITE', branch='z9hG4bK-h', auth=auth))
        sent, start = [], self.now
        while self.now < start + TIMER_H:
            self.now += 0.5
            sent += self.server.tick(self.now)
        self.assertEqual(len(sent), 10)     # 0.5, 1, 2, then every T2 until 32 s
        self.assertEqual(len(self.server.transactions), 0)

    def test_options_cancel_bye_and_unsupported_methods(self):
        options = parse_datagram(self.send(request('OPTIONS', branch='z9hG4bK-op'))[0][0])
        self.assertEqual(options.status, 200)
        self.assertIn('REGISTER', options.headers['allow'][0])
        self.assertEqual(status(self.send(request('CANCEL', branch='z9hG4bK-none'))[0][0]), 481)
        self.assertEqual(status(self.send(request('BYE', branch='z9hG4bK-bye'))[0][0]), 481)
        self.assertEqual(status(self.send(request('SUBSCRIBE', branch='z9hG4bK-sub'))[0][0]), 501)
        auth = answer(self.challenge('INVITE'), 'INVITE', 'sip:200@10.243.84.1')
        self.send(request('INVITE', branch='z9hG4bK-ci', auth=auth))
        cancel = self.send(request('CANCEL', branch='z9hG4bK-ci'))
        self.assertEqual([status(d) for d, _ in cancel], [200])

    def test_rules_shared_with_kamailio_re_and_asterisk(self):
        challenge = self.challenge()
        first = answer(challenge, 'REGISTER', 'sip:10.243.84.1')
        ok = parse_datagram(self.send(request('REGISTER', branch='z9hG4bK-k1', cseq=50, call_id='k@x', auth=first))[0][0])
        # Asterisk adds Date to a successful REGISTER (RFC 3261 section 10.3 step 8).
        self.assertEqual((ok.status, ok.headers['date']), (200, ['Fri, 15 Jan 2027 08:00:00 GMT']))
        # Kamailio rejects an older CSeq from the same Call-ID with 400 (section 10.3 step 7).
        older = answer(challenge, 'REGISTER', 'sip:10.243.84.1', nc='00000002')
        self.assertEqual(status(self.send(request('REGISTER', branch='z9hG4bK-k2', cseq=49, call_id='k@x',
                                                  auth=older))[0][0]), 400)
        # re and sofia-sip reject a merged request: same Call-ID, From tag and CSeq on a new branch.
        options = request('OPTIONS', branch='z9hG4bK-m1', cseq=7, call_id='m@x')
        self.assertEqual(status(self.send(options)[0][0]), 200)
        merged = self.send(options.replace(b'z9hG4bK-m1', b'z9hG4bK-m2'))
        self.assertEqual(status(merged[0][0]), 482)
        self.assertEqual(self.send(options)[0][0][:15], b'SIP/2.0 200 OK\r')
        self.now += TIMER_J
        self.server.tick(self.now)
        self.assertEqual(status(self.send(options.replace(b'z9hG4bK-m1', b'z9hG4bK-m3'))[0][0]), 200)

    def test_full_transaction_table_answers_503(self):
        from goipcore.voice import transaction
        original, transaction.LIMIT = transaction.LIMIT, 2
        try:
            for index in range(2):
                self.send(request('OPTIONS', branch=f'z9hG4bK-f{index}'))
            reply = parse_datagram(self.send(request('OPTIONS', branch='z9hG4bK-f2'))[0][0])
            self.assertEqual((reply.status, reply.headers['retry-after']), (503, ['5']))
        finally:
            transaction.LIMIT = original

    def test_malformed_datagrams_get_no_reply_or_400(self):
        self.assertEqual(self.send(b'garbage'), [])
        self.assertEqual(self.send(b'X' * 9000), [])
        old = request('OPTIONS', branch='1234')
        self.assertEqual(status(self.send(old)[0][0]), 400)
        mismatch = request('OPTIONS', branch='z9hG4bK-m', cseq=1).replace(b'CSeq: 1 OPTIONS', b'CSeq: 1 INVITE')
        self.assertEqual(self.send(mismatch), [])
        self.assertEqual(self.send(request('ACK', branch='z9hG4bK-stray')), [])


if __name__ == '__main__':
    unittest.main()
