"""Authenticated, read-before-write GoIP configuration. No device or network."""
import asyncio
from time import monotonic
from unittest.mock import patch
from urllib.parse import parse_qs

from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from goipcontrol import device_identity, gateway_settings, gateway_uptime, radio_config, registration_poll
from goipcontrol.database import Connection, migrate
from test_foundation import PostgresCase
import test_gateway_registration as fixtures


class Stream:
    def __init__(self, gateway):
        self.gateway = gateway

    async def write(self, data):
        head, body = data.split(b'\r\n\r\n')
        verb, target, _ = head.split(b'\r\n')[0].split()
        assert b'authorization: Basic ' in head
        assert target in (b'/default/en_US/config.html?type=gsm_oper_setting', b'/default/en_US/config.html?type=sim')
        sim = target.endswith(b'=sim')
        device = self.gateway
        if verb == b'POST':
            saved = {k: v[0] for k, v in parse_qs(body.decode(), keep_blank_values=True).items()}
            device.posts.append(saved)
            if sim:
                assert saved['expiry_m'] == 'off'
                device.gprs = saved['gprs_disable']
            else:
                assert len(saved) == 16
                device.mode = saved['l1_gsm_oper_type']
                device.code = saved['l1_gsm_oper']
            if device.drop:
                raise TimeoutError
        elif device.drop and device.posts:
            raise TimeoutError
        frame = ('<table><tr><td>SN(Serial Number):</td><td>TEST</td></tr>'
                 f'<tr><td>Firmware Version:</td><td>{device.version}</td></tr></table>'
                 f'<form id="config_form" method="post" action="{target.decode().split("/")[-1]}">')
        if sim:
            for name, val in [('gprs_disable', device.gprs), ('expiry_m', 'off')]:
                for option in ('on', 'off'):
                    frame += f'<input type="radio" name="{name}" value="{option}" {"checked" if val == option else ""}>'
        else:
            for n in range(1, 9):
                mode = device.mode if n == 1 else 'AUTO'
                frame += f'<select name="l{n}_gsm_oper_type">'
                for option in ('AUTO', 'FIXED'):
                    frame += f'<option value="{option}" {"selected" if mode == option else ""}>{option}</option>'
                frame += f'</select><input name="l{n}_gsm_oper" value="{device.code if n == 1 else ""}">'
        page = (frame + '</form>').encode()
        self.page = b'HTTP/1.1 200 OK\r\nContent-Length: %d\r\n\r\n' % len(page) + page

    async def read(self):
        return self.page

    async def close(self):
        pass


class Gateway:
    def __init__(self):
        self.device_locks, self.active, self.posts = {}, set(), []
        self.version = device_identity.GHS_LIVE[-1]
        self.mode, self.code, self.gprs, self.drop = 'AUTO', '', 'off', False

    async def take(self, identity):
        return Stream(self), 'fixture'


