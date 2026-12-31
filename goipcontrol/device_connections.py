"""Store and read connection events without native payloads or credentials."""

from collections import deque
from threading import Lock
from time import monotonic

from portal.resources import APIError, row

from .database import Connection


SERVICES = ('radmin', 'sms', 'sim', 'provision')
RESULTS = ('accepted', 'rejected', 'closed', 'pending', 'observed')
REJECTION_LIMIT = 60
_rejections = {True: deque(), False: deque()}
_rejection_lock = Lock()


def write(db, service, transport, result, peer, device_id=None, endpoint=0, *,
          reason='', wire_id=None, role=None, command=None, payload_bytes=None, at=None,
          sim_tx_age_ms=None, sim_rx_age_ms=None):
    db.execute(
        'INSERT INTO device_connections (device_id,service,transport,result,endpoint,peer_ip,peer_port,minute,'
        'last_at,reason,wire_id,native_role,native_command,native_payload_bytes,sim_tx_age_ms,sim_rx_age_ms) '
        "VALUES (?,?,?,?,?,?,?,date_trunc('minute',COALESCE(?::timestamptz,statement_timestamp())),"
        'COALESCE(?::timestamptz,statement_timestamp()),?,?,?,?,?,?,?) '
        'ON CONFLICT ON CONSTRAINT device_connections_event_bucket DO UPDATE '
        'SET last_at=GREATEST(device_connections.last_at,excluded.last_at),count=device_connections.count+1,'
        'peer_port=CASE WHEN excluded.last_at>=device_connections.last_at THEN excluded.peer_port '
        'ELSE device_connections.peer_port END,'
        'wire_id=excluded.wire_id,native_role=excluded.native_role,native_command=excluded.native_command,'
        'native_payload_bytes=CASE WHEN excluded.last_at>=device_connections.last_at THEN excluded.native_payload_bytes '
        'ELSE device_connections.native_payload_bytes END,'
        'sim_tx_age_ms=CASE WHEN excluded.last_at>=device_connections.last_at THEN excluded.sim_tx_age_ms '
        'ELSE device_connections.sim_tx_age_ms END,'
        'sim_rx_age_ms=CASE WHEN excluded.last_at>=device_connections.last_at THEN excluded.sim_rx_age_ms '
        'ELSE device_connections.sim_rx_age_ms END',
        (device_id, service, transport, result, endpoint, *peer, at, at, reason, wire_id, role, command, payload_bytes,
         sim_tx_age_ms, sim_rx_age_ms),
    )


def rejected(settings, service, transport, peer, *, reason='', wire_id=None, role=None, command=None):
    now = monotonic()
    bucket = _rejections[wire_id is not None and role in (1, 2)]
    with _rejection_lock:
        while bucket and now - bucket[0] >= 60:
            bucket.popleft()
        if len(bucket) >= REJECTION_LIMIT:
            return
        bucket.append(now)
    with Connection(settings) as db:
        db.execute(
            'INSERT INTO device_connections (service,transport,result,peer_ip,peer_port,minute,'
            'reason,wire_id,native_role,native_command) '
            "VALUES (?,?,'rejected',?,?,date_trunc('minute',clock_timestamp()),?,?,?,?) "
            'ON CONFLICT ON CONSTRAINT device_connections_event_bucket DO UPDATE '
            'SET last_at=clock_timestamp(),peer_port=excluded.peer_port,count=device_connections.count+1,'
            'reason=excluded.reason,wire_id=excluded.wire_id,native_role=excluded.native_role,'
            'native_command=excluded.native_command',
            (service, transport, *peer, reason, wire_id, role, command),
        )


def read(db, user, query):
    if user['role'] != 'admin':
        raise APIError(403, 'Administrator permissions are required')
    conditions, parameters = [], []
    for name, choices in (('service', SERVICES), ('result', RESULTS), ('device_id', None)):
        value = query.get(name)
        if not value:
            continue
        if choices and value not in choices:
            raise APIError(422, 'Select a connection service or result')
        if name == 'device_id':
            row(db, 'devices', value, user)
        conditions.append(f'c.{name}=?')
        parameters.append(value)
    where = 'WHERE ' + ' AND '.join(conditions) if conditions else ''
    items = db.execute(
        'SELECT c.id,c.device_id,d.name AS device_name,c.service,c.transport,c.result,c.endpoint,'
        'host(c.peer_ip) AS peer_ip,c.peer_port,c.last_at::text AS last_at,c.count,'
        'c.reason,c.wire_id,c.native_role,c.native_command,c.native_payload_bytes,c.sim_tx_age_ms,c.sim_rx_age_ms '
        f'FROM device_connections c LEFT JOIN devices d ON c.device_id=d.id {where} '
        'ORDER BY c.last_at DESC,c.id DESC LIMIT 100', parameters,
    ).fetchall()
    return {'items': items}


