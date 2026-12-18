import unittest

from goipcore import packet_data as pdp, radio_wire


class PacketDataTests(unittest.TestCase):
    def test_strict_request_and_token_limit(self):
        request = dict(target='pdp', action='apply', mode='configure', snapshot='a' * 32,
                       cid=1, pdp_type='IPV4V6', apn='')
        self.assertIsNone(pdp.validate(request))
        maximum = 64 - len(pdp.definition(request))
        self.assertIsNone(pdp.validate(dict(request, apn='a' * maximum)))
        for apn in ('a' * (maximum + 1), 'one..two', '.one', 'one-', '-two', 'one.2\n', '"', ';\rATZ', None, 'a b'):
            self.assertTrue(pdp.validate(dict(request, apn=apn)))
        for invalid in (dict(mode='deactivate'), dict(cid=True), dict(cid='1'), dict(cid=0),
                        dict(snapshot=''), dict(command='AT'), dict(pdp_type='PPP')):
            with self.assertRaises(ValueError):
                pdp.Exchange({**request, **invalid})
        with self.assertRaises(ValueError):
            radio_wire.commands({'target': 'pdp', 'action': 'read'})

    def test_packet_registration_and_attach_are_independent(self):
        self.assertEqual(pdp.registration(['5', '002,001,2648,988b']), {'packet_registration': 1})
        self.assertEqual(pdp.registration(['3,3,"0001","00AE",0,"01",0,14']),
                         {'packet_registration': 3, 'cause_type': 0, 'reject_cause': 14})
        self.assertEqual(pdp.registration(['5,3,,,,,1,77']), {'packet_registration': 3, 'cause_type': 1, 'reject_cause': 77})
        self.assertEqual(pdp.registration(['2,3,,,,0,13']), {'packet_registration': 3})
        self.assertEqual(pdp.registration(['3,5,,,,,0,13']), {'packet_registration': 5})
        for malformed in (['1'], ['2,1', '2,5'], ['+CGREG: 1,"1234","0001"']):
            with self.assertRaises(ValueError):
                pdp.registration(malformed)

    def test_quoted_and_numeric_dialects(self):
        self.assertEqual(pdp.capabilities(['(1-2,4),"IP",,,(0),(0,1)', '(2),("IPV6","IPV4V6"),,,(0)']),
                         {'1': ['IP'], '2': ['IP', 'IPV6', 'IPV4V6'], '4': ['IP']})
        self.assertEqual(pdp.addresses('0.0.0.0,"::"'), [])
        self.assertEqual(pdp.addresses('"10.20.30.40","2001:db8::1"'), ['10.20.30.40', '2001:db8::1'])
        self.assertEqual(pdp.addresses('32.1.13.184.0.0.0.0.0.0.0.0.0.0.0.1'), ['2001:db8::1'])
        self.assertEqual(pdp.rows(pdp.DEFINITIONS, ['1,"IP","example.net","1.2.3.4",0,0']),
                         {1: {'apn': 'example.net', 'pdp_type': 'IP'}})
        with self.assertRaises(ValueError):
            pdp.addresses('10.0.0.1,malformed')
        with self.assertRaises(ValueError):
            pdp.rows(pdp.STATES, ['1,0', '1,1'])
        with self.assertRaises(ValueError):
            pdp.rows(pdp.DEFINITIONS, ['1,"IP","one"', '1,"IP","two"'])

    def test_partial_status_and_unsupported_queries(self):
        exchange = pdp.Exchange(dict(target='pdp', action='read'))
        for command, lines, error in [
            (pdp.REGISTRATION, ['+CGREG: 2,5'], None), (pdp.ATTACH, ['+CGATT: 0'], None),
            (pdp.CAPABILITIES, [], ''), (pdp.DEFINITIONS, ['+CGDCONT: 1,"IP",""'], None),
            (pdp.STATES, [], '+CME ERROR: 4'),
        ]:
            self.assertEqual(exchange.commands.popleft(), command)
            outcome = exchange.reply(command, lines, error)
        self.assertEqual(outcome[0], 'failed')
        self.assertEqual(exchange.report['packet_registration'], 5)
        self.assertFalse(exchange.report['attached'])
        self.assertIsNone(exchange.report['contexts'][0]['active'])
        self.assertTrue(pdp.change_issue(dict(mode='activate', cid=1), exchange.report))
        self.assertEqual(list(radio_wire.read_lines('AT+CGACT=1,1', b'+CME ERROR: private data')), [('error', '')])

    def test_create_without_activation_and_confirm_by_cid(self):
        request = dict(target='pdp', action='apply', mode='configure', cid=2, pdp_type='IP', apn='new.example',
                       snapshot='f' * 32)
        exchange = pdp.Exchange(request, {'contexts': []})
        for command, lines in [
            (pdp.CAPABILITIES, ['+CGDCONT: (1-2),("IP")']), (pdp.DEFINITIONS, []), (pdp.STATES, []),
            ('AT+CGDCONT=2,"IP","new.example"', []), (pdp.REGISTRATION, ['+CGREG: 0,0']),
            (pdp.ATTACH, ['+CGATT: 0']), (pdp.DEFINITIONS, ['+CGDCONT: 2,"IP","NEW.EXAMPLE"']),
            (pdp.STATES, ['+CGACT: 2,0']),
        ]:
            self.assertEqual(exchange.commands.popleft(), command)
            outcome = exchange.reply(command, lines)
        self.assertEqual(outcome[0], 'succeeded')
        self.assertFalse(exchange.commands)
        self.assertFalse(exchange.report['contexts'][0]['active'])
