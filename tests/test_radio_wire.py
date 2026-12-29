import unittest

from goipcore import radio_wire


class RegistrationTests(unittest.TestCase):
    def test_foreign_command_is_detected_before_a_following_final_result(self):
        for command in ('AT+CREG?', 'AT+QLOCKF?', 'AT+GTBCCH?', 'AT+COPS?', 'AT+COPS=3,2'):
            output = b'write:' + command.encode() + b'\r\nwrite:AT+CSQ\r\nOK'
            self.assertEqual(list(radio_wire.read_lines(command, output)),
                             [('echo', ''), ('other_command', ''), ('ok', '')])

    def test_second_write_with_same_text_is_not_a_modem_echo(self):
        for command in ('AT+CREG?', 'AT+QLOCKF=0', 'AT+CGACT=1,1', 'AT+COPS=0'):
            write = b'write:' + command.encode() + b'\r\n'
            reply = write + b'OK'
            self.assertEqual(list(radio_wire.read_lines(command, write + reply)),
                             [('echo', ''), ('other_command', ''), ('ok', '')])
            self.assertEqual(list(radio_wire.read_lines(command, reply, write_seen=True)),
                             [('other_command', ''), ('ok', '')])
            self.assertEqual(list(radio_wire.read_lines(command, command.encode(), write_seen=True)), [('echo', '')])

    def test_numeric_operator_preserves_width_and_rejects_mixed_replies(self):
        for value in ('00101', '001010', '310260'):
            for raw in (value, f'"{value}"', f'"{value[:3]}/{value[3:]}"', f'"{value[:3]}-{value[3:]}"'):
                reply = radio_wire.observe('AT+COPS?', [f'+COPS: 1,2,{raw},0'])
                self.assertEqual(reply, dict(mode='manual', value=value, operator_name=None))
        self.assertIsNone(radio_wire.observe('AT+COPS?', ['+COPS: 1,2,1234']))
        self.assertIsNone(radio_wire.observe('AT+COPS?', ['+COPS: 1,2,00101', '+COPS: 1,2,00102']))
        self.assertIsNone(radio_wire.observe('AT+COPS?', ['+COPS: 1,1,00101']))

    def test_operator_mode_without_a_network_does_not_invent_a_plmn(self):
        for short, mode in (('0,0', 'auto'), ('1,2', 'manual'), ('0,2,""', 'auto')):
            self.assertEqual(radio_wire.observe('AT+COPS?', ['+COPS: ' + short]),
                             dict(mode=mode, value=None, operator_name=None))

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


class QuecCellTests(unittest.TestCase):
    def test_only_serving_and_neighbour_arfcn_are_channels(self):
        lines = ['+QENG: 1,1', '+QENG: 0,460,00,1877,872,9,52,-62,159,159,5,8,x,x,x,x,x,x,x',
                 '+QENG: 1,1,22,-73,49,115,115,460,0,1877,13,2,24,-77,15,98,98,460,0,1877,152',
                 '+QENG: 1,3,22,-73,49,115,115,460,0,1877,13,4,x,x,x,x,x,x,x,x,x',
                 '+QENG: 2,33,66,99']
        self.assertEqual(radio_wire.observe('AT+QENG?', lines), {'channels': [9, 22, 24], 'serving_channel': 9})
        for invalid in (['+QENG: 1,1'], ['+QENG: "servingcell","NOCONN","LTE","FDD",460,00,1E,3,21'],
                        ['+QENG: 0,460,00,1877,872,1024,52,-62'], lines[:2] + ['+QENG: 1,1,22,-73']):
            self.assertIsNone(radio_wire.observe('AT+QENG?', invalid))

    def test_lock_flag_does_not_identify_a_channel(self):
        for value, mode in (('0', 'auto'), ('1', 'manual')):
            self.assertEqual(radio_wire.observe('AT+QLOCKF?', ['+QLOCKF: ' + value]), {'mode': mode, 'value': None})
        for lines in ([], ['+QLOCKF: 1,22'], ['+QLOCKF: 2'], ['+QLOCKF: 0', '+QLOCKF: 1']):
            self.assertIsNone(radio_wire.observe('AT+QLOCKF?', lines))

    def test_lock_capabilities_and_overlapping_pcs_channels(self):
        def lock(bands, channel):
            return radio_wire.queccell_lock([f'+QLOCKF: (0,1), ({bands}), (0-124,512-885,975-1023)'], channel)

        self.assertEqual(lock('0-2', 512), 'AT+QLOCKF=1,2,512')
        self.assertEqual(lock('0,1', 811), 'AT+QLOCKF=1,0,811')
        self.assertEqual(lock('1', 810), 'AT+QLOCKF=1,1,810')
        self.assertEqual(lock('0', 512), 'AT+QLOCKF=1,0,512')
        for bands, channel in (('0,1', 512), ('0,1', 810), ('1', 22), ('0,2', 130), ('0-2', True), ('0', 1024)):
            self.assertIsNone(lock(bands, channel))
        for line in ('+QLOCKF: 1', '+QLOCKF: (1),(0-2),(0-1024)', '+QLOCKF: (0-1),(0),(55-22)',
                     '+QLOCKF: (0,1),(0),(0-1023) AT+OTHER'):
            self.assertIsNone(radio_wire.queccell_lock([line], 22))
