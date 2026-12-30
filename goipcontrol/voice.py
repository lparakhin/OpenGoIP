"""Local administration and isolated UDP listener for the inbound voice profile."""

import asyncio
import json
import logging
from pathlib import Path
import re
import signal
import socket
import sys
import time
import wave

from .database import Connection, require_current_schema
from .gateway_registration import wrapping_key
from .voice_store import SIP_SERVER, TUNNEL_HOST, VoiceStore
from goipcore.voice.server import VoiceServer, check_prompt


HOST = TUNNEL_HOST
PEERS = frozenset(f'10.243.84.{i}' for i in range(10, 250))
DIRECTORY = Path('/var/lib/opengoip/voice')
LOG = logging.getLogger(__name__)


def arguments(commands):
    service = commands.add_parser('voice-listen', help='Accept inbound SIP and RTP from GoIP tunnel peers')
    service.add_argument('--host', default=HOST, choices=(HOST,))
    service.add_argument('--port', type=int, default=5060, choices=(5060,))
    service.add_argument('--rtp-first', type=int, default=20000)
    service.add_argument('--rtp-last', type=int, default=20199)
    service.add_argument('--keep-days', type=int, default=7)
    line = commands.add_parser('voice-line', help='Set the inbound call policy for one physical line')
    line.add_argument('line_id')
    line.add_argument('--target', required=True, help='Unique forwarding number for this line')
    line.add_argument('--mode', choices=('reject', 'record', 'ivr'), default='reject')
    line.add_argument('--prompt', help='File name in the prompts directory')
    line.add_argument('--key', action='append', default=[], metavar='DIGIT=ACTION',
                      help='Map an IVR key to repeat, record or hangup')
    line.add_argument('--max-seconds', type=int, default=60)
    line.add_argument('--enable', action='store_true', help='Allow this line to register')
    line.add_argument('--rotate', action='store_true', help='Replace the line password')
    line.add_argument('--show-password', action='store_true', help='Show the SIP password in a private terminal')
    for parser in (line, service):
        parser.add_argument('--directory', type=Path, default=DIRECTORY)
    status = commands.add_parser('voice-status', help='Show the SIP accounts and recent inbound sessions')
    status.add_argument('--line-id')


def gateway_settings(firmware, capacity, ordinal, account):
    """Local instructions only. Never include a SIP password in a provisioning response."""
    settings = dict(proxy=SIP_SERVER, registrar=SIP_SERVER, home_domain=HOST, transport='UDP',
                    register_seconds=60, sip_nat='NONE', media_nat='NONE', outbound_proxy='',
                    codec='PCMA or PCMU', ptime_ms=20, dtmf='RFC 2833 or SIP INFO',
                    phone_number=account.username, auth_id=account.username,
                    forwarding_to_voip=account.target, line=ordinal)
    family = (firmware or '').upper()
    if capacity == 1 and family.startswith(('GHSFVT-', 'GS-')):
        settings.update(server_mode='SINGLE_MODE')
    elif family.startswith('GST1610-') and 1 <= ordinal <= 32:
        settings.update(server_mode='LINE_MODE', contact=f'SIP_CONTACT{ordinal + 5}')
    elif family.startswith('GS-') and 1 <= ordinal <= 8:
        settings.update(server_mode='LINE_MODE', contact=f'SIP_CONTACT{ordinal - 1}')
    return settings


def configure(store, args):
    if args.show_password and not sys.stdout.isatty():
        raise ValueError('Show a SIP password only in an interactive terminal.')
    actions = {}
    for value in args.key:
        digit, _, action = value.partition('=')
        if digit in actions or not action:
            raise ValueError('Specify each IVR key once as DIGIT=ACTION.')
        actions[digit] = action
    if args.enable and args.prompt:
        try:
            check_prompt(args.directory, args.prompt)
        except (wave.Error, EOFError, OSError) as exc:
            raise ValueError('Cannot read the prompt as a PCM WAV file.') from exc
    account = store.configure(args.line_id, target=args.target, mode=args.mode, enabled=args.enable,
                              prompt=args.prompt, actions=actions, max_seconds=args.max_seconds, rotate=args.rotate)
    result = dict(line=account.line_id, username=account.username, target=account.target,
                  enabled=args.enable, mode=account.mode)
    with Connection(store.settings) as db:
        line = db.execute('SELECT d.firmware,d.capacity,l.ordinal FROM devices d '
                          'JOIN lines l ON l.device_id=d.id WHERE l.id=?', (account.line_id,)).fetchone()
    result['gateway'] = gateway_settings(line['firmware'], line['capacity'], line['ordinal'], account)
    if args.show_password:
        result['password'] = account.password
    print(json.dumps(result))


