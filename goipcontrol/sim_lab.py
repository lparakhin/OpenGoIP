"""Synthetic Scheduler controller with durable session and route fences."""
from contextlib import contextmanager
from dataclasses import dataclass, field

from goipcore import sim_transport as wire
from goipcore.sim import signature
from portal.resources import APIError, row

from .database import Connection
from .jobs import JobQueue, Lease, QueueError, active_attempt, change_status, close_attempt, snapshot_matches, start_attempt


SIM_LAB = 'sim_lab'
ROUTE_PHASES = ('waiting_reset', 'reset_pending', 'ready', 'exchanging', 'unknown')


@dataclass(frozen=True)
class Admission:
    endpoint_id: str
    role: int
    wire_id: int
    manager_alias: int
    key: bytes = field(repr=False)
    transport: str = 'udp'
    cipher_key: bytes = field(default=b'', repr=False)
    credential_version: int = 1
    lifetime_seconds: int = 60

    def __post_init__(self):
        wire.identifier(self.wire_id)
        wire.identifier(self.manager_alias)
        signature(self.key, -2**31, self.wire_id)
        if (not self.endpoint_id or self.role not in (wire.BANK, wire.MODULE)
                or self.transport not in wire.TRANSPORTS
                or (self.transport != 'udp' and not self.cipher_key)
                or type(self.credential_version) is not int or self.credential_version < 1
                or type(self.lifetime_seconds) is not int or not 1 <= self.lifetime_seconds <= 300):
            raise ValueError('Invalid synthetic peer or transport profile')


@dataclass(frozen=True)
class DeviceTicket:
    role: int
    wire_id: int
    epoch: int
    peer: str


@dataclass(frozen=True)
class ManagerTicket:
    lease: Lease
    channel_id: str
    epoch: int
    round: int = 1


@dataclass(frozen=True)
class RouteStamp:
    job_id: str
    generation: int
    module_epoch: int
    bank_epoch: int
    card_epoch: int
    exchange_epoch: int


@dataclass(frozen=True)
class ManagerResult:
    ack: bytes
    route: RouteStamp | None = None


@dataclass(frozen=True)
class Outbound:
    ticket: DeviceTicket
    packet: bytes = field(repr=False)


class DeviceLink:
    """Normalize bytes for one synthetic device connection."""
    def __init__(self, admission):
        self.admission = admission
        self.tcp = wire.EncryptedFrames(admission.cipher_key) if admission.transport == 'tcp_rc4' else None

    def feed(self, data):
        if self.tcp is not None:
            return self.tcp.feed(data)
        return [wire.udp_frame(data, self.admission.transport, self.admission.cipher_key)]

    def eof(self):
        if self.tcp is not None:
            self.tcp.eof()


def device_profile(db, admission):
    table, kind = ('slots', 'simbank') if admission.role == wire.BANK else ('lines', 'gateway')
    return db.execute(
        f'SELECT d.id AS device_id,p.id AS profile_id FROM {table} e '
        'JOIN devices d ON d.id=e.device_id JOIN device_profiles p ON p.id=d.profile_id '
        "WHERE e.id=? AND d.enabled=1 AND d.kind=? AND p.evidence_kind='synthetic' "
        "AND jsonb_exists_any(p.capabilities,ARRAY['sim.bind','sim.unbind'])",
        (admission.endpoint_id, kind),
    ).fetchone()


def session_ticket(session):
    return DeviceTicket(session['role'], session['wire_id'], session['epoch'], session['peer'])


def route_stamp(run):
    return RouteStamp(*(run[name] for name in (
        'job_id', 'generation', 'module_epoch', 'bank_epoch', 'card_epoch', 'exchange_epoch',
    )))


def run_row(db, job_id):
    return db.execute('SELECT * FROM sim_lab_runs WHERE job_id=?', (job_id,)).fetchone()


