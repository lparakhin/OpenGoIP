"""Carry an admitted SIM assignment over two authenticated TCP sessions."""

import asyncio
from dataclasses import dataclass, field
import logging

from goipcore import sim_transport as wire
from portal.db import uid

from . import device_connections, jobs
from .database import Connection
from .simbank_observations import matches_card


LOG = logging.getLogger(__name__)
TCP_MODES = ('tcp', 'tcp_rc4')
ATTEMPT_SECONDS = 90
BUFFER_LIMIT = 32 * wire.MAX_FRAME
ROUTE_DISCOVERY = (*wire.REGISTER, *wire.BANK_TEXT_LENGTHS)
LIVE_PAIR = (
    "SELECT b.id,b.generation,b.desired_state,s.slot_id,s.iccid,s.imsi,"
    "m.wire_id AS line_wire,m.generation AS line_generation,"
    "n.wire_id AS bank_wire,n.generation AS bank_generation,"
    "ns.connection_id AS bank_session,ns.iccid AS bank_iccid,ns.imsi AS bank_imsi "
    "FROM bindings b JOIN lines l ON l.id=b.line_id JOIN devices d ON d.id=l.device_id AND d.enabled=1 "
    "JOIN sims s ON s.id=b.sim_id AND s.enabled=1 "
    "LEFT JOIN sim_sources src ON src.id=s.source_id "
    "JOIN slots p ON p.id=s.slot_id JOIN devices bank ON bank.id=p.device_id AND bank.enabled=1 "
    "LEFT JOIN device_profiles gp ON gp.id=d.profile_id LEFT JOIN device_profiles bp ON bp.id=bank.profile_id "
    f"JOIN remote_sim_credentials m ON m.device_id=d.id AND m.ordinal=l.ordinal AND m.role=2 AND {jobs.SIM_LINE_TCP} "
    "JOIN remote_sim_credentials n ON n.device_id=bank.id AND n.ordinal=p.ordinal AND n.role=1 AND n.transport IN ('tcp','tcp_rc4') "
    "JOIN simbank_native_slots ns ON ns.slot_id=p.id AND ns.generation=n.generation AND ns.presence='present' "
    "AND ns.connection_id IS NOT NULL "
    "WHERE b.desired_state='bound' AND (s.source_id IS NULL OR (src.enabled=1 AND src.kind='dbl_sim_bank')) "
    "AND gp.evidence_kind IS DISTINCT FROM 'synthetic' AND bp.evidence_kind IS DISTINCT FROM 'synthetic' "
    "AND d.group_id IS NOT DISTINCT FROM bank.group_id AND d.group_id IS NOT DISTINCT FROM s.group_id "
    "AND LEAST(m.last_seen,n.last_seen)>clock_timestamp()-interval '120 seconds' "
    "AND m.last_seen IS NOT NULL AND n.last_seen IS NOT NULL "
)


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

    def send(self, *frames):
        if self.writer.is_closing() or self.writer.transport.get_write_buffer_size() >= BUFFER_LIMIT:
            self.writer.close()
            return False
        if self.mode == 'tcp_rc4':
            frames = tuple(wire.encode_transport(frame, self.mode, self.cipher) for frame in frames)
        elif any(len(frame) > wire.LEGACY_TCP_MAX_FRAME for frame in frames):
            self.writer.close()
            return False
        self.writer.write(b''.join(frames))
        return True


@dataclass
class Route:
    binding_id: str
    generation: int
    line: Session
    bank: Session
    reset_sent: bool = False
    bank_data: bool = False
    peer_pending: bool = False

    def other(self, session):
        return self.bank if session is self.line else self.line


def slot_matches(pair):
    return matches_card(pair, pair['bank_iccid'], pair['bank_imsi'])


def pending_job(db, binding_id):
    return db.execute(
        "SELECT id,status FROM jobs WHERE target_id=? AND kind='sim.bind' "
        "AND status IN ('waiting_adapter','queued') ORDER BY _row_order DESC LIMIT 1", (binding_id,),
    ).fetchone()


def end_route(db, binding_id, *, reason='The authenticated SIM path closed'):
    route = db.execute(
        'UPDATE native_sim_routes SET closed_at=clock_timestamp() WHERE binding_id=? AND closed_at IS NULL '
        'RETURNING attempt_id,job_id', (binding_id,),
    ).fetchone()
    if route and db.execute(
        "SELECT 1 FROM job_attempts WHERE id=? AND phase='dispatching'", (route['attempt_id'],),
    ).fetchone():
        jobs.close_attempt(db, route['attempt_id'], 'unknown')
        jobs.change_status(db, route['job_id'], 'unknown', reason)


