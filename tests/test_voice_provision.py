import re
import unittest
from dataclasses import replace
from pathlib import Path

from goipcontrol.device_setup import CONFIG_VALUE
from goipcontrol.voice_provision import render
from goipcontrol.voice_store import SIP_SERVER, TUNNEL_HOST, VoiceCredential


def account(n, mode='record'):
    return VoiceCredential(f'v{n:015x}', f'{n:024x}', f'line-{n}', 'generation', mode,
                           'welcome' if mode == 'ivr' else None,
                           {'1': 'record'} if mode == 'ivr' else {}, 60, f'00{n}')


class VoiceProvisionTests(unittest.TestCase):
    def test_single_server(self):
        for profile in ('goip1-ghsfvt', 'goip-gs'):
            with self.subTest(profile=profile):
                line = account(1)
                values = render(profile, 1, {1: line})
                self.assertEqual(values['SIP_CONFIG_MODE'], 'SINGLE_MODE')
                self.assertEqual(values['SIP_PHONE_NUMBER'], line.username)
                self.assertEqual(values['SIP_AUTH_ID'], line.username)
                self.assertEqual(values['SIP_AUTH_PASSWD'], line.password)
                self.assertEqual(values['SIP_PROXY'], SIP_SERVER)
                self.assertEqual(values['SIP_REGISTRAR'], SIP_SERVER)
                self.assertEqual(values['SIP_HOME_DOMAIN'], TUNNEL_HOST)
                self.assertEqual(values['SIP_SMODE_USE_BSVR'], '0')
                self.assertEqual(values['SIP_OUTBOUND_PROXY'], '')
                self.assertEqual(values['SIP_REGISTER_EXPIRED'], '60')
                self.assertFalse(any(key.startswith('SIP_CONTACT') for key in values))

    def test_full_devices(self):
        for profile, sizes, offset in (('goip-gst', (4, 8, 16, 32), 5), ('goip-gs', (2, 4, 8), -1)):
            for capacity in sizes:
                with self.subTest(profile=profile, capacity=capacity):
                    lines = {n: account(n, 'ivr' if n % 2 else 'reject') for n in range(1, capacity + 1)}
                    values = render(profile, capacity, lines)
                    self.assertEqual(values['SIP_CONFIG_MODE'], 'LINE_MODE')
                    self.assertEqual(values['ENDPOINT_TYPE'], 'SIP')
                    for n, line in lines.items():
                        prefix = f'SIP_CONTACT{n + offset}_'
                        self.assertEqual(values[prefix + 'DIAL_DIGITS'], line.username)
                        self.assertEqual(values[prefix + 'LOGIN'], line.username)
                        self.assertEqual(values[prefix + 'PASSWD'], line.password)
                        self.assertEqual(values[prefix + 'SERVER'], SIP_SERVER)
                        self.assertEqual(values[prefix + 'PROXY'], SIP_SERVER)
                        self.assertEqual(values[prefix + 'HOME_DOMAIN'], TUNNEL_HOST)
                        self.assertEqual(values[prefix + 'OUTBOUND_PROXY'], '')
                        self.assertEqual(values[prefix + 'REGISTER_EXPIRED'], '60')
                        if profile == 'goip-gs':
                            self.assertEqual(values[f'SIP_LINE{n - 1}_USE_BSVR'], '0')
                        self.assertEqual(values[f'L{n}_DISABLE_IN'], '0' if n % 2 else '1')
                        self.assertEqual(values[f'L{n}_FW_NUM_TO_VOIP'], line.target if n % 2 else '')
                    self.assertTrue(all(CONFIG_VALUE.fullmatch(value) for value in values.values()))
                    self.assertFalse(any(re.search('SMS|USSD|PPTP|RADMIN|DISABLE_OUT', k) for k in values))

    def test_standby_keeps_registration_and_disables_call_in(self):
        standby = account(1, 'reject')
        values = render('goip1-ghsfvt', 1, {1: standby})
        self.assertEqual(values['SIP_AUTH_ID'], standby.username)
        self.assertEqual(values['SIP_REGISTRAR'], SIP_SERVER)
        self.assertEqual(values['L1_DISABLE_IN'], '1')
        self.assertEqual(values['L1_FW_NUM_TO_VOIP'], '')

    def test_partial_does_not_change_gateway_mode_or_other_lines(self):
        for profile, slot, extra in (('goip-gst', 9, 'L3_CID_FW_PREFIX'), ('goip-gs', 3, 'SIP_LINE3_USE_BSVR')):
            with self.subTest(profile=profile):
                values = render(profile, 4, {4: account(4)})
                self.assertTrue(all(k == extra or k.startswith((f'SIP_CONTACT{slot}_', 'L4_')) for k in values))
                self.assertEqual(values[f'SIP_CONTACT{slot}_SERVER'], SIP_SERVER)
                self.assertEqual(values['L4_FW_NUM_TO_VOIP'], '004')
                self.assertEqual(values['L4_DISABLE_IN'], '0')
                self.assertEqual(values['L4_V_DIGIT_MAP'], '')

    def test_standard_media_survives_launcher_codec_rebuild(self):
        for profile, size in (('goip1-ghsfvt', 1), ('goip-gs', 8), ('goip-gst', 32)):
            with self.subTest(profile=profile):
                v = render(profile, size, {n: account(n) for n in range(1, size + 1)})
                for key in ('SIP_NAT_TRAVERSAL', 'MG_NAT_TRAVERSAL', 'SIP_CRYPT', 'MG_CRYPT'):
                    self.assertEqual(v[key], 'NONE')
                self.assertEqual(v['SIP_CID_FW_MODE'], '1')
                self.assertEqual(v['INBAND_DTMF'], '0')
                self.assertEqual(v['SIP_OUTBAND_DTMF_TYPE'], '1')
                self.assertEqual(v['DTMF_PAYLOAD_TYPE'], '101')
                self.assertEqual(v['PACKETIZE_PERIOD'], '20')
                slots = 7 if profile == 'goip-gst' else 6
                codecs = [('!' if v[f'CODEC{n}_DISABLE'] == '1' else '') + v[f'PREFER_CODEC{n}']
                          for n in range(1, slots + 1)]
                if slots == 6:
                    codecs.append('!gsm')
                self.assertEqual(v['AUDIO_CODEC_PREFERENCE'], ','.join(codecs))
                self.assertEqual([c for c in codecs if not c.startswith('!')], ['alaw', 'ulaw'])

    def test_no_accounts_and_bad_inputs(self):
        self.assertEqual(render('smbt32', 32, {}), {})
        self.assertEqual(render('goip-gst', 4, {}), {})
        for profile, size, ordinal in (('smbt32', 32, 1), ('auto', 4, 1), ('goip1-ghsfvt', 4, 1),
                                       ('goip-gs', 9, 1), ('goip-gst', 1, 1), ('goip-gst', 4, 0),
                                       ('goip-gst', 4, 5), ('goip-gst', 4, True)):
            with self.assertRaises(ValueError):
                render(profile, size, {ordinal: account(1)})
        for change in ({'username': ''}, {'password': 'secret"\n'}, {'target': '100@outside.example'},
                       {'target': '１２３'}, {'mode': 'unknown'}):
            with self.assertRaises(ValueError) as error:
                render('goip1-ghsfvt', 1, {1: replace(account(1), **change)})
            self.assertNotIn('secret', str(error.exception))

    def test_against_firmware_configuration_definitions(self):
        root = Path(__file__).resolve().parents[1] / 'research/firmware_analysis/extracted'
        if not root.exists():
            self.skipTest('Extracted firmware is unavailable in this checkout')
        for family, profile, size in (('goip1_root/usr', 'goip1-ghsfvt', 1), ('gs_app', 'goip-gs', 1),
                                      ('gs_app', 'goip-gs', 8), ('gst_app', 'goip-gst', 32)):
            with self.subTest(profile=profile, capacity=size):
                fields = {}
                for path in (root / family / 'etc/syscfg').glob('*.def'):
                    for line in path.read_text(errors='replace').splitlines():
                        parts = line.split()
                        if len(parts) >= 2:
                            fields.setdefault(parts[0], parts[1:])
                values = render(profile, size, {n: account(n) for n in range(1, size + 1)})
                self.assertEqual(set(values) - fields.keys(), set())
                for name, value in values.items():
                    if fields[name][0] == 'choice':
                        self.assertIn(value, fields[name][1:], name)
                    if fields[name][0] == 'bool':
                        self.assertIn(value, ('0', '1'), name)
