from unittest import IsolatedAsyncioTestCase, TestCase
from unittest.mock import AsyncMock

from goipcore.remote import Registration
from goipcore.telnet_log import LogError, Telnet
from goipcontrol.system_logs import clean, merge, MAX_BYTES


class TelnetLogTests(TestCase):
    def test_infogsmall_keeps_modem_and_pptp_faults_during_packet_trace(self):
        traffic = [b'checkpacket(): pppmon.c: 76: packets changed', b'got compress data: 57',
                   b'cbuf: ff 03 00 fd 90 76', b'decompressed packet(56): ff 03 00 21 45 00',
                   b'got ip packet 52: 45 00 00 34']
        events = [b'ttyS2: +CME ERROR: 10', b'ttyS1: +CREG: 2,0', b'proc pptp kill by signal 11',
                  b'checkpacket(): pppmon.c: 76: packets changed unexpectedly', b'got compress data: error']
        _, text, added = merge({}, '', {'infogsmall': events + traffic * 100}, (), 'T')
        self.assertTrue(added)
        self.assertEqual(text.splitlines()[1:], ['  ' + event.decode() for event in events])
        self.assertTrue(merge({}, '', {'kernel': traffic}, (), 'T')[2])

    def test_terminal_mode_requires_explicit_opt_in(self):
        for prefix in (b'TELNET: ', b'RLOGIN: '):
            with self.assertRaises(ValueError):
                Registration({'g'}).feed(prefix + b'g\n')
        with self.assertRaises(ValueError):
            Registration({'g'}, accept_telnet=True).feed(b'RLOGIN: g\n')
        with self.assertRaises(ValueError):
            Registration({'g'}, accept_telnet=True).feed(b'TELNET: b\n')
        for mode in (b'TELNET', b'RADMIN'):
            packet = mode + b': g\n'
            for split in range(len(packet)):
                parser = Registration({'g'}, accept_telnet=True)
                self.assertIsNone(parser.feed(packet[:split]))
                self.assertEqual(parser.feed(packet[split:] + b'xyz'), ('g', b'xyz'))
                self.assertEqual(parser.telnet, mode == b'TELNET')

    def test_negotiation_and_subnegotiation_do_not_supply_prompts(self):
        client = Telnet(None)
        received, sent = bytearray(), bytearray()
        for value in (b'\xff\xfb\x01\xff\xfd\x01\xff\xfa\x18Login:\xff\xf0'
                      b'\xff\xfd\x03\xff\xfd\x03\xff\xfb\x22OK\r\n\xff\xff'):
            data, answer = client.decode(bytes([value]))
            received.extend(data)
            sent.extend(answer)
        self.assertEqual(received, b'OK\n\xff')
        self.assertEqual(sent, b'\xff\xfd\x01\xff\xfc\x01\xff\xfb\x03\xff\xfe\x22')

    def test_sensitive_lines_and_controls(self):
        for data in (b'Password: hidden', b'cookie=abcd', b'AT+CGATT?', b'SMS received',
                     b'APDU bytes', b'auth: x', b'nonce=abcdef', b'Authorization: Basic abcd',
                     b'pass\x1b[34mword', b'echo private-string', b'SIMDATA', b'\x00' * 2048):
            self.assertIsNone(clean(data, (b'private-string',)))
        self.assertEqual(clean(b'\x1b[34mGSM1 reboot!\x1b[0m', ()), 'GSM1 reboot!')
        self.assertEqual(clean(b'number +12345678901', ()), 'number [number]')

    def test_rolling_limit_and_duplicate_lines(self):
        prev, text, changed = merge({}, '', {'kernel':[b'first', b'second', b'second']}, (), 'T')
        self.assertTrue(changed)
        prev, text, changed = merge(prev, text, {'kernel':[b'second', b'second']}, (), 'T')
        self.assertFalse(changed)
        prev, text, changed = merge(prev, text, {'kernel':[b'second', b'second', b'third']}, (), 'T')
        self.assertEqual(text.count('second'), 2)
        self.assertIn('third',text)
        for i in range(10):
            data = [('normal event ' + str(i) + ' ' + str(j) + ' x' * 120).encode() for j in range(250)]
            prev, text, changed = merge(prev, text, {'kernel':data}, (), 'T')
        self.assertLessEqual(len(text.encode()),MAX_BYTES)
        self.assertNotIn('first', text)
        self.assertIn('normal event 9 249',text)