class SettingsSync(PostgresCase):
    def setUp(self):
        super().setUp()
        from pydantic import SecretStr
        self.settings.gateway_wrapping_key = SecretStr('a1' * 32)
        migrate(self.settings)
        self.seed_user()
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('g','gw','gateway',1,now()::text)")
            db.execute("INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES('l','g',1,'W1')")
        self.device = 'g'
        self.path = '/api/v1/devices/g/registration'

    native_bench = fixtures.GatewayRegistrationTests.native_bench
    configure = fixtures.GatewayRegistrationTests.configure
    detected_line = fixtures.GatewayRegistrationTests.detected_line

    def start(self):
        self.web = Gateway()
        self.admin = self.enterContext(self.client())
        line, peer, self.worker, self.write = self.detected_line(self.admin, 'M26', self.web.version)
        self.worker.check_at = float('inf')
        self.line, self.path, self.peer = line, f'lines/{line}/radio', peer
        with Connection(self.settings) as db:
            self.generation = db.execute("UPDATE gateway_credentials SET peer_ip='127.0.0.1' WHERE protocol='radmin' "
                                         "RETURNING generation").fetchone()['generation']
            enc = AESGCM(self.worker.key).encrypt(bytes(12), b'admin:fixture', gateway_uptime.aad(self.generation))
            db.execute("UPDATE gateway_uptime SET ciphertext=?", (enc,))
        self.poll('gprs')
        self.poll('operator')

    def poll(self, kind):
        [check] = gateway_settings.due(self.settings, [self.generation])
        self.assertEqual(check['kind'], kind)
        asyncio.run(gateway_settings.poll(self.settings, self.worker.key, self.web, check))

    def view(self):
        return self.admin.get('/api/v1/' + self.path).json()['gateway_settings']

    def enable(self):
        info = self.view()['gprs']
        self.assertFalse(info['enabled'])
        body = dict(target='gprs', action='apply', snapshot=info['snapshot'], enabled=True, confirm=True)
        self.write(self.path, dict(body, confirm=1), expected=422)
        self.write(self.path, dict(body, snapshot='0'*32), expected=409)
        result = self.write(self.path, body, expected=200, idem='same')
        self.assertEqual(self.write(self.path, body, expected=200, idem='same'), result)
        self.assertEqual(self.view()['gprs']['sync'], 'queued')
        return body

    def test_disable_blocks_activation_but_keeps_status_and_roaming_checks(self):
        self.start()
        fixtures.GatewayRegistrationTests.automatic_exchange(self, self.worker, self.peer, [
            (b'AT+CREG?', b'+CREG: 0,1\r\nOK'), (b'AT+QLOCKF?', b'+QLOCKF: 0\r\nOK'),
            (b'AT+COPS?', b'ERROR')])
        with Connection(self.settings) as db:
            report = registration_poll.binding_reports(db, [self.line])[self.line]
        entry = dict(line_id=self.line, profile_id='ghsfvt-radio-m26', previous_profile=None, await_login=False,
                     settings_requested=True, refresh_after=None, module_logout_at=None, refresh_radio=False,
                     retry_radio=False, packet_ready=True, pdp_due=True, allow_roaming=False, creg_due=False,
                     read_ready=True, reads={})
        with Connection(self.settings) as db:
            self.assertEqual(registration_poll.next_phase(db, entry, report), registration_poll.Phase.PACKET)
        self.write(self.path, dict(target='pdp', action='apply', mode='activate', cid=1, snapshot='a'*32), expected=409)
        self.enable()
        self.poll('gprs')
        with Connection(self.settings) as db:
            self.assertEqual(registration_poll.next_phase(db, entry, report), registration_poll.Phase.ACTIVATION)
            report['line_creg']['stat'] = 5
            self.assertEqual(registration_poll.next_phase(db, entry, report), registration_poll.Phase.PACKET)

    def test_gateway_wide_gprs_requires_admin_confirmation_and_readback(self):
        self.start()
        self.enable()
        with Connection(self.settings) as db:
            self.assertTrue(radio_config.gprs_blocked(db, self.line))
        self.poll('gprs')
        self.assertEqual(self.web.posts, [dict(gprs_disable='on', expiry_m='off')])
        self.assertTrue(self.view()['gprs']['enabled'])
        self.assertEqual(self.view()['gprs']['sync'], 'verified')
        with Connection(self.settings) as db:
            self.assertFalse(radio_config.gprs_blocked(db, self.line))
            self.assertEqual(db.execute('SELECT phase FROM gateway_radio_owners').fetchone()['phase'], 'configuration')
            self.assertNotIn('admin:fixture', str(db.execute('SELECT * FROM audit').fetchall()))

    def test_unknown_post_is_followed_by_get_only(self):
        self.start()
        self.enable()
        self.web.drop = True
        self.poll('gprs')
        self.assertEqual(self.view()['gprs']['sync'], 'unknown')
        with Connection(self.settings) as db:
            self.assertTrue(radio_config.gprs_blocked(db, self.line))
            db.execute("UPDATE gateway_radio_forms SET checked_at=now()-interval '2 minutes' WHERE kind='gprs'")
        self.web.drop = False
        self.poll('gprs')
        self.assertTrue(self.view()['gprs']['enabled'])
        self.assertEqual(len(self.web.posts), 1)

    def test_unavailable_read_keeps_disabled_policy_and_drops_snapshot(self):
        self.start()
        self.web.version = 'unknown'
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_radio_forms SET checked_at=now()-interval '3 minutes' WHERE kind='gprs'")
        self.poll('gprs')
        info = self.view()['gprs']
        self.assertNotIn('enabled', info)
        self.assertNotIn('snapshot', info)
        self.assertTrue(info['activation_paused'])
        self.assertEqual(info['result'], 'invalid')
        with Connection(self.settings) as db:
            self.assertTrue(radio_config.gprs_blocked(db, self.line))
        self.assertEqual(self.web.posts, [])

    def test_gateway_change_from_local_admin_is_not_overwritten(self):
        self.start()
        self.enable()
        self.web.gprs = 'on'
        self.poll('gprs')
        self.assertEqual(self.view()['gprs']['sync'], 'verified')
        self.assertEqual(self.web.posts, [])
        self.web.gprs = 'off'
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_radio_forms SET checked_at=now()-interval '3 minutes' WHERE kind='gprs'")
        self.poll('gprs')
        self.assertFalse(self.view()['gprs']['enabled'])
        self.assertNotIn('sync', self.view()['gprs'])
        self.assertEqual(self.web.posts, [])

    def test_gateway_poll_defers_save_and_drain_has_a_fixed_limit(self):
        self.start()
        self.enable()
        with Connection(self.settings) as db:
            db.execute("UPDATE sms_lab_sessions SET gateway_at_until=now()+interval '30 seconds'")
            self.poll('gprs')
            self.assertEqual(self.web.posts, [])
            self.assertEqual(self.view()['gprs']['sync'], 'queued')
            query = 'SELECT drain_until FROM gateway_radio_changes'
            first = db.execute(query).fetchone()
            self.assertIsNotNone(first['drain_until'])
            self.poll('gprs')
            self.assertEqual(db.execute(query).fetchone(), first)
            db.execute("UPDATE sms_lab_sessions SET gateway_at_until=now()")
        self.poll('gprs')
        self.assertEqual(len(self.web.posts), 1)
        self.assertEqual(self.view()['gprs']['sync'], 'verified')

    def test_epoch_and_boot_fence_writes(self):
        self.start()
        self.enable()
        with Connection(self.settings) as db:
            db.execute("UPDATE sms_lab_sessions SET retired_at=now()")
        self.poll('gprs')
        self.assertEqual(self.view()['gprs']['sync'], 'expired')
        self.assertEqual(self.web.posts, [])
        with Connection(self.settings) as db:
            db.execute("UPDATE gateway_uptime SET boot_at=now()")
            self.assertFalse(radio_config.status(db, self.line))

    def test_confirmed_operator_change_and_firmware_poll_forecast(self):
        self.start()
        worker = self.worker
        def start(request):
            self.write(self.path, dict(target='operator', **request), expected=202)
            [(packet, _)] = worker.poll()
            return packet.split()[1]

        def send(ident, count, data):
            return worker.receive(b'AT:' + ident + b';count:' + str(count).encode() +
                                  b';id:fixture-line;password:fixture-sms-key;receive:' + data, self.peer)

        sid = start(dict(action='read'))
        [cmd] = worker.receive(b'ATSTART ' + sid + b' OK', self.peer)
        self.assertEqual(cmd.split()[2], b'AT+COPS?')
        [cmd] = send(sid, 1, b'write:AT+COPS?\r\n+COPS: 0,2,"27001"\r\nOK')
        [stop] = send(sid, 2, b'write:AT+CREG?\r\n+CREG: 0,5\r\nOK')
        self.assertIsNone(worker.radio.runs[int(sid)].clock.anchor)
        send(sid, 3, b'write:AT+CSQ\r\n+CSQ: 21,0\r\nOK')
        worker.receive(b'STOP ' + sid + b' OK', self.peer)
        with Connection(self.settings) as db:
            db.execute('UPDATE sms_lab_sessions SET gateway_at_until=now()')
        clock = worker.radio.clocks.lines[self.line]
        # Database and API latency must not advance the simulated poll window.
        with patch('goipcontrol.native_radio.monotonic', return_value=monotonic()) as now:
            self.assertIsNotNone(clock.anchor)
            clock.anchor = now.return_value - 19
            sid = start(dict(action='apply', mode='manual', value='27077'))
            self.assertEqual(worker.receive(b'ATSTART ' + sid + b' OK', self.peer), ())
            self.assertEqual(worker.radio.runs[int(sid)].phase, 'quiet')
            self.assertEqual(worker.poll(), [])
            self.assertEqual(self.admin.get('/api/v1/' + self.path).json()['gateway_poll_delays'], 1)
            self.assertEqual(gateway_settings.due(self.settings, [self.generation]), [])
            now.return_value += 3
            [(cmd, _)] = worker.poll()
            for seq, (query, answer) in enumerate([(b'AT+COPS=1,2,"27077"', b'OK'),
                    (b'AT+COPS?', b'+COPS: 1,2,"27077"\r\nOK'), (b'AT+COPS=3,0', b'OK'),
                    (b'AT+CREG?', b'+CREG: 0,5\r\nOK')], 1):
                self.assertEqual(cmd.split()[2], query)
                [cmd] = send(sid, seq, b'write:' + query + b'\r\n' + answer)
            self.assertTrue(cmd.startswith(b'ATSTOP'))
            worker.receive(b'STOP ' + sid + b' OK', self.peer)
        self.poll('operator')
        self.assertEqual(self.view()['operator']['sync'], 'verified')
        self.assertEqual(self.web.posts[0]['l1_gsm_oper'], '27077')
        self.assertEqual(self.web.posts[0]['l1_gsm_oper_type'], 'FIXED')


class Upgrade(PostgresCase):
    def test_126_preserves_sessions_without_requesting_a_write(self):
        migrate(self.settings, target=126)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('g','gw','gateway',1,now()::text)")
        migrate(self.settings)
        with Connection(self.settings) as db:
            self.assertFalse(db.execute('SELECT * FROM gateway_radio_changes').fetchall())
            self.assertFalse(db.execute('SELECT * FROM current_gateway_radio_forms').fetchall())
            self.assertTrue(db.execute("SELECT id FROM devices WHERE id='g'").fetchone())
