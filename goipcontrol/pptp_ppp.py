"""PPP session for the OpenGoIP PPTP transport and its Linux IPv4 interface."""

import asyncio
from collections import deque
from contextlib import suppress
from dataclasses import dataclass, field
import fcntl
import hmac
import ipaddress
import json
import logging
import os
from pathlib import Path
import re
import secrets
from struct import pack, unpack_from
import subprocess
from tempfile import NamedTemporaryFile
from time import monotonic, time

from goipcore import pptp, pptp_crypto

from .pptp_ntp import DeviceTimeServer


LOG = logging.getLogger('opengoip.pptp')
USERNAME = re.compile('[A-Za-z0-9][A-Za-z0-9_-]{0,63}')
LCP = 0xc021
CHAP = 0xc223
CCP = 0x80fd
IPCP = 0x8021
IPV4 = 0x0021
MPPE = 0x00fd
CONFIGURE, ACK, NAK, REJECT = 1, 2, 3, 4
TERMINATE, TERMINATE_ACK = 5, 6
ECHO_REQUEST, ECHO_REPLY = 9, 10
MPPE_128 = bytes.fromhex('12 06 01 00 00 40')
MPPE_40 = bytes.fromhex('12 06 01 00 00 20')
MPPE_KEY_LENGTHS = {MPPE_128: 16, MPPE_40: 8}
MS_CHAP_V2 = bytes.fromhex('03 05 c2 23 81')
POOL = ipaddress.IPv4Network('10.243.84.0/24')
LOCAL = POOL[1]
MTU = 1400
ACCOUNTS_PATH = Path('/run/opengoip-pptp/accounts.json')
TUN_DEVICE = Path('/dev/net/tun')
FIREWALL_HOOK = '/usr/local/libexec/opengoip-pptp'
REPLACEMENT_ALERTS = Path('/run/opengoip-pptp-status/replacements.json')
SESSION_STATUS = REPLACEMENT_ALERTS.with_name('sessions.json')
REPLACEMENT_WINDOW = 300
REPLACEMENT_COOLDOWN = 30
AUTH_TIMEOUT = 8
NEGOTIATION_TIMEOUT = 45
RETRY_INTERVAL = 3
LCP_ECHO_INTERVAL = 10
LCP_ECHO_FAILURES = 3
STALL_MIN_REJECTS = 8
STALL_MIN_REPLIES = 2
STALL_GRACE = 2 * LCP_ECHO_INTERVAL
TUNSETIFF = 0x400454ca
IFF_TUN = 0x0001
IFF_NO_PI = 0x1000


def ppp_packet(protocol, body):
    return b'\xff\x03' + pack('!H', protocol) + body


def ppp_protocol(frame):
    if frame.startswith(b'\xff\x03'):
        frame = frame[2:]
    if frame and frame[0] & 1:
        return frame[0], frame[1:]
    if len(frame) >= 2 and frame[1] & 1:
        return unpack_from('!H', frame)[0], frame[2:]
    raise pptp.ProtocolError('Invalid PPP protocol field')


def options(body):
    while body:
        if len(body) < 2 or not 2 <= body[1] <= len(body):
            raise pptp.ProtocolError('Invalid PPP option length')
        length = body[1]
        yield body[:length]
        body = body[length:]


@dataclass(frozen=True, slots=True)
class Account:
    nt_hash: bytes
    address: ipaddress.IPv4Address


@dataclass
class Replacements:
    attempts: deque = field(default_factory=lambda: deque(maxlen=4))
    last_replacement: float = float('-inf')
    last_warning: float = float('-inf')


def publish_status(path, data):
    try:
        with NamedTemporaryFile(mode='w', dir=path.parent, delete=False) as pending:
            try:
                json.dump(data, pending)
                pending.flush()
                os.fchmod(pending.fileno(), 0o640)
                os.replace(pending.name, path)
            finally:
                Path(pending.name).unlink(missing_ok=True)
    except OSError:
        LOG.error('Could not publish PPTP status for %s.', path.name)


