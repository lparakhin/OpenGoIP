"""Native OpenGoIP PPTP listener for Linux."""

import asyncio
from collections import OrderedDict, deque
import errno
import ipaddress
import logging
import os
import secrets
import signal
import socket
from struct import pack, unpack, unpack_from

from goipcore import pptp

from .pptp_ppp import ACCOUNTS_PATH, REPLACEMENT_ALERTS, SESSION_STATUS, TUN_DEVICE, Accounts, PppSession


LOG = logging.getLogger('opengoip.pptp')
MAX_CONNECTIONS = 288
MAX_PENDING_CONNECTIONS = 48
MAX_PENDING_PER_IP = 24
PENDING_TIMEOUT = 15
AUTH_FAILURE_LIMIT = 5
UNKNOWN_USERNAME_LIMIT = 20
AUTH_FAILURE_WINDOW = 300
AUTH_BLOCK_TIME = 900
MAX_TRACKED_SOURCES = 8192
START_TIMEOUT = 3
CALL_TIMEOUT = 10
CONTROL_TIMEOUT = 10
IDLE_TIMEOUT = 60
ECHO_TIMEOUT = 30
# GoIP and SIM Bank initiate a control exchange every 60 seconds.
# Keep the TCP mapping alive without changing the client Echo interval.
GOIP_START_PREFIX = pack('!HHIIHH6s', pptp.VERSION, 0, 2, 1, 5, 0, b'local\0')
GOIP_PROBE_INTERVAL = 65
GOIP_KEEPIDLE = 25
GOIP_ECHO_CHECK_DELAY = 5
GOIP_REPLY_REPEAT_DELAY = 1
GOIP_RECONNECT_WINDOW = 300
REORDER_TIMEOUT = 0.20
ACK_TIMEOUT = 1.0


class StartupError(Exception):
    def __init__(self, reason, error):
        super().__init__(str(error))
        self.reason = reason


def socket_startup_error(error, transport):
    if error.errno == errno.EADDRNOTAVAIL:
        reason = 'address_unavailable'
    elif error.errno in (errno.EACCES, errno.EPERM):
        reason = f'{transport}_permission'
    elif transport == 'tcp' and error.errno == errno.EADDRINUSE:
        reason = 'tcp_in_use'
    else:
        reason = f'{transport}_unavailable'
    return StartupError(reason, error)


def notify_systemd(message):
    address = os.environ.get('NOTIFY_SOCKET')
    if address:
        if address.startswith('@'):
            address = '\0' + address[1:]
        with socket.socket(socket.AF_UNIX, socket.SOCK_DGRAM) as notify:
            notify.sendto(message.encode('ascii'), address)


def ipv4_gre(datagram, public):
    """Linux AF_INET raw sockets deliver the IPv4 header before GRE."""
    if len(datagram) < 20 or datagram[0] >> 4 != 4:
        raise pptp.ProtocolError('Invalid IPv4 header')
    offset = (datagram[0] & 15) * 4
    if (offset < 20 or offset > len(datagram) or datagram[9] != pptp.IP_PROTOCOL
            or datagram[16:20] != public or unpack_from('!H', datagram, 2)[0] != len(datagram)):
        raise pptp.ProtocolError('Invalid IPv4 GRE datagram')
    return socket.inet_ntoa(datagram[12:16]), pptp.GrePacket.decode(datagram[offset:])


