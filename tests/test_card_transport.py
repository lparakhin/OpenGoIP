from hashlib import sha256
import json
from pathlib import Path
from tempfile import TemporaryDirectory
import unittest

from goipcontrol import card_updates
from goipcontrol.card_diagnostics import SOFTSIM_STARTUP_TRACE_LIMIT, Trace, write_data
from goipcore.card_transport import ATR, T0Command, response_apdu, short_apdu
from goipcore.softsim import GSM_ACCESS, USIM_TEMPLATE
from tools.sim_startup_capture import summarize


class CardTransportTests(unittest.TestCase):
    def test_terminal_profile_requires_an_accepted_complete_download(self):
        body = bytes.fromhex('09 00 87 21') + bytes(14)
        for cla in ('a0', '80'):
            header = bytes.fromhex(cla + '10000012')
            for headers_only in (False, True):
                for split in (False, True):
                    with self.subTest(cla=cla, headers_only=headers_only, split=split):
                        trace = Trace(headers_only=headers_only)
                        trace.atr(bytes.fromhex('3b80800f0f'), decode_t0=True)
                        if split:
                            trace.command(header)
                            trace.response(b'\x60')
                            trace.response(b'\x10')
                            trace.command(body)
                        else:
                            trace.command(header + body)
                        self.assertIsNone(trace.profile.accepted)
                        trace.response(b'\x91\x14' if split else b'\x10\x90\x00')
                        profile = trace.profile.accepted
                        self.assertEqual(profile['cla'], cla.upper())
                        self.assertEqual(profile['status'], '91 14' if split else '90 00')
                        self.assertEqual(profile['profile_hex'], body.hex(' ').upper())
                        self.assertNotIn(profile['profile_hex'], json.dumps(list(trace.items)))
                        trace.reset()
                        self.assertIsNone(trace.profile.accepted)

    def test_opaque_malformed_or_rejected_frames_cannot_supply_a_profile(self):
        command = bytes.fromhex('801000000409008721')
        for seq in (
            [command, b'\x6a\x80'], [command, b'\x00\x90\x00'],
            [command[:-1], b'\x90\x00'], [command + b'\x00', b'\x90\x00'],
            [command[:5], b'\x10', command[5:-1], b'\x90\x00'],
            [command[:5], b'\x90\x00'], [b'\xff' + command, b'\x90\x00'],
            [b'\x00', b'\x90\x00', command, b'\x90\x00'],
            [bytes.fromhex('a0d6000009'), b'\xd6', command, b'\x90\x00'],
            [bytes.fromhex('001000000409008721'), b'\x90\x00'],
            [bytes.fromhex('801000010409008721'), b'\x90\x00'],
        ):
            trace = Trace(headers_only=True)
            trace.atr(bytes.fromhex('3b00'), decode_t0=True)
            for i, data in enumerate(seq):
                (trace.response if i % 2 else trace.command)(data)
            self.assertIsNone(trace.profile.accepted)
        for decode, atr in ((False, '3b00'), (True, '3b800181')):
            trace = Trace()
            trace.atr(bytes.fromhex(atr), decode_t0=decode)
            trace.command(command)
            trace.response(b'\x90\x00')
            self.assertIsNone(trace.profile.accepted)

    def test_passive_profile_after_m26_select_keeps_following_status_readable(self):
        for cla in ('a0', '80'):
            trace = Trace(headers_only=True)
            trace.atr(bytes.fromhex('3b9e97801fc68031e073fe211b66d0025e951500dc'), decode_t0=True)
            for command, response in (
                ('00a40804022f05', 'a46119'), ('00c0000019', 'c0' + '00' * 25 + '9000'),
                ('00b0000002', 'b0ffff9000'), (cla + '1000000409008721', '109000'),
                ('80f2000000', '6c26'),
            ):
                trace.command(bytes.fromhex(command))
                trace.response(bytes.fromhex(response))
            self.assertEqual(trace.profile.accepted['profile_hex'], '09 00 87 21')
            self.assertEqual(trace.items[-1]['code'], '6C 26')
            self.assertFalse(any('wire_hex' in item for item in trace.items if item['kind'] != 'atr'))

    def test_softsim_profile_survives_trace_rotation_but_not_reset(self):
        trace = Trace()
        trace.reset(local=True)
        profile = bytes.fromhex('a01000000409008721')
        trace.local_exchange(profile[:5], b'\x10', None, procedure_header=profile[:5])
        self.assertIsNone(trace.profile.accepted)
        ok = b'\x90\x00'
        trace.local_exchange(profile[5:], ok, (profile, ok, None))
        for _ in range(SOFTSIM_STARTUP_TRACE_LIMIT):
            trace.local_exchange(b'\xa0\xf2\x00\x00\x16', ok, (b'\xa0\xf2\x00\x00\x16', ok, None))
        trace.local_exchange(profile, b'\x67\x00', (profile, b'\x67\x00', None))
        items, startup, accepted, toolkit, timing = trace.snapshot()
        self.assertIsNone(timing)
        self.assertIsNone(toolkit)
        self.assertEqual(accepted['profile_hex'], '09 00 87 21')
        self.assertNotIn(accepted['profile_hex'], json.dumps([items, startup, trace.access_snapshot()]))
        trace.reset(local=True)
        self.assertIsNone(trace.profile.accepted)
        self.assertEqual(accepted['cla'], 'A0')

    def test_passive_t0_trace_excludes_card_data_and_stops_on_ambiguous_frames(self):
        trace = Trace(headers_only=True)
        trace.atr(bytes.fromhex('3b80800f0f'), decode_t0=True)
        for command, response in (
            ('ff00ff', '00ff'), ('8010000002abcd', '9000'), ('0020000100', '63c3'), ('002c000100', '63ca'),
            ('a0a40000026f20', '9f0f'), ('a0c000000f', 'c0000000096f200400ff4400010000009000'),
            ('a0d6000009' + 'bc' * 9, '9000'), ('a088000010' + 'ef' * 16, '9f0c'),
            ('a0c000000c', 'c0' + 'de' * 12 + '9000'), ('80f2000000', '6c26'),
        ):
            trace.command(bytes.fromhex(command))
            trace.response(bytes.fromhex(response))
        self.assertEqual(trace.phase, 'ready')
        self.assertEqual([x['code'] for x in list(trace.items)[-2:]], ['80 F2 00 00 00', '6C 26'])
        self.assertFalse(trace.updates)
        self.assertFalse(any('wire_hex' in x for x in trace.items if x['kind'] not in ('atr', 'pps')))
        trace.command(b'\x00')
        trace.command(bytes.fromhex('80f2000000'))
        self.assertEqual(trace.items[-1]['kind'], 'fragment')
        trace.reset()
        trace.atr(bytes.fromhex('3b800181'), decode_t0=True)
        trace.command(bytes.fromhex('80f2000000'))
        self.assertEqual(trace.items[-1]['kind'], 'fragment')

    def test_fragmented_authentication_at_known_t0_boundaries(self):
        for header in ('a088000010', '0088008011', '0088008122'):
            raw = bytes.fromhex(header)
            for split in range(1, 6):
                for passive in (False, True):
                    with self.subTest(header=header, split=split, passive=passive):
                        trace = Trace(headers_only=passive)
                        trace.atr(bytes.fromhex('3b00'), decode_t0=True)
                        trace.command(bytes.fromhex('80100000020900'))
                        trace.response(bytes.fromhex('109105'))
                        trace.command(bytes.fromhex('8012000005'))
                        trace.response(bytes.fromhex('12a0880000109000'))
                        trace.command(bytes.fromhex('8014000003010203'))
                        trace.response(bytes.fromhex('149000'))
                        # Split procedure, opaque file data and status across bank frames.
                        trace.command(bytes.fromhex('00b0000005'))
                        for part in ('b0', 'a088000010', '90', '00'):
                            trace.response(bytes.fromhex(part))
                        self.assertEqual(trace.phase, 'opaque')
                        trace.command(raw[:split])
                        if split < 5:
                            trace.command(raw[split:])
                        trace.forwarded(10)
                        self.assertEqual(trace.items[-1]['at'], trace.timing.state['authentication_at'])
                        trace.response(b'\x60')
                        trace.response(b'\x88')
                        trace.command(b'\xab' * 3)
                        trace.command(b'\xcd' * (raw[-1] - 3))
                        trace.response(b'\x9f\x0c')
                        self.assertEqual(trace.phase, 'opaque')
                        events = [entry for entry in trace.items if entry.get('authentication')]
                        self.assertEqual([x['code'] for x in events], [raw.hex(' ').upper()])
                        self.assertNotIn('wire_hex', events[0])
                        self.assertNotIn('CD CD', json.dumps(trace.snapshot()))
                        self.assertNotIn('AB AB', json.dumps(trace.snapshot()))
                        trace.command(raw + bytes(raw[-1]))
                        self.assertTrue(trace.items[-1]['authentication'])

    def test_no_authentication_match_in_data_after_reset_or_after_lost_framing(self):
        header = bytes.fromhex('a088000010')
        trace = Trace(headers_only=True)
        trace.atr(bytes.fromhex('3b00'), decode_t0=True)
        trace.command(bytes.fromhex('00d6000005'))
        trace.response(b'\xd6')
        trace.command(header[:2])
        trace.command(header[2:])
        trace.response(b'\x90\x00')
        trace.command(b'\xef' + header)
        trace.command(header)
        trace.reset()
        trace.command(header)
        trace.atr(bytes.fromhex('3b00'), decode_t0=True)
        trace.command(header[:2])
        trace.reset()
        trace.atr(bytes.fromhex('3b00'), decode_t0=True)
        trace.command(header[2:])
        self.assertFalse(any(x.get('authentication') for x in trace.items))

    def test_forwarded_time_tracks_first_unanswered_frame_and_reverse_gap(self):
        trace = Trace()
        trace.reset()
        trace.forwarded(0)
        trace.reset()
        trace.forwarded(6)
        self.assertEqual(trace.timing.since, 0)
        trace.atr(bytes.fromhex('3b00'), decode_t0=True)
        trace.forwarded(6.125)
        self.assertEqual((trace.items[-1]['gap_ms'], trace.items[-1]['reply_ms']), (125, 6125))
        trace.command(bytes.fromhex('a088'))
        trace.forwarded(7)
        self.assertEqual(trace.items[-1]['gap_ms'], 875)
        saved = trace.snapshot()
        trace.command(bytes.fromhex('000010'))
        trace.forwarded(7.5)
        trace.response(b'\x88')
        trace.forwarded(7.625)
        self.assertEqual(trace.items[-1]['reply_ms'], 625)
        self.assertEqual(saved.timing['waiting_for'], 'card')
        self.assertIsNone(trace.timing.since)
        trace.reset()
        trace.forwarded(8)
        self.assertNotIn('received_at', trace.timing.state)
        self.assertNotIn('authentication_at', trace.timing.state)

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

    def test_file_labels_for_missing_gsm_targets_preserve_the_recorded_status(self):
        labels = {
            '3F00/2F05': 'EF_PL', '3F00/7F20/6F05': 'EF_LP', '3F00/7F20/6F16': 'EF_INFO_CPHS',
            '3F00/7F20/6F14': 'EF_SPN_CPHS', '3F00/7F20/6F18': 'EF_SPN_SHORT_CPHS',
            '3F00/7F20/6FC6': 'EF_OPL', '3F00/7F20/6FCB': 'EF_CFIS', '3F00/7F20/6F11': 'EF_VMWI_CPHS',
            '3F00/7F20/6F19': None, '3F00/7F20/7F66': None, '3F00/7F20/7F40': None,
        }
        trace = Trace()
        trace.reset(local=True)
        for path in labels:
            for _ in range(3 if path.endswith('/6F16') else 1):
                trace.record_file_access(('select', path, None, b'\x94\x04'))
        with TemporaryDirectory() as folder:
            card_updates.save_access(Path(folder), 'test', trace.access_snapshot())
            session, = card_updates.latest_access(Path(folder), 'test')
            self.assertEqual(session['observed'], 13)
            self.assertEqual({row['path']: row['name'] for row in session['items']}, labels)
            descriptions = {row['path']: row['file_description'] for row in session['items']}
            self.assertIn('Administrative EF', descriptions['3F00/7F20/6F19'])
            self.assertIn('Administrative DF', descriptions['3F00/7F20/7F40'])
            self.assertIn('TS 51.011', descriptions['3F00/7F20/7F66'])
            for row in session['items']:
                self.assertTrue(row['file_description'])
                count = 3 if row['path'].endswith('/6F16') else 1
                self.assertEqual(row['operations'], {
                    'select': {'attempts': count, 'rejected': count, 'last_status': '94 04'},
                })
            self.assertNotIn('file_description', card_updates.location(Path(folder), 'access', 'test').read_text())

    def test_access_rule_and_power_files_have_scoped_diagnostic_labels(self):
        paths = ('3F00/2F06', '3F00/7FFF/6F06', '3F00/7F10/6F06', '3F00/2F08', '3F00/7F20/6F06')
        route = {'startup': [{'file_path': path} for path in paths], 'items': []}
        rows = card_updates.apply_to_trace(None, 'test', route)['startup']
        self.assertEqual([row.get('file_name') for row in rows], ['EF_ARR'] * 3 + ['EF_UMPC', None])
        self.assertTrue(all(row['file_description'] for row in rows[:-1]))

    def test_old_trace_uses_the_full_path_to_resolve_reused_ids(self):
        paths = ('3F00/7F20/6F05', '3F00/7FFF/6F05', '3F00/7F20/6F38', '3F00/7FFF/6F38',
                 '3F00/7F10/6F05', '3F00/7FFF/SFI 16', 'AID 6F05', '3F00/7F10/7F40', '3F00/7F20/7F40')
        route = {'startup': [{'file_path': path} for path in paths], 'items': []}
        result = card_updates.apply_to_trace(None, 'test', route)
        self.assertEqual([row.get('file_name') for row in result['startup']],
                         ['EF_LP', 'EF_LI', 'EF_SST', 'EF_UST', None, None, None, None, None])
        self.assertNotEqual(result['startup'][0]['file_description'], result['startup'][1]['file_description'])
        self.assertIn('DF.TELECOM', result['startup'][-2]['file_description'])
        self.assertIn('DF.GSM', result['startup'][-1]['file_description'])
        trace = Trace()
        trace.reset(local=True)
        select = bytes.fromhex('00a40400026f05')
        status = bytes.fromhex('6a82')
        trace.local_exchange(select, status, (select, status, None), ('select', 'AID 6F05', None, status))
        self.assertNotIn('file_path', trace.items[-2])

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

    def test_session_apdu_history_completes_split_commands_and_excludes_bodies(self):
        trace = Trace()
        trace.reset(local=True)
        header = bytes.fromhex('0088008122')
        body = b'\x10' + b'\xab' * 16 + b'\x10' + b'\xcd' * 16
        trace.local_exchange(header + body[:3], b'\x88', None, procedure_header=header)
        pending = trace.access_snapshot()
        self.assertIsNone(pending[0]['apdus'][0]['status'])
        trace.local_exchange(body[3:], b'\x61\x35', (header + body, b'\x61\x35', None))
        complete = trace.access_snapshot()
        self.assertIsNone(pending[0]['apdus'][0]['status'])
        self.assertEqual(complete[0]['apdu_total'], 1)
        with TemporaryDirectory() as folder:
            path = Path(folder)
            for snapshot in (pending, complete, pending):
                card_updates.save_access(path, 'test', snapshot)
            entry, = card_updates.latest_access(path, 'test')[0]['apdus']
            self.assertEqual(entry['header'], '00 88 00 81 22')
            self.assertEqual(entry['started_at'], pending[0]['apdus'][0]['at'])
            self.assertEqual(entry['status'], '61 35')
            get = bytes.fromhex('00c0000035')
            trace.local_exchange(get, b'\xc0' + b'\xee' * 53 + b'\x90\x00', (get, b'\x90\x00', None),
                                 response_kind='aka')
            trace.reset(local=True)
            card_updates.save_access(path, 'test', trace.access_snapshot())
            session = next(s for s in card_updates.latest_access(path, 'test') if s['apdus'])
            self.assertEqual(session['observed'], 0)
            self.assertEqual(session['apdu_total'], 2)
            self.assertEqual(session['apdus'][-1]['response_kind'], 'aka')
            self.assertEqual(set(session['apdus'][-1]), {'at', 'header', 'status', 'response_kind'})
            for secret in ('AB AB', 'CD CD', 'EE EE'):
                self.assertNotIn(secret, json.dumps(session))

    def test_session_apdu_history_survives_the_gap_and_limits_old_sessions(self):
        trace = Trace()
        for i in range(4):
            trace.reset(local=True)
            trace.file_session['at'] = f'2026-01-01T00:00:0{i}+00:00'
        command = bytes.fromhex('80f2000000')
        for _ in range(card_updates.SESSION_APDU_LIMIT + 1):
            trace.local_exchange(command, b'\x6c\x1e', (command, b'\x6c\x1e', None))
        snapshots = trace.access_snapshot()
        self.assertEqual(len(snapshots), 3)
        self.assertEqual(len(snapshots[0]['apdus']), card_updates.SESSION_APDU_LIMIT)
        self.assertEqual(snapshots[0]['apdu_total'], card_updates.SESSION_APDU_LIMIT + 1)
        with TemporaryDirectory() as folder:
            card_updates.save_access(Path(folder), 'test', snapshots)
            other = Trace()
            other.reset(local=True)
            other.file_session['at'] = '2026-01-01T00:00:04+00:00'
            card_updates.save_access(Path(folder), 'test', other.access_snapshot())
            saved = card_updates.latest_access(Path(folder), 'test')
            self.assertEqual([s['id'] for s in saved], [other.file_session['id'], snapshots[0]['id'], snapshots[1]['id']])
