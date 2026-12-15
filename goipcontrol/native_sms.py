"""Store authenticated inbound SMS and USSD notifications."""

import hmac

from portal.db import uid

from goipcore import sms_wire

from . import device_connections, gateway_sim

# The network repeats an unacknowledged part within minutes. Keep the window short so
# that a later message with the same template text is not taken as a repeat.
REPEATED_PARTS_WINDOW = '1 hour'


def repeated_parts(db, line_id, event):
    """Find a partial firmware assembly that only repeats a complete message on the same line."""
    if sms_wire.firmware_parts(event.text) is None:
        return False
    earlier = db.execute(
        "SELECT text FROM messages WHERE direction='incoming' AND line_id=? AND sender=? "
        f"AND created_at::timestamptz > clock_timestamp() - interval '{REPEATED_PARTS_WINDOW}' "
        'ORDER BY _row_order DESC LIMIT 20',
        (line_id, event.metadata['srcnum']),
    ).fetchall()
    return any(sms_wire.repeats_assembled_parts(event.text, row['text']) for row in earlier)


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
    if event.kind == 'RECEIVE' and repeated_parts(db, line['id'], event):
        device_connections.write(db, 'sms', 'udp', 'observed', peer, line['device_id'], line['line'],
                                 reason='sms_parts_repeated')
        return True
    if event.kind == 'RECEIVE':
        sim = None
        if line['current_peer']:
            report = gateway_sim.binding_reports(db, [line['id']])[line['id']]
            if report['observed_state'] == 'bound' and report['gateway_report_fresh']:
                sim = report['sim_id']
        db.execute(
            'INSERT INTO messages (id,direction,line_id,sim_id,sender,text,smsc,sender_timestamp,status,created_at) '
            "VALUES (?,'incoming',?,?,?,?,?,?,'received',clock_timestamp()::text)",
            (uid(), line['id'], sim, event.metadata['srcnum'], event.text,
             event.metadata.get('smscnum'), event.metadata.get('senttime')),
        )
    else:
        db.execute(
            "INSERT INTO ussd (id,line_id,command,response,status,created_at) VALUES (?,?,'',?,'notification',clock_timestamp()::text)",
            (uid(), line['id'], event.text),
        )
    device_connections.write(db, 'sms', 'udp', 'observed', peer, line['device_id'], line['line'],
                             reason='sms_received' if event.kind == 'RECEIVE' else 'ussd_notification')
    return True
