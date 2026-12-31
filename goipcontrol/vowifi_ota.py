"""Receipts for USIM downloads and card-originated SMS proofs on an owned IMS line."""

from goipcore.ims.ota import BUSY, DOWNLOAD_ERROR, deliver_report
from portal.db import uid

from .database import Connection
from .network_store import fingerprint
from .vowifi_cards import Interrupted, current


def _access(db, line):
    current(db, line)
    return db.execute('SELECT ota_sms,services,smsc,sms_gateway FROM vowifi_lines '
                      "WHERE id=? AND state='registered'", (line['id'],)).fetchone()


def _allowed(config, line):
    return (config and config['services'] and config['ota_sms'] and line.get('ota_sms')
            and line['card']['kind'] in ('dbl_sim_bank', 'pcsc_reader'))


def save_packet(db, message, kind, packet, attempt=1):
    """Keep the original RP frame independently of the short-lived retry cache."""
    if packet:
        db.execute('INSERT INTO ims_message_packets(message_id,kind,packet,attempt) VALUES(?,?,?,?) '
                   'ON CONFLICT (message_id,attempt,kind) DO NOTHING', (message, kind, packet, attempt))


class DownloadStore:
    def reserve_download(self, report, gateway, cid, cseq, *, available, busy):
        line = self.line
        # The TPDU includes the originator, timestamp and all concatenation
        # fields. Changing the SIP transaction or RP reference is not a new job.
        key = fingerprint([line['sim_id'], report.tpdu.hex()])
        route = fingerprint([line['id'], gateway, report.rp_oa.hex()])
        receipt = fingerprint([cid, cseq])
        label = f'OTA SMS · USIM data download · TP-DCS 0x{report.dcs:02X} · {len(report.tpdu)} bytes (TPDU)'
        with Connection(self.settings) as db, db.raw.transaction():
            config = _access(db, line)
            if not config or not config['services']:
                raise Interrupted()
            permitted = _allowed(config, line)
            enabled = permitted and available
            existing = db.execute("""
                SELECT r.message_id,r.route,r.reply,m.status,
                    r.created_at > clock_timestamp()-interval '10 minutes' AS fresh
                FROM vowifi_ota_receipts r JOIN messages m ON m.id=r.message_id
                WHERE r.fingerprint=? FOR UPDATE
            """, (key,)).fetchone()
            failure = deliver_report(report.ref, report.dcs, error=DOWNLOAD_ERROR)
            if existing:
                message = existing['message_id']
                if not enabled or existing['route'] != route or not existing['fresh']:
                    return message, failure
                if existing['status'] != 'ota_busy' or busy:
                    packet = existing['reply']
                    if packet:
                        return message, packet[:1] + bytes([report.ref]) + packet[2:]
                    return message, failure
                # A definite toolkit busy response permits a fresh network attempt.
                retry = db.execute("UPDATE vowifi_ota_receipts SET reply=NULL,created_at=clock_timestamp(),"
                                   "attempt=attempt+1 WHERE message_id=? RETURNING attempt", (message,)).fetchone()
                save_packet(db, message, 'mt_data', report.rp_data, retry['attempt'])
                db.execute("UPDATE messages SET status='ota_unknown',text=? WHERE id=?", (label, message))
                return message, None
            if not enabled:
                state, reply = 'ota_blocked', failure
                label += ' · USIM download unavailable' if permitted else ' · Download permission off'
            elif busy:
                state, reply = 'ota_busy', deliver_report(report.ref, report.dcs, error=BUSY)
            else:
                state, reply = 'ota_unknown', None
            message = uid()
            created = db.execute("""
                INSERT INTO messages(id,direction,vowifi_id,sim_id,sender,text,smsc,status,created_at,ims_receipt)
                VALUES(?,'incoming',?,?,?,?,?,?,clock_timestamp()::text,?)
                ON CONFLICT DO NOTHING RETURNING id
            """, (message, line['id'], line['sim_id'], report.peer, label, report.centre, state, receipt)).fetchone()
            if not created:
                # The same Call-ID and CSeq must never dispatch a different command.
                return None, failure
            db.execute('INSERT INTO vowifi_ota_receipts(fingerprint,message_id,route,reply) VALUES(?,?,?,?)',
                       (key, message, route, reply))
            db.execute('INSERT INTO vowifi_sms_undecoded(message_id,dcs,tpdu) VALUES(?,?,?)',
                       (message, report.dcs, report.tpdu))
            save_packet(db, message, 'mt_data', report.rp_data)
            save_packet(db, message, 'mt_reply', reply)
            return message, reply

    def finish_download(self, incoming, state, reply, sw, size):
        with Connection(self.settings) as db, db.raw.transaction():
            if not _allowed(_access(db, self.line), self.line):
                raise Interrupted()
            detail = f' · SW {sw:04X}'
            if size:
                detail += f' · Card response {size} bytes'
            row = db.execute("UPDATE messages SET status=?,text=text||? WHERE id=? AND vowifi_id=? "
                             "AND sim_id=? AND status='ota_unknown' RETURNING id",
                             (state, detail, incoming, self.line['id'], self.line['sim_id'])).fetchone()
            if not row:
                raise Interrupted()
            receipt = db.execute('UPDATE vowifi_ota_receipts SET reply=? WHERE message_id=? RETURNING attempt',
                                 (reply, incoming)).fetchone()
            save_packet(db, incoming, 'mt_reply', reply, receipt['attempt'])

    def receipt_route(self, incoming):
        with Connection(self.settings) as db, db.raw.transaction():
            config = _access(db, self.line)
            if not _allowed(config, self.line):
                raise Interrupted()
            row = db.execute("SELECT smsc FROM messages WHERE id=? AND vowifi_id=? AND sim_id=? "
                             "AND status='ota_accepted'", (incoming, self.line['id'], self.line['sim_id'])).fetchone()
            if not row:
                raise Interrupted()
            return config['smsc'] or row['smsc'] or '', config['sms_gateway']

    def begin_por(self, incoming, part, destination, centre, ref, packet):
        ident = uid()
        with Connection(self.settings) as db, db.raw.transaction():
            if not _allowed(_access(db, self.line), self.line):
                raise Interrupted()
            # No resumable job. A lost session must not repeat a charged submission.
            db.execute("""
                INSERT INTO messages(id,direction,vowifi_id,sim_id,recipient,text,smsc,status,created_at)
                VALUES(?,'outgoing',?,?,?,?,?,'unknown',clock_timestamp()::text)
            """, (ident, self.line['id'], self.line['sim_id'], destination,
                  f'OTA SMS · Proof of receipt · Part {part} · TP-MR {ref}', centre))
            db.execute('INSERT INTO vowifi_ota_submits(message_id,incoming_id,part,reference) VALUES(?,?,?,?)',
                       (ident, incoming, part, ref))
            save_packet(db, ident, 'mo_data', packet)
        return ident

    def finish_por(self, message, state, cause, reply):
        with Connection(self.settings) as db, db.raw.transaction():
            if not _allowed(_access(db, self.line), self.line):
                raise Interrupted()
            detail = f' · RP-ERROR {cause}' if state == 'failed' and cause else ''
            row = db.execute("UPDATE messages SET status=?,text=text||? WHERE id=? AND sim_id=? AND vowifi_id=? "
                             "RETURNING id", (state, detail, message, self.line['sim_id'], self.line['id'])).fetchone()
            if not row:
                raise Interrupted()
            save_packet(db, message, 'mo_reply', reply)