class GreCall:
    def __init__(self, peer_id, peer_window, send, deliver, *, on_gap=None):
        self.peer_id = peer_id
        self.peer_window = min(64, max(1, peer_window))
        self.send = send
        self.deliver = deliver
        self.on_gap = on_gap
        self.loop = asyncio.get_running_loop()
        self.sequence = 0
        self.received = None
        self.last_ack = None
        self.inflight = deque()
        self.pending = deque(maxlen=64)
        self.reorder = {}
        self.reorder_timer = None
        self.send_timer = None

    def send_frame(self, frame):
        if len(self.pending) < self.pending.maxlen:
            self.pending.append(frame)
            self.flush()

    def flush(self):
        if self.send_timer is not None:
            self.send_timer.cancel()
            self.send_timer = None
        now = self.loop.time()
        # PPTP does not retransmit GRE data. A timeout releases window credit.
        while self.inflight and now - self.inflight[0][1] >= ACK_TIMEOUT:
            self.inflight.popleft()
        while self.pending and len(self.inflight) < self.peer_window:
            frame = self.pending.popleft()
            packet = pptp.GrePacket(self.peer_id, self.sequence, self.received, frame)
            if self.send(packet):
                self.inflight.append((self.sequence, now))
                self.last_ack = self.received
                self.sequence = (self.sequence + 1) & pptp.SEQUENCE_MASK
        if self.pending:
            self.send_timer = self.loop.call_at(self.inflight[0][1] + ACK_TIMEOUT, self.flush)

    def receive(self, packet):
        if packet.ack is not None:
            for index, (sequence, _) in enumerate(self.inflight):
                if sequence == packet.ack:
                    for _ in range(index + 1):
                        self.inflight.popleft()
                    break
        if packet.sequence is not None:
            self.receive_frame(packet.sequence, packet.payload)
        self.flush()
        if packet.sequence is not None and self.received is not None:
            if self.received != self.last_ack or packet.sequence == self.received:
                if self.send(pptp.GrePacket(self.peer_id, ack=self.received)):
                    self.last_ack = self.received

    def receive_frame(self, sequence, frame):
        if self.received is None:
            self.received = sequence
            self.deliver(frame)
            return
        distance = (sequence - self.received) & pptp.SEQUENCE_MASK
        if not 0 < distance < 0x80000000:
            return
        if distance == 1:
            self.received = sequence
            self.deliver(frame)
            self.drain_ordered()
        elif distance <= pptp.RECEIVE_WINDOW:
            self.reorder.setdefault(sequence, frame)
            if self.reorder_timer is None:
                self.reorder_timer = self.loop.call_later(REORDER_TIMEOUT, self.skip_missing)
        else:
            if self.reorder:
                self.reorder_timer.cancel()
                self.skip_missing()
            self.advance_over_gap(sequence)
            self.deliver(frame)

    def advance_over_gap(self, sequence):
        missing = (sequence - self.received - 1) & pptp.SEQUENCE_MASK
        self.received = sequence
        if self.on_gap is not None and missing:
            self.on_gap(missing)

    def drain_ordered(self):
        while (sequence := (self.received + 1) & pptp.SEQUENCE_MASK) in self.reorder:
            self.received = sequence
            self.deliver(self.reorder.pop(sequence))
        if not self.reorder and self.reorder_timer is not None:
            self.reorder_timer.cancel()
            self.reorder_timer = None

    def skip_missing(self):
        self.reorder_timer = None
        while self.reorder:
            sequence = min(self.reorder, key=lambda value: (value - self.received) & pptp.SEQUENCE_MASK)
            self.advance_over_gap(sequence)
            self.deliver(self.reorder.pop(sequence))
            self.drain_ordered()
        if self.send(pptp.GrePacket(self.peer_id, ack=self.received)):
            self.last_ack = self.received

    def close(self):
        for timer in (self.reorder_timer, self.send_timer):
            if timer is not None:
                timer.cancel()


class AuthFailures:
    def __init__(self):
        self.failures = OrderedDict()
        self.unknown = OrderedDict()
        self.blocked = OrderedDict()

    def is_blocked(self, peer, username, known, now):
        while self.blocked and next(iter(self.blocked.values())) <= now:
            self.blocked.popitem(last=False)
        return (peer, username) in self.blocked or known is False and (peer, None) in self.blocked

    def block(self, key, now):
        self.blocked[key] = now + AUTH_BLOCK_TIME
        if len(self.blocked) > MAX_TRACKED_SOURCES:
            self.blocked.popitem(last=False)

    def record(self, peer, username, known, now):
        if known is None or self.is_blocked(peer, username, known, now):
            return False, False
        cutoff = now - AUTH_FAILURE_WINDOW
        while self.failures and next(iter(self.failures.values()))[-1] <= cutoff:
            self.failures.popitem(last=False)
        pair = peer, username
        recent = self.failures.pop(pair, deque())
        while recent and recent[0] <= cutoff:
            recent.popleft()
        recent.append(now)
        pair_blocked = len(recent) >= AUTH_FAILURE_LIMIT
        if pair_blocked:
            self.block(pair, now)
        else:
            self.failures[pair] = recent
            if len(self.failures) > MAX_TRACKED_SOURCES:
                self.failures.popitem(last=False)
        spray_blocked = known is False and self.record_unknown(peer, username, now, cutoff)
        return pair_blocked, spray_blocked

    def record_unknown(self, peer, username, now, cutoff):
        names = {name: seen for name, seen in self.unknown.pop(peer, {}).items() if seen > cutoff}
        names[username] = now
        if len(names) >= UNKNOWN_USERNAME_LIMIT:
            self.block((peer, None), now)
            return True
        self.unknown[peer] = names
        if len(self.unknown) > MAX_TRACKED_SOURCES:
            self.unknown.popitem(last=False)
        return False


