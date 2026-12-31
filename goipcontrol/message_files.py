"""Administrator packet view and explicit MM1 retrieval for a stored IMS message."""

import json
from urllib.parse import quote

from goipcore.ims import mms, sms
from portal.db import uid
from portal.resources import APIError, audit, row

from . import mmsc
from .network_store import fingerprint


_LABELS = {
    'mt_data': 'MT · RP-DATA',
    'mt_reply': 'MT · RP reply',
    'mo_data': 'MO · RP-DATA',
    'mo_reply': 'MO · RP reply',
}
_WAP_PORT = b'\x0b\x84'


def _packets(db, ident, archived):
    groups = {1: {}} if archived else {}
    for r in db.execute('SELECT attempt,kind,packet FROM ims_message_packets WHERE message_id=? ORDER BY attempt',
                        (ident,)):
        groups.setdefault(r['attempt'], {})[r['kind']] = bytes(r['packet'])
    result = []
    for attempt, frames in groups.items():
        prefix = f'Attempt {attempt} · ' if len(groups) > 1 else ''
        result.extend(_frame_items(frames, archived, prefix))
    return result


def _frame_items(frames, archived, prefix):
    items = []

    def add(label, data):
        if data:
            items.append(dict(label=prefix+label, size=len(data), hex=data.hex().upper()))

    for kind, label in _LABELS.items():
        add(label, frames.get(kind))
    # Keep the original frame available even if a nested field is incomplete.
    tp = archived
    rp = frames.get('mt_data') or frames.get('mo_data')
    if not tp and rp and len(rp) > 2:
        i = 3 + rp[2]
        if i < len(rp):
            i += 1 + rp[i]
            if i < len(rp) and len(rp) == i + 1 + rp[i]:
                tp = rp[i+1:]
    add('SMS TPDU', tp)
    if len(tp) >= 4 and tp[0] & 3 in (0, 1):
        if tp[0] & 1:
            udl = 6 + (tp[2]+1)//2 + (0, 7, 1, 7)[(tp[0] >> 3) & 3]
        else:
            udl = 12 + (tp[1]+1)//2
        data = tp[udl+1:]
        add('TP-UD', data)
        if tp[0] & 64 and data and data[0] < len(data):
            add('User data header', data[:1+data[0]])
            add('Payload after header', data[1+data[0]:])
    reply = frames.get('mt_reply', b'')
    if reply and reply[0] in (2, 4):
        error = reply[0] == 4
        i = 4 if error else 2
        if reply[i:i+1] == b'\x41' and len(reply) > i+1 and reply[i+1] == len(reply)-i-2:
            report = reply[i+2:]
            add('SMS-DELIVER-REPORT', report)
            pi = 2 if error else 1
            if (report[pi:pi+2] == b'\x07\x7f' and len(report) >= pi+4
                    and report[pi+3] == len(report)-pi-4):
                add('USIM response data', report[pi+4:])
    return items


def _segment(tp):
    if len(tp) < 14 or tp[0] & 0x43 != 0x40:
        raise ValueError()
    pid = 3 + (tp[1]+1)//2
    data = tp[pid+10:]
    if (not data or tp[pid] == 0x7f or tp[pid+1] not in (4, 0x14, 0x15, 0x17, 0xf4, 0xf5, 0xf7)
            or not data[0] < len(data) == tp[pid+9] <= 140):
        raise ValueError()
    part, ports, _ = sms.user_header(data[1:1+data[0]])
    return part, ports, data[1+data[0]:], tp[pid:pid+2]


