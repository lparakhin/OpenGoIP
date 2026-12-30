"""Protected Remote SIM device registration. Card traffic has a separate admission path."""

import asyncio
from contextlib import AsyncExitStack
from dataclasses import dataclass, field, replace
from datetime import datetime
from errno import ETIMEDOUT
from functools import partial
from ipaddress import IPv4Address
import hmac
import logging
import re
import socket
import struct
from time import monotonic

from cryptography.exceptions import InvalidTag
from psycopg import Error as DatabaseError
from psycopg_pool import ConnectionPool
from goipcore.card_transport import ATR
from goipcore import sim_transport as wire
from portal.db import uid

from .database import CONNECTION_OPTIONS, Connection, require_current_schema
from .device_networks import DeviceNetworks
from .gateway_registration import wrapping_key
from .tcp_admission import TcpAdmission
from .udp_queue import DatagramQueue
from .vowifi import bank_reconnected
from . import device_connections, device_identity, line_restart, native_sim_relay, native_simbank, remote_sim_registration as records
from . import device_restart, slot_identity, slot_restart


LOG = logging.getLogger(__name__)
PENDING_LIMIT = 64
PENDING_PER_SOURCE = 32
REGISTERED_LIMIT = 512
FRAME_REJECTION_LIMIT = 3
FIRST_REGISTRATION_SECONDS = 5
# Startup reports can precede the SMBT32's next 20-second A1.
BANK_STARTUP_REGISTRATION_SECONDS = 25
# GHSFVT sends A1 every 20 seconds. Allow a missed A1 and time for the next one.
GATEWAY_TCP_IDLE_SECONDS = 60
MAX_PACKET = wire.MAX_FRAME - 4
PLAIN_TCP_CARD_GAP = 0.020
PLAIN_TCP_REPORT_GAP = 0.100
PLAIN_TCP_PARTIAL_HEADER_GAP = 0.250
MODULE_PATH_REQUESTS = {50: 'card_reset_pending', 200: 'peer_type_pending'}
MODULE_REPORTS = {**dict.fromkeys(wire.MODULE_TEXT_REPORTS, 'gateway_diagnostic'), wire.MODULE_SMS_ID: 'gateway_sms_id'}
# GST sends these through the same LOG channel as calls and SIM identifiers.
# Store fixed event names only. A71 never changes registration or SIM state.
MODULE_LOG_EVENTS = {
    b'SIMDisable': 'module_sim_disable_report',
    b'GoIP Disable SIM': 'module_sim_disable_request',
    b'operator ': 'module_operator_empty',
    b'CSQ ': 'module_signal_empty',
}
BANK_STATE_REPORTS = {
    10: 'bank_sim_change_report', 11: 'bank_sim_unavailable_report', 93: 'bank_enable_report',
    76: 'bank_imsi_report', 77: 'bank_iccid_report',
}
ADMITTED_COMMANDS = (*wire.REGISTER, *wire.BANK_REPORTS, *wire.MODULE_STATE, *wire.RELAY_COMMANDS, *wire.MODULE_TEXT_REPORTS)
MATCHING_SOURCE = (records.ENABLED_ENDPOINTS + 'AND device_source_allowed(c.device_id,c.source_ip,?) '
                   "AND (c.transport IN ('tcp_rc4','udp_rc4'))=(?::text IN ('tcp_rc4','udp_rc4'))")
ENDPOINT_WITH_SOURCE = (
    'SELECT c.*,d.firmware,d.capacity,device_source_allowed(c.device_id,c.source_ip,?) AS source_allowed' + records.ENABLED_ENDPOINTS_FROM
)


@dataclass(frozen=True)
class PlainIdentity:
    wire_id: int
    role: int
    password: bytes = field(repr=False)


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
    registered_at: datetime | None = None
    smbt32: bool = False
    gst_framed: bool = False

    @property
    def controls_first(self):
        # The fast path reuses the authenticated session for subsequent frames.
        return self.gst_framed and self.frame.command == 3 and self.reply is not None


@dataclass(frozen=True)
class Rejected:
    reason: str
    wire_id: int | None = None
    role: int | None = None
    command: int | None = None


def module_log_event(payload):
    if event := MODULE_LOG_EVENTS.get(payload):
        return event
    if re.fullmatch(rb'CSQ (?:[0-9]|[12][0-9]|3[01]|99)', payload):
        return 'module_signal_report'
    if re.fullmatch(rb'operator [!-~][ -~]{0,62}', payload):
        return 'module_operator_report'
    return MODULE_REPORTS[wire.MODULE_LOG]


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


def startup_credentials(db, source, transport):
    # Each configured device uses one transport key for all of its lines or slots.
    return db.execute('SELECT DISTINCT ON (device_id) * FROM (' + MATCHING_SOURCE +
                      ') AS candidates ORDER BY device_id,ordinal', (source, transport)).fetchall()


