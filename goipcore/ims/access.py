"""One connected UDP socket per line. Only the derived public home ePDG is reachable."""

import errno
from ipaddress import IPv4Address
import socket
from time import monotonic

from . import ProtocolError
from .diagnostics import Trace
from .ike import EMPTY, INIT, header


class NetworkUnavailable(ProtocolError):
    """Failure to resolve or reach the gateway. The worker also checks the authentication stage."""


class InitUnreachable(NetworkUnavailable):
    """Only before IKE_AUTH. A new endpoint needs a new IKE_SA_INIT."""


INIT_WAITS = (1, 2, 4)
UNREACHABLE = (errno.ENETUNREACH, errno.EHOSTUNREACH, errno.ECONNREFUSED, errno.ETIMEDOUT)


class Access:
    def __init__(self, host, check, trace=None):
        self.trace = trace or Trace()
        self.host = host
        self.check = check
        self.marker = b''
        self.keepalive = 0
        self.control = None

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
        self.sock = None
        self.next_endpoint()
        return self

    def next_endpoint(self):
        if self.sock:
            self.sock.close()
            self.sock = None
        while self.index < len(self.candidates):
            self.check(True)
            self.remote = self.candidates[self.index]
            self.index += 1
            self.trace.candidate(self.index, len(self.candidates), self.remote[0])
            sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
            try:
                sock.connect(self.remote)
                self.local = sock.getsockname()
            except OSError as error:
                sock.close()
                if error.errno not in UNREACHABLE:
                    raise
                self.trace.event('init_unreachable')
                continue
            self.sock = sock
            return
        raise NetworkUnavailable('No ePDG address answered IKE_SA_INIT on UDP port 500.')

    def __exit__(self, *_):
        if self.sock:
            self.sock.close()

    def initial_request(self, data):
        # Step18 Transport.exchange and RFC 7296 section 2.1. Keep the SPI,
        # nonce, payload and source socket identical for this destination.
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
        self.trace.event('init_timeout')
        raise InitUnreachable('The ePDG did not answer IKE_SA_INIT.')

    def natt(self):
        self.sock.connect((self.remote[0], 4500))
        self.local = self.sock.getsockname()
        self.marker = EMPTY
        self.keepalive = monotonic() + 18

    def send_ike(self, raw):
        self.sock.send(self.marker + raw)

    def send_esp(self, raw):
        self.sock.send(raw)

    def datagram(self, until):
        while (now := monotonic()) < until:
            self.check(False)
            if self.marker and now >= self.keepalive:
                self.sock.send(b'\xff')
                self.keepalive = now + 18
            self.sock.settimeout(min(1.0, until-now))
            try:
                raw = self.sock.recv(65535)
            except TimeoutError:
                continue
            if len(raw) >= 8:
                return raw
        return None

    def request(self, data):
        if not self.marker and header(data)[1] == INIT:
            return self.initial_request(data)
        self.check(True)
        self.send_ike(data)
        self.deadline = monotonic() + 12
        return self.response(data)

    def response(self, data, *, allow_timeout=False):
        _, exchange, _, mid = header(data)
        while raw := self.datagram(self.deadline):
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
        raise NetworkUnavailable('The ePDG did not answer the IKEv2 request.')

    def receive_esp(self, until):
        while raw := self.datagram(until):
            if not raw.startswith(EMPTY):
                return raw
            if self.control:
                self.control(raw[4:])
        return None
