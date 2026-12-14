from hashlib import sha256
import json
import unittest

from goipcontrol.card_diagnostics import SOFTSIM_STARTUP_TRACE_LIMIT, Trace, write_data
from goipcore.card_transport import ATR, T0Command, response_apdu, short_apdu
from goipcore.softsim import GSM_ACCESS, USIM_TEMPLATE
from tools.sim_startup_capture import summarize


class CardTransportTests(unittest.TestCase):
    def test_atr_interface_historical_and_check_byte(self):
        for value, protocols in (('3b00', {0}), ('3b021122', {0}), ('3b1011', {0}), ('3b800181', {1})):
            with self.subTest(value=value):
                raw = bytes.fromhex(value)
                self.assertEqual(ATR.parse(raw), ATR(raw, frozenset(protocols)))
                for split in range(1, len(raw)):
                    with self.assertRaises(ValueError):
                        ATR.parse(raw[:split])
        for value in ('3f00', '3b800180', '3b0211', '3b009000'):
            with self.assertRaises(ValueError):
                ATR.parse(bytes.fromhex(value))

    def test_t0_write_header_and_body_at_every_boundary(self):
        select = bytes.fromhex('a0a40000026f07')
        for split in range(len(select) + 1):
            with self.subTest(split=split):
                exchange = T0Command('write')
                first = exchange.feed(select[:split])
                self.assertEqual(first, b'\xa4' if split >= 5 else b'')
                if split < len(select):
                    with self.assertRaisesRegex(ValueError, 'incomplete'):
                        exchange.apdu()
                self.assertEqual(first + exchange.feed(select[split:]), b'\xa4')
                self.assertEqual(exchange.apdu(), select)
                self.assertEqual(exchange.response(b'\x9f\x0f'), b'\x9f\x0f')

    def test_t0_read_short_le_zero_and_status_only(self):
        read = T0Command('read')
        packet = bytes.fromhex('00b0000000')
        self.assertEqual(read.feed(packet), b'')
        self.assertEqual(read.apdu(), packet)
        self.assertEqual(read.response(b'\x6a\x82'), b'\x6a\x82')
        block = bytes(256) + b'\x90\x00'
        self.assertEqual(read.response(block), b'\xb0' + block)
        with self.assertRaisesRegex(ValueError, 'full block'):
            read.response(b'\x00\x90\x00')
        status = T0Command('status')
        status.feed(bytes.fromhex('0020000000'))
        self.assertEqual(status.apdu(), bytes.fromhex('00200000'))
        self.assertEqual(status.response(b'\x90\x00'), b'\x90\x00')

    def test_tpdu_extra_bytes_and_unsupported_extended_apdu(self):
        command = T0Command('write')
        with self.assertRaisesRegex(ValueError, 'one TPDU'):
            command.feed(bytes.fromhex('a0a40000026f0700'))
        with self.assertRaisesRegex(ValueError, 'new T=0'):
            command.feed(b'')
        for value in ('00a40000000002aabb', '00a4000002aa'):
            with self.assertRaises(ValueError):
                short_apdu(bytes.fromhex(value))
        self.assertEqual(short_apdu(bytes.fromhex('00a40000026f0700')), bytes.fromhex('00a40000026f0700'))
        for status in (b'', b'\x60\x00', b'\x00\x00'):
            with self.assertRaises(ValueError):
                response_apdu(status)

    def test_startup_capture_records_fids_and_status_without_payloads(self):
        records = [
            {'ms': 0, 'leg': 'modem_host', 'kind': 'reset'},
            {'ms': 20, 'leg': 'bank_card', 'kind': 'atr', 'hex': '3b021122'},
            {'ms': 21, 'leg': 'modem_host', 'kind': 'command', 'hex': 'a0a40000026f3c', 'exchange': 1},
            {'ms': 22, 'leg': 'modem_host', 'kind': 'response', 'hex': '9f0f', 'exchange': 1},
            {'ms': 23, 'leg': 'scheduler', 'kind': 'command', 'hex': '00a40804043f002fe2', 'exchange': 2},
            {'ms': 24, 'leg': 'bank_card', 'kind': 'command', 'hex': '00a4040004deadbeef', 'exchange': 3},
            {'ms': 25, 'leg': 'bank_card', 'kind': 'response', 'hex': '112233449000', 'exchange': 3},
        ]
        raw = [json.dumps(event).encode() + b'\n' for event in records]
        result = summarize(raw, {'source': 'synthetic'})
        self.assertEqual(result['trace_sha256'], sha256(b''.join(raw)).hexdigest())
        self.assertEqual(result['events'][2]['fid'], '6F3C')
        self.assertEqual(result['events'][4]['path'], ['3F00', '2FE2'])
        self.assertEqual(result['events'][5]['selection'], 'application')
        self.assertEqual(result['events'][6]['status'], '9000')
        for value in ('3b021122', 'deadbeef', '11223344', 'a0a40000026f3c', '"hex"'):
            self.assertNotIn(value, json.dumps(result))
        with self.assertRaisesRegex(ValueError, 'line 2'):
            summarize(raw[:1] + [b'{"hex":"deadbeef"}'], {})

    def test_confirmed_ef_payloads_and_lengths_remain_outside_the_persistent_trace(self):
        trace = Trace()
        trace.atr(bytes.fromhex('3b00'), decode_t0=True)
        trace.command(bytes.fromhex('a0a40000026f20'))
        trace.response(bytes.fromhex('9f0f'))
        trace.command(bytes.fromhex('a0c000000f'))
        trace.response(bytes.fromhex('c0000000096f200400ff4400010000009000'))
        trace.command(bytes.fromhex('a0d6000009'))
        trace.response(b'\xd6')
        trace.command(bytes.fromhex('010203040506070802'))
        trace.response(b'\x90\x00')
        update, = trace.updates
        self.assertEqual(update['file_id'], '6F20')
        self.assertEqual(update['contents_hex'], '01 02 03 04 05 06 07 08 02')
        self.assertEqual(trace.items[-1]['update_id'], update['id'])
        self.assertNotIn(update['contents_hex'], json.dumps(list(trace.items)))
        trace.command(bytes.fromhex('a0d6000001ff'))
        trace.response(b'\x98\x04')
        trace.command(bytes.fromhex('a0d6000301ab'))
        trace.response(b'\x90\x00')
        self.assertEqual(len(trace.updates), 2)
        self.assertEqual(trace.updates[-1]['written_hex'], 'AB')
        self.assertNotIn('contents_hex', trace.updates[-1])

    def test_only_a_resolved_softsim_sfi_write_reports_the_file_offset(self):
        trace = Trace()
        trace.reset(local=True)
        entry = USIM_TEMPLATE.locate(GSM_ACCESS + (0x4F20,))
        command = bytes.fromhex('00d681080102')
        self.assertIsNone(write_data(command, 0x6F07))
        value = entry.data[:8] + b'\x02'
        ok = b'\x90\x00'
        trace.local_exchange(command, ok, (command, ok, (entry, value)), ('write', entry.key, entry.name, ok))
        update, = trace.updates
        self.assertEqual(update['offset'], 8)
        self.assertEqual(update['path'], '3F00/7FFF/5F3B/4F20')
        self.assertEqual(update['contents_hex'], 'FF FF FF FF FF FF FF FF 02')
        self.assertNotIn(update['contents_hex'], json.dumps(trace.softsim_startup))

    def test_file_access_distinguishes_length_negotiation_from_missing_file(self):
        trace = Trace()
        trace.reset(local=True)
        trace.record_file_access(('status', '3F00/7F20', 'DF_GSM', b'\x6c\x15'))
        trace.record_file_access(('select', '3F00/7FFF/6FFF', None, b'\x6a\x82'))
        session, = trace.access_snapshot()
        directory, missing = session['items']
        self.assertEqual(directory['operations']['status'], {'attempts': 1, 'rejected': 0, 'last_status': '6C 15'})
        self.assertEqual(missing['operations']['select'], {'attempts': 1, 'rejected': 1, 'last_status': '6A 82'})

    def test_incomplete_softsim_procedure_never_records_command_data(self):
        trace = Trace()
        trace.reset(local=True)
        header = bytes.fromhex('0088008011')
        trace.local_exchange(header + b'\x10\xaa', b'\x88', None, procedure_header=header)
        trace.local_exchange(b'\xbb' * 8, b'', None)
        for window in (trace.items, trace.softsim_startup):
            self.assertEqual([(i['kind'], i['code']) for i in window if i['kind'] != 'reset'],
                             [('fragment', '00 88 00 80 11'), ('procedure', '88'), ('fragment', None)])
            self.assertFalse(any('wire_hex' in item or 'update_id' in item for item in window))

    def test_softsim_startup_trace_keeps_first_events_and_resets_with_card(self):
        trace = Trace()
        trace.reset(local=True)
        select = bytes.fromhex('00a40804047fff6fad')
        trace.local_exchange(select, b'\x61\x15', (select, b'\x61\x15', None),
                             ('select', '3F00/7FFF/6FAD', 'EF_AD', b'\x61\x15'))
        self.assertEqual(trace.softsim_startup[1]['file_path'], '3F00/7FFF/6FAD')
        command = bytes.fromhex('80f2000000')
        for _ in range(SOFTSIM_STARTUP_TRACE_LIMIT):
            trace.local_exchange(command, b'\x6c\x15', (command, b'\x6c\x15', None))
        self.assertEqual(len(trace.softsim_startup), SOFTSIM_STARTUP_TRACE_LIMIT)
        self.assertEqual(trace.softsim_startup[0]['kind'], 'reset')
        self.assertNotIn('00 A4 08 04 04', [event['code'] for event in trace.items])
        trace.reset(local=True)
        self.assertEqual([event['kind'] for event in trace.softsim_startup], ['reset'])
