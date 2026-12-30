"""One Scheduler machine restart for the whole device, never one per port."""

import json

from . import jobs, native_simbank
from .network_store import fingerprint


def bank_endpoint(db, device_id):
    bank = db.execute(
        'SELECT c.*,host(n.peer_ip) AS host,n.peer_port AS port,n.connection_id AS slot_connection,'
        'd.model,d.firmware,d.profile_id FROM devices d JOIN slots s ON s.device_id=d.id '
        'JOIN remote_sim_credentials c ON c.device_id=d.id AND c.ordinal=s.ordinal AND c.role=1 '
        'JOIN simbank_native_slots n ON n.slot_id=s.id AND n.generation=c.generation '
        "WHERE d.id=? AND d.enabled=1 AND d.kind='simbank' AND s.ordinal BETWEEN 1 AND d.capacity "
        "AND n.peer_port IS NOT NULL AND n.connection_id IS NOT NULL "
        'AND device_source_allowed(d.id,c.source_ip,host(n.peer_ip)) '
        'ORDER BY s.ordinal LIMIT 1', (device_id,),
    ).fetchone()
    if bank:
        return {**bank, 'line_session_id': bank['slot_connection'], 'line_wire': None}
    return None


def snapshot(db, device_id):
    # Both ends of a live binding are affected. Ignore ordinary heartbeat changes.
    links = db.execute(
        "SELECT b.id,b.generation,b.sim_id,b.line_id FROM bindings b JOIN lines l ON l.id=b.line_id "
        "JOIN sims s ON s.id=b.sim_id LEFT JOIN slots sl ON sl.id=s.slot_id "
        "WHERE (l.device_id=? OR sl.device_id=?) AND b.desired_state<>'released' ORDER BY b.id",
        (device_id, device_id),
    ).fetchall()
    slots = db.execute(
        'SELECT p.id,s.id AS sim,v.id AS ims,v.generation FROM slots p LEFT JOIN sims s ON s.slot_id=p.id '
        'LEFT JOIN vowifi_lines v ON v.sim_id=s.id WHERE p.device_id=? ORDER BY p.id,s.id', (device_id,),
    ).fetchall()
    return fingerprint([links, slots])


def lines_busy(db, target_id, exclude='', *, whole=False):
    target = ('(l.device_id=? OR EXISTS (SELECT 1 FROM bindings b JOIN sims s ON s.id=b.sim_id '
              'JOIN slots sl ON sl.id=s.slot_id WHERE sl.device_id=? AND b.line_id=l.id '
              "AND b.desired_state<>'released'))" if whole else 'l.id=?')
    return db.execute(
        f'SELECT 1 FROM lines l WHERE {target} AND ('
        "EXISTS (SELECT 1 FROM active_job_scopes a WHERE a.device_id=l.device_id AND a.job_id<>? "
        "AND (a.modem_line_id IS NULL OR a.modem_line_id=l.id)) OR "
        "EXISTS (SELECT 1 FROM jobs j JOIN job_plans p ON p.job_id=j.id WHERE p.line_id=l.id "
        "AND j.status='queued' AND j.id<>?) OR "
        'EXISTS (SELECT 1 FROM remote_sim_credentials c WHERE c.device_id=l.device_id AND c.ordinal=l.ordinal '
        "AND c.module_busy AND c.last_seen>clock_timestamp()-interval '60 seconds') OR "
        "EXISTS (SELECT 1 FROM calls c WHERE c.line_id=l.id AND (c.status IN ('queued','checking','waiting') "
        'OR c.reserve_until>clock_timestamp())) OR '
        'EXISTS (SELECT 1 FROM activity_calls c WHERE c.line_id=l.id AND c.closed_at IS NULL) OR '
        'EXISTS (SELECT 1 FROM active_voice_lines v WHERE v.line_id=l.id) OR '
        'EXISTS (SELECT 1 FROM activity_attachments t WHERE t.line_id=l.id AND t.ended_at IS NULL) OR '
        'EXISTS (SELECT 1 FROM line_registration_checks x WHERE x.line_id=l.id AND x.lease_until>clock_timestamp()) OR '
        'EXISTS (SELECT 1 FROM line_pdp_defaults x WHERE x.line_id=l.id AND x.lease_until>clock_timestamp()))',
        (target_id, target_id, exclude, exclude) if whole else (target_id, exclude, exclude),
    ).fetchone()


