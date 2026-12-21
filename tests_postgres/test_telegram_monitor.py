"""Synthetic fleet snapshots. No external Telegram traffic."""

from datetime import datetime, timedelta, timezone
from unittest import TestCase
from unittest.mock import patch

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
        self.assertIn('OFFLINE · SIM Bank 1', bank)
        self.assertEqual(self.check(151), [])
        gateway, = self.check(152)
        self.assertIn('GATEWAY OFFLINE · GoIP 20', gateway)
        self.assertNotIn('Channel', gateway)
        self.assertEqual(self.check(180), [])
        self.bank['state'] = self.gateway['state'] = self.line['login'] = self.slot['card'] = 'ONLINE'
        self.line['gsm'] = 'registered'
        self.assertEqual(self.check(181), [x.replace('OFFLINE', 'RECOVERED') for x in (bank, gateway)])
        self.assertEqual(self.check(182), [])

    def test_gateway_recovery_does_not_close_a_gsm_incident(self):
        self.check(0)
        self.line['gsm'] = 'not_registered'
        self.check(10)
        due = 10 + monitor.GSM_OFFLINE_SECONDS
        gsm, = self.check(due)
        self.assertTrue(gsm.startswith('GSM REGISTRATION LOST · '))
        self.assertNotIn('OFFLINE', gsm)
        self.gateway['state'] = self.line['login'] = 'OFFLINE'
        self.assertEqual(self.check(due + 10), [])
        gateway, = self.check(due + 130)
        self.assertTrue(gateway.startswith('GATEWAY OFFLINE · '))
        self.assertNotEqual(gsm.split('#')[-1], gateway.split('#')[-1])
        self.line['gsm'] = 'registered'
        self.assertEqual(self.check(due + 140), [])
        self.gateway['state'] = self.line['login'] = 'ONLINE'
        self.line['confirmed'] = False
        self.assertEqual(self.check(due + 150), [gateway.replace('OFFLINE', 'RECOVERED')])
        self.line['confirmed'] = True
        self.assertEqual(self.check(due + 160), [gsm.replace('LOST', 'RESTORED')])
        self.assertEqual(self.check(due + 170), [])

    def test_registration_loss_still_opens_after_three_minutes_on_an_online_gateway(self):
        self.check(0)
        self.line['gsm'] = 'not_registered'
        for elapsed in range(0, 180, 10):
            self.assertEqual(self.check(10 + elapsed), [])
        self.assertEqual(self.check(189), [])
        alert, = self.check(190)
        self.assertRegex(alert, r'^GSM REGISTRATION LOST · GoIP 20 · West · Channel 2001 · SIM 101 · Gateway online · #[0-9a-f]{10}$')
        self.line['gsm'] = 'registered'
        self.assertEqual(self.check(204), [alert.replace('LOST', 'RESTORED')])

    def test_channel_outage_cancels_pending_gsm_alert(self):
        self.check(0)
        self.line['gsm'] = 'not_registered'
        self.check(10)
        self.line['login'] = 'OFFLINE'
        self.check(20)
        channel, = self.check(140)
        self.assertTrue(channel.startswith('CHANNEL OFFLINE · GoIP 20 · West · Channel 2001'))
        self.assertEqual(self.check(140 + monitor.GSM_OFFLINE_SECONDS), [])
        self.line['login'] = 'ONLINE'
        back = 150 + monitor.GSM_OFFLINE_SECONDS
        self.assertEqual(self.check(back), [channel.replace('OFFLINE', 'RECOVERED')])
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
        self.assertEqual(self.check(291), [slot.replace('OFFLINE', 'RECOVERED')])
        self.line.update(confirmed=True)
        self.assertEqual(self.check(292), [gsm.replace('LOST', 'RESTORED')])
        self.assertEqual(self.check(293), [])

    def test_existing_recovery_timer_and_silent_offline_baseline(self):
        self.line['gsm'] = 'not_registered'
        self.assertEqual(self.check(0), [])
        self.line['gsm'] = 'registered'
        self.assertEqual(self.check(1), [])
        self.states['sim:a:l'] = {'state': 'OFFLINE', 'incident': 'abc', 'since': NOW.timestamp()}
        self.assertEqual(self.check(2), [
            'GSM REGISTRATION RESTORED · GoIP 20 · West · Channel 2001 · SIM 101 · Gateway online · #abc'])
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
        self.assertEqual(self.check(310), [slot.replace('OFFLINE', 'RECOVERED')])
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