def prune(settings):
    with Connection(settings) as db:
        db.execute("DELETE FROM device_connections WHERE last_at < clock_timestamp() - interval '7 days'")
        db.execute("DELETE FROM resource_history WHERE sampled_at < clock_timestamp() - interval '7 days'")
        db.execute("DELETE FROM native_sms_receive WHERE received_at < clock_timestamp() - interval '7 days'")
        db.execute("DELETE FROM sms_decode_failures WHERE received_at < clock_timestamp() - interval '7 days'")
        db.execute("DELETE FROM vowifi_sms_fragments WHERE expires_at <= clock_timestamp()")
        db.execute("UPDATE vowifi_ota_receipts SET reply=NULL WHERE reply IS NOT NULL "
                   "AND created_at < clock_timestamp()-interval '10 minutes'")
        db.execute('DELETE FROM gateway_call_history WHERE updated_at < ? '
                   'AND (vowifi_id IS NULL OR ended_at IS NOT NULL)', (retention_cutoff(db),))
        prune_portal(db)
        prune_integrations(db)
        if settings.ims_use_retention:
            prune_ims_history(db)


def prune_portal(db, batch_size=500):
    """Expire login cookies and completed requests without shortening the replay window."""
    if batch_size < 1:
        raise ValueError('The retention batch size must be positive.')
    limits = db.execute("""
        SELECT extract(epoch FROM statement_timestamp())::double precision AS now_epoch,
               statement_timestamp() - greatest(7, value::int) * interval '24 hours' AS cutoff
        FROM settings WHERE key='retention_days'
    """).fetchone()
    while True:
        with db.raw.transaction():
            removed = db.execute("""
                DELETE FROM sessions WHERE token_hash IN (
                    SELECT token_hash FROM sessions WHERE expires<=? ORDER BY expires LIMIT ? FOR UPDATE SKIP LOCKED
                )
            """, (limits['now_epoch'], batch_size))
        if removed.rowcount < batch_size:
            break

    while True:
        # Serialize with request replay. Some routes return an operation
        # reference or a live PC/SC connection epoch instead of a job ID.
        with db.write_transaction():
            removed = db.execute("""
                WITH batch AS (
                    SELECT i.actor_id,i.scope,i.idem FROM idempotency i
                    WHERE i.recorded_at < ? AND NOT EXISTS (
                        SELECT 1 FROM jobs j WHERE j.id=(i.response::json->>'job_id')
                        AND j.status IN ('waiting_adapter','queued','claimed','dispatching','unknown')
                    ) AND NOT EXISTS (
                        SELECT 1 FROM gateway_radio_changes c WHERE c.id=(i.response::json->>'change_id')
                        AND c.state IN ('queued','writing','unknown')
                    ) AND NOT EXISTS (
                        SELECT 1 FROM vowifi_operations v WHERE v.target_id=(i.response::json->>'id')
                        AND i.scope='POST/vowifi-lines/' || v.line_id || '/services'
                        AND v.phase IN ('queued','dispatching','waiting','ringing','connected',
                                        'interactive','stopping','unknown')
                    ) AND NOT EXISTS (
                        SELECT 1 FROM vowifi_lines l WHERE i.scope='POST/api/v1/vowifi-lines'
                        AND l.id=(i.response::json->>'id')
                        AND i.response::json->>'action' IN ('bind','register','restart','disconnect')
                        AND l.state IN ('queued','waiting','card','ike','aka','registering','stopping','unknown')
                    ) AND NOT EXISTS (
                        SELECT 1 FROM integration_deliveries d WHERE d.id=(i.response::json->>'id')
                        AND starts_with(i.scope,'integration:POST:/api/v1/integration')
                        AND d.status IN ('pending','dispatching','retrying','unknown')
                    ) AND NOT EXISTS (
                        SELECT 1 FROM pcsc_readers r JOIN pcsc_agents a ON a.id=r.agent_id
                        JOIN external_tokens t ON t.id=a.exchange_token_id
                        WHERE r.source_id=(i.response::json->>'source_id')
                        AND i.scope='external:POST:/api/v1/pcsc-agents/' || a.id || '/sessions'
                        AND a.exchange_principal_id=i.actor_id AND a.connected AND NOT a.revoked
                        AND a.connection_epoch::text=(i.response::json->>'connection_epoch')
                        AND t.revoked_at IS NULL AND t.expires_at>statement_timestamp()
                    ) ORDER BY i.recorded_at LIMIT ?
                )
                DELETE FROM idempotency i USING batch b
                WHERE (i.actor_id,i.scope,i.idem)=(b.actor_id,b.scope,b.idem)
            """, (limits['cutoff'], batch_size))
        if removed.rowcount < batch_size:
            break


