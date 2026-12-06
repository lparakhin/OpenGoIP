"""PPP session for the OpenGoIP PPTP transport and its Linux IPv4 interface."""

import asyncio
from dataclasses import dataclass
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

from goipcore import pptp, pptp_crypto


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
AUTH_TIMEOUT = 8
NEGOTIATION_TIMEOUT = 45
RETRY_INTERVAL = 3
LCP_ECHO_INTERVAL = 10
LCP_ECHO_FAILURES = 3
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


class Accounts:
    def __init__(self, path=ACCOUNTS_PATH):
        self.path = path
        self.claimed = {}
        self.dummy_hash = secrets.token_bytes(16)

    def get(self, username):
        account, _ = self.lookup(username)
        return account

    def lookup(self, username):
        try:
            state = json.loads(self.path.read_text())
            if not state['enabled']:
                return None, None
            revoked = set(state.get('revoked', ()))
            named = [(ident, peer) for ident, peer in state['peers'].items() if peer.get('username') == username]
            matching = [peer for ident, peer in named if ident not in revoked and peer.get('nt_hash')]
            if len(matching) == 1:
                address = ipaddress.IPv4Address(matching[0]['address'])
                nt_hash = bytes.fromhex(matching[0]['nt_hash'])
                if len(nt_hash) == 16 and 10 <= int(address) - int(POOL.network_address) < 250:
                    return Account(nt_hash, address), True
            return None, bool(named) or username in state.get('inactive_usernames', ())
        except (OSError, ValueError, TypeError, KeyError):
            return None, None

    def claim(self, address, session):
        previous = self.claimed.get(address)
        self.claimed[address] = session
        if previous is not None and previous is not session:
            previous.finish()

    def release(self, address, session):
        if self.claimed.get(address) is session:
            del self.claimed[address]


def run_network(*args):
    subprocess.run(args, check=True, timeout=3, stdin=subprocess.DEVNULL)


class Tun:
    def __init__(self, address, mru, receive):
        self.address = address
        self.loop = asyncio.get_running_loop()
        self.receive = receive
        self.fd = os.open(TUN_DEVICE, os.O_RDWR | os.O_NONBLOCK | os.O_CLOEXEC)
        try:
            ifreq = fcntl.ioctl(self.fd, TUNSETIFF, pack('16sH22x', b'ogpptp%d', IFF_TUN | IFF_NO_PI))
            self.name = ifreq[:16].split(b'\0', 1)[0].decode('ascii')
            run_network('/usr/sbin/ip', '-4', 'address', 'add', str(LOCAL), 'peer', f'{address}/32', 'dev', self.name)
            run_network('/usr/sbin/ip', 'link', 'set', 'dev', self.name, 'mtu', str(min(MTU, mru)), 'up')
            self.firewall('peer-up')
            self.loop.add_reader(self.fd, self.read)
        except BaseException:
            os.close(self.fd)
            raise

    def firewall(self, action):
        run_network('/usr/bin/python3', '-I', FIREWALL_HOOK, action, self.name, str(LOCAL), str(self.address))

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

    def close(self):
        self.loop.remove_reader(self.fd)
        try:
            self.firewall('peer-down')
        except (OSError, subprocess.SubprocessError):
            LOG.error('Could not remove the firewall entry for %s.', self.name)
        finally:
            os.close(self.fd)


def ipv4_matches(packet, address, offset):
    return (len(packet) >= 20 and packet[0] >> 4 == 4 and 20 <= (packet[0] & 15) * 4 <= len(packet)
            and unpack_from('!H', packet, 2)[0] == len(packet) and packet[offset:offset + 4] == address.packed)


