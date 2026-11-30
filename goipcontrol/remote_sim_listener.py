"""Protected Remote SIM device registration. Card traffic has a separate admission path."""

import asyncio
from contextlib import AsyncExitStack
from dataclasses import dataclass, field
from ipaddress import IPv4Address
import hmac
import logging
import socket

from cryptography.exceptions import InvalidTag
from goipcore import sim_transport as wire
from portal.db import uid

from .database import Connection, require_current_schema
from .device_networks import DeviceNetworks
from .gateway_registration import wrapping_key
from . import device_connections, native_sim_relay, native_simbank, remote_sim_registration as records


LOG = logging.getLogger(__name__)
CONNECTION_LIMIT = 256
FIRST_REGISTRATION_SECONDS = 5
REGISTRATION_IDLE_SECONDS = 120
MAX_PACKET = wire.MAX_FRAME - 4
MODULE_PATH_REQUESTS = {50: 'card_reset_pending', 200: 'peer_type_pending'}
ADMITTED_COMMANDS = (*wire.REGISTER, *wire.BANK_REPORTS, *wire.MODULE_STATE, *MODULE_PATH_REQUESTS, wire.MODULE_LOG)
MATCHING_SOURCE = records.ENABLED_ENDPOINTS + 'AND (c.source_ip=? OR c.source_ip IS NULL) AND c.transport=?'


@dataclass(frozen=True)
class Admitted:
    reply: bytes | None
    generation: str
    cipher: bytes = field(repr=False)
    wire_id: int
    role: int
    password: bytes = field(repr=False)
    frame: wire.SignedFrame = field(repr=False)
    device_id: str
    ordinal: int


@dataclass(frozen=True)
class Rejected:
    reason: str
    wire_id: int | None = None
    role: int | None = None
    command: int | None = None


def reject(reason, normalized=b''):
    if len(normalized) >= wire.HEADER.size:
        magic, wire_id, command, role, _ = wire.HEADER.unpack_from(normalized)
        if magic == wire.DEVICE_MAGIC:
            return Rejected(reason, wire_id, role, command)
    return Rejected(reason)


def normalize(packet, transport, cipher=b''):
    if transport == 'tcp_rc4':
        decoder = wire.EncryptedFrames(cipher, max_frame=MAX_PACKET + 4)
        frames = decoder.feed(packet)
        decoder.eof()
        if len(frames) != 1:
            raise ValueError('Expected one encrypted SIM registration')
        return frames[0]
    return wire.udp_frame(packet, transport, cipher) if transport == 'udp_rc4' else packet


def accepted(db, frame, entry, password, cipher, transport, generation, peer, connection_id, established):
    def failure(reason):
        return Rejected(reason, frame.wire_id, frame.source_role, frame.command)

    if (frame.source_role, frame.wire_id) != (entry['role'], entry['wire_id']):
        return failure('endpoint_mismatch')
    framed = transport == native_sim_relay.MODE
    if frame.command not in ADMITTED_COMMANDS and not (framed and frame.command in wire.RELAY_COMMANDS):
        return failure('unsupported_message')
    if generation and entry['generation'] != generation:
        return failure('endpoint_mismatch')
    if not frame.authentic(password):
        return failure('signature_mismatch')
    registration = frame.command in wire.REGISTER
    path_request = MODULE_PATH_REQUESTS.get(frame.command)
    observation = wire.MODULE_STATE.get(frame.command) or (
        'gateway_diagnostic' if frame.command == wire.MODULE_LOG else None
    )
    with db.write_transaction():
        if not db.execute(records.ENABLED_ENDPOINTS + 'AND c.generation=?', (entry['generation'],)).fetchone():
            return failure('endpoint_mismatch')
        if path_request or observation or frame.command in wire.RELAY_COMMANDS:
            if (transport.startswith('tcp') and not established) or (
                transport.startswith('udp') and not db.execute(
                    "SELECT 1 FROM remote_sim_credentials WHERE generation=? AND last_seen>clock_timestamp()-interval '120 seconds'",
                    (entry['generation'],),
                ).fetchone()
            ):
                return failure('registration_required')
            if observation or (path_request and not framed):
                device_connections.write(
                    db, 'sim', transport, 'pending' if path_request else 'observed', peer,
                    entry['device_id'], entry['ordinal'], reason=path_request or observation,
                    wire_id=frame.wire_id, role=frame.source_role, command=frame.command,
                    payload_bytes=len(frame.payload),
                )
        if frame.source_role == wire.BANK and not native_simbank.record(
            db, entry, frame, peer, connection_id, established,
        ):
            return failure('stale_connection')
        if registration:
            db.execute('UPDATE remote_sim_credentials SET last_seen=clock_timestamp(),last_command=? WHERE generation=?',
                       (frame.command, entry['generation']))
            device_connections.write(db, 'sim', transport, 'accepted', peer, entry['device_id'], entry['ordinal'])
    reply = None
    if registration:
        reply = (wire.encode_transport(frame.encode(), transport, cipher)
                 if transport.endswith('_rc4') else frame.encode())
    return Admitted(reply, entry['generation'], cipher, frame.wire_id, frame.source_role, password,
                    frame, entry['device_id'], entry['ordinal'])


