import unittest

from goipcore import packet_data as pdp, radio_wire


class PacketDataTests(unittest.TestCase):
    def test_gateway_queue_receipt_does_not_replace_or_hide_the_echo(self):
        tail = b''
        for data, expected in ((b'GETCMD:AT+CGACT?', []), (b'AT+CGACT?', [('echo', '')])):
            fragment, tail = radio_wire.command_fragment(pdp.STATES, tail, data)
            self.assertEqual(list(radio_wire.read_lines(pdp.STATES, fragment)), expected)
            self.assertFalse(tail)

    def test_fragmented_echo_definition_and_ok_at_each_datagram_boundary(self):
        data = b'write:AT+CGDCONT?\r\n+CGDCONT: 1,"IP","example.net"\r\nOK'
        expected = list(radio_wire.read_lines(pdp.DEFINITIONS, data))
        for split in range(1, len(data)):
            tail = b''
            lines = []
            for payload in (data[:split], data[split:]):
                fragment, tail = radio_wire.command_fragment(pdp.DEFINITIONS, tail, payload)
                lines.extend(radio_wire.read_lines(pdp.DEFINITIONS, fragment))
            self.assertEqual(lines, expected, split)
            self.assertFalse(tail)
        with self.assertRaises(ValueError):
            radio_wire.command_fragment(pdp.DEFINITIONS, b'', b'A' * 2049)

    def exchange(self, steps, **kwargs):
        exchange = pdp.Exchange({'action': 'read', 'target': 'pdp'}, **kwargs)
        result = self.feed(exchange, steps)
        self.assertFalse(exchange.commands)
        self.assertIsNotNone(result)
        return exchange.report, result

    def feed(self, exchange, steps):
        for command, lines, *error in steps:
            self.assertEqual(exchange.commands.popleft(), command)
            result = exchange.reply(command, lines, *error)
        return result

    caps = [(pdp.CAPABILITIES, ['+CGDCONT: (1-3),"IP"'])]
    empty = [(pdp.DEFINITIONS, []), (pdp.STATES, [])]
    off = [(pdp.DEFINITIONS, ['+CGDCONT: 1,"IP",""']), (pdp.STATES, ['+CGACT: 1,0'])]
    on = [off[0], (pdp.STATES, ['+CGACT: 1,1'])]
    home = [(pdp.ATTACH, ['+CGATT: 1']), (pdp.REGISTRATION, ['+CGREG: 2,1'])]
    visited = [home[0], (pdp.REGISTRATION, ['+CGREG: 2,5'])]
    detached = [(pdp.ATTACH, ['+CGATT: 0']), (pdp.REGISTRATION, ['+CGREG: 0,0'])]
    attach = [('AT+CGATT=1', [])]
    activate = [('AT+CGACT=1,1', [])]
    define = [('AT+CGDCONT=1,"IP",""', [])]
    address = [('AT+CGPADDR=1', ['+CGPADDR: 1,10.0.0.1'])]

    def test_return_of_gprs_requires_fresh_modem_evidence_before_activation(self):
        for m26 in (True, False):
            with self.subTest(m26=m26):
                settings = dict(automatic=True, resume_attached=True, m26=m26)
                for denied in (self.detached, self.visited):
                    _, result = self.exchange(denied, **settings)
                    self.assertEqual(result[0], 'failed')
                contexts = self.off if m26 else self.caps + self.off
                report, result = self.exchange(self.home + contexts + self.home + self.activate + self.on + self.address,
                                               **settings)
                self.assertEqual(result[0], 'succeeded')
                self.assertTrue(report['contexts'][0]['active'])
                self.assertEqual(report['contexts'][0]['apn'], '')

    def test_pdp_final_results_and_foreign_commands_do_not_expose_values(self):
        fragment, tail = radio_wire.command_fragment(pdp.DEFINITIONS, b'', b'+CME ERROR: ')
        self.assertFalse(fragment)
        fragment, tail = radio_wire.command_fragment(pdp.DEFINITIONS, tail, b'107')
        self.assertFalse(tail)
        self.assertEqual(list(radio_wire.read_lines(pdp.DEFINITIONS, fragment, pdp=True)), [('error', '+CME ERROR: 107')])
        for data, result in [(b'ERROR', 'ERROR'), (b'NO CARRIER', 'NO CARRIER'),
                             (b'+CMS ERROR: 304', '+CMS ERROR: 304'),
                             (b'+CME ERROR: private data', '+CME ERROR')]:
            self.assertEqual(list(radio_wire.read_lines(pdp.DEFINITIONS, data, pdp=True)), [('error', result)])
        payload, tail = radio_wire.command_fragment(pdp.DEFINITIONS, b'', b'write:AT+OTHER=secret')
        self.assertFalse(tail)
        self.assertEqual(list(radio_wire.read_lines(pdp.DEFINITIONS, payload, pdp=True)), [('other_command', '')])

    def test_m26_existing_ipv4_and_empty_list_have_different_requirements(self):
        steps = self.visited + self.off + self.visited + self.activate + self.on + self.address
        _, result = self.exchange(steps, m26=True, automatic=True, roaming=True)
        self.assertEqual(result[0], 'succeeded')
        _, result = self.exchange(self.visited, m26=True, automatic=True)
        self.assertIn('roaming is off', result[1])
        prefix = self.home + self.empty * 2
        _, result = self.exchange(prefix + [(pdp.CAPABILITIES, [], 'ERROR')], automatic=True, m26=True)
        self.assertEqual(result[0], 'failed')
        _, result = self.exchange(prefix + self.caps + self.home + self.define + self.off
                                  + self.home + self.activate + self.on + self.address, automatic=True, m26=True)
        self.assertEqual(result[0], 'succeeded')

    def test_m26_transitional_packet_service_is_checked_once_and_diagnosed(self):
        transition = [self.home[0], (pdp.REGISTRATION, ['+CGREG: 2,2'])]
        _, result = self.exchange(transition + self.home + self.on + self.address, automatic=True, m26=True)
        self.assertEqual(result[0], 'succeeded')
        _, result = self.exchange(transition * 2, automatic=True, m26=True)
        self.assertIn('CGREG 2, CGATT 1', result[1])
        self.assertNotIn('denied', result[1])
        _, result = self.exchange([self.home[0], (pdp.REGISTRATION, [], 'ERROR')], automatic=True, m26=True)
        self.assertIn('CGREG unknown, CGATT 1', result[1])
        self.assertIn('AT+CGREG? (ERROR)', result[1])
        _, result = self.exchange([self.home[0], (pdp.REGISTRATION, ['+CGREG: 3,3,,,,,0,14'])],
                                  automatic=True, m26=True)
        self.assertIn('denied', result[1])
        self.assertIn('Cause 14', result[1])

    def test_m26_retry_is_limited_to_two_plain_context_errors(self):
        command = {'target': 'pdp', 'action': 'read'}
        for error, lines, retry in [('ERROR', [], True), ('NO CARRIER', [], False),
                                    ('ERROR', ['+CGDCONT: 1,"IP",""'], False),
                                    ('+CME ERROR: 4', [], False), ('+CMS ERROR', [], False)]:
            query = pdp.Exchange(command, automatic=True, m26=True)
            pair = [(pdp.DEFINITIONS, lines, error), (pdp.STATES, [], 'ERROR')]
            self.assertEqual(self.feed(query, self.home + pair)[0], 'unknown')
            self.assertEqual(query.retry_context_read(), retry)
            if retry:
                fresh = query.recovery('Two errors.')
                self.assertEqual(self.feed(fresh, self.home + pair)[0], 'unknown')
                self.assertFalse(fresh.retry_context_read())
                self.assertFalse(fresh.commands)
        change = pdp.Exchange(command, automatic=True, m26=True)
        errors = [(pdp.DEFINITIONS, [], 'ERROR'), (pdp.STATES, [], 'ERROR')]
        self.feed(change, self.home + self.off + self.home + self.activate + errors)
        self.assertTrue(change.retry_context_read())
        verify = change.recovery('Two errors.')
        self.assertEqual(self.feed(verify, self.home[::-1] + self.off * 2)[0], 'unknown')
        self.assertFalse(verify.commands)

    def test_m26_two_interruptions_allow_only_one_readback(self):
        first = pdp.Exchange({'target': 'pdp', 'action': 'read'}, automatic=True, m26=True)
        change = first.recovery('Preflight gap.')
        self.assertFalse(change.can_recover())
        self.feed(change, self.home + self.off + self.home)
        self.assertEqual(change.commands.popleft(), 'AT+CGACT=1,1')
        self.assertTrue(change.can_recover())
        verify = change.recovery('Lost activation result.')
        self.assertFalse(verify.can_recover())
        errors = [(pdp.DEFINITIONS, [], 'ERROR'), (pdp.STATES, [], 'ERROR')]
        status, _ = self.feed(verify, self.home[::-1] + errors)
        self.assertEqual(status, 'unknown')
        self.assertFalse(verify.retry_context_read())
        self.assertFalse(verify.commands)
        self.assertFalse(verify.report['contexts_complete'])

    def test_m26_optional_type_error_preserves_address_and_blocks_apn_edit(self):
        report, result = self.exchange(self.visited[::-1] + self.on + self.address +
                                       [(pdp.CAPABILITIES, [], '+CME ERROR: 4')], m26=True)
        self.assertEqual(result[0], 'succeeded')
        self.assertEqual(report['contexts'][0]['addresses'], ['10.0.0.1'])
        self.assertTrue(report['contexts_complete'])
        self.assertFalse(report['supported'])
        self.assertIsNone(pdp.change_issue(dict(mode='deactivate', cid=1), report))
        self.assertTrue(pdp.change_issue(dict(mode='configure', cid=2, pdp_type='IP'), report))

    def test_m26_recheck_revalidates_roaming_and_stops_after_an_attach(self):
        pair = [(pdp.DEFINITIONS, [], 'ERROR'), (pdp.STATES, [], 'ERROR')]
        for prefix in ([], self.detached + self.attach):
            change = pdp.Exchange({'target': 'pdp', 'action': 'read'}, automatic=True, m26=True)
            self.assertEqual(self.feed(change, prefix + self.home + pair)[0], 'unknown')
            self.assertTrue(change.retry_context_read())
            fresh = change.recovery('Two errors.')
            if prefix:
                status, reason = self.feed(fresh, self.home[::-1] + self.off)
                self.assertEqual(status, 'unknown')
                self.assertIn('No PDP activation was sent', reason)
            else:
                status, reason = self.feed(fresh, self.visited)
                self.assertEqual(status, 'failed')
                self.assertIn('roaming is off', reason)
            self.assertFalse(fresh.commands)

    def test_lost_apn_reply_requires_matching_definition_and_hides_arguments(self):
        read = self.home[::-1] + self.caps
        previous, _ = self.exchange(read + self.off)
        request = dict(target='pdp', action='apply', mode='configure', snapshot='a' * 32,
                       cid=1, pdp_type='IP', apn='private.apn')
        change = pdp.Exchange(request, previous)
        self.assertIsNone(self.feed(change, self.caps + self.off))
        write = change.commands.popleft()
        self.assertEqual(write, 'AT+CGDCONT=1,"IP","private.apn"')
        note = change.interruption(write, 9, 10)
        self.assertNotIn('private.apn', note)
        self.assertIn('expected 9, received 10', note)
        updated = [(pdp.DEFINITIONS, ['+CGDCONT: 1,"IP","private.apn"']), self.off[1]]
        for settings, expected in ((updated, 'succeeded'), (self.off, 'unknown')):
            verify = change.recovery(note)
            self.assertEqual(self.feed(verify, read + settings)[0], expected)
            self.assertFalse(verify.commands)

    def test_active_cid_with_a_different_apn_cannot_confirm_activation(self):
        read = self.home[::-1] + self.caps
        previous, _ = self.exchange(read + self.off)
        change = pdp.Exchange(dict(target='pdp', action='apply', mode='activate', snapshot='a' * 32,
                                   cid=1), previous)
        self.assertIsNone(self.feed(change, self.caps + self.off + self.home + self.activate))
        verify = change.recovery('Missing packets.')
        other = [(pdp.DEFINITIONS, ['+CGDCONT: 1,"IP","other"']), self.on[1]]
        self.assertEqual(self.feed(verify, read + other + self.address)[0], 'unknown')
        self.assertFalse(verify.commands)

    def test_lost_verification_preserves_rejection_and_never_activates_after_definition(self):
        request = dict(target='pdp', action='read')
        read = self.home[::-1] + self.caps + self.off
        for steps, expected, message in (
            (self.empty * 2 + self.home + self.define, 'unknown', 'confirmed the IPv4 definition'),
            (self.off + self.home + [('AT+CGACT=1,1', [], '+CME ERROR: 127')], 'failed', 'Missing or unknown APN'),
        ):
            change = pdp.Exchange(request, automatic=True)
            self.assertIsNone(self.feed(change, self.caps + steps))
            verify = change.recovery('Missing packets.')
            status, reason = self.feed(verify, read)
            self.assertEqual(status, expected)
            self.assertIn(message, reason)
            self.assertFalse(verify.commands)

    def test_read_confirms_an_empty_list_without_writes(self):
        read = self.home[::-1] + self.caps
        report, result = self.exchange(read + self.empty + self.on + self.address)
        self.assertEqual(result[0], 'succeeded')
        self.assertTrue(report['contexts'][0]['active'])
        report, result = self.exchange(read + self.empty * 2)
        self.assertTrue(report['contexts_complete'])
        self.assertEqual(report['contexts'], [])
        partial = [self.off[0], self.empty[1]]
        for retry in (partial, self.empty):
            report, result = self.exchange(read + partial + retry)
            self.assertFalse(report['contexts_complete'])
            self.assertEqual(result[0], 'failed')

    def test_empty_g610_creates_only_after_confirmation_and_verifies_before_activation(self):
        steps = self.caps + self.empty * 2 + self.home + self.define + self.off
        _, result = self.exchange(steps + self.home + self.activate + self.on + self.address, automatic=True)
        self.assertEqual(result[0], 'succeeded')
        _, result = self.exchange(steps + self.visited, automatic=True)
        self.assertEqual(result[0], 'failed')
        _, result = self.exchange(self.caps + self.empty * 2 + self.home + self.define + self.empty * 2,
                                  automatic=True)
        self.assertEqual(result[0], 'unknown')

    def test_default_does_not_override_active_or_other_contexts_or_guess_registration(self):
        report, result = self.exchange(self.caps + self.on + self.address, automatic=True)
        self.assertIn('left unchanged', result[1])
        self.assertTrue(report['contexts'][0]['addresses'])
        for rows in ([(pdp.DEFINITIONS, ['+CGDCONT: 1,"IPV6","v6"']), self.off[1]],
                     [(pdp.DEFINITIONS, ['+CGDCONT: 2,"IP","other"']), (pdp.STATES, ['+CGACT: 2,0'])],
                     [(pdp.DEFINITIONS, [], ''), self.empty[1]]):
            self.exchange(self.caps + rows, automatic=True)
        for registration in (self.visited, [(pdp.ATTACH, [], ''), self.home[1]],
                             [self.home[0], (pdp.REGISTRATION, ['+CGREG: 3,3'])],
                             [self.home[0], (pdp.REGISTRATION, [], '')]):
            _, result = self.exchange(self.caps + self.off + registration, automatic=True)
            self.assertEqual(result[0], 'failed')
        _, result = self.exchange(self.caps + self.off + self.visited + self.activate + self.on + self.address,
                                  automatic=True, roaming=True)
        self.assertEqual(result[0], 'succeeded')

    def test_detached_modem_must_confirm_attach_before_context_changes(self):
        steps = self.detached + self.attach + self.home + self.caps + self.off + self.home
        report, result = self.exchange(steps + self.activate + self.on + self.address, automatic=True, detached=True)
        self.assertEqual(result[0], 'succeeded')
        self.assertTrue(report['attached'])
        # A stale gateway report never overrides a direct modem reply.
        self.exchange(self.home + self.caps + self.on + self.address, automatic=True, detached=True)
        self.exchange(self.caps + self.off + self.detached + self.attach + self.home + self.caps + self.on + self.address,
                      automatic=True)
        transition = [self.home[0], (pdp.REGISTRATION, ['+CGREG: 0,2'])]
        self.exchange(self.detached + self.attach + transition + self.home + self.caps + self.on + self.address,
                      automatic=True, detached=True)
        for state in (self.detached * 2, self.visited, [self.home[0], (pdp.REGISTRATION, [], '')]):
            _, result = self.exchange(self.detached + self.attach + state, automatic=True, detached=True)
            self.assertEqual(result[0], 'failed')
        _, result = self.exchange(self.detached + [(pdp.ATTACH_GPRS, [], '+CME ERROR: 107')],
                                  automatic=True, detached=True)
        self.assertEqual(result[0], 'failed')
        self.assertIn('GPRS services not allowed', result[1])

    def test_no_attach_on_packet_denial_search_or_uncertain_registration(self):
        for value in ('0,2', '3,3,,,,,0,14', '0,4', '0,5', '5', 'bad'):
            _, result = self.exchange([self.detached[0], (pdp.REGISTRATION, ['+CGREG: ' + value])],
                                      automatic=True, detached=True)
            self.assertEqual(result[0], 'failed')
            self.assertEqual('denied' in result[1], value.startswith('3,3'))

    def test_lost_attach_reply_can_only_read_back(self):
        change = pdp.Exchange({'target': 'pdp', 'action': 'read'}, automatic=True, detached=True)
        self.assertIsNone(self.feed(change, self.detached))
        self.assertEqual(change.commands.popleft(), pdp.ATTACH_GPRS)
        for service in (self.home, self.detached):
            verify = change.recovery('Missing packets.')
            result = self.feed(verify, service[::-1] + self.caps + self.off)
            self.assertEqual(result[0], 'unknown')
            self.assertIn('No PDP activation was sent', result[1])
            self.assertFalse(verify.commands)

    def test_line24_failed_context_reads_distinguish_modem_and_parser(self):
        report, result = self.exchange(self.detached[::-1] + self.caps + [
            (pdp.DEFINITIONS, ['+CGDCONT: 1,"IP","secret apn"']),
            (pdp.STATES, [], ''),
        ])
        self.assertEqual(result[0], 'failed')
        self.assertFalse(report['contexts_complete'])
        self.assertEqual(report['warnings'], ['AT+CGDCONT? (invalid reply)', 'AT+CGACT? (modem error)'])
        self.assertNotIn('secret', str(report))
        _, result = self.exchange(self.detached + self.attach + self.home + self.caps + [
            (pdp.DEFINITIONS, [], ''), (pdp.STATES, [], '+CME ERROR: 4')
        ], automatic=True, detached=True)
        self.assertEqual(result[0], 'unknown')
        self.assertIn('AT+CGACT? (+CME ERROR: 4)', result[1])

    def test_manual_activation_checks_current_packet_service_without_reattaching(self):
        request = dict(target='pdp', action='apply', mode='activate', snapshot='a' * 32, cid=1)
        previous, _ = self.exchange(self.home[::-1] + self.caps + self.off)
        transition = [self.home[0], self.detached[1]]
        for m26 in (False, True):
            settings = ([] if m26 else self.caps) + self.off
            for replies, message in (
                (transition * 2, 'CGREG 0, CGATT 1'),
                (transition + self.detached, 'CGREG 0, CGATT 0'),
                (self.detached, 'CGREG 0, CGATT 0'),
                ([self.home[0], (pdp.REGISTRATION, [], 'ERROR')], 'CGREG unknown'),
                ([(pdp.ATTACH, [], 'ERROR'), self.home[1]], 'CGATT unknown'),
                ([self.home[0], (pdp.REGISTRATION, ['+CGREG: 3,3,,,,,0,14'])], 'Cause 14'),
            ):
                change = pdp.Exchange(request, previous, m26=m26)
                state, reason = self.feed(change, settings + replies)
                self.assertEqual(state, 'failed')
                self.assertIn(message, reason)
                self.assertIsNone(change.write)
                self.assertFalse(change.commands)
            change = pdp.Exchange(request, previous, m26=m26)
            self.assertIsNone(self.feed(change, settings + transition + self.visited))
            self.assertEqual(list(change.commands), ['AT+CGACT=1,1'])

    def test_cme_100_apn_guidance_requires_attached_inactive_default_context(self):
        custom = [(pdp.DEFINITIONS, ['+CGDCONT: 1,"IP","example.private"']), self.off[1]]
        for before, service, after, hint in (
            (self.off, self.visited, self.off, True),
            (self.off, self.detached, self.off, False),
            (self.off, self.visited, custom, False),
            (custom, self.visited, custom, False),
        ):
            reject = [('AT+CGACT=1,1', [], '+CME ERROR: 100')]
            _, (status, reason) = self.exchange(self.visited + before + self.visited + reject
                                                + service[::-1] + after, m26=True, automatic=True, roaming=True)
            self.assertEqual(status, 'failed')
            self.assertIn('CME ERROR 100. Unknown modem error', reason)
            self.assertEqual('Try an explicit APN for the next test on context 1' in reason, hint)
            self.assertNotIn('example.private', reason)

    def test_manual_cme_100_guidance_names_the_affected_context(self):
        off = [(pdp.DEFINITIONS, ['+CGDCONT: 2,"IP",""']), (pdp.STATES, ['+CGACT: 2,0'])]
        previous, _ = self.exchange(self.visited[::-1] + off + self.caps, m26=True)
        request = dict(target='pdp', action='apply', mode='activate', snapshot='a' * 32, cid=2)
        change = pdp.Exchange(request, previous, m26=True)
        reject = [('AT+CGACT=1,2', [], '+CME ERROR: 100')]
        status, reason = self.feed(change, off + self.visited + reject + self.visited[::-1] + off)
        self.assertEqual(status, 'failed')
        self.assertIn('Try an explicit APN for the next test on context 2', reason)
        self.assertFalse(change.commands)
        self.assertIsNone(change.rejected_apn)

    def test_g610_auto_activation_uses_new_evidence_after_cme_148(self):
        transition = [self.home[0], self.detached[1]]
        reject = [('AT+CGACT=1,1', [], '+CME ERROR: 148')]
        for service, expected in ((self.detached[::-1], 'CGREG 0, CGATT 0'),
                                  ([(pdp.REGISTRATION, [], 'ERROR'), (pdp.ATTACH, [], 'ERROR')],
                                   'CGREG unknown, CGATT unknown')):
            report, (status, reason) = self.exchange(
                self.caps + self.off + transition + self.visited + reject + service + self.off,
                automatic=True, roaming=True)
            self.assertEqual(status, 'failed')
            self.assertIn('AT+CGACT', reason)
            self.assertIn('CME ERROR 148', reason)
            self.assertIn('Before activation · CGREG 5, CGATT 1', reason)
            self.assertIn('network default APN', reason)
            self.assertIn(expected, reason)
            self.assertNotEqual(report.get('packet_registration'), 5)
            self.assertIsNot(report.get('attached'), True)
        custom = [(pdp.DEFINITIONS, ['+CGDCONT: 1,"IP","example.private"']), self.off[1]]
        _, (_, reason) = self.exchange(self.caps + custom + transition + self.visited + reject
                                       + self.detached[::-1] + custom, automatic=True, roaming=True)
        self.assertNotIn('example.private', reason)
        self.assertNotIn('network default APN', reason)
        _, result = self.exchange(self.caps + self.off + transition + self.visited, automatic=True)
        self.assertIn('roaming is off', result[1])

    def test_148_recovery_only_activates_the_same_inactive_ipv4_after_fresh_checks(self):
        changed = [(pdp.DEFINITIONS, ['+CGDCONT: 1,"IP","other.example"']), self.off[1]]
        for steps, reason in (
            (self.empty * 2, 'changed'),
            (changed, 'changed'),
            (self.off + self.detached, 'No PDP activation'),
            (self.off + self.visited, 'roaming is off'),
            (self.on + self.address, 'left unchanged'),
            (self.off + self.home + self.activate + self.on + self.address, 'confirmed active IPv4'),
        ):
            _, (_, result) = self.exchange(self.caps + steps, automatic=True, recovery_apn='')
            self.assertIn(reason, result)
        first = pdp.Exchange({'action': 'read', 'target': 'pdp'}, automatic=True, recovery_apn='',
                             roaming=True, m26=True)
        fresh = first.recovery('Preflight gap.')
        self.assertIn('changed', self.feed(fresh, self.visited + changed)[1])
        self.assertFalse(fresh.commands)
        _, result = self.exchange(self.detached, automatic=True, m26=True, recovery_apn='')
        self.assertIn('No PDP activation', result[1])

    def test_automatic_rejection_and_uncertain_activation_never_replay(self):
        steps = self.caps + self.off + self.home
        _, result = self.exchange(steps + [('AT+CGACT=1,1', [], '+CME ERROR: 127')] + self.home[::-1] + self.off,
                                  automatic=True)
        self.assertIn('Missing or unknown APN', result[1])
        _, result = self.exchange(steps + self.activate + self.off * 2, automatic=True)
        self.assertEqual(result[0], 'unknown')
        _, result = self.exchange(steps + self.activate + self.off + self.on + self.address, automatic=True)
        self.assertEqual(result[0], 'succeeded')

    def test_strict_request_and_token_limit(self):
        request = dict(target='pdp', action='apply', mode='configure', snapshot='a' * 32,
                       cid=1, pdp_type='IPV4V6', apn='')
        self.assertIsNone(pdp.validate(request))
        maximum = 64 - len(pdp.definition(request))
        self.assertIsNone(pdp.validate(dict(request, apn='a' * maximum)))
        for apn in ('a' * (maximum + 1), 'one..two', '.one', 'one-', '-two', 'one.2\n', '"', ';\rATZ', None, 'a b'):
            self.assertTrue(pdp.validate(dict(request, apn=apn)))
        for invalid in (dict(mode='deactivate'), dict(cid=True), dict(cid='1'), dict(cid=0),
                        dict(snapshot=''), dict(command='AT'), dict(pdp_type='PPP')):
            with self.assertRaises(ValueError):
                pdp.Exchange({**request, **invalid})
        with self.assertRaises(ValueError):
            radio_wire.commands({'target': 'pdp', 'action': 'read'})

    def test_packet_registration_and_attach_are_independent(self):
        self.assertEqual(pdp.registration(['5', '002,001,2648,988b']), {'packet_registration': 1})
        self.assertEqual(pdp.registration(['3,3,"0001","00AE",0,"01",0,14']),
                         {'packet_registration': 3, 'cause_type': 0, 'reject_cause': 14})
        self.assertEqual(pdp.registration(['5,3,,,,,1,77']), {'packet_registration': 3, 'cause_type': 1, 'reject_cause': 77})
        self.assertEqual(pdp.registration(['2,3,,,,0,13']), {'packet_registration': 3})
        self.assertEqual(pdp.registration(['3,5,,,,,0,13']), {'packet_registration': 5})
        for malformed in (['1'], ['2,1', '2,5'], ['+CGREG: 1,"1234","0001"']):
            with self.assertRaises(ValueError):
                pdp.registration(malformed)

    def test_quoted_and_numeric_dialects(self):
        self.assertEqual(pdp.capabilities(['(1-2,4),"IP",,,(0),(0,1)', '(2),("IPV6","IPV4V6"),,,(0)']),
                         {'1': ['IP'], '2': ['IP', 'IPV6', 'IPV4V6'], '4': ['IP']})
        self.assertEqual(pdp.addresses('0.0.0.0,"::"'), [])
        self.assertEqual(pdp.addresses('010.002.003.009'), ['10.2.3.9'])
        self.assertEqual(pdp.addresses('"10.20.30.40","2001:db8::1"'), ['10.20.30.40', '2001:db8::1'])
        self.assertEqual(pdp.addresses('32.1.13.184.0.0.0.0.0.0.0.0.0.0.0.1'), ['2001:db8::1'])
        self.assertEqual(pdp.rows(pdp.DEFINITIONS, ['1,"IP","example.net","1.2.3.4",0,0']),
                         {1: {'apn': 'example.net', 'pdp_type': 'IP', 'definition_addresses': ['1.2.3.4']}})
        with self.assertRaises(ValueError):
            pdp.addresses('10.0.0.1,malformed')
        with self.assertRaises(ValueError):
            pdp.rows(pdp.STATES, ['1,0', '1,1'])
        with self.assertRaises(ValueError):
            pdp.rows(pdp.DEFINITIONS, ['1,"IP","one"', '1,"IP","two"'])

    def active_contexts(self, active=(1,)):
        exchange = pdp.Exchange({'target': 'pdp', 'action': 'read'})
        for command, lines in [
            (pdp.REGISTRATION, ['+CGREG: 2,5']), (pdp.ATTACH, ['+CGATT: 1']),
            (pdp.CAPABILITIES, ['+CGDCONT: (1-3),"IP",,,(0),(0)']),
            (pdp.DEFINITIONS, ['+CGDCONT: 1,"IP","","0.0.0.0",0,0',
                               '+CGDCONT: 2,"IP","old","10.1.1.2",0,0',
                               '+CGDCONT: 3,"IP","","bad",0,0']),
            (pdp.STATES, [f'+CGACT: {cid},{int(cid in active)}' for cid in (3, 2, 1)]),
        ]:
            self.assertEqual(exchange.commands.popleft(), command)
            self.assertIsNone(exchange.reply(command, lines))
        return exchange

    def test_only_active_cid_is_queried_and_inactive_addresses_are_hidden(self):
        exchange = self.active_contexts()
        command = exchange.commands.popleft()
        self.assertEqual(command, 'AT+CGPADDR=1')
        lines = list(radio_wire.read_lines(command, b'write:AT+CGPADDR=1\r\n+CGREG: 5\r\n'
                                                   b'+CGPADDR: 1,"10.2.3.4"\r\nOK'))
        self.assertEqual(lines, [('echo', ''), ('data', '+CGPADDR: 1,"10.2.3.4"'), ('ok', '')])
        self.assertEqual(exchange.reply(command, [lines[1][1]])[0], 'succeeded')
        self.assertFalse(exchange.commands)
        first, second, third = exchange.report['contexts']
        self.assertEqual(first['addresses'], ['10.2.3.4'])
        self.assertFalse(second['active'] or third['active'])
        self.assertNotIn('definition_addresses', second)
        self.assertNotIn('10.1.1.2', str(exchange.report))
        self.assertNotIn('bad', str(exchange.report))

    def test_multiple_active_contexts_are_independent(self):
        exchange = self.active_contexts((1, 2, 3))
        self.assertEqual(list(exchange.commands), [f'AT+CGPADDR={cid}' for cid in (1, 2, 3)])
        self.assertIsNone(exchange.reply(exchange.commands.popleft(), ['+CGPADDR: 1,10.2.3.4']))
        self.assertIsNone(exchange.reply(exchange.commands.popleft(), [], '+CME ERROR: 4'))
        self.assertEqual(exchange.reply(exchange.commands.popleft(), ['+CGPADDR: 003,10.2.3.6'])[0], 'succeeded')
        first, second, third = exchange.report['contexts']
        self.assertEqual(first['addresses'], ['10.2.3.4'])
        self.assertEqual(second['addresses'], [])
        self.assertEqual(second['definition_addresses'], ['10.1.1.2'])
        self.assertIn('CME 4', second['address_note'])
        self.assertEqual(third['addresses'], ['10.2.3.6'])
        self.assertFalse(exchange.report['warnings'])

    def test_wrong_cid_empty_and_invalid_replies_never_supply_an_address(self):
        for replies in ([], ['1'], ['1,""'], ['1,0.0.0.0'], ['1,not-an-ip'], ['2,"10.9.9.9"'],
                        ['1,10.2.3.4', '1,10.2.3.5']):
            with self.subTest(replies=replies):
                exchange = self.active_contexts()
                lines = ['+CGPADDR: ' + value for value in replies]
                self.assertEqual(exchange.reply(exchange.commands.popleft(), lines)[0], 'succeeded')
                item = exchange.report['contexts'][0]
                self.assertTrue(item['active'])
                self.assertFalse(item['addresses'])
                self.assertNotIn('definition_addresses', item)
                self.assertIn('address_note', item)

    def test_partial_status_and_unsupported_queries(self):
        exchange = pdp.Exchange(dict(target='pdp', action='read'))
        for command, lines, error in [
            (pdp.REGISTRATION, ['+CGREG: 2,5'], None), (pdp.ATTACH, ['+CGATT: 0'], None),
            (pdp.CAPABILITIES, [], ''), (pdp.DEFINITIONS, ['+CGDCONT: 1,"IP",""'], None),
            (pdp.STATES, [], '+CME ERROR: 4'),
        ]:
            self.assertEqual(exchange.commands.popleft(), command)
            outcome = exchange.reply(command, lines, error)
        self.assertEqual(outcome[0], 'failed')
        self.assertEqual(exchange.report['packet_registration'], 5)
        self.assertFalse(exchange.report['attached'])
        self.assertIsNone(exchange.report['contexts'][0]['active'])
        self.assertTrue(pdp.change_issue(dict(mode='activate', cid=1), exchange.report))
        self.assertEqual(list(radio_wire.read_lines('AT+CGACT=1,1', b'+CME ERROR: private data')), [('error', '')])

    def test_create_without_activation_and_confirm_by_cid(self):
        request = dict(target='pdp', action='apply', mode='configure', cid=2, pdp_type='IP', apn='new.example',
                       snapshot='f' * 32)
        exchange = pdp.Exchange(request, {'contexts': []})
        for command, lines in [
            (pdp.CAPABILITIES, ['+CGDCONT: (1-2),("IP")']), (pdp.DEFINITIONS, []), (pdp.STATES, []),
            ('AT+CGDCONT=2,"IP","new.example"', []), (pdp.REGISTRATION, ['+CGREG: 0,0']),
            (pdp.ATTACH, ['+CGATT: 0']), (pdp.DEFINITIONS, ['+CGDCONT: 2,"IP","NEW.EXAMPLE"']),
            (pdp.STATES, ['+CGACT: 2,0']),
        ]:
            self.assertEqual(exchange.commands.popleft(), command)
            outcome = exchange.reply(command, lines)
        self.assertEqual(outcome[0], 'succeeded')
        self.assertFalse(exchange.commands)
        self.assertFalse(exchange.report['contexts'][0]['active'])