def retire(db, epoch):
    db.execute('UPDATE sim_lab_sessions SET retired_at=clock_timestamp() WHERE epoch=? AND retired_at IS NULL', (epoch,))
    db.execute("UPDATE sim_lab_runs SET phase='detached',card_epoch=card_epoch+1 "
               "WHERE (module_epoch=? OR bank_epoch=?) AND (phase IN "
               "('waiting_reset','reset_pending','ready','exchanging') OR (phase='unknown' AND confirmed_round IS NOT NULL) "
               "OR (phase='awaiting_report' AND manager_round>1))", (epoch, epoch))


def retire_manager(db, epoch):
    db.execute('UPDATE sim_lab_managers SET retired_at=clock_timestamp() WHERE epoch=?', (epoch,))
    pending = db.execute(
        "SELECT r.attempt_id,r.job_id FROM sim_lab_runs r JOIN job_attempts a ON a.id=r.attempt_id "
        "WHERE r.manager_epoch=? AND r.manager_round=1 AND r.phase='awaiting_report' AND a.phase='dispatching'",
        (epoch,),
    ).fetchall()
    for run in pending:
        close_attempt(db, run['attempt_id'], 'unknown')
        change_status(db, run['job_id'], 'unknown', 'The synthetic manager session ended before confirmation')
    db.execute("UPDATE sim_lab_runs SET phase='detached',card_epoch=card_epoch+1 WHERE manager_epoch=? "
               "AND confirmed_round IS NOT NULL AND phase NOT IN ('released','detached')", (epoch,))
    return len(pending)


def bank_access(db, job_id, endpoint_id):
    actor = db.execute('SELECT u.id,u.role,u.username FROM jobs j JOIN users u ON u.id=j.actor_id '
                       'WHERE j.id=? AND u.enabled=1', (job_id,)).fetchone()
    if actor is None:
        return False
    try:
        row(db, 'devices', row(db, 'slots', endpoint_id)['device_id'], actor)
    except APIError:
        return False
    return True


def attempt_identity(db, run):
    attempt = db.execute('SELECT worker_id,fence FROM job_attempts WHERE id=?', (run['attempt_id'],)).fetchone()
    return Lease(run['attempt_id'],run['job_id'],attempt['worker_id'],attempt['fence'])


def binding_status(db, user, binding_id):
    binding = row(db, 'bindings', binding_id, user)
    run = db.execute(
        'SELECT r.generation,r.phase,r.echoed,r.manager_round,r.card_epoch,r.exchange_epoch, '
        "(j.phase='dispatching' AND j.lease_until>clock_timestamp()) AS pending, "
        '(r.manager_deadline>clock_timestamp()) AS recovery_pending, '
        '(m.retired_at IS NULL AND b.retired_at IS NULL AND m.valid_until>clock_timestamp() '
        'AND b.valid_until>clock_timestamp() AND c.retired_at IS NULL '
        'AND c.valid_until>clock_timestamp()) AS connected '
        'FROM sim_lab_runs r JOIN job_attempts j ON j.id=r.attempt_id '
        'JOIN sim_lab_sessions m ON m.epoch=r.module_epoch JOIN sim_lab_sessions b ON b.epoch=r.bank_epoch '
        'JOIN sim_lab_managers c ON c.epoch=r.manager_epoch '
        'WHERE r.binding_id=? ORDER BY r.generation DESC LIMIT 1', (binding_id,),
    ).fetchone()
    if run is None:
        return {'binding_id':binding_id,'synthetic':True,'phase':'unobserved','generation':binding['generation']}
    phase = run['phase']
    if run['generation'] != binding['generation'] or (
        phase in ROUTE_PHASES and phase != 'unknown' and (not run['connected'] or binding['observed_state'] != 'unknown')
    ):
        phase = 'detached'
    elif phase == 'awaiting_report' and not (
        run['connected'] and (run['pending'] if run['manager_round'] == 1 else run['recovery_pending'])
    ):
        phase = 'unknown'
    return {'binding_id':binding_id,'synthetic':True,'phase':phase,'generation':run['generation'],
            'echoed':run['echoed'],'card_epoch':run['card_epoch'],'exchange_epoch':run['exchange_epoch']}


