"""Portal views and administrator controls for gateway SIP and IVR sessions."""
import hashlib
import json
import os
from pathlib import Path
import re
from stat import S_ISREG

from starlette.background import BackgroundTask
from starlette.responses import StreamingResponse

from portal.permissions import visibility
from portal.resources import APIError, audit, row
from . import gateway_sim, voice_prompts, voice_profiles
from .gateway_registration import wrapping_key
from .voice_store import SIP_SERVER, VoiceAccounts, new_target, sim_readiness

PREVIEW = re.compile(r'/api/v1/lines/([^/]+)/voice/prompts/([^/]+)')
UPLOAD = re.compile(r'/api/v1/lines/([^/]+)/voice/prompts')
ROUTE = re.compile(r'/api/v1/lines/([^/]+)/voice(?:/([a-f0-9]{32}))?')
RECORDINGS = Path('/var/lib/opengoip/voice/recordings')
COMPLETE = ('ended', 'idle', 'timeout')


def _available(call):
    return (call['status'] in COMPLETE and call['ended_at'] is not None
            and re.fullmatch('[a-f0-9]{32}', call['id']) and call['recording'] == call['id'] + '.wav')


def read(db, user, line_id, *, https):
    if user['role'] not in ('admin', 'operator', 'viewer'):
        raise APIError(403, 'A portal account is required.')
    line = row(db, 'lines', line_id, user)
    route = db.execute("""
        SELECT coalesce(s.sip,false) AS sip,t.address IS NOT NULL AS tunnel
        FROM devices d LEFT JOIN device_setup s ON s.device_id=d.id
        LEFT JOIN pptp_tunnel_sources t ON t.device_id=d.id WHERE d.id=?
    """, (line['device_id'],)).fetchone()
    account = db.execute("""
        SELECT a.enabled, a.mode,a.prompt,a.actions,a.max_seconds,a.generation,a.provisioned_at, EXISTS(
            SELECT 1 FROM voice_registrations r
            JOIN pptp_tunnel_sources t ON t.address=r.peer_ip
            JOIN lines l ON l.device_id=t.device_id AND l.id=r.line_id
            JOIN devices d ON d.id=l.device_id AND d.enabled=1 AND d.kind='gateway'
            WHERE l.ordinal BETWEEN 1 AND d.capacity AND r.line_id=a.line_id AND r.generation=a.generation AND r.expires_at>clock_timestamp()
        ) AS registered FROM voice_accounts a WHERE a.line_id=?
    """, (line_id,)).fetchone()
    state = 'unconfigured'
    if account:
        state = 'registered' if account['registered'] else 'unregistered'
        if not (account['enabled'] or route['sip']):
            state = 'disabled'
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
    result = {'registration': state, 'mode': account['mode'] if account else None, 'items': items,
              'inbound_enabled': bool(account and account['enabled'] and account['mode'] != 'reject'),
              'sip_over_pptp': SIP_SERVER}
    if https and user['role'] == 'admin':
        report = gateway_sim.binding_reports(db, [line_id]).get(line_id)
        prompts = voice_prompts.available()
        values = ({name: account[name] for name in ('enabled', 'mode', 'prompt', 'actions', 'max_seconds')}
                  if account else voice_profiles.initial(prompts))
        stamp = account and account['provisioned_at']
        result['policy'] = dict(values, revision=account and account['generation'], prompts=prompts,
                                sim_status=sim_readiness(report),
                                sip_provision=route['sip'], provisioned_at=stamp.isoformat() if stamp else None,
                                tunnel=route['tunnel'], service_installed=voice_prompts.installed())
    return result


def preview(db, user, line_id, name, *, https):
    if user['role'] != 'admin' or not https:
        raise APIError(403, 'Voice prompts require an HTTPS administrator session.')
    row(db, 'lines', line_id, user)
    return voice_prompts.preview(name)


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


def write(db, settings, user, line_id, payload, idem, *, action):
    if user['role'] != 'admin':
        raise APIError(403, 'Only an administrator can edit voice settings.')
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    path = f'/api/v1/lines/{line_id}/voice'
    scope = {'save': 'POST' + path, 'upload': 'POST' + path + '/prompts',
             'delete': 'DELETE' + path + '/prompts'}[action]
    digest = hashlib.sha256(payload if action == 'upload' else json.dumps(payload, sort_keys=True).encode()).hexdigest()
    with db.write_transaction():
        actor = db.execute("SELECT id,username,role FROM users WHERE id=? AND enabled=1 AND role='admin'",
                           (user['id'],)).fetchone()
        if not actor:
            raise APIError(403, 'Administrator permissions are required.')
        row(db, 'lines', line_id, actor)
        prior = db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                           (actor['id'], scope, idem)).fetchone()
        if prior:
            if prior['fingerprint'] != digest:
                raise APIError(409, 'Idempotency-Key was used with different content.')
            return json.loads(prior['response'])
        if action == 'delete':
            voice_prompts.remove(db, payload)
            result = {'deleted': payload}
            audit(db, actor, 'voice.prompt.delete', line_id, payload)
        elif action == 'upload':
            result = {'prompt': voice_prompts.upload(payload)}
            audit(db, actor, 'voice.prompt.upload', line_id)
        else:
            if payload.keys() != {'enabled', 'mode', 'prompt', 'actions', 'max_seconds', 'revision'}:
                raise APIError(422, 'Supply the full voice policy and its revision.')
            current = db.execute('SELECT generation,target FROM voice_accounts WHERE line_id=?', (line_id,)).fetchone()
            if payload['revision'] != (current and current['generation']):
                raise APIError(409, 'Voice settings changed. Reload this line and try again.')
            if payload['enabled'] and not voice_prompts.installed():
                raise APIError(409, 'Install the voice service before enabling this line.')
            prompt = payload['prompt']
            if (payload['enabled'] and isinstance(prompt, str) and not voice_prompts.UPLOADED.fullmatch(prompt)
                    and prompt not in voice_prompts.available()):
                raise APIError(422, 'Choose an available WAV prompt.')
            if db.execute('SELECT 1 FROM active_voice_lines WHERE line_id=?', (line_id,)).fetchone():
                raise APIError(409, 'Wait for the current voice call to end.')
            policy = {k: v for k, v in payload.items() if k != 'revision'}
            target = current['target'] if current else new_target(db)
            try:
                VoiceAccounts(wrapping_key(settings)).save(db, actor, line_id, target=target, **policy)
            except ValueError as exc:
                raise APIError(422, str(exc)) from None
            result = {'id': line_id}
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)',
                   (actor['id'], scope, idem, digest, json.dumps(result)))
        return result
