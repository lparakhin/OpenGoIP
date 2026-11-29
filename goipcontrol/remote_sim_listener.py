"""Protected Remote SIM device registration. Card traffic has a separate admission path."""

import asyncio
from contextlib import AsyncExitStack
from dataclasses import dataclass, field
from ipaddress import IPv4Address
import logging
import socket

from cryptography.exceptions import InvalidTag
from goipcore import sim_transport as wire

from .database import Connection, require_current_schema
from .device_networks import DeviceNetworks
from .gateway_registration import wrapping_key
from . import device_connections, remote_sim_registration as records


LOG = logging.getLogger(__name__)
CONNECTION_LIMIT = 256
FIRST_REGISTRATION_SECONDS = 5
REGISTRATION_IDLE_SECONDS = 120
MAX_PACKET = records.SIGNED_LENGTH + max(wire.BANK_TEXT_LENGTHS.values())
ADMITTED_COMMANDS = wire.REGISTER + wire.BANK_REPORTS
MATCHING_SOURCE = records.ENABLED_ENDPOINTS + 'AND (c.source_ip=? OR c.source_ip IS NULL) AND c.transport=?'


@dataclass(frozen=True)
class Admitted:
    reply: bytes | None
    generation: str
    cipher: bytes = field(repr=False)


def normalize(packet, transport, cipher=b''):
    if transport == 'tcp_rc4':
        decoder = wire.EncryptedFrames(cipher, max_frame=MAX_PACKET + 4)
        frames = decoder.feed(packet)
        decoder.eof()
        if len(frames) != 1:
            raise ValueError('Expected one encrypted SIM registration')
        return frames[0]
    return wire.udp_frame(packet, transport, cipher) if transport == 'udp_rc4' else packet


def accepted(db, frame, entry, password, cipher, transport, generation, peer):
    if ((frame.source_role, frame.wire_id) != (entry['role'], entry['wire_id'])
            or frame.command not in ADMITTED_COMMANDS
            or (generation and entry['generation'] != generation)
            or not frame.authentic(password)):
        return None
    if frame.command in wire.BANK_REPORTS:
        return Admitted(None, entry['generation'], cipher)
    reply = (wire.encode_transport(frame.encode(), transport, cipher)
             if transport.endswith('_rc4') else frame.encode())
    with db.write_transaction():
        updated = db.execute(
            'UPDATE remote_sim_credentials SET last_seen=clock_timestamp(),last_command=? '
            'WHERE generation IN (SELECT admitted.generation FROM (' + records.ENABLED_ENDPOINTS +
            'AND c.generation=?) AS admitted)', (frame.command, entry['generation']),
        )
        if updated.rowcount == 1:
            device_connections.write(db, 'sim', transport, 'accepted', peer, entry['device_id'], entry['ordinal'])
            return Admitted(reply, entry['generation'], cipher)
    return None


def register(settings, key, packet, source, transport, generation=None, *, port=None):
    peer = (source, port)
    offset = 4 if transport == 'tcp_rc4' else 0
    if not records.SIGNED_LENGTH + offset <= len(packet) <= MAX_PACKET + offset:
        return None
    with Connection(settings) as db:
        if not transport.endswith('_rc4'):
            frame = wire.SignedFrame.decode(packet)
            if frame.command not in ADMITTED_COMMANDS:
                return None
            entry = db.execute(
                MATCHING_SOURCE + ' AND c.role=? AND c.wire_id=?',
                (source, transport, frame.source_role, frame.wire_id),
            ).fetchone()
            if entry is None:
                return None
            password, cipher = records.decrypt(key, entry)
            return accepted(db, frame, entry, password, cipher, transport, generation, peer)

        if generation is not None:
            entries = db.execute(MATCHING_SOURCE + ' AND c.generation=?', (source, transport, generation)).fetchall()
        else:
            # All lines or slots of a configured device share one transport key.
            entries = db.execute('SELECT DISTINCT ON (device_id) * FROM (' + MATCHING_SOURCE +
                                 ') AS candidates ORDER BY device_id,ordinal', (source, transport)).fetchall()
        for candidate in entries:
            try:
                password, cipher = records.decrypt(key, candidate)
                frame = wire.SignedFrame.decode(normalize(packet, transport, cipher))
                entry = candidate
                if generation is None and (frame.source_role, frame.wire_id) != (candidate['role'], candidate['wire_id']):
                    entry = db.execute(
                        MATCHING_SOURCE + ' AND c.device_id=? AND c.role=? AND c.wire_id=?',
                        (source, transport, candidate['device_id'], frame.source_role, frame.wire_id),
                    ).fetchone()
                    if entry is None:
                        continue
                    password, entry_cipher = records.decrypt(key, entry)
                    if entry_cipher != cipher:
                        continue
                result = accepted(db, frame, entry, password, cipher, transport, generation, peer)
                if result is not None:
                    return result
            except (ValueError, InvalidTag):
                continue
    return None