def accepted(db, frame, entry, password, cipher, transport, generation, peer, connection_id, established,
             startup_identities, promote=None, pending_bank=None):
    def failure(reason):
        return Rejected(reason, frame.wire_id, frame.source_role, frame.command)

    if (frame.source_role, frame.wire_id) != (entry['role'], entry['wire_id']):
        return failure('endpoint_mismatch')
    if frame.command not in ADMITTED_COMMANDS:
        return failure('unsupported_message')
    if generation and entry['generation'] != generation:
        return failure('endpoint_mismatch')
    if not frame.authentic(password):
        return failure('signature_mismatch')
    registration = frame.command in wire.REGISTER
    udp = transport.startswith('udp')
    if udp and not established:
        # A fresh signed registration can change ports. A report, ATR or
        # card command must never take ownership of an existing endpoint.
        if not registration and not (frame.source_role == wire.BANK and frame.command in (0, 11, 76, 77, 93)):
            return failure('registration_required')
        if frame.source_role == wire.BANK and pending_bank:
            startup_identities = pending_bank.get((peer, entry['generation']), (None, {}))[1]
    path_request = MODULE_PATH_REQUESTS.get(frame.command)
    observation = wire.MODULE_STATE.get(frame.command) or MODULE_REPORTS.get(frame.command)
    if frame.command == wire.MODULE_LOG and established:
        observation = module_log_event(frame.payload)
    # A bank can send its startup ATR before A1 and before its identity reports.
    early_card_data = (frame.command == 0 and frame.source_role == wire.BANK
                       and not established)
    if early_card_data:
        observation = 'bank_startup_data_observed'
    early_module_report = frame.source_role == wire.MODULE and observation is not None
    requires_registration = path_request or observation or frame.command in wire.RELAY_COMMANDS
    if (requires_registration and transport.startswith('tcp')
            and not (established or early_card_data or early_module_report)):
        return failure('registration_required')
    # Take authenticated capacity before the shared write lock. A signed startup report can
    # precede A1, which still controls registration and makes the relay session live.
    if promote is not None and not promote():
        return failure('tcp_registered_limit')
    registered_at = None
    smbt32 = False
    with db.write_transaction():
        current = db.execute(ENDPOINT_WITH_SOURCE + 'AND c.generation=?', (peer[0], entry['generation'])).fetchone()
        if not current:
            return failure('endpoint_mismatch')
        if not current['source_allowed']:
            return failure('source_mismatch')
        line = frame.source_role == wire.MODULE and connection_id is not None
        if line and established and (current['line_session_id'] != connection_id or
                                     (udp and (str(current['module_peer_ip']), current['module_peer_port']) != peer)):
            return failure('stale_connection')
        if requires_registration:
            if observation:
                device_connections.write(
                    db, 'sim', transport, 'observed', peer,
                    entry['device_id'], entry['ordinal'], reason=observation,
                    wire_id=frame.wire_id, role=frame.source_role, command=frame.command,
                    payload_bytes=len(frame.payload),
                )
            if frame.command == wire.MODULE_IMEI and established:
                device_identity.save_imei(db, entry['device_id'], entry['ordinal'], 'sim',
                                          entry['generation'], frame.payload.decode('ascii', errors='replace'))
        if frame.source_role == wire.BANK and not native_simbank.record(
            db, entry, frame, peer, connection_id, established, startup_identities,
        ):
            return failure('stale_connection')
        if frame.source_role == wire.BANK and (bank_report := BANK_STATE_REPORTS.get(frame.command)):
            device_connections.write(db, 'sim', transport, 'observed', peer, entry['device_id'], entry['ordinal'],
                                     reason=bank_report, wire_id=frame.wire_id, role=frame.source_role,
                                     command=frame.command, payload_bytes=len(frame.payload))
        if frame.source_role == wire.MODULE:
            # Only the registered peer can report a transition. A signed startup can register a new port.
            active_peer = established
            if frame.command in (20, 21, 30) and active_peer:
                db.execute(
                    'UPDATE remote_sim_credentials SET module_busy=?,'
                    'module_logout_at=CASE WHEN ?=30 THEN clock_timestamp() ELSE module_logout_at END '
                    'WHERE generation=?', (frame.command == 21, frame.command, entry['generation']),
                )
                if frame.command == 30:
                    # A30 breaks the continuous attachment needed for CME 148 recovery.
                    # A31 alone cannot validate an older SMS report or AT exchange.
                    db.execute(
                        'UPDATE line_pdp_defaults v SET attached_since=NULL FROM lines l '
                        'WHERE v.line_id=l.id AND l.device_id=? AND l.ordinal=? AND v.attached_since IS NOT NULL',
                        (entry['device_id'], entry['ordinal']),
                    )
            event = {3: 'startup', 30: 'down', 31: 'up'}.get(frame.command)
            if event and (registration or active_peer):
                line_restart.observe(db, entry['generation'], event)
        if registration:
            module_peer = peer if frame.source_role == wire.MODULE else (None, None)
            seen = db.execute(
                'UPDATE remote_sim_credentials SET last_seen=clock_timestamp(),last_command=?,transport=?,tcp_connection_id=?,udp_session_id=?,'
                'module_peer_ip=?,module_peer_port=?,module_busy=(module_busy AND ?<>3) '
                'WHERE generation=? RETURNING last_seen',
                (frame.command, transport, connection_id if line and not udp else None,
                 connection_id if line and udp else None, module_peer[0], module_peer[1] or None,
                 frame.command, entry['generation']),
            ).fetchone()['last_seen']
            if connection_id is not None and not established:
                registered_at = seen
                if line and current['last_seen'] and not udp:
                    device_connections.write(db, 'sim', transport, 'observed', peer, entry['device_id'], entry['ordinal'],
                                             reason='gateway_sim_reconnected', wire_id=frame.wire_id,
                                             role=frame.source_role, command=frame.command, payload_bytes=len(frame.payload))
                if not udp:
                    device_restart.observe(db, current, tcp=True)
                if frame.source_role == wire.BANK:
                    bank_reconnected(db, entry['generation'], connection_id, seen)
                    smbt32 = db.execute(native_simbank.SMBT32, (entry['device_id'],)).fetchone() is not None
            if udp and current['last_seen'] and (seen - current['last_seen']).total_seconds() >= 60:
                device_restart.observe(db, current)
            device_connections.write(db, 'sim', transport, 'accepted', peer, entry['device_id'], entry['ordinal'],
                                     wire_id=frame.wire_id, role=frame.source_role, command=frame.command,
                                     payload_bytes=len(frame.payload))
    reply = None
    if registration:
        reply = (wire.encode_transport(frame.encode(), transport, cipher)
                 if transport.endswith('_rc4') else frame.encode())
    # Scheduler completes startup controls before echoing A3. Keep the
    # legacy byte stream separate because it has no frame delimiter.
    gst_framed = (frame.source_role == wire.MODULE and transport != 'tcp'
                  and current['capacity'] in (4, 8, 16, 32) and current['firmware'] in device_identity.GST_FIRMWARE)
    return Admitted(reply, entry['generation'], cipher, frame.wire_id, frame.source_role, password,
                    frame, entry['device_id'], entry['ordinal'], registered_at, smbt32, gst_framed)


