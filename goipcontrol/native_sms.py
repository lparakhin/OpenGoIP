"""Store authenticated inbound SMS and USSD notifications."""

import hmac

from goipcore import sms_wire
from portal.db import uid

from . import device_connections, gateway_sim, integrations


def repeated_parts(db, line_id, sim_id, event):
    """Match only recent messages from the same source and SIM context."""
    missing = sms_wire.missing_parts(event.text)
    if not missing:
        return False
    earlier = db.execute(
        "SELECT text FROM messages WHERE direction='incoming' AND line_id=? AND sender=? "
        "AND sim_id IS NOT DISTINCT FROM ? AND smsc IS NOT DISTINCT FROM ? "
        "AND sender_timestamp IS NOT DISTINCT FROM ? "
        "AND created_at::timestamptz > clock_timestamp() - interval '5 minutes' "
        "ORDER BY _row_order DESC LIMIT 20",
        (line_id, event.metadata['srcnum'], sim_id, event.metadata.get('smscnum'), event.metadata.get('senttime')),
    )
    return any(sms_wire.repeats_assembled_parts(event.text, row['text'], missing) for row in earlier)


def receive(db, key, credential, event, peer):
    line = db.execute(
        'SELECT l.id,c.device_id,c.line,(c.peer_ip=?::inet AND c.peer_port=?) AS current_peer '
        'FROM gateway_credentials c JOIN lines l ON l.device_id=c.device_id AND l.ordinal=c.line '
        'JOIN devices d ON d.id=c.device_id '
        "WHERE c.generation=? AND c.protocol='sms' AND d.enabled=1 AND device_source_allowed(c.device_id,c.source_ip,?)",
        (*peer, credential['generation'], peer[0]),
    ).fetchone()
    if line is None:
        return False
    prefix = b'native-sms-receive/' if event.kind == 'RECEIVE' else b'native-sms-ussn/'
    fingerprint = hmac.digest(key, prefix + event.fingerprint.encode('ascii'), 'sha256')
    saved = db.execute(
        'INSERT INTO native_sms_receive (credential_generation,sequence,fingerprint) VALUES (?,?,?) '
        'ON CONFLICT (credential_generation,sequence,fingerprint) DO UPDATE SET received_at=clock_timestamp() '
        "WHERE native_sms_receive.received_at < clock_timestamp() - interval '10 minutes'",
        (credential['generation'], event.sequence, fingerprint),
    )
    if not saved.rowcount:
        return True
    if event.kind == 'RECEIVE':
        sim = None
        if line['current_peer']:
            report = gateway_sim.binding_reports(db, [line['id']])[line['id']]
            if report['observed_state'] == 'bound' and report['gateway_report_fresh']:
                sim = report['sim_id']
        if repeated_parts(db, line['id'], sim, event):
            device_connections.write(db, 'sms', 'udp', 'observed', peer, line['device_id'], line['line'],
                                     reason='sms_parts_repeated')
            return True
        saved_message = db.execute(
            'INSERT INTO messages (id,direction,line_id,sim_id,sender,text,smsc,sender_timestamp,status,created_at) '
            "VALUES (?,'incoming',?,?,?,?,?,?,'received',clock_timestamp()::text) RETURNING id,created_at::timestamptz AS received",
            (uid(), line['id'], sim, event.metadata['srcnum'], event.text,
             event.metadata.get('smscnum'), event.metadata.get('senttime')),
        ).fetchone()
        integrations.queue_sms(db, saved_message['id'], line['id'], sim, saved_message['received'])
    else:
        db.execute(
            "INSERT INTO ussd (id,line_id,command,response,status,created_at) VALUES (?,?,'',?,'notification',clock_timestamp()::text)",
            (uid(), line['id'], event.text),
        )
    device_connections.write(db, 'sms', 'udp', 'observed', peer, line['device_id'], line['line'],
                             reason='sms_received' if event.kind == 'RECEIVE' else 'ussd_notification')
    return True
