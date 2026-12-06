"""Native OpenGoIP PPTP listener for Linux."""

import asyncio
from collections import deque
import errno
import ipaddress
import logging
import os
import secrets
import signal
import socket
from struct import pack, unpack, unpack_from
from tempfile import NamedTemporaryFile

from goipcore import pptp

from .pptp_ppp import Accounts, PppSession, STATE


LOG = logging.getLogger('opengoip.pptp')
MAX_CONNECTIONS = 288
MAX_CONNECTIONS_PER_IP = 32
MAX_PENDING_CONNECTIONS = 48
MAX_PENDING_PER_IP = 8
START_TIMEOUT = 3
CALL_TIMEOUT = 10
CONTROL_TIMEOUT = 10
IDLE_TIMEOUT = 60
ECHO_TIMEOUT = 30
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


def write_startup_error(reason):
    with NamedTemporaryFile(mode='w', dir=STATE.parent, delete=False) as pending:
        pending.write(reason + '\n')
    try:
        os.replace(pending.name, STATE.with_name('startup-error'))
    finally:
        if os.path.exists(pending.name):
            os.unlink(pending.name)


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
    def __init__(self, peer_id, peer_window, send, deliver):
        self.peer_id = peer_id
        self.peer_window = min(64, max(1, peer_window))
        self.send = send
        self.deliver = deliver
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
            self.received = sequence
            self.deliver(frame)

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
            self.received = sequence
            self.deliver(self.reorder.pop(sequence))
            self.drain_ordered()
        if self.send(pptp.GrePacket(self.peer_id, ack=self.received)):
            self.last_ack = self.received

    def close(self):
        for timer in (self.reorder_timer, self.send_timer):
            if timer is not None:
                timer.cancel()


class PptpServer:
    def __init__(self, send_gre, accounts=None, make_channel=PppSession):
        self.send_gre = send_gre
        self.accounts = accounts if accounts is not None else Accounts()
        self.make_channel = make_channel
        self.connections = {}
        self.calls = {}

    async def connect(self, reader, writer):
        task = asyncio.current_task()
        connection = ControlConnection(self, reader, writer)
        source_connections = [current for current in self.connections.values() if current.peer == connection.peer]
        pending = [current for current in self.connections.values() if not current.authenticated]
        if (len(self.connections) >= MAX_CONNECTIONS or len(source_connections) >= MAX_CONNECTIONS_PER_IP
                or len(pending) >= MAX_PENDING_CONNECTIONS
                or sum(not current.authenticated for current in source_connections) >= MAX_PENDING_PER_IP):
            writer.close()
            return
        self.connections[task] = connection
        try:
            await connection.run()
        finally:
            del self.connections[task]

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
        self.call_id = None
        self.channel = None
        self.channel_watch = None

    @property
    def authenticated(self):
        return self.channel is not None and self.channel.account is not None

    async def read_message(self, timeout):
        header = None
        try:
            async with asyncio.timeout(timeout):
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
        try:
            kind, data = await self.read_message(START_TIMEOUT)
            if kind != pptp.Control.START_REQUEST:
                return
            version = unpack_from('!H', data)[0]
            await self.reply(pptp.Control.START_REPLY, pptp.start_reply(version))
            if version == pptp.VERSION:
                await self.run_established()
        except (asyncio.IncompleteReadError, OSError, TimeoutError, pptp.ProtocolError):
            pass
        finally:
            try:
                await self.close_call()
            finally:
                self.writer.close()

    async def run_established(self):
        echo = None
        loop = asyncio.get_running_loop()
        deadline = loop.time() + CALL_TIMEOUT
        while True:
            try:
                kind, data = await self.read_message(max(0.01, deadline - loop.time()))
            except TimeoutError:
                if self.call_id is None or echo is not None:
                    return
                echo = secrets.randbits(32)
                await self.reply(pptp.Control.ECHO_REQUEST, pack('!I', echo))
                deadline = loop.time() + ECHO_TIMEOUT
                continue
            if kind == pptp.Control.STOP_REQUEST:
                await self.reply(pptp.Control.STOP_REPLY, pack('!BBH', 1, 0, 0))
                return
            if kind == pptp.Control.OUTGOING_CALL:
                await self.open_call(data)
            elif kind == pptp.Control.ECHO_REQUEST:
                await self.reply(pptp.Control.ECHO_REPLY, data + pack('!BBH', 1, 0, 0))
            elif kind == pptp.Control.ECHO_REPLY:
                ident, result, _, _ = unpack('!IBBH', data)
                if ident == echo and result == 1:
                    echo = None
            elif kind == pptp.Control.CLEAR_CALL:
                if self.call_id is not None and unpack_from('!H', data)[0] in (self.call_id, self.peer_id):
                    call_id = self.call_id
                    await self.close_call()
                    await self.reply(pptp.Control.DISCONNECT, pack('!HBBHH128s', call_id, 4, 0, 0, 0, b''))
                    echo = None
                    deadline = loop.time() + CALL_TIMEOUT
            elif kind not in (pptp.Control.LINK_INFO, pptp.Control.WAN_ERROR):
                return
            if self.call_id is not None and echo is None:
                deadline = loop.time() + IDLE_TIMEOUT
            elif loop.time() >= deadline:
                return

    async def open_call(self, data):
        peer_id, _, _, _, _, _, window, _, dial_length, _ = unpack_from('!HHIIIIHHHH', data)
        if not peer_id or dial_length > 64:
            raise pptp.ProtocolError('Invalid PPTP call parameters')
        if self.call_id is not None:
            await self.reply(pptp.Control.OUTGOING_REPLY, pptp.call_reply(0, peer_id, result=7))
            return
        channel = self.server.make_channel(self.server.accounts, self.send_frame)
        call_id = secrets.randbelow(65535) + 1
        while (self.peer, call_id) in self.server.calls:
            call_id = secrets.randbelow(65535) + 1
        self.call_id, self.peer_id, self.channel = call_id, peer_id, channel
        self.call = GreCall(peer_id, window, lambda packet: self.server.send_gre(self.peer, packet), channel.deliver)
        self.server.calls[self.peer, call_id] = self.call
        await self.reply(pptp.Control.OUTGOING_REPLY, pptp.call_reply(call_id, peer_id))
        channel.start()
        self.channel_watch = asyncio.create_task(self.watch_channel(channel, call_id))

    def send_frame(self, frame):
        if self.call_id is not None:
            self.call.send_frame(frame)

    async def watch_channel(self, channel, call_id):
        await channel.wait()
        try:
            await self.reply(pptp.Control.DISCONNECT, pack('!HBBHH128s', call_id, 1, 0, 0, 0, b''))
        except (OSError, TimeoutError):
            pass
        finally:
            self.writer.close()

    async def close_call(self):
        if self.call_id is None:
            return
        self.server.calls.pop((self.peer, self.call_id), None)
        self.call.close()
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
            write_startup_error(error.reason)
        except OSError:
            LOG.error('The PPTP startup reason could not be saved.')
        LOG.error('OpenGoIP PPTP listener could not start: %s', error)
        raise SystemExit(1) from None


if __name__ == '__main__':
    main()