class SessionStatus:
    """Keep the last established tunnel and last refusal independently for each device."""

    def __init__(self, path):
        self.path = path
        self.devices = {}
        self.unmatched = None
        self.pending = None

    def changed(self):
        # Coalesce simultaneous reconnects and refusal bursts on the listener loop.
        if self.path is not None and self.pending is None:
            self.pending = asyncio.get_running_loop().call_later(0.25, self.publish)

    def publish(self):
        self.pending = None
        publish_status(self.path, {'devices': self.devices, 'unmatched': self.unmatched})

    def refused(self, device_id, source, reason):
        failure = {'observed_at': int(time()), 'peer_ip': source, 'reason': reason}
        if device_id is None:
            # A public address can serve many devices. Never retain the supplied login.
            self.unmatched = failure
        else:
            self.devices.setdefault(device_id, {})['failure'] = failure
        self.changed()

    def connected(self, device_id, source, transmit, receive, ntp_listening):
        self.devices.setdefault(device_id, {})['session'] = {
            'connected_at': int(time()), 'disconnected_at': None, 'peer_ip': source,
            'ntp_listening': ntp_listening,
            'tx_bits': 40 if transmit == MPPE_40 else 128,
            'rx_bits': 40 if receive == MPPE_40 else 128,
        }
        self.changed()

    def disconnected(self, device_id):
        self.devices[device_id]['session']['disconnected_at'] = int(time())
        self.devices[device_id]['session']['ntp_listening'] = False
        self.changed()

    def ntp_request(self, device_id, observed):
        self.devices[device_id]['last_ntp_at'] = observed
        self.changed()


class Accounts:
    def __init__(self, path=ACCOUNTS_PATH, alerts_path=None, status_path=None):
        self.path = path
        self.alerts_path = alerts_path
        self.status = SessionStatus(status_path)
        self.claimed = {}
        self.replacements = {}
        self.alerts = {}
        self.dummy_hash = secrets.token_bytes(16)

    def get(self, username):
        account, _ = self.lookup(username)
        return account

    def lookup(self, username):
        return self.resolve(username)[:2]

    def resolve(self, username):
        try:
            state = json.loads(self.path.read_text())
            if not state['enabled']:
                return None, None, None
            revoked = set(state.get('revoked', ()))
            named = [(ident, peer) for ident, peer in state['peers'].items() if peer.get('username') == username]
            matching = [(ident, peer) for ident, peer in named if ident not in revoked and peer.get('nt_hash')]
            if len(matching) == 1:
                ident, peer = matching[0]
                address = ipaddress.IPv4Address(peer['address'])
                nt_hash = bytes.fromhex(peer['nt_hash'])
                if len(nt_hash) == 16 and 10 <= int(address) - int(POOL.network_address) < 250:
                    return Account(nt_hash, address), True, ident
            inactive = state.get('inactive_usernames', {})
            if named:
                return None, True, named[0][0] if len(named) == 1 else None
            if username in inactive:
                return None, True, inactive.get(username) if isinstance(inactive, dict) else None
            # A unique case mismatch is diagnostic evidence only. Login remains case sensitive.
            candidates = [ident for ident, peer in state['peers'].items()
                          if peer.get('username', '').lower() == username.lower()]
            return None, False, candidates[0] if len(candidates) == 1 else None
        except (OSError, ValueError, TypeError, KeyError):
            return None, None, None

    def claim(self, address, username, session):
        previous = self.claimed.get(address)
        if previous is not None and not previous.done.is_set():
            if not self.allow_replacement(username, previous.peer, session.peer):
                return False, None
        self.claimed[address] = session
        return True, previous.finish() if previous is not None else None

    def allow_replacement(self, username, previous_ip, new_ip):
        now = monotonic()
        history = self.replacements.setdefault(username, Replacements())
        history.attempts.append(now)
        frequent = len(history.attempts) == history.attempts.maxlen and now - history.attempts[0] < REPLACEMENT_WINDOW
        throttled = frequent and now - history.last_replacement < REPLACEMENT_COOLDOWN
        if frequent:
            if now - history.last_warning >= REPLACEMENT_COOLDOWN:
                LOG.warning('PPTP frequent session replacements for %s: %s to %s (%s).',
                            username, previous_ip, new_ip, 'limited' if throttled else 'allowed')
                history.last_warning = now
            if self.alerts_path is not None:
                observed_at = int(time())
                self.alerts = {name: alert for name, alert in self.alerts.items()
                               if name != username and observed_at - alert['observed_at'] < REPLACEMENT_WINDOW}
                self.alerts[username] = {'username': username, 'previous_ip': previous_ip, 'new_ip': new_ip,
                                         'throttled': throttled, 'observed_at': observed_at}
                publish_status(self.alerts_path, list(self.alerts.values())[-32:])
        if not throttled:
            history.last_replacement = now
        return not throttled

    def release(self, address, session):
        if self.claimed.get(address) is session:
            del self.claimed[address]


