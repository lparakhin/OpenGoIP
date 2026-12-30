"""Explicit direct-convention T=0 profile for the GoIP PC/SC bridge."""
from contextlib import contextmanager
from threading import Lock

from .card_transport import ATR, CardProvider, CardSessionError, T0Command, response_apdu, short_apdu
from .pcsc import PcscError


class GoIPSimBridge:
    def __init__(self, provider: CardProvider, *, profile):
        if profile not in ('synthetic-t0', 'pcsc.t0'):
            raise ValueError('Select an explicit T=0 bridge profile')
        self.provider = provider
        self.ready = False
        self._command = None
        self._lock = Lock()

    @contextmanager
    def operation(self):
        if not self._lock.acquire(blocking=False):
            raise PcscError('busy')
        try:
            yield
        finally:
            self._lock.release()

    def reset(self):
        with self.operation():
            self.ready = False
            self._command = None
            atr = ATR.parse(self.provider.reset())
            if atr.protocols != {0}:
                raise PcscError('unsupported')
            self.ready = True
            return atr.raw

    def command(self, direction):
        with self.operation():
            if not self.ready:
                raise PcscError('stale')
            if self._command is not None:
                raise PcscError('busy')
            self._command = T0Command(direction)
            return self._command

    def exchange(self, command):
        with self.operation():
            if self._command is not command or command is None or not self.ready:
                raise PcscError('stale')
            raw = command.apdu()
            self._command = None
            try:
                return command.response(self._transmit(raw))
            except (ValueError, CardSessionError):
                self.ready = False
                raise

    def transmit(self, apdu):
        with self.operation():
            if self._command is not None:
                raise PcscError('busy')
            return self._transmit(apdu)

    def _transmit(self, apdu):
        if not self.ready:
            raise PcscError('stale')
        data = short_apdu(apdu)
        try:
            return response_apdu(self.provider.transmit(data))
        except (ValueError, CardSessionError):
            self.ready = False
            raise