class PptpServer:
    def __init__(self, send_gre, accounts=None, make_channel=PppSession):
        self.send_gre = send_gre
        self.accounts = accounts if accounts is not None else Accounts(
            alerts_path=REPLACEMENT_ALERTS, status_path=SESSION_STATUS)
        self.make_channel = make_channel
        self.connections = {}
        self.calls = {}
        # One (device ID, close time) per assigned address. Echo identifiers
        # and reply bytes never cross connections.
        self.echo_reconnects = {}
        self.auth_failures = AuthFailures()

    async def connect(self, reader, writer):
        task = asyncio.current_task()
        connection = ControlConnection(self, reader, writer)
        live = [current for current in self.connections.values() if not current.writer.is_closing()]
        pending = [current for current in live if not current.authenticated]
        # Allow one closing socket to overlap admission while its call is released.
        if (len(self.connections) > MAX_CONNECTIONS
                or sum(current.peer == connection.peer for current in pending) >= MAX_PENDING_PER_IP):
            writer.close()
            return
        if len(pending) >= MAX_PENDING_CONNECTIONS:
            pending[0].expire_pending()
        elif len(live) >= MAX_CONNECTIONS:
            writer.close()
            return
        self.connections[task] = connection
        try:
            await connection.run()
        finally:
            del self.connections[task]

    def auth_failed(self, peer, username, known):
        label = username if known else '<unmatched>'
        LOG.info('PPTP CHAP failed from %s for %s.', peer, label)
        if not username:
            return
        pair_blocked, spray_blocked = self.auth_failures.record(peer, username, known, asyncio.get_running_loop().time())
        if pair_blocked:
            LOG.warning('PPTP blocked %s for %s for %d seconds after repeated CHAP failures.',
                        peer, label, AUTH_BLOCK_TIME)
        if spray_blocked:
            LOG.warning('PPTP blocked unknown usernames from %s for %d seconds.', peer, AUTH_BLOCK_TIME)

    def receive(self, peer, packet):
        call = self.calls.get((peer, packet.call_id))
        if call is not None:
            call.receive(packet)

    async def stop(self):
        tasks = list(self.connections)
        for task in tasks:
            task.cancel()
        await asyncio.gather(*tasks, return_exceptions=True)