async def read_tcp_packet(reader, mode, cipher):
    if mode == 'tcp_rc4':
        if not cipher:
            # The initial keepalive or bank state report has no body.
            return await reader.readexactly(records.SIGNED_LENGTH + 4)
        prefix = await reader.readexactly(8)
        size = wire.encrypted_frame_size(prefix, cipher, MAX_PACKET + 4)
    else:
        prefix = await reader.readexactly(wire.HEADER.size)
        _, _, command, role, _ = wire.HEADER.unpack(prefix)
        size = records.SIGNED_LENGTH
        if role == wire.BANK:
            size += wire.BANK_TEXT_LENGTHS.get(command, 0)
    return prefix + await reader.readexactly(size - len(prefix))


class SimDatagrams(asyncio.DatagramProtocol):
    def __init__(self, settings, key, allowed, mode):
        self.settings = settings
        self.key = key
        self.allowed = allowed
        self.mode = mode
        self.queue = asyncio.Queue(maxsize=64)

    def connection_made(self, transport):
        self.transport = transport

    def datagram_received(self, packet, peer):
        if (records.SIGNED_LENGTH <= len(packet) <= MAX_PACKET
                and IPv4Address(peer[0]) in self.allowed and not self.queue.full()):
            self.queue.put_nowait((packet, peer))

    async def run(self):
        while True:
            packet, peer = await self.queue.get()
            try:
                try:
                    result = await asyncio.to_thread(register, self.settings, self.key, packet, peer[0], self.mode, port=peer[1])
                except (ValueError, InvalidTag):
                    result = None
                if result is None:
                    await asyncio.to_thread(device_connections.rejected, self.settings, 'sim', self.mode, peer)
                elif result.reply is not None:
                    self.transport.sendto(result.reply, peer)
            except Exception:
                LOG.error('Remote SIM UDP registration processing failed')


class SimConnections:
    def __init__(self, settings, key, allowed):
        self.settings = settings
        self.key = key
        self.allowed = allowed
        self.clients = 0

    async def handle(self, reader, writer, mode):
        peer = writer.get_extra_info('peername')
        if not peer or IPv4Address(peer[0]) not in self.allowed or self.clients >= CONNECTION_LIMIT:
            writer.close()
            return
        self.clients += 1
        admitted = None
        try:
            while True:
                generation = admitted.generation if admitted else None
                timeout = REGISTRATION_IDLE_SECONDS if admitted else FIRST_REGISTRATION_SECONDS
                try:
                    packet = await asyncio.wait_for(read_tcp_packet(reader, mode, admitted.cipher if admitted else b''), timeout)
                    result = await asyncio.to_thread(register, self.settings, self.key, packet, peer[0], mode, generation, port=peer[1])
                except (ValueError, InvalidTag):
                    result = None
                if result is None:
                    await asyncio.to_thread(device_connections.rejected, self.settings, 'sim', mode, peer)
                    return
                admitted = result
                if admitted.reply is not None:
                    writer.write(admitted.reply)
                    await asyncio.wait_for(writer.drain(), FIRST_REGISTRATION_SECONDS)
        except (TimeoutError, asyncio.IncompleteReadError, ConnectionError, ValueError, InvalidTag):
            pass
        except Exception:
            LOG.error('Remote SIM TCP registration processing failed')
        finally:
            self.clients -= 1
            writer.close()


async def listen(settings, host, network):
    host, allowed = str(IPv4Address(host)), DeviceNetworks(network)
    key = wrapping_key(settings)
    with Connection(settings) as db:
        require_current_schema(db)
    connections = SimConnections(settings, key, allowed)
    datagrams = []
    async with AsyncExitStack() as stack:
        for mode, port in records.TRANSPORTS.items():
            if mode.startswith('tcp'):
                server = await asyncio.start_server(
                    lambda reader, writer, mode=mode: connections.handle(reader, writer, mode),
                    host, port, family=socket.AF_INET,
                )
                await stack.enter_async_context(server)
            else:
                listener = SimDatagrams(settings, key, allowed, mode)
                transport, _ = await asyncio.get_running_loop().create_datagram_endpoint(
                    lambda: listener, local_addr=(host, port), family=socket.AF_INET,
                )
                stack.callback(transport.close)
                datagrams.append(listener)
        LOG.info('Remote SIM device registration listeners are active')
        async with asyncio.TaskGroup() as tasks:
            for listener in datagrams:
                tasks.create_task(listener.run())
