"""Model and revision examples from the GHSFVT, GST1610 and GS selectors."""
import unittest

from goipcore import modems, packet_data, radio_wire


class ModemDialectTests(unittest.TestCase):
    def test_module_and_revision_must_agree(self):
        for module, version, expected in (
                ('Fibocom G610', 'G610_V0C.58.0D_T1B', 'G610'),
                ('G610-Q20', 'G610_V0C.58.0D_T1B', 'G610'),
                ('', 'M25MAR01A21_RSIM', 'M25'), ('Quectel M26', 'M26FBR03A01_RSIM', 'M26'),
                ('--', 'M35AR01', 'M35'), ('H330', 'H330S_V1H.10.17_RMT04', 'H330S'),
                ('EC20F', 'EC20CEFDGR06A07M4G', 'EC20'), ('EC25', 'EC25EFAR06A01M4G', 'EC25'),
                ('M26', 'M25MAR01A01_RSIM', None), ('G610', 'EC20CEFDGR06A07M4G', None),
                ('Other', 'G610', None), ('M260', '', None), ('Fibocom M35', '', None),
                ('M26;AT', '', None), ('M26-G610', '', None), ('M25_wait_cdr_create', '', None),
                ('MC8618', '', 'MC8618'), ('Model 237', '', 'ME200')):
            with self.subTest(model=module, version=version):
                self.assertEqual(modems.family(module, version), expected)
        self.assertFalse(set(modems.OBSERVE_ONLY).intersection(modems.DIALECTS))

    def test_operator_and_gsm_channel_dialects_are_independent(self):
        for model, dialect in modems.DIALECTS.items():
            with self.subTest(model=model):
                manual = dict(target='operator', action='apply', mode='manual', value='001010')
                auto = dict(target='operator', action='apply', mode='auto')
                quectel = dialect.lock == 'QLOCKF'
                self.assertEqual(radio_wire.commands(manual, queccell=quectel)[0], 'AT+COPS=1,2,"001010"')
                self.assertEqual(radio_wire.commands(auto, queccell=quectel)[0], 'AT+COPS=0')
                if model in ('H330', 'H330S', 'EC20', 'EC25'):
                    self.assertIsNone(dialect.lock_query)
                    continue
                lock = 'AT+GTBCCH?' if model == 'G610' else 'AT+QLOCKF?'
                self.assertEqual(dialect.lock_query, lock)
                self.assertEqual(radio_wire.commands(dict(target='bcch', action='read'), queccell=quectel), (lock,))

    def test_each_modem_reads_packet_status_and_only_activates_at_home_by_default(self):
        for model, dialect in modems.DIALECTS.items():
            for automatic, stat in ((False, 1), (False, 5), (True, 1), (True, 5)):
                with self.subTest(model=model, automatic=automatic, stat=stat):
                    session = packet_data.Exchange(dict(target='pdp', action='read'), automatic=automatic,
                                                   m26=dialect.m26_pdp, eps=dialect.eps)
                    reg = 'CEREG' if model in ('EC20', 'EC25') else 'CGREG'
                    replies = {
                        f'AT+{reg}?': [f'+{reg}: 0,{stat}'], 'AT+CGATT?': ['+CGATT: 1'],
                        'AT+CGDCONT=?': ['+CGDCONT: (1-3),"IP"'],
                        'AT+CGDCONT?': ['+CGDCONT: 1,"IP","example.net"'], 'AT+CGACT?': ['+CGACT: 1,0'],
                    }
                    seen = []
                    while session.commands and not session.write:
                        command = session.commands.popleft()
                        self.assertLess(len(seen), 8)
                        seen.append(command)
                        outcome = session.reply(command, replies[command])
                    self.assertIn(f'AT+{reg}?', seen)
                    self.assertEqual(session.write, 'AT+CGACT=1,1' if automatic and stat == 1 else None)
                    if not automatic:
                        self.assertEqual(outcome[0], 'succeeded')
                        self.assertTrue(session.report['contexts_complete'])
                        self.assertEqual(session.report['packet_registration'], stat)

    def test_eps_packet_status_does_not_replace_voice_or_override_denial(self):
        request = dict(target='pdp', action='read')
        for model in ('EC20', 'EC25'):
            for status in (1, 5, 3):
                with self.subTest(model=model, status=status):
                    exchange = packet_data.Exchange(request, eps=modems.DIALECTS[model].eps)
                    self.assertEqual(exchange.commands.popleft(), 'AT+CEREG?')
                    line = f'+CEREG: 3,{status},"0101","0022",7,0,14'
                    self.assertEqual(list(radio_wire.read_lines(packet_data.EPS, line.encode())), [('data', line)])
                    self.assertIsNone(exchange.reply(packet_data.EPS, [line]))
                    self.assertEqual(exchange.report['packet_domain'], 'EPS')
                    self.assertEqual(exchange.report['packet_registration'], status)
                    self.assertNotIn('registration', exchange.report)
                    self.assertEqual(exchange.report.get('reject_cause'), 14 if status == 3 else None)
                    self.assertEqual(exchange.commands[0], packet_data.ATTACH)
                    self.assertNotIn(packet_data.REGISTRATION, exchange.commands)
                    self.assertEqual(exchange.recovery('lost').commands[0], packet_data.EPS)

    def test_lte_does_not_authorize_activation_after_conflicting_reports(self):
        for lines, error, expected in ((['+CEREG: 3,3,,,,0,?'], None, 3),
                                       (['+CEREG: 0,3', '+CEREG: 0,1'], None, None),
                                       (['+CEREG: 0,3'], 'ERROR', None),
                                       ([], '+CME ERROR: 13', None)):
            exchange = packet_data.Exchange(dict(target='pdp', action='read'), eps=True, automatic=True)
            exchange.reply(exchange.commands.popleft(), ['+CGATT: 1'])
            result = exchange.reply(exchange.commands.popleft(), lines, error)
            self.assertEqual(exchange.report.get('packet_registration'), expected)
            self.assertEqual(result[0], 'failed')
            self.assertFalse(exchange.commands)
            self.assertIsNone(exchange.write)

    def test_lte_modem_on_gsm_checks_cgreg_once(self):
        for lines, error in ((['+CEREG: 2,0'], None), ([], 'ERROR'), ([], '+CME ERROR: 4')):
            exchange = packet_data.Exchange(dict(target='pdp', action='read'), eps=True)
            exchange.reply(exchange.commands.popleft(), lines, error)
            self.assertEqual(exchange.commands[0], packet_data.REGISTRATION)
            exchange.reply(exchange.commands.popleft(), ['+CGREG: 2,5'])
            self.assertNotIn('packet_domain', exchange.report)
            self.assertEqual(exchange.report['packet_registration'], 5)
            self.assertEqual(exchange.commands[0], packet_data.ATTACH)
            self.assertIsNone(exchange.write)