async def run_network(*args):
    process = await asyncio.create_subprocess_exec(*args, stdin=subprocess.DEVNULL)
    try:
        returncode = await asyncio.wait_for(process.wait(), 3)
    except (TimeoutError, asyncio.CancelledError):
        with suppress(ProcessLookupError):
            process.kill()
        await process.wait()
        raise
    if returncode:
        raise subprocess.CalledProcessError(returncode, args)


class Tun:
    def __init__(self, address, mru, receive):
        self.address = address
        self.loop = asyncio.get_running_loop()
        self.receive = receive
        self.mru = mru
        self.fd = None
        self.peer_rule_started = False
        self.ntp = None

    def start_ntp(self, on_request):
        try:
            self.ntp = DeviceTimeServer(self.name, LOCAL, self.address, on_request)
            return True
        except OSError as error:
            LOG.warning('PPTP NTP unavailable on %s: %s', self.name, error)
            return False

    async def open(self):
        self.fd = os.open(TUN_DEVICE, os.O_RDWR | os.O_NONBLOCK | os.O_CLOEXEC)
        ifreq = fcntl.ioctl(self.fd, TUNSETIFF, pack('16sH22x', b'ogpptp%d', IFF_TUN | IFF_NO_PI))
        self.name = ifreq[:16].split(b'\0', 1)[0].decode('ascii')
        await run_network('/usr/sbin/ip', '-4', 'address', 'add', str(LOCAL), 'peer', f'{self.address}/32', 'dev', self.name)
        await run_network('/usr/sbin/ip', 'link', 'set', 'dev', self.name, 'mtu', str(min(MTU, self.mru)), 'up')
        self.peer_rule_started = True
        await self.firewall('peer-up')
        self.loop.add_reader(self.fd, self.read)

    async def firewall(self, action):
        await run_network('/usr/bin/python3', '-I', FIREWALL_HOOK, action, self.name, str(LOCAL), str(self.address))

    def read(self):
        try:
            data = os.read(self.fd, pptp.MAX_PPP_FRAME)
        except BlockingIOError:
            return
        except OSError:
            self.loop.remove_reader(self.fd)
            return
        if data:
            self.receive(data)
        else:
            self.loop.remove_reader(self.fd)

    def send(self, packet):
        try:
            os.write(self.fd, packet)
        except BlockingIOError:
            pass

    async def close(self):
        if self.fd is None:
            return
        if self.ntp is not None:
            self.ntp.close()
            self.ntp = None
        self.loop.remove_reader(self.fd)
        try:
            if self.peer_rule_started:
                await self.firewall('peer-down')
        except (OSError, subprocess.SubprocessError):
            LOG.error('Could not remove the firewall entry for %s.', self.name)
        finally:
            os.close(self.fd)
            self.fd = None


def ipv4_matches(packet, address, offset):
    return (len(packet) >= 20 and packet[0] >> 4 == 4 and 20 <= (packet[0] & 15) * 4 <= len(packet)
            and unpack_from('!H', packet, 2)[0] == len(packet) and packet[offset:offset + 4] == address.packed)


