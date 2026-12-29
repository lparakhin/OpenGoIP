"""One administrator request, one restart target and at most one send."""

import asyncio
import json
import logging
import re

from cryptography.exceptions import InvalidTag
from goipcore import sim_transport as wire, sms_wire
from portal.api import job
from portal.inventory import require_admin
from portal.resources import APIError, audit, row

from . import device_restart, gateway_registration, jobs
from .network_store import fingerprint


LOG = logging.getLogger(__name__)
ROUTE = re.compile(r'/api/v1/(devices|lines|slots)/([^/]+)/restart')
ACK = re.compile(rb'(svr_reboot_module|svr_reboot_dev) ([1-9][0-9]{0,9}) ok|ERROR ([1-9][0-9]{0,9}) PasswordError')
SMS_VERB = {'line.restart': b'svr_reboot_module', 'device.restart': b'svr_reboot_dev'}
ACTIVE = (
    " FROM line_restarts r JOIN jobs j ON j.id=r.job_id JOIN job_attempts a ON a.job_id=j.id "
    "WHERE j.status='dispatching' AND a.phase='dispatching' AND a.lease_until>clock_timestamp() "
)
CHANGED = 'The device connection changed. No restart was sent.'


def endpoint(db, target_id, *, whole=False):
    if whole and (bank := device_restart.bank_endpoint(db, target_id)):
        return 'sim_native', bank
    # The session belongs to the module independently of its SIM route and cellular registration.
    target = 'l.device_id' if whole else 'l.id'
    remote = db.execute(
        'SELECT c.*,host(c.module_peer_ip) AS host,c.module_peer_port AS port,l.wire_id AS line_wire,'
        'd.firmware,d.model,d.profile_id FROM lines l JOIN devices d ON d.id=l.device_id AND d.enabled=1 '
        'JOIN remote_sim_credentials c ON c.device_id=l.device_id AND c.ordinal=l.ordinal '
        f"WHERE {target}=? AND d.kind='gateway' AND l.ordinal BETWEEN 1 AND d.capacity "
        "AND c.role=2 AND c.module_peer_port IS NOT NULL AND "
        "c.last_seen>clock_timestamp()-interval '60 seconds' "
        "AND c.line_session_id IS NOT NULL "
        'AND device_source_allowed(c.device_id,c.source_ip,host(c.module_peer_ip)) '
        'ORDER BY l.ordinal LIMIT 1', (target_id,),
    ).fetchone()
    if remote:
        return 'sim_native', remote
    # The SMS command has no line field. Never send it to an ambiguous UDP peer.
    sms = db.execute(
        'SELECT c.*,host(c.peer_ip) AS host,c.peer_port AS port,l.wire_id AS line_wire,'
        'd.firmware,d.model,d.profile_id FROM lines l JOIN devices d ON d.id=l.device_id AND d.enabled=1 '
        'JOIN gateway_credentials c ON c.device_id=l.device_id AND c.line=l.ordinal '
        f"WHERE {target}=? AND d.kind='gateway' AND l.ordinal BETWEEN 1 AND d.capacity "
        "AND c.protocol='sms' AND c.peer_port IS NOT NULL "
        "AND c.last_seen>clock_timestamp()-interval '60 seconds' "
        'AND device_source_allowed(c.device_id,c.source_ip,host(c.peer_ip)) '
        "AND NOT EXISTS (SELECT 1 FROM gateway_credentials other WHERE other.protocol='sms' "
        'AND other.generation<>c.generation AND other.peer_ip=c.peer_ip AND other.peer_port=c.peer_port '
        "AND other.last_seen>clock_timestamp()-interval '60 seconds') ORDER BY l.ordinal LIMIT 1", (target_id,),
    ).fetchone()
    return 'sms_native', sms


def reset_routes(db, line_ids):
    """Only offer C40 for a current assignment with both ends of its route present."""
    routes = db.execute(
        'SELECT l.id,d.firmware,d.capacity,r.binding_id,r.generation,r.bank_session,r.softsim_fence '
        'FROM lines l JOIN devices d ON d.id=l.device_id AND d.enabled=1 '
        "JOIN bindings b ON b.line_id=l.id AND b.desired_state='bound' "
        'JOIN native_sim_routes r ON r.binding_id=b.id AND r.generation=b.generation AND r.closed_at IS NULL '
        'JOIN remote_sim_credentials c ON c.device_id=l.device_id AND c.ordinal=l.ordinal AND c.role=2 '
        'AND c.line_session_id=r.line_session '
        "WHERE l.id=ANY(?) AND c.last_seen>clock_timestamp()-interval '60 seconds' "
        'AND (EXISTS (SELECT 1 FROM simbank_native_slots n WHERE n.slot_id=r.slot_id AND n.connection_id=r.bank_session) '
        'OR EXISTS (SELECT 1 FROM softsim_sessions s WHERE s.fence=r.softsim_fence AND s.ended_at IS NULL '
        'AND s.expires_at>clock_timestamp()))', (line_ids,),
    )
    return {r['id']: (r['binding_id'], r['generation'], r['bank_session'], r['softsim_fence'])
            for r in routes if jobs.gateway_restart_supported(r, 'sim_native')}