def observe_gateway(db, line_id, iccid, imsi):
    link = db.execute(
        'SELECT r.job_id,r.attempt_id,s.iccid,s.imsi,'
        'NOT EXISTS (SELECT 1 FROM sims other WHERE other.id<>s.id AND other.imsi=s.imsi '
        'AND other.group_id IS NOT DISTINCT FROM s.group_id) AS unique_imsi FROM native_sim_routes r '
        'JOIN bindings b ON b.id=r.binding_id AND b.generation=r.generation '
        'JOIN sims s ON s.id=b.sim_id AND s.slot_id=r.slot_id AND s.enabled=1 '
        'JOIN job_attempts a ON a.id=r.attempt_id '
        'JOIN gateway_sim_observations g ON g.line_id=b.line_id '
        "WHERE b.line_id=? AND b.desired_state='bound' AND r.closed_at IS NULL AND g.observed_at>=r.card_at "
        "AND a.phase='dispatching' AND a.lease_until>clock_timestamp()", (line_id,),
    ).fetchone()
    if link and matches_card(link, iccid, imsi) and (iccid == link['iccid'] or link['unique_imsi']):
        jobs.close_attempt(db, link['attempt_id'], 'succeeded', require_lease=True)
        jobs.change_status(db, link['job_id'], 'succeeded', 'The gateway reported the assigned card after SIM data exchange')