@dataclass
class ReceiveHealth:
    """Observe one call after GRE ordering. Never change the MPPE receiver state."""

    gre_gap_max: int = 0
    mppe_gap_max: int = 0
    mppe_frames: int = 0
    mppe_rejected: int = 0
    ipv4_packets: int = 0
    last_ipv4: float | None = None
    wire_count: int | None = None
    large_gap: bool = False
    rejected_since: float | None = None
    rejected_run: int = 0
    lcp_replies: int = 0

    def gre_gap(self, missing):
        self.gre_gap_max = max(self.gre_gap_max, missing)
        if self.last_ipv4 is None or missing < pptp_crypto.MPPE_MAX_GAP:
            return False
        self.large_gap = True
        return True

    def observe_mppe(self, packet, rejected, now):
        self.mppe_frames += 1
        self.mppe_rejected += int(rejected)
        # A data frame must fit the MPPE header, at least one PPP
        # protocol byte and the minimum IPv4 header.
        if len(packet) < 2 + 1 + 20 or packet[0] & 0xf0 != 0x90:
            return
        mask = pptp_crypto.MPPE_COUNTER_MASK
        count = unpack_from('!H', packet)[0] & mask
        # The first discontinuity can span several wraps. After that,
        # ignore duplicate and backward counters. Measure the gap between
        # wire frames independently of the last accepted receiver counter.
        step = 1 if self.wire_count is None else (count - self.wire_count) & mask
        first_gap = self.large_gap and self.rejected_since is None
        if not step or (step > mask // 2 and not first_gap):
            if not rejected:
                self.wire_count = count
            return
        self.mppe_gap_max = max(self.mppe_gap_max, step - 1)
        self.wire_count = count
        if rejected and self.large_gap:
            if first_gap:
                self.rejected_since = now
            self.rejected_run += 1

    def ipv4(self, now):
        self.ipv4_packets += 1
        self.last_ipv4 = now
        self.large_gap = False
        self.rejected_since = None
        self.rejected_run = self.lcp_replies = 0

    def stalled(self, now):
        return (self.rejected_since is not None and now - self.rejected_since >= STALL_GRACE
                and self.rejected_run >= STALL_MIN_REJECTS and self.lcp_replies >= STALL_MIN_REPLIES)


class PppSession:
    def __init__(self, accounts, transmit, make_link=Tun, *, peer=None, auth_blocked=None,
                 on_authenticated=None, on_auth_failure=None, ipcp_first=False):
        self.accounts = accounts
        self.transmit = transmit
        self.make_link = make_link
        self.peer = peer
        self.auth_blocked = auth_blocked
        self.on_authenticated = on_authenticated
        self.on_auth_failure = on_auth_failure
        self.ipcp_first = ipcp_first
        self.loop = asyncio.get_running_loop()
        self.done = asyncio.Event()
        self.rx = ReceiveHealth()
        self.close_reason = None
        self.timer = None
        self.pending = {}
        self.peer_options = {}
        self.our_acks = set()
        self.identifier = 0
        self.account = None
        self.device_id = None
        self.link = None
        self.link_setup = None
        self.cleanup = None
        self.previous_cleanup = None
        self.early_packets = deque(maxlen=32)
        self.magic = secrets.token_bytes(4)
        self.peer_mru = MTU
        self.our_mru = MTU
        self.challenge = None
        self.chap_success = None
        self.receive_mppe_option = MPPE_128
        self.transmit_mppe = None
        self.receive_mppe = None
        self.echo_id = None
        self.missed_echoes = 0

    def send(self, protocol, code, ident, body):
        self.transmit(ppp_packet(protocol, pack('!BBH', code, ident, 4 + len(body)) + body))

    def request(self, protocol, code, body):
        self.identifier = (self.identifier + 1) & 255
        self.pending[protocol] = code, self.identifier, body
        self.send(protocol, code, self.identifier, body)

    def start(self):
        now = self.loop.time()
        self.deadline = now + NEGOTIATION_TIMEOUT
        self.auth_deadline = now + AUTH_TIMEOUT
        self.request(LCP, CONFIGURE, b'\x01\x04' + pack('!H', MTU) + MS_CHAP_V2 + b'\x05\x06' + self.magic)
        self.timer = self.loop.call_at(min(now + RETRY_INTERVAL, self.auth_deadline), self.retry)

    def retry(self):
        if self.done.is_set() or self.link is not None:
            return
        deadline = self.auth_deadline if self.account is None else self.deadline
        now = self.loop.time()
        if now >= deadline:
            self.done.set()
            return
        for protocol, (code, ident, body) in self.pending.items():
            self.send(protocol, code, ident, body)
        self.timer = self.loop.call_at(min(now + RETRY_INTERVAL, deadline), self.retry)

    def echo(self):
        if self.done.is_set():
            return
        if self.missed_echoes >= LCP_ECHO_FAILURES:
            self.close_reason = 'lcp_timeout'
            self.finish()
            return
        if self.link is not None and self.rx.stalled(self.loop.time()):
            self.close_reason = 'data_stall'
            self.finish()
            return
        self.identifier = (self.identifier + 1) & 255
        self.echo_id = self.identifier
        self.missed_echoes += 1
        self.send(LCP, ECHO_REQUEST, self.echo_id, self.magic)
        self.timer = self.loop.call_later(LCP_ECHO_INTERVAL, self.echo)

    def deliver(self, frame):
        if self.done.is_set():
            return
        try:
            protocol, body = ppp_protocol(frame)
            if protocol == MPPE:
                self.receive_ip(body)
            elif len(body) >= 4:
                code, ident, length = unpack_from('!BBH', body)
                if 4 <= length <= len(body):
                    self.control(protocol, code, ident, body[4:length])
        except pptp.ProtocolError:
            return
        except (OSError, subprocess.SubprocessError):
            LOG.error('The PPTP session could not configure or use its IPv4 tunnel.')
            self.done.set()

    def control(self, protocol, code, ident, body):
        if protocol == LCP and code == TERMINATE:
            self.close_reason = 'peer_terminate'
            self.send(LCP, TERMINATE_ACK, ident, body)
            self.done.set()
        elif protocol == LCP and code == ECHO_REQUEST and len(body) >= 4:
            self.missed_echoes = 0
            self.send(LCP, ECHO_REPLY, ident, self.magic + body[4:])
        elif protocol == LCP and code == ECHO_REPLY and ident == self.echo_id and len(body) >= 4:
            self.missed_echoes = 0
            self.echo_id = None
            if self.rx.rejected_since is not None:
                self.rx.lcp_replies += 1
        elif protocol == CHAP and code == 2:
            self.authenticate(ident, body)
        elif protocol == CCP and code == 14 and self.account:
            self.send(CCP, 15, ident, body)
        elif protocol == LCP or self.account and protocol in (IPCP, CCP):
            self.configure(protocol, code, ident, body)

    def configure(self, protocol, code, ident, body):
        if code == CONFIGURE:
            if protocol in self.peer_options and self.peer_options[protocol] == body:
                self.send(protocol, ACK, ident, body)
                return
            if self.link is not None or self.link_setup is not None or protocol == LCP and self.challenge is not None:
                self.done.set()
                return
            reply, result = self.evaluate(protocol, body)
            self.send(protocol, reply, ident, result)
            if reply == ACK:
                self.peer_options[protocol] = body
            else:
                self.peer_options.pop(protocol, None)
        elif protocol in self.pending and self.pending[protocol][1] == ident:
            request = self.pending[protocol][2]
            if code == ACK and body == request:
                self.our_acks.add(protocol)
                del self.pending[protocol]
            elif protocol == LCP and code in (NAK, REJECT):
                self.adjust_lcp(code, body, request)
            elif protocol == CCP and code == NAK and request == MPPE_128 and body == MPPE_40:
                self.receive_mppe_option = MPPE_40
                self.request(CCP, CONFIGURE, MPPE_40)
            elif code in (NAK, REJECT):
                self.done.set()
        if self.challenge is None and LCP in self.our_acks and LCP in self.peer_options:
            self.challenge = secrets.token_bytes(16)
            self.request(CHAP, 1, b'\x10' + self.challenge + b'OpenGoIP')
        # GoIP starts IPCP on CHAP success. Overlapping the two Configure
        # exchanges can stop its control client at the second 60-second Echo.
        # Either IPCP direction can finish first. Issue only one CCP request.
        if (self.ipcp_first and protocol == IPCP and self.account and not self.done.is_set()
                and IPCP in self.our_acks and IPCP in self.peer_options
                and CCP not in self.pending and CCP not in self.our_acks):
            self.request(CCP, CONFIGURE, self.receive_mppe_option)
        if (self.account and self.link is None and self.link_setup is None and not self.done.is_set()
                and {CCP, IPCP} <= self.our_acks and {CCP, IPCP} <= self.peer_options.keys()):
            # A Configure-Request selects the decompressor at its sender.
            transmit_key, receive_key = self.mppe_keys
            self.transmit_mppe = pptp_crypto.StatelessMppe(transmit_key[:MPPE_KEY_LENGTHS[self.peer_options[CCP]]])
            self.receive_mppe = pptp_crypto.StatelessMppe(receive_key[:MPPE_KEY_LENGTHS[self.receive_mppe_option]])
            self.link_setup = self.loop.create_task(self.open_link(self.account.address))

    async def open_link(self, address):
        link = self.make_link(address, self.peer_mru, self.send_ip)
        try:
            if self.previous_cleanup is not None:
                await asyncio.shield(self.previous_cleanup)
            await link.open()
            if not self.done.is_set():
                self.link = link
                status = self.accounts.status
                device_id = self.device_id
                listening = link.start_ntp(lambda observed: status.ntp_request(device_id, observed))
                status.connected(device_id, self.peer, self.peer_options[CCP], self.receive_mppe_option, listening)
                while self.early_packets:
                    link.send(self.early_packets.popleft())
                self.timer.cancel()
                self.timer = self.loop.call_later(LCP_ECHO_INTERVAL, self.echo)
        except (OSError, subprocess.SubprocessError):
            LOG.error('The PPTP session could not configure or use its IPv4 tunnel.')
            self.done.set()
        finally:
            if self.link is not link:
                await link.close()

    def evaluate(self, protocol, body):
        offered = list(options(body))
        if protocol == LCP:
            lengths = {1: 4, 2: 6, 5: 6, 7: 2, 8: 2}
            rejected = b''.join(item for item in offered if lengths.get(item[0]) != len(item))
            if rejected:
                return REJECT, rejected
            mru = next((unpack_from('!H', item, 2)[0] for item in offered if item[0] == 1), MTU)
            if mru < 576:
                return NAK, b'\x01\x04' + pack('!H', MTU)
            self.peer_mru = mru
        elif protocol == CCP:
            rejected = b''.join(item for item in offered if item[0] != 18 or len(item) != 6)
            if rejected:
                return REJECT, rejected
            if body not in MPPE_KEY_LENGTHS:
                return NAK, self.receive_mppe_option
        else:
            rejected = b''.join(item for item in offered if item[0] != 3 or len(item) != 6)
            if rejected:
                return REJECT, rejected
            address = b'\x03\x06' + self.account.address.packed
            if offered != [address]:
                return NAK, address
        return ACK, body

    def adjust_lcp(self, code, body, request):
        suggested = list(options(body))
        if code == NAK:
            allowed = []
            for item in options(request):
                if item[0] == 1:
                    mru = next((unpack_from('!H', option, 2)[0] for option in suggested
                                if option[:2] == b'\x01\x04'), MTU)
                    self.our_mru = min(1500, max(576, mru))
                    item = b'\x01\x04' + pack('!H', self.our_mru)
                elif item[0] == 5:
                    self.magic = secrets.token_bytes(4)
                    item = b'\x05\x06' + self.magic
                allowed.append(item)
        else:
            allowed = [item for item in options(request) if item not in suggested]
            if not any(item[0] == 1 for item in allowed):
                self.our_mru = 1500
            if not any(item[0] == 5 for item in allowed):
                self.magic = bytes(4)
        if MS_CHAP_V2 not in allowed or any(item[0] == 3 and item != MS_CHAP_V2 for item in suggested):
            self.done.set()
        else:
            self.request(LCP, CONFIGURE, b''.join(allowed))

    def deny_authentication(self, ident, *, replacement_limited=False):
        error = b'649' if replacement_limited else b'691'
        message = b'Session replacement rate limit' if replacement_limited else b'Access denied'
        self.send(CHAP, 4, ident, b'E=' + error + b' R=0 C=' + self.challenge.hex().upper().encode() + b' V=3 M=' + message)
        self.done.set()

    def authenticate(self, ident, body):
        if self.chap_success is not None:
            previous_id, previous_body, success = self.chap_success
            if ident == previous_id and hmac.compare_digest(body, previous_body):
                self.send(CHAP, 3, ident, success)
            return
        pending = self.pending.get(CHAP)
        if pending is None or ident != pending[1] or len(body) < 50 or body[0] != 49:
            return
        if self.loop.time() >= self.auth_deadline:
            self.done.set()
            return
        raw_name = body[50:]
        try:
            username = raw_name.decode('ascii') if len(raw_name) <= 64 else ''
        except UnicodeError:
            username = ''
        del self.pending[CHAP]
        if not USERNAME.fullmatch(username):
            self.accounts.status.refused(None, self.peer, 'invalid_login')
            self.deny_authentication(ident)
            if self.on_auth_failure is not None:
                self.on_auth_failure('', None)
            return
        account, known, device_id = self.accounts.resolve(username)
        if self.auth_blocked is not None and self.auth_blocked(username, known):
            self.accounts.status.refused(device_id, self.peer, 'blocked')
            self.deny_authentication(ident)
            return
        challenge = pptp_crypto.challenge_hash(body[1:17], self.challenge, raw_name)
        password_hash = account.nt_hash if account else self.accounts.dummy_hash
        expected = pptp_crypto.nt_response(password_hash, challenge)
        valid = hmac.compare_digest(expected, body[25:49])
        if not valid or account is None:
            if account is not None:
                reason = 'password_mismatch'
            elif known is None:
                reason = 'accounts_unavailable'
            elif known:
                reason = 'account_inactive'
            else:
                reason = 'login_case' if device_id is not None else 'unknown_login'
            self.accounts.status.refused(device_id, self.peer, reason)
            self.deny_authentication(ident)
            if self.on_auth_failure is not None:
                self.on_auth_failure(username, known)
            return
        accepted, previous_cleanup = self.accounts.claim(account.address, username, self)
        if not accepted:
            self.accounts.status.refused(device_id, self.peer, 'replacement_limited')
            self.deny_authentication(ident, replacement_limited=True)
            return
        self.account = account
        self.device_id = device_id
        self.previous_cleanup = previous_cleanup
        if self.on_authenticated is not None:
            self.on_authenticated()
        hash_hash = pptp_crypto.md4(password_hash)
        self.mppe_keys = pptp_crypto.mppe_server_keys(hash_hash, expected)
        success = pptp_crypto.authenticator_response(hash_hash, expected, challenge) + b' M=Access granted'
        self.chap_success = ident, body, success
        self.send(CHAP, 3, ident, success)
        if not self.ipcp_first:
            self.request(CCP, CONFIGURE, self.receive_mppe_option)
        self.request(IPCP, CONFIGURE, b'\x03\x06' + LOCAL.packed)

    def send_ip(self, packet):
        if not self.done.is_set() and ipv4_matches(packet, self.account.address, 16):
            self.transmit(ppp_packet(MPPE, self.transmit_mppe.encrypt(pack('!H', IPV4) + packet)))

    def receive_ip(self, packet):
        if self.receive_mppe is None:
            return
        result = self.receive_mppe.decrypt(packet)
        now = self.loop.time()
        self.rx.observe_mppe(packet, result is None, now)
        if result is None:
            return
        protocol, body = ppp_protocol(result)
        if protocol == IPV4 and len(body) <= self.our_mru and ipv4_matches(body, self.account.address, 12):
            self.rx.ipv4(now)
            self.missed_echoes = 0
            if self.link is not None:
                self.link.send(body)
            elif len(self.early_packets) < self.early_packets.maxlen:
                self.early_packets.append(body)

    async def wait(self):
        await self.done.wait()

    def finish(self):
        if self.cleanup is not None:
            return self.cleanup
        self.done.set()
        self.early_packets.clear()
        if self.timer is not None:
            self.timer.cancel()
            self.timer = None
        link, self.link = self.link, None
        if link is not None:
            self.accounts.status.disconnected(self.device_id)
        account, self.account = self.account, None
        if self.link_setup is not None and not self.link_setup.done():
            self.link_setup.cancel()
        self.cleanup = self.loop.create_task(self.close_link(account, link))
        return self.cleanup

    async def close_link(self, account, link):
        try:
            if self.link_setup is not None:
                await asyncio.gather(self.link_setup, return_exceptions=True)
            if link is not None:
                await link.close()
            if self.previous_cleanup is not None:
                await asyncio.shield(self.previous_cleanup)
        finally:
            if account is not None:
                self.accounts.release(account.address, self)

    async def close(self):
        await asyncio.shield(self.finish())