class SimLab:
    def __init__(self, settings, admissions, manager_id, manager_group=0):
        self.settings = settings
        self.queue = JobQueue(settings)
        admissions = tuple(admissions)
        self.by_wire = {(item.role, item.wire_id): item for item in admissions}
        self.by_endpoint = {(item.role, item.endpoint_id): item for item in admissions}
        mappings = {(item.role, item.manager_alias) for item in admissions}
        if (min(len(self.by_wire), len(self.by_endpoint), len(mappings)) != len(admissions)
                or not manager_id or len(manager_id) > 128
                or type(manager_group) is not int or not 0 <= manager_group <= 65535):
            raise ValueError('Ambiguous SIM namespace or manager channel')
        self.manager_id = manager_id
        self.manager_group = manager_group

    @contextmanager
    def route_transaction(self, db=None):
        if db is not None:
            yield db
            return
        with Connection(self.settings) as connection, connection.write_transaction():
            yield connection

    def manager_presence(self, channel_id, peer, raw):
        """Use startup or keepalive from the configured, trusted fixture channel."""
        if channel_id != self.manager_id or not peer or len(peer) > 128 or '\0' in peer:
            return None
        presence = wire.ManagerPresence.decode(raw)
        with Connection(self.settings) as db, db.write_transaction():
            current = db.execute('SELECT *,valid_until>clock_timestamp() AS live FROM sim_lab_managers '
                                 'WHERE channel_id=? AND retired_at IS NULL', (channel_id,)).fetchone()
            previous = db.execute('SELECT epoch FROM sim_lab_managers WHERE channel_id=? AND peer=?',
                                  (channel_id, peer)).fetchone()
            if previous:
                if current is None or not current['live'] or current['epoch'] != previous['epoch']:
                    return None
                db.execute("UPDATE sim_lab_managers SET valid_until=clock_timestamp()+INTERVAL '125 seconds' WHERE epoch=?",
                           (current['epoch'],))
                return current['epoch']
            if presence.command != 5:
                return None
            if current:
                retire_manager(db, current['epoch'])
            session = db.execute(
                'INSERT INTO sim_lab_managers (channel_id,peer,valid_until) '
                "VALUES(?,?,clock_timestamp()+INTERVAL '125 seconds') RETURNING epoch", (channel_id, peer),
            ).fetchone()
            return session['epoch']

    def active_manager(self, db):
        return db.execute('SELECT epoch FROM sim_lab_managers WHERE channel_id=? AND retired_at IS NULL '
                          'AND valid_until>clock_timestamp()', (self.manager_id,)).fetchone()

    def manager_disconnect(self, epoch):
        with Connection(self.settings) as db, db.write_transaction():
            if db.execute('SELECT epoch FROM sim_lab_managers WHERE channel_id=? AND epoch=? AND retired_at IS NULL',
                          (self.manager_id, epoch)).fetchone():
                retire_manager(db, epoch)

    def registration(self, peer, role, wire_id, normalized):
        """Register an authenticated native peer and echo only the evidenced keepalive."""
        admission = self.by_wire.get((role, wire_id))
        packet = wire.SignedFrame.decode(normalized)
        if (admission is None or not peer or len(peer) > 128 or '\0' in peer
                or (packet.source_role, packet.wire_id) != (role, wire_id)
                or packet.command not in wire.REGISTER or not packet.authentic(admission.key)):
            return None
        with Connection(self.settings) as db, db.write_transaction():
            device = device_profile(db, admission)
            if device is None:
                return None
            current = db.execute(
                'SELECT *, valid_until>clock_timestamp() AS live FROM sim_lab_sessions '
                'WHERE role=? AND wire_id=? AND retired_at IS NULL',
                (role, wire_id),
            ).fetchone()
            if current and current['credential_version'] > admission.credential_version:
                return None
            previous = db.execute('SELECT epoch FROM sim_lab_sessions WHERE role=? AND wire_id=? AND peer=?',
                                  (role, wire_id, peer)).fetchone()
            reference = (admission.endpoint_id, device['profile_id'], admission.transport, admission.credential_version)
            if previous:
                if current is None or current['epoch'] != previous['epoch'] or not current['live'] or (
                    current['endpoint_id'], current['profile_id'], current['transport'], current['credential_version']
                ) != reference:
                    return None
                db.execute("UPDATE sim_lab_sessions SET valid_until=clock_timestamp() + (? * INTERVAL '1 second') "
                           'WHERE epoch=?', (admission.lifetime_seconds, current['epoch']))
                session = current
            else:
                aliases = db.execute('SELECT epoch FROM sim_lab_sessions WHERE role=? AND retired_at IS NULL '
                                     'AND (wire_id=? OR endpoint_id=?)', (role, wire_id, admission.endpoint_id))
                for alias in aliases:
                    retire(db, alias['epoch'])
                session = db.execute(
                    'INSERT INTO sim_lab_sessions (role,wire_id,endpoint_id,profile_id,peer,transport,credential_version,valid_until) '
                    "VALUES(?,?,?,?,?,?,?,clock_timestamp() + (? * INTERVAL '1 second')) RETURNING *",
                    (role, wire_id, admission.endpoint_id, device['profile_id'], peer, admission.transport,
                     admission.credential_version, admission.lifetime_seconds),
                ).fetchone()
            ticket = session_ticket(session)
            return ticket, self.outbound(ticket, normalized) if packet.command == 1 else None

    def outbound(self, ticket, normalized):
        peer = self.by_wire[(ticket.role, ticket.wire_id)]
        return Outbound(ticket, wire.encode_transport(normalized, peer.transport, peer.cipher_key))

    def disconnect(self, ticket):
        with Connection(self.settings) as db, db.write_transaction():
            matched = db.execute('SELECT epoch FROM sim_lab_sessions WHERE epoch=? AND wire_id=? AND role=? AND peer=?',
                                 (ticket.epoch, ticket.wire_id, ticket.role, ticket.peer)).fetchone()
            if matched:
                retire(db, ticket.epoch)

    def recover(self):
        """Retire old transport associations when the synthetic broker restarts."""
        ended = 0
        with Connection(self.settings) as db, db.write_transaction():
            manager = db.execute('SELECT epoch FROM sim_lab_managers WHERE channel_id=? AND retired_at IS NULL',
                                 (self.manager_id,)).fetchone()
            if manager:
                ended = retire_manager(db, manager['epoch'])
            for role, endpoint in self.by_endpoint:
                sessions = db.execute('SELECT epoch FROM sim_lab_sessions WHERE role=? AND endpoint_id=? AND retired_at IS NULL',
                                      (role, endpoint))
                for session in sessions:
                    retire(db, session['epoch'])
        return ended + self.queue.recover()

    def queue_job(self, job_id):
        self.queue.queue_simulation(job_id, mode=SIM_LAB)

    def claim(self, job_id, worker_id='sim-lab'):
        return self.queue.claim(worker_id, seconds=60, job_id=job_id, mode=SIM_LAB)

    def active_peer(self, db, admission, epoch=None):
        if admission is None:
            return None
        device = device_profile(db, admission)
        if device is None:
            return None
        session = db.execute(
            'SELECT * FROM sim_lab_sessions WHERE role=? AND wire_id=? AND endpoint_id=? AND profile_id=? '
            'AND transport=? AND credential_version=? AND retired_at IS NULL AND valid_until>clock_timestamp()',
            (admission.role, admission.wire_id, admission.endpoint_id, device['profile_id'],
             admission.transport, admission.credential_version),
        ).fetchone()
        if session is None or (epoch is not None and session['epoch'] != epoch):
            return None
        return session

    def active_epochs(self, db, run):
        peers = []
        for role, epoch in ((wire.MODULE, run['module_epoch']), (wire.BANK, run['bank_epoch'])):
            source = db.execute('SELECT wire_id FROM sim_lab_sessions WHERE role=? AND epoch=?',(role,epoch)).fetchone()
            admission = self.by_wire.get((role, source['wire_id'])) if source else None
            active = self.active_peer(db, admission, epoch)
            if active is None:
                return None
            peers.append(session_ticket(active))
        return tuple(peers)

    def valid_binding(self, db, run, peers):
        binding = row(db, 'bindings', run['binding_id'])
        bank = self.by_wire[(wire.BANK, peers[1].wire_id)]
        return (binding['observed_state'] == 'unknown' and snapshot_matches(db, run['job_id'])
                and bank_access(db, run['job_id'], bank.endpoint_id))

    def begin(self, lease):
        with Connection(self.settings) as db, db.write_transaction():
            active_attempt(db, lease, ('claimed',))
            plan = db.execute('SELECT p.*,j.kind FROM job_plans p JOIN jobs j ON j.id=p.job_id WHERE p.job_id=?',
                              (lease.job_id,)).fetchone()
            if plan is None or plan['execution_mode'] != SIM_LAB or not plan['slot_id']:
                raise QueueError('Use a SIM lab job with an inventory bank slot')
            binding = row(db, 'bindings', plan['binding_id'])
            if binding['observed_state'] != 'unknown':
                raise QueueError('Synthetic work requires an unobserved portal binding')
            module = self.by_endpoint.get((wire.MODULE, plan['line_id']))
            bank = self.by_endpoint.get((wire.BANK, plan['slot_id']))
            module_session, bank_session = self.active_peer(db, module), self.active_peer(db, bank)
            if not module_session or not bank_session:
                raise QueueError('Both synthetic native sessions must be available')
            manager = self.active_manager(db)
            if manager is None:
                raise QueueError('The synthetic manager session must be available')
            if not bank_access(db, lease.job_id, bank.endpoint_id):
                raise QueueError('The bank is unavailable to the job actor')
            if not start_attempt(db, lease):
                return None
            line_alias = module.manager_alias if plan['kind'] == 'sim.bind' else 0
            db.execute(
                'INSERT INTO sim_lab_runs (job_id,attempt_id,binding_id,generation,module_epoch,bank_epoch,manager_epoch,'
                "manager_sim,manager_line,manager_group,phase) VALUES(?,?,?,?,?,?,?,?,?,?,'awaiting_report')",
                (lease.job_id, lease.attempt_id, binding['id'], binding['generation'], module_session['epoch'],
                 bank_session['epoch'], manager['epoch'], bank.manager_alias, line_alias, self.manager_group),
            )
            return ManagerTicket(lease, self.manager_id, manager['epoch']), wire.ManagerBinding(bank.manager_alias, line_alias).encode()

    def reconcile(self, binding_id):
        """Reassert a previously observed synthetic route after fresh endpoint registration."""
        with Connection(self.settings) as db, db.write_transaction():
            run = db.execute(
                'SELECT r.*, (manager_deadline<=clock_timestamp()) AS expired, p.slot_id,p.line_id,c.channel_id '
                'FROM sim_lab_runs r JOIN job_plans p ON p.job_id=r.job_id '
                'JOIN sim_lab_managers c ON c.epoch=r.manager_epoch WHERE r.binding_id=? '
                'ORDER BY generation DESC LIMIT 1', (binding_id,),
            ).fetchone()
            if (run is None or run['confirmed_round'] is None or not run['manager_line']
                    or run['channel_id'] != self.manager_id or run['manager_group'] != self.manager_group
                    or (run['phase'] != 'detached' and not (
                        run['phase'] == 'awaiting_report' and run['manager_round'] > 1 and run['expired']
                    ))):
                return None
            module = self.by_endpoint.get((wire.MODULE,run['line_id']))
            bank = self.by_endpoint.get((wire.BANK,run['slot_id']))
            module_session, bank_session = self.active_peer(db,module), self.active_peer(db,bank)
            manager = self.active_manager(db)
            if (not module_session or not bank_session or not manager
                    or (bank.manager_alias,module.manager_alias) != (run['manager_sim'],run['manager_line'])
                    or (module_session['epoch'],bank_session['epoch'],manager['epoch']) == (
                        run['module_epoch'],run['bank_epoch'],run['manager_epoch']
                    )):
                return None
            peers = (session_ticket(module_session),session_ticket(bank_session))
            if not self.valid_binding(db,run,peers):
                return None
            changed = db.execute(
                "UPDATE sim_lab_runs SET phase='awaiting_report',echoed=false,manager_round=manager_round+1,"
                "manager_deadline=clock_timestamp()+INTERVAL '10 seconds',module_epoch=?,bank_epoch=?,manager_epoch=?,"
                'card_epoch=card_epoch+1,exchange_epoch=0,last_reset_at=NULL WHERE job_id=? RETURNING manager_round',
                (module_session['epoch'],bank_session['epoch'],manager['epoch'],run['job_id']),
            ).fetchone()
            ticket = ManagerTicket(attempt_identity(db,run),self.manager_id,manager['epoch'],changed['manager_round'])
            return ticket, wire.ManagerBinding(run['manager_sim'],run['manager_line']).encode()

    def manager_reply(self, ticket, packet):
        if ticket.channel_id != self.manager_id:
            return None
        lease = ticket.lease
        with Connection(self.settings) as db, db.write_transaction():
            run = run_row(db, lease.job_id)
            manager = self.active_manager(db)
            if (run is None or manager is None or run['manager_epoch'] != ticket.epoch or manager['epoch'] != ticket.epoch
                    or run['manager_round'] != ticket.round or attempt_identity(db,run) != lease):
                return None
            peers = self.active_epochs(db, run)
            if not peers or row(db, 'bindings', run['binding_id'])['generation'] != run['generation']:
                return None
            expected = (run['manager_sim'], run['manager_line'], run['manager_group'])
            if run['confirmed_round'] == ticket.round:
                ack = wire.ManagerReport(*expected).encode()
                if packet != ack or run['phase'] == 'detached':
                    return None
                if run['manager_line'] and not self.valid_binding(db, run, peers):
                    return None
                return ManagerResult(ack)
            if run['phase'] != 'awaiting_report' or not self.valid_binding(db, run, peers):
                return None
            initial = ticket.round == 1
            if initial:
                try:
                    active_attempt(db, lease, ('dispatching',))
                except QueueError:
                    return None
            elif not db.execute('SELECT ? > clock_timestamp() AS live',(run['manager_deadline'],)).fetchone()['live']:
                return None
            if packet == wire.ManagerBinding(*expected[:2]).encode():
                db.execute('UPDATE sim_lab_runs SET echoed=true WHERE job_id=?', (lease.job_id,))
                return None
            try:
                report = wire.ManagerReport.decode(packet)
            except ValueError:
                return None
            if (report.sim_id, report.line_id, report.group) != expected:
                return None
            if report.line_id:
                phase = 'waiting_reset'
            else:
                phase = 'released'
                changed = db.execute("UPDATE bindings SET desired_state='released' WHERE id=? AND generation=? "
                                     "AND desired_state='release_requested' AND observed_state='unknown'",
                                     (run['binding_id'], run['generation']))
                if changed.rowcount != 1:
                    return None
            db.execute('UPDATE sim_lab_runs SET phase=?,confirmed_round=manager_round WHERE job_id=?', (phase, lease.job_id))
            if initial:
                close_attempt(db, lease.attempt_id, 'simulated', require_lease=True)
                change_status(db, lease.job_id, 'simulated', 'The synthetic manager reported the binding operation')
            return ManagerResult(bytes(packet), route_stamp(run) if report.line_id else None)

    def active_route(self, db, stamp):
        run = run_row(db, stamp.job_id)
        if run is None or run['phase'] not in ROUTE_PHASES or route_stamp(run) != stamp:
            return None, None
        manager = self.active_manager(db)
        if manager is None or manager['epoch'] != run['manager_epoch']:
            return None, None
        peers = self.active_epochs(db, run)
        return (run, peers) if peers and self.valid_binding(db,run,peers) else (None,None)

    def signed_route(self, db, stamp, source, normalized, command=None):
        run, peers = self.active_route(db, stamp)
        if run is None or source not in peers:
            return None
        frame = wire.SignedFrame.decode(normalized)
        admission = self.by_wire[(source.role, source.wire_id)]
        if ((frame.source_role, frame.wire_id) != (source.role,source.wire_id)
                or (command is not None and frame.command != command) or not frame.authentic(admission.key)):
            return None
        destination = peers[1] if source == peers[0] else peers[0]
        if self.by_wire[(destination.role, destination.wire_id)].transport == 'tcp_rc4' and len(normalized) > wire.MAX_FRAME - 4:
            return None
        return run, frame, destination

    def peer_type(self, stamp, source, normalized):
        with Connection(self.settings) as db, db.write_transaction():
            result = self.signed_route(db, stamp, source, normalized)
            if result is None or result[1].command not in (200, 201):
                return None
            _, frame, destination = result
            return self.outbound(destination, frame.relay(destination.wire_id))

    def reset(self, stamp, source, normalized, *, db=None):
        with self.route_transaction(db) as db:
            result = self.signed_route(db, stamp, source, normalized, 50)
            if result is None:
                return None
            run, frame, bank = result
            signed_id = frame.wire_id if frame.wire_id < 2**31 else frame.wire_id - 2**32
            if run['phase'] == 'reset_pending' or frame.sequence != signed_id:
                return None
            updated = db.execute(
                "UPDATE sim_lab_runs SET phase='reset_pending',card_epoch=card_epoch+1,exchange_epoch=0,"
                'last_reset_at=clock_timestamp() WHERE job_id=? AND '
                "(last_reset_at IS NULL OR last_reset_at + INTERVAL '2 seconds' <= clock_timestamp()) RETURNING *",
                (stamp.job_id,),
            ).fetchone()
            if updated is not None:
                return route_stamp(updated), self.outbound(bank, frame.relay(bank.wire_id))
            return None

    def atr(self, stamp, source, normalized):
        replies = self.atr_frames(stamp, source, (normalized,))
        return replies[0] if replies else None

    def atr_frames(self, stamp, source, frames, *, db=None):
        """Relay all fragments of a classified ATR and commit readiness once."""
        if not frames or source.role != wire.BANK:
            return None
        with self.route_transaction(db) as db:
            replies = []
            seen = set()
            for normalized in frames:
                result = self.signed_route(db, stamp, source, normalized, 0)
                if result is None or result[0]['phase'] != 'reset_pending':
                    return None
                _, frame, module = result
                if frame.sequence in seen:
                    return None
                seen.add(frame.sequence)
                replies.append(self.outbound(module, frame.relay(module.wire_id)))
            db.execute("UPDATE sim_lab_runs SET phase='ready' WHERE job_id=?", (stamp.job_id,))
            return tuple(replies)

    def begin_exchange(self, stamp, *, db=None):
        with self.route_transaction(db) as db:
            run, _ = self.active_route(db, stamp)
            if run is None or run['phase'] != 'ready':
                return None
            result = db.execute("UPDATE sim_lab_runs SET phase='exchanging',exchange_epoch=exchange_epoch+1 "
                                'WHERE job_id=? RETURNING *', (stamp.job_id,)).fetchone()
            return route_stamp(result)

    def fragment(self, stamp, source, normalized, *, db=None):
        with self.route_transaction(db) as db:
            result = self.signed_route(db, stamp, source, normalized, 0)
            if result is None or result[0]['phase'] != 'exchanging':
                return None
            _, frame, destination = result
            inserted = db.execute(
                'INSERT INTO sim_lab_fragments (job_id,card_epoch,exchange_epoch,source_epoch,sequence) '
                'VALUES(?,?,?,?,?) ON CONFLICT DO NOTHING',
                (stamp.job_id, stamp.card_epoch, stamp.exchange_epoch, source.epoch, frame.sequence),
            )
            if inserted.rowcount != 1:
                return None
            return self.outbound(destination, frame.relay(destination.wire_id))

    def finish_exchange(self, stamp, *, known, db=None):
        """End a provider-classified exchange. A data frame alone does not end it."""
        with self.route_transaction(db) as db:
            run, _ = self.active_route(db, stamp)
            if run is None or (run['phase'] != 'exchanging' and (known or run['phase'] != 'reset_pending')):
                return False
            db.execute('UPDATE sim_lab_runs SET phase=? WHERE job_id=?',
                       ('ready' if known else 'unknown', stamp.job_id))
            return True