def _assemble(db, message, tp):
    part, ports, data, coding = _segment(tp)
    if not part or part.total == 1:
        if len(ports) != 4 or ports[:2] != _WAP_PORT:
            raise ValueError()
        return [message['id']], data
    # Match the entire sender context. A reused reference, missing segment or
    # ambiguous result must never combine unrelated URLs into an HTTP request.
    candidates = db.execute("""
        SELECT m.id,u.tpdu FROM messages m JOIN vowifi_sms_undecoded u ON u.message_id=m.id
        WHERE m.direction='incoming' AND m.status IN ('wap_push','unsupported_encoding')
          AND m.vowifi_id=? AND m.sim_id=? AND m.sender IS NOT DISTINCT FROM ?
          AND m.smsc IS NOT DISTINCT FROM ?
          AND abs(extract(epoch FROM (m.created_at::timestamptz - ?::timestamptz))) <= 3600
        ORDER BY m._row_order DESC LIMIT 513
    """, (message['vowifi_id'], message['sim_id'], message['sender'],
          message['smsc'], message['created_at'])).fetchall()
    if len(candidates) > 512:
        raise ValueError()
    pieces = {}
    for item in candidates:
        try:
            other, port, payload, kind = _segment(bytes(item['tpdu']))
        except ValueError:
            continue
        if not other or (other.reference, other.total, kind) != (part.reference, part.total, coding):
            continue
        if other.part in pieces or not payload:
            raise ValueError()
        pieces[other.part] = item['id'], payload, port
    if len(pieces) != part.total or pieces[part.part][0] != message['id']:
        raise ValueError()
    first = pieces[1][2]
    if len(first) != 4 or first[:2] != _WAP_PORT or any(p[2] and p[2] != first for p in pieces.values()):
        raise ValueError()
    return ([pieces[i][0] for i in range(1, part.total+1)],
            b''.join(pieces[i][1] for i in range(1, part.total+1)))


def _origin(db, sim):
    record = db.execute('SELECT origin FROM ims_mmsc WHERE sim_id=?', (sim,)).fetchone()
    return record['origin'] if record else ''


def _cached(db, ident):
    return db.execute("""SELECT f.retrieved_at,f.pdu FROM ims_mms_sources s
        JOIN ims_mms_files f USING(message_id) WHERE s.source_id=?""", (ident,)).fetchone()


def _inspect(db, message):
    ident = message['id']
    record = db.execute('SELECT tpdu FROM vowifi_sms_undecoded WHERE message_id=?', (ident,)).fetchone()
    tp = bytes(record['tpdu']) if record else b''
    if not message['sim_id'] or message['status'] not in ('wap_push', 'unsupported_encoding'):
        return tp, None, []
    info = dict(location='', origin='', allowed_origin=_origin(db, message['sim_id']),
                retrieved_at=None, attachments=[], note='')
    try:
        sources, push = _assemble(db, message, tp)
        info['location'] = mms.notification(push)
        info['origin'] = mmsc.validate_location(info['location'])
    except ValueError:
        if message['status'] != 'wap_push':
            return tp, None, []
        info['note'] = ('The push is incomplete, ambiguous or not a supported MMS notification.'
                        if not info['location'] else 'This MMS location is not a public HTTP or HTTPS address.')
        sources = []
    return tp, info, sources


def _message(db, user, ident):
    if user['role'] != 'admin' or not db.execute(
            "SELECT 1 FROM users WHERE id=? AND enabled=1 AND role='admin'", (user['id'],)).fetchone():
        raise APIError(403, 'Administrator permissions are required.')
    message = row(db, 'messages', ident, user)
    if not message['vowifi_id']:
        raise APIError(404, 'No IMS packet archive for this message.')
    return message


def binary(db, user, ident):
    message = _message(db, user, ident)
    tp, info, _ = _inspect(db, message)
    packets = _packets(db, ident, tp)
    if cached := _cached(db, ident):
        if not info:
            info = dict(location='', origin='', allowed_origin='', note='')
        info.update(retrieved_at=cached['retrieved_at'].isoformat(), attachments=[
            dict(part=i, name=item.name, content_type=item.content_type, size=len(item.data))
            for i, item in enumerate(mms.retrieve(bytes(cached['pdu'])), 1)])
    audit(db, user, 'sms.binary', ident)
    return dict(packets=packets, mms=info)


def attachment(db, user, ident, part):
    _message(db, user, ident)
    cached = _cached(db, ident)
    items = mms.retrieve(bytes(cached['pdu'])) if cached else []
    if not 1 <= part <= len(items):
        raise APIError(404, 'MMS attachment not found.')
    item = items[part-1]
    audit(db, user, 'mms.download', ident)
    return item.data, "attachment; filename*=UTF-8''" + quote(item.name, safe='')