class ControlConnection:
    def __init__(self, server, reader, writer):
        self.server = server
        self.reader = reader
        self.writer = writer
        self.peer = writer.get_extra_info('peername')[0]
        self.accepted_at = asyncio.get_running_loop().time()
        self.call_id = None
        self.channel = None
        self.tunnel = None
        self.last_gap_report = None
        self.channel_watch = None
        self.pending_timer = None
        self.echo_sent = self.echo_matched = self.echo_received = self.echo_replied = 0
        self.echo_at_eof = 0
        self.max_echo_write_ms = 0.0
        self.first_echo_at = self.last_echo_at = None
        self.echo_repeat_timer = None
        self.echo_repeat_result = 'off'
        self.control_end = 'control_closed'
        self.goip_keepalive = False
        self.echo_check_timer = None
        self.echo_check_id = None
        self.echo_check_result = 'off'

    @property
    def authenticated(self):
        return self.channel is not None and self.channel.account is not None

    def cancel_pending_timer(self):
        if self.pending_timer is not None:
            self.pending_timer.cancel()
            self.pending_timer = None

    def auth_blocked(self, username, known):
        return self.server.auth_failures.is_blocked(self.peer, username, known, asyncio.get_running_loop().time())

    def expire_pending(self):
        if self.authenticated or self.writer.is_closing():
            return
        self.cancel_pending_timer()
        self.writer.close()
        if self.channel is not None:
            self.channel.finish()

    async def read_message(self, timeout, *, idle=False):
        header = None
        try:
            async with asyncio.timeout(timeout) as timer:
                # Only a completely idle connection needs a probe. Once the
                # first byte arrives, give this frame one bounded read budget.
                # Never extend setup or an outstanding watchdog deadline.
                if idle:
                    header = await self.reader.readexactly(1)
                    timer.reschedule(asyncio.get_running_loop().time() + CONTROL_TIMEOUT)
                    header += await self.reader.readexactly(pptp.CONTROL_HEADER.size - 1)
                else:
                    header = await self.reader.readexactly(pptp.CONTROL_HEADER.size)
                kind, length = pptp.control_header(header)
                data = await self.reader.readexactly(length)
        except TimeoutError:
            if header is not None:
                raise pptp.ProtocolError('Incomplete PPTP control message') from None
            raise
        return kind, data

    async def reply(self, kind, body):
        self.writer.write(pptp.control_message(kind, body))
        await asyncio.wait_for(self.writer.drain(), CONTROL_TIMEOUT)

    async def run(self):
        self.pending_timer = asyncio.get_running_loop().call_at(self.accepted_at + PENDING_TIMEOUT, self.expire_pending)
        try:
            kind, data = await self.read_message(START_TIMEOUT)
            if kind != pptp.Control.START_REQUEST:
                return
            version = unpack_from('!H', data)[0]
            goip = data.startswith(GOIP_START_PREFIX)
            # This Start request offers only framing bit 2. The corresponding
            # Outgoing Call requests the same framing on GST1610.
            await self.reply(pptp.Control.START_REPLY, pptp.start_reply(version, framing=2 if goip else 1))
            if version == pptp.VERSION:
                await self.run_established(goip)
        except asyncio.IncompleteReadError:
            if not self.writer.is_closing():
                self.control_end = 'peer_eof'
        except (OSError, TimeoutError, pptp.ProtocolError) as error:
            self.control_end = type(error).__name__
        finally:
            if self.authenticated or self.tunnel is not None:
                self.record_control_end()
            self.cancel_pending_timer()
            self.writer.close()
            await self.close_call()

    def record_control_end(self):
        now = asyncio.get_running_loop().time()
        age = now - self.accepted_at
        self.control_end = self.channel.close_reason or self.control_end
        rx = self.channel.rx
        ipv4_idle = now - rx.last_ipv4 if rx.last_ipv4 is not None else -1
        # The affected GST closes TCP immediately after its second
        # 60 s Echo, despite answering our independent check. Try one
        # extra copy of the first reply on the next connection only.
        if (self.goip_keepalive and self.owns_tunnel() and self.control_end == 'peer_eof'
                and self.echo_check_result == 'matched' and self.echo_repeat_result == 'off'
                and self.echo_received == self.echo_replied == 2 and not self.echo_sent
                and 55 <= self.first_echo_at - self.accepted_at <= 65
                and 115 <= age <= 125 and 0 <= now - self.last_echo_at <= 1):
            self.server.echo_reconnects[self.channel.account.address] = (self.channel.device_id, now)
            self.echo_repeat_result = 'armed'
        LOG.info('PPTP control ended peer=%s reason=%s age=%.1fs echo_sent=%d echo_matched=%d '
                 'echo_received=%d tunnel=%s goip_keepalive=%s echo_replied=%d echo_check=%s '
                 'echo_at_eof=%d max_echo_write_ms=%.2f echo_repeat=%s '
                 'gre_gap_max=%d mppe_gap_max=%d mppe_frames=%d mppe_rejected=%d '
                 'ipv4_rx=%d ipv4_idle_s=%.1f stall_rejected=%d stall_lcp_replies=%d',
                 self.peer, self.control_end, age,
                 self.echo_sent, self.echo_matched, self.echo_received,
                 self.tunnel, self.goip_keepalive,
                 self.echo_replied, self.echo_check_result, self.echo_at_eof, self.max_echo_write_ms,
                 self.echo_repeat_result, rx.gre_gap_max, rx.mppe_gap_max, rx.mppe_frames,
                 rx.mppe_rejected, rx.ipv4_packets, ipv4_idle, rx.rejected_run, rx.lcp_replies)

    def owns_tunnel(self):
        # Many devices can share the same public IP.
        return (self.authenticated and self.channel.device_id is not None
                and self.server.accounts.claimed.get(self.channel.account.address) is self.channel)

    def configure_goip_keepalive(self):
        if not self.owns_tunnel():
            return
        conn = self.writer.get_extra_info('socket')
        if conn is None:
            return
        try:
            conn.setsockopt(socket.IPPROTO_TCP, socket.TCP_KEEPIDLE, GOIP_KEEPIDLE)
            conn.setsockopt(socket.IPPROTO_TCP, socket.TCP_KEEPINTVL, 10)
            conn.setsockopt(socket.IPPROTO_TCP, socket.TCP_KEEPCNT, 7)
            conn.setsockopt(socket.SOL_SOCKET, socket.SO_KEEPALIVE, 1)
            self.goip_keepalive = True
            previous = self.server.echo_reconnects.pop(self.channel.account.address, None)
            if (previous and previous[0] == self.channel.device_id
                    and 0 <= self.accepted_at - previous[1] <= GOIP_RECONNECT_WINDOW):
                self.echo_repeat_result = 'pending'
        except (AttributeError, OSError):
            LOG.warning('PPTP TCP keepalive unavailable. The control timeout still applies.')

    async def answer_echo(self, ident, *, probe_pending):
        loop = asyncio.get_running_loop()
        self.last_echo_at = loop.time()
        if self.echo_received == 0:
            self.first_echo_at = self.last_echo_at
        self.echo_received += 1
        if self.reader.at_eof():
            self.echo_at_eof += 1
        reply = ident + pack('!BBH', 1, 0, 0)
        await self.reply(pptp.Control.ECHO_REPLY, reply)
        self.echo_replied += 1
        self.max_echo_write_ms = max(self.max_echo_write_ms, (loop.time() - self.last_echo_at) * 1000)
        if self.goip_keepalive and self.echo_check_result == 'off' and not probe_pending:
            if self.echo_repeat_result == 'pending' and self.echo_received == 1:
                self.echo_repeat_timer = loop.call_later(GOIP_REPLY_REPEAT_DELAY, self.repeat_echo_reply, reply)
            self.echo_check_result = 'scheduled'
            self.echo_check_timer = loop.call_later(GOIP_ECHO_CHECK_DELAY, self.check_goip_control)

    def repeat_echo_reply(self, reply):
        self.echo_repeat_timer = None
        if (self.echo_repeat_result != 'pending' or not self.goip_keepalive or self.echo_received != 1
                or self.writer.is_closing() or self.reader.at_eof() or not self.owns_tunnel()):
            self.echo_repeat_result = 'cancelled'
            return
        try:
            self.writer.write(pptp.control_message(pptp.Control.ECHO_REPLY, reply))
            self.echo_repeat_result = 'sent'
        except OSError:
            self.echo_repeat_result = 'write_error'

    def check_goip_control(self):
        # A TCP ACK does not show whether pptpcd still reads control messages.
        # One independent Echo after the first reply tests that direction.
        # Do not shorten the idle deadline or close a call on a missing response.
        self.echo_check_timer = None
        if not self.goip_keepalive or not self.owns_tunnel() or self.writer.is_closing() or self.reader.at_eof():
            return
        self.echo_check_id = secrets.randbits(32)
        try:
            self.writer.write(pptp.control_message(pptp.Control.ECHO_REQUEST, pack('!I', self.echo_check_id)))
            self.echo_check_result = 'sent'
        except OSError:
            self.echo_check_id = None
            self.echo_check_result = 'write_error'

    async def run_established(self, goip):
        idle_timeout = GOIP_PROBE_INTERVAL if goip else IDLE_TIMEOUT
        echo = None
        loop = asyncio.get_running_loop()
        deadline = loop.time() + CALL_TIMEOUT
        while True:
            try:
                kind, data = await self.read_message(max(0.01, deadline - loop.time()),
                                                     idle=self.call_id is not None and echo is None)
            except TimeoutError:
                if self.call_id is None or echo is not None:
                    self.control_end = 'echo_timeout' if echo is not None else 'call_timeout'
                    return
                echo = secrets.randbits(32)
                if echo == self.echo_check_id:
                    echo ^= 1
                self.echo_check_id = None
                await self.reply(pptp.Control.ECHO_REQUEST, pack('!I', echo))
                self.echo_sent += 1
                deadline = loop.time() + ECHO_TIMEOUT
                continue
            if kind == pptp.Control.STOP_REQUEST:
                self.control_end = 'peer_stop'
                await self.reply(pptp.Control.STOP_REPLY, pack('!BBH', 1, 0, 0))
                return
            if kind == pptp.Control.OUTGOING_CALL:
                await self.open_call(data, goip=goip)
            elif kind == pptp.Control.ECHO_REQUEST:
                await self.answer_echo(data, probe_pending=echo is not None)
            elif kind == pptp.Control.ECHO_REPLY:
                ident, result, _, _ = unpack('!IBBH', data)
                if self.echo_check_result == 'sent' and ident == self.echo_check_id and echo is None:
                    self.echo_check_result = 'matched' if result == 1 else 'rejected'
                    if self.authenticated:
                        LOG.info('PPTP GoIP control check tunnel=%s echo_check=%s echo_repeat=%s',
                                 self.channel.account.address, self.echo_check_result, self.echo_repeat_result)
                    continue
                if ident == echo and result == 1:
                    self.echo_matched += 1
                    echo = None
            elif kind == pptp.Control.CLEAR_CALL:
                if self.call_id is not None and unpack_from('!H', data)[0] in (self.call_id, self.peer_id):
                    call_id = self.call_id
                    was_authenticated = self.authenticated
                    if was_authenticated or self.tunnel is not None:
                        self.control_end = 'peer_clear'
                        self.record_control_end()
                        self.control_end = 'control_closed'
                    await self.close_call()
                    if was_authenticated:
                        self.pending_timer = loop.call_later(PENDING_TIMEOUT, self.expire_pending)
                    await self.reply(pptp.Control.DISCONNECT, pack('!HBBHH128s', call_id, 4, 0, 0, 0, b''))
                    echo = None
                    deadline = loop.time() + CALL_TIMEOUT
            elif kind not in (pptp.Control.LINK_INFO, pptp.Control.WAN_ERROR):
                return
            if self.call_id is not None and echo is None:
                deadline = loop.time() + idle_timeout
            elif loop.time() >= deadline:
                return

    async def open_call(self, data, *, goip):
        peer_id, _, minimum, maximum, _, _, window, _, dial_length, _ = unpack_from('!HHIIIIHHHH', data)
        if not peer_id or dial_length > 64:
            raise pptp.ProtocolError('Invalid PPTP call parameters')
        if self.call_id is not None:
            await self.reply(pptp.Control.OUTGOING_REPLY, pptp.call_reply(0, peer_id, result=7))
            return

        def on_authenticated():
            # PPP can release the account before TCP teardown.
            self.tunnel = getattr(channel.account, 'address', None)
            self.cancel_pending_timer()
            if goip:
                self.configure_goip_keepalive()

        channel = self.server.make_channel(self.server.accounts, self.send_frame,
                                           peer=self.peer,
                                           ipcp_first=goip,
                                           auth_blocked=self.auth_blocked,
                                           on_authenticated=on_authenticated,
                                           on_auth_failure=lambda name, known: self.server.auth_failed(self.peer, name, known))
        call_id = secrets.randbelow(65535) + 1
        while (self.peer, call_id) in self.server.calls:
            call_id = secrets.randbelow(65535) + 1
        self.call_id, self.peer_id, self.channel = call_id, peer_id, channel
        self.call = GreCall(peer_id, window, lambda packet: self.server.send_gre(self.peer, packet),
                            channel.deliver, on_gap=self.receive_gap)
        self.server.calls[self.peer, call_id] = self.call
        limit = maximum if goip and 0 < maximum and minimum <= maximum else None
        await self.reply(pptp.Control.OUTGOING_REPLY, pptp.call_reply(call_id, peer_id, speed_limit=limit))
        channel.start()
        self.channel_watch = asyncio.create_task(self.watch_channel(channel, call_id))

    def receive_gap(self, missing):
        rx = self.channel.rx
        if not rx.gre_gap(missing) or not self.owns_tunnel():
            return
        now = asyncio.get_running_loop().time()
        if self.last_gap_report is None or now - self.last_gap_report >= 60:
            self.last_gap_report = now
            LOG.info('PPTP GRE gap tunnel=%s gre_missing=%d ipv4_idle_s=%.1f',
                     self.tunnel, missing, now - rx.last_ipv4)

    def send_frame(self, frame):
        if self.call_id is not None:
            self.call.send_frame(frame)

    async def watch_channel(self, channel, call_id):
        await channel.wait()
        self.control_end = 'ppp_closed'
        try:
            await self.reply(pptp.Control.DISCONNECT, pack('!HBBHH128s', call_id, 1, 0, 0, 0, b''))
        except (OSError, TimeoutError):
            pass
        finally:
            self.writer.close()

    async def close_call(self):
        if self.call_id is None:
            return
        if self.echo_check_timer is not None:
            self.echo_check_timer.cancel()
            self.echo_check_timer = None
        if self.echo_repeat_timer is not None:
            self.echo_repeat_timer.cancel()
            self.echo_repeat_timer = None
        self.echo_repeat_result = 'off'
        self.echo_check_id = None
        self.echo_check_result = 'off'
        if self.goip_keepalive:
            conn = self.writer.get_extra_info('socket')
            if conn is not None and not self.writer.is_closing():
                try:
                    conn.setsockopt(socket.SOL_SOCKET, socket.SO_KEEPALIVE, 0)
                except OSError:
                    pass
            self.goip_keepalive = False
        self.server.calls.pop((self.peer, self.call_id), None)
        self.call.close()
        self.tunnel = None
        self.last_gap_report = None
        self.call_id = None
        channel, watch = self.channel, self.channel_watch
        self.channel, self.channel_watch = None, None

        async def release():
            if watch is not None:
                watch.cancel()
                await asyncio.gather(watch, return_exceptions=True)
            await channel.close()

        cleanup = asyncio.create_task(release())
        try:
            await asyncio.shield(cleanup)
        except asyncio.CancelledError:
            await cleanup
            raise


