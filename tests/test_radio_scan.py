import unittest

from goipcore import radio_wire


SCAN = 'AT+COPS=?'


def receive(parts):
    tail = b''
    events = []
    for part in parts:
        fragment, tail = radio_wire.command_fragment(SCAN, tail, part)
        events.extend(radio_wire.read_lines(SCAN, fragment))
    return events, tail


class OperatorScanTests(unittest.TestCase):
    def test_fragmented_echo_operator_list_and_final_result(self):
        data = ('GETCMD:AT+COPS=?\r\nwrite:AT+COPS=?\r\n'
                '+COPS: ( 2 , "A, Télécom" , , "00101" ,0 ),(1,,,"310260"),,(0-4),(0-2)\r\nOK').encode()
        expected = list(radio_wire.read_lines(SCAN, data))
        self.assertEqual([kind for kind, _ in expected], ['echo', 'data', 'ok'])
        for cut in range(1, len(data)):
            self.assertEqual(receive((data[:cut], data[cut:])), (expected, b''), cut)
        self.assertEqual(receive(bytes([n]) for n in data), (expected, b''))
        self.assertEqual(radio_wire.observe(SCAN, [expected[1][1]])['operators'], [
            dict(plmn='00101', name='A, Télécom', availability=2, access_technologies=[0]),
            dict(plmn='310260', name='310260', availability=1, access_technologies=[]),
        ])

    def test_repeated_prefix_continuation_and_bare_end_marker(self):
        events, tail = receive([b'write:AT+COPS=?', b'+COPS: (3,,"S","00101",0)',
                                b'+COPS: (1,"Other","O",00102,)', b'\r\n,(2,"Other","O","00102",2)',
                                b',,( 0,1,2,3,4 ),(0,1,2)', b'OK'])
        self.assertEqual(tail, b'')
        self.assertEqual([kind for kind, _ in events], ['echo', 'data', 'data', 'data', 'ok'])
        self.assertEqual(radio_wire.observe(SCAN, [v for k, v in events if k == 'data'])['operators'], [
            dict(plmn='00101', name='S', availability=3, access_technologies=[0]),
            dict(plmn='00102', name='Other', availability=2, access_technologies=[2]),
        ])

    def test_scan_header_is_distinct_from_current_operator_and_empty_output(self):
        for line in ['+COPS:', '+COPS: (1,,,"00101")', '+COPS: ,,(0-4),(0-2)']:
            self.assertTrue(radio_wire.scan_record(line))
        for line in ['+COPS: 0,0,"Carrier"', '+COPS: 0', ',(1,,,"00101")', '(2,,,"00102")']:
            self.assertFalse(radio_wire.scan_record(line))
        self.assertIsNone(radio_wire.observe(SCAN, ['+COPS:']))
        self.assertEqual(radio_wire.observe(SCAN, ['+COPS:', '(1,,,"00101")'])['operators'][0]['plmn'], '00101')

    def test_incomplete_and_unrelated_records_never_supply_choices(self):
        self.assertEqual(receive([b'GETCMD:AT+COPS=?', b'OK']), ([('ok', '')], b''))
        for data in ([], ['(1,,,"00101")'], ['+COPS: 0,0,"Carrier"'],
                     ['+COPS: (1,,,"00101"),(1,,,"0123")'], ['+COPS: (2,,,"00101)'],
                     ['+COPS: (2,,,"00101"),(3,,"X","0010'], ['+COPS: (2,,,"00101"),junk']):
            self.assertIsNone(radio_wire.observe(SCAN, data))
        self.assertEqual(radio_wire.observe(SCAN, ['+COPS: ,,(0-4),(0-2)']), {'operators': []})
        with self.assertRaises(ValueError):
            receive([b'+COPS: ', b'x' * 16384])
        self.assertIsNone(radio_wire.observe(SCAN, ['+COPS: ' + ','.join(
            f'(1,,,"{i:05d}")' for i in range(65))]))
