import unittest

from goipcore import sms_wire as wire


class SmsWireTests(unittest.TestCase):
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


class FirmwareAssemblyTests(unittest.TestCase):
    COMPLETE = ('Welcome to the MTS network! For the number 3526*******3299 Internet and SMS are blocked '
                'for 24 hours. To unblock it, turn off Wi-Fi, VPN and pass verification using '
                'http://visit.mts.ru or by phone +79150102243')

    def test_partial_assembly_items(self):
        self.assertIsNone(wire.firmware_parts(self.COMPLETE))
        self.assertEqual(wire.firmware_parts(' [SMS1 missed] tail [SMS3 missed] '),
                         ((1, None), (None, 'tail'), (3, None)))

    def test_repeated_last_part_matches_the_complete_message(self):
        # Field report: the second RECEIVE repeated only the last part of the first one.
        repeated = ' [SMS1 missed] ation using http://visit.mts.ru or by phone +79150102243'
        self.assertTrue(wire.repeats_assembled_parts(repeated, self.COMPLETE))
        self.assertTrue(wire.repeats_assembled_parts(repeated + ' (2)', self.COMPLETE))
        self.assertTrue(wire.repeats_assembled_parts('Welcome to the MTS network! [SMS2 missed] ', self.COMPLETE))

    def test_new_or_unrelated_parts_are_not_repeats(self):
        self.assertFalse(wire.repeats_assembled_parts(self.COMPLETE, self.COMPLETE))
        self.assertFalse(wire.repeats_assembled_parts(' [SMS1 missed] new text', self.COMPLETE))
        # A matching fragment that is not at the end of the earlier text is a different last part.
        self.assertFalse(wire.repeats_assembled_parts(' [SMS1 missed] Internet and SMS', self.COMPLETE))
        self.assertFalse(wire.repeats_assembled_parts(' [SMS1 missed] [SMS2 missed] ', self.COMPLETE))
        self.assertFalse(wire.repeats_assembled_parts(' [SMS1 missed] +79150102243',
                                                      ' [SMS1 missed] +79150102243'))