def destination(entry):
    fields = [entry['generation'], entry['wire_id'], entry['host'], entry['port'], entry['line_wire'],
              entry['model'], entry['firmware'], entry['profile_id'], entry.get('transport'), entry.get('line_session_id')]
    if 'reset_route' in entry:
        fields.append(entry['reset_route'])
    return fingerprint(fields)


def queue_restart(db, actor, target_id, *, whole, reinitialize_sim=False):
    if not whole and device_restart.lines_busy(db, target_id):
        raise APIError(409, 'A call or another operation is in progress. Try again when the line is idle.')
    mode, entry = endpoint(db, target_id, whole=whole)
    if not entry:
        if whole:
            raise APIError(409, 'Connect the device to Remote SIM or register a unique gateway SMS Server endpoint.')
        raise APIError(409, 'No active Remote SIM connection or unique SMS Server endpoint for this line.')
    kind = 'device.restart' if whole else 'line.restart'
    payload = {'snapshot': device_restart.snapshot(db, target_id)} if whole else {}
    if reinitialize_sim:
        if whole or mode != 'sim_native' or not (route := reset_routes(db, [target_id]).get(target_id)):
            raise APIError(409, 'Connect the assigned SIM and the supported gateway line to Remote SIM first.')
        entry['reset_route'] = route
        payload['reinitialize_sim'] = True
    ident = job(db, actor, kind, target_id, payload)
    jobs.queue_in_transaction(db, ident, mode)
    db.execute('INSERT INTO line_restarts(job_id,generation,destination,native_id) '
               "VALUES(?,?,?,CASE WHEN ? THEN nextval('sms_lab_native_id') END)",
               (ident, entry['generation'], destination(entry), mode == 'sms_native'))
    audit(db, actor, kind, target_id, mode + ' C40' if reinitialize_sim else mode)
    return ident


