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
