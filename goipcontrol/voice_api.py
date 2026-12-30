"""Read-only portal views for gateway SIP registrations and IVR sessions."""
import os
from pathlib import Path
import re
from stat import S_ISREG

from starlette.background import BackgroundTask
from starlette.responses import StreamingResponse

from portal.permissions import visibility
from portal.resources import APIError, audit, row
from .voice_store import SIP_SERVER

ROUTE = re.compile(r'/api/v1/lines/([^/]+)/voice(?:/([a-f0-9]{32}))?')
RECORDINGS = Path('/var/lib/opengoip/voice/recordings')
COMPLETE = ('ended', 'idle', 'timeout')


def _available(call):
    return (call['status'] in COMPLETE and call['ended_at'] is not None
            and re.fullmatch('[a-f0-9]{32}', call['id']) and call['recording'] == call['id'] + '.wav')


def read(db, user, line_id, *, https):
    if user['role'] not in ('admin', 'operator', 'viewer'):
        raise APIError(403, 'A portal account is required.')
    row(db, 'lines', line_id, user)
    account = db.execute("""
        SELECT a.enabled, a.mode, EXISTS(
            SELECT 1 FROM voice_registrations r
            JOIN pptp_tunnel_sources t ON t.address=r.peer_ip
            JOIN lines l ON l.device_id=t.device_id AND l.id=r.line_id
            JOIN devices d ON d.id=l.device_id AND d.enabled=1 AND d.kind='gateway'
            WHERE l.ordinal BETWEEN 1 AND d.capacity AND r.line_id=a.line_id AND r.generation=a.generation AND r.expires_at>clock_timestamp()
        ) AS registered FROM voice_accounts a WHERE a.line_id=?
    """, (line_id,)).fetchone()
    state = 'unconfigured'
    if account:
        state = 'disabled' if not account['enabled'] else 'registered' if account['registered'] else 'unregistered'
    scope, values = visibility(db, user, 'voice_calls')
    calls = db.execute(f"""
        SELECT id,started_at,ended_at,mode,status,recording,audio_received,gateway_call_id IS NOT NULL AS gsm_report
        FROM voice_calls LEFT JOIN voice_gsm_links ON voice_id=voice_calls.id
        WHERE line_id=? AND {scope} ORDER BY started_at DESC,id DESC LIMIT 10
    """, (line_id, *values)).fetchall()
    items = []
    for call in calls:
        item = {'started_at': call['started_at'].isoformat(), 'status': call['status'],
                'mode': call['mode'], 'recorded': bool(_available(call)), 'gsm_report': call['gsm_report'],
                'audio_received': call['audio_received'] if call['ended_at'] and call['status'] in COMPLETE else None}
        if item['recorded'] and https and user['role'] == 'admin':
            item['recording_id'] = call['id']
        items.append(item)
    return {'registration': state, 'mode': account['mode'] if account else None, 'items': items,
            'sip_over_pptp': SIP_SERVER}


def download(db, user, line_id, recording_id, *, https):
    if user['role'] != 'admin' or not https:
        raise APIError(403, 'Voice downloads require an HTTPS administrator session.')
    row(db, 'lines', line_id, user)
    scope, values = visibility(db, user, 'voice_calls')
    call = db.execute(f'SELECT id,status,ended_at,recording FROM voice_calls WHERE id=? AND line_id=? AND {scope}',
                      (recording_id, line_id, *values)).fetchone()
    if not call or not _available(call):
        raise APIError(404, 'Recording unavailable.')
    # Check and serve the same open file. Never follow a symlink or reopen by name.
    try:
        fd = os.open(RECORDINGS / call['recording'], os.O_RDONLY | os.O_NOFOLLOW | os.O_NONBLOCK)
    except OSError:
        raise APIError(404, 'Recording unavailable.') from None
    stream = os.fdopen(fd, 'rb')
    try:
        info = os.fstat(fd)
        header = stream.read(12) if S_ISREG(info.st_mode) else b''
        if (info.st_size <= 44 or header[:4] != b'RIFF' or header[8:] != b'WAVE'
                or int.from_bytes(header[4:8], 'little') != info.st_size - 8):
            raise APIError(404, 'Recording unavailable.')
        stream.seek(0)
        audit(db, user, 'voice.download', line_id, recording_id)
        return StreamingResponse(iter(lambda: stream.read(65536), b''), media_type='audio/wav',
                                 headers={'Cache-Control': 'private, no-store', 'Content-Length': str(info.st_size),
                                          'Content-Disposition': 'attachment; filename="voice.wav"',
                                          'X-Content-Type-Options': 'nosniff',
                                          'Cross-Origin-Resource-Policy': 'same-origin'},
                                 background=BackgroundTask(stream.close))
    except Exception:
        stream.close()
        raise
