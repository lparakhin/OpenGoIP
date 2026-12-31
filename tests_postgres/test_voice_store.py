"""Upgrade and call ownership checks with two registered modems on one tunnel."""
from concurrent.futures import ThreadPoolExecutor

from goipcontrol import activity, device_restart, native_call
from goipcontrol.database import Connection, migrate
from goipcontrol.postgres_backup import pause_restored_access
from goipcontrol.voice_store import VoiceStore
from portal.api import action
from portal.resources import APIError
from test_foundation import PostgresCase


class VoiceStoreTests(PostgresCase):
    peer = ('10.243.84.15', 5060)

    def setUp(self):
        super().setUp()
        migrate(self.settings, target=131)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('gw','Gateway','gateway',2,now()::text)")
            db.execute("INSERT INTO pptp_tunnel_sources(device_id,address) VALUES('gw',?)", (self.peer[0],))
            for n in (1, 2):
                line, sim = f'line{n}', f'sim{n}'
                imsi = f'25002012345678{n}'
                db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES(?,'gw',?,?)", (line, n, str(n)))
                db.execute("INSERT INTO sims(id,label,imsi,source_id,created_at) VALUES(?,?,?,'gw',now()::text)",
                           (sim, sim, imsi))
                db.execute("INSERT INTO bindings(id,sim_id,line_id,created_at) VALUES(?,?,?,now()::text)",
                           (f'b{n}', sim, line))
                db.execute("INSERT INTO gateway_credentials(device_id,protocol,line,wire_id,source_ip,generation,nonce,"
                           "ciphertext,last_seen,peer_ip,peer_port) VALUES('gw','sms',?,?,?,?,?,?,now(),?,44444)",
                           (n, line, self.peer[0], line, bytes(12), b'fixture', self.peer[0]))
                db.execute("INSERT INTO gateway_sim_observations(line_id,generation,peer_ip,peer_port,sequence,imsi,"
                           "registration,registration_since,location_since) VALUES(?,?,?,44444,1,?,'registered',now(),now())",
                           (line, line, self.peer[0], imsi))
        migrate(self.settings)
        self.store = VoiceStore(self.settings, bytes(range(32)))

    def enroll(self, n=1):
        cred = self.store.configure(f'line{n}', target=f'901{n}', mode='ivr', enabled=True,
                                    prompt='welcome.wav', actions={'1': 'record', '#': 'hangup', '*': 'repeat'})
        self.assertTrue(self.store.register(cred, self.peer, 'reg', 1, 60, 'sip:contact@192.0.2.1'))
        return cred

    def invite(self, cred, call_id='invite'):
        return self.store.begin(cred, self.peer, call_id, '+12345', cred.target)

    def test_expired_register_allows_reboot_but_explicit_withdrawal_fences_old_sequence(self):
        cred = self.enroll()

        def renew(cseq, expires=60):
            return self.store.register(cred, self.peer, 'reg', cseq, expires, 'sip:contact@192.0.2.1')

        self.assertTrue(renew(900))
        self.assertFalse(renew(2))
        with Connection(self.settings) as db:
            db.execute("UPDATE voice_registrations SET expires_at=now()-interval '1 second'")
        self.assertIsNone(self.invite(cred))
        self.assertTrue(renew(2))
        self.assertFalse(renew(2))
        uid = self.invite(cred)
        self.assertTrue(self.store.answered(uid))
        self.assertFalse(renew(1, 0))
        self.assertTrue(self.store.current(uid))
        self.assertTrue(renew(3, 0))
        self.assertFalse(self.store.current(uid))
        self.assertFalse(renew(2))
        self.assertTrue(renew(4))
        self.assertFalse(self.store.current(uid))
        self.assertIsNone(self.invite(cred, 'too-soon'))
        self.store.finish(uid, 'interrupted', 2, uid + '.wav', audio_received=True)
        with Connection(self.settings) as db:
            row = db.execute('SELECT status,recording FROM voice_calls WHERE id=?', (uid,)).fetchone()
            self.assertEqual(row, {'status': 'interrupted', 'recording': uid + '.wav'})
        self.assertTrue(self.store.current(self.invite(cred, 'new-dialog')))

    def test_reregister_between_invite_and_ack_cannot_revive_a_withdrawn_call(self):
        one, two = self.enroll(), self.enroll(2)
        first, second = self.invite(one), self.invite(two)
        self.assertTrue(first)
        self.assertTrue(self.store.register(one, self.peer, 'reg', 2, 0, '*'))
        self.assertTrue(self.store.register(one, self.peer, 'restart', 1, 60, 'sip:contact@192.0.2.1'))
        self.assertFalse(self.store.answered(first))
        self.assertTrue(self.store.answered(second))
        self.assertIsNone(self.invite(one, 'too-soon'))
        self.store.finish(first, 'interrupted', 0, None)
        self.assertTrue(self.store.answered(self.invite(one, 'new-dialog')))

    def test_digest_challenge_allows_one_reboot_after_exact_withdrawal(self):
        cred = self.enroll()

        def challenge():
            return self.store.registration_version(cred.username, self.peer[0])

        def renew(cseq, version, expires=60):
            return self.store.register(cred, self.peer, 'reg', cseq, expires, 'sip:gw@host', version=version)

        self.assertIsNone(self.store.registration_version(cred.username, '192.0.2.1'))
        self.assertTrue(renew(900, challenge()))
        before = challenge()
        self.assertFalse(renew(1, before))
        uid = self.invite(cred)
        self.assertTrue(self.store.answered(uid))
        self.assertTrue(renew(901, before, 0))
        withdrawn = challenge()
        self.assertFalse(self.store.current(uid))
        self.assertIsNone(renew(902, before))
        self.assertFalse(renew(1, withdrawn, 0))
        self.assertFalse(renew(1, None))
        self.assertEqual(challenge(), withdrawn)

        # Both packets passed Digest before either reached the database.
        with ThreadPoolExecutor(2) as pool:
            results = list(pool.map(lambda seq: renew(seq, withdrawn), (1, 2)))
        self.assertCountEqual(results, [challenge(), None])
        self.assertFalse(self.store.current(uid))
        self.assertIsNone(self.invite(cred, 'too-soon'))
        self.store.finish(uid, 'interrupted', 0, None)
        new = self.invite(cred, 'next')
        self.assertTrue(self.store.answered(new))
        self.assertIsNone(renew(903, before, 0))
        self.assertIsNone(renew(904, withdrawn, 0))
        self.assertFalse(renew(1, challenge()))
        self.assertTrue(self.store.current(new))

        # Identical Call-ID, CSeq and Contact can recur on the next boot.
        self.assertTrue(renew(901, challenge(), 0))
        self.assertIsNone(renew(1, withdrawn))
        self.assertTrue(renew(1, challenge()))
        self.assertFalse(self.store.current(new))

    def test_answered_call_tolerates_only_short_gaps_not_revocations(self):
        one, two = self.enroll(), self.enroll(2)
        uid = self.invite(one)
        self.assertTrue(self.store.answered(uid))
        ringing = self.invite(two)
        with Connection(self.settings) as db:
            db.execute("UPDATE voice_registrations SET expires_at=now()-interval '1 second'")
            self.assertTrue(self.store.current(uid))
            self.assertFalse(self.store.current(ringing))
            self.assertFalse(self.store.answered(ringing))
            self.store.finish(ringing, 'cancelled', 0, None)
            self.assertIsNone(self.invite(two, 'retry'))
            db.execute("UPDATE voice_registrations SET expires_at=now()-interval '181 seconds'")
            self.assertFalse(self.store.current(uid))
            db.execute("UPDATE voice_registrations SET expires_at=now()+interval '60 seconds'")
            db.execute("UPDATE gateway_sim_observations SET observed_at=now()-interval '90 seconds'")
            db.execute("UPDATE gateway_credentials SET last_seen=now()-interval '90 seconds'")
            db.execute("UPDATE bindings SET created_at=(now()-interval '5 minutes')::text")
            self.assertTrue(self.store.current(uid))
            self.assertIsNone(self.invite(two, 'retry'))
            db.execute("UPDATE gateway_credentials SET last_seen=now()-interval '181 seconds'")
            self.assertFalse(self.store.current(uid))
            db.execute("UPDATE gateway_credentials SET last_seen=now()")
            db.execute("UPDATE gateway_sim_observations SET observed_at=now()-interval '181 seconds'")
            self.assertFalse(self.store.current(uid))
            db.execute("UPDATE gateway_sim_observations SET observed_at=now()-interval '90 seconds'")
            self.assertTrue(self.store.current(uid))
            db.execute("UPDATE gateway_sim_observations SET imsi='000000000000000' WHERE line_id='line1'")
            self.assertFalse(self.store.current(uid))
            db.execute("UPDATE gateway_sim_observations SET imsi='250020123456781' WHERE line_id='line1'")
            db.execute("UPDATE bindings SET generation=2 WHERE line_id='line1'")
            self.assertFalse(self.store.current(uid))

    def test_delayed_finish_replaces_only_the_sweep_placeholder(self):
        cred = self.enroll()
        uid = self.invite(cred)
        self.assertTrue(self.store.answered(uid))
        with Connection(self.settings) as db:
            db.execute("UPDATE voice_calls SET deadline=now()-interval '1 second'")
            self.store.sweep()
            next_uid = self.invite(cred, 'next')
            self.assertTrue(next_uid)
            ended_at = db.execute('SELECT clock_timestamp() AS ts').fetchone()['ts']
            self.store.finish(uid, 'ended', 3, uid + '.wav', audio_received=True, ended_at=ended_at)
            self.store.finish(uid, 'failed', 0, None)
            row = db.execute("SELECT * FROM voice_calls WHERE id=?", (uid,)).fetchone()
            self.assertEqual((row['status'], row['digit_count'], row['recording'], row['audio_received']),
                             ('ended', 3, uid + '.wav', True))
            self.assertEqual(row['ended_at'], ended_at)
            self.assertTrue(self.store.current(next_uid))

    def test_gateway_settings_are_tunnel_only_and_profile_specific(self):
        import argparse
        from contextlib import redirect_stdout
        import io
        import json
        from goipcontrol.voice import arguments, configure, gateway_settings

        parser = argparse.ArgumentParser()
        arguments(parser.add_subparsers(dest='command'))
        args = parser.parse_args(['voice-line', 'line1', '--enable', '--target', '201', '--mode', 'record'])
        output = io.StringIO()
        with redirect_stdout(output):
            configure(self.store, args)
        settings = json.loads(output.getvalue())
        self.assertNotIn('password', settings)
        cred = self.store.credential(settings['username'], self.peer[0])
        self.assertNotIn(cred.password, output.getvalue())
        self.assertEqual(settings['gateway']['proxy'], '10.243.84.1:5060')
        for firmware, capacity, ordinal, contact in (
            ('GHSFVT-1.1-68-11-OGIP008', 1, 1, None), ('GS-4.01-102', 8, 1, 'SIP_CONTACT0'),
            ('GST1610-1.01-70-19-OGIP009', 4, 1, 'SIP_CONTACT6'),
            ('GST1610-1.01-70-19-OGIP008', 32, 32, 'SIP_CONTACT37')):
            profile = gateway_settings(firmware, capacity, ordinal, cred)
            self.assertEqual(profile.get('contact'), contact)
            self.assertEqual(profile['registrar'], '10.243.84.1:5060')
            self.assertEqual(profile['forwarding_to_voip'], '201')
            self.assertEqual(profile['auth_id'], profile['phone_number'])
            self.assertEqual(profile['outbound_proxy'], '')
            self.assertEqual(profile['sip_nat'], profile['media_nat'])

    def test_outgoing_gateway_report_fences_only_its_modem(self):
        first, second = self.enroll(), self.enroll(2)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO gateway_call_history(id,line_id,credential_generation,peer_ip,peer_port,direction,"
                       "first_at,updated_at) VALUES('local','line1','line1',?,44444,'outgoing',now(),now())",
                       (self.peer[0],))
            self.assertTrue(native_call.busy(db, 'line1'))
            self.assertIsNone(self.invite(first))
            self.assertIsNotNone(self.invite(second))
            db.execute("UPDATE gateway_call_history SET ended_at=now() WHERE id='local'")
            uid = self.invite(first, 'incoming')
            self.assertTrue(self.store.answered(uid))
            db.execute("UPDATE gateway_call_history SET ended_at=NULL,first_at=now(),updated_at=now() WHERE id='local'")
            self.assertFalse(self.store.current(uid))
            self.assertFalse(db.execute('SELECT * FROM voice_gsm_links').fetchone())

    def test_gateway_links_are_exact_one_to_one_in_either_order(self):
        first, second = self.enroll(), self.enroll(2)
        with Connection(self.settings) as db:
            def report(ident, line='line1', sim='sim1', number='+12345', direction='incoming', offset=0):
                db.execute("""
                    INSERT INTO gateway_call_history(id,line_id,sim_id,credential_generation,peer_ip,peer_port,
                                                     direction,number,first_at,updated_at)
                    VALUES(?,?,?,'sms',?,44444,?,?,clock_timestamp()+?*interval '1 second',clock_timestamp())
                """, (ident, line, sim, self.peer[0], direction, number, offset))

            def links():
                return {(r['voice_id'], r['gateway_call_id']) for r in db.execute('SELECT * FROM voice_gsm_links')}

            report('early')
            self.assertFalse(links())
            uid = self.invite(first)
            self.assertEqual(links(), {(uid, 'early')})
            later = self.invite(second)
            self.assertEqual(links(), {(uid, 'early')})
            report('late', 'line2', 'sim2')
            report('wrong-sim', sim='sim2')
            report('missing-sim', sim=None)
            report('missing-number', number=None)
            report('partial-number', number='12345')
            report('outbound', direction='outgoing')
            report('old', offset=-60)
            report('future', offset=60)
            self.assertEqual(links(), {(uid, 'early'), (later, 'late')})
            report('ambiguous')
            self.assertEqual(links(), {(later, 'late')})
            self.store.finish(later, 'ended', 0, None)
            self.assertTrue(self.invite(second, 'redial'))
            self.assertFalse(links())
            self.assertEqual(db.execute('SELECT count(*) AS n FROM gateway_call_history').fetchone()['n'], 10)

    def test_restore_pauses_access_and_keeps_history_without_local_files(self):
        cred = self.enroll()
        complete = self.invite(cred)
        self.assertTrue(self.store.answered(complete))
        self.store.finish(complete, 'ended', 1, complete + '.wav')
        live = self.invite(cred, 'next')
        with Connection(self.settings) as db:
            with db.write_transaction():
                pause_restored_access(db, 132)
            self.assertFalse(db.execute('SELECT enabled FROM voice_accounts').fetchone()['enabled'])
            self.assertIsNone(db.execute('SELECT 1 FROM voice_registrations').fetchone())
            self.assertIsNone(db.execute('SELECT 1 FROM active_voice_lines').fetchone())
            history = db.execute('SELECT id,status,recording FROM voice_calls').fetchall()
            self.assertEqual({r['id']: (r['status'], r['recording']) for r in history},
                             {complete: ('ended', None), live: ('interrupted', None)})
        self.assertIsNone(self.store.credential(cred.username, self.peer[0]))

    def test_explicit_enrollment_tunnel_only_rotation_and_policy(self):
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT 1 FROM voice_accounts').fetchone())
        initial = self.store.configure('line1', target='9011')
        self.assertIsNone(self.store.credential(initial.username, self.peer[0]))
        for invalid in ({'mode': 'ivr'}, {'target': 'sip:12'}, {'prompt': '../x.wav'},
                        {'actions': {'1': 'dial'}}, {'max_seconds': 9}, {'max_seconds': 3601}):
            with self.assertRaises(ValueError):
                self.store.configure('line2', **{'target': '9012', **invalid})
        with self.assertRaises(ValueError):
            self.store.configure('line2', target='9011')
        cred = self.enroll()
        self.assertEqual(cred.password, initial.password)
        self.assertNotIn(cred.password, repr(cred))
        self.assertEqual(self.store.credential(cred.username, self.peer[0]), cred)
        for peer in ('192.0.2.1', '10.243.84.16'):
            self.assertIsNone(self.store.credential(cred.username, peer))
            self.assertFalse(self.store.register(cred, (peer, 5060), 'reg', 2, 60, 'sip:fake@invalid'))
        with Connection(self.settings) as db:
            self.assertNotIn(cred.password.encode(), db.execute('SELECT ciphertext FROM voice_accounts').fetchone()['ciphertext'])
            self.assertNotIn(cred.password, repr(db.execute('SELECT * FROM audit').fetchall()))
        new = self.store.configure('line1', target='9011', mode='record', enabled=True, rotate=True)
        self.assertNotEqual(new.password, cred.password)
        self.assertFalse(self.store.register(cred, self.peer, 'reg', 2, 60, 'sip:stale@invalid'))
        self.assertIsNone(self.invite(new))
        self.assertTrue(self.store.register(new, self.peer, 'reg2', 1, 60, 'sip:new@invalid'))
        self.assertIsNotNone(self.invite(new))

    def test_one_call_per_modem_and_no_gateway_history_duplicates(self):
        one, two = self.enroll(), self.enroll(2)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO gateway_call_history(id,line_id,credential_generation,peer_ip,peer_port,direction,"
                       "first_at,updated_at) VALUES('sms','line1','line1',?,44444,'incoming',now(),now())", (self.peer[0],))
        with ThreadPoolExecutor(2) as pool:
            attempts = list(pool.map(lambda name: self.invite(one, name), ('call1', 'call2')))
        self.assertEqual(attempts.count(None), 1)
        uid = next(x for x in attempts if x)
        with Connection(self.settings) as db:
            self.assertTrue(device_restart.lines_busy(db, 'line1'))
            self.assertFalse(device_restart.lines_busy(db, 'line2'))
            self.assertTrue(native_call.busy(db, 'line1'))
            self.assertTrue(activity.busy(db, 'line1', 'gw'))
            with self.assertRaises(APIError) as error:
                action(db, {'role': 'admin', 'username': 'admin'}, 'bindings', 'b1',
                       {'action': 'release', 'expected_generation': 1})
            self.assertEqual(error.exception.status, 409)
        uid2 = self.invite(two, 'call3')
        self.assertTrue(uid2)
        self.assertTrue(self.store.answered(uid))
        self.assertTrue(self.store.current(uid))
        with self.assertRaises(ValueError):
            self.store.finish(uid, 'ended', 2, '../unsafe.wav')
        self.store.finish(uid, 'ended', 2, uid + '.wav')
        self.store.finish(uid, 'failed', 0, None)
        self.assertIsNone(self.invite(one, 'call1' if attempts[0] else 'call2'))
        with Connection(self.settings) as db:
            event = db.execute('SELECT * FROM voice_calls WHERE id=?', (uid,)).fetchone()
            self.assertEqual((event['status'], event['digit_count'], event['recording']), ('ended', 2, uid + '.wav'))
            self.assertTrue(event['answered_at'] and event['ended_at'])
            self.assertEqual(len(db.execute('SELECT 1 FROM gateway_call_history').fetchall()), 1)
            self.assertIsNone(db.execute('SELECT 1 FROM calls').fetchone())
            self.assertFalse(device_restart.lines_busy(db, 'line1'))
        self.store.recover()
        self.assertFalse(self.store.current(uid2))
        self.assertIsNone(self.invite(two, 'new'))
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT status FROM voice_calls WHERE id=?', (uid2,)).fetchone()['status'],
                             'interrupted')

    def test_fresh_registration_assignment_peer_and_deadline(self):
        cred = self.enroll()
        self.assertIsNone(self.store.begin(cred, self.peer, 'test', None, '9012'))
        self.assertIsNone(self.store.begin(cred, ('10.243.84.16', 5070), 'test', None, '9011'))
        changed_port = self.store.begin(cred, (self.peer[0], 5070), 'test', None, '9011')
        self.assertTrue(changed_port)
        self.assertTrue(self.store.register(cred, (self.peer[0], 5071), 'new-reg', 1, 60, 'sip:gw@invalid'))
        self.assertTrue(self.store.current(changed_port))
        self.store.finish(changed_port, 'ended', 0, None)
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_sim_observations SET imsi='000000000000000' WHERE line_id='line1'")
            self.assertIsNone(self.invite(cred))
            db.execute("UPDATE gateway_sim_observations SET imsi='250020123456781' WHERE line_id='line1'")
            db.execute("INSERT INTO calls(id,line_id,destination,duration_seconds,status) "
                       "VALUES('test','line1','123',5,'waiting')")
            self.assertIsNone(self.invite(cred))
            db.execute("UPDATE calls SET status='cancelled'")
            uid = self.invite(cred)
            self.assertTrue(self.store.current(uid))
            db.execute("UPDATE bindings SET generation=2 WHERE line_id='line1'")
            self.assertFalse(self.store.current(uid))
            self.assertFalse(self.store.answered(uid))
            db.execute("UPDATE voice_calls SET deadline=now()-interval '1 second'")
            self.store.sweep()
            self.assertEqual(db.execute('SELECT status FROM voice_calls WHERE id=?', (uid,)).fetchone()['status'], 'interrupted')
        self.assertIsNotNone(self.invite(cred, 'next'))
        self.assertTrue(self.store.register(cred, self.peer, 'reg', 3, 0, '*'))
        self.assertFalse(self.store.register(cred, self.peer, 'reg', 2, 60, 'sip:old@invalid'))
        with Connection(self.settings) as db:
            self.assertFalse(self.store.current(db.execute('SELECT id FROM voice_calls WHERE ended_at IS NULL').fetchone()['id']))

    def test_sip_to_private_wav_and_expiry(self):
        import asyncio
        from contextlib import redirect_stdout
        import io
        import json
        import os
        from pathlib import Path
        import shutil
        from tempfile import TemporaryDirectory
        from unittest.mock import patch
        import wave

        from goipcontrol.voice import cleanup, status
        from goipcore.ims.sip import parse
        from goipcore.voice.media import Media
        from goipcore.voice.server import VoiceServer
        from tests.test_voice_server import credentials, offer, request, sock

        account = self.store.configure('line1', target='2001', enabled=True, mode='ivr',
                                       prompt='voice-demo.wav', actions={'1': 'record', '#': 'hangup'})
        root = Path(self.enterContext(TemporaryDirectory()))
        (root / 'prompts').mkdir()
        (root / 'recordings').mkdir()
        shutil.copy(Path(__file__).resolve().parents[1] / 'deploy/native/voice-demo.wav', root / 'prompts')
        client = self.enterContext(sock())

        class Transport:
            def __init__(self):
                self.replies = asyncio.Queue()

            def sendto(self, packet, address):
                self.replies.put_nowait((packet, address))

            def close(self):
                pass

        # Substitute only the interface for the test. The SQL admission check uses
        # the assigned tunnel address. RTP packets must stay on the loopback interface.
        open_rtp = Media.open

        async def open_local(host, ports, ip, *rest):
            self.assertEqual(ip, self.peer[0])
            return await open_rtp(host, ports, '127.0.0.1', *rest)

        async def run():
            transport = Transport()
            server = VoiceServer(self.store, '127.0.0.1', 5060, range(1), root, {self.peer[0]}.__contains__)
            server.connection_made(transport)

            async def expect(code):
                packet, addr = await asyncio.wait_for(transport.replies.get(), 4)
                start, headers, body = parse(packet)
                self.assertEqual(addr, self.peer)
                self.assertEqual(int(start.split()[1]), code)
                return headers['to'][0], headers.get('www-authenticate', [''])[0]

            def send(packet):
                server.datagram_received(packet.replace(b'line1', account.username.encode()), self.peer)

            try:
                # The gateway signs out, reboots with the same Call-ID and
                # a lower CSeq, then receives a call on the same line.
                for method, seq, expires, data in [
                    ('REGISTER', 900, 60, b''), ('REGISTER', 902, 0, b''), ('REGISTER', 1, 60, b''),
                    ('INVITE', 1, 60, offer(client.getsockname()[1])),
                ]:
                    first = request(method, 1, seq, body=data, expires=expires)
                    send(first)
                    to, challenge = await expect(401)
                    if method == 'INVITE':
                        send(request('ACK', 1, 1, branch='1-INVITE-1', to=to))
                    auth = credentials(1, method, first.split()[1].decode(), challenge, account.password, account.username)
                    send(request(method, 1, seq + 1, auth=auth, body=data, expires=expires))
                    if method == 'INVITE':
                        await expect(100)
                        await expect(180)
                    to, _ = await expect(200)
                send(request('ACK', 1, 2, to=to))
                loop = asyncio.get_running_loop()
                await asyncio.wait_for(loop.sock_recv(client, 2048), 3)
                self.assertFalse(list((root / 'recordings').iterdir()))
                send(request('INFO', 1, 3, to=to, body=b'Signal=1\r\n'))
                await expect(200)
                await asyncio.sleep(.08)
                send(request('BYE', 1, 4, to=to))
                await expect(200)
            finally:
                await server.shutdown()

        with patch.object(Media, 'open', open_local):
            asyncio.run(run())
        output = io.StringIO()
        with Connection(self.settings) as db, redirect_stdout(output):
            status(db, 'line1')
        result = json.loads(output.getvalue())
        self.assertNotIn(account.password, output.getvalue())
        self.assertTrue(result['lines'][0]['registered'])
        row = result['recent'][0]
        self.assertEqual((row['status'], row['digit_count']), ('ended', 1))
        recording = root / 'recordings' / row['recording']
        with wave.open(str(recording)) as audio:
            self.assertGreater(audio.getnframes(), 0)
        cleanup(self.settings, root, 7)
        self.assertTrue(recording.exists())
        os.utime(recording, (1, 1))
        with Connection(self.settings) as db:
            db.execute("UPDATE voice_calls SET ended_at=clock_timestamp()-interval '10 days'")
        cleanup(self.settings, root, 7)
        self.assertFalse(recording.exists())
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute('SELECT recording FROM voice_calls').fetchone()['recording'])