def register(settings, key, packet, source, transport, generation=None, *, port=None,
             connection_id=None, established=False):
    peer = (source, port)
    offset = 4 if transport == 'tcp_rc4' else 0
    if not records.SIGNED_LENGTH + offset <= len(packet) <= MAX_PACKET + offset:
        return reject('invalid_frame', packet)
    with Connection(settings) as db:
        if not transport.endswith('_rc4'):
            try:
                frame = wire.SignedFrame.decode(packet)
            except ValueError:
                metadata = reject('invalid_frame', packet)
                if metadata.command is not None and metadata.command not in ADMITTED_COMMANDS:
                    return reject('unsupported_message', packet)
                return metadata
            if frame.command not in ADMITTED_COMMANDS:
                return reject('unsupported_message', packet)
            entry = db.execute(
                records.ENABLED_ENDPOINTS + 'AND c.role=? AND c.wire_id=?', (frame.source_role, frame.wire_id),
            ).fetchone()
            if entry is None:
                return reject('unknown_endpoint', packet)
            if entry['transport'] != transport:
                return reject('transport_mismatch', packet)
            if entry['source_ip'] is not None and entry['source_ip'] != source:
                return reject('source_mismatch', packet)
            try:
                password, cipher = records.decrypt(key, entry)
            except InvalidTag:
                return reject('credential_unavailable', packet)
            return accepted(db, frame, entry, password, cipher, transport, generation, peer,
                            connection_id, established)

        if generation is not None:
            entries = db.execute(MATCHING_SOURCE + ' AND c.generation=?', (source, transport, generation)).fetchall()
        else:
            # All lines or slots of a configured device share one transport key.
            entries = db.execute('SELECT DISTINCT ON (device_id) * FROM (' + MATCHING_SOURCE +
                                 ') AS candidates ORDER BY device_id,ordinal', (source, transport)).fetchall()
        failure = reject('encrypted_frame')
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
                        if failure.reason == 'encrypted_frame':
                            failure = Rejected('unknown_endpoint', frame.wire_id, frame.source_role, frame.command)
                        continue
                    password, entry_cipher = records.decrypt(key, entry)
                    if entry_cipher != cipher:
                        continue
                result = accepted(db, frame, entry, password, cipher, transport, generation, peer,
                                  connection_id, established)
                if isinstance(result, Admitted):
                    return result
                failure = result
            except (ValueError, InvalidTag):
                continue
    return failure


async def read_tcp_packet(reader, mode, cipher, header=None):
    if mode == 'tcp_rc4':
        if not cipher:
            # The initial keepalive or bank state report has no body.
            return await reader.readexactly(records.SIGNED_LENGTH + 4)
        prefix = await reader.readexactly(8)
        size = wire.encrypted_frame_size(prefix, cipher, MAX_PACKET + 4)
    else:
        prefix = header[:wire.HEADER.size] if header else await reader.readexactly(wire.HEADER.size)
        _, _, command, role, _ = wire.HEADER.unpack(prefix)
        size = records.SIGNED_LENGTH
        if role == wire.BANK:
            size += wire.BANK_TEXT_LENGTHS.get(command, 0)
    prefix = header or prefix
    return prefix + await reader.readexactly(size - len(prefix))


def authenticated_header(header, session):
    magic, endpoint, command, role, sequence = wire.HEADER.unpack_from(header)
    return (magic == wire.DEVICE_MAGIC and endpoint == session.wire_id and role == session.role
            and role in wire.SIGNED_ROLES.get(command, ())
            and hmac.compare_digest(header[wire.HEADER.size:], wire.signature(session.password, sequence, endpoint)))


