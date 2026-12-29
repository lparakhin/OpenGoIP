"""Predict short firmware polling windows on one registered modem."""
from dataclasses import dataclass

# get_gsm_info after MLOGIN. No timing assumption for GS or for an
# unregistered port. In particular, a UDP LOGIN is not a timer edge.
PERIODS = {'ghsfvt': 20, 'gst': 10}
POLL = frozenset(('AT+CSQ', 'AT+CREG?', 'AT+CGREG?', 'AT+CGATT?'))
SLOW = ('AT+COPS=?', 'AT+COPS=0', 'AT+COPS=1,', 'AT+CGATT=', 'AT+CGACT=')


@dataclass
class PollClock:
    scope: tuple
    period: int
    anchor: float | None = None
    samples: int = 0
    latency: float = 0.75

    def observe(self, label, now):
        """Use only unsolicited write notices. CGREG and CGATT can share a tick."""
        if label not in POLL:
            return
        if self.anchor is not None:
            elapsed = now - self.anchor
            if 0 <= elapsed < 1.5:
                return
            ticks = round(elapsed / self.period)
            if 1 <= ticks <= 3 and abs(elapsed - ticks * self.period) <= 1.5:
                self.samples = min(3, self.samples + 1)
                self.anchor = now
                return
        # A long gap, a different phase, or an event-driven firmware query.
        self.anchor, self.samples = now, 1

    def completed(self, duration):
        if 0 < duration <= 5:
            self.latency = 0.75 * self.latency + 0.25 * duration

    def blocked(self, now, command):
        """Bound each delay. A slow command cannot fit inside a whole period."""
        if self.anchor is None:
            return False
        elapsed = now - self.anchor
        if elapsed < 0 or elapsed > self.period * (2 if self.samples == 1 else 3) + 1.25:
            self.anchor, self.samples = None, 0
            return False
        # The real write and its result already have a separate, stronger hold.
        # Only protect predicted future ticks when no new notice has arrived.
        phase = elapsed % self.period
        lead = 3.5 if command.startswith(SLOW) else min(3.0, max(1.0, 0.5 + 1.5 * self.latency))
        return phase >= self.period - lead or (elapsed >= self.period and phase < 1.25)


class ModemClocks:
    def __init__(self):
        self.lines = {}

    def select(self, line, epoch, profile, report):
        period = PERIODS.get(profile.partition('-')[0])
        since = report.get('line_registration_since')
        # Local SIMs have a physical GSM report without a managed assignment.
        state = report.get('line_gsm_state', report.get('registration_state'))
        if not period or not since or state != 'registered':
            self.lines.pop(line, None)
            return None
        scope = (epoch, profile, report.get('binding_id'), report.get('generation'), since)
        if line not in self.lines or self.lines[line].scope != scope:
            self.lines[line] = PollClock(scope, period)
        return self.lines[line]
