import unittest

from goipcore import sms_wire as wire


class SmsWireTests(unittest.TestCase):
    def test_only_receive_text_is_recoverable_and_invalid_bytes_remain_distinct(self):
        profile = wire.Profile('gateway')
        prefix = b'RECEIVE:43;id:line;password:fixture;srcnum:MTS;msg:'
        fingerprints = set()
        for tail in (b'A\xff', b'A\xfe', b'A\xe2\x82', b'A\xed\xa0\xbd\xed\xb8\x80'):
            event = wire.parse_event(prefix + tail, profile)
            self.assertEqual(event.text, tail.decode('utf-8', 'replace'))
            self.assertEqual(event.undecoded, tail)
            self.assertEqual(wire.acknowledge(event), b'RECEIVE 43 OK')
            self.assertNotIn('fixture', repr(event))
            self.assertNotIn('undecoded', repr(event))
            fingerprints.add(event.fingerprint)
        self.assertEqual(len(fingerprints), 4)
        for text in ('A\ufffd', 'A\U0001f600'):
            event = wire.parse_event(prefix + text.encode(), profile)
            self.assertEqual(event.text, text)
            self.assertIsNone(event.undecoded)
            self.assertNotIn(event.fingerprint, fingerprints)
        for packet in (prefix.replace(b'fixture', b'\xff'), prefix.replace(b'MTS', b'\xff'),
                       prefix + b'\0', b'USSN:43;id:line;password:fixture;msg:\xfe'):
            with self.assertRaises(ValueError):
                wire.parse_event(packet, profile)

    def test_basic_extended_and_unsolicited_text_tails(self):
        profile = wire.Profile('basic')
        basic = wire.parse_event(b'RECEIVE:-2;id:line;password:key;srcnum:bank;msg:a;id:x:\n\r\n', profile)
        self.assertEqual((basic.sequence, basic.text, basic.metadata), (-2, 'a;id:x:\n\r\n', {'srcnum': 'bank'}))
        self.assertEqual(wire.acknowledge(basic), b'RECEIVE -2 OK')
        self.assertNotIn('key', repr(basic))
        extended = wire.parse_event(
            b'RECEIVE:3;id:line;password:key;srcnum:+12;smscnum:;senttime:10-02;msg:', profile,
        )
        self.assertEqual((extended.metadata['smscnum'], extended.metadata['senttime'], extended.text), ('', '10-02', ''))
        notification = wire.parse_event(b'USSN:7;id:line;password:key;msg:a;b\n', profile)
        self.assertEqual(notification.text, 'a;b\n')
        hex_text = b'07919761989900F0'
        event = wire.parse_event(b'RECEIVE:8;id:line;password:key;srcnum:TEST;msg:' + hex_text, profile)
        self.assertEqual(event.text, hex_text.decode('ascii'))

    def test_grammar_bounds_and_authentication(self):
        profile = wire.Profile('basic')
        event = wire.parse_event(b'req:1;id:line;pass:key;imsi:private;signal:0;\n', profile)
        self.assertEqual(event.metadata, {'signal': '0'})
        self.assertTrue(event.authenticated(b'key'))
        self.assertFalse(event.authenticated(b'key-extra'))
        self.assertEqual(wire.acknowledge(event), b'reg:1;status:200;v:0.18;')
        for bad in (b'req:2147483648;id:line;pass:key;', b'req:1;id:a;id:b;pass:key;',
                    b'req:1;id:line;pass:key;password:key;', b'RECEIVE:1;id:line;password:key;msg:abc',
                    b'DELIVER:1;id:line;password:key;sms_no:1;state:0', b'X' * 8193):
            with self.subTest(packet=bad[:48]), self.assertRaises(ValueError):
                wire.parse_event(bad, profile)

    def test_gateway_call_notifications(self):
        profile = wire.Profile('gateway')
        for kind, body, expected in (
                (b'RECORD', b'dir:1;num:+12025550123', {'dir': 1, 'num': '+12025550123'}),
                (b'RECORD', b'dir:2;num:*123#', {'dir': 2, 'num': '*123#'}),
                (b'STATE', b'gsm_remain_state:INCOMING:anonymous', {'state': 'INCOMING', 'num': 'anonymous'}),
                (b'STATE', b'gsm_remain_state:IDLE', {'state': 'IDLE', 'num': ''}),
                (b'EXPIRY', b'exp:0', {'exp': 0}),
                (b'HANGUP', b'num:,cause:Normal call clearing, 16', {'num': '', 'cause': 'Normal call clearing, 16'})):
            event = wire.parse_event(kind + b':-12;id:line;password:secret;' + body + b'\r\n', profile)
            self.assertEqual(event.metadata, expected)
            self.assertEqual(wire.acknowledge(event), kind + b' -12 OK')
            self.assertTrue(event.authenticated(b'secret'))
            self.assertNotIn('secret', repr(event))
            self.assertNotIn('12025550123', repr(event))

    def test_malformed_call_notifications(self):
        for kind, body in ((b'RECORD', b'dir:1'), (b'RECORD', b'dir:1;dir:2;num:3'),
                           (b'RECORD', b'dir:1;num:3\nnext'), (b'RECORD', b'dir:1;num:' + b'x'*129),
                           (b'EXPIRY', b'exp:-1'), (b'EXPIRY', b'exp:2147483648'),
                           (b'HANGUP', b'num:55;cause:busy'), (b'HANGUP', b'num:55,cause:busy;password:key'),
                           (b'STATE', b'gsm_remain_state:FAKE:555')):
            with self.subTest(kind=kind, body=body), self.assertRaises(ValueError):
                wire.parse_event(kind + b':1;id:line;password:secret;' + body, wire.Profile('gateway'))

    def test_exact_builders_and_replies(self):
        profile = wire.Profile('cp', wire_encoding='cp1251')
        self.assertEqual(wire.announce(12, 'Тест', profile), b'MSG 12 4 ' + 'Тест'.encode('cp1251') + b'\n')
        self.assertEqual(wire.announce(12, 'Тест', wire.Profile('utf8')), b'MSG 12 8 ' + 'Тест'.encode() + b'\n')
        self.assertEqual(wire.password(12, b'key'), b'PASSWORD 12 key\n')
        self.assertEqual(wire.submit(12, 1, '+123'), b'SEND 12 1 +123\n')
        self.assertEqual(wire.done(12), b'DONE 12\n')
        self.assertEqual(wire.parse_reply(b'PASSWORD 12\n', profile).request_id, 12)
        self.assertEqual(wire.parse_reply(b'OK 12 1 255\n', profile).reference, 255)
        self.assertEqual(wire.parse_reply(b'ERROR 12 PASSWORD\n', profile).recipient_id, None)
        self.assertEqual(wire.parse_reply(b'ERROR 12 1 \n', profile).recipient_id, 1)
        self.assertEqual(wire.parse_reply(b'ERROR 12 1 errorstatus:-1\n', profile).error_code, 'modem_error')
        self.assertEqual(wire.parse_reply(b'USSDERROR 12 PasswordError', profile).error_code, 'PASSWORD')
        self.assertEqual(wire.parse_reply(b'USSD 12 a;b:\n', profile).text, 'a;b:\n')
        self.assertEqual(wire.ussd(12, b'key', '*100#', profile), b'USSD 12 key *100#')
        self.assertEqual(wire.ussd_exit(12, b'key'), b'USSDEXIT 12 key')
        for bad in (b'WAIT 12', b'OK 12 1 x', b'OK 0 1', b'ERROR 12'):
            with self.subTest(packet=bad), self.assertRaises(ValueError):
                wire.parse_reply(bad, profile)

    def test_segmentation_checks_gsm_extension_and_utf16_boundaries(self):
        profile = wire.Profile('multi', allow_independent_parts=True, allow_utf16=True)
        self.assertEqual(wire.segments('^' * 80, profile), ('^' * 80,))
        self.assertEqual([len(p) for p in wire.segments('^' * 81, profile)], [76, 5])
        self.assertEqual([len(p) for p in wire.segments('я' * 71, profile)], [67, 4])
        self.assertEqual([len(p) for p in wire.segments('🙂' * 36, profile)], [33, 3])
        with self.assertRaises(ValueError):
            wire.segments('x' * 161, wire.Profile('single'))
        with self.assertRaises(ValueError):
            wire.segments('🙂', wire.Profile('UCS-2'))
        gateway = wire.Profile('gateway', gateway_multipart=True)
        self.assertEqual(wire.segments('x' * 1500, gateway), ('x' * 1500,))
        self.assertTrue(wire.gateway_concatenates('x' * 71, gateway))
        with self.assertRaises(ValueError):
            wire.segments('x' * 1501, gateway)
