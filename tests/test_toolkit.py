"""SIM Application Toolkit observation and menu operations without a live SIM."""

import unittest

from goipcontrol.card_diagnostics import Trace
from goipcore import radio_wire, toolkit


MENU = 'd0128103012500820281828501418f040758595a'
SELECT = MENU.replace('012500', '022400')
ACCEPT = '810301250002028281830100'


class ToolkitTests(unittest.TestCase):
    def trace(self, cla='a0', size=20):
        trace = Trace(headers_only=True)
        trace.atr(bytes.fromhex('3b9e97801fc68031e073fe211b66d0025e951500dc'), decode_t0=True)
        trace.command(bytes.fromhex(cla + '1000000409008721'))
        trace.response(bytes([0x91, size]))
        self.assertIsNone(trace.snapshot().toolkit)
        return trace

    def exchange(self, trace, command, response):
        trace.command(bytes.fromhex(command))
        trace.response(bytes.fromhex(response))

    def test_setup_in_both_classes_requires_correlated_terminal_response(self):
        for cla in ('a0', '80'):
            trace = self.trace(cla)
            self.exchange(trace, cla + '12000014', '12')
            trace.response(bytes.fromhex(MENU + '9000'))
            self.assertIsNone(trace.snapshot().toolkit['menu'])
            self.exchange(trace, cla + '1400000c', '14')
            self.exchange(trace, ACCEPT, '9114')
            installed = trace.snapshot().toolkit
            self.assertEqual(installed['menu']['items'], [{'id': 7, 'label': 'XYZ'}])
            self.exchange(trace, cla + '12000014', '12' + SELECT + '9000')
            self.assertEqual(trace.snapshot().toolkit['pending']['type'], 0x24)
            self.exchange(trace, cla + '1400000c810302240002028281830110', '9000')
            self.assertEqual(trace.snapshot().toolkit['menu'], installed['menu'])
            self.assertNotEqual(trace.snapshot().toolkit['revision'], installed['revision'])
            self.assertIsNone(trace.snapshot().toolkit['pending'])
            trace.reset()
            self.assertIsNone(trace.snapshot().toolkit)

    def test_fragmented_terminal_profile_and_status_before_first_menu(self):
        for cla in ('a0', '80'):
            trace = Trace(headers_only=True)
            trace.atr(bytes.fromhex('3b00'), decode_t0=True)
            self.exchange(trace, cla + '10000004', '10')
            trace.command(bytes.fromhex('0900'))
            trace.command(bytes.fromhex('8721'))
            trace.response(b'\x91')
            self.assertIsNone(trace.profile.accepted)
            trace.response(b'\x14')
            self.assertEqual(trace.profile.accepted['profile_hex'], '09 00 87 21')
            self.exchange(trace, cla + '12000014', '12' + MENU + '9000')
            self.exchange(trace, cla + '1400000c' + ACCEPT, '9000')
            self.assertEqual(trace.snapshot().toolkit['event'], 'installed')

    def test_gst_delayed_menu_after_profile_and_logical_channel_traffic(self):
        trace = Trace(headers_only=True)
        trace.atr(bytes.fromhex('3b9e97801fc68031e073fe211b66d0025e951500dc'), decode_t0=True)
        self.exchange(trace, '801000000409008721', '9000')
        self.assertIsNone(trace.snapshot().toolkit)
        self.exchange(trace, '0070000001', '70019000')
        self.exchange(trace, '01a40000023f00', '6110')
        self.exchange(trace, '01c0000010', 'c001020304')
        trace.response(bytes.fromhex('60060708090a0b0c0d0e0f109000'))
        self.exchange(trace, '0070800100', '9000')
        self.exchange(trace, '80f2000000', '91')
        trace.response(bytes.fromhex('14'))
        self.exchange(trace, '8012000014', '12' + MENU[:18])
        trace.response(bytes.fromhex(MENU[18:] + '9000'))
        self.exchange(trace, '801400000c', '14')
        trace.command(bytes.fromhex(ACCEPT[:8]))
        trace.command(bytes.fromhex(ACCEPT[8:]))
        self.assertIsNone(trace.snapshot().toolkit.get('menu'))
        trace.response(bytes.fromhex('9000'))
        installed = trace.snapshot().toolkit
        self.assertEqual(installed['event'], 'installed')
        self.assertEqual(installed['menu']['items'], [{'id': 7, 'label': 'XYZ'}])
        # A status-looking pair in file data cannot authorize another FETCH.
        self.exchange(trace, '00b0000004', 'b000009114')
        trace.response(bytes.fromhex('9000'))
        self.exchange(trace, '8012000014', '12' + SELECT + '9000')
        self.assertEqual(trace.snapshot().toolkit['event'], 'incomplete')

    def test_numbered_modem_menu_indications_do_not_need_a_trailing_newline(self):
        for line in (b'+STKPCI: 0,"' + MENU.encode() + b'"', b'+STKPCI: 2'):
            for split in range(1, len(line)):
                first, tail = radio_wire.command_fragment('AT+QSTKMM?', b'', line[:split])
                self.assertEqual(first, b'')
                self.assertEqual(radio_wire.command_fragment('AT+QSTKMM?', tail, line[split:]), (line, b''))

    def test_split_fetch_at_each_byte_including_the_status_word(self):
        for prefix in ('12', ''):
            response = bytes.fromhex(prefix + MENU + '9000')
            for split in range(1, len(response)):
                with self.subTest(prefix=prefix, split=split):
                    trace = self.trace()
                    trace.command(bytes.fromhex('a012000014'))
                    trace.response(response[:split])
                    self.assertIsNone(trace.snapshot().toolkit)
                    trace.response(response[split:])
                    self.assertEqual(trace.snapshot().toolkit['event'], 'fetch')
                    self.exchange(trace, 'a01400000c' + ACCEPT, '9000')
                    self.assertEqual(trace.snapshot().toolkit['event'], 'installed')

    def test_split_fetch_and_terminal_response_in_progress(self):
        trace = self.trace()
        self.exchange(trace, 'a012000014', '12' + MENU[:18])
        trace.response(bytes.fromhex(MENU[18:]))
        self.assertIsNone(trace.snapshot().toolkit)
        trace.response(bytes.fromhex('9000'))
        self.exchange(trace, 'a01400000c' + ACCEPT, '9000')
        self.assertEqual(trace.snapshot().toolkit['event'], 'installed')
        self.exchange(trace, 'a0f2000016', '9114')
        self.assertTrue(trace.snapshot().toolkit['busy'])
        self.exchange(trace, 'a012000014', SELECT + '9000')
        self.assertFalse(trace.snapshot().toolkit['busy'])
        trace.command(bytes.fromhex('a01400000c'))
        self.assertTrue(trace.snapshot().toolkit['busy'])

    def test_removal_refresh_and_automatic_response(self):
        for command in ('d00e8103012500820281828501418f00', 'd009810301010082028182'):
            trace = self.trace()
            self.exchange(trace, 'a012000014', MENU + '9000')
            self.exchange(trace, 'a01400000c' + ACCEPT, '91%02x' % (len(command) // 2))
            self.exchange(trace, 'a0120000%02x' % (len(command) // 2), command + '9000')
            self.assertIsNone(trace.snapshot().toolkit['menu'])
            if '012500' in command:
                self.exchange(trace, 'a01400000c' + ACCEPT, '9000')
                self.assertEqual(trace.snapshot().toolkit['event'], 'removed')
        trace = self.trace()
        self.exchange(trace, 'a012000014', MENU + '9000')
        self.exchange(trace, 'a01400000c' + ACCEPT[:-2] + '30', '9000')
        self.assertIsNone(trace.snapshot().toolkit['menu'])

    def test_wrong_command_number_lost_boundary_and_invalid_fetch(self):
        trace = self.trace()
        self.exchange(trace, 'a012000014', MENU + '9000')
        self.exchange(trace, 'a01400000c' + ACCEPT.replace('012500', '022500'), '9000')
        self.assertEqual(trace.snapshot().toolkit['event'], 'incomplete')
        for command, response in (('a012000013', MENU + '9000'), ('a012000014', MENU[:-2] + '9000'),
                                  ('a012000014', MENU + '6f00'), ('a012010014', MENU + '9000')):
            trace = self.trace()
            self.exchange(trace, command, response)
            self.assertIsNone(trace.snapshot().toolkit['menu'])
            self.assertIsNone(trace.snapshot().toolkit['pending'])

    def test_only_named_items_and_current_command_details_are_encoded(self):
        menu = toolkit.indication('+STKPCI: 0,"' + MENU + '"')
        pending = toolkit.indication('+STKPCI: 1,"' + SELECT + '"')
        choose = {'action': 'select', 'item': 7}
        self.assertEqual(toolkit.choice(menu, choose), 'AT+STKENV="D30782020181900107"')
        self.assertEqual(toolkit.choice(pending, choose), 'AT+STKTR="810302240002028281830100900107"')
        self.assertEqual(toolkit.choice(pending, {'action': 'cancel'}), 'AT+STKTR="810302240002028281830110"')
        for action in (dict(choose, item=1), dict(choose, item=True), {'action': 'back'}, {'action': 'at'}):
            with self.assertRaises(ValueError):
                toolkit.choice(menu, action)
        self.assertEqual(toolkit.indication('+STKPCI: 3'), {'end': 3})
        self.assertIsNone(toolkit.indication('+STKPCI: 0,""'))

    def test_text_encodings_and_malformed_menus(self):
        self.assertEqual(toolkit.alpha(bytes.fromhex('411b141b65ff')), 'A^€')
        for prefix, data in [('80', '04100411'), ('810208', '9091'), ('82020410', '8081')]:
            self.assertEqual(toolkit.alpha(bytes.fromhex(prefix + data)), '\u0410\u0411')
        for bad in (MENU[:-2], MENU.replace('d012', 'd018') + '8f040758595a', MENU.replace('040758', '040058'),
                    MENU.replace('82028182', '82028281'), MENU.replace('850141', 'fa0141')):
            with self.assertRaises(ValueError):
                toolkit.proactive(bytes.fromhex(bad))
        for bad in ('+STKPCI: 0,"00', '+STKPCI: 1,"0"', '+STKPCI: 1,"' + '00' * 257 + '"'):
            with self.assertRaises(ValueError):
                toolkit.indication(bad)