class PppSession:
    def __init__(self, accounts, transmit, make_link=Tun, *, auth_blocked=None, on_authenticated=None, on_auth_failure=None):
        self.accounts = accounts
        self.transmit = transmit
        self.make_link = make_link
        self.auth_blocked = auth_blocked
        self.on_authenticated = on_authenticated
        self.on_auth_failure = on_auth_failure
        self.loop = asyncio.get_running_loop()
        self.done = asyncio.Event()
        self.timer = None
        self.pending = {}
        self.peer_options = {}
        self.our_acks = set()
        self.identifier = 0
        self.account = None
        self.link = None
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
            self.send(LCP, TERMINATE_ACK, ident, body)
            self.done.set()
        elif protocol == LCP and code == ECHO_REQUEST and len(body) >= 4:
            self.missed_echoes = 0
            self.send(LCP, ECHO_REPLY, ident, self.magic + body[4:])
        elif protocol == LCP and code == ECHO_REPLY and ident == self.echo_id and len(body) >= 4:
            self.missed_echoes = 0
            self.echo_id = None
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
            if self.link is not None or protocol == LCP and self.challenge is not None:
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
        if self.account and self.link is None and {CCP, IPCP} <= self.our_acks and {CCP, IPCP} <= self.peer_options.keys():
            # A Configure-Request selects the decompressor at its sender.
            transmit_key, receive_key = self.mppe_keys
            self.transmit_mppe = pptp_crypto.StatelessMppe(transmit_key[:MPPE_KEY_LENGTHS[self.peer_options[CCP]]])
            self.receive_mppe = pptp_crypto.StatelessMppe(receive_key[:MPPE_KEY_LENGTHS[self.receive_mppe_option]])
            self.link = self.make_link(self.account.address, self.peer_mru, self.send_ip)
            self.timer.cancel()
            self.timer = self.loop.call_later(LCP_ECHO_INTERVAL, self.echo)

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

    def deny_authentication(self, ident):
        self.send(CHAP, 4, ident, b'E=691 R=0 C=' + self.challenge.hex().upper().encode() + b' V=3 M=Access denied')
        self.done.set()

    def authenticate(self, ident, body):
        if self.chap_success is not None:
            previous_id, previous_body, success = self.chap_success
            if ident == previous_id and hmac.compare_digest(body, previous_body):
                self.send(CHAP, 3, ident, success)
            return
        pending = self.pending.get(CHAP)
        if pending is None or ident != pending[1] or not 51 <= len(body) <= 114 or body[0] != 49:
            return
        if self.loop.time() >= self.auth_deadline:
            self.done.set()
            return
        raw_name = body[50:]
        try:
            username = raw_name.decode('ascii')
        except UnicodeError:
            username = ''
        del self.pending[CHAP]
        if not USERNAME.fullmatch(username):
            self.deny_authentication(ident)
            if self.on_auth_failure is not None:
                self.on_auth_failure('', None)
            return
        account, known = self.accounts.lookup(username)
        if self.auth_blocked is not None and self.auth_blocked(username, known):
            self.deny_authentication(ident)
            return
        challenge = pptp_crypto.challenge_hash(body[1:17], self.challenge, raw_name)
        password_hash = account.nt_hash if account else self.accounts.dummy_hash
        expected = pptp_crypto.nt_response(password_hash, challenge)
        valid = hmac.compare_digest(expected, body[25:49])
        if not valid or account is None:
            self.deny_authentication(ident)
            if self.on_auth_failure is not None:
                self.on_auth_failure(username, known)
            return
        self.account = account
        self.accounts.claim(account.address, self)
        if self.on_authenticated is not None:
            self.on_authenticated()
        hash_hash = pptp_crypto.md4(password_hash)
        self.mppe_keys = pptp_crypto.mppe_server_keys(hash_hash, expected)
        success = pptp_crypto.authenticator_response(hash_hash, expected, challenge) + b' M=Access granted'
        self.chap_success = ident, body, success
        self.send(CHAP, 3, ident, success)
        self.request(CCP, CONFIGURE, self.receive_mppe_option)
        self.request(IPCP, CONFIGURE, b'\x03\x06' + LOCAL.packed)

    def send_ip(self, packet):
        if not self.done.is_set() and ipv4_matches(packet, self.account.address, 16):
            self.transmit(ppp_packet(MPPE, self.transmit_mppe.encrypt(pack('!H', IPV4) + packet)))

    def receive_ip(self, packet):
        if self.link is None:
            return
        result = self.receive_mppe.decrypt(packet)
        if result is None:
            return
        protocol, body = ppp_protocol(result)
        if protocol == IPV4 and len(body) <= self.our_mru and ipv4_matches(body, self.account.address, 12):
            self.missed_echoes = 0
            self.link.send(body)

    async def wait(self):
        await self.done.wait()

    def finish(self):
        self.done.set()
        if self.timer is not None:
            self.timer.cancel()
            self.timer = None
        link, self.link = self.link, None
        account, self.account = self.account, None
        try:
            if link is not None:
                link.close()
        finally:
            if account is not None:
                self.accounts.release(account.address, self)

    async def close(self):
        self.finish()