def register(settings, key, packet, source, transport, generation=None, *, port=None,
             connection_id=None, established=False, startup_identities=None, connect=Connection, promote=None, pending_bank=None):
    peer = (source, port)
    offset = 4 if transport == 'tcp_rc4' else 0
    if not records.SIGNED_LENGTH + offset <= len(packet) <= MAX_PACKET + offset:
        return reject('invalid_frame', packet)
    with connect(settings) as db:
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
                ENDPOINT_WITH_SOURCE + 'AND c.role=? AND c.wire_id=?', (source, frame.source_role, frame.wire_id),
            ).fetchone()
            if entry is None:
                return reject('unknown_endpoint', packet)
            if entry['transport'].endswith('_rc4'):
                return reject('transport_mismatch', packet)
            if not entry['source_allowed']:
                return reject('source_mismatch', packet)
            try:
                password, cipher = records.decrypt(key, entry)
            except InvalidTag:
                return reject('credential_unavailable', packet)
            return accepted(db, frame, entry, password, cipher, transport, generation, peer,
                            connection_id, established, startup_identities, promote, pending_bank)

        if generation is not None:
            entries = db.execute(MATCHING_SOURCE + ' AND c.generation=?', (source, transport, generation)).fetchall()
        else:
            entries = startup_credentials(db, source, transport)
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
                                  connection_id, established, startup_identities, promote, pending_bank)
                if isinstance(result, Admitted) or result.reason == 'tcp_registered_limit':
                    return result
                failure = result
            except (ValueError, InvalidTag):
                continue
    return failure


async def read_encrypted_packet(reader, cipher, *, established=False):
    first = await reader.readexactly(1) if established else b''
    async with asyncio.timeout(FIRST_REGISTRATION_SECONDS if established else None):
        prefix = first + await reader.readexactly(8 - len(first))
        size = wire.encrypted_frame_size(prefix, cipher, MAX_PACKET + 4)
        return prefix + await reader.readexactly(size - len(prefix))


def startup_packet_size(settings, key, source, prefix, connect=Connection):
    sizes = set()
    with connect(settings) as db:
        for entry in startup_credentials(db, source, 'tcp_rc4'):
            try:
                _, cipher = records.decrypt(key, entry)
                size = wire.encrypted_frame_size(prefix, cipher, MAX_PACKET + 4)
            except (ValueError, InvalidTag):
                continue
            if size >= records.SIGNED_LENGTH + 4:
                sizes.add(size)
    return sizes.pop() if len(sizes) == 1 else None


async def read_encrypted_startup(reader, settings, key, source, connect=Connection):
    prefix = await reader.readexactly(8)
    size = await asyncio.to_thread(startup_packet_size, settings, key, source, prefix, connect)
    if size is None:
        return None
    return prefix + await reader.readexactly(size - len(prefix))


def authenticated_header(header, session):
    magic, endpoint, command, role, sequence = wire.HEADER.unpack_from(header)
    return (magic == wire.DEVICE_MAGIC and endpoint == session.wire_id and role == session.role
            and role in wire.SIGNED_ROLES.get(command, ()) and command in ADMITTED_COMMANDS
            and hmac.compare_digest(header[wire.HEADER.size:], wire.signature(session.password, sequence, endpoint)))


def plain_startup_identity(settings, key, source, header, connect=Connection):
    # Authenticate the header before consuming a variable-length startup body.
    magic, wire_id, _, role, _ = wire.HEADER.unpack_from(header)
    if magic != wire.DEVICE_MAGIC or wire_id == 0:
        return None
    try:
        with connect(settings) as db:
            entry = db.execute(MATCHING_SOURCE + ' AND c.role=? AND c.wire_id=?',
                               (source, 'tcp', role, wire_id)).fetchone()
        if entry:
            password, _ = records.decrypt(key, entry)
            identity = PlainIdentity(wire_id, role, password)
            if authenticated_header(header, identity):
                return identity
    except (ValueError, InvalidTag):
        pass
    return None


def established_frame(packet, mode, admitted):
    try:
        raw = normalize(packet, mode, admitted.cipher)
    except (ValueError, InvalidTag):
        return reject('invalid_frame')
    try:
        frame = wire.SignedFrame.decode(raw)
    except ValueError:
        return reject('invalid_frame', raw)
    if (frame.wire_id, frame.source_role) != (admitted.wire_id, admitted.role):
        return reject('endpoint_mismatch', raw)
    if not frame.authentic(admitted.password):
        return reject('signature_mismatch', raw)
    return frame


def keep_socket_alive(writer):
    sock = writer.get_extra_info('socket')
    sock.setsockopt(socket.SOL_SOCKET, socket.SO_KEEPALIVE, 1)
    for option, value in (('TCP_KEEPIDLE', 45), ('TCP_KEEPINTVL', 15), ('TCP_KEEPCNT', 3)):
        if (setting := getattr(socket, option, None)) is not None:
            sock.setsockopt(socket.IPPROTO_TCP, setting, value)