async def listen(public):
    local = socket.inet_aton(public)
    loop = asyncio.get_running_loop()
    for path, mode, reason in ((ACCOUNTS_PATH, 'rb', 'accounts_unavailable'), (TUN_DEVICE, 'r+b', 'tun_unavailable')):
        try:
            with path.open(mode, buffering=0):
                pass
        except OSError as error:
            raise StartupError(reason, error) from None
    try:
        gre = socket.socket(socket.AF_INET, socket.SOCK_RAW, pptp.IP_PROTOCOL)
    except OSError as error:
        raise socket_startup_error(error, 'gre') from None
    with gre:
        try:
            gre.bind((public, 0))
            gre.setblocking(False)
        except OSError as error:
            raise socket_startup_error(error, 'gre') from None

        def send(peer, packet):
            try:
                gre.sendto(packet.encode(), (peer, 0))
                return True
            except OSError:
                return False

        server = PptpServer(send)

        def receive():
            try:
                peer, packet = ipv4_gre(gre.recv(65535), local)
            except (OSError, pptp.ProtocolError):
                return
            server.receive(peer, packet)

        stop = asyncio.Event()
        for sig in (signal.SIGTERM, signal.SIGINT):
            loop.add_signal_handler(sig, stop.set)
        try:
            listener = await asyncio.start_server(server.connect, public, pptp.PORT, limit=1024)
        except OSError as error:
            raise socket_startup_error(error, 'tcp') from None
        loop.add_reader(gre.fileno(), receive)
        try:
            try:
                notify_systemd('READY=1')
            except OSError as error:
                raise StartupError('notify_failed', error) from None
            LOG.info('OpenGoIP PPTP listening on %s:%d and GRE.', public, pptp.PORT)
            await stop.wait()
        finally:
            listener.close()
            loop.remove_reader(gre.fileno())
            await server.stop()
            await listener.wait_closed()


def main():
    logging.basicConfig(level=logging.INFO, format='%(message)s')
    try:
        try:
            public = str(ipaddress.IPv4Address(os.environ['GOIP_SERVER_IPV4']))
        except (KeyError, ValueError) as error:
            raise StartupError('address_invalid', error) from None
        asyncio.run(listen(public))
    except StartupError as error:
        try:
            notify_systemd(f'STATUS=pptp:{error.reason}')
        except OSError:
            LOG.error('The PPTP startup reason could not be sent to systemd.')
        LOG.error('OpenGoIP PPTP listener could not start: %s', error)
        raise SystemExit(1) from None


if __name__ == '__main__':
    main()
