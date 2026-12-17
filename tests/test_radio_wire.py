import unittest

from goipcore import radio_wire


class RegistrationTests(unittest.TestCase):
    def test_denial_with_and_without_extended_cause(self):
        for line, expected in (
            ('+CREG: 2,3', {'registration': 3}),
            ('+CREG: 3,3,"0011","1001",0,0,11', {'registration': 3, 'cause_type': 0, 'reject_cause': 11}),
            ('+CREG: 3,3,,,,1,13', {'registration': 3, 'cause_type': 1, 'reject_cause': 13}),
            ('+CREG: 3,3,,,,0,999', {'registration': 3}),
            ('+CREG: 3,3,,,,0,bad', {'registration': 3}),
            ('+CREG: 3,3,"0011","1001",13', {'registration': 3}),
            ('+CREG: 3,2,,,,0,11', {'registration': 2}),
            ('+CREG: 0,11', {'registration': 11}),
        ):
            with self.subTest(line=line):
                self.assertEqual(radio_wire.observe('AT+CREG?', [line]), expected)

    def test_other_domains_unsolicited_and_errors_do_not_report_a_voice_denial(self):
        for line in ('+CREG: 3', '+CGREG: 2,3', '+CEREG: 2,3', '+CREG: 2,30', '+CREG: 5,3', 'ERROR', '+CME ERROR: 32'):
            self.assertIsNone(radio_wire.observe('AT+CREG?', [line]))
