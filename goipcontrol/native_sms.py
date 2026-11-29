"""Store authenticated GoIP RECEIVE events from a current UDP endpoint."""

import hmac

from portal.db import uid


def receive(db, key, credential, event, peer, keepalive_seconds):
    line = db.execute(
        'SELECT l.id,b.sim_id FROM gateway_credentials c JOIN lines l ON l.device_id=c.device_id AND l.ordinal=c.line '
        'JOIN devices d ON d.id=c.device_id '
        "LEFT JOIN bindings b ON b.line_id=l.id AND b.observed_state='bound' AND b.desired_state='bound' "
        "WHERE c.generation=? AND c.protocol='sms' AND d.enabled=1 AND c.peer_ip=?::inet AND c.peer_port=? "
        "AND c.last_seen + (? * INTERVAL '1 second') > clock_timestamp()",
        (credential['generation'], peer[0], peer[1], keepalive_seconds),
    ).fetchone()
    if line is None:
        return False
    fingerprint = hmac.digest(key, b'native-sms-receive/' + event.fingerprint.encode('ascii'), 'sha256')
    saved = db.execute(
        'INSERT INTO native_sms_receive (credential_generation,sequence,fingerprint) VALUES (?,?,?) '
        'ON CONFLICT (credential_generation,sequence,fingerprint) DO UPDATE SET received_at=clock_timestamp() '
        "WHERE native_sms_receive.received_at < clock_timestamp() - interval '10 minutes'",
        (credential['generation'], event.sequence, fingerprint),
    )
    if saved.rowcount:
        db.execute(
            'INSERT INTO messages (id,direction,line_id,sim_id,sender,text,status,created_at) '
            "VALUES (?,'incoming',?,?,?,?,'received',clock_timestamp()::text)",
            (uid(), line['id'], line['sim_id'], event.metadata['srcnum'], event.text),
        )
    return True