def status(db, line):
    where = ' WHERE l.id=?' if line else ''
    values = (line,) if line else ()
    accounts = db.execute("""
        SELECT l.id AS line_id,l.device_id,l.ordinal,a.username,a.target,a.mode,a.enabled,
               coalesce(r.expires_at>clock_timestamp() AND t.address=r.peer_ip AND (a.enabled OR s.sip)
                        AND d.enabled=1 AND l.ordinal BETWEEN 1 AND d.capacity,false) AS registered
        FROM lines l JOIN devices d ON l.device_id=d.id AND d.kind='gateway'
        LEFT JOIN device_setup s ON s.device_id=l.device_id
        LEFT JOIN voice_accounts a ON a.line_id=l.id
        LEFT JOIN voice_registrations r ON r.line_id=a.line_id AND a.generation=r.generation
        LEFT JOIN pptp_tunnel_sources t ON t.device_id=l.device_id
    """ + where + ' ORDER BY l.device_id,l.ordinal', values).fetchall()
    history = db.execute("""
        SELECT v.line_id,v.status,v.mode,v.started_at,v.ended_at,v.digit_count,v.recording,g.gateway_call_id,
               CASE WHEN v.status IN ('ended','idle','timeout') THEN v.audio_received END AS audio_received
        FROM voice_calls v JOIN lines l ON l.id=v.line_id
        LEFT JOIN voice_gsm_links g ON g.voice_id=v.id
    """ + where + ' ORDER BY v.started_at DESC LIMIT 50', values).fetchall()
    print(json.dumps({'sip_over_pptp': SIP_SERVER, 'lines': accounts, 'recent': history}, default=str))


def cleanup(settings, directory, days):
    """Expire files owned by the voice service, including partial files after a crash."""
    cutoff = time.time() - days * 86400
    with Connection(settings) as db:
        for path in (directory / 'recordings').iterdir():
            if not re.fullmatch('[a-f0-9]{32}[.]wav', path.name) or path.is_symlink() or not path.is_file():
                continue
            if path.stat().st_mtime < cutoff:
                path.unlink(missing_ok=True)
        db.execute("""UPDATE voice_calls SET recording=NULL WHERE recording IS NOT NULL
                      AND ended_at<clock_timestamp()-?*interval '1 day'""", (days,))


async def listen(settings, store, args):
    if not (1024 <= args.port <= 65535 and 1024 <= args.rtp_first <= args.rtp_last <= 65535
            and args.rtp_first % 2 == 0 and not args.rtp_first <= args.port <= args.rtp_last
            and 1 <= args.keep_days <= 365):
        raise ValueError('Check the SIP port, the RTP port range and the retention period.')
    for folder in ('prompts', 'recordings'):
        path = args.directory / folder
        if not path.is_dir() or path.is_symlink():
            raise ValueError('Create the private prompts and recordings directories first.')
    stop = asyncio.Event()
    loop = asyncio.get_running_loop()
    for sig in (signal.SIGINT, signal.SIGTERM):
        loop.add_signal_handler(sig, stop.set)
    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    try:
        # The point-to-point interface can appear after the voice service starts.
        if sys.platform.startswith('linux'):
            sock.setsockopt(socket.IPPROTO_IP, getattr(socket, 'IP_FREEBIND', 15), 1)
        sock.bind((args.host, args.port))
        await asyncio.to_thread(store.recover)
        server = VoiceServer(store, args.host, args.port, range(args.rtp_first, args.rtp_last + 1, 2),
                             args.directory, PEERS.__contains__)
        await loop.create_datagram_endpoint(lambda: server, sock=sock)
    except BaseException:
        sock.close()
        raise

    async def maintenance():
        prune_at = 0
        while not stop.is_set():
            try:
                await asyncio.to_thread(store.sweep)
                if loop.time() >= prune_at:
                    await asyncio.to_thread(cleanup, settings, args.directory, args.keep_days)
                    prune_at = loop.time() + 3600
            except Exception as exc:
                LOG.error('Voice maintenance failed (%s).', type(exc).__name__)
            try:
                await asyncio.wait_for(stop.wait(), 30)
            except TimeoutError:
                pass

    upkeep = asyncio.create_task(maintenance())
    try:
        while not stop.is_set():
            server.tick(loop.time())
            await asyncio.sleep(0.05)
    finally:
        stop.set()
        await server.shutdown()
        await upkeep


def command(settings, args):
    with Connection(settings) as db:
        require_current_schema(db)
        if args.command == 'voice-status':
            return status(db, args.line_id)
    if settings.gateway_wrapping_key is None:
        raise ValueError('Set GOIP_GATEWAY_WRAPPING_KEY before you configure voice.')
    store = VoiceStore(settings, wrapping_key(settings))
    if args.command == 'voice-line':
        return configure(store, args)
    asyncio.run(listen(settings, store, args))
