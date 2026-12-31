"""Portal requests and durable IMS results for the current VoWiFi line owner."""

from dataclasses import replace
import json
import re

from goipcore.ims import sms
from goipcore.ims.services import uri
from portal.db import uid
from portal.inventory import require_admin
from portal.resources import APIError, audit

from . import integrations
from .database import Connection
from .gateway_calls import IncomingCall
from .network_store import fingerprint
from .vowifi import append_events
from .vowifi_cards import current
from .vowifi_ota import DownloadStore, save_packet

ACTIVE = "('queued','dispatching','waiting','ringing','connected','interactive','stopping')"
FIELDS = {
    'sms': {'recipient', 'text', 'smsc', 'gateway'}, 'dial': {'destination', 'duration_seconds'},
    'ussd': {'command'}, 'reply': {'id', 'step_id', 'command'}, 'close': {'id', 'step_id'}, 'hangup': {'id'},
}


def validate(body):
    action = body.get('action')
    if not isinstance(action, str) or action not in FIELDS or set(body) != FIELDS[action] | {'action', 'generation'}:
        raise APIError(422, 'Invalid IMS service fields.')
    for key, value in body.items():
        if key in ('generation', 'step_id', 'duration_seconds'):
            if type(value) is not int or not 1 <= value < 2**63:
                raise APIError(422, 'Invalid IMS request number.')
        elif not isinstance(value, str) or '\0' in value or len(value) > (3000 if key == 'text' else 1024):
            raise APIError(422, 'Invalid IMS service field.')
    if action == 'dial' and (not re.fullmatch(sms.NUMBER, body['destination']) or body['duration_seconds'] > 60):
        raise APIError(422, 'Enter a phone number and a duration of 1 to 60 seconds.')
    if action == 'ussd' and not re.fullmatch(r'[0-9*#+]{1,182}', body['command']):
        raise APIError(422, 'Enter a USSD dial string.')
    if action == 'reply' and not (body['command'].strip() and body['command'].isprintable()
                                  and len(body['command']) <= 182):
        raise APIError(422, 'Enter a USSD reply of 1 to 182 characters.')


def sms_route(body, line):
    """Resolve the route once under the assignment lock, before queuing any part."""
    body = dict(body, smsc=body.get('smsc') or line['smsc'] or '',
                gateway=body.get('gateway', line['sms_gateway'] or ''))
    if not body['smsc']:
        raise APIError(422, 'No SMS centre is available. Enter its number in IMS routing.')
    try:
        parts = sms.segments(body['text'])
        sms.submit(body['recipient'], body['smsc'], parts[0], 0, total=len(parts), dcs=sms.coding(body['text']))
    except ValueError:
        raise APIError(422, 'Use separate recipient and SMS centre numbers and at most 3000 UTF-8 bytes.') from None
    if body['gateway'] and uri(body['gateway']) != body['gateway']:
        raise APIError(422, 'Enter a SIP or tel URI for the SMS gateway.')
    gateway_number = re.match(r'^(?:sip|tel):\+?([0-9]+)(?=[;@]|$)', body['gateway'], re.I)
    if gateway_number and gateway_number[1] == body['recipient'].lstrip('+'):
        raise APIError(422, 'The SMS gateway URI must differ from the recipient.')
    return body


