"""Timing of forwarded frames. The transport has a separate idle clock."""

from datetime import datetime, timezone


def elapsed_ms(now, start):
    return max(0, round((now - start) * 1000))


class RelayTiming:
    def __init__(self):
        self.previous = None
        self.new_exchange()

    def new_exchange(self):
        self.since = None
        self.state = {}

    @property
    def waiting_for(self):
        return self.state.get('waiting_for')

    def forwarded(self, event, now, *, more=False):
        """Stamp a new event before it becomes part of a persistence snapshot."""
        if self.previous is not None:
            event['gap_ms'] = elapsed_ms(now, self.previous)
        self.previous = now
        at = event['at']
        if event['direction'] == 'to_card':
            reset = event['kind'] == 'reset'
            if reset and self.waiting_for != 'atr':
                self.new_exchange()
            if self.since is None:
                self.since = now
                self.state.update(waiting_for='atr' if reset else 'card', waiting_since=at)
            self.state['sent_at'] = at
            if event.get('authentication'):
                self.state['authentication_at'] = at
            return
        self.state['received_at'] = at
        if self.since is not None:
            event['reply_ms'] = elapsed_ms(now, self.since)
            self.state['reply_ms'] = event['reply_ms']
            self.since = None
            self.state.pop('waiting_for')
            self.state.pop('waiting_since')
        if more:
            self.since = now
            self.state.update(waiting_for='card', waiting_since=at)

    def timeout(self, now, acknowledged):
        return {'at': datetime.now(timezone.utc).isoformat(timespec='milliseconds'),
                'waiting_for': self.waiting_for, 'elapsed_ms': elapsed_ms(now, self.since),
                'tcp_acknowledged': acknowledged}


def summary(timing, timeout, connected):
    """Do not show a live wait from a closed or superseded session."""
    result = dict(timing or {}) if connected else {}
    if timeout:
        result['last_timeout'] = timeout
    if 'waiting_since' in result:
        since = datetime.fromisoformat(result['waiting_since'])
        result['elapsed_ms'] = max(0, round((datetime.now(timezone.utc) - since).total_seconds() * 1000))
    return result