def whole_device_busy(db, ident, exclude=''):
    return db.execute(
        "SELECT 'job' AS reason,NULL::integer AS slot FROM jobs j JOIN job_plans p ON p.job_id=j.id WHERE p.device_id=? AND j.id<>? "
        "AND j.status IN ('queued','claimed','dispatching') UNION ALL "
        "SELECT 'lease',p.ordinal FROM slots p JOIN simbank_card_leases a ON a.slot_id=p.id WHERE p.device_id=? "
        "AND a.ended_at IS NULL AND a.expires_at>clock_timestamp() UNION ALL "
        "SELECT 'identity',p.ordinal FROM slots p JOIN simbank_native_slots n ON n.slot_id=p.id WHERE p.device_id=? "
        "AND n.identity_read='reading' UNION ALL "
        "SELECT 'vowifi',p.ordinal FROM slots p JOIN sims s ON s.slot_id=p.id JOIN vowifi_lines v ON v.sim_id=s.id "
        "WHERE p.device_id=? AND v.state NOT IN ('idle','failed') LIMIT 1",
        (ident, exclude, ident, ident, ident),
    ).fetchone() or (dict(reason='line', slot=None) if lines_busy(db, ident, exclude, whole=True) else None)


def validate(db, device, job, mode):
    ident = device['id']
    profile = db.execute('SELECT * FROM device_profiles WHERE id=?', (device['profile_id'],)).fetchone()
    if (profile and (profile['evidence_kind'] == 'synthetic' or
                     (profile['model'], profile['firmware']) != (device['model'], device['firmware']))) or db.execute(
            "SELECT 1 FROM device_identity_reports WHERE device_id=? AND firmware<>'' AND firmware<>?",
            (ident, device['firmware']),
    ).fetchone():
        raise jobs.QueueError('Check the hardware profile and the reported firmware.')
    if device['kind'] == 'gateway':
        if not jobs.gateway_restart_supported(device, mode):
            if device['firmware'] in jobs.GST_REMOTE_RESTART:
                raise jobs.QueueError('Connect this gateway to Remote SIM to restart it.')
            raise jobs.QueueError('Read the gateway firmware. This version has no verified device restart.')
    elif device['kind'] != 'simbank' or mode != 'sim_native' or not db.execute(native_simbank.SMBT32, (ident,)).fetchone():
        raise jobs.QueueError('Restart requires an identified SMBT32 bank with Remote SIM.')
    if whole_device_busy(db, ident, job['id']):
        raise jobs.QueueError('The device is busy. Check Jobs, calls and VoWiFi sessions before you try again.')
    if json.loads(job['payload']).get('snapshot') != snapshot(db, ident):
        raise jobs.QueueError('A SIM assignment changed before the restart.')


def connections(db, device_id):
    return {row['generation']: row['connection'] for row in db.execute(
        'SELECT c.generation,COALESCE(c.line_session_id,n.connection_id) AS connection '
        'FROM remote_sim_credentials c LEFT JOIN simbank_native_slots n ON n.generation=c.generation '
        'WHERE c.device_id=? AND COALESCE(c.line_session_id,n.connection_id) IS NOT NULL', (device_id,),
    )}


def observe(db, entry, *, tcp=False):
    """Require TCP session turnover or a gap in authenticated datagrams."""
    pending = db.execute(
        'SELECT r.*,a.id AS attempt FROM jobs j JOIN line_restarts r ON r.job_id=j.id '
        "JOIN job_attempts a ON a.job_id=j.id WHERE j.target_id=? AND j.kind='device.restart' "
        "AND j.status='dispatching' AND a.phase='dispatching' AND a.lease_until>clock_timestamp() "
        "AND (r.previous_connections IS NOT NULL)=? AND (r.native_id IS NULL OR r.acknowledged_at IS NOT NULL) "
        "AND (? OR (r.generation=? AND greatest(a.dispatch_started_at,?::timestamptz) "
        "<clock_timestamp()-interval '60 seconds'))",
        (entry['device_id'], tcp, tcp, entry['generation'], entry['last_seen']),
    ).fetchone()
    if not pending:
        return
    if tcp:
        current = connections(db, entry['device_id'])
        if pending['generation'] not in current or set(pending['previous_connections']).intersection(current.values()):
            return
    jobs.close_attempt(db, pending['attempt'], 'succeeded', require_lease=True)
    db.execute(
        'UPDATE line_registration_checks SET refresh_after=clock_timestamp() '
        'WHERE line_id IN (SELECT id FROM lines WHERE device_id=?)', (entry['device_id'],),
    )
    jobs.change_status(db, pending['job_id'], 'succeeded',
                       'The device reconnected after the restart request. Check individual lines or slots separately.')