def queue(db, user, line_id, body, idem):
    require_admin(user)
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    action = body.get('action')
    validate({'smsc': '', 'gateway': '', **body} if action == 'sms' else body)
    key = user['id'], 'POST/vowifi-lines/' + line_id + '/services', idem
    mark = fingerprint(body)
    with db.write_transaction():
        actor = db.execute("SELECT id,username FROM users WHERE id=? AND enabled=1 AND role='admin'",
                           (user['id'],)).fetchone()
        if not actor:
            raise APIError(403, 'Administrator permissions are required.')
        prior = db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                           key).fetchone()
        if prior:
            if mark != prior['fingerprint']:
                raise APIError(409, 'Idempotency-Key was used with different content.')
            return json.loads(prior['response'])
        line = db.execute("SELECT sim_id,generation,smsc,sms_gateway FROM vowifi_lines WHERE id=? AND generation=? AND services "
                          "AND state='registered' AND lease_until>clock_timestamp() FOR UPDATE",
                          (line_id, body['generation'])).fetchone()
        if not line:
            raise APIError(409, 'The IMS line changed or is not registered for services. Refresh the list.')
        if action == 'sms':
            body = sms_route(body, line)
        active = db.execute("SELECT *,replied_at+interval '120 seconds'>clock_timestamp() AS open_window "
                            f"FROM vowifi_operations WHERE line_id=? AND phase IN {ACTIVE} FOR UPDATE",
                            (line_id,)).fetchone()
        target = body.get('id') or uid()
        if action in ('reply', 'close', 'hangup'):
            if (not active or active['target_id'] != target or active['generation'] != line['generation']
                    or (action == 'hangup' and (active['action'] != 'dial' or active['phase'] not in
                                                ('waiting', 'ringing', 'connected')))
                    or (action != 'hangup' and (active['phase'] != 'interactive' or not active['open_window']
                                                or active['seq'] != body['step_id']))):
                raise APIError(409, 'The IMS dialog changed. Refresh its status.')
            db.execute("UPDATE vowifi_operations SET phase='answered' WHERE seq=?", (active['seq'],))
        elif active:
            raise APIError(409, 'This VoWiFi line already has an active request.')
        if action == 'dial' and db.execute(
                'SELECT 1 FROM gateway_call_history WHERE vowifi_id=? AND ended_at IS NULL', (line_id,)).fetchone():
            raise APIError(409, 'An incoming call is active on this VoWiFi line.')
        if action == 'sms':
            db.execute("INSERT INTO messages(id,direction,vowifi_id,sim_id,recipient,text,smsc,status,created_at) "
                       "VALUES(?,'outgoing',?,?,?,?,?,'queued',clock_timestamp()::text)",
                       (target, line_id, line['sim_id'], body['recipient'], body['text'], body['smsc']))
            if (body['smsc'], body['gateway']) != (line['smsc'], line['sms_gateway'] or ''):
                db.execute('UPDATE vowifi_lines SET smsc=?,sms_gateway=? WHERE id=?',
                           (body['smsc'], body['gateway'], line_id))
        elif action == 'dial':
            db.execute("INSERT INTO calls(id,vowifi_id,destination,duration_seconds,status) VALUES(?,?,?,?,'queued')",
                       (target, line_id, body['destination'], body['duration_seconds']))
        elif action == 'ussd':
            db.execute("INSERT INTO ussd(id,vowifi_id,command,status,created_at) VALUES(?,?,?,'waiting',now()::text)",
                       (target, line_id, body['command']))
        elif action in ('reply', 'close'):
            db.execute("UPDATE ussd SET status='waiting',interactive=FALSE WHERE id=?", (target,))
        db.execute('INSERT INTO vowifi_operations(line_id,generation,target_id,action,command,gateway) '
                   'VALUES(?,?,?,?,?,?)', (line_id, line['generation'], target, action,
                                           body.get('command'), body.get('gateway')))
        audit(db, actor, 'vowifi.' + action, target)
        result = {'id': target, 'action': action}
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (*key, mark, json.dumps(result)))
        return result


def transcript(db, request):
    rows = db.execute('SELECT seq AS native_id,phase,command,action AS operation,sent_at::text,replied_at::text,'
                      "response,detail AS reply_detail,generation,ceil(extract(epoch FROM "
                      "replied_at+interval '120 seconds'-clock_timestamp()))::int AS seconds FROM vowifi_operations "
                      'WHERE target_id=? ORDER BY seq', (request['id'],)).fetchall()
    remaining = [row.pop('seconds') for row in rows]
    last = rows[-1] if rows else {}
    request['generation'] = last.get('generation')
    live = last.get('phase') == 'interactive' and request['status'] == 'interactive' and (remaining[-1] or 0) > 0
    return dict(request=request, steps=rows, job=dict(status=request['status'], reason=last.get('reply_detail')),
                can_act=live, reply_seconds=remaining[-1] if live else None)


def _unreadable_part(report, frame):
    # Queued parts from before RP archiving only contain the fragment and TPDU.
    # Never attach the last received RP-DATA to a different segment.
    return replace(report, kind='unsupported', undecoded=bytes.fromhex(frame[1]),
                   rp_data=bytes.fromhex(frame[2]) if len(frame) > 2 else b'')


def complete_sms(report, parts):
    """Decode a split surrogate pair only after ordering all parts."""
    if not any(raw for raw, _ in parts):
        return replace(report, text=''.join(body for _, body in parts))
    units = bytearray()
    for raw, body in parts:
        if raw:
            frame = json.loads(body)
            units.extend(bytes.fromhex(frame[0]))
        else:
            units.extend(body.encode('utf-16-be'))
    try:
        text = units.decode('utf-16-be')
    except UnicodeDecodeError:
        text = None
    if text is None or '\0' in text:
        return _unreadable_part(report, frame)
    return replace(report, text=text, fragment=b'', undecoded=b'', rp_data=b'')


