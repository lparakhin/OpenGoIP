"""Store authenticated inbound SMS, USSD and gateway call notifications."""

import hmac
import logging

from goipcore.sms_wire import CALL_REPORTS
from portal.db import uid

from . import device_connections, gateway_calls, gateway_sim, integrations, telegram_monitor


LOG = logging.getLogger(__name__)


def queue_recovery(db, settings, line_id, report, at):
    # A monitor failure must not block incoming call or SMS notifications.
    if report and settings.integration_wrapping_key:
        try:
            with db.raw.transaction():
                telegram_monitor.recover_before_notification(db, settings, line_id, report, at)
        except Exception as exc:
            LOG.warning('Cannot queue Telegram recovery (%s)', type(exc).__name__)


def receive(db, key, credential, event, peer, settings):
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
    if event.kind in CALL_REPORTS:
        prefix = b'native-call/' + event.kind.encode('ascii') + b'/'
    fingerprint = hmac.digest(key, prefix + event.fingerprint.encode('ascii'), 'sha256')
    saved = db.execute(
        'INSERT INTO native_sms_receive (credential_generation,sequence,fingerprint) VALUES (?,?,?) '
        'ON CONFLICT (credential_generation,sequence,fingerprint) DO UPDATE SET received_at=clock_timestamp() '
        "WHERE native_sms_receive.received_at < clock_timestamp() - interval '10 minutes'",
        (credential['generation'], event.sequence, fingerprint),
    )
    if not saved.rowcount:
        return True
    if event.kind in CALL_REPORTS:
        incoming = gateway_calls.record(db, line, credential['generation'], peer, event)
        reason = 'call_' + event.kind.lower()
        if incoming:
            queue_recovery(db, settings, line['id'], incoming.report, incoming.received_at)
            try:
                with db.raw.transaction():
                    failed = integrations.queue_call(db, settings, line['id'], incoming)
            except Exception as exc:
                failed = True
                LOG.warning('Cannot create Telegram call event (%s)', type(exc).__name__)
            if failed:
                reason = 'call_queue_failed'
        device_connections.write(db, 'sms', 'udp', 'observed', peer, line['device_id'], line['line'], reason=reason)
        return True
    if event.kind == 'RECEIVE':
        reason = 'sms_received'
        sim = report = None
        if line['current_peer']:
            report = gateway_sim.binding_reports(db, [line['id']], include_local_card=True)[line['id']]
            if report['observed_state'] == 'bound' and report['gateway_report_fresh']:
                sim = report['sim_id']
        saved_message = db.execute(
            'INSERT INTO messages (id,direction,line_id,sim_id,sender,text,smsc,sender_timestamp,status,created_at) '
            "VALUES (?,'incoming',?,?,?,?,?,?,'received',clock_timestamp()::text) RETURNING id,created_at::timestamptz AS received",
            (uid(), line['id'], sim, event.metadata['srcnum'], event.text,
             event.metadata.get('smscnum'), event.metadata.get('senttime')),
        ).fetchone()
        if event.undecoded is not None:
            db.execute('INSERT INTO sms_decode_failures(message_id,body) VALUES(?,?)',
                       (saved_message['id'], event.undecoded))
            reason = 'sms_text_replaced'
            LOG.warning('An incoming SMS contained invalid text. Saved the original message bytes.')
        queue_recovery(db, settings, line['id'], report, saved_message['received'])
        # A failed outbox insert must not roll back the message or its deduplication key.
        try:
            with db.raw.transaction():
                failed = integrations.queue_sms(db, settings, saved_message['id'], line['id'], sim, report,
                                                saved_message['received'])
        except Exception as exc:
            failed = True
            LOG.warning('Cannot create Telegram SMS event (%s)', type(exc).__name__)
        if failed:
            # Keep receipt and the ACK independent of the diagnostic write too.
            try:
                with db.raw.transaction():
                    db.execute('UPDATE messages SET forward_failed=TRUE WHERE id=?', (saved_message['id'],))
            except Exception as exc:
                LOG.warning('Cannot record Telegram SMS queue failure (%s)', type(exc).__name__)
    else:
        reason = 'ussd_notification'
        db.execute(
            "INSERT INTO ussd (id,line_id,command,response,status,created_at) VALUES (?,?,'',?,'notification',clock_timestamp()::text)",
            (uid(), line['id'], event.text),
        )
    device_connections.write(db, 'sms', 'udp', 'observed', peer, line['device_id'], line['line'], reason=reason)
    return True
