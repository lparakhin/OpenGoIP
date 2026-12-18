"""Offline vectors for the read-only Fibocom STK interface."""

import unittest

from goipcore import g610_toolkit as stk


class G610ToolkitTests(unittest.TestCase):
    def test_only_read_and_test_commands(self):
        self.assertEqual(stk.COMMANDS, ('AT+CGMR', 'AT+CFUN?', 'AT+CFUN=?', 'AT+STKPRO=?',
                                        'AT+STKTR=?', 'AT+STKENV=?', 'AT+STKPROF?'))

    def test_values_are_bounded_and_unrelated_indications_are_not_capabilities(self):
        samples = [
            ('AT+CGMR', ['G610_V0C.58.0D_T1B'], 'G610_V0C.58.0D_T1B'),
            ('AT+CFUN?', ['+CFUN: 1, 6'], '1,6'),
            ('AT+CFUN=?', ['+CFUN: (0, 1, 4, 6, 7, 8, 15)'], '0,1,4,6,7,8,15'),
            ('AT+STKPRO=?', ['+STKPRO=01,05,16,17,18,19,20,21,32,33,34,35,36,37,38,40,53'],
             '1,5,16,17,18,19,20,21,32,33,34,35,36,37,38,40,53'),
            ('AT+STKTR=?', ['+STKTR: (36, 37)'], '36,37'),
            ('AT+STKPROF?', ['+STKPROF: 2,"1F7F"'], '2'),
        ]
        for command, lines, result in samples:
            with self.subTest(command=command):
                self.assertEqual(stk.decode(command, lines), ('reported', result))
                self.assertEqual(stk.decode(command, lines * 2), ('unknown', ''))
                self.assertEqual(stk.decode(command, []), ('unknown', ''))
        self.assertEqual(stk.decode('AT+STKENV=?', []), ('accepted', ''))
        for data in ('37,0,"title",36,37,"item"', '36,37,37', '36,37,256', '36,37,', '36,37,0',
                     '36-37', '36;' + '37', '0,1,"text"', '1,' * 1024):
            self.assertEqual(stk.decode('AT+STKPRO=?', ['+STKPRO: ' + data]), ('unknown', ''))
        for data in ('2,"123"', '1,"1234"', '2,"ZZZZ"', '0,""'):
            self.assertEqual(stk.decode('AT+STKPROF?', ['+STKPROF=' + data]), ('unknown', ''))
        for raw in ('+CGMR: "private"', 'G610_\u2603', 'G610;other'):
            self.assertEqual(stk.decode('AT+CGMR', [raw]), ('unknown', ''))

    def test_only_paired_menu_commands_and_envelope_test_confirm_advertisement(self):
        def result(command, data):
            status, value = stk.decode(command, data)
            return dict(command=command, status=status, value=value)

        pro = result('AT+STKPRO=?', ['+STKPRO=36,37'])
        tr = result('AT+STKTR=?', ['+STKTR: 36,37'])
        env = result('AT+STKENV=?', [])
        self.assertEqual(stk.verdict([result('AT+CFUN=?', ['+CFUN: (0,1,6)'])]), 'unknown')
        self.assertEqual(stk.verdict([result('AT+STKPRO=?', [])]), 'unknown')
        self.assertEqual(stk.verdict([result('AT+STKPROF?', ['+STKPROF=2,"AAAA"'])]), 'partial')
        self.assertEqual(stk.verdict([pro, tr]), 'partial')
        self.assertEqual(stk.verdict([pro, tr, result('AT+STKENV=?', ['+STKENV: 214'])]), 'partial')
        self.assertEqual(stk.verdict([pro, env, result('AT+STKTR=?', ['+STKTR: 36'])]), 'partial')
        self.assertEqual(stk.verdict([pro, tr, env]), 'advertised')
        self.assertEqual(stk.verdict([pro, tr, result('AT+STKENV=?', ['+STKENV: (211,214)'])]), 'advertised')