class PlainTcpPackets:
    """Read fixed layouts and the bounded legacy SIM data and text reports."""

    def __init__(self, reader):
        self.reader = reader
        self.pending = bytearray()
        self.command = None
        self.bad_header = None

    def take(self, size):
        value = bytes(self.pending[:size])
        del self.pending[:size]
        return value

    async def exact(self, size):
        prefix = self.take(size)
        try:
            return prefix + await self.reader.readexactly(size - len(prefix))
        except asyncio.IncompleteReadError as error:
            raise asyncio.IncompleteReadError(prefix + error.partial, size) from error

    async def read(self, session, startup_identity, *, established=False, expecting_bank_atr, get_response_size=None, complete_file=None):
        self.command = None
        self.bad_header = None
        first = await self.exact(1) if established or session is not None else b''
        async with asyncio.timeout(FIRST_REGISTRATION_SECONDS if first else None):
            try:
                header = first + await self.exact(records.SIGNED_LENGTH - len(first))
            except asyncio.IncompleteReadError as error:
                if first:
                    raise asyncio.IncompleteReadError(first + error.partial, records.SIGNED_LENGTH) from error
                raise
            _, _, command, role, _ = wire.HEADER.unpack_from(header)
            if not session and ((role == wire.MODULE and command in wire.MODULE_TEXT_REPORTS)
                                or (role == wire.BANK and command in (0, 77))):
                session = await startup_identity(header)
                if session is None:
                    # The normal registration path records the authentication rejection from this header.
                    return header
            if session:
                if not authenticated_header(header, session):
                    if established:
                        self.bad_header = header
                    return header
                self.command = command
            try:
                if self.command == 77:
                    return header + await self.iccid_body(session)
                if self.command in (0, *wire.MODULE_TEXT_REPORTS):
                    bank_atr = command == 0 and role == wire.BANK and (not established or expecting_bank_atr())
                    read_size = get_response_size() if command == 0 and role == wire.BANK and get_response_size else None
                    return header + await self.variable_body(session, command, bank_atr=bank_atr, read_size=read_size,
                                                             complete_file=complete_file)
                size = wire.BANK_TEXT_LENGTHS.get(command, (0,))[0] if role == wire.BANK else 0
                return header + await self.exact(size)
            except asyncio.IncompleteReadError as error:
                # EOF after the header still leaves an incomplete frame.
                expected = len(header) + error.expected if error.expected is not None else None
                raise asyncio.IncompleteReadError(header + error.partial, expected) from error

    async def recover_header(self, session, deadline):
        # A corrupt header cannot supply the payload length. Discard its bytes
        # only when the next complete header authenticates on this same socket.
        width = records.SIGNED_LENGTH
        limit = wire.LEGACY_TCP_MAX_FRAME - 1
        marker = struct.pack('<II', wire.DEVICE_MAGIC, session.wire_id)
        self.pending[:0] = self.bad_header[1:]
        frame_deadline = min(deadline, asyncio.get_running_loop().time() + FIRST_REGISTRATION_SECONDS)
        try:
            async with asyncio.timeout_at(frame_deadline):
                while True:
                    index = self.pending.find(marker)
                    while 0 <= index < limit and index + width <= len(self.pending):
                        if authenticated_header(bytes(self.pending[index:index + width]), session):
                            del self.pending[:index]
                            return True
                        index = self.pending.find(marker, index + 1)
                    remaining = limit + width - 1 - len(self.pending)
                    if remaining <= 0 or not (chunk := await self.reader.read(remaining)):
                        return False
                    self.pending.extend(chunk)
        except TimeoutError as error:
            if error.errno == ETIMEDOUT:
                raise
            return False

    async def iccid_body(self, session):
        lengths = wire.BANK_TEXT_LENGTHS[77]
        body = bytearray(await self.exact(lengths[0]))
        gap = asyncio.timeout(PLAIN_TCP_PARTIAL_HEADER_GAP)
        try:
            async with gap:
                while len(body) < lengths[-1]:
                    next_byte = await self.exact(1)
                    if next_byte[0] not in wire.HEX_DIGITS:
                        break
                    body.extend(next_byte)
                else:
                    return bytes(body)
        except TimeoutError:
            if gap.expired():
                return bytes(body)
            raise
        except asyncio.IncompleteReadError:
            return bytes(body)
        if next_byte != struct.pack('<I', wire.DEVICE_MAGIC)[:1]:
            raise ValueError('Invalid plain TCP ICCID boundary')
        # Preserve the following signed frame, even when its header arrives in parts.
        following = next_byte + await self.exact(records.SIGNED_LENGTH - 1)
        if not authenticated_header(following, session):
            raise ValueError('Invalid header following a plain TCP ICCID')
        self.pending[:0] = following
        return bytes(body)

    async def variable_body(self, session, command, *, bank_atr, read_size=None, complete_file=None):
        marker = struct.pack('<II', wire.DEVICE_MAGIC, session.wire_id)
        width = records.SIGNED_LENGTH
        card = command == 0
        limit = wire.LEGACY_TCP_MAX_FRAME - width if card else wire.MAX_MODULE_LOG
        while True:
            index = self.pending.find(marker)
            incomplete_header = False
            while 0 <= index <= limit:
                candidate = bytes(self.pending[index:index + width])
                if len(candidate) < width:
                    incomplete_header = True
                    break
                if authenticated_header(candidate, session):
                    # Preserve the next header even if this A0 had no payload.
                    return self.take(index)
                index = self.pending.find(marker, index + 1)
            # For a validated Long Command pair, a complete T=0 file
            # command or matching reply can leave without the receive gap.
            if card and complete_file and self.pending and not incomplete_header and complete_file(self.pending):
                return self.take(len(self.pending))
            room = limit + width - len(self.pending)
            if room <= 0:
                raise ValueError('Plain TCP variable frame exceeds the compatibility limit')
            atr_pending = False
            if bank_atr and self.pending[:1] == b'\x3b':
                try:
                    layout = ATR.layout(self.pending)
                    atr_pending = layout is None or len(self.pending) < layout[0]
                    if not atr_pending:
                        length = layout[0]
                        ATR.parse(self.pending[:length])
                        tail = self.pending[length:]
                        if len(tail) < width and tail.startswith(marker[:len(tail)]):
                            # The ATR length gives the boundary even when the next signed header is split.
                            return self.take(length)
                except ValueError:
                    pass
            read_pending = False
            # Keep a partial Long Command block after the C0 procedure byte.
            if read_size and len(self.pending) > 1 and self.pending[0] == 0xC0:
                read_pending = len(self.pending) < read_size
                if not read_pending:
                    tail = self.pending[read_size:]
                    sw1 = self.pending[read_size - 2]
                    if sw1 != 0x60 and sw1 >> 4 in (6, 9) and marker.startswith(tail):
                        return self.take(read_size)
            # Plain firmware omits lengths. Prefer authenticated headers between frames.
            # A lone variable-length frame uses a receive gap.
            if not incomplete_header:
                # The full magic can precede a split endpoint ID. Keep it
                # until the signed header arrives or the frame deadline expires.
                incomplete_header = any(self.pending.endswith(marker[:size])
                                        for size in range(4, len(marker)))
            gap = PLAIN_TCP_CARD_GAP if card else PLAIN_TCP_REPORT_GAP
            waiting = atr_pending or incomplete_header or read_pending or (card and not self.pending)
            timeout = FIRST_REGISTRATION_SECONDS if waiting else gap
            if not waiting and any(
                self.pending.endswith(marker[:size]) for size in range(1, 4)
            ):
                # A following header can split inside the magic or endpoint ID.
                timeout = max(timeout, PLAIN_TCP_PARTIAL_HEADER_GAP)
            receive_deadline = asyncio.timeout(timeout)
            try:
                async with receive_deadline:
                    chunk = await self.reader.read(room)
            except TimeoutError:
                if receive_deadline.expired() and not waiting and len(self.pending) <= limit:
                    return self.take(len(self.pending))
                raise
            if not chunk:
                if not card and not incomplete_header and len(self.pending) <= limit:
                    return self.take(len(self.pending))
                raise asyncio.IncompleteReadError(bytes(self.pending), None)
            self.pending.extend(chunk)


