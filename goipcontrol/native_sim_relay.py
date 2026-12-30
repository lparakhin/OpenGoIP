"""Carry an admitted SIM assignment over two authenticated Remote SIM sessions."""

import asyncio
from collections import deque
from dataclasses import dataclass, field
from datetime import datetime, timezone
import json
import logging
import socket
import struct
import sys
from time import monotonic

from psycopg import Error as DatabaseError

from goipcore import sim_transport as wire
from goipcore.card_transport import CardSessionError
from portal.db import uid

from . import card_diagnostics, card_updates, device_connections, jobs, long_card, native_simbank, native_softsim, remote_sim_registration
from . import native_pcsc
from .database import Connection
from .device_identity import GATEWAY_PORTS, GST_FIRMWARE
from .simbank_observations import matches_card
from .softsim_lab import SoftSimError
from .softsim_secrets import VaultError


LOG = logging.getLogger(__name__)
TCP_MODES = ('tcp', 'tcp_rc4')
TCP_TRANSPORT_TIMEOUT = 'tcp_transport_timeout'
TCP_PEER_RESET = 'tcp_peer_reset'
TCP_PROCESSING_ERROR = 'sim_listener_processing_error'
BANK_SLOT_IDLE_TIMEOUT = 'bank_slot_idle_timeout'
ASSIGNMENT_RECONNECT = 'sim_assignment_reconnect'
TCP_ESTABLISHED = b'\x01'
GST_RESET_WAIT_SECONDS = 45
GST_RECOVERY_WINDOW = 300
GST_RECOVERY_COOLDOWN = 300
GST_MAX_UNANSWERED_RESETS = 2
BANK_TCP_IDLE_SECONDS = 35
UDP_IDLE_SECONDS = 61
BANK_RESPONSE_SILENCE_SECONDS = 35
BANK_RESET_REPEAT_GAP_SECONDS = 5
GET_RESPONSE_REPEAT_GAP_SECONDS = 2
GET_RESPONSE_CACHE_SECONDS = 2
ATTEMPT_SECONDS = 90
CARD_REPORT_SECONDS = 180
MAX_ASSIGNMENT_SECONDS = 300
MAX_SOFTSIM_STARTUP_ATTEMPTS = 3
AUTH_RESPONSE_EVENTS = {
    'sim_gsm': 'softsim_sim_gsm_sent',
    'usim_gsm': 'softsim_usim_gsm_sent',
    'aka': 'softsim_aka_sent',
    'aka_sync': 'softsim_aka_sync_sent',
}
ROUTE_CHECK_INTERVAL = 2
ROUTE_AUTHORIZATION_SECONDS = 10
ROUTE_HANDSHAKE_WAIT_SECONDS = 10
INTERRUPTED_EXCHANGE = (
    'route.closed_at IS NOT NULL '
    "AND job.kind='sim.bind' AND job.status='unknown' AND attempt.phase='unknown' "
    'AND (route.slot_id IS NOT NULL OR (route.card_started_at IS NULL '
    'AND (SELECT COUNT(*) FROM job_attempts prior WHERE prior.job_id=job.id '
    f'AND prior.dispatch_started_at IS NOT NULL)<{MAX_SOFTSIM_STARTUP_ATTEMPTS}))'
)
ACTIVE_ASSIGNMENT = (
    "(a.phase='dispatching' AND a.lease_until>clock_timestamp() "
    "OR (r.bank_session IS NOT NULL AND a.phase IN ('dispatching','unknown')))"
)
BUFFER_LIMIT = 32 * wire.MAX_FRAME
KEEPALIVE_QUEUE_LIMIT = 512
ROUTE_DISCOVERY = (*wire.REGISTER, 10, *wire.BANK_TEXT_LENGTHS)
LIVE_PAIR = (
    "SELECT b.id,b.generation,b.desired_state,b.created_at::timestamptz AS requested_at,s.id AS sim_id,s.slot_id,s.iccid,s.imsi,"
    "m.wire_id AS line_wire,m.generation AS line_generation,m.line_session_id AS line_session,"
    "n.wire_id AS bank_wire,n.generation AS bank_generation,"
    "ns.connection_id AS bank_session,ns.iccid AS bank_iccid,ns.imsi AS bank_imsi,"
    "b.line_id,d.capacity,d.firmware,m.data_format "
    "FROM bindings b JOIN lines l ON l.id=b.line_id JOIN devices d ON d.id=l.device_id AND d.enabled=1 "
    "JOIN sims s ON s.id=b.sim_id AND s.enabled=1 "
    "LEFT JOIN sim_sources src ON src.id=s.source_id "
    "JOIN slots p ON p.id=s.slot_id JOIN devices bank ON bank.id=p.device_id AND bank.enabled=1 "
    "LEFT JOIN device_profiles gp ON gp.id=d.profile_id LEFT JOIN device_profiles bp ON bp.id=bank.profile_id "
    f"JOIN remote_sim_credentials m ON m.device_id=d.id AND m.ordinal=l.ordinal AND m.role=2 AND {jobs.SIM_LINE_TRANSPORT} "
    f"{native_simbank.LIVE_SLOT_JOINS}"
    "WHERE b.desired_state='bound' AND ns.connection_id IS NOT NULL "
    "AND (s.source_id IS NULL OR (src.enabled=1 AND src.kind='dbl_sim_bank' AND src.device_id=bank.id)) "
    "AND gp.evidence_kind IS DISTINCT FROM 'synthetic' AND bp.evidence_kind IS DISTINCT FROM 'synthetic' "
    "AND d.group_id IS NOT DISTINCT FROM bank.group_id AND d.group_id IS NOT DISTINCT FROM s.group_id "
    "AND m.line_session_id IS NOT NULL "
)
GHSFVT_SOFTSIM = (f"({jobs.ghsfvt_softsim_ready('m')} AND "
                  f'({jobs.SOFTSIM_BENCH_REQUEST} OR NOT {jobs.SOFTSIM_HARDWARE}))')
LIVE_SOFTSIM = (
    'SELECT b.id,b.generation,b.line_id,b.sim_id,p.revision,p.credential_version,p.mnc_length,'
    'm.wire_id AS line_wire,m.generation AS line_generation,m.line_session_id AS line_session,m.data_format,d.firmware,d.capacity,'
    f"{jobs.ghsfvt_softsim_ready('m')} AS ghsfvt,"
    f'{GHSFVT_SOFTSIM} AS bench '
    'FROM bindings b JOIN lines l ON l.id=b.line_id JOIN devices d ON d.id=l.device_id AND d.enabled=1 '
    'LEFT JOIN device_profiles f ON f.id=d.profile_id '
    'JOIN sims s ON s.id=b.sim_id AND s.enabled=1 AND s.group_id IS NOT DISTINCT FROM d.group_id '
    'JOIN sim_sources src ON src.id=s.source_id AND src.enabled=1 '
    'JOIN softsim_profiles p ON p.sim_id=s.id AND p.source_id=src.id AND p.enabled AND p.removed_at IS NULL '
    f'JOIN remote_sim_credentials m ON m.device_id=d.id AND m.ordinal=l.ordinal AND m.role=2 AND {jobs.SIM_LINE_TRANSPORT} '
    "WHERE b.desired_state='bound' AND f.evidence_kind IS DISTINCT FROM 'synthetic' "
    "AND m.line_session_id IS NOT NULL "
)


@dataclass(frozen=True)
class PendingUnbound:
    binding_id: str
    generation: int
    due: float


@dataclass
class Session:
    connection_id: str
    generation: str
    wire_id: int
    role: int
    device_id: str
    ordinal: int
    mode: str
    cipher: bytes = field(repr=False)
    writer: asyncio.StreamWriter = field(repr=False)
    registered_at: datetime | None = None
    smbt32: bool = False
    disconnect_reason: str | None = None
    last_received_at: float = field(default_factory=monotonic, init=False)
    response_timeout: str | None = None
    reset_tcp_acknowledged: bool | None = None
    card_tcp_acknowledged: bool | None = None
    card_repeat_tcp_acknowledged: bool | None = None
    bytes_written: int = 0
    bank_reset_dispatched: bool = False
    pending_unbound: PendingUnbound | None = None
    bank_update: asyncio.Event | None = field(default=None, repr=False)
    bank_requires_registration: bool = False
    vowifi: object | None = field(default=None, repr=False)
    idle_binding: tuple[str, int] | None = None
    module_startup: bool = False
    module_activity_seen: bool = False
    # The bank socket can change while the gateway waits for its SIM.
    gst_candidate: tuple[str, int] | None = None
    gst_due: float | None = None
    gst_stalled_since: datetime | None = None
    discovery_task: asyncio.Task | None = field(default=None, repr=False)

    @property
    def bank_idle_seconds(self):
        return BANK_TCP_IDLE_SECONDS if self.mode in TCP_MODES else UDP_IDLE_SECONDS

    def write(self, data):
        self.writer.write(data)
        self.bytes_written += len(data)

    def tcp_acknowledged(self, end_offset):
        if sys.platform != 'linux':
            return None
        from fcntl import ioctl
        from termios import TIOCOUTQ

        conn = self.writer.get_extra_info('socket')
        if conn is None:
            return None
        try:
            # asyncio can retain the socket wrapper after a peer reset.
            fd = conn.fileno()
            if fd < 0:
                return None
            buffered = self.writer.transport.get_write_buffer_size()
            queued, = struct.unpack('=i', ioctl(fd, TIOCOUTQ, bytes(4)))
            if conn.getsockopt(socket.IPPROTO_TCP, socket.TCP_INFO, 1) != TCP_ESTABLISHED:
                return None
        except OSError:
            return None
        # TCP acknowledges a contiguous prefix. Later writes can remain
        # outstanding after the frame at end_offset has been acknowledged.
        return self.bytes_written - buffered - queued >= end_offset

    def send(self, *frames):
        if self.writer.is_closing() or self.writer.transport.get_write_buffer_size() >= BUFFER_LIMIT:
            self.writer.close()
            return False
        if self.mode in ('udp', 'udp_rc4'):
            # No length prefix. The receiver decodes exactly one frame per datagram.
            for frame in frames:
                self.write(wire.encode_transport(frame, self.mode, self.cipher))
            return True
        if self.mode == 'tcp_rc4':
            frames = tuple(wire.encode_transport(frame, self.mode, self.cipher) for frame in frames)
        elif any(len(frame) > wire.LEGACY_TCP_MAX_FRAME for frame in frames):
            self.writer.close()
            return False
        self.write(b''.join(frames))
        return True


@dataclass(frozen=True)
class PhysicalStartup:
    reset_at: datetime
    atr_at: datetime | None = None
    atr: bytes | None = field(default=None, repr=False)


@dataclass
class PendingProcedure:
    peer: tuple[str, int]
    end_offset: int
    acknowledged: bool | None = None


@dataclass
class Route:
    binding_id: str
    generation: int
    line: Session
    bank: Session | None
    reset_sent: bool = False
    bank_data: bool = False
    card_request: bool = False
    card_started: bool = False
    card_response: bool = False
    bank_card_pending: bool = False
    pending_get_response: bytes | None = field(default=None, repr=False)
    get_response_sequence: int | None = None
    get_response_repeat_after: float | None = None
    completed_get_response: tuple[bytes, int, bytes, float] | None = field(default=None, repr=False)
    card_timeout: dict | None = None
    bank_reset_repeated: bool = False
    fresh_reset_after_type: bool = False
    bank_reset_end: int | None = None
    bank_card_end: int | None = None
    bank_card_repeat_end: int | None = None
    peer_since: float | None = None
    restart_after_peer: bool = False
    bank_identity_fields: tuple[str, ...] = ()
    bank_refreshing: bool = False
    pending_atr: tuple[wire.SignedFrame, tuple[str, int]] | None = field(default=None, repr=False)
    local: native_softsim.LocalCard | None = field(default=None, repr=False)
    pcsc: bool = False
    pcsc_lock: asyncio.Lock = field(default_factory=asyncio.Lock, repr=False)
    procedure: PendingProcedure | None = None
    ghsfvt_long: bool = False
    gst_long: bool = False
    gst_recheck_at: float = 0
    gst_wait: str | None = None
    file_exchange: long_card.FileExchange | None = field(default=None, repr=False)
    slot_iccid: tuple[str, datetime, datetime] | None = field(default=None, repr=False)
    authorized_until: float = 0
    revoked: bool = False
    startup: PhysicalStartup | None = field(default=None, repr=False)
    reset_task: asyncio.Task | None = field(default=None, repr=False)
    require_bank_atr: bool = False
    card_report: tuple[tuple[str, int], int, datetime] | None = field(default=None, repr=False)
    trace: card_diagnostics.Trace = field(default_factory=card_diagnostics.Trace, repr=False)

    last_card_tx: float | None = None
    last_card_rx: float | None = None

    @property
    def gst_recover_after(self):
        if self.line.gst_candidate == (self.binding_id, self.generation):
            return self.line.gst_due
        return None

    @property
    def peer_pending(self):
        return self.peer_since is not None

    def card_ages_ms(self):
        now = monotonic()
        return tuple(max(0, round((now - stamp) * 1000)) if stamp is not None else None
                     for stamp in (self.last_card_tx, self.last_card_rx))

    def other(self, session):
        return self.bank if session is self.line else self.line