async def read_plain_log(reader, session):
    # Command 71 is C-string text without its trailing NUL. Limit this lookahead to command 71.
    # A complete header signed for the same line is required before resuming frame parsing.
    data = bytearray()
    width = records.SIGNED_LENGTH
    while len(data) < wire.MAX_MODULE_LOG + width:
        data.extend(await reader.readexactly(1))
        if len(data) >= width:
            candidate = bytes(data[-width:])
            if authenticated_header(candidate, session):
                return bytes(data[:-width]), candidate
    raise ValueError('Unframed gateway diagnostic exceeds the inspection limit')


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
                    result = reject('invalid_frame')
                if isinstance(result, Rejected):
                    await asyncio.to_thread(device_connections.rejected, self.settings, 'sim', self.mode, peer,
                                            reason=result.reason, wire_id=result.wire_id,
                                            role=result.role, command=result.command)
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
        self.relay = native_sim_relay.NativeRelay(settings)

    async def handle(self, reader, writer, mode):
        peer = writer.get_extra_info('peername')
        if not peer or IPv4Address(peer[0]) not in self.allowed or self.clients >= CONNECTION_LIMIT:
            writer.close()
            return
        self.clients += 1
        admitted = None
        connection_id = uid()
        established = False
        relay_session = None
        next_header = None
        try:
            while True:
                generation = admitted.generation if admitted else None
                timeout = REGISTRATION_IDLE_SECONDS if admitted else FIRST_REGISTRATION_SECONDS
                try:
                    async with asyncio.timeout(timeout):
                        packet = await read_tcp_packet(reader, mode, admitted.cipher if admitted else b'', next_header)
                        next_header = None
                        if mode == 'tcp' and admitted and len(packet) == records.SIGNED_LENGTH:
                            _, _, command, _, _ = wire.HEADER.unpack_from(packet)
                            if command == wire.MODULE_LOG and authenticated_header(packet, admitted):
                                payload, next_header = await read_plain_log(reader, admitted)
                                packet += payload
                    result = await asyncio.to_thread(
                        register, self.settings, self.key, packet, peer[0], mode, generation, port=peer[1],
                        connection_id=connection_id, established=established,
                    )
                except (TimeoutError, asyncio.IncompleteReadError) as error:
                    if established and not getattr(error, 'partial', b''):
                        return
                    result = reject('incomplete_frame')
                except (ValueError, InvalidTag):
                    result = reject('invalid_frame')
                if isinstance(result, Rejected):
                    await asyncio.to_thread(device_connections.rejected, self.settings, 'sim', mode, peer,
                                            reason=result.reason, wire_id=result.wire_id,
                                            role=result.role, command=result.command)
                    return
                admitted = result
                if admitted.reply is not None:
                    established = True
                    writer.write(admitted.reply)
                    await asyncio.wait_for(writer.drain(), FIRST_REGISTRATION_SECONDS)
                    if mode == native_sim_relay.MODE and relay_session is None:
                        relay_session = native_sim_relay.Session(
                            connection_id, admitted.generation, admitted.wire_id, admitted.role,
                            admitted.device_id, admitted.ordinal, admitted.cipher, writer,
                        )
                        await self.relay.register(relay_session)
                if relay_session is not None:
                    await self.relay.handle(relay_session, admitted.frame, peer)
        except (TimeoutError, asyncio.IncompleteReadError, ConnectionError, ValueError, InvalidTag):
            pass
        except Exception:
            LOG.error('Remote SIM TCP registration processing failed')
        finally:
            self.clients -= 1
            writer.close()
            if relay_session is not None:
                await self.relay.disconnect(relay_session)


async def listen(settings, host, network):
    host, allowed = str(IPv4Address(host)), DeviceNetworks(network)
    key = wrapping_key(settings)
    with Connection(settings) as db:
        require_current_schema(db)
    connections = SimConnections(settings, key, allowed)
    servers = []
    datagrams = []
    async with AsyncExitStack() as stack:
        for mode, port in records.TRANSPORTS.items():
            if mode.startswith('tcp'):
                server = await asyncio.start_server(
                    lambda reader, writer, mode=mode: connections.handle(reader, writer, mode),
                    host, port, family=socket.AF_INET, start_serving=False,
                )
                await stack.enter_async_context(server)
                servers.append(server)
            else:
                listener = SimDatagrams(settings, key, allowed, mode)
                transport, _ = await asyncio.get_running_loop().create_datagram_endpoint(
                    lambda: listener, local_addr=(host, port), family=socket.AF_INET,
                )
                stack.callback(transport.close)
                datagrams.append(listener)
        await asyncio.to_thread(connections.relay.close_previous_sessions)
        for server in servers:
            await server.start_serving()
        LOG.info('Remote SIM device registration listeners are active')
        async with asyncio.TaskGroup() as tasks:
            tasks.create_task(connections.relay.maintenance())
            for listener in datagrams:
                tasks.create_task(listener.run())