def _configure(db, user, message, body):
    sim = message['sim_id']
    if _origin(db, sim) != body['previous_origin']:
        raise APIError(409, 'The saved MMSC changed. Reopen this message.')
    try:
        origin = mmsc.validate_origin(body['origin']) if body['origin'] else ''
    except ValueError as exc:
        raise APIError(422, str(exc)) from None
    if origin:
        db.execute("""INSERT INTO ims_mmsc(sim_id,origin) VALUES(?,?)
                      ON CONFLICT(sim_id) DO UPDATE SET origin=EXCLUDED.origin""", (sim, origin))
    else:
        db.execute('DELETE FROM ims_mmsc WHERE sim_id=?', (sim,))
    audit(db, user, 'mms.configure', sim)
    return dict(origin=origin)


def change(db, user, ident, action, body, idem):
    if not idem or len(idem) > 200:
        raise APIError(400, 'Send one Idempotency-Key.')
    fields = {'origin', 'previous_origin'} if action == 'mmsc' else {'origin'}
    if set(body) != fields or not all(isinstance(v, str) and len(v) <= 300 for v in body.values()):
        raise APIError(422, 'Invalid MMSC fields.')
    key = user['id'], f'POST/messages/{ident}/{action}', idem
    mark = fingerprint(body)
    with db.write_transaction():
        message = _message(db, user, ident)
        previous = db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                              key).fetchone()
        if previous:
            if mark != previous['fingerprint']:
                raise APIError(409, 'Idempotency-Key was used with different content.')
            result = json.loads(previous['response'])
            if 'error' in result:
                raise APIError(result['status'], result['error'])
            return result
        _, info, sources = _inspect(db, message)
        if not info or not info['origin']:
            raise APIError(422, 'A complete MMS notification with a public location is required.')
        if action == 'mmsc':
            result = _configure(db, user, message, body)
        else:
            if body['origin'] != info['allowed_origin'] or info['origin'] != info['allowed_origin']:
                raise APIError(409, 'Confirm the exact MMSC origin for this SIM before retrieval.')
            if _cached(db, ident):
                result = dict(retrieved=True)
            else:
                token = uid()
                lease = db.execute("""INSERT INTO ims_mms_files(message_id,request_id) VALUES(?,?)
                    ON CONFLICT(message_id) DO UPDATE SET request_id=EXCLUDED.request_id,started_at=clock_timestamp()
                    WHERE ims_mms_files.pdu IS NULL AND ims_mms_files.started_at < clock_timestamp()-interval '1 minute'
                    RETURNING message_id""", (sources[0], token)).fetchone()
                if not lease:
                    raise APIError(409, 'An MMS retrieval is already in progress. Reopen this message.')
                result = dict(status=409, error='Retrieval started. Reopen the message to check the result.')
                audit(db, user, 'mms.request', ident)
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (*key, mark, json.dumps(result)))
        if 'error' not in result:
            return result

    # No database lock while waiting for the carrier. Do not retry a one-use URL.
    try:
        pdu = mmsc.fetch(info['location'], info['origin'])
        mms.retrieve(pdu)
    except mmsc.MmscError as exc:
        result = dict(status=503, error=str(exc))
    except ValueError:
        result = dict(status=422, error='The MMSC did not return a supported MMS message.')
    else:
        result = dict(retrieved=True)
    with db.write_transaction():
        if result.get('retrieved'):
            current = _message(db, user, ident)
            if (current['sim_id'] != message['sim_id'] or _origin(db, current['sim_id']) != info['origin']
                    or _inspect(db, current)[2] != sources):
                result = dict(status=409, error='The SIM or the notification changed during retrieval.')
            elif not db.execute("""UPDATE ims_mms_files SET pdu=?,retrieved_at=clock_timestamp()
                              WHERE message_id=? AND request_id=? AND pdu IS NULL RETURNING message_id""",
                                (pdu, sources[0], token)).fetchone():
                result = dict(status=409, error='The MMS retrieval expired.')
            else:
                for source in sources:
                    db.execute('INSERT INTO ims_mms_sources(source_id,message_id) VALUES(?,?)', (source, sources[0]))
                audit(db, user, 'mms.retrieved', ident)
        if 'error' in result:
            db.execute('DELETE FROM ims_mms_files WHERE message_id=? AND request_id=? AND pdu IS NULL',
                       (sources[0], token))
        db.execute('UPDATE idempotency SET response=? WHERE actor_id=? AND scope=? AND idem=?',
                   (json.dumps(result), *key))
    if 'error' in result:
        raise APIError(result['status'], result['error'])
    return result