class NativeRelay:
    def __init__(self, settings):
        self.settings = settings
        self.worker = 'sim-tcp-' + uid()
        self.queue = jobs.JobQueue(settings)
        self.sessions = {}
        self.routes = {}
        self.lock = asyncio.Lock()

    async def register(self, session):
        key = session.role, session.wire_id
        async with self.lock:
            previous = self.sessions.get(key)
            if previous is not None:
                previous.writer.close()
                await self.close_route(previous)
            self.sessions[key] = session

    async def disconnect(self, session, reason):
        async with self.lock:
            key = session.role, session.wire_id
            if self.sessions.get(key) is session:
                del self.sessions[key]
            if session.role == wire.BANK:
                await asyncio.to_thread(self.close_bank_slot, session, reason)
            await self.close_route(session)

    def close_bank_slot(self, session, reason):
        with Connection(self.settings) as db, db.write_transaction():
            slot = db.execute(
                'UPDATE simbank_native_slots SET connection_id=NULL WHERE generation=? AND connection_id=? '
                'RETURNING host(peer_ip) AS peer_ip,peer_port',
                (session.generation, session.connection_id),
            ).fetchone()
            if slot:
                device_connections.write(db, 'sim', session.mode, 'closed', (slot['peer_ip'], slot['peer_port']),
                                         session.device_id, session.ordinal, reason=reason,
                                         wire_id=session.wire_id, role=wire.BANK)

    async def close_route(self, session):
        route = self.routes.get(session.connection_id)
        if route:
            self.forget(route)
            await asyncio.to_thread(self.close_db_route, route.binding_id)

    def forget(self, route):
        self.routes.pop(route.line.connection_id, None)
        self.routes.pop(route.bank.connection_id, None)

    def close_db_route(self, binding_id):
        with Connection(self.settings) as db, db.write_transaction():
            end_route(db, binding_id)

    def candidates(self, session):
        column = 'm' if session.role == wire.MODULE else 'n'
        with Connection(self.settings) as db:
            return db.execute(LIVE_PAIR + f'AND {column}.generation=?', (session.generation,)).fetchall()

    def plan(self, pair):
        with Connection(self.settings) as db, db.write_transaction():
            job = pending_job(db, pair['id'])
            if not job:
                return None
            if job['status'] == 'waiting_adapter':
                try:
                    jobs.queue_in_transaction(db, job['id'], 'sim_native')
                except jobs.QueueError:
                    return None
            return job['id']

    def resume(self, route):
        with Connection(self.settings) as db, db.write_transaction():
            pair = db.execute(LIVE_PAIR + 'AND b.id=?', (route.binding_id,)).fetchone()
            if not self.valid_pair(pair, route):
                return False
            resumed = db.execute(
                'UPDATE native_sim_routes r SET line_session=?,bank_session=?,reset_at=NULL,card_at=NULL,'
                'closed_at=NULL,observed_at=clock_timestamp() '
                'FROM job_attempts a,job_plans p,devices d,device_profiles f '
                'WHERE r.binding_id=? AND r.generation=? AND r.slot_id=? AND r.closed_at IS NOT NULL '
                "AND a.id=r.attempt_id AND a.phase='succeeded' AND p.job_id=r.job_id "
                f'AND d.id=p.device_id AND f.id=p.profile_id AND {jobs.SIM_ROUTE_PROFILE} RETURNING r.binding_id',
                (route.line.connection_id, route.bank.connection_id, route.binding_id, route.generation, pair['slot_id']),
            ).fetchone()
            return bool(resumed)

    def start(self, lease, route):
        with Connection(self.settings) as db, db.write_transaction():
            pair = db.execute(LIVE_PAIR + 'AND b.id=?', (route.binding_id,)).fetchone()
            if not self.valid_pair(pair, route):
                jobs.close_attempt(db, lease.attempt_id, 'abandoned', require_lease=True)
                jobs.change_status(db, lease.job_id, 'queued', 'Waiting for the assigned card and two authenticated TCP sessions')
                return False
            if not jobs.start_attempt(db, lease):
                return False
            db.execute(
                'INSERT INTO native_sim_routes (binding_id,generation,job_id,attempt_id,line_session,bank_session,slot_id) '
                'VALUES (?,?,?,?,?,?,?) ON CONFLICT (binding_id) DO UPDATE SET generation=EXCLUDED.generation,'
                'job_id=EXCLUDED.job_id,attempt_id=EXCLUDED.attempt_id,line_session=EXCLUDED.line_session,'
                'bank_session=EXCLUDED.bank_session,slot_id=EXCLUDED.slot_id,reset_at=NULL,card_at=NULL,'
                'observed_at=clock_timestamp(),closed_at=NULL',
                (route.binding_id, route.generation, lease.job_id, lease.attempt_id, route.line.connection_id,
                 route.bank.connection_id, pair['slot_id']),
            )
            return True

    @staticmethod
    def valid_pair(pair, route):
        return pair and (pair['generation'], pair['line_generation'], pair['bank_generation'], pair['bank_session']) == (
            route.generation, route.line.generation, route.bank.generation, route.bank.connection_id,
        ) and slot_matches(pair)

    async def attach(self, session):
        for pair in await asyncio.to_thread(self.candidates, session):
            line = self.sessions.get((wire.MODULE, pair['line_wire']))
            bank = self.sessions.get((wire.BANK, pair['bank_wire']))
            if not line or not bank or line.writer.is_closing() or bank.writer.is_closing():
                continue
            if line.connection_id in self.routes or bank.connection_id in self.routes:
                continue
            route = Route(pair['id'], pair['generation'], line, bank)
            if not self.valid_pair(pair, route):
                continue
            job_id = await asyncio.to_thread(self.plan, pair)
            if job_id:
                lease = await asyncio.to_thread(
                    self.queue.claim, self.worker, ATTEMPT_SECONDS, job_id=job_id, mode='sim_native',
                )
                if not lease or not await asyncio.to_thread(self.start, lease, route):
                    continue
            elif not await asyncio.to_thread(self.resume, route):
                continue
            self.routes[line.connection_id] = self.routes[bank.connection_id] = route
            controls = [wire.ControlFrame(line.wire_id, 91, 1).encode()]
            if job_id:
                controls.append(wire.ControlFrame(line.wire_id, 40).encode())
            if not line.send(*controls):
                await self.close_route(line)

    async def handle(self, session, frame, peer):
        async with self.lock:
            if self.sessions.get((session.role, session.wire_id)) is not session:
                return
            route = self.routes.get(session.connection_id)
            if route and not await asyncio.to_thread(self.validate, route):
                await self.close_route(session)
                route = None
            if not route:
                if frame.command in ROUTE_DISCOVERY:
                    await self.attach(session)
                    route = self.routes.get(session.connection_id)
                if not route:
                    if frame.command in (50, 200):
                        await asyncio.to_thread(self.event, session, peer, frame, 'pending', {
                            50: 'card_reset_pending', 200: 'peer_type_pending',
                        }[frame.command])
                    return
            if frame.command not in wire.RELAY_COMMANDS:
                return
            if frame.command == 200:
                route.peer_pending = True
            elif frame.command == 201:
                if not route.peer_pending:
                    return
                route.peer_pending = False
            elif frame.command == 50:
                route.reset_sent, route.bank_data = True, False
            elif not route.reset_sent or (frame.source_role == wire.MODULE and not route.bank_data):
                return
            other = route.other(session)
            if not other.send(frame.relay(other.wire_id)):
                await self.close_route(session)
                return
            if frame.command == 50 or (frame.command == 0 and not route.bank_data):
                route.bank_data = frame.command == 0
                await asyncio.to_thread(self.checkpoint, route, session, peer, frame)
            elif frame.command in (200, 201):
                await asyncio.to_thread(self.event, session, peer, frame, 'observed', 'peer_type_relay')

    def validate(self, route):
        with Connection(self.settings) as db:
            pair = db.execute(LIVE_PAIR + 'AND b.id=?', (route.binding_id,)).fetchone()
            return self.valid_pair(pair, route) and bool(db.execute(
                'SELECT 1 FROM native_sim_routes r JOIN job_attempts a ON a.id=r.attempt_id '
                'JOIN job_plans p ON p.job_id=r.job_id JOIN devices d ON d.id=p.device_id '
                f'JOIN device_profiles f ON f.id=p.profile_id AND {jobs.SIM_ROUTE_PROFILE} '
                'WHERE r.binding_id=? AND r.line_session=? AND r.bank_session=? AND r.closed_at IS NULL '
                "AND (a.phase='succeeded' OR (a.phase='dispatching' AND a.lease_until>clock_timestamp()))",
                (route.binding_id, route.line.connection_id, route.bank.connection_id),
            ).fetchone())

    def releases(self):
        with Connection(self.settings) as db, db.write_transaction():
            records = db.execute(
                "SELECT j.id,b.id AS binding_id,r.line_session,j.status,"
                f"(r.closed_at IS NULL AND d.enabled=1 AND {jobs.SIM_ROUTE_PROFILE}) AS can_notify FROM jobs j "
                "JOIN bindings b ON b.id=j.target_id AND b.desired_state='release_requested' "
                "JOIN native_sim_routes r ON r.binding_id=b.id AND r.generation=b.generation-1 "
                "JOIN job_plans p ON p.job_id=r.job_id JOIN devices d ON d.id=p.device_id "
                "JOIN device_profiles f ON f.id=p.profile_id "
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
        with Connection(self.settings) as db, db.write_transaction():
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
        with Connection(self.settings) as db, db.write_transaction():
            db.execute('UPDATE simbank_native_slots SET connection_id=NULL WHERE connection_id IS NOT NULL')
            for item in db.execute('SELECT binding_id FROM native_sim_routes WHERE closed_at IS NULL').fetchall():
                end_route(db, item['binding_id'], reason='The SIM listener restarted before confirmation')

    async def maintenance(self):
        while True:
            await asyncio.sleep(2)
            try:
                async with self.lock:
                    for item in await asyncio.to_thread(self.releases):
                        route = self.routes.get(item['line_session'])
                        if route:
                            self.forget(route)
                        lease = await asyncio.to_thread(
                            self.queue.claim, self.worker, 15, job_id=item['id'], mode='sim_native',
                        )
                        if lease and await asyncio.to_thread(self.finish_release, lease) and route and item['can_notify']:
                            route.line.send(wire.ControlFrame(route.line.wire_id, 90).encode())
            except Exception:
                LOG.exception('Remote SIM route maintenance failed')

    def checkpoint(self, route, session, peer, frame):
        with Connection(self.settings) as db, db.write_transaction():
            update = ('reset_at=clock_timestamp(),card_at=NULL' if frame.command == 50 else 'card_at=clock_timestamp()')
            db.execute(f'UPDATE native_sim_routes SET {update},observed_at=clock_timestamp() '
                       'WHERE binding_id=? AND generation=? AND closed_at IS NULL', (route.binding_id, route.generation))
            self.write_event(db, session, peer, frame, 'observed',
                             'card_reset_relay' if frame.command == 50 else 'card_data_relay')

    def event(self, session, peer, frame, result, reason):
        with Connection(self.settings) as db, db.write_transaction():
            self.write_event(db, session, peer, frame, result, reason)

    @staticmethod
    def write_event(db, session, peer, frame, result, reason):
        device_connections.write(db, 'sim', session.mode, result, peer, session.device_id, session.ordinal,
                                 reason=reason, wire_id=session.wire_id, role=session.role, command=frame.command,
                                 payload_bytes=len(frame.payload))