def assemble(db, line, report, receipt):
    """The caller holds the line lock. Never publish an incomplete SMS."""
    ident = line['id']
    part = report.concat
    stream = fingerprint([line['sim_id'], report.peer, report.centre, report.dcs, report.ports.hex(),
                          part.reference.hex(), part.total])
    # A retransmission can use a new SIP transaction. TP-SCTS can differ
    # between parts, so use it only to identify a repeat of the same part.
    # Keep binary frames separate from text until all parts are available.
    # A tag outside the body prevents user text from becoming an envelope.
    frame = [report.fragment.hex(), report.undecoded.hex()] if report.fragment else None
    body = json.dumps(frame) if frame else report.text
    compressed = report.dcs & 0xe0 == 0x20
    tag = 'cds:' if compressed else 'utf16:' if report.fragment else ''
    digest = tag + fingerprint([report.timestamp.hex(), body])
    # A retransmission can change the RP reference. Keep it out of the replay digest.
    if frame and report.rp_data:
        body = json.dumps([*frame, report.rp_data.hex()])
    entry = bool(report.fragment), body
    key = ident, stream
    if db.execute('SELECT 1 FROM vowifi_sms_fragments WHERE line_id=? AND receipt=?',
                  (ident, receipt)).fetchone():
        return
    rows = db.execute(
        'SELECT part,body,digest,expires_at,receipt FROM vowifi_sms_fragments WHERE line_id=? AND stream=? '
        'AND expires_at>statement_timestamp() AND (body IS NOT NULL OR (part=? AND digest=?)) FOR UPDATE',
        (*key, part.part, digest),
    ).fetchall()
    pieces = {row['part']: (row['digest'].startswith(('utf16:', 'cds:')), row['body'])
              for row in rows if row['body'] is not None}
    if any(row['body'] is None for row in rows) or pieces.get(part.part) == entry:
        return
    if part.part in pieces:
        raw, previous = pieces[part.part]
        if raw and report.fragment and json.loads(previous)[0] == report.fragment.hex():
            # A retransmission may change the TP timestamp in the saved envelope.
            return
        # A conflicting sequence number is evidence of a reused reference.
        # Do not fill gaps in the new SMS with parts of the old one.
        db.execute('UPDATE vowifi_sms_fragments SET body=NULL WHERE line_id=? AND stream=? AND body IS NOT NULL', key)
        line['trace'].service('sms', 'Conflicting part number. Started a new incoming SMS assembly.')
        pieces.clear()
    deadline = rows[0]['expires_at'] if pieces else None
    db.execute('INSERT INTO vowifi_sms_fragments(line_id,stream,receipt,part,digest,body,expires_at) '
               "VALUES(?,?,?,?,?,?,coalesce(?,clock_timestamp()+interval '24 hours'))",
               (*key, receipt, part.part, digest, body, deadline))
    pieces[part.part] = entry
    if len(pieces) < part.total:
        line['trace'].service('sms', f'Saved incoming part {part.part}/{part.total}. Received {len(pieces)} parts.')
        return
    # Keep only replay markers after all parts and the inbox row commit together.
    db.execute('UPDATE vowifi_sms_fragments SET body=NULL WHERE line_id=? AND stream=? AND body IS NOT NULL', key)
    ordered = [pieces[i] for i in range(1, part.total+1)]
    if not compressed:
        return [(receipt, complete_sms(report, ordered))]
    frames = [json.loads(body) for _, body in ordered]
    payloads = [bytes.fromhex(frame[0]) for frame in frames]
    try:
        # TS 23.040 section 3.9. Only the last TP-UD can be short.
        if any(len(payload) != 140 for payload in payloads[:-1]):
            raise ValueError('Short compressed segment.')
        text = sms.compressed_text(b''.join(data[1+data[0]:] for data in payloads))
    except ValueError:
        # Preserve every original TPDU and receipt without forwarding a partial text.
        receipts = {row['part']: row['receipt'] for row in rows if row['body'] is not None}
        receipts[part.part] = receipt
        return [(receipts[n], _unreadable_part(report, frame)) for n, frame in enumerate(frames, 1)]
    return [(receipt, replace(report, text=text, fragment=b'', undecoded=b'', rp_data=b''))]


