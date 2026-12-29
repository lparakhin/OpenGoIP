"""SIM files and synthetic modem records. No gateway or live SIM access."""
import unittest

from goipcore import fplmn, radio_wire
from goipcore.softsim import CardEngine, GSM_TEMPLATE, Selection, USIM_TEMPLATE
from portal.openapi import contract
from tests.test_softsim import MemoryCard


class ForbiddenNetworkTests(unittest.TestCase):
    def events(self, command, *packets):
        tail, stream, events = b'', radio_wire.SimReadStream(), []
        for packet in packets:
            part, tail = radio_wire.command_fragment(command, tail, packet, sim_read=True)
            data = stream.feed(command, part, incomplete=bool(tail))
            events.extend(radio_wire.read_lines(command, data))
        return events

    def test_separate_complete_polls_from_sim_replies_across_packet_boundaries(self):
        for command, answer in ((fplmn.INFO, b'+CRSM: 144,0,"0000000C6F7B040000000000020000"'),
                                (fplmn.READ + '12', b'+CRSM: 144,0,"72F077130062FFFFFFFFFFFF"'),
                                ('AT+QSTK?', b'+QSTK: 0')):
            echo = b'write:' + command.encode() + b'\r\n'
            poll = b'write:AT+CSQ\r\n+CSQ: 21,0\r\nOK\r\n'
            expected = [('echo', ''), ('data', answer.decode()), ('ok', '')]
            for full in (echo + poll + answer + b'\r\nOK', echo + answer + b'\r\n' + poll + b'OK',
                         echo + b'write:AT+CSQ\r\n' + answer + b'\r\nOK\r\n+CSQ: 21,0\r\nOK'):
                for split in range(1, len(full)):
                    with self.subTest(command=command, split=split):
                        self.assertEqual(self.events(command, full[:split], full[split:]), expected)
            self.assertEqual(self.events(command, echo + answer + b'\r\n' + poll), expected[:-1])
            self.assertEqual(self.events(command, echo + answer + b'\r\nOK\r\nwrite:AT+CSQ'), expected[:-1])
            self.assertEqual(self.events(command, echo + answer + b'\r\nOK\r\n' + poll), expected)
            with self.assertRaises(ValueError):
                self.events(command, echo + b'OK\r\n' + answer + b'\r\n')
            for unknown in (b'OK', b'+CREG: 0,1\r\nOK', b'write:AT+OTHER', b'ERROR'):
                with self.assertRaises(ValueError):
                    self.events(command, echo + b'write:AT+CSQ\r\n' + unknown + b'\r\n')
            self.assertIn(('other_command', ''), self.events(command, echo + b'write:AT+CRSM=214,28539,0,0,3,"FFFFFF"'))

    def test_menu_indication_can_follow_the_final_result(self):
        command = 'AT+QSTKMM?'
        echo = b'write:AT+QSTKMM?\r\nOK'
        menu = b'+STKPCI: 0,"D0128103012500820281828501418F040758595A"'
        self.assertEqual(self.events(command, echo), [('echo', '')])
        self.assertEqual(self.events(command, echo, menu[:14], menu[14:]),
                         [('echo', ''), ('data', menu.decode()), ('ok', '')])

    def test_virtual_sim_and_usim_preserve_other_entries(self):
        for template in (GSM_TEMPLATE, USIM_TEMPLATE):
            with self.subTest(usim=template == USIM_TEMPLATE):
                engine = CardEngine(template)
                selection, storage = Selection(), MemoryCard()
                cla = 0xa0 if template == GSM_TEMPLATE else 0

                def transmit(data):
                    return engine.transmit(selection, storage, bytes([cla]) + bytes.fromhex(data))

                transmit('a40000027f20' if cla else 'a4040407a0000000871002')
                selected = transmit('a40000026f7b' if cla else 'a40004026f7b')
                info = transmit(f'c00000{selected[1]:02x}')[:-2]
                self.assertEqual(fplmn.file_size(info), 12)
                self.assertEqual(transmit('d600000c72f01072f077130062ffffff'), b'\x90\x00')
                exchange = fplmn.Exchange({'value': '27077'}, ['27001', '27077', '310260', None])
                writes = 0
                while exchange.commands:
                    command = exchange.commands.popleft()
                    if command == fplmn.INFO:
                        data = info
                    elif command == fplmn.READ + '12':
                        data = transmit('b000000c')[:-2]
                    else:
                        self.assertEqual(command, 'AT+CRSM=214,28539,0,3,3,"FFFFFF"')
                        self.assertEqual(transmit('d6000303ffffff'), b'\x90\x00')
                        writes += 1
                        exchange.writing = True
                        data = b''
                    outcome = exchange.reply(command, [f'+CRSM: 144,0,"{data.hex()}"'], None)
                self.assertEqual(writes, 1)
                self.assertEqual(outcome[0], 'succeeded')
                self.assertEqual(exchange.report['fplmn'], ['27001', None, '310260', None])

    def test_long_file_is_verified_in_bounded_commands(self):
        size = 60
        exchange = fplmn.Exchange({}, ['27077'] * (size // 3))
        data = bytearray.fromhex('72F077' * (size // 3))
        writes = []
        while exchange.commands:
            command = exchange.commands.popleft()
            if command == fplmn.INFO:
                line = '+CRSM: 144, 0, "620C8202412183026F7B8002003C"'
            elif command.startswith(fplmn.UPDATE):
                self.assertLessEqual(len(command), 64)
                offset, length, payload = command[len(fplmn.UPDATE):].split(',')
                self.assertEqual(payload.strip('"'), 'FF' * int(length))
                writes.append(int(offset))
                data[int(offset):int(offset)+int(length)] = bytes.fromhex(payload.strip('"'))
                line = '+CRSM: 145,1'
                exchange.writing = True
            else:
                self.assertEqual(command, fplmn.READ + str(size))
                line = '+CRSM: 144,0,' + data.hex()
            outcome = exchange.reply(command, [line], None)
        self.assertEqual(outcome[0], 'succeeded')
        self.assertEqual(writes, [0, 15, 30, 45])
        self.assertEqual(exchange.report['fplmn'], [None] * 20)

    def test_invalid_file_status_or_incomplete_read_never_writes(self):
        for header in ('620C8202422183026F7B8002000C', '620C8202412183026F7E8002000C',
                       '0000000B6F7B040000000000020000', '620C8202412183026F7B800200', '6201FF', ''):
            self.assertIsNone(fplmn.file_size(bytes.fromhex(header)))
        for lines in ([], ['+CRSM: 105,130'], ['+CRSM: 144,0,"FF"'], ['+CRSM: 144,0,"' + 'AA' * 12 + '"'],
                      ['+CRSM: 144,0,"' + 'FF' * 12 + '"'] * 2):
            exchange = fplmn.Exchange({}, ['27077'] * 4)
            self.assertIsNone(exchange.reply(exchange.commands.popleft(), ['+CRSM: 144,0,620C8202412183026F7B8002000C'], None))
            self.assertEqual(exchange.reply(exchange.commands.popleft(), lines, None)[0], 'failed')
            self.assertFalse(exchange.commands)

    def test_fragmented_crsm_requires_own_result(self):
        command = fplmn.READ + '12'
        data = b'write:' + command.encode() + b'\r\n+CRSM: 144,0,"72F01072F077130062FFFFFF"\r\nOK\r\n'
        for split in range(len(data)):
            tail, events = b'', []
            for part in (data[:split], data[split:]):
                complete, tail = radio_wire.command_fragment(command, tail, part)
                events.extend(radio_wire.read_lines(command, complete))
            self.assertEqual([kind for kind, _ in events], ['echo', 'data', 'ok'], split)
        self.assertEqual(list(radio_wire.read_lines(command, b'write:AT+CSQ')), [('other_command', '')])

    def test_contract_uses_fixed_operations(self):
        schemas = contract(postgres=True)['components']['schemas']
        actions = {entry['properties']['action']['const']: entry for entry in schemas['RadioRequest']['oneOf']
                   if entry['properties']['target'].get('const') == 'fplmn'}
        self.assertEqual(set(actions), {'read', 'clear'})
        self.assertEqual(set(actions['clear']['properties']), {'target', 'action', 'confirm', 'snapshot', 'value'})
        self.assertEqual(set(actions['clear']['required']), {'target', 'action', 'confirm', 'snapshot'})
        self.assertIs(actions['clear']['properties']['confirm']['const'], True)
        self.assertFalse(actions['clear']['additionalProperties'])
        self.assertIn('fplmn', schemas['RadioObservation']['properties'])