def slot_matches(pair):
    return matches_card(pair, pair['bank_iccid'], pair['bank_imsi'])


def restart_before_reset(db, pair):
    """Profiles that need C40 even when A50 or A200 opens a new assignment."""
    if 'bank_wire' not in pair:
        return pair['ghsfvt']
    if pair['capacity'] != 1 or pair['data_format'] != 'long':
        return False
    if pair['firmware']:
        return pair['firmware'] == jobs.GHSFVT_BENCH_FIRMWARE
    return jobs.softsim_bench_confirmed(db, pair['line_id'])


def pending_job(db, binding_id):
    return db.execute(
        'SELECT id,status,NOT EXISTS (SELECT 1 FROM job_attempts a WHERE a.job_id=jobs.id '
        'AND a.dispatch_started_at IS NOT NULL) AS first_dispatch FROM jobs '
        "WHERE target_id=? AND kind='sim.bind' "
        "AND status IN ('waiting_adapter','queued') ORDER BY _row_order DESC LIMIT 1", (binding_id,),
    ).fetchone()


def end_route(db, binding_id, *, reason='The authenticated SIM path closed'):
    route = db.execute(
        'UPDATE native_sim_routes SET closed_at=clock_timestamp(),toolkit=NULL WHERE binding_id=? AND closed_at IS NULL '
        'RETURNING attempt_id,job_id,softsim_fence,pcsc_fence', (binding_id,),
    ).fetchone()
    if route and route['pcsc_fence'] is not None:
        db.execute('UPDATE pcsc_leases SET ended_at=clock_timestamp() WHERE fence=? AND ended_at IS NULL',
                   (route['pcsc_fence'],))
    if route and route['softsim_fence'] is not None:
        db.execute('UPDATE softsim_sessions SET ended_at=clock_timestamp() WHERE fence=? AND ended_at IS NULL',
                   (route['softsim_fence'],))
    if route and db.execute(
        "SELECT 1 FROM job_attempts WHERE id=? AND phase='dispatching'", (route['attempt_id'],),
    ).fetchone():
        jobs.close_attempt(db, route['attempt_id'], 'unknown')
        jobs.change_status(db, route['job_id'], 'unknown', reason)


def interrupted_exchange(db, pair, *, reuse_bank=False):
    prior = db.execute(
        'SELECT job.id,(route.slot_id IS NOT NULL AND route.card_started_at IS NOT NULL '
        'AND route.bank_session=?) AS refresh_bank FROM native_sim_routes route JOIN jobs job ON job.id=route.job_id '
        'JOIN job_attempts attempt ON attempt.id=route.attempt_id '
        'WHERE route.binding_id=? AND route.generation=? AND route.slot_id IS NOT DISTINCT FROM ? '
        'AND (route.line_session<>? OR route.bank_session IS DISTINCT FROM ?) '
        f'AND {INTERRUPTED_EXCHANGE}',
        (pair.get('bank_session'), pair['id'], pair['generation'], pair.get('slot_id'), pair['line_session'],
         pair.get('bank_session')),
    ).fetchone()
    if prior and jobs.snapshot_matches(db, prior['id']):
        if prior['refresh_bank'] and not reuse_bank:
            return prior
        jobs.change_status(db, prior['id'], 'queued', 'Starting SIM negotiation on a new authenticated Remote SIM session')
        return {'id': prior['id'], 'status': 'queued', 'reuse_bank': prior['refresh_bank']}


def observe_gateway(db, line_id, iccid, imsi):
    link = db.execute(
        'SELECT r.binding_id,r.job_id,r.attempt_id,r.line_session,r.bank_session,r.pcsc_fence,s.iccid,s.imsi,'
        '(r.softsim_fence IS NOT NULL OR NOT EXISTS (SELECT 1 FROM sims other WHERE other.id<>s.id AND other.imsi=s.imsi '
        'AND other.group_id IS NOT DISTINCT FROM s.group_id AND NOT EXISTS (SELECT 1 FROM softsim_profiles p '
        'WHERE p.sim_id=other.id))) AS unique_imsi FROM native_sim_routes r '
        'JOIN bindings b ON b.id=r.binding_id AND b.generation=r.generation '
        'JOIN lines l ON l.id=b.line_id JOIN remote_sim_credentials m ON m.device_id=l.device_id AND m.ordinal=l.ordinal '
        'AND m.role=2 AND m.line_session_id=r.line_session '
        'JOIN sims s ON s.id=b.sim_id AND s.slot_id IS NOT DISTINCT FROM r.slot_id AND s.enabled=1 '
        'JOIN job_attempts a ON a.id=r.attempt_id '
        'JOIN jobs j ON j.id=r.job_id AND j.status=a.phase '
        'JOIN gateway_sim_observations g ON g.line_id=b.line_id '
        "WHERE b.line_id=? AND b.desired_state='bound' AND r.closed_at IS NULL AND g.observed_at>=r.card_at "
        'AND (r.bank_session IS NULL OR EXISTS (SELECT 1 FROM simbank_native_slots n '
        'WHERE n.slot_id=r.slot_id AND n.connection_id=r.bank_session)) '
        f'AND {ACTIVE_ASSIGNMENT} FOR UPDATE OF r', (line_id,),
    ).fetchone()
    if link and matches_card(link, iccid, imsi) and (iccid == link['iccid'] or link['unique_imsi']):
        if link['pcsc_fence'] is not None and not native_pcsc.confirm(db, link, iccid, imsi):
            return
        if link['bank_session'] is not None:
            pair = db.execute(LIVE_PAIR + 'AND b.id=? AND m.line_session_id=? AND ns.connection_id=?',
                              (link['binding_id'], link['line_session'], link['bank_session'])).fetchone()
            if not pair or not slot_matches(pair):
                return
        jobs.close_attempt(db, link['attempt_id'], 'succeeded', require_lease=link['bank_session'] is None)
        jobs.change_status(db, link['job_id'], 'succeeded', 'The gateway reported the assigned card after SIM data exchange')