class DatagramWriter:
    """One authenticated endpoint. Closing it must leave the shared socket open."""

    def __init__(self, transport, peer):
        self.transport = transport
        self.peer = peer
        self.closed = False

    def get_extra_info(self, name):
        return self.peer if name == 'peername' else None

    def is_closing(self):
        return self.closed or self.transport.is_closing()

    def close(self):
        self.closed = True

    def write(self, packet):
        if not self.is_closing():
            self.transport.sendto(packet, self.peer)


@dataclass
class DatagramSession:
    session: native_sim_relay.Session
    admitted: Admitted = field(repr=False)
    identities: dict = field(default_factory=dict, repr=False)
    recent: dict = field(default_factory=dict, repr=False)

    def duplicate(self, frame):
        # A1, A3 and A50 can reuse the wire ID as their sequence. Only
        # suppress identical card data, never a later reset or keepalive.
        if frame.command != 0:
            return False
        now = monotonic()
        # Some bank profiles use a fixed sequence even for identical
        # procedure bytes in different commands. Keep those replies separate.
        turn = self.session.bytes_written if frame.sequence == frame.wire_id else None
        key = frame.sequence, hash(frame.payload), turn
        if self.recent.get(key, 0) > now:
            return True
        if len(self.recent) >= 32:
            self.recent.pop(next(iter(self.recent)))
        self.recent[key] = now + 2
        return False