def retention_cutoff(db):
    return db.execute(
        "SELECT clock_timestamp() - value::int * interval '1 day' AS cutoff FROM settings WHERE key='retention_days'"
    ).fetchone()['cutoff']


def prune_ims_history(db, batch_size=500):
    """Keep a contiguous range for paging. Keep the last event as the sequence high-water mark."""
    if batch_size < 1:
        raise ValueError('The retention batch size must be positive.')
    cutoff = retention_cutoff(db)
    for line in db.execute("SELECT id FROM vowifi_lines WHERE sim_id IS NOT NULL").fetchall():
        ident = line['id']
        while True:
            with db.raw.transaction():
                # Serialize with release and append, without blocking a worker between batches.
                if not db.execute('SELECT id FROM vowifi_lines WHERE id=? FOR UPDATE SKIP LOCKED',
                                  (ident,)).fetchone():
                    break
                removed = db.execute("""
                    WITH batch AS (
                        SELECT seq,at FROM vowifi_ims_events WHERE line_id=? ORDER BY seq LIMIT ?
                    )
                    DELETE FROM vowifi_ims_events WHERE line_id=? AND seq < (
                        SELECT coalesce(min(seq) FILTER (WHERE at>=?),max(seq)) FROM batch
                    )
                """, (ident, batch_size + 1, ident, cutoff))
                if removed.rowcount < batch_size:
                    break


def prune_integrations(db, batch_size=500):
    """Expire complete event families in short transactions, including replay attempts."""
    if batch_size < 1:
        raise ValueError('The retention batch size must be positive.')
    cutoff = retention_cutoff(db)
    while True:
        # Share the lock with fanout, replay and claim. Release it between batches.
        with db.write_transaction():
            events = db.execute(
                """SELECT e.seq FROM integration_events e
                   WHERE e.recorded_at < ? AND e.occurred_at < ?
                   AND NOT EXISTS (
                       SELECT FROM integration_deliveries d WHERE d.event_seq=e.seq AND
                       (d.status IN ('pending','retrying','dispatching') OR d.created_at>=?
                        OR EXISTS (SELECT FROM integration_delivery_attempts a WHERE a.delivery_id=d.id
                                   AND coalesce(a.finished_at,a.started_at)>=?)))
                   AND NOT EXISTS (
                       SELECT FROM integration_reply_routes r WHERE r.event_seq=e.seq AND
                       (r.expires_at>clock_timestamp() OR EXISTS (SELECT FROM integration_commands c WHERE c.reply_id=r.id)))
                   AND NOT EXISTS (SELECT FROM telegram_snapshots s WHERE s.event_seq=e.seq AND s.expires_at>clock_timestamp())
                   ORDER BY e.recorded_at,e.seq LIMIT ?""",
                (cutoff, cutoff, cutoff, cutoff, batch_size),
            ).fetchall()
            if not events:
                return
            ids = [row['seq'] for row in events]
            db.execute('DELETE FROM integration_delivery_attempts a USING integration_deliveries d '
                       'WHERE a.delivery_id=d.id AND d.event_seq=ANY(?)', (ids,))
            db.execute('DELETE FROM integration_deliveries WHERE event_seq=ANY(?)', (ids,))
            db.execute('DELETE FROM integration_reply_routes WHERE event_seq=ANY(?)', (ids,))
            db.execute('DELETE FROM integration_events WHERE seq=ANY(?)', (ids,))
        if len(ids) < batch_size:
            return