class GsmConsoleTests(IsolatedAsyncioTestCase):
    async def test_pptp_gst_short_ps_and_terminal_formatting(self):
        stream = AsyncMock()
        stream.read.side_effect = [
            b'ps\r\x1b[7m  PID    COM', b'MAND\x1b[m\r'
            b'   29    /bin/sh /usr/sbin/eth0_reload\r'
            b'   33    sleep 600\r'
            b'  888    /bin/pptpcd 192.0.2.1 test-user private-value\rLogin: ']
        summary = await Telnet(stream).pptp_snapshot('ps', '192.0.2.1')
        self.assertEqual(summary, b'eth0_reload=seen sleep_600=seen pptpcd=seen')
        stream.write.assert_awaited_once_with(b'ps\r\n')

    async def test_pptp_headerless_route_requires_a_complete_row(self):
        stream = AsyncMock()
        stream.read.side_effect = [
            b'route\r\n192.0.2.1 * 255.255.255.255 UH 0 0 0 eth0\r\n'
            b'192.0.2.1 * 255.255.255.255 U! 0 0 0 pptp0\r\n'
            b'default 192.0.2.2 0.0.0.0 UG 0 0 0 pptp0\r\nEnter command: ']
        summary = await Telnet(stream).pptp_snapshot('route', '192.0.2.1')
        self.assertEqual(summary, b'Server /32=eth0 default=pptp0 best_match=eth0')
        stream.write.assert_awaited_once_with(b'route\r\n')

    async def test_pptp_unavailable_reasons_are_fixed_and_preserved_in_the_archive(self):
        for step, response, evidence in (
            ('ps', b'ps\r\nLogin: ', b'echo_only end=login lines=0'),
            ('route', b'route\r\ncommand route not found\r\nEnter command: ', b'command_rejected end=prompt lines=1'),
            ('ps', b'cannot open /proc private-value\r\n', b'command_error end=eof lines=1'),
            ('ps', b'  PID    COMMAND\r\nprivate-value\r\n', b'no_readable_rows end=eof lines=2'),
            ('route', b'192.0.2.1 * 255.255.255.255 UH 0 0 0\r\nprivate-value\r\n', b'format_unknown end=eof lines=2'),
        ):
            with self.subTest(step=step, evidence=evidence):
                stream = AsyncMock()
                stream.read.side_effect = [response, b'']
                summary = await Telnet(stream).pptp_snapshot(step, None)
                title = b'Process list' if step == 'ps' else b'Routing table'
                self.assertEqual(summary, title + b' unavailable reason=' + evidence)
                self.assertEqual(clean(summary, ()), summary.decode())
                stream.write.assert_awaited_once_with(step.encode()+b'\r\n')

    async def test_pptp_processes_are_not_inferred_from_argv_or_echo(self):
        stream = AsyncMock()
        stream.read.side_effect = [
            b'ps\r\nPID Uid VmSize Stat Command\r\n'
            b'20 root 144 S /bin/pptpcd host eth0_reload sleep 600\r\n'
            b'21 root 128 S radmcli private-key\r\nEnter com',
            b'mand: secret\r\n', b'']
        summary = await Telnet(stream).pptp_snapshot('ps', '192.0.2.10')
        self.assertEqual(summary, b'eth0_reload=not_seen sleep_600=not_seen pptpcd=seen')
        stream.write.assert_awaited_once_with(b'ps\r\n')

    async def test_pptp_route_distinguishes_server_host_from_default_and_unknown(self):
        for server, response, expected, best in (
            ('192.0.2.1', b'192.0.2.1 0.0.0.0 255.255.255.255 UH 0 0 0 secret\r\n', b'other', b'other'),
            ('192.0.2.1', b'192.0.2.0 0.0.0.0 255.255.255.0 U 9 0 0 eth0\r\n', b'not_seen', b'eth0'),
            ('192.0.2.1', b'', b'not_seen', b'pptp0'),
            ('192.0.2.1', b'0.0.0.0 0.0.0.0 0.0.0.0 U 0 0 0 eth0\r\n', b'not_seen', b'eth0,pptp0'),
            (None, b'', b'unknown', b'unknown'),
        ):
            stream = AsyncMock()
            stream.read.side_effect = [
                b'Destination Gateway Genmask Flags Metric Ref Use Iface\r\n'+response,
                b'0.0.0.0 192.0.2.10 0.0.0.0 UG 2 0 0 eth0\r\n'
                b'0.0.0.0 0.0.0.0 0.0.0.0 U 0 0 0 pptp0\r\nLogin: ']
            self.assertEqual(await Telnet(stream).pptp_snapshot('route', server),
                             b'Server /32='+expected+b' default=eth0,pptp0 best_match='+best)
            stream.write.assert_awaited_once_with(b'route\r\n')

    async def test_pptp_unknown_output_and_bounds(self):
        for step in ('ps', 'route'):
            stream = AsyncMock()
            stream.read.side_effect = [b'Unknown command\r\nuser secret\r\n', b'']
            self.assertTrue((await Telnet(stream).pptp_snapshot(step, None)).endswith(
                b' unavailable reason=command_rejected end=eof lines=2'))
            stream.read.side_effect = [b'x'*65537]
            with self.assertRaisesRegex(LogError, '^invalid$'):
                await Telnet(stream).pptp_snapshot(step, None)
        stream = AsyncMock()
        with self.assertRaises(KeyError):
            await Telnet(stream).pptp_snapshot('ps; route', None)
        stream.write.assert_not_awaited()

    async def test_gst_busybox_negotiation_leaves_the_login_line_empty(self):
        # GST1610-1.01-70-15 sends DO ECHO, DO NAWS, DO LFLOW, WILL ECHO,
        # WILL SUPPRESS-GO-AHEAD. Its ordinary option reader consumes triples.
        stream = AsyncMock()
        stream.read.side_effect = [
            b'\xff\xfd\x01\xff\xfd\x1f\xff',
            b'\xfd\x21\xff\xfb\x01\xff\xfb\x03Start login\r\n',
            b'do exec: /sbin/loginlimit\r\nLogin: ', b'ctlcmd\r\nPassword: ', b'*****\r\nEnter command: ']
        client = Telnet(stream)
        await client.login(b'ctlcmd', b'fixture', AsyncMock(), gsm=True)
        sent = [a.args[0] for a in stream.write.await_args_list]
        self.assertEqual(sent[0], b'\xff\xfd\x03')
        output = b''.join(sent)
        while output.startswith(b'\xff'):
            output = output[3:]
        self.assertEqual(output, b'ctlcmd\r\nfixture\r\n')
        self.assertEqual(b''.join(sent).count(b'\xff\xfd\x03'), 1)
        self.assertIsNone(client.login_stage)

    async def test_first_complete_report_is_available_before_stream_goes_idle(self):
        stream = AsyncMock()
        stream.read.side_effect = [b'infogsmall\r\nGSM2 +CREG: 0,', b'3\r\n', AssertionError('late flush')]
        feed = Telnet(stream).gsm_batches()
        self.assertEqual(await anext(feed), [b'GSM2 +CREG: 0,3'])
        await feed.aclose()

    async def test_last_diagnostics_before_menu_are_preserved(self):
        stream = AsyncMock()
        stream.read.side_effect = [b'infogsmall\r\nGSM4 searching\r\nLogin: \r\nignore after prompt\r\n']
        feed = Telnet(stream).gsm_batches()
        self.assertEqual(await anext(feed), [b'GSM4 searching'])
        with self.assertRaisesRegex(LogError, 'console'):
            await anext(feed)
        stream.write.assert_awaited_once_with(b'infogsmall\r\n')

    async def test_console_refusal_never_sends_a_second_command(self):
        for reply in (b'Login: ', b'Enter command: ', b'unknown command', b'sh: infogsmall: not found'):
            with self.subTest(reply=reply):
                stream = AsyncMock()
                stream.read.side_effect = [b'infogsmall\r\n'+reply[:3], reply[3:], b'']
                with self.assertRaisesRegex(LogError, 'console'):
                    await anext(Telnet(stream).gsm_batches())
                stream.write.assert_awaited_once_with(b'infogsmall\r\n')

    async def test_burst_from_32_modules_keeps_each_line_and_skips_command_echo(self):
        stream = AsyncMock()
        rows = [f'GSM{port} event {seq}'.encode() for seq in range(10) for port in range(1, 33)]
        stream.read.side_effect = [b'infog', b'small\r\n' + b'\r\n'.join(rows) + b'\r\n', b'']
        output = []
        with self.assertRaises(EOFError):
            async for group in Telnet(stream).gsm_batches():
                self.assertLessEqual(len(group), 256)
                output.extend(group)
        self.assertEqual(output, rows)
        stream.write.assert_awaited_once_with(b'infogsmall\r\n')
