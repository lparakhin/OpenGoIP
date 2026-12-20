"""One connected UDP socket per line. Only the derived public home ePDG is reachable."""

from ipaddress import IPv4Address
import socket
from time import monotonic

from . import ProtocolError
from .diagnostics import Trace
from .ike import EMPTY, INIT, header


class NetworkUnavailable(ProtocolError):
    """Failure to resolve or reach the gateway. The worker also checks the authentication stage."""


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
        self.remote = next((addr for *_, addr in results if IPv4Address(addr[0]).is_global
                            and not IPv4Address(addr[0]).is_multicast), None)
        if not self.remote:
            self.trace.event('no_address')
            raise ProtocolError('No public IPv4 address for the home ePDG.')
        self.check(True)
        self.sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        try:
            self.sock.connect(self.remote)
            self.local = self.sock.getsockname()
            return self
        except BaseException:
            self.sock.close()
            raise

    def __exit__(self, *_):
        self.sock.close()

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
        self.check(True)
        self.send_ike(data)
        self.deadline = monotonic() + 12
        return self.response(data)

    def response(self, data):
        _, exchange, _, mid = header(data)
        while raw := self.datagram(self.deadline):
            if not raw.startswith(self.marker):
                continue
            raw = raw[len(self.marker):]
            if raw[:8] != data[:8] or (exchange != INIT and raw[:16] != data[:16]):
                continue
            if header(raw)[1:] == (exchange, 32, mid):
                return raw
        self.trace.event('ike_timeout')
        raise NetworkUnavailable('The ePDG did not answer the IKEv2 request.')

    def receive_esp(self, until):
        while raw := self.datagram(until):
            if not raw.startswith(EMPTY):
                return raw
            if self.control:
                self.control(raw[4:])
        return None
