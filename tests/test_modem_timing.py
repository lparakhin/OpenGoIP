"""The timer is an estimate on a single registered port. No modem I/O."""
import unittest

from goipcontrol.modem_timing import ModemClocks, PollClock
from goipcore.modems import DIALECTS


REPORT = dict(binding_id='b', generation=3, line_registration_since=44, registration_state='registered')


class Timers(unittest.TestCase):
    def test_registered_modems_have_independent_phases(self):
        for family, period in [('gst', 10), ('ghsfvt', 20)]:
            for model in DIALECTS:
                with self.subTest(family=family, model=model):
                    timers = ModemClocks()
                    profile = family + '-radio-' + model.lower()
                    clocks = [timers.select(port, 7, profile, REPORT) for port in range(32)]
                    a, b = clocks[:2]
                    self.assertFalse(a.blocked(period, 'AT+CREG?'))
                    a.observe('AT+CREG?', 0)
                    b.observe('AT+CSQ', 5)
                    self.assertEqual(a.period, period)
                    self.assertTrue(a.blocked(period - 1, 'AT+COPS?'))
                    self.assertTrue(a.blocked(period + 1, 'AT+CRSM=192,28539'))
                    self.assertFalse(a.blocked(period + 1.5, 'AT+COPS?'))
                    for other in clocks[1:]:
                        self.assertFalse(other.blocked(period - 1, 'AT+COPS?'))
                    self.assertIs(timers.select(0, 7, profile, REPORT), a)

    def test_relearn_on_scope_or_registration_change(self):
        timers = ModemClocks()
        profile = 'gst-radio-m26'
        for change in (dict(generation=4), dict(binding_id='new'), dict(line_registration_since=90)):
            timers.select(1, 3, profile, REPORT).observe('AT+CGATT?', 0)
            self.assertIsNone(timers.select(1, 3, profile, dict(REPORT, **change)).anchor)
        timers.select(1, 3, profile, REPORT).observe('AT+CGATT?', 0)
        self.assertIsNone(timers.select(1, 4, profile, REPORT).anchor)
        timers.select(1, 4, profile, REPORT).observe('AT+CSQ', 0)
        self.assertIsNone(timers.select(1, 4, 'gst-radio-g610', REPORT).anchor)
        self.assertIsNone(timers.select(1, 4, profile, dict(REPORT, registration_state='not_registered')))
        self.assertIsNone(timers.select(1, 4, 'gs-radio-m26', REPORT))
        self.assertFalse(timers.lines)
        local = dict(REPORT, binding_id=None, registration_state='unknown', line_gsm_state='registered')
        self.assertIsNotNone(timers.select(1, 4, profile, local))
        self.assertIsNone(timers.select(1, 4, profile, dict(local, line_gsm_state='denied')))

    def test_gaps_jitter_bursts_and_loss_of_phase(self):
        c = PollClock((), 10)
        for label in ('other', 'AT+COPS?', 'AT+CGACT=1,1'):
            c.observe(label, 0)
        self.assertIsNone(c.anchor)
        c.observe('AT+CGREG?', 10)
        c.observe('AT+CGATT?', 10.1)
        self.assertEqual((c.anchor, c.samples), (10, 1))
        c.observe('AT+CSQ', 30.2)
        self.assertEqual(c.samples, 2)
        self.assertTrue(c.blocked(60.2, 'AT+QSTKMM?'))
        self.assertFalse(c.blocked(69, 'AT+QSTKMM?'))
        self.assertIsNone(c.anchor)
        c.observe('AT+CREG?', 82)
        c.observe('AT+CSQ', 87)
        self.assertEqual((c.anchor, c.samples), (87, 1))
        self.assertFalse(c.blocked(116, 'AT+COPS?'))

    def test_slow_commands_and_latency_adaptation_have_a_limit(self):
        c = PollClock((), 10)
        c.observe('AT+CSQ', 0)
        self.assertFalse(c.blocked(7.5, 'AT+CREG?'))
        for command in ('AT+COPS=?', 'AT+COPS=1,2,"27001"', 'AT+CGACT=1,1', 'AT+CGATT=1'):
            self.assertTrue(c.blocked(7.5, command))
        for _ in range(20):
            c.completed(4)
        self.assertTrue(c.blocked(7.5, 'AT+CREG?'))
        self.assertFalse(c.blocked(6.9, 'AT+CREG?'))
        self.assertFalse(c.blocked(12, 'AT+COPS=?'))
