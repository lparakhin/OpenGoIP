"""Synthetic fleet snapshots. No external Telegram traffic."""

from datetime import datetime, timedelta, timezone
from unittest import TestCase
from unittest.mock import Mock, patch

from goipcontrol import telegram_inventory as fleet, telegram_monitor as monitor, telegram_sms
from goipcore.sim_identity import home_reference
from tools.sync_mcc_mnc import merge


NOW = datetime(2026, 12, 1, tzinfo=timezone.utc)


class MonitorTests(TestCase):
    def setUp(self):
        self.slot = dict(id='s', wire='101', login='ONLINE', card='ONLINE')
        self.bank = dict(kind='simbank', id='b', wire='1', name='North', state='ONLINE', ports=[self.slot])
        self.line = dict(id='l', wire='2001', login='ONLINE', gsm='registered', sim_id='a', confirmed=True, slot='101')
        self.gateway = dict(kind='gateway', id='g', wire='20', name='West', state='ONLINE', ports=[self.line])
        self.states = {}

    def check(self, seconds):
        self.states, alarms = monitor.transitions(self.states, [self.bank, self.gateway], NOW + timedelta(seconds=seconds))
        return alarms

    def assert_recovery(self, loss, recovery):
        headline, device, *_ = loss.splitlines()
        expected = headline.replace('🚨', '✅').replace('OFFLINE', 'RECOVERED').replace('LOST', 'RESTORED')
        self.assertEqual(recovery.splitlines()[:2], [expected, device])

    def test_device_failure_suppresses_child_storm_and_short_flaps(self):
        self.assertEqual(self.check(0), [])
        self.slot['card'] = 'OFFLINE'
        self.assertEqual(self.check(1), [])
        self.slot['card'] = 'ONLINE'
        self.assertEqual(self.check(24), [])
        self.bank['state'] = self.gateway['state'] = self.line['login'] = self.slot['card'] = 'OFFLINE'
        self.line['gsm'] = 'not_registered'
        self.assertEqual(self.check(32), [])
        self.assertEqual(self.check(61), [])
        bank, = self.check(62)
        self.assertTrue(bank.startswith('🚨 SIM BANK OFFLINE · #'))
        self.assertIn('SIM Bank 1 · North', bank)
        self.assertEqual(self.check(151), [])
        gateway, = self.check(152)
        self.assertTrue(gateway.startswith('🚨 GATEWAY OFFLINE · #'))
        self.assertIn('📡 GoIP 20 · West', gateway)
        self.assertNotIn('Channel', gateway)
        self.assertEqual(self.check(180), [])
        self.bank['state'] = self.gateway['state'] = self.line['login'] = self.slot['card'] = 'ONLINE'
        self.line['gsm'] = 'registered'
        bank_back, gateway_back = self.check(181)
        self.assert_recovery(bank, bank_back)
        self.assert_recovery(gateway, gateway_back)
        self.assertEqual(self.check(182), [])

    def test_gateway_recovery_does_not_close_a_gsm_incident(self):
        self.check(0)
        self.line['gsm'] = 'not_registered'
        self.check(10)
        due = 10 + monitor.GSM_OFFLINE_SECONDS
        gsm, = self.check(due)
        self.assertTrue(gsm.startswith('🚨 GSM REGISTRATION LOST · #'))
        self.assertNotIn('OFFLINE', gsm)
        self.gateway['state'] = self.line['login'] = 'OFFLINE'
        self.assertEqual(self.check(due + 10), [])
        gateway, = self.check(due + 130)
        self.assertTrue(gateway.startswith('🚨 GATEWAY OFFLINE · #'))
        self.assertNotEqual(gsm.splitlines()[0].split('#')[-1], gateway.splitlines()[0].split('#')[-1])
        self.line['gsm'] = 'registered'
        self.assertEqual(self.check(due + 140), [])
        self.gateway['state'] = self.line['login'] = 'ONLINE'
        self.line['confirmed'] = False
        self.assert_recovery(gateway, *self.check(due + 150))
        self.line['confirmed'] = True
        self.assert_recovery(gsm, *self.check(due + 160))
        self.assertEqual(self.check(due + 170), [])

    def test_registration_loss_still_opens_after_three_minutes_on_an_online_gateway(self):
        self.check(0)
        self.line['gsm'] = 'not_registered'
        for elapsed in range(0, 180, 10):
            self.assertEqual(self.check(10 + elapsed), [])
        self.assertEqual(self.check(189), [])
        alert, = self.check(190)
        self.assertRegex(alert, r'^🚨 GSM REGISTRATION LOST · #[0-9a-f]{10}\n📡 GoIP 20 · West\n'
                                r'Channel 2001 · SIM 101 · Gateway online\n🌐 Last PLMN · Unknown\n'
                                r'⏱ Since first loss · 3m 00s$')
        self.line['gsm'] = 'registered'
        self.assert_recovery(alert, *self.check(204))

    def test_channel_outage_cancels_pending_gsm_alert(self):
        self.check(0)
        self.line['gsm'] = 'not_registered'
        self.check(10)
        self.line['login'] = 'OFFLINE'
        self.check(20)
        channel, = self.check(140)
        self.assertTrue(channel.startswith('🚨 CHANNEL OFFLINE · #'))
        self.assertIn('📡 GoIP 20 · West\nChannel 2001', channel)
        self.assertEqual(self.check(140 + monitor.GSM_OFFLINE_SECONDS), [])
        self.line['login'] = 'ONLINE'
        back = 150 + monitor.GSM_OFFLINE_SECONDS
        self.assert_recovery(channel, *self.check(back))
        self.assertEqual(self.check(back + monitor.GSM_OFFLINE_SECONDS - 1), [])
        self.line['gsm'] = 'registered'
        self.assertEqual(self.check(back + monitor.GSM_OFFLINE_SECONDS), [])

    def test_short_goip_outages_are_silent_and_do_not_accumulate(self):
        self.check(0)
        # The previous 30-second delay plus 27 and 42 seconds to recovery.
        for start, duration in ((10, 57), (80, 72), (160, 119)):
            self.line['login'] = 'OFFLINE'
            self.assertEqual(self.check(start), [])
            self.assertEqual(self.check(start + duration - 1), [])
            self.line['login'] = 'ONLINE'
            self.assertEqual(self.check(start + duration), [])
        self.line['gsm'] = 'not_registered'
        self.assertEqual(self.check(300) + self.check(370), [])
        self.line['gsm'] = 'registered'
        self.assertEqual(self.check(372), [])
        self.assertEqual(self.states['sim:a:l'], {'state': 'ONLINE'})

    def test_gsm_interruptions_from_december_20_do_not_send_three_pairs(self):
        # Replay from the old 120-second delay plus time to recovery, then
        # from the earlier card resets. A reset alone does not prove GSM loss.
        for intervals in (((10, 149), (478, 147), (949, 144)), ((10, 172), (483, 165), (955, 161))):
            self.states = {}
            self.check(0)
            for start, duration in intervals:
                self.line['gsm'] = 'not_registered'
                for elapsed in range(0, duration, 10):
                    self.assertEqual(self.check(start + elapsed), [])
                self.line['gsm'] = 'registered'
                self.assertEqual(self.check(start + duration), [])
            self.assertEqual(self.states['sim:a:l'], {'state': 'ONLINE'})

    def test_december_22_two_gateways_three_incidents_and_a_day_of_checks(self):
        # Model the three pairs in the example with the first loss alert at t=0.
        second = dict(self.line, id='l2', wire='3001', sim_id='b', slot='102', network='250/01 MTS')
        self.line['network'] = '250/02 MegaFon'
        gateways = [self.gateway, dict(self.gateway, id='g2', wire='30', name='East', ports=[second])]
        incidents = [(self.line, 0, 388), (second, 1425, 1621), (self.line, 1463, 1710)]
        times = set(range(-200, 86401, 10))
        for _, alarm, recovery in incidents:
            times.update((alarm - 180, alarm, recovery))
        alerts = {}
        due = None
        for second_in_test in sorted(times):
            now = NOW + timedelta(seconds=second_in_test)
            for line, alarm, recovery in incidents:
                if second_in_test == alarm - 180:
                    line['gsm'] = 'not_registered'
                if second_in_test == recovery:
                    line['gsm'] = 'registered'
            self.states, batch = monitor.transitions(self.states, gateways, now, due)
            due = now + timedelta(seconds=10)
            if batch:
                alerts[second_in_test], = batch
        self.assertEqual(sorted(alerts), [0, 388, 1425, 1463, 1621, 1710])
        self.assertEqual(len({alerts[t].splitlines()[0] for _, t, _ in incidents}), 3)
        for line, alarm, recovery in incidents:
            self.assert_recovery(alerts[alarm], alerts[recovery])
            self.assertIn('Last PLMN · ' + line['network'], alerts[alarm])
            self.assertEqual(alerts[recovery].count(line['network']), 1)
        self.assertIn('9m 28s', alerts[388])
        self.assertIn('6m 16s', alerts[1621])
        self.assertIn('7m 07s', alerts[1710])

    def test_new_generation_of_same_assignment_cannot_inherit_a_loss_or_recovery(self):
        self.line.update(assignment=['bind', 1], network='250/02 MegaFon', home='Old carrier', roaming=True)
        self.check(0)
        self.line['gsm'] = 'not_registered'
        self.check(10)
        self.line['assignment'] = ['bind', 3]
        self.assertEqual(self.check(190), [])
        self.line.update(gsm='registered', network='250/01 MTS', home='—', roaming=False)
        self.assertEqual(self.check(200), [])
        self.line['gsm'] = 'not_registered'
        self.check(210)
        loss, = self.check(390)
        self.assertIn('Last PLMN · 250/01 MTS', loss)
        self.assertNotIn('MegaFon', loss)
        self.assertNotIn('Old carrier', loss)
        self.assertNotIn(' · R\n', loss)
        self.line.update(assignment=['bind', 5], gsm='registered')
        self.assertEqual(self.check(400), [])

    def test_confirmed_roaming_stays_with_the_last_registered_network(self):
        self.line.update(network='250/02 MegaFon', home='250/01 MTS', roaming=True)
        self.check(0)
        self.line.update(gsm='not_registered', network='Ignore', home='Ignore', roaming=False)
        self.check(10)
        loss, = self.check(190)
        self.assertIn('🌐 Last PLMN · 250/02 MegaFon · R\n💳 SIM operator · 250/01 MTS', loss)
        self.assertNotIn('Ignore', loss)
        self.line.update(gsm='registered', network='250/02 MegaFon', home='250/01 MTS', roaming=True)
        restored, = self.check(200)
        self.assert_recovery(loss, restored)
        self.assertIn('🌐 PLMN · 250/02 MegaFon · R\n💳 SIM operator · 250/01 MTS', restored)
        self.assertEqual(restored.count('🌐'), 1)
        self.line['roaming'] = False
        self.assertEqual(self.check(210), [])
        self.line['gsm'] = 'not_registered'
        self.check(220)
        next_loss, = self.check(400)
        self.assertNotIn(' · R\n', next_loss)

    def test_home_operator_changes_on_recovery_without_rewriting_history(self):
        self.line.update(network='Visited', home='Old operator')
        self.check(0)
        self.line.update(gsm='denied')
        self.check(10)
        loss, = self.check(190)
        self.line.update(gsm='registered', home='New operator')
        back, = self.check(200)
        self.assert_recovery(loss, back)
        self.assertIn('💳 Last SIM operator · Old operator\n💳 Current SIM operator · New operator', back)

    def test_unknown_network_and_blocked_parent_cannot_supply_a_recovery_network(self):
        self.line['network'] = 'Visited network'
        self.check(0)
        self.line.update(gsm='not_registered', network='Ignore on logout')
        self.check(10)
        alarm, = self.check(190)
        self.assertIn('Last PLMN · Visited network', alarm)
        self.assertNotIn('Ignore', alarm)
        self.line.update(gsm='registered', network='Ignore while offline', login='OFFLINE')
        self.assertEqual(self.check(200), [])
        self.line.update(login='ONLINE', network='—')
        back, = self.check(210)
        self.assert_recovery(alarm, back)
        self.assertIn('Last PLMN · Visited network\n🌐 Current PLMN · Unknown', back)
        self.assertNotIn('Ignore', back)
        self.line['gsm'] = 'not_registered'
        self.check(220)
        next_loss, = self.check(400)
        self.assertIn('Last PLMN · Unknown', next_loss)
        self.assertNotIn('Visited network', next_loss)

    def test_new_login_epoch_and_an_interrupted_parent_need_new_evidence(self):
        self.line['network'] = 'MTS'
        self.check(0)
        self.line.update(gsm='not_registered')
        self.check(10)
        loss, = self.check(190)
        self.line.update(gsm='registered', network='—', login_report='r1', registration_since=NOW)
        self.assertEqual(self.check(200), [])
        self.line.update(login_report='r2', registration_since=NOW + timedelta(seconds=1))
        self.assertEqual(self.check(210), [])
        self.line['login'] = 'OFFLINE'
        self.assertEqual(self.check(220), [])
        self.line.update(login='ONLINE', login_report='r3')
        self.assertEqual(self.check(230), [])
        self.line.update(network='MTS')
        restored, = self.check(240)
        self.assert_recovery(loss, restored)
        self.assertIn('🌐 PLMN · MTS', restored)
        self.assertNotIn('Unknown', restored)

    def test_gateway_login_cannot_override_a_conflicting_cs_result(self):
        self.check(0)
        self.line.update(gsm='not_registered')
        self.check(10)
        loss, = self.check(190)
        report = dict(line_gsm_state='registered', line_operator='MTS')
        voice = dict(freshness='fresh',registration_state='not_registered',roaming_badge=None)
        snapshot = dict(domains={'CS':voice}, subscription={}, sim_id='a',
                        serving=dict(basis='unknown', plmn=None, operator=None))
        for index, state in enumerate(('not_registered', 'conflict', 'searching', 'registered_home')):
            voice['registration_state'] = state
            fleet.registration_details(self.line, report, snapshot, imsi=None)
            self.assertTrue(self.line['confirmed'])
            alerts = self.check(200 + index * 10)
            if state == 'registered_home':
                self.assert_recovery(loss, *alerts)
            else:
                self.assertEqual(alerts, [])
                self.assertEqual(self.line['gsm'], state)
                self.assertEqual(self.line['network'], '—')

    def test_many_alerts_split_between_complete_incidents(self):
        self.gateway['ports'] = [dict(self.line, id=str(n), wire=str(n), sim_id=str(n),
                                      network='250/02 MegaFon', home='250/01 MTS', roaming=True) for n in range(50)]
        self.check(0)
        for line in self.gateway['ports']:
            line['gsm'] = 'not_registered'
        self.check(10)
        alerts = self.check(190)
        self.assertEqual(len(alerts), 50)
        self.assertEqual(self.check(200), [])
        with patch.object(monitor, 'enqueue_report') as queued:
            db = Mock()
            db.execute.return_value.rowcount = 1
            channel = dict(id='chat', revision=1, next_check=NOW, states={})
            monitor.save_sample(db, None, channel, self.states, alerts, NOW, 'time', NOW)
            queued.assert_called_once()
            parts = list(telegram_sms.monitor_chunks(queued.call_args.args[4]))
        self.assertGreater(len(parts), 1)
        self.assertTrue(all(len(p.encode('utf-16-le')) < 8000 for p in parts))
        self.assertEqual([block for part in parts for block in part.strip().split('\n\n')],
                         [a + '\n🕒 OpenGoIP · time' for a in alerts])

    def test_unknown_resets_pending_gsm_outage(self):
        self.check(0)
        self.line['gsm'] = 'not_registered'
        self.assertEqual(self.check(10), [])
        self.line['confirmed'] = False
        self.assertEqual(self.check(120), [])
        self.line['confirmed'] = True
        self.assertEqual(self.check(130) + self.check(309), [])
        alert, = self.check(310)
        self.assertIn('GSM REGISTRATION LOST', alert)

    def test_individual_slot_and_confirmed_sim_lose_service(self):
        self.check(0)
        self.line.update(gsm='awaiting_sim_report', confirmed=False)
        self.slot['card'] = 'UNKNOWN'
        self.assertEqual(self.check(40) + self.check(90), [])
        self.line.update(gsm='denied', confirmed=True)
        self.slot['card'] = 'OFFLINE'
        self.assertEqual(self.check(100), [])
        slot, = self.check(130)
        self.assertIn('SIM Slot 101', slot)
        self.assertEqual(self.check(279), [])
        gsm, = self.check(280)
        self.assertIn('Channel 2001 · SIM 101 · Gateway online', gsm)
        self.assertEqual(self.check(290), [])
        self.slot['card'] = 'ONLINE'
        self.line.update(gsm='registered', confirmed=False)
        self.assert_recovery(slot, *self.check(291))
        self.line.update(confirmed=True)
        self.assert_recovery(gsm, *self.check(292))
        self.assertEqual(self.check(293), [])

    def test_existing_recovery_timer_and_silent_offline_baseline(self):
        self.line['gsm'] = 'not_registered'
        self.assertEqual(self.check(0), [])
        self.line['gsm'] = 'registered'
        self.assertEqual(self.check(1), [])
        self.states['sim:a:l'] = {'state': 'OFFLINE', 'incident': 'abc', 'since': NOW.timestamp()}
        restored, = self.check(2)
        self.assertTrue(restored.startswith('✅ GSM REGISTRATION RESTORED · #abc\n📡 GoIP 20 · West'))
        self.assertIn('Channel 2001 · SIM 101 · Gateway online', restored)
        self.assertNotIn('Since first loss', restored)
        self.assertEqual(self.check(3), [])

    def test_long_monitor_pause_keeps_open_incidents_and_resets_only_pending_losses(self):
        self.check(0)
        self.line['gsm'] = 'not_registered'
        self.slot['card'] = 'OFFLINE'
        self.check(10)
        slot, = self.check(40)
        after = NOW + timedelta(minutes=5)
        self.states, alarms = monitor.transitions(self.states, [self.bank, self.gateway], after,
                                                  NOW + timedelta(seconds=50))
        self.assertEqual(alarms, [])
        self.assertEqual(self.states['sim:a:l']['since'], after.timestamp())
        self.slot['card'] = 'ONLINE'
        self.line['gsm'] = 'registered'
        self.assert_recovery(slot, *self.check(310))
        self.assertEqual(self.check(320), [])

    def test_status_accepts_only_configured_human_and_topic(self):
        c = dict(activated_at=NOW, destination={'chat_id': '-10', 'thread_id': '5'},
                 telegram_options={'status_user_id': '100'})
        msg = {'date': int(NOW.timestamp()), 'text': '/status@My_Bot all', 'message_thread_id': 5,
               'chat': {'id': -10, 'type': 'supergroup'}, 'from': {'id': 100, 'is_bot': False}}
        self.assertEqual(monitor.authorized_command(c, msg, NOW), ('status all', 'My_Bot'))
        for change in ({'from': {'id': 100, 'is_bot': True}}, {'chat': {'id': -11, 'type': 'group'}},
                       {'via_bot': {}}, {'sender_chat': {}}, {'forward_date': 1}, {'text': '/reboot'},
                       {'text': '/status all\n/reboot'}, {'message_thread_id': None}):
            self.assertIsNone(monitor.authorized_command(c, {**msg, **change}, NOW))
        self.assertIsNone(monitor.authorized_command(c, msg, NOW + timedelta(minutes=4)))

    def test_summary_keeps_full_identifiers_with_each_slot_across_telegram_parts(self):
        slots = [dict(wire=str(100 + n), login='ONLINE', card='ONLINE',
                      iccid=f'89123456789012345678{n:02d}', imsi=f'2500101234567{n:02d}') for n in range(1, 33)]
        bank = dict(self.bank, ports=slots, model='SMBT-32', capacity=32)
        line = dict(self.line, iccid='8901234567890123456', imsi='001010123456789')
        gateway = dict(self.gateway, ports=[line], model='GoIP', capacity=1)
        with patch.object(fleet, 'inventory', return_value=[bank, gateway]), patch.object(fleet, 'stamp', return_value='UTC'):
            summary = fleet.status(None, NOW, 'status')
            self.assertEqual(fleet.status(None, NOW, 'monitor'), summary)
        parts = list(telegram_sms.monitor_chunks(summary))
        self.assertGreater(len(parts), 1)
        self.assertTrue(all(len(p.encode('utf-16-le')) < 8000 for p in parts))
        rows = [row for part in parts for row in part.splitlines() if row.startswith('/slot ')]
        self.assertEqual(rows, [f"/slot {s['wire']} · ONLINE · SIM ONLINE · ICCID: {s['iccid']} · IMSI: {s['imsi']}"
                                for s in slots])
        self.assertIn('/line 2001 · Channel ONLINE · GSM REGISTERED · ICCID: 8901234567890123456 · IMSI: 001010123456789', summary)

    def test_summary_missing_and_partial_identity(self):
        slot = dict(self.slot, iccid=None, imsi='001010123456789')
        self.assertIn('ICCID: — · IMSI: 001010123456789', fleet.port_summary('slot', slot))
        slot.update(imsi=None, login='UNKNOWN', card='UNKNOWN')
        self.assertEqual(fleet.port_summary('slot', slot), '/slot 101 · UNKNOWN · SIM UNKNOWN')
        line = dict(self.line, confirmed=False, gsm='awaiting_sim_report', iccid=None, imsi=None)
        self.assertEqual(fleet.port_summary('line', line), '/line 2001 · Channel ONLINE · GSM WAITING FOR SIM')
        line.update(login='OFFLINE', gsm='not_registered')
        self.assertEqual(fleet.port_summary('line', line), '/line 2001 · Channel OFFLINE · GSM UNKNOWN')

    def test_large_fleet_report_splits_at_record_boundaries(self):
        blocks = [f'SIM Slot · {n}\n' + '📡' * 200 for n in range(99)]
        parts = list(telegram_sms.monitor_chunks('\n\n'.join(blocks)))
        self.assertGreater(len(parts), 1)
        self.assertTrue(all(len(p.encode('utf-16-le')) < 8000 for p in parts))
        self.assertEqual('\n\n'.join(p.strip() for p in parts), '\n\n'.join(blocks))