def write(db, user, resource, target_id, body, idem):
    from . import slot_restart

    require_admin(user)
    allowed = {'confirm', 'read_identifiers'} if resource == 'slots' else {'confirm'}
    if resource == 'lines':
        allowed.add('reinitialize_sim')
    if (set(body) - allowed or body.get('confirm') is not True
            or not isinstance(body.get('reinitialize_sim', False), bool)
            or not isinstance(body.get('read_identifiers', False), bool)):
        raise APIError(422, 'Confirm the restart.')
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    scope = f'POST/api/v1/{resource}/{target_id}/restart'
    with db.write_transaction():
        actor = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1', (user['id'],)).fetchone()
        if not actor or actor['role'] != 'admin':
            raise APIError(403, 'Administrator permissions are required')
        row(db, resource, target_id, actor)
        saved = db.execute('SELECT response,fingerprint FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                           (actor['id'], scope, idem)).fetchone()
        if saved:
            if saved['fingerprint'] != fingerprint(body):
                raise APIError(409, 'This idempotency key belongs to a different restart request.')
            return json.loads(saved['response'])
        try:
            if resource == 'slots':
                ident = slot_restart.enqueue(db, actor, target_id, read_identifiers=body.get('read_identifiers', False))
            else:
                ident = queue_restart(db, actor, target_id, whole=resource == 'devices',
                                      reinitialize_sim=body.get('reinitialize_sim', False))
        except jobs.QueueError as error:
            raise APIError(409, str(error)) from error
        result = {'job_id': ident}
        db.execute('INSERT INTO idempotency(actor_id,scope,idem,fingerprint,response) VALUES(?,?,?,?,?)',
                   (actor['id'], scope, idem, fingerprint(body), json.dumps(result)))
        return result


def finish(db, attempt, ident, status, reason):
    jobs.close_attempt(db, attempt, status, require_lease=True)
    jobs.change_status(db, ident, status, reason)
    if status == 'succeeded':
        db.execute(
            "UPDATE line_registration_checks SET refresh_after=clock_timestamp() "
            "WHERE line_id=(SELECT target_id FROM jobs WHERE id=? AND kind='line.restart')", (ident,),
        )


def prepare(db, lease, key):
    """Fence the dispatch before handing the packet to either listener. Never change transports."""
    with db.write_transaction():
        jobs.active_attempt(db, lease, ('claimed',))
        plan = db.execute(
            "SELECT j.kind,j.target_id,j.payload,p.execution_mode,r.*,r.requested_at>clock_timestamp()-interval '20 seconds' AS fresh "
            'FROM job_plans p JOIN line_restarts r USING(job_id) JOIN jobs j ON j.id=p.job_id WHERE p.job_id=?',
            (lease.job_id,),
        ).fetchone()
        whole = plan['kind'] == 'device.restart'
        mode, entry = endpoint(db, plan['target_id'], whole=whole)
        reset = not whole and json.loads(plan['payload']).get('reinitialize_sim') is True
        if reset and entry:
            entry['reset_route'] = reset_routes(db, [plan['target_id']]).get(plan['target_id'])
            if not entry['reset_route'] or mode != 'sim_native':
                finish(db, lease.attempt_id, lease.job_id, 'failed', CHANGED)
                return None
        if not plan['fresh'] or not entry or mode != plan['execution_mode'] or destination(entry) != plan['destination']:
            finish(db, lease.attempt_id, lease.job_id, 'failed', CHANGED)
            return None
        if not whole and device_restart.lines_busy(db, plan['target_id'], lease.job_id):
            finish(db, lease.attempt_id, lease.job_id, 'failed', 'The line became busy. No restart was sent.')
            return None
        try:
            if reset:
                packet = wire.ControlFrame(entry['wire_id'], 40).encode()
            elif mode == 'sms_native':
                password = sms_wire.token(gateway_registration.decrypt(key, entry))
                packet = b' '.join((SMS_VERB[plan['kind']], sms_wire.number(plan['native_id']), password))
            else:
                packet = (wire.machine_restart(entry['wire_id']) if whole else
                          wire.ControlFrame(entry['wire_id'], wire.MODULE_RESTART).encode())
        except (ValueError, InvalidTag):
            finish(db, lease.attempt_id, lease.job_id, 'failed', 'Check the device credentials. No restart was sent.')
            return None
        if not jobs.start_attempt(db, lease):
            return None
        path = 'Remote SIM' if mode == 'sim_native' else 'SMS Server'
        if whole and mode == 'sim_native' and entry['transport'].startswith('tcp'):
            previous = device_restart.connections(db, plan['target_id'])
            db.execute('UPDATE line_restarts SET previous_connections=? WHERE job_id=?',
                       (list(previous.values()), lease.job_id))
        entry['whole_device'] = whole
        evidence = 'device to reconnect' if whole else 'module to report startup or reconnect'
        if reset:
            evidence = 'modem to request a new SIM reset (A50) after C40'
        db.execute('UPDATE jobs SET reason=? WHERE id=?',
                   (f'Restarting via {path}. Waiting for the {evidence}.', lease.job_id))
        return entry, packet


def acknowledge(db, match, peer):
    native_id = int(match[2] or match[3])
    pending = db.execute('SELECT r.*,a.id AS attempt,j.target_id,j.kind' + ACTIVE + 'AND r.native_id=?',
                         (native_id,)).fetchone()
    if not pending or pending['acknowledged_at']:
        return False
    if match[1] and match[1] != SMS_VERB[pending['kind']]:
        return False
    whole = pending['kind'] == 'device.restart'
    mode, entry = endpoint(db, pending['target_id'], whole=whole)
    if (mode != 'sms_native' or not entry or (entry['host'], entry['port']) != peer
            or destination(entry) != pending['destination']):
        return False
    if match[3]:
        finish(db, pending['attempt'], pending['job_id'], 'failed', 'The gateway rejected the SMS Server password.')
    else:
        db.execute('UPDATE line_restarts SET acknowledged_at=clock_timestamp() WHERE job_id=?', (pending['job_id'],))
        target = 'device' if whole else 'line'
        db.execute('UPDATE jobs SET reason=? WHERE id=?',
                   (f'The gateway accepted the restart. Waiting for the {target} to reconnect.', pending['job_id']))
    return True


def observe(db, generation, event):
    """Only authenticated startup or a down/up transition is evidence. A1 and SMS ACK are insufficient."""
    pending = db.execute('SELECT r.*,a.id AS attempt' + ACTIVE + "AND j.kind='line.restart' AND r.generation=? "
                         "AND (j.payload::jsonb->>'reinitialize_sim') IS DISTINCT FROM 'true'",
                         (generation,)).fetchone()
    if not pending or (pending['native_id'] is not None and not pending['acknowledged_at']):
        return
    if event == 'down' and not pending['offline_at']:
        db.execute('UPDATE line_restarts SET offline_at=clock_timestamp() WHERE job_id=?', (pending['job_id'],))
        db.execute("UPDATE jobs SET reason='The line went offline. Waiting for startup or network registration.' "
                   'WHERE id=?', (pending['job_id'],))
    elif event == 'startup' or (event == 'up' and pending['offline_at']):
        reason = ('The module reported startup. Check cellular registration separately.' if event == 'startup'
                  else 'The line went offline and registered again after the restart request.')
        finish(db, pending['attempt'], pending['job_id'], 'succeeded', reason)


def observe_resets(db):
    # Both physical and software SIM paths persist A50. Keep the restart worker
    # out of the card exchange and ignore startup, keepalives and old resets.
    evidence = (
        'SELECT a.id AS attempt,r.job_id,r.destination,j.target_id' + ACTIVE +
        "AND j.kind='line.restart' AND j.payload::jsonb->>'reinitialize_sim'='true' "
        'AND EXISTS (SELECT 1 FROM job_plans p JOIN native_sim_routes s ON s.binding_id=p.binding_id '
        'AND s.generation=p.binding_generation WHERE p.job_id=j.id AND s.closed_at IS NULL '
        'AND s.reset_at>a.dispatch_started_at)'
    )
    if not db.execute(evidence + ' LIMIT 1').fetchone():
        return
    with db.write_transaction():
        for item in db.execute(evidence).fetchall():
            target = item['target_id']
            mode, entry = endpoint(db, target)
            if mode == 'sim_native' and entry:
                entry['reset_route'] = reset_routes(db, [target]).get(target)
                if destination(entry) == item['destination']:
                    finish(db, item['attempt'], item['job_id'], 'succeeded',
                           'The modem requested a new SIM reset (A50). Check card response and cellular registration separately.')


def next_remote(relay, key):
    with relay.connect(relay.settings) as db:
        observe_resets(db)
        item = db.execute(
            "SELECT j.id,j.kind FROM jobs j JOIN job_plans p ON p.job_id=j.id WHERE j.kind IN ('line.restart','device.restart') "
            "AND j.status='queued' AND p.execution_mode='sim_native' ORDER BY j._row_order LIMIT 1"
        ).fetchone()
    if not item:
        return None
    seconds = 180 if item['kind'] == 'device.restart' else 90
    if lease := relay.queue.claim(relay.worker, seconds, job_id=item['id'], mode='sim_native'):
        with relay.connect(relay.settings) as db:
            if prepared := prepare(db, lease, key):
                return lease, *prepared
    return None


def not_sent(relay, lease, reason):
    with relay.connect(relay.settings) as db, db.write_transaction():
        jobs.active_attempt(db, lease, ('dispatching',))
        finish(db, lease.attempt_id, lease.job_id, 'failed', reason)


def send_remote(relay, entry, packet):
    session = relay.sessions.get((entry['role'], entry['wire_id']))
    if (not session or session.generation != entry['generation']
            or session.connection_id != entry['line_session_id']):
        return CHANGED
    if 'reset_route' in entry:
        route = relay.routes.get(session.connection_id)
        if not route or route.revoked or route.line is not session:
            return CHANGED
        bank = route.bank.connection_id if route.bank else None
        fence = route.local.card.grant.fence if route.local else None
        if (route.binding_id, route.generation, bank, fence) != entry['reset_route']:
            return CHANGED
    sessions = (session,)
    if entry['whole_device']:
        sessions = (s for s in relay.sessions.values() if s.device_id == session.device_id)
    for peer in sessions:
        route = relay.routes.get(peer.connection_id)
        if peer.vowifi or peer.bank_update or (route and (
                route.bank_card_pending or route.peer_pending or route.trace.timing.since is not None
                or route.procedure or route.bank_refreshing or route.pending_atr
                or route.restart_after_peer or (route.reset_task and not route.reset_task.done()))):
            return 'The SIM is busy. No restart was sent.'
    return None if session.send(packet) else CHANGED


async def remote_worker(relay, key):
    while True:
        await asyncio.sleep(1)
        try:
            prepared = await asyncio.to_thread(next_remote, relay, key)
            if not prepared:
                continue
            lease, entry, packet = prepared
            if reason := send_remote(relay, entry, packet):
                await asyncio.to_thread(not_sent, relay, lease, reason)
        except Exception as error:
            LOG.error('Restart worker failed (%s)', type(error).__name__)
