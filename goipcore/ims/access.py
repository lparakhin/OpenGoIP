"""One connected UDP socket per line. Only the derived public home ePDG is reachable."""

import errno
from ipaddress import IPv4Address
import socket
from time import monotonic, sleep

from . import ProtocolError
from .diagnostics import Trace
from .ike import EMPTY, INIT, PeerLost, header


class NetworkUnavailable(ProtocolError):
    """Failure to resolve or reach the gateway. The worker also checks the authentication stage."""


class InitUnreachable(NetworkUnavailable):
    """Only before IKE_AUTH. A new endpoint needs a new IKE_SA_INIT."""


INIT_WAITS = (1, 2, 4)
REQUEST_RETRIES = (2, 6)
REQUEST_TIMEOUT = 12
INIT_BACKOFF_MS = 500
UNREACHABLE = (errno.ENETUNREACH, errno.EHOSTUNREACH, errno.ECONNREFUSED, errno.ETIMEDOUT)


class Access:
    def __init__(self, host, check, trace=None):
        self.trace = trace or Trace()
        self.host = host
        self.check = check
        self.marker = b''
        self.keepalive = 0
        self.control = None
        self.retry_at = []
        self.init_received = 0
        self.single_retry_available = False
        self.retry_pending = False

    def __enter__(self):
        try:
            results = socket.getaddrinfo(self.host, 500, socket.AF_INET, socket.SOCK_DGRAM)
        except socket.gaierror:
            self.trace.event('dns_error')
            raise NetworkUnavailable('The DNS lookup for the home ePDG failed.') from None
        self.candidates = tuple(dict.fromkeys((addr[0], 500) for *_, addr in results
                                if IPv4Address(addr[0]).is_global and not IPv4Address(addr[0]).is_multicast))
        if not self.candidates:
            self.trace.event('no_address')
            raise ProtocolError('No public IPv4 address for the home ePDG.')
        self.index = 0
        self.single_retry_available = len(self.candidates) == 1
        self.retry_pending = False
        self.sock = None
        self.next_endpoint()
        return self

    def next_endpoint(self):
        if self.sock:
            self.sock.close()
            self.sock = None
        if self.retry_pending:
            # Step18 VowifiSession uses a second transport for a single
            # address. The worker creates a new IKE exchange on this socket.
            self.retry_pending = False
            self.trace.init_retry(INIT_BACKOFF_MS)
            sleep(INIT_BACKOFF_MS / 1000)
            self.index = 0
        while self.index < len(self.candidates):
            self.remote = self.candidates[self.index]
            self.index += 1
            self.trace.candidate(self.index, len(self.candidates), self.remote[0])
            try:
                self._open_init_socket()
            except InitUnreachable:
                continue
            return
        raise NetworkUnavailable('No matching IKE_SA_INIT response from the ePDG on UDP port 500.')

    def _open_init_socket(self):
        self.check(True)
        sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        try:
            sock.connect(self.remote)
            self.local = sock.getsockname()
        except OSError as error:
            sock.close()
            if error.errno not in UNREACHABLE:
                raise
            self.trace.event('init_unreachable')
            raise InitUnreachable('The ePDG address is unreachable.') from None
        self.sock = sock

    def retry_proposal(self):
        """A new SA at the same endpoint, without resetting the DNS or timeout budget."""
        if self.marker or self.control:
            raise ProtocolError('Cannot change IKE proposals after IKE_SA_INIT.')
        self.sock.close()
        self.sock = None
        self._open_init_socket()

    def __exit__(self, *_):
        if self.sock:
            self.sock.close()

    def initial_request(self, data):
        # Step18 Transport.exchange and RFC 7296 section 2.1. Keep the SPI,
        # nonce, payload and source socket identical for this destination.
        # Consume this option on the first request. A COOKIE or a group
        # negotiation response already proves that the endpoint answered.
        retry_single = self.single_retry_available
        self.single_retry_available = False
        self.init_received = 0
        try:
            for attempt, wait in enumerate(INIT_WAITS, 1):
                self.check(True)
                self.trace.init_send(attempt, len(INIT_WAITS), wait)
                self.send_ike(data)
                self.deadline = monotonic() + wait
                if reply := self.response(data, allow_timeout=True):
                    return reply
        except OSError as error:
            if error.errno not in UNREACHABLE:
                raise
            self.trace.event('init_unreachable')
            raise InitUnreachable('The ePDG address is unreachable.') from None
        self.trace.init_timeout(self.init_received)
        self.retry_pending = retry_single
        raise InitUnreachable('No matching IKE_SA_INIT response from this ePDG address.')

    def natt(self):
        self.sock.connect((self.remote[0], 4500))
        self.local = self.sock.getsockname()
        self.marker = EMPTY
        self.keepalive = monotonic() + 18

    def send_ike(self, raw):
        data = self.marker + raw
        self.sock.send(data)
        self.record_datagram('tx', data)

    def send_esp(self, raw):
        self.sock.send(raw)
        self.record_datagram('tx', raw)

    def record_datagram(self, direction, raw):
        if self.trace.capture:
            natt = bool(self.marker)
            kind = ('keepalive' if raw == b'\xff' else 'short' if len(raw) < 8 else
                    'esp' if natt and not raw.startswith(EMPTY) else 'ike')
            self.trace.capture.emit('udp', direction=direction, protocol=kind, size=len(raw),
                                    local=self.local, peer=(self.remote[0], 4500 if natt else self.remote[1]))

    def datagram(self, until):
        while (now := monotonic()) < until:
            self.check(False)
            if self.marker and now >= self.keepalive:
                self.sock.send(b'\xff')
                self.record_datagram('tx', b'\xff')
                self.keepalive = now + 18
            self.sock.settimeout(min(1.0, until-now))
            try:
                raw = self.sock.recv(65535)
            except TimeoutError:
                continue
            self.record_datagram('rx', raw)
            if not self.marker:
                # Count even short datagrams from the connected peer. Do not
                # keep their contents or count packets rejected by the OS.
                self.init_received += 1
            if len(raw) >= 8:
                return raw
        return None

    def request(self, data):
        if not self.marker and header(data)[1] == INIT:
            return self.initial_request(data)
        self.check(True)
        start = monotonic()
        self.send_ike(data)
        self.deadline = start + REQUEST_TIMEOUT
        # One outstanding exchange. Keep its absolute schedule across all SKF fragments.
        self.retry_at = [start + offset for offset in REQUEST_RETRIES]
        return self.response(data)

    def response(self, data, *, allow_timeout=False):
        _, exchange, _, mid = header(data)
        while True:
            retry = not allow_timeout and bool(self.retry_at)
            raw = self.datagram(self.retry_at[0] if retry else self.deadline)
            if raw is None:
                if not retry or monotonic() >= self.deadline:
                    break
                self.check(True)
                now = monotonic()
                if now >= self.deadline:
                    break
                self.retry_at.pop(0)
                # Do not send a burst if ownership checks or scheduling took a long time.
                while self.retry_at and self.retry_at[0] <= now:
                    self.retry_at.pop(0)
                self.trace.ike_retry(exchange, mid)
                self.send_ike(data)
                continue
            if not raw.startswith(self.marker):
                continue
            raw = raw[len(self.marker):]
            if raw[:8] != data[:8] or (exchange != INIT and raw[:16] != data[:16]):
                continue
            if header(raw)[1:] == (exchange, 32, mid):
                return raw
        if allow_timeout:
            return None
        self.trace.event('ike_timeout')
        if self.control is not None:
            raise PeerLost('The ePDG did not answer the protected IKEv2 request.')
        raise NetworkUnavailable('The ePDG did not answer the IKEv2 request.')

    def closing_replies(self):
        """Drain only IKE replies on the connected NAT-T socket during teardown."""
        until = monotonic() + 0.25
        for _ in range(16):
            remaining = until - monotonic()
            if remaining <= 0:
                return
            self.sock.settimeout(remaining)
            try:
                raw = self.sock.recv(65535)
            except TimeoutError:
                return
            self.record_datagram('rx', raw)
            if raw.startswith(EMPTY):
                yield raw[len(EMPTY):]

    def receive_esp(self, until):
        while raw := self.datagram(until):
            if not raw.startswith(EMPTY):
                return raw
            if self.control:
                self.control(raw[4:])
        return None