class CatalogTests(TestCase):
    def test_e212_width_status_and_fallback(self):
        base = [{'mcc': '250', 'mnc': code, 'country': 'Russia', 'network': 'Legacy'} for code in ('01', '02', '03')]
        def row(code, name, status='Operational'):
            return dict(mcc='250', mnc=code, countryName='Russian Federation', brand=name,
                        operator='Legal name', status=status)
        rows = [row('01', 'Current'), row('01', 'Old', 'Unknown'), row('001', None), row('02', 'Closed', 'Not operational'),
                row('?', 'Unknown'), row('10 - 30', 'Range'), row('50144', 'Private'), row('01', 'Current')]
        self.assertEqual(list(merge(base, rows)), [('250', '001', 'Russia', 'Legal name'),
                         ('250', '01', 'Russia', 'Current'), ('250', '02', 'Russia', ''), ('250', '03', 'Russia', 'Legacy')])
        self.assertEqual(home_reference('270020123456789')['operator'], 'MTX Connect S.a.r.l.')
        self.assertEqual(fleet.network('25002'), '250/02 MegaFon')
        with patch('goipcore.sim_identity.reference', return_value=({}, {'25001': {'A'}, '250012': {'B'}})):
            self.assertEqual(fleet.home('250012555555555'), '—')

    def test_only_current_cs_evidence_for_this_sim_and_login_marks_roaming(self):
        port = dict(sim_id='a', gsm='registered', confirmed=True, registration_since=NOW)
        report = dict(line_gsm_state='registered', line_operator='250-02')
        cs = dict(freshness='fresh', registration_state='registered_roaming', roaming_badge='current',
                  report=dict(observed_at=NOW.isoformat()))
        snap = dict(sim_id='a', subscription={}, domains={'CS': cs, 'EPS': dict(roaming_badge='current')},
                    serving=dict(basis='reported', plmn='25002', operator='250-02'))
        def read():
            fleet.registration_details(port, report, snap, imsi='250010123456789')
            return port['roaming']
        self.assertTrue(read())
        self.assertEqual(port['network'], '250/02 MegaFon')
        self.assertEqual(port['home'], '250/01 MTS')
        for badge in ('stale', None):
            cs['roaming_badge'] = badge
            self.assertFalse(read())
        cs['roaming_badge'] = 'current'
        port['registration_since'] = NOW + timedelta(seconds=1)
        self.assertFalse(read())
        port['registration_since'] = NOW
        snap['sim_id'] = 'other'
        self.assertFalse(read())
        snap.update(sim_id='a', subscription={'home_basis': 'ambiguous'})
        self.assertTrue(read())
        self.assertEqual(port['home'], '—')

    def test_visited_network_does_not_inherit_the_home_network(self):
        snap = {'serving': {'basis': 'unknown', 'plmn': None, 'operator': None}}
        report = {'line_gsm_state': 'registered', 'line_operator': 'Example'}
        self.assertEqual(fleet.serving(report, snap), 'Example')
        report['line_operator'] = '250-01'
        self.assertEqual(fleet.serving(report, snap), '250/01 MTS')
        snap['serving']['plmn'] = '25002'
        self.assertEqual(fleet.serving(report, snap), '—')
        report['line_gsm_state'] = 'not_registered'
        self.assertEqual(fleet.serving(report, snap), '—')