def _archive_binary(db, message, report):
    if report.undecoded:
        db.execute('INSERT INTO vowifi_sms_undecoded(message_id,dcs,tpdu) VALUES(?,?,?)',
                   (message, report.dcs, report.undecoded))
    if report.rp_data:
        save_packet(db, message, 'mt_data', report.rp_data)
        save_packet(db, message, 'mt_reply', sms.acknowledgement(report.rp_data[1]))


class Store(DownloadStore):
    def __init__(self, settings, line):
        self.settings, self.line = settings, line

    def sms_defaults(self, card):
        profile = self.line['card']
        if profile['kind'] == 'software_sim':
            centre, gateway = profile.get('smsc') or None, None
        else:
            centre, gateway = card.sms_routes()
            gateway = uri(gateway or '')
            if gateway and not centre:
                match = re.match(r'^(?:sip|tel):(\+?[0-9]{3,20})(?=[@;]|$)', gateway, re.I)
                centre = match[1] if match else None
        if centre or gateway:
            with Connection(self.settings) as db, db.raw.transaction():
                current(db, self.line)
                db.execute('UPDATE vowifi_lines SET smsc=coalesce(smsc,?),sms_gateway=coalesce(sms_gateway,?) '
                           'WHERE id=?', (centre, gateway, self.line['id']))

    def claim(self, *, idle=False):
        # Idle lines use the existing lease heartbeat. Only an active dialog needs fast controls.
        if idle and not self.line.pop('service_pending', False):
            return
        with Connection(self.settings) as db, db.raw.transaction():
            key = self.line['id'], self.line['generation']
            if not db.execute("SELECT 1 FROM vowifi_operations WHERE line_id=? AND generation=? AND phase='queued'",
                              key).fetchone():
                return
            current(db, self.line)
            job = db.execute("UPDATE vowifi_operations SET phase='dispatching',sent_at=clock_timestamp() "
                             "WHERE line_id=? AND generation=? AND phase='queued' RETURNING *,"
                             "created_at < clock_timestamp()-interval '30 seconds' AS stale", key).fetchone()
            if not job:
                return
            if job['action'] == 'sms':
                row = db.execute("SELECT recipient,text,smsc FROM messages WHERE id=? AND status='queued' "
                                 "AND vowifi_id=? AND sim_id=? FOR UPDATE",
                                 (job['target_id'], key[0], self.line['sim_id'])).fetchone()
                if not row:
                    job['stale'] = True
                else:
                    job.update(row)
            elif job['action'] == 'dial':
                job.update(db.execute('SELECT destination,duration_seconds FROM calls WHERE id=?',
                                      (job['target_id'],)).fetchone())
            if not job['stale']:
                return job
            self._update(db, job, 'failed', 'The queued request expired.', None)

    def reference(self, job, ref, part=1, total=1):
        with Connection(self.settings) as db, db.raw.transaction():
            current(db, self.line)
            db.execute('INSERT INTO vowifi_sms_parts(operation,part,total,reference) VALUES(?,?,?,?)',
                       (job['seq'], part, total, ref))

    def update(self, job, state, detail, text=None):
        with Connection(self.settings) as db, db.raw.transaction():
            current(db, self.line)
            self._update(db, job, state, detail, text)
        self.line['trace'].service(job['action'], detail)

    @staticmethod
    def _update(db, job, state, detail, text):
        changed = db.execute(f"UPDATE vowifi_operations SET phase=?,detail=?,response=coalesce(?,response),"
                             f"replied_at=clock_timestamp() WHERE seq=? AND phase IN {ACTIVE}",
                             (state, detail, text, job['seq']))
        if not changed.rowcount:
            return
        target = job['target_id']
        if job['action'] == 'sms':
            db.execute('UPDATE messages SET status=? WHERE id=?', (state, target))
        elif job['action'] in ('dial', 'hangup'):
            status = {'ended': 'accepted', 'failed': 'rejected', 'unknown': 'unknown',
                      'cancelled': 'cancelled'}.get(state, 'waiting')
            db.execute('UPDATE calls SET status=?,reason=?,reported_at=clock_timestamp() WHERE id=?',
                       (status, detail, target))
        else:
            status = {'ringing': 'waiting', 'stopping': 'waiting', 'ended': 'closed'}.get(state, state)
            db.execute('UPDATE ussd SET status=?,response=coalesce(?,response),interactive=? WHERE id=?',
                       (status, text, state == 'interactive', target))

    def incoming_call(self, call_id, from_tag, number, *, ringing, cause=None):
        """Commit the first INVITE and its outbox entries under the current line lease."""
        ident, sim = self.line['id'], self.line['sim_id']
        with Connection(self.settings) as db, db.raw.transaction():
            current(db, self.line)
            # Match the portal order at receipt. Releasing another SIM can change the label later.
            row = db.execute("""
                INSERT INTO gateway_call_history
                    (id,vowifi_id,vowifi_number,sim_id,direction,number,ims_receipt,first_at,updated_at,
                     alerting_at,ended_at,duration_seconds,cause)
                SELECT ?,id,ordinal,sim_id,'incoming',?,?,statement_timestamp(),statement_timestamp(),
                    CASE WHEN ? THEN statement_timestamp() END, CASE WHEN ? THEN statement_timestamp() END,?,?
                FROM (SELECT id,sim_id,row_number() OVER (ORDER BY state='idle',binding_number,name,id) AS ordinal
                      FROM vowifi_lines WHERE sim_id IS NOT NULL) AS assigned
                WHERE id=? AND sim_id=?
                ON CONFLICT DO NOTHING RETURNING id,first_at
            """, (uid(), number, fingerprint([call_id, from_tag]), ringing, cause is not None,
                  0 if cause else None, cause, ident, sim)).fetchone()
            if not row:
                return None
            try:
                with db.raw.transaction():
                    failed = integrations.queue_call(db, self.settings, None,
                                                     IncomingCall(row['id'], sim, None, row['first_at']))
            except Exception:
                failed = True
            if failed:
                self.line['trace'].service('call', 'Could not queue all incoming call alerts.')
            return row['id']

    def ringing(self, call):
        with Connection(self.settings) as db, db.raw.transaction():
            current(db, self.line)
            db.execute('UPDATE gateway_call_history SET alerting_at=statement_timestamp(),'
                       'updated_at=statement_timestamp() WHERE id=? AND vowifi_id=? AND sim_id=? '
                       'AND alerting_at IS NULL AND ended_at IS NULL', (call, self.line['id'], self.line['sim_id']))

    def end_call(self, call, cause):
        with Connection(self.settings) as db, db.raw.transaction():
            current(db, self.line)
            db.execute('UPDATE gateway_call_history SET ended_at=statement_timestamp(),'
                       'updated_at=statement_timestamp(),duration_seconds=0,cause=? '
                       'WHERE id=? AND vowifi_id=? AND sim_id=? AND ended_at IS NULL',
                       (cause, call, self.line['id'], self.line['sim_id']))

    def received(self, report, call_id, cseq):
        """Commit each MT receipt before SIP 200 and RP-ACK. Forward only a complete text."""
        if report.kind == 'ota':
            raise ValueError('SMS-PP requires a card receipt.')
        ident, sim = self.line['id'], self.line['sim_id']
        with Connection(self.settings) as db, db.raw.transaction():
            current(db, self.line)
            receipt = fingerprint([call_id, cseq])
            if report.kind == 'delivery':
                status = 'delivered' if report.status == 0 else 'failed' if 64 <= report.status < 128 else 'unknown'
                if not self._indication(db, receipt, report, 'sms_report',
                                        f'SMS status report · TP-MR {report.message_ref} · TP-ST 0x{report.status:02X}',
                                        delivery=status):
                    return
                # The same reference can belong to a user SMS or a card proof.
                # Never assign a status to either if correlation is ambiguous.
                match = (ident, sim, report.message_ref, report.peer.lstrip('+'))
                rows = db.execute("SELECT m.id,p.operation,p.part FROM vowifi_sms_parts p "
                                  "JOIN vowifi_operations v ON v.seq=p.operation JOIN messages m ON m.id=v.target_id "
                                  "WHERE v.line_id=? AND m.sim_id=? AND p.reference=? AND v.action='sms' "
                                  "AND ltrim(m.recipient,'+')=? "
                                  "AND v.sent_at>clock_timestamp()-interval '1 day' "
                                  "UNION ALL SELECT m.id,NULL,NULL FROM vowifi_ota_submits p "
                                  "JOIN messages m ON m.id=p.message_id WHERE m.vowifi_id=? AND m.sim_id=? "
                                  "AND p.reference=? AND ltrim(m.recipient,'+')=? "
                                  "AND p.sent_at>clock_timestamp()-interval '1 day' LIMIT 2",
                                  match + match).fetchall()
                if len(rows) == 1:
                    row = rows[0]
                    if row['operation'] is None:
                        db.execute("UPDATE messages SET delivery_state=? WHERE id=? AND delivery_state='unknown'",
                                   (status, row['id']))
                        return
                    db.execute("UPDATE vowifi_sms_parts SET delivery=? WHERE operation=? AND part=? AND delivery='unknown'",
                               (status, row['operation'], row['part']))
                    db.execute("UPDATE messages SET delivery_state=(SELECT CASE WHEN bool_or(delivery='failed') "
                               "THEN 'failed' WHEN count(*)=max(total) AND bool_and(delivery='delivered') "
                               "THEN 'delivered' ELSE 'unknown' END FROM vowifi_sms_parts WHERE operation=?) WHERE id=?",
                               (row['operation'], row['id']))
                return
            if report.kind == 'mwi':
                state = 'active' if report.dcs & 8 else 'inactive'
                self._indication(db, receipt, report, 'message_waiting',
                                 f'Message waiting indication · {state} · Network requested body discard')
                self.line['trace'].service('sms', f'Message waiting indication {state}. Discard requested.')
                append_events(db, self.line)
                self.line['trace'].events.clear()
                return
            if report.kind == 'sim_data':
                self._indication(db, receipt, report, 'sim_data',
                                 f'SIM data · Unsupported TP-DCS 0x{report.dcs:02X} · Saved without download')
                return
            if report.kind == 'wap':
                self._indication(db, receipt, report, 'wap_push',
                                 f'WAP Push port 2948 · Binary SMS · TP-DCS 0x{report.dcs:02X}')
                return
            messages = assemble(db, self.line, report, receipt) if report.concat else [(receipt, report)]
            if not messages:
                return
            diagnostic = False
            for key, message in messages:
                if self._save_message(db, key, message):
                    diagnostic = True
            if diagnostic:
                append_events(db, self.line)
        if diagnostic:
            self.line['trace'].events.clear()

    def _indication(self, db, receipt, report, status, label, *, delivery='unknown'):
        """Show MT service traffic without sending the payload to integrations."""
        # A STATUS-REPORT contains TP-RA, the original SMS recipient.
        sender, recipient = ('', report.peer) if report.kind == 'delivery' else (report.peer, '')
        row = db.execute("""
            INSERT INTO messages(id,direction,vowifi_id,sim_id,sender,recipient,text,smsc,status,
                                 delivery_state,created_at,ims_receipt)
            VALUES(?,'incoming',?,?,?,?,?,?,?,?,clock_timestamp()::text,?) ON CONFLICT DO NOTHING RETURNING id
        """, (uid(), self.line['id'], self.line['sim_id'], sender, recipient, label, report.centre,
              status, delivery, receipt)).fetchone()
        if row:
            _archive_binary(db, row['id'], report)
        return row

    def _save_message(self, db, receipt, report):
        """Return True if an unreadable frame added a diagnostic event."""
        ident, sim = self.line['id'], self.line['sim_id']
        text = report.text
        status = 'received'
        if report.kind == 'unsupported':
            status = 'unsupported_encoding'
            text = f'Cannot decode the incoming SMS (TP-DCS 0x{report.dcs:02X}).'
        row = db.execute(
            'INSERT INTO messages(id,direction,vowifi_id,sim_id,sender,text,smsc,status,created_at,ims_receipt) '
            "VALUES(?,'incoming',?,?,?,?,?,?,clock_timestamp()::text,?) "
            'ON CONFLICT DO NOTHING RETURNING id,created_at::timestamptz AS received',
            (uid(), ident, sim, report.peer, text, report.centre, status, receipt),
        ).fetchone()
        if not row:
            return
        if report.kind == 'unsupported':
            _archive_binary(db, row['id'], report)
            self.line['trace'].service('sms', text + ' Saved in the inbox without forwarding.')
            return True
        if report.concat:
            self.line['trace'].service('sms', f'Assembled {report.concat.total} incoming SMS parts.')
        try:
            with db.raw.transaction():
                failed = integrations.queue_sms(db, self.settings, row['id'], None, sim, None, row['received'])
        except Exception:
            failed = True
        if failed:
            db.execute('UPDATE messages SET forward_failed=TRUE WHERE id=?', (row['id'],))