class SimDatagrams(asyncio.DatagramProtocol):
    def __init__(self, settings, key, allowed, mode, *, connect=Connection, relay=None):
        self.settings = settings
        self.key = key
        self.allowed = allowed
        self.mode = mode
        self.connect = connect
        self.relay = relay or native_sim_relay.NativeRelay(settings, connect=connect)
        self.queue = DatagramQueue(256, 'Remote SIM ' + mode, LOG)
        self.peers = {}
        self.pending_bank = {}

    def connection_made(self, transport):
        self.transport = transport

    def datagram_received(self, packet, peer):
        if records.SIGNED_LENGTH <= len(packet) <= MAX_PACKET and IPv4Address(peer[0]) in self.allowed:
            self.queue.offer(packet, peer)

    def identify(self, packet, peer):
        # A NAT peer can carry multiple slots and even different device keys.
        # Authenticate the role and wire ID too. No IP-only session lookup.
        tried = set()
        for endpoint in self.peers.values():
            session = endpoint.session
            if (session.writer.is_closing() or session.writer.peer != peer or session.cipher in tried):
                continue
            tried.add(session.cipher)
            try:
                frame = wire.SignedFrame.decode(normalize(packet, self.mode, session.cipher))
            except ValueError:
                continue
            match = self.peers.get((frame.source_role, frame.wire_id))
            if (match and match.session.writer.peer == peer and not match.session.writer.is_closing()
                    and match.session.cipher == session.cipher and frame.authentic(match.admitted.password)):
                return match, frame
        return None, None

    async def expire(self, *, stopping=False):
        now = monotonic()
        for key, (until, _) in list(self.pending_bank.items()):
            if until <= now:
                del self.pending_bank[key]
        for key, endpoint in list(self.peers.items()):
            session = endpoint.session
            if not (stopping or session.writer.is_closing() or now - session.last_received_at >= native_sim_relay.UDP_IDLE_SECONDS):
                continue
            if stopping or session.writer.is_closing():
                reason = 'gateway_sim_disconnected'
            else:
                reason = 'bank_slot_idle_timeout' if session.role == wire.BANK else 'gateway_sim_idle_timeout'
            session.writer.close()
            del self.peers[key]
            await self.relay.disconnect(session, session.writer.peer, session.disconnect_reason or reason)

    async def process(self, packet, peer):
        endpoint, frame = self.identify(packet, peer)
        session = endpoint.session if endpoint else None
        if session:
            if frame.source_role == wire.BANK and frame.command not in wire.REGISTER:
                session.idle_binding = None
            if frame.command == 1 and self.relay.keepalive(session, frame, peer):
                return
            if endpoint.duplicate(frame):
                return
            if (frame.command in wire.RELAY_COMMANDS and
                    (self.relay.physical_route(session) or session.vowifi is not None)):
                await self.relay.handle(session, frame, peer)
                return

        update = None
        if frame and frame.command in (11, 93, *wire.BANK_TEXT_LENGTHS):
            update = session.bank_update = asyncio.Event()
            if route := self.relay.physical_route(session):
                route.authorized_until = -monotonic()
        try:
            token = session.connection_id if session else uid()
            result = await asyncio.to_thread(
                register, self.settings, self.key, packet, peer[0], self.mode,
                session.generation if session else None, port=peer[1], connect=self.connect,
                connection_id=token, established=session is not None,
                startup_identities=endpoint.identities if endpoint else None, pending_bank=self.pending_bank,
            )
            if isinstance(result, Rejected):
                await asyncio.to_thread(device_connections.rejected, self.settings, 'sim', self.mode, peer,
                                        reason=result.reason, wire_id=result.wire_id,
                                        role=result.role, command=result.command)
                return
            frame = result.frame
            if not session and not result.reply:
                if frame.command == 11:
                    self.pending_bank.pop((peer, result.generation), None)
                elif len(self.pending_bank) < REGISTERED_LIMIT:
                    _, identities = self.pending_bank.setdefault(
                        (peer, result.generation), (monotonic() + BANK_STARTUP_REGISTRATION_SECONDS, {}))
                    native_simbank.remember_startup_identity(identities, frame)
                return
            enable_slot = not session and result.smbt32
            if not session:
                self.pending_bank.pop((peer, result.generation), None)
                session = native_sim_relay.Session(
                    token, result.generation, result.wire_id, result.role, result.device_id, result.ordinal,
                    self.mode, result.cipher, DatagramWriter(self.transport, peer),
                    registered_at=result.registered_at, smbt32=result.smbt32,
                )
                await self.relay.register(session)
                if session.writer.is_closing():
                    return
                endpoint = self.peers[(result.role, result.wire_id)] = DatagramSession(session, result)
                if enable_slot and not session.send(wire.ControlFrame(session.wire_id, 92).encode()):
                    return
            if session.role == wire.BANK and frame.command in (1, 11):
                session.bank_requires_registration = frame.command == 11
            if result.reply:
                endpoint.identities.clear()
                if not result.controls_first:
                    session.write(result.reply)
            elif session.bank_requires_registration:
                native_simbank.remember_startup_identity(endpoint.identities, frame)
            if enable_slot:
                await asyncio.to_thread(self.relay.control_event, session, 92, 'bank_slot_enable_sent')
            await self.relay.handle(session, frame, peer)
            if result.controls_first and not session.writer.is_closing():
                session.write(result.reply)
        finally:
            if update is not None:
                session.bank_update = None
                update.set()

    async def run(self):
        try:
            while True:
                try:
                    await self.expire()
                    try:
                        packet, peer = await asyncio.wait_for(self.queue.get(), 1)
                    except TimeoutError:
                        continue
                    await self.process(packet, peer)
                except Exception as error:
                    LOG.error('Remote SIM UDP packet processing failed (%s)', type(error).__name__)
        finally:
            await self.expire(stopping=True)