class NativeRelay:
    def __init__(self, settings, *, connect=Connection):
        self.settings = settings
        self.connect = connect
        self.worker = 'sim-native-' + uid()
        self.queue = jobs.JobQueue(settings, connect=connect)
        self.sessions = {}
        self.routes = {}
        self.lock = asyncio.Lock()
        self.card_events = deque(maxlen=256)
        self.keepalives = deque(maxlen=KEEPALIVE_QUEUE_LIMIT)

    async def register(self, session):
        key = session.role, session.wire_id
        async with self.lock:
            previous = self.sessions.get(key)
            if previous is not None:
                # The TCP and UDP handlers can resume in the opposite order
                # after their serialized database transactions complete.
                if (previous.registered_at and session.registered_at
                        and previous.registered_at > session.registered_at):
                    session.writer.close()
                    return
                if previous.vowifi is not None:
                    previous.vowifi.interrupt()
                previous.writer.close()
                await self.close_route(previous)
            self.sessions[key] = session

    def keepalive(self, session, frame, peer):
        if session.bank_requires_registration:
            return False
        now = monotonic()
        if self.sessions.get((session.role, session.wire_id)) is not session or session.writer.is_closing():
            return True
        if session.send(frame.encode()):
            session.last_received_at = now
            route = self.routes.get(session.connection_id)
            if route is None:
                if session.discovery_task is None and session.vowifi is None:
                    session.discovery_task = asyncio.create_task(self.discover_after_keepalive(session))
            self.keepalives.append((session, peer, datetime.now(timezone.utc)))
        return True

    async def discover_after_keepalive(self, session):
        try:
            async with self.lock:
                if (self.sessions.get((session.role, session.wire_id)) is not session
                        or session.writer.is_closing() or session.connection_id in self.routes):
                    return
                if not await self.attach(session, 1) and session.connection_id not in self.routes:
                    await self.report_unbound(session)
        except DatabaseError:
            LOG.warning('Remote SIM discovery after A1 failed for endpoint %s', session.wire_id)
        finally:
            session.discovery_task = None

    async def disconnect(self, session, peer, reason):
        if session.vowifi is not None:
            session.vowifi.interrupt()
        async with self.lock:
            key = session.role, session.wire_id
            if self.sessions.get(key) is session:
                del self.sessions[key]
            # Save the final exchange before the endpoint is reported offline.
            try:
                await self.close_route(session, notify_bank_loss=session.role == wire.BANK)
            finally:
                if session.role == wire.BANK:
                    await asyncio.to_thread(self.close_bank_slot, session, peer, reason)
                else:
                    await asyncio.to_thread(self.close_line_session, session, peer, reason)

    @staticmethod
    def record_assignment_reconnect(db, session, peer, reason):
        # A fresh registration can replace the socket before its close is saved.
        if reason == ASSIGNMENT_RECONNECT and db.execute(
            'SELECT 1 FROM remote_sim_credentials WHERE generation=?', (session.generation,),
        ).fetchone():
            device_connections.write(db, 'sim', session.mode, 'closed', peer, session.device_id, session.ordinal,
                                     reason=reason, wire_id=session.wire_id, role=session.role)

    def close_line_session(self, session, peer, reason):
        with self.connect(self.settings) as db, db.write_transaction():
            if session.gst_due is not None:
                device_connections.write(db, 'sim', session.mode, 'closed', peer, session.device_id, session.ordinal,
                                         reason='gst_recovery_disconnected', wire_id=session.wire_id, role=wire.MODULE)
            closed = db.execute('UPDATE remote_sim_credentials SET tcp_connection_id=NULL,udp_session_id=NULL '
                                'WHERE generation=? AND line_session_id=? RETURNING generation',
                                (session.generation, session.connection_id)).fetchone()
            if closed:
                device_connections.write(db, 'sim', session.mode, 'closed', peer, session.device_id, session.ordinal,
                                         reason=reason, wire_id=session.wire_id, role=wire.MODULE)
            else:
                self.record_assignment_reconnect(db, session, peer, reason)

    def close_bank_slot(self, session, peer, reason):
        with self.connect(self.settings) as db, db.write_transaction():
            slot = db.execute(
                'UPDATE simbank_native_slots SET connection_id=NULL WHERE generation=? AND connection_id=? '
                'RETURNING host(peer_ip) AS peer_ip,peer_port',
                (session.generation, session.connection_id),
            ).fetchone()
            if slot:
                if session.response_timeout:
                    bank_reason = session.response_timeout
                elif reason == 'gateway_sim_frame_rejected':
                    bank_reason = 'bank_slot_frame_rejected'
                elif reason in (TCP_TRANSPORT_TIMEOUT, TCP_PEER_RESET, TCP_PROCESSING_ERROR,
                                BANK_SLOT_IDLE_TIMEOUT, ASSIGNMENT_RECONNECT):
                    bank_reason = reason
                else:
                    bank_reason = 'bank_slot_disconnected'
                peer = (slot['peer_ip'], slot['peer_port'])
                if session.reset_tcp_acknowledged is not None:
                    delivery = 'bank_reset_tcp_acked' if session.reset_tcp_acknowledged else 'bank_reset_tcp_unacked'
                    device_connections.write(db, 'sim', session.mode, 'observed', peer,
                                             session.device_id, session.ordinal, reason=delivery,
                                             wire_id=session.wire_id, role=wire.BANK)
                if session.card_tcp_acknowledged is not None:
                    delivery = 'bank_card_tcp_acked' if session.card_tcp_acknowledged else 'bank_card_tcp_unacked'
                    device_connections.write(db, 'sim', session.mode, 'observed', peer,
                                             session.device_id, session.ordinal, reason=delivery,
                                             wire_id=session.wire_id, role=wire.BANK, command=0)
                if session.card_repeat_tcp_acknowledged is not None:
                    delivery = ('bank_card_repeat_tcp_acked' if session.card_repeat_tcp_acknowledged
                                else 'bank_card_repeat_tcp_unacked')
                    device_connections.write(db, 'sim', session.mode, 'observed', peer,
                                             session.device_id, session.ordinal, reason=delivery,
                                             wire_id=session.wire_id, role=wire.BANK, command=0)
                device_connections.write(db, 'sim', session.mode, 'closed', peer,
                                         session.device_id, session.ordinal, reason=bank_reason,
                                         wire_id=session.wire_id, role=wire.BANK)
            else:
                self.record_assignment_reconnect(db, session, peer, reason)

    async def close_route(self, session, *, notify_bank_loss=False, removal=None):
        route = self.routes.get(session.connection_id)
        if route:
            if (session is route.line and session.writer.is_closing() and route.bank is not None
                    and route.ghsfvt_long and route.card_started and route.bank_data and route.trace.phase == 'ready'
                    and not route.bank_card_pending and not route.peer_pending and route.pending_atr is None
                    and route.reset_task is None and route.bank.bank_update is None and not route.revoked):
                # The last APDU ended before GoIP disconnected. A fresh reset can
                # reuse this bank socket without mixing responses from two exchanges.
                route.bank.idle_binding = (route.binding_id, route.generation)
            self.forget(route)
            notify = await asyncio.to_thread(self.close_db_route, route,
                                             notify_bank_loss=notify_bank_loss or removal is not None)
            if route.local and not route.line.writer.is_closing():
                route.line.send(wire.ControlFrame(route.line.wire_id, 90).encode())
            elif notify and self.sessions.get((wire.MODULE, route.line.wire_id)) is route.line:
                if removal is not None:
                    if route.line.send(removal.relay(route.line.wire_id)):
                        peer = session.writer.get_extra_info('peername')[:2]
                        await asyncio.to_thread(self.event, session, peer, removal, 'observed', 'bank_card_unavailable_relay')
                elif route.line.send(wire.ControlFrame(route.line.wire_id, 91, 0).encode()):
                    # Keep the desired pair through a brief bank reconnect. C90
                    # can take a registered module out of service (MNOBND).
                    route.line.pending_unbound = PendingUnbound(
                        route.binding_id, route.generation, monotonic() + BANK_TCP_IDLE_SECONDS,
                    )
                    await asyncio.to_thread(self.control_event, route.line, 91, 'bank_binding_lost_sent')

    def forget(self, route):
        if route.reset_task is not None:
            route.reset_task.cancel()
        for endpoint in (route.line, route.bank):
            if endpoint is not None and self.routes.get(endpoint.connection_id) is route:
                del self.routes[endpoint.connection_id]

    def close_db_route(self, route, *, notify_bank_loss=False):
        with self.connect(self.settings) as db, db.write_transaction():
            if not db.execute(
                'SELECT 1 FROM native_sim_routes WHERE binding_id=? AND generation=? AND line_session=? '
                'AND bank_session IS NOT DISTINCT FROM ? AND closed_at IS NULL',
                (route.binding_id, route.generation, route.line.connection_id,
                 route.bank.connection_id if route.bank else None),
            ).fetchone():
                return False
            notify = notify_bank_loss and db.execute(
                'SELECT 1 FROM native_sim_routes r JOIN bindings b ON b.id=r.binding_id '
                'JOIN lines l ON l.id=b.line_id JOIN devices d ON d.id=l.device_id AND d.enabled=1 '
                'JOIN remote_sim_credentials c ON c.device_id=d.id AND c.ordinal=l.ordinal AND c.role=2 '
                "WHERE b.desired_state='bound' AND b.generation=r.generation AND r.closed_at IS NULL "
                'AND r.binding_id=? AND r.generation=? AND r.line_session=? AND r.bank_session=? '
                'AND c.generation=? AND c.line_session_id=r.line_session',
                (route.binding_id, route.generation, route.line.connection_id, route.bank.connection_id, route.line.generation),
            ).fetchone()
            if route.startup is not None:
                self.write_physical_startup(db, route, route.startup)
            if route.card_report is not None:
                self.write_physical_card_report(db, route, route.card_report)
            if route.trace.dirty:
                route.trace.persist(db, route)
            if route.card_timeout:
                db.execute(
                    'UPDATE native_sim_routes SET card_timeout=?::jsonb WHERE binding_id=? AND generation=? '
                    'AND line_session=? AND bank_session=? AND closed_at IS NULL',
                    (json.dumps(route.card_timeout), route.binding_id, route.generation,
                     route.line.connection_id, route.bank.connection_id),
                )
            if route.procedure is not None:
                sample = route.procedure.acknowledged
                state = 'unknown' if sample is None else 'acked' if sample else 'pending'
                self.write_relay_event(db, route.line, route.procedure.peer, 0, 1, 'softsim_procedure_tcp_' + state,
                                       datetime.now(timezone.utc), 'observed')
            end_route(db, route.binding_id)
        self.save_file_diagnostics(route, tuple(route.trace.updates), route.trace.file_session,
                                   route.trace.access_snapshot())
        return bool(notify)

    def candidates(self, session):
        column = 'm' if session.role == wire.MODULE else 'n'
        with self.connect(self.settings) as db:
            pairs = db.execute(LIVE_PAIR + f'AND {column}.generation=?', (session.generation,)).fetchall()
            if session.role == wire.MODULE and self.settings.softsim_wrapping_key is not None:
                pairs.extend(db.execute(LIVE_SOFTSIM + 'AND m.generation=?', (session.generation,)).fetchall())
            if session.role == wire.MODULE and self.settings.gateway_wrapping_key is not None:
                pairs.extend(db.execute(native_pcsc.LIVE_PAIR + 'AND m.generation=?', (session.generation,)).fetchall())
            return pairs

    @staticmethod
    def current_pair(db, route):
        if route.pcsc:
            return db.execute(native_pcsc.LIVE_PAIR + 'AND b.id=?', (route.binding_id,)).fetchone()
        return db.execute((LIVE_PAIR if route.bank else LIVE_SOFTSIM) + 'AND b.id=?', (route.binding_id,)).fetchone()

    def plan(self, route):
        with self.connect(self.settings) as db, db.write_transaction():
            pair = self.current_pair(db, route)
            if not self.valid_pair(pair, route):
                return None
            job = pending_job(db, pair['id'])
            new_assignment = job and job['first_dispatch']
            reuse_bank = route.bank is not None and route.bank.idle_binding == (route.binding_id, route.generation)
            if job and not new_assignment and route.bank and db.execute(
                'SELECT 1 FROM native_sim_routes WHERE binding_id=? AND generation=? AND bank_session=? '
                'AND closed_at IS NOT NULL AND card_started_at IS NOT NULL',
                (route.binding_id, route.generation, route.bank.connection_id),
            ).fetchone():
                if not reuse_bank:
                    return None, False, (route.bank,)
                route.require_bank_atr = True
            if not job and not route.pcsc:
                job = interrupted_exchange(db, pair, reuse_bank=reuse_bank)
            if not job:
                return None
            if job.get('refresh_bank'):
                # Discard the old bank stream before starting a new card reset.
                return None, False, (route.bank,)
            route.require_bank_atr = route.require_bank_atr or bool(job.get('reuse_bank'))
            if job['status'] == 'waiting_adapter':
                try:
                    jobs.queue_in_transaction(db, job['id'], 'sim_native')
                except jobs.QueueError:
                    return None
            if new_assignment and route.bank and route.bank.smbt32:
                # The original fixed binding expires both previous clients when the pair changes.
                stale = tuple(session for session in (route.bank, route.line)
                              if session.registered_at is not None and session.registered_at < pair['requested_at'])
                if stale and jobs.snapshot_matches(db, job['id']):
                    return None, False, stale
            # C40 starts a new physical assignment. A reconnect can requeue
            # the same job, even when its previous attempt was interrupted.
            restart_modem = route.bank is None or bool(new_assignment)
            route.restart_after_peer = restart_modem and restart_before_reset(db, pair)
            return job['id'], restart_modem, ()

    def resume(self, route):
        if route.pcsc:
            # Do not replay an unknown card exchange on a different line session.
            return False
        with self.connect(self.settings) as db, db.write_transaction():
            pair = self.current_pair(db, route)
            if not self.valid_pair(pair, route):
                return False
            previous = db.execute(
                'SELECT r.job_id,r.apdu_trace,r.line_session,r.gst_recovery_at,r.gst_recovery_misses,'
                "CASE WHEN r.closed_at>clock_timestamp()-interval '60 seconds' "
                "AND r.closed_at>=r.observed_at+?*interval '1 second' "
                "AND ((r.reset_at IS NULL AND r.card_started_at IS NULL AND r.atr_at IS NULL AND r.card_at IS NULL) "
                "OR (r.softsim_fence IS NOT NULL AND r.card_at IS NOT NULL)) "
                "THEN r.observed_at END AS stalled_since "
                'FROM native_sim_routes r,job_attempts a,job_plans p,devices d,device_profiles f '
                'WHERE r.binding_id=? AND r.generation=? AND r.slot_id IS NOT DISTINCT FROM ? AND r.closed_at IS NOT NULL '
                "AND a.id=r.attempt_id AND a.phase='succeeded' AND p.job_id=r.job_id "
                f'AND d.id=p.device_id AND f.id=p.profile_id AND {jobs.SIM_ROUTE_PROFILE}',
                (GST_RESET_WAIT_SECONDS, route.binding_id, route.generation, pair.get('slot_id')),
            ).fetchone()
            if not previous:
                return False
            if route.bank is None:
                if not jobs.snapshot_matches(db, previous['job_id']):
                    return False
                try:
                    route.local = native_softsim.open_card(db, self.settings, pair, previous['job_id'])
                except (SoftSimError, VaultError):
                    return False
            db.execute(
                'UPDATE native_sim_routes SET line_session=?,bank_session=?,softsim_fence=?,card_timing=NULL,reset_at=NULL,atr_at=NULL,card_at=NULL,'
                "card_started_at=NULL,closed_at=NULL,softsim_startup_trace='[]',terminal_profile=NULL,toolkit=NULL,"
                "observed_at=clock_timestamp() WHERE binding_id=?",
                (route.line.connection_id, route.bank.connection_id if route.bank else None,
                 route.local.card.grant.fence if route.local else None, route.binding_id),
            )
            if route.bank:
                route.bank_identity_fields = self.bank_identity_fields(pair)
            route.trace.items.extend(previous['apdu_trace'])
            # Eligibility belongs to this restored binding. A1 can attach
            # it before A3. Replacing just the bank preserves a pending wait
            # without creating a new one or extending its deadline.
            if (not route.line.module_activity_seen and previous['line_session'] != route.line.connection_id
                    and previous['gst_recovery_misses'] < GST_MAX_UNANSWERED_RESETS
                    and pair['capacity'] in (4, 8, 16, 32)
                    and pair['firmware'] in GST_FIRMWARE and pair['data_format'] == 'long'):
                route.line.gst_candidate = (route.binding_id, route.generation)
                route.line.gst_due = None
                # Only the first recovery may run before the A3 echo. Always
                # give a returning modem time to start a new exchange itself.
                route.line.gst_stalled_since = (previous['stalled_since']
                                                if previous['gst_recovery_at'] is None else None)
            return True

    def start(self, lease, route):
        with self.connect(self.settings) as db, db.write_transaction():
            pair = self.current_pair(db, route)
            if not self.valid_pair(pair, route):
                jobs.close_attempt(db, lease.attempt_id, 'abandoned', require_lease=True)
                jobs.change_status(db, lease.job_id, 'queued', 'Waiting for the assigned card and gateway session')
                return False
            if not jobs.start_attempt(db, lease):
                return False
            if route.pcsc:
                try:
                    route.local = native_pcsc.open_card(db, self.settings, pair, lease.job_id)
                except ValueError:
                    jobs.close_attempt(db, lease.attempt_id, 'failed', require_lease=True)
                    jobs.change_status(db, lease.job_id, 'failed', 'The PC/SC reader is unavailable')
                    return False
            elif route.bank is None:
                try:
                    route.local = native_softsim.open_card(db, self.settings, pair, lease.job_id)
                except (VaultError, SoftSimError):
                    jobs.close_attempt(db, lease.attempt_id, 'failed', require_lease=True)
                    jobs.change_status(db, lease.job_id, 'failed', 'The SoftSIM credential store or card is unavailable')
                    return False
            saved = db.execute(
                'INSERT INTO native_sim_routes (binding_id,generation,job_id,attempt_id,line_session,bank_session,slot_id,softsim_fence,pcsc_fence) '
                'VALUES (?,?,?,?,?,?,?,?,?) ON CONFLICT (binding_id) DO UPDATE SET generation=EXCLUDED.generation,'
                'pcsc_fence=EXCLUDED.pcsc_fence,'
                'job_id=EXCLUDED.job_id,attempt_id=EXCLUDED.attempt_id,line_session=EXCLUDED.line_session,'
                'bank_session=EXCLUDED.bank_session,slot_id=EXCLUDED.slot_id,softsim_fence=EXCLUDED.softsim_fence,'
                'reset_at=NULL,atr_at=NULL,card_at=NULL,card_started_at=NULL,card_timing=NULL,'
                'gst_recovery_at=CASE WHEN native_sim_routes.generation=EXCLUDED.generation '
                'THEN native_sim_routes.gst_recovery_at END,'
                'gst_recovery_misses=CASE WHEN native_sim_routes.generation=EXCLUDED.generation '
                'THEN native_sim_routes.gst_recovery_misses ELSE 0 END,'
                'card_timeout=CASE WHEN native_sim_routes.generation=EXCLUDED.generation '
                'AND native_sim_routes.slot_id=EXCLUDED.slot_id THEN native_sim_routes.card_timeout END,'
                "apdu_trace=CASE WHEN native_sim_routes.generation=EXCLUDED.generation AND EXCLUDED.bank_session IS NOT NULL "
                "THEN native_sim_routes.apdu_trace ELSE '[]' END,"
                "softsim_startup_trace='[]',terminal_profile=NULL,toolkit=NULL,observed_at=clock_timestamp(),closed_at=NULL RETURNING apdu_trace",
                (route.binding_id, route.generation, lease.job_id, lease.attempt_id, route.line.connection_id,
                 route.bank.connection_id if route.bank else None, pair.get('slot_id'),
                 route.local.card.grant.fence if route.local and not route.pcsc else None,
                 route.local.card.grant.fence if route.pcsc else None),
            ).fetchone()
            if route.bank:
                route.bank_identity_fields = self.bank_identity_fields(pair)
                route.trace.items.extend(saved['apdu_trace'])
            return True

    @staticmethod
    def bank_identity_fields(pair):
        return tuple('bank_' + name for name in ('iccid', 'imsi') if pair[name] and pair['bank_' + name])

    @staticmethod
    def valid_pair(pair, route, *, identity_refresh=False):
        if not pair or (pair['generation'], pair['line_generation'], pair['line_session']) != (
                route.generation, route.line.generation, route.line.connection_id):
            return False
        return route.bank is None or ((pair['bank_generation'], pair['bank_session']) == (
            route.bank.generation, route.bank.connection_id,
        ) and (slot_matches(pair) or (identity_refresh and not (pair['bank_iccid'] or pair['bank_imsi']))))

    async def attach(self, session, command):
        if session.vowifi is not None:
            return False
        for pair in await asyncio.to_thread(self.candidates, session):
            line = self.sessions.get((wire.MODULE, pair['line_wire']))
            bank = self.sessions.get((wire.BANK, pair['bank_wire'])) if 'bank_wire' in pair else None
            if bank and bank.vowifi is not None:
                continue
            if not line or line.writer.is_closing() or ('bank_wire' in pair and (not bank or bank.writer.is_closing())):
                continue
            # A quiet TCP socket can outlive the peer. Use fresh slot traffic
            # before starting negotiation or restarting the gateway modem.
            if bank and monotonic() - bank.last_received_at >= bank.bank_idle_seconds:
                continue
            if line.connection_id in self.routes or (bank and bank.connection_id in self.routes):
                continue
            ghsfvt_long = bank is not None and pair['firmware'] == jobs.GHSFVT_BENCH_FIRMWARE and pair['data_format'] == 'long'
            route = Route(pair['id'], pair['generation'], line, bank, ghsfvt_long=ghsfvt_long, pcsc='reader_id' in pair)
            if bank is not None and pair['data_format'] == 'long':
                route.gst_long = pair['capacity'] in GATEWAY_PORTS and pair['firmware'] in GST_FIRMWARE
                if route.gst_long or (pair['capacity'] == 1 and pair['firmware'] in ('GHSFVT-1.1-68-9', 'GHSFVT-1.1-68-9-OGIP002')):
                    route.trace = card_diagnostics.Trace(headers_only=True)
            if not self.valid_pair(pair, route):
                continue
            plan = await asyncio.to_thread(self.plan, route)
            checked_at = monotonic()
            restart_modem = False
            if plan:
                job_id, restart_modem, stale = plan
                if stale:
                    for endpoint in stale:
                        endpoint.disconnect_reason = ASSIGNMENT_RECONNECT
                        endpoint.writer.close()
                    return True
                lease = await asyncio.to_thread(
                    self.queue.claim, self.worker, ATTEMPT_SECONDS, job_id=job_id, mode='sim_native',
                )
                if not lease or not await asyncio.to_thread(self.start, lease, route):
                    continue
            elif not await asyncio.to_thread(self.resume, route):
                continue
            self.routes[line.connection_id] = route
            line.pending_unbound = None
            if bank:
                bank.idle_binding = None
                self.routes[bank.connection_id] = route
                route.authorized_until = checked_at + ROUTE_AUTHORIZATION_SECONDS
            if command == 200:
                # The GoIP plain TCP receiver can drop 201 if it follows a control.
                # Complete this probe, then deliver the restart for the new card.
                continue
            if route.restart_after_peer:
                route.restart_after_peer = False
                await self.binding_ready(line, restart=True)
                return True
            if command == 50:
                # GHSFVT plain TCP does not recognize 201 as a split point.
                # A control immediately before the reply can hide it.
                continue
            await self.binding_ready(line, restart=restart_modem, startup=command == 3 and session is line)
        return False

    async def binding_ready(self, line, *, restart=False, startup=False):
        route = self.routes.get(line.connection_id)
        arm = (not restart and route is not None and line.module_startup and not line.module_activity_seen
               and line.gst_due is None and line.gst_candidate == (route.binding_id, route.generation))
        recovery = False
        if arm:
            line.gst_due = monotonic() + GST_RESET_WAIT_SECONDS
            # Scheduler puts MSRB between the binding control and the A3 echo
            # for a disconnected fixed pair. Never infer a stalled SIM from A3 alone.
            if (startup and line.mode != 'tcp' and line.gst_stalled_since is not None
                    and self.gst_idle(route)):
                result = await asyncio.to_thread(self.reserve_gst_reset, route, startup=True)
                if result == 'send':
                    recovery = self.gst_idle(route)
                    line.gst_candidate = line.gst_due = None
                    if not recovery:
                        self.note_gst(line, 'cancelled')
        controls = [wire.ControlFrame(line.wire_id, 91, 1).encode()]
        if restart or recovery:
            controls.append(wire.ControlFrame(line.wire_id, 40).encode())
        if not line.send(*controls):
            await self.close_route(line)
            return
        if arm and route.gst_recover_after is not None:
            self.note_gst(line, 'armed')
        await asyncio.to_thread(self.control_event, line, 91, 'binding_ready_sent')
        if restart or recovery:
            reason = 'modem_restart_for_recovery' if recovery else 'modem_restart_for_binding'
            await asyncio.to_thread(self.control_event, line, 40, reason)

    def expects_bank_atr(self, session):
        if session and session.vowifi is not None:
            return session.vowifi.resetting
        route = self.routes.get(session.connection_id) if session else None
        return route is None or (route.bank is session and not route.bank_data)

    def physical_route(self, session):
        route = self.routes.get(session.connection_id)
        if route is not None and route.bank is not None:
            return route
        return None

    def complete_file_frame(self, session, data):
        route = self.physical_route(session) if session else None
        if not route or route.gst_long or not route.file_exchange or not route.bank_data or route.peer_pending:
            return False
        if session is route.line:
            return (route.trace.phase in ('startup', 'ready') and not route.bank_card_pending
                    and long_card.file_request(data))
        return (session is route.bank and route.trace.phase in ('read', 'response')
                and route.bank_card_pending and route.file_exchange.complete_reply(data))

    def bank_get_response_size(self, session):
        route = self.routes.get(session.connection_id) if session else None
        if route and route.bank is session and route.ghsfvt_long and route.pending_get_response:
            return (route.pending_get_response[4] or 256) + 3
        return None

    async def handle(self, session, frame, peer):
        if session.role == wire.BANK and session.vowifi is not None and session.vowifi.receive(frame):
            session.last_received_at = monotonic()
            return
        if session.role == wire.MODULE and frame.command == 3:
            session.module_startup = True
        route = self.physical_route(session)
        if session.role == wire.MODULE and frame.command in (0, 21, 31, 50):
            # A0 before A50 cannot start a physical card exchange. Discard
            # it exactly as forward_physical does, without losing the timer.
            if (frame.command == 0 and route and route.gst_long and not route.reset_sent
                    and session.gst_candidate == (route.binding_id, route.generation)):
                session.last_received_at = monotonic()
                self.note_event(session, peer, 0, len(frame.payload), 'gst_data_before_reset', result='pending')
                return
            if session.gst_due is not None:
                self.note_event(session, peer, frame.command, None, 'gst_recovery_activity')
            session.module_activity_seen = True
            session.gst_candidate = session.gst_due = None
        if route and frame.command in wire.RELAY_COMMANDS:
            await self.handle_physical(route, session, frame, peer)
            return
        # A3 is module startup. Validate the existing pair before confirming it again.
        if route and frame.command in wire.REGISTER and frame.command != 3 and self.live_physical_route(route, session):
            session.last_received_at = monotonic()
            return
        async with self.lock:
            if self.sessions.get((session.role, session.wire_id)) is not session:
                return
            session.last_received_at = monotonic()
            if session.role == wire.BANK and frame.command == 0 and not session.bank_reset_dispatched:
                await asyncio.to_thread(self.observe_startup_atr, session, frame.payload)
                return
            route = self.routes.get(session.connection_id)
            if route:
                if session is route.bank and frame.command == 11:
                    # The listener has already marked the slot unavailable.
                    await self.close_route(session, removal=frame)
                    return
                if session is route.bank and frame.command == 93 and not route.card_started:
                    route.bank_refreshing = True
                    route.pending_atr = None
                    await asyncio.to_thread(self.event, session, peer, frame, 'observed', 'bank_identity_refresh')
                checked_at = monotonic()
                if route.bank and frame.command == 50:
                    route.authorized_until = -checked_at
                try:
                    state = await asyncio.to_thread(self.validate, route)
                except DatabaseError:
                    if route.bank:
                        # A failed check is not a revocation. Periodic checks can
                        # renew a live path when the database becomes available.
                        return
                    raise
                if route.bank:
                    route.authorized_until = checked_at + ROUTE_AUTHORIZATION_SECONDS if state == 'ready' else -checked_at
                    route.revoked = state is None
                if state == 'identity_pending':
                    if session is route.bank and frame.command == 10:
                        route.bank_refreshing = False
                    self.hold_bank_atr(route, session, frame, peer)
                    return
                if state is None:
                    await self.close_route(session)
                    route = None
                elif route.bank and session is route.line and frame.command == 3:
                    if (self.live_physical_route(route, session) and not route.bank.bank_update
                            and monotonic() - route.bank.last_received_at < route.bank.bank_idle_seconds):
                        await self.binding_ready(session, startup=True)
                    return
            if not route:
                handshake_started = frame.command in (50, 200)
                if handshake_started or frame.command in ROUTE_DISCOVERY:
                    if await self.attach(session, frame.command):
                        return
                    route = self.routes.get(session.connection_id)
                if not route:
                    if frame.command in (1, 3):
                        await self.report_unbound(session)
                    if handshake_started:
                        await asyncio.to_thread(self.event, session, peer, frame, 'pending', {
                            50: 'card_reset_pending', 200: 'peer_type_pending',
                        }[frame.command])
                    return
            if route.pending_atr is not None:
                # Only a bank identity report can release the held response.
                if session is not route.bank or frame.command not in wire.BANK_TEXT_LENGTHS:
                    return
                reset_frame, reset_peer = route.pending_atr
                route.pending_atr = None
                if not self.forward_bank_atr(route, reset_frame, reset_peer):
                    return
            if frame.command == 10 and route.bank is session:
                if route.bank_refreshing:
                    # The bank can send A10 after reporting the same card again.
                    # On the GoIP this would start another SIM change during reset.
                    route.bank_refreshing = False
                    return
                if not route.restart_after_peer and not route.line.send(frame.relay(route.line.wire_id)):
                    await self.close_route(session)
                return
            if frame.command not in wire.RELAY_COMMANDS:
                return
            if route.local and (not route.pcsc or frame.command == 200):
                await self.handle_local(route, session, frame, peer)
                return
        if route.local:
            # A slow PC reader must never stall another modem or a bank.
            async with route.pcsc_lock:
                if self.routes.get(session.connection_id) is route:
                    await self.handle_reader(route, session, frame, peer)
            return
        # A physical relay can wait on the bank session's update, which the bank
        # signals only after it acquires this lock. Forward outside the lock, as
        # the lockless fast path at the top of handle() already does.
        await self.handle_physical(route, session, frame, peer)

    def still_unbound(self, session, pending):
        with self.connect(self.settings) as db:
            return bool(db.execute(
                'SELECT 1 FROM bindings b JOIN lines l ON l.id=b.line_id '
                'JOIN devices d ON d.id=l.device_id AND d.enabled=1 '
                'JOIN remote_sim_credentials c ON c.device_id=d.id AND c.ordinal=l.ordinal AND c.role=2 '
                'JOIN native_sim_routes r ON r.binding_id=b.id AND r.generation=b.generation '
                "WHERE b.id=? AND b.generation=? AND b.desired_state='bound' "
                'AND c.generation=? AND c.line_session_id=? AND r.line_session=c.line_session_id '
                'AND r.closed_at IS NOT NULL',
                (pending.binding_id, pending.generation, session.generation, session.connection_id),
            ).fetchone())

    async def report_unbound(self, session):
        # Called under the relay lock only after discovery on A1 or A3.
        pending = session.pending_unbound
        if pending is None or monotonic() < pending.due:
            return
        current = await asyncio.to_thread(self.still_unbound, session, pending)
        session.pending_unbound = None
        if (current and self.sessions.get((wire.MODULE, session.wire_id)) is session
                and session.connection_id not in self.routes and not session.writer.is_closing()
                and session.send(wire.ControlFrame(session.wire_id, 90).encode())):
            peer = session.writer.get_extra_info('peername')[:2]
            self.note_event(session, peer, 90, None, 'bank_unbound_sent')

    @staticmethod
    def hold_bank_atr(route, session, frame, peer):
        if (session is route.bank and frame.command == 0 and route.reset_sent and not route.bank_data
                and route.pending_atr is None and card_diagnostics.valid_atr(frame.payload)):
            route.pending_atr = (frame, peer)

    def live_physical_route(self, route, session):
        return (self.physical_route(session) is route and not route.line.writer.is_closing()
                and not route.bank.writer.is_closing())

    async def handle_physical(self, route, session, frame, peer):
        if not self.live_physical_route(route, session):
            return
        session.last_received_at = monotonic()
        if route.reset_task is not None and frame.command in (0, 50):
            if frame.command == 50:
                self.note_event(session, peer, 50, 0, 'card_reset_in_progress', result='pending')
            return
        if session is route.bank and frame.command == 0 and not session.bank_reset_dispatched:
            await asyncio.to_thread(self.observe_startup_atr, session, frame.payload)
            return
        until = monotonic() + ROUTE_HANDSHAKE_WAIT_SECONDS
        while self.live_physical_route(route, session):
            if session is route.line and (update := route.bank.bank_update) is not None:
                try:
                    await asyncio.wait_for(update.wait(), max(0, until - monotonic()))
                except TimeoutError:
                    self.note_event(session, peer, frame.command, len(frame.payload),
                                    'relay_database_unavailable', result='pending')
                    return
                continue
            checked_at = monotonic()
            if route.authorized_until > checked_at:
                if route.pending_atr is None:
                    await self.forward_physical(route, session, frame, peer)
                return
            expires = route.authorized_until
            try:
                state, = await asyncio.to_thread(self.check_physical_routes, [route])
            except DatabaseError:
                if monotonic() >= until:
                    LOG.warning('Remote SIM route check timed out for command %s on endpoint %s',
                                frame.command, session.wire_id)
                    self.note_event(session, peer, frame.command, len(frame.payload),
                                    'relay_database_unavailable', result='pending')
                    return
                await asyncio.sleep(0.25)
                continue
            if not self.live_physical_route(route, session):
                return
            if route.authorized_until != expires or route.bank.bank_update is not None:
                continue
            route.revoked = state is None
            route.authorized_until = checked_at + ROUTE_AUTHORIZATION_SECONDS if state == 'ready' else -checked_at
            if state != 'ready':
                if state == 'identity_pending':
                    self.hold_bank_atr(route, session, frame, peer)
                return

    async def forward_physical(self, route, session, frame, peer):
        if route.restart_after_peer and frame.command not in (200, 201):
            return
        # A new module A0 can rearm its timer even for a repeated command.
        if frame.command == 0 and route.reset_sent and route.bank_data:
            if session is route.line:
                route.last_card_tx = monotonic()
            else:
                route.last_card_rx = monotonic()
        if frame.command == 200:
            if not route.peer_pending:
                route.peer_since = monotonic()
        elif frame.command == 201:
            if not route.peer_pending:
                return
            # A live TCP slot can now outlast the first ATR wait. Only a
            # fresh type exchange followed by the gateway's own A50 starts
            # another fixed-sequence reset cycle. A1 alone cannot do this.
            timing = route.trace.timing
            if (route.ghsfvt_long and route.bank.mode in TCP_MODES and timing.waiting_for == 'atr'
                    and route.peer_since - timing.since >= BANK_RESPONSE_SILENCE_SECONDS):
                route.fresh_reset_after_type = True
            route.peer_since = None
            await self.answer_peer_type(route, session, peer, frame, frame.relay(route.line.wire_id))
            return
        elif frame.command == 50:
            self.handle_reset(route, session, frame, peer)
            return
        elif not route.reset_sent or (frame.source_role == wire.MODULE and not route.bank_data):
            return
        elif session is route.bank and not route.bank_data:
            self.forward_bank_atr(route, frame, peer)
            return
        elif session is route.line and (completed := route.completed_get_response) is not None:
            payload, sequence, reply, expires = completed
            if (frame.payload, frame.sequence) == (payload, sequence) and monotonic() < expires:
                if route.line.send(reply):
                    self.note_event(session, peer, 0, len(frame.payload), 'card_get_response_cached_relay')
                else:
                    await self.close_route(session)
                return
            route.completed_get_response = None
        elif session is route.line and frame.payload == route.pending_get_response:
            await self.repeat_get_response(route, session, frame, peer)
            return
        elif session is route.line and not route.card_started and frame.payload != native_softsim.DEFAULT_T0_PPS:
            # The default T=0 PPS exchange precedes card commands.
            try:
                started = await asyncio.to_thread(self.mark_card_started, route)
            except DatabaseError:
                return
            if not started:
                # The binding changed while the first dispatch was being prepared.
                route.authorized_until = -monotonic()
                return
            route.card_started = True
            if (self.physical_route(session) is not route or route.authorized_until <= monotonic()
                    or route.bank.writer.is_closing() or session.writer.is_closing()):
                return
        other = route.other(session)
        if not other.send(frame.relay(other.wire_id)):
            await self.close_route(session)
            return
        response_kind = None
        if frame.command == 0:
            if session is route.line:
                repeated_pps = (route.ghsfvt_long and route.trace.phase == 'pps' and
                                frame.payload == native_softsim.DEFAULT_T0_PPS)
                if route.file_exchange:
                    if route.trace.phase in ('startup', 'ready'):
                        route.file_exchange.request(frame.payload)
                    else:
                        # Do not interpret split command data as a new SELECT.
                        route.file_exchange = None
                route.trace.command(frame.payload)
                route.trace.forwarded(monotonic())
                route.bank_card_pending = True
                if repeated_pps:
                    route.bank_card_repeat_end = other.bytes_written
                else:
                    route.bank_card_end = other.bytes_written
                    route.bank_card_repeat_end = None
                route.pending_get_response = None
                route.get_response_repeat_after = None
                if route.ghsfvt_long and route.trace.phase == 'read' and frame.payload[:4] == b'\xa0\xc0\x00\x00':
                    route.pending_get_response = frame.payload
                    route.get_response_sequence = frame.sequence
                    if route.trace.show_response:
                        route.get_response_repeat_after = monotonic() + GET_RESPONSE_REPEAT_GAP_SECONDS
            else:
                route.get_response_repeat_after = None
                if route.file_exchange and (read := route.file_exchange.reply(frame.payload)):
                    route.slot_iccid = read
                response_kind = route.trace.response(frame.payload)
                route.trace.forwarded(monotonic(), more=response_kind == 'procedure' and frame.payload == b'\x60')
                # The M26 and GST traces are passive. Preserve its original opaque
                # relay accounting even when a T=0 procedure is recognizable.
                if not route.ghsfvt_long:
                    response_kind = 'fragment'
                if route.trace.phase != 'read':
                    if (response_kind == 'status' and route.pending_get_response is not None
                            and route.trace.show_response):
                        route.completed_get_response = (route.pending_get_response, route.get_response_sequence,
                                                        frame.relay(route.line.wire_id),
                                                        monotonic() + GET_RESPONSE_CACHE_SECONDS)
                    route.pending_get_response = None
        if frame.command == 0 and session is route.bank:
            # The inventory A10 follows the identifiers on this same TCP stream.
            route.bank_refreshing = False
            if route.pending_get_response is None and response_kind != 'procedure':
                route.bank_card_pending = False
                route.bank_card_end = None
                route.bank_card_repeat_end = None
        if frame.command == 200:
            self.note_event(session, peer, 200, 0, 'peer_type_relay', ages=route.card_ages_ms())
        elif session is route.line and not route.card_request and frame.payload != native_softsim.DEFAULT_T0_PPS:
            route.card_request = True
            self.note_card_event(session, peer, frame, 'card_request_relay')
        elif (response_kind in ('status', 'fragment') and route.card_request and not route.card_response):
            route.card_response = True
            route.card_report = (peer, len(frame.payload), datetime.now(timezone.utc))

    def handle_reset(self, route, session, frame, peer):
        # Only G610 has the verified fixed-sequence repeat policy. All
        # physical routes time the first outstanding reset independently.
        timing = route.trace.timing
        repeated = (route.ghsfvt_long and frame.sequence == session.wire_id and timing.waiting_for == 'atr'
                    and not route.fresh_reset_after_type)
        if repeated:
            elapsed = monotonic() - timing.since
            if (route.bank_reset_repeated or elapsed < BANK_RESET_REPEAT_GAP_SECONDS
                    or elapsed >= BANK_RESPONSE_SILENCE_SECONDS
                    or route.bank.tcp_acknowledged(route.bank_reset_end) is False):
                self.note_event(session, peer, 50, 0, 'card_reset_in_progress', result='pending')
                return
        startup = PhysicalStartup(datetime.now(timezone.utc))
        if route.card_response:
            route.reset_task = asyncio.create_task(self.reset_after_reply(route, session, frame, peer, startup, repeated))
        else:
            self.send_reset(route, session, frame, peer, startup, repeated)

    def send_reset(self, route, session, frame, peer, startup, repeated):
        bank = route.bank
        if not bank.send(frame.relay(bank.wire_id)):
            return
        timing = route.trace.timing
        if (bank.mode in TCP_MODES and timing.since is not None
                and monotonic() - timing.since >= BANK_RESPONSE_SILENCE_SECONDS):
            # Do not mistake a late reply from the old exchange for an ATR.
            route.require_bank_atr = True
            timing.new_exchange()
        route.fresh_reset_after_type = False
        route.bank_reset_repeated = repeated
        route.reset_sent, route.bank_data = True, False
        route.card_request = route.card_response = False
        route.card_report = None
        route.bank_card_pending = False
        route.bank_card_end = None
        route.bank_card_repeat_end = None
        route.pending_get_response = None
        route.get_response_repeat_after = None
        route.completed_get_response = None
        route.startup = startup
        route.file_exchange = route.slot_iccid = None
        bank.bank_reset_dispatched = True
        route.bank_reset_end = bank.bytes_written
        route.trace.reset()
        route.trace.forwarded(monotonic())
        reason = 'card_reset_repeat_relay' if repeated else 'card_reset_relay'
        self.note_event(session, peer, 50, 0, reason, ages=route.card_ages_ms())
        route.last_card_tx = route.last_card_rx = None

    async def repeat_get_response(self, route, session, frame, peer):
        repeat_after = route.get_response_repeat_after
        if repeat_after is None or monotonic() < repeat_after or frame.sequence == route.get_response_sequence:
            self.note_card_event(session, peer, frame, 'card_get_response_pending')
            return
        if route.bank.tcp_acknowledged(route.bank_card_end) is False:
            self.note_card_event(session, peer, frame, 'card_get_response_tcp_pending')
            return
        if not route.bank.send(frame.relay(route.bank.wire_id)):
            await self.close_route(session)
            return
        route.get_response_repeat_after = None
        route.bank_card_repeat_end = route.bank.bytes_written
        route.trace.add('to_card', 'repeat', len(frame.payload), card_diagnostics.hex_bytes(frame.payload))
        route.trace.forwarded(monotonic())
        self.note_card_event(session, peer, frame, 'card_get_response_repeat_relay')

    def forward_bank_atr(self, route, frame, peer):
        atr = frame.payload if card_diagnostics.valid_atr(frame.payload) else None
        if route.require_bank_atr and atr is None:
            self.note_event(route.bank, peer, 0, len(frame.payload), 'bank_reset_atr_pending', result='pending')
            return True
        if not route.line.send(frame.relay(route.line.wire_id)):
            return False
        route.require_bank_atr = False
        route.bank_data = True
        route.bank_reset_end = None
        route.trace.atr(frame.payload, decode_t0=route.ghsfvt_long or route.trace.headers_only)
        # Observe EF_ICCID only after forwarding a valid ATR. On GST this
        # observer never supplies frame boundaries (see complete_file_frame).
        if atr and route.trace.phase == 'startup':
            route.file_exchange = long_card.FileExchange()
        at = datetime.now(timezone.utc)
        route.startup = PhysicalStartup(route.startup.reset_at, at, atr)
        route.trace.forwarded(monotonic())
        self.note_event(route.bank, peer, 0, len(frame.payload), 'bank_reset_response_relay', at=at)
        return True

    def observe_startup_atr(self, session, raw):
        try:
            with self.connect(self.settings) as db, db.write_transaction():
                native_simbank.observe_startup_atr(db, session.generation, session.connection_id, raw)
        except DatabaseError:
            LOG.warning('Remote SIM startup ATR observation failed for slot %s', session.wire_id)

    async def handle_reader(self, route, session, frame, peer):
        if frame.command not in (0, 50):
            return
        try:
            reset = frame.command == 50
            data = (await asyncio.to_thread(route.local.reset) if reset
                    else await asyncio.to_thread(route.local.process, frame))
            if not data:
                return
            async with self.lock:
                if self.routes.get(session.connection_id) is not route:
                    return
                if not await asyncio.to_thread(self.validate, route) or not session.send(
                        route.local.frame(session.wire_id, data)):
                    await self.close_route(session)
                    return
                if reset or (route.local.identity_read and not route.bank_data):
                    route.bank_data = not reset
                    await asyncio.to_thread(self.checkpoint, route, session, peer, frame,
                                            'reset' if reset else 'card', 'pcsc_atr' if reset else 'pcsc_data')
        except (ValueError, DatabaseError, CardSessionError):
            async with self.lock:
                if self.routes.get(session.connection_id) is route:
                    await self.close_route(session)

    async def handle_local(self, route, session, frame, peer):
        try:
            if frame.command == 200:
                await self.answer_peer_type(route, session, peer, frame, wire.ControlFrame(session.wire_id, 201).encode())
                return
            if frame.command == 50:
                data = await asyncio.to_thread(route.local.reset)
                route.bank_data = False
                checkpoint = 'reset', 'softsim_atr'
            elif frame.command == 0:
                data = await asyncio.to_thread(route.local.process, frame)
                route.trace.record_file_access(route.local.last_file_access)
                checkpoint = None
                if route.local.identity_read and not route.bank_data:
                    route.bank_data = True
                    checkpoint = 'card', 'softsim_data'
            else:
                return
            if frame.command == 50 or route.local.last_exchange is not None:
                route.procedure = None
            if data and not session.send(route.local.frame(session.wire_id, data)):
                await self.close_route(session)
                return
            if frame.command == 50:
                route.trace.reset(local=True)
                route.trace.atr(data)
            else:
                header = route.local.last_procedure_header
                if header is not None:
                    route.procedure = PendingProcedure(peer, session.bytes_written)
                exchange = route.local.last_exchange
                # A rejected T=0 header did not call transmit(). It must
                # never inherit an earlier authentication or SELECT result.
                got_response = exchange and exchange[0][1] == 0xC0 and exchange[1] == b'\x90\x00'
                response_kind = route.local.card.response_kind if got_response else ''
                route.trace.local_exchange(frame.payload, data, exchange, route.local.last_file_access,
                                           procedure_header=header, response_kind=response_kind)
                # The challenge can fall between the startup and recent trace
                # windows. Record the card outcome without the challenge or keys.
                if response_kind in AUTH_RESPONSE_EVENTS:
                    self.note_event(session, peer, 0, len(exchange[0]), AUTH_RESPONSE_EVENTS[response_kind])
                elif exchange is not None and exchange[0][1] == 0x88:
                    apdu, status, _ = exchange
                    if status[0] not in (0x61, 0x9F):
                        reason = 'softsim_auth_rejected'
                    elif apdu[3] == 0x81:
                        reason = 'softsim_aka_sync' if status[1] == 16 else 'softsim_aka_staged'
                    else:
                        reason = 'softsim_gsm_auth_staged'
                    self.note_event(session, peer, 0, len(apdu), reason)
            if data and checkpoint:
                await asyncio.to_thread(self.checkpoint, route, session, peer, frame, *checkpoint)
        except (ValueError, SoftSimError, VaultError):
            await asyncio.to_thread(self.event, session, peer, frame, 'closed', 'softsim_exchange_closed')
            await self.close_route(session)

    async def answer_peer_type(self, route, session, peer, frame, reply):
        controls = [reply]
        if route.restart_after_peer:
            controls.append(wire.ControlFrame(route.line.wire_id, 40).encode())
            route.restart_after_peer = False
        if not route.line.send(*controls):
            await self.close_route(session)
            return
        reason = 'softsim_peer_type' if route.local else 'peer_type_relay'
        if route.bank:
            self.note_event(session, peer, frame.command, len(frame.payload), reason)
            if len(controls) > 1:
                line_peer = route.line.writer.get_extra_info('peername')[:2]
                self.note_event(route.line, line_peer, 40, None, 'modem_restart_after_peer_type')
            return
        await asyncio.to_thread(self.event, session, peer, frame, 'observed', reason)
        if len(controls) > 1:
            await asyncio.to_thread(self.control_event, route.line, 40, 'modem_restart_after_peer_type')

    def validate(self, route):
        with self.connect(self.settings) as db:
            return self.validate_route(db, route)

    def validate_route(self, db, route):
        pair = self.current_pair(db, route)
        # The bank listener can commit A93 before the relay receives the frame.
        refresh = not route.card_started
        if not self.valid_pair(pair, route, identity_refresh=refresh):
            return None
        identity_pending = any(not pair[field] for field in route.bank_identity_fields)
        if identity_pending and not refresh:
            return None
        if route.pcsc:
            return 'ready' if native_pcsc.valid(db, route.local.card.grant.fence) else None
        if route.local:
            renewed = db.execute(
                'UPDATE softsim_sessions SET expires_at=GREATEST(expires_at,clock_timestamp()+(?*INTERVAL \'1 second\')) '
                'WHERE fence=? AND ended_at IS NULL AND expires_at>clock_timestamp() RETURNING fence',
                (native_softsim.IDLE_SECONDS, route.local.card.grant.fence),
            ).fetchone()
            if not renewed:
                return None
        if not db.execute(
            'SELECT 1 FROM native_sim_routes r JOIN job_attempts a ON a.id=r.attempt_id '
            'JOIN job_plans p ON p.job_id=r.job_id JOIN devices d ON d.id=p.device_id '
            f'JOIN device_profiles f ON f.id=p.profile_id AND {jobs.SIM_ROUTE_PROFILE} '
            'WHERE r.binding_id=? AND r.line_session=? AND r.bank_session IS NOT DISTINCT FROM ? AND r.closed_at IS NULL '
            f"AND (a.phase='succeeded' OR {ACTIVE_ASSIGNMENT})",
            (route.binding_id, route.line.connection_id, route.bank.connection_id if route.bank else None),
        ).fetchone():
            return None
        return 'identity_pending' if identity_pending else 'ready'

    def releases(self):
        with self.connect(self.settings) as db, db.write_transaction():
            records = db.execute(
                "SELECT j.id,b.id AS binding_id,r.line_session,j.status,"
                f"CASE WHEN d.enabled=1 AND (r.closed_at IS NULL OR r.slot_id IS NOT NULL) AND {jobs.SIM_ROUTE_PROFILE} "
                "THEN c.wire_id END AS notify_wire FROM jobs j "
                "JOIN bindings b ON b.id=j.target_id AND b.desired_state='release_requested' "
                "JOIN native_sim_routes r ON r.binding_id=b.id AND r.generation=b.generation-1 "
                "JOIN job_plans p ON p.job_id=r.job_id JOIN devices d ON d.id=p.device_id "
                "JOIN device_profiles f ON f.id=p.profile_id "
                "JOIN lines l ON l.id=b.line_id "
                "LEFT JOIN remote_sim_credentials c ON c.device_id=d.id AND c.ordinal=l.ordinal AND c.role=2 "
                "AND c.line_session_id=r.line_session "
                "WHERE j.kind='sim.unbind' AND j.status IN ('waiting_adapter','queued') "
                "AND (j.payload::jsonb->>'generation')=b.generation::text ORDER BY j._row_order LIMIT 32",
            ).fetchall()
            pending = []
            for item in records:
                end_route(db, item['binding_id'], reason='The operator released the SIM path before confirmation')
                if item['status'] == 'waiting_adapter':
                    try:
                        jobs.queue_in_transaction(db, item['id'], 'sim_native')
                    except jobs.QueueError:
                        continue
                pending.append(item)
            return pending

    def finish_release(self, lease):
        with self.connect(self.settings) as db, db.write_transaction():
            if not jobs.start_attempt(db, lease):
                return False
            db.execute(
                "UPDATE bindings SET desired_state='released',observed_state='unknown' "
                "FROM job_plans p WHERE p.job_id=? AND bindings.id=p.binding_id "
                "AND bindings.generation=p.binding_generation",
                (lease.job_id,),
            )
            jobs.close_attempt(db, lease.attempt_id, 'succeeded', require_lease=True)
            jobs.change_status(db, lease.job_id, 'succeeded', 'The server removed the SIM route')
            return True

    def close_previous_sessions(self):
        with self.connect(self.settings) as db, db.write_transaction():
            db.execute('UPDATE remote_sim_credentials SET tcp_connection_id=NULL,udp_session_id=NULL WHERE line_session_id IS NOT NULL')
            # The old process cannot report EOF after a service stop. Record
            # when the new listener clears its state, not a guessed peer reset.
            previous = db.execute(
                'UPDATE simbank_native_slots n SET connection_id=NULL FROM remote_sim_credentials c '
                'WHERE n.connection_id IS NOT NULL AND c.generation=n.generation '
                'RETURNING c.device_id,c.ordinal,c.transport,c.wire_id,host(n.peer_ip) AS address,n.peer_port'
            ).fetchall()
            for slot in previous:
                device_connections.write(db, 'sim', slot['transport'], 'closed', (slot['address'], slot['peer_port']),
                                         slot['device_id'], slot['ordinal'], reason='bank_slot_listener_restart',
                                         wire_id=slot['wire_id'], role=wire.BANK)
            for item in db.execute('SELECT binding_id FROM native_sim_routes WHERE closed_at IS NULL').fetchall():
                end_route(db, item['binding_id'], reason='The SIM listener restarted before confirmation')

    def enrolled_endpoints(self, generations):
        with self.connect(self.settings) as db, db.raw.transaction():
            db.execute("SET LOCAL statement_timeout='2s'")
            return {row['generation']: row['connection_id'] for row in db.execute(
                'SELECT c.generation,COALESCE(c.line_session_id,n.connection_id) AS connection_id FROM ('
                + remote_sim_registration.ENABLED_ENDPOINTS + 'AND c.generation=ANY(?)'
                ') c LEFT JOIN simbank_native_slots n USING (generation)', (generations,),
            )}

    def observe_pending_delivery(self, session):
        route = self.routes.get(session.connection_id)
        if not route or route.bank is not session:
            return
        if route.bank_reset_end is not None:
            session.reset_tcp_acknowledged = session.tcp_acknowledged(route.bank_reset_end)
        elif route.bank_card_end is not None:
            session.card_tcp_acknowledged = session.tcp_acknowledged(route.bank_card_end)
            if route.bank_card_repeat_end is not None:
                session.card_repeat_tcp_acknowledged = session.tcp_acknowledged(route.bank_card_repeat_end)

    def expire_tcp_socket(self, session):
        if session.writer.is_closing():
            return
        if session.mode not in TCP_MODES:
            session.writer.close()
            return
        self.observe_pending_delivery(session)
        conn = session.writer.get_extra_info('socket')
        if conn is not None and session.tcp_acknowledged(session.bytes_written) is False:
            try:
                # Discard unacknowledged TCP data instead of retransmitting it after route expiry.
                conn.setsockopt(socket.SOL_SOCKET, socket.SO_LINGER, struct.pack('ii', 1, 0))
            except OSError:
                pass
        session.writer.transport.abort()

    async def maintenance(self):
        async with asyncio.TaskGroup() as tasks:
            tasks.create_task(self.maintain_routes())
            tasks.create_task(self.refresh_authorizations())
            tasks.create_task(self.maintain_keepalives())

    async def maintain_keepalives(self):
        enrollment_available = persistence_available = True
        while True:
            await asyncio.sleep(ROUTE_CHECK_INTERVAL)
            sessions = {s.generation: s for s in self.sessions.values()}
            if sessions:
                try:
                    enrolled = await asyncio.to_thread(self.enrolled_endpoints, list(sessions))
                except DatabaseError:
                    if enrollment_available:
                        LOG.warning('Remote SIM enrollment check failed; authenticated A1 replies continue')
                    enrollment_available = False
                else:
                    if not enrollment_available:
                        LOG.info('Remote SIM enrollment checks resumed')
                    enrollment_available = True
                    for generation, session in sessions.items():
                        if self.sessions.get((session.role, session.wire_id)) is not session:
                            continue
                        if enrolled.get(generation) != session.connection_id:
                            session.writer.close()
            if self.keepalives:
                events = tuple(self.keepalives)
                self.keepalives.clear()
                try:
                    await asyncio.to_thread(self.save_keepalives, events)
                except DatabaseError:
                    self.keepalives.extendleft(reversed(events))
                    if persistence_available:
                        LOG.warning('Remote SIM keepalive persistence failed')
                    persistence_available = False
                else:
                    persistence_available = True

    def save_keepalives(self, events):
        with self.connect(self.settings) as db, db.raw.transaction():
            db.execute("SET LOCAL statement_timeout='2s'")
            db.execute("SET LOCAL lock_timeout='100ms'")
            for session, peer, at in events:
                updated = db.execute(
                    'UPDATE remote_sim_credentials c SET last_seen=GREATEST(last_seen,?),'
                    'last_command=CASE WHEN last_seen IS NULL OR last_seen<=? THEN 1 ELSE last_command END '
                    'WHERE c.generation=? AND (c.line_session_id=? OR EXISTS (SELECT 1 FROM simbank_native_slots n '
                    'WHERE n.generation=c.generation AND n.connection_id=?)) RETURNING generation',
                    (at, at, session.generation, session.connection_id, session.connection_id),
                ).fetchone()
                if updated:
                    self.write_relay_event(db, session, peer, 1, 0, '', at, 'accepted')

    async def refresh_authorizations(self):
        while True:
            await asyncio.sleep(ROUTE_CHECK_INTERVAL)
            checks = [(route, route.authorized_until) for session in self.sessions.values()
                      if session.role == wire.MODULE and (route := self.physical_route(session))
                      and route.bank.bank_update is None]
            if not checks:
                continue
            checked_at = monotonic()
            try:
                states = await asyncio.to_thread(self.check_physical_routes, [route for route, _ in checks])
            except DatabaseError:
                LOG.warning('Remote SIM physical route authorization check failed')
                continue
            for (route, expires), state in zip(checks, states):
                if (self.physical_route(route.line) is not route or route.bank.bank_update is not None
                        or route.authorized_until != expires):
                    continue
                route.authorized_until = checked_at + ROUTE_AUTHORIZATION_SECONDS if state == 'ready' else -checked_at
                route.revoked = state is None
                if state == 'ready' and route.pending_atr is not None and self.live_physical_route(route, route.bank):
                    frame, peer = route.pending_atr
                    route.pending_atr = None
                    self.forward_bank_atr(route, frame, peer)

    def check_physical_routes(self, routes):
        with self.connect(self.settings) as db, db.raw.transaction():
            db.execute('SET TRANSACTION ISOLATION LEVEL REPEATABLE READ, READ ONLY')
            db.execute("SET LOCAL statement_timeout='2s'")
            return [self.validate_route(db, route) for route in routes]

    def expire_idle_socket(self, session):
        # The socket deadline can fire before the next maintenance pass.
        # Preserve the pending request and TCP delivery evidence in either order.
        route = self.physical_route(session)
        if route and session is route.bank and self.check_bank_wait(route, monotonic()):
            return
        self.expire_tcp_socket(session)

    def check_bank_wait(self, route, now):
        """Return True if this check closed the bank session."""
        session = route.bank
        # Scheduler 1.21 renews the TCP client's expiry on bank traffic.
        # Keep the original request timestamp for diagnostics, even across A1.
        if session.mode in TCP_MODES and now - session.last_received_at < session.bank_idle_seconds:
            return False
        timing = route.trace.timing
        if timing.since is not None:
            if now - timing.since < BANK_RESPONSE_SILENCE_SECONDS:
                return False
            reset = timing.waiting_for == 'atr'
            session.response_timeout = 'bank_slot_reset_timeout' if reset else 'bank_slot_response_timeout'
            self.expire_tcp_socket(session)
            ack = session.reset_tcp_acknowledged if reset else session.card_tcp_acknowledged
            route.card_timeout = timing.timeout(now, ack)
        elif route.peer_pending and now - max(route.peer_since, session.last_received_at) >= BANK_RESPONSE_SILENCE_SECONDS:
            # A200 is a control exchange. Only bank silence expires it.
            session.response_timeout = 'bank_slot_response_timeout'
            self.expire_tcp_socket(session)
        else:
            return False
        return True

    def reserve_gst_reset(self, route, *, startup=False):
        """Reserve at most one recovery per new module session before dispatch."""
        from . import device_restart, gateway_sim, gst_modems

        line = route.line
        with self.connect(self.settings) as db, db.write_transaction():
            # A93 can leave bank_refreshing set until A10 arrives. Only
            # resume after all previous identifiers match the live slot.
            validation = self.validate_route(db, route)
            if validation != 'ready':
                return 'identity' if validation == 'identity_pending' else 'stop'
            since = line.registered_at
            report_check = 'AND g.observed_at>=? '
            if startup:
                # A continuous LOGOUT on the same SMS peer must cover the wait.
                # A resumed SoftSIM also needs both matching card identifiers.
                since = line.gst_stalled_since
                report_check = (
                    "AND c.peer_ip=m.module_peer_ip "
                    f"AND g.registration_since<=g.observed_at-interval '{GST_RESET_WAIT_SECONDS} seconds' "
                    f"AND g.observed_at>=?+interval '{GST_RESET_WAIT_SECONDS} seconds' "
                    "AND (r.slot_id IS NOT NULL OR (g.imsi=NULLIF(s.imsi,'') AND g.iccid=NULLIF(s.iccid,''))) "
                )
            state = db.execute(
                "SELECT l.id,r.gst_recovery_at,r.gst_recovery_misses,g.registration,g.packet_attached,"
                f"g.observed_at>=r.gst_recovery_at+interval '{GST_RECOVERY_COOLDOWN} seconds' "
                f"AND g.registration_since<=g.observed_at-interval '{GST_RESET_WAIT_SECONDS} seconds' AS retry_ready "
                "FROM native_sim_routes r "
                "JOIN bindings b ON b.id=r.binding_id AND b.generation=r.generation "
                "JOIN sims s ON s.id=b.sim_id "
                "JOIN lines l ON l.id=b.line_id JOIN devices d ON d.id=l.device_id "
                "JOIN remote_sim_credentials m ON m.device_id=d.id AND m.ordinal=l.ordinal AND m.role=2 "
                "JOIN gateway_credentials c ON c.device_id=d.id AND c.line=l.ordinal AND c.protocol='sms' "
                "JOIN gateway_sim_observations g ON g.line_id=l.id AND g.generation=c.generation "
                f"WHERE {gst_modems.GATEWAY} AND {gateway_sim.LIVE_REPORT} AND {gst_modems.UNIQUE_PEER} "
                "AND m.line_session_id=r.line_session AND m.generation=? AND m.data_format='long' "
                "AND m.last_seen>clock_timestamp()-interval '60 seconds' "
                "AND (NULLIF(g.imsi,'') IS NULL OR NULLIF(s.imsi,'') IS NULL OR g.imsi=s.imsi) "
                "AND (NULLIF(g.iccid,'') IS NULL OR NULLIF(s.iccid,'') IS NULL OR g.iccid=s.iccid) "
                f"{report_check}"
                "AND NOT EXISTS (SELECT 1 FROM device_identity_reports i WHERE i.device_id=d.id "
                "AND ((i.firmware<>'' AND i.firmware<>d.firmware) OR (i.serial<>'' AND i.serial<>d.serial) "
                "OR i.reported_capacity<>d.capacity)) "
                "AND r.binding_id=? AND r.generation=? AND r.line_session=? AND r.closed_at IS NULL "
                "AND r.reset_at IS NULL AND r.atr_at IS NULL AND r.card_at IS NULL AND r.card_started_at IS NULL "
                "FOR UPDATE OF r", (line.generation, since, route.binding_id,
                                    route.generation, line.connection_id),
            ).fetchone()
            if not state:
                return 'wait'
            if (state['gst_recovery_misses'] >= GST_MAX_UNANSWERED_RESETS
                    or state['registration'] != 'not_registered' or state['packet_attached']
                    or db.execute(
                        "SELECT 1 FROM line_restarts r JOIN jobs j ON j.id=r.job_id "
                        "WHERE j.target_id IN (?,?) AND r.requested_at>clock_timestamp()-interval '2 minutes'",
                        (line.device_id, state['id']),
                    ).fetchone()):
                return 'stop'
            last = state['gst_recovery_at']
            if last is not None:
                # Both times come from PostgreSQL. Replacing the bank alone
                # cannot grant a second attempt on the same module session.
                if startup or line.registered_at is None or line.registered_at <= last:
                    return 'stop'
                if not state['retry_ready']:
                    return 'wait'
            if device_restart.lines_busy(db, state['id']):
                return 'busy'
            db.execute("UPDATE native_sim_routes SET gst_recovery_at=clock_timestamp(),"
                       "gst_recovery_misses=gst_recovery_misses+1 WHERE binding_id=?",
                       (route.binding_id,))
            return 'send'

    def gst_idle(self, route):
        line, bank = route.line, route.bank
        return (route.gst_recover_after is not None and not route.revoked
                and self.routes.get(line.connection_id) is route and not line.writer.is_closing()
                and not (route.reset_sent or route.card_started or route.card_request or route.bank_card_pending
                         or route.procedure or route.peer_pending or route.pending_atr
                         or route.reset_task or route.restart_after_peer or route.trace.timing.since is not None)
                and (not bank or (self.live_physical_route(route, bank) and not bank.bank_update and not bank.vowifi
                                  and monotonic() - bank.last_received_at < bank.bank_idle_seconds)))

    def note_gst(self, line, reason):
        self.note_event(line, line.writer.get_extra_info('peername')[:2], None, None,
                        'gst_recovery_' + reason, result='observed' if reason in ('expired', 'cancelled') else 'pending')

    async def recover_gst(self, route):
        # A3 does not signal a card reset. On GST the dispatcher ignores C91.
        # Do not set C45/C46 billing limits merely to provoke a type probe.
        if route.gst_recover_after is None or monotonic() < route.gst_recover_after:
            return False
        line = route.line
        if monotonic() > route.gst_recover_after + GST_RECOVERY_WINDOW:
            line.gst_candidate = line.gst_due = None
            self.note_gst(line, 'expired')
            return False
        result = await asyncio.to_thread(self.reserve_gst_reset, route) if self.gst_idle(route) else 'exchange'
        # The physical relay can receive A50 while the transaction runs.
        if route.gst_recover_after is None:
            return False
        if result in ('wait', 'identity', 'busy', 'exchange'):
            if route.gst_wait != result:
                self.note_gst(line, result)
                route.gst_wait = result
            route.gst_recheck_at = monotonic() + 10
            return False
        ready = self.gst_idle(route)
        line.gst_candidate = line.gst_due = None
        if result != 'send' or not ready:
            self.note_gst(line, 'cancelled')
            return False
        if not line.send(wire.ControlFrame(line.wire_id, 40).encode()):
            await self.close_route(line)
        else:
            await asyncio.to_thread(self.control_event, line, 40, 'modem_restart_for_recovery')
        return True

    async def maintain_routes(self):
        while True:
            await asyncio.sleep(2)
            try:
                async with self.lock:
                    sessions = {s.generation: s for s in self.sessions.values()}
                    for session in sessions.values():
                        route = self.routes.get(session.connection_id)
                        if not route or session is not route.bank or session.writer.is_closing():
                            continue
                        if route.revoked:
                            await self.close_route(route.line)
                            continue
                        self.check_bank_wait(route, monotonic())
                    routes = [self.routes[s.connection_id] for s in sessions.values()
                              if s.role == wire.MODULE and s.connection_id in self.routes]
                    for route in routes:
                        if route.pcsc and not await asyncio.to_thread(self.validate, route):
                            await self.close_route(route.line)
                    await self.flush_card_diagnostics([r for r in routes if not r.pcsc])
                    # Bound database work and stagger starts after a whole gateway reconnect.
                    due = (r for r in routes if r.gst_recover_after is not None
                           and monotonic() >= max(r.gst_recover_after, r.gst_recheck_at))
                    for route in sorted(due, key=lambda r: r.gst_recheck_at)[:4]:
                        if await self.recover_gst(route):
                            break
                    for item in await asyncio.to_thread(self.releases):
                        route = self.routes.get(item['line_session'])
                        if route and route.binding_id == item['binding_id']:
                            self.forget(route)
                        lease = await asyncio.to_thread(
                            self.queue.claim, self.worker, 15, job_id=item['id'], mode='sim_native',
                        )
                        if lease and await asyncio.to_thread(self.finish_release, lease):
                            line = self.sessions.get((wire.MODULE, item['notify_wire']))
                            if line and line.connection_id == item['line_session']:
                                line.send(wire.ControlFrame(line.wire_id, 90).encode())
            except Exception:
                LOG.exception('Remote SIM route maintenance failed')

    async def flush_card_diagnostics(self, routes):
        # A reset socket no longer has a usable send queue. Sample while
        # connected, also on quiet intervals with no new APDU events.
        for route in routes:
            pending = route.procedure
            if pending is not None and pending.acknowledged is not True:
                sample = route.line.tcp_acknowledged(pending.end_offset)
                if sample is not None:
                    pending.acknowledged = sample
        snapshots = [(route, route.trace.snapshot() if route.trace.dirty else None, route.startup, route.card_report,
                      tuple(route.trace.updates), route.trace.file_session, route.trace.access_snapshot(), route.slot_iccid)
                     for route in routes if route.trace.dirty or route.card_report is not None]
        events = tuple(self.card_events)
        self.card_events.clear()
        if not (snapshots or events):
            return
        try:
            await asyncio.to_thread(self.write_card_diagnostics, snapshots, events)
        except DatabaseError:
            self.card_events.extendleft(reversed(events))
            raise
        for route, snapshot, _, report, updates, _, _, iccid in snapshots:
            if route.slot_iccid is iccid:
                route.slot_iccid = None
            if snapshot and snapshot.items and route.trace.items[-1] is snapshot.items[-1]:
                route.trace.dirty = False
            if updates:
                saved = {item['id'] for item in updates}
                route.trace.updates = deque((item for item in route.trace.updates if item['id'] not in saved),
                                            maxlen=card_diagnostics.TRACE_LIMIT)
            if route.card_report is report:
                route.card_report = None

    def write_card_diagnostics(self, snapshots, events):
        with self.connect(self.settings) as db, db.write_transaction():
            for event in events:
                self.write_relay_event(db, *event)
            for route, snapshot, startup, report, _, _, _, iccid in snapshots:
                if startup is not None:
                    self.write_physical_startup(db, route, startup)
                    if iccid:
                        long_card.save_iccid(db, route, startup, iccid)
                if snapshot:
                    # A queued observation can finish after a new reset on the same pair of sockets.
                    route.trace.persist(db, route, snapshot=snapshot, reset_at=startup.reset_at if startup else None)
                if report is not None:
                    self.write_physical_card_report(db, route, report)
        for route, _, _, _, updates, session, access, _ in snapshots:
            self.save_file_diagnostics(route, updates, session, access)

    def save_file_diagnostics(self, route, updates, session, access):
        sim_id = route.local.card.grant.sim_id if route.local else None
        line_key = f'{route.line.device_id}:{route.line.ordinal}'
        card_updates.store(self.settings.card_diagnostics_dir, line_key, sim_id, updates, session, access)

    async def reset_after_reply(self, route, session, frame, peer, startup, repeated):
        # Fence previous gateway evidence before resetting a card that replied.
        until = monotonic() + ROUTE_HANDSHAKE_WAIT_SECONDS
        try:
            while self.live_physical_route(route, session) and not route.revoked:
                checked_at = monotonic()
                expires = route.authorized_until
                if route.bank.bank_update is None:
                    try:
                        saved = await asyncio.to_thread(self.try_save_reset, route, startup)
                    except DatabaseError:
                        saved = None
                    if saved is False:
                        return
                    if (saved and self.live_physical_route(route, session) and not route.revoked
                            and route.bank.bank_update is None and route.authorized_until == expires):
                        route.authorized_until = checked_at + ROUTE_AUTHORIZATION_SECONDS
                        self.send_reset(route, session, frame, peer, startup, repeated)
                        return
                if monotonic() >= until:
                    LOG.warning('Remote SIM reset fence timed out on endpoint %s', session.wire_id)
                    self.note_event(session, peer, 50, 0, 'relay_database_unavailable', result='pending')
                    return
                await asyncio.sleep(0.25)
        finally:
            route.reset_task = None

    def try_save_reset(self, route, startup):
        with self.connect(self.settings) as db, db.raw.transaction():
            db.execute("SET LOCAL statement_timeout='2s'")
            db.execute("SET LOCAL lock_timeout='100ms'")
            if not self.valid_pair(self.current_pair(db, route), route):
                return False
            if self.write_physical_startup(db, route, startup):
                return True
            return db.execute(
                'SELECT 1 FROM native_sim_routes WHERE binding_id=? AND generation=? AND line_session=? '
                'AND bank_session=? AND closed_at IS NULL AND reset_at=?',
                (route.binding_id, route.generation, route.line.connection_id, route.bank.connection_id, startup.reset_at),
            ).fetchone() is not None

    def write_physical_startup(self, db, route, startup):
        updated = db.execute(
            'UPDATE native_sim_routes SET reset_at=?,atr_at=?,observed_at=clock_timestamp(),'
            'card_timing=CASE WHEN reset_at IS DISTINCT FROM ? THEN NULL ELSE card_timing END,'
            'toolkit=CASE WHEN reset_at IS DISTINCT FROM ? THEN NULL ELSE toolkit END,'
            'terminal_profile=CASE WHEN reset_at IS DISTINCT FROM ? THEN NULL ELSE terminal_profile END,'
            'card_at=CASE WHEN reset_at IS DISTINCT FROM ? THEN NULL ELSE card_at END '
            'WHERE binding_id=? AND generation=? AND line_session=? AND bank_session=? AND closed_at IS NULL '
            'AND (reset_at IS NULL OR reset_at<=?) AND (reset_at IS DISTINCT FROM ? OR atr_at IS DISTINCT FROM ?) '
            'RETURNING slot_id',
            (startup.reset_at, startup.atr_at, startup.reset_at, startup.reset_at, startup.reset_at, startup.reset_at,
             route.binding_id, route.generation,
             route.line.connection_id, route.bank.connection_id, startup.reset_at, startup.reset_at, startup.atr_at),
        ).fetchone()
        if updated and startup.atr is not None:
            pair = self.current_pair(db, route)
            if self.valid_pair(pair, route):
                card_diagnostics.save_slot_atr(db, updated['slot_id'], route.bank.connection_id, startup.atr,
                                               'goip_reset', startup.atr_at)
                card_diagnostics.observe_bank_atr(db, updated['slot_id'], route.bank.connection_id, startup.atr,
                                                  sim_id=pair['sim_id'])
        return updated is not None

    def write_physical_card_report(self, db, route, report):
        peer, size, at = report
        current = db.execute(
            'UPDATE native_sim_routes SET card_at=?,observed_at=clock_timestamp(),gst_recovery_misses=0 '
            'WHERE binding_id=? AND generation=? AND line_session=? AND bank_session=? '
            'AND closed_at IS NULL AND card_at IS NULL AND reset_at<=? RETURNING attempt_id',
            (at, route.binding_id, route.generation, route.line.connection_id, route.bank.connection_id, at),
        ).fetchone()
        if current:
            self.extend_report_lease(db, current['attempt_id'])
            self.write_relay_event(db, route.bank, peer, 0, size, 'card_response_relay', at, 'observed')
            # A fresh gateway report can arrive before this checkpoint is saved.
            recent = db.execute(
                'SELECT o.line_id,o.iccid,o.imsi FROM bindings b JOIN gateway_sim_observations o ON o.line_id=b.line_id '
                'JOIN gateway_credentials c ON c.generation=o.generation WHERE b.id=? AND o.observed_at>=?',
                (route.binding_id, at),
            ).fetchone()
            if recent:
                observe_gateway(db, recent['line_id'], recent['iccid'], recent['imsi'])

    @staticmethod
    def extend_report_lease(db, attempt_id):
        db.execute("UPDATE job_attempts SET lease_until=GREATEST(lease_until,LEAST("
                   "clock_timestamp()+?*interval '1 second',dispatch_started_at+?*interval '1 second')) "
                   "WHERE id=? AND phase='dispatching' AND lease_until>clock_timestamp()",
                   (CARD_REPORT_SECONDS, MAX_ASSIGNMENT_SECONDS, attempt_id))

    def checkpoint(self, route, session, peer, frame, stage, reason):
        with self.connect(self.settings) as db, db.write_transaction():
            atr = 'statement_timestamp()' if route.pcsc else 'NULL'
            update = {'reset': f'reset_at=statement_timestamp(),atr_at={atr},card_at=NULL,terminal_profile=NULL,toolkit=NULL',
                      'card': 'card_at=clock_timestamp(),gst_recovery_misses=0'}[stage]
            current = db.execute(f'UPDATE native_sim_routes SET {update},observed_at=clock_timestamp() '
                                 'WHERE binding_id=? AND generation=? AND line_session=? AND closed_at IS NULL '
                                 'RETURNING attempt_id', (route.binding_id, route.generation, route.line.connection_id)).fetchone()
            if current and stage == 'card':
                self.extend_report_lease(db, current['attempt_id'])
                if route.local and not route.pcsc:
                    db.execute("UPDATE softsim_sessions SET expires_at=GREATEST(expires_at,clock_timestamp()+?*interval '1 second') "
                               'WHERE fence=? AND ended_at IS NULL AND expires_at>clock_timestamp()',
                               (CARD_REPORT_SECONDS, route.local.card.grant.fence))
            self.write_event(db, session, peer, frame, 'observed', reason)

    def mark_card_started(self, route):
        # Record dispatch before writing. An uncertain exchange needs a fresh
        # bank socket and a new reset, with no replay of the old command.
        with self.connect(self.settings) as db, db.write_transaction():
            return db.execute(
                'UPDATE native_sim_routes r SET card_started_at=clock_timestamp() FROM bindings b '
                "WHERE b.id=r.binding_id AND b.generation=r.generation AND b.desired_state='bound' "
                'AND r.binding_id=? AND r.generation=? AND r.line_session=? AND r.bank_session=? '
                'AND r.closed_at IS NULL RETURNING r.binding_id',
                (route.binding_id, route.generation, route.line.connection_id, route.bank.connection_id),
            ).fetchone() is not None

    def event(self, session, peer, frame, result, reason):
        with self.connect(self.settings) as db, db.write_transaction():
            self.write_event(db, session, peer, frame, result, reason)

    def note_card_event(self, session, peer, frame, reason):
        self.note_event(session, peer, frame.command, len(frame.payload), reason)

    def note_event(self, session, peer, command, size, reason, *, at=None, result='observed', ages=(None, None)):
        self.card_events.append((session, peer, command, size, reason, at or datetime.now(timezone.utc), result, ages))

    @staticmethod
    def write_relay_event(db, session, peer, command, size, reason, at, result, ages=(None, None)):
        device_connections.write(db, 'sim', session.mode, result, peer, session.device_id, session.ordinal,
                                 reason=reason, wire_id=session.wire_id, role=session.role, command=command,
                                 payload_bytes=size, at=at, sim_tx_age_ms=ages[0], sim_rx_age_ms=ages[1])

    def control_event(self, session, command, reason):
        peer = session.writer.get_extra_info('peername')[:2]
        with self.connect(self.settings) as db, db.write_transaction():
            device_connections.write(db, 'sim', session.mode, 'observed', peer, session.device_id, session.ordinal,
                                     reason=reason, wire_id=session.wire_id, role=session.role, command=command)

    @staticmethod
    def write_event(db, session, peer, frame, result, reason):
        device_connections.write(db, 'sim', session.mode, result, peer, session.device_id, session.ordinal,
                                 reason=reason, wire_id=session.wire_id, role=session.role, command=frame.command,
                                 payload_bytes=len(frame.payload))