class SimConnections:
    def __init__(self, settings, key, allowed, *, connect=Connection):
        self.settings = settings
        self.key = key
        self.allowed = allowed
        self.admission = TcpAdmission(pending_limit=PENDING_LIMIT, pending_per_source=PENDING_PER_SOURCE,
                                      registered_limit=REGISTERED_LIMIT)
        self.connect = connect
        self.relay = native_sim_relay.NativeRelay(settings, connect=connect)

    async def handle(self, reader, writer, mode):
        peer = writer.get_extra_info('peername')
        if not peer or IPv4Address(peer[0]) not in self.allowed:
            writer.close()
            return
        self.admission.start(writer, peer[0])
        admitted = None
        connection_id = uid()
        established = False
        startup_identities = {}
        bank_registration_until = None
        loop = asyncio.get_running_loop()
        relay_session = None
        bank_update = None
        rejections = 0
        close_reason = 'gateway_sim_disconnected'
        plaintext = PlainTcpPackets(reader) if mode == 'tcp' else None

        async def startup_identity(header):
            return await asyncio.to_thread(plain_startup_identity, self.settings, self.key, peer[0], header,
                                           self.connect)

        def expecting_bank_atr():
            return self.relay.expects_bank_atr(relay_session)

        def get_response_size():
            return self.relay.bank_get_response_size(relay_session)

        try:
            while True:
                generation = admitted.generation if admitted else None
                idle_seconds = FIRST_REGISTRATION_SECONDS
                gateway_registered = relay_session is not None and relay_session.role == wire.MODULE
                if relay_session is not None:
                    if gateway_registered:
                        idle_seconds = GATEWAY_TCP_IDLE_SECONDS
                    else:
                        # A rejected frame must not buy another full TCP idle interval.
                        idle_seconds = max(0, relay_session.bank_idle_seconds -
                                           (monotonic() - relay_session.last_received_at))
                elif bank_registration_until is not None:
                    idle_seconds = max(0, bank_registration_until - loop.time())
                deadline = asyncio.timeout(idle_seconds)
                packet = None
                try:
                    async with deadline:
                        if plaintext:
                            packet = await plaintext.read(admitted, startup_identity, established=established,
                                                          expecting_bank_atr=expecting_bank_atr,
                                                          get_response_size=get_response_size,
                                                          complete_file=partial(self.relay.complete_file_frame, relay_session))
                        elif admitted:
                            packet = await read_encrypted_packet(reader, admitted.cipher, established=True)
                        else:
                            packet = await read_encrypted_startup(reader, self.settings, self.key, peer[0],
                                                                  self.connect)
                    frame = None
                    if packet is not None and relay_session is not None:
                        frame = established_frame(packet, mode, admitted)
                        if (isinstance(frame, wire.SignedFrame) and frame.source_role == wire.BANK
                                and frame.command not in wire.REGISTER):
                            relay_session.idle_binding = None
                    if packet is None:
                        result = reject('encrypted_frame')
                    elif isinstance(frame, Rejected):
                        result = frame
                    elif frame is not None and frame.command == 1 and self.relay.keepalive(relay_session, frame, peer):
                        rejections = 0
                        continue
                    elif (frame is not None and frame.command in wire.RELAY_COMMANDS
                          and (self.relay.physical_route(relay_session) or relay_session.vowifi is not None)):
                        result = replace(admitted, reply=None, frame=frame)
                    else:
                        if frame is not None and frame.command in (11, 93, *wire.BANK_TEXT_LENGTHS):
                            bank_update = relay_session.bank_update = asyncio.Event()
                            if route := self.relay.physical_route(relay_session):
                                route.authorized_until = -loop.time()
                        promote = partial(self.admission.promote, writer) if admitted is None else None
                        update = partial(
                            register, self.settings, self.key, packet, peer[0], mode, generation, port=peer[1],
                            connection_id=connection_id, established=established, startup_identities=startup_identities,
                            connect=self.connect, promote=promote,
                        )
                        try:
                            result = await asyncio.to_thread(update)
                        except DatabaseError:
                            # Retry only the database observation for a signed, established
                            # session. Never replay a card command or admit a new connection.
                            if not established or frame is None or frame.command in wire.RELAY_COMMANDS:
                                raise
                            LOG.warning('Remote SIM database update failed for endpoint %s. Retrying once.',
                                        relay_session.wire_id)
                            await asyncio.sleep(0.1)
                            try:
                                result = await asyncio.to_thread(update)
                            except DatabaseError:
                                # A missed registration or diagnostic can wait for the next
                                # report. Never skip a card, power or module state transition.
                                if frame.command not in (*wire.REGISTER, *wire.MODULE_TEXT_REPORTS):
                                    raise
                                LOG.warning('Remote SIM update deferred for endpoint %s.', relay_session.wire_id)
                                continue
                except asyncio.IncompleteReadError as error:
                    if established and not error.partial:
                        return
                    result = reject('incomplete_frame')
                except TimeoutError as error:
                    if error.errno == ETIMEDOUT:
                        raise
                    if relay_session is not None and deadline.expired():
                        if gateway_registered:
                            close_reason = 'gateway_sim_idle_timeout'
                        else:
                            close_reason = native_sim_relay.BANK_SLOT_IDLE_TIMEOUT
                        self.relay.expire_idle_socket(relay_session)
                        return
                    if not established and bank_registration_until is not None and deadline.expired():
                        await asyncio.to_thread(device_connections.rejected, self.settings, 'sim', mode, peer,
                                                reason='bank_registration_timeout', wire_id=admitted.wire_id,
                                                role=admitted.role)
                        return
                    reason = 'tcp_frame_timeout' if established else 'incomplete_frame'
                    if established and plaintext and plaintext.command is None:
                        reason = 'tcp_header_timeout'
                    result = reject(reason)
                except (ValueError, InvalidTag):
                    result = reject('invalid_frame')
                if isinstance(result, Rejected):
                    if established:
                        rejections += 1
                        command = plaintext.command if plaintext else None
                        if plaintext is not None and rejections < FRAME_REJECTION_LIMIT:
                            complete = packet is not None and command is not None
                            if plaintext.bad_header is not None and result.reason != 'endpoint_mismatch':
                                complete = await plaintext.recover_header(admitted, deadline.when())
                            if complete and result.reason in ('invalid_frame', 'signature_mismatch', 'unsupported_message'):
                                self.relay.note_event(relay_session, peer, command, None, result.reason, result='rejected')
                                continue
                        try:
                            await asyncio.to_thread(self.record_tcp_rejection, relay_session, peer, result, command)
                        except DatabaseError:
                            LOG.warning('Remote SIM rejected frame observation failed for endpoint %s',
                                        relay_session.wire_id)
                        if (plaintext is None and packet is not None and rejections < FRAME_REJECTION_LIMIT
                                and result.reason in ('invalid_frame', 'signature_mismatch', 'unsupported_message')):
                            continue
                    else:
                        await asyncio.to_thread(device_connections.rejected, self.settings, 'sim', mode, peer,
                                                reason=result.reason, wire_id=result.wire_id,
                                                role=result.role, command=result.command)
                    close_reason = 'gateway_sim_frame_rejected'
                    return
                rejections = 0
                admitted = result
                if relay_session is not None and relay_session.role == wire.BANK and admitted.frame.command in (1, 11):
                    relay_session.bank_requires_registration = admitted.frame.command == 11
                if admitted.reply is not None:
                    established = True
                    startup_identities.clear()
                    initializing_bank = False
                    if relay_session is None:
                        relay_session = native_sim_relay.Session(
                            connection_id, admitted.generation, admitted.wire_id, admitted.role,
                            admitted.device_id, admitted.ordinal, mode, admitted.cipher, writer,
                            registered_at=admitted.registered_at, smbt32=admitted.smbt32,
                        )
                        keep_socket_alive(writer)
                        await self.relay.register(relay_session)
                        if relay_session.writer.is_closing():
                            return
                        if admitted.smbt32:
                            # Scheduler enables a newly admitted bank slot before it echoes A1.
                            if not relay_session.send(wire.ControlFrame(admitted.wire_id, 92).encode()):
                                return
                            initializing_bank = True
                    if admitted.controls_first:
                        await self.relay.handle(relay_session, admitted.frame, peer)
                        if relay_session.writer.is_closing():
                            return
                    relay_session.write(admitted.reply)
                    await asyncio.wait_for(writer.drain(), FIRST_REGISTRATION_SECONDS)
                    if initializing_bank:
                        await asyncio.to_thread(self.relay.control_event, relay_session, 92, 'bank_slot_enable_sent')
                elif admitted.role == wire.BANK and (not established or relay_session.bank_requires_registration):
                    # A11 can start another card startup on the same socket. Do not lose
                    # the new card's A76/A77 and ATR if they precede the next A1.
                    if not established and bank_registration_until is None:
                        bank_registration_until = loop.time() + BANK_STARTUP_REGISTRATION_SECONDS
                    native_simbank.remember_startup_identity(startup_identities, admitted.frame)
                    if not established and {'atr', 'iccid', 'imsi'} <= startup_identities.keys():
                        await asyncio.to_thread(self.observe_atr_before_registration, admitted, startup_identities)
                if relay_session is not None and not admitted.controls_first:
                    await self.relay.handle(relay_session, admitted.frame, peer)
                if bank_update is not None:
                    relay_session.bank_update = None
                    bank_update.set()
                    bank_update = None
        except TimeoutError as error:
            if error.errno == ETIMEDOUT:
                close_reason = native_sim_relay.TCP_TRANSPORT_TIMEOUT
        except ConnectionResetError:
            close_reason = native_sim_relay.TCP_PEER_RESET
        except (asyncio.IncompleteReadError, ConnectionError, ValueError, InvalidTag):
            pass
        except Exception as error:
            close_reason = native_sim_relay.TCP_PROCESSING_ERROR
            LOG.error('Remote SIM TCP registration processing failed (%s)', type(error).__name__)
        finally:
            writer.close()
            self.admission.remove(writer)
            if bank_update is not None:
                relay_session.bank_update = None
                bank_update.set()
            if relay_session is not None:
                await self.relay.disconnect(relay_session, peer, relay_session.disconnect_reason or close_reason)

    def record_tcp_rejection(self, session, peer, result, command):
        with self.connect(self.settings) as db:
            device_connections.write(db, 'sim', session.mode, 'rejected', peer, session.device_id, session.ordinal,
                                     reason=result.reason, wire_id=session.wire_id, role=session.role, command=command)

    def observe_atr_before_registration(self, admitted, identities):
        with self.connect(self.settings) as db, db.write_transaction():
            native_simbank.observe_atr_before_registration(db, admitted.generation, identities)


async def listen(settings, host, network):
    host, allowed = str(IPv4Address(host)), DeviceNetworks(network)
    key = wrapping_key(settings)
    with Connection(settings) as db:
        require_current_schema(db)
    servers = []
    datagrams = []
    async with AsyncExitStack() as stack:
        pool = ConnectionPool(settings.database_url.get_secret_value(), kwargs=CONNECTION_OPTIONS,
                              min_size=1, max_size=8, open=True, name='remote-sim')
        stack.push_async_callback(asyncio.to_thread, pool.close)
        connect = partial(Connection, pool=pool)
        connections = SimConnections(settings, key, allowed, connect=connect)
        for mode, port in records.TRANSPORTS.items():
            if mode.startswith('tcp'):
                server = await asyncio.start_server(
                    lambda reader, writer, mode=mode: connections.handle(reader, writer, mode),
                    host, port, family=socket.AF_INET, start_serving=False,
                )
                await stack.enter_async_context(server)
                servers.append(server)
            else:
                listener = SimDatagrams(settings, key, allowed, mode, connect=connect, relay=connections.relay)
                transport, _ = await asyncio.get_running_loop().create_datagram_endpoint(
                    lambda: listener, local_addr=(host, port), family=socket.AF_INET,
                )
                stack.callback(transport.close)
                datagrams.append(listener)
        await asyncio.to_thread(connections.relay.close_previous_sessions)
        for server in servers:
            await server.start_serving()
        LOG.info('Remote SIM device registration listeners are active')
        from . import vowifi_bank, vowifi_worker
        bank = partial(vowifi_bank.Slot, loop=asyncio.get_running_loop(), relay=connections.relay)
        stack.enter_context(vowifi_worker.embedded(settings, bank=bank))
        async with asyncio.TaskGroup() as tasks:
            tasks.create_task(connections.relay.maintenance())
            tasks.create_task(line_restart.remote_worker(connections.relay, key))
            tasks.create_task(slot_restart.worker(connections.relay))
            tasks.create_task(slot_identity.worker(connections.relay))
            for listener in datagrams:
                tasks.create_task(listener.run())
