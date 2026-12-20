"""Forward incoming SMS and call alerts to a confirmed Telegram chat."""

from dataclasses import dataclass
import hmac
import json
import re
from secrets import token_bytes
from time import time

from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from goipcore.subscription import fields, integer, string
from portal.db import uid
from portal.resources import APIError, audit

from . import integration_transport as transport, network_store, telegram_inventory


def cipher(settings):
    if settings.integration_wrapping_key is None:
        raise APIError(503, 'Set GOIP_INTEGRATION_WRAPPING_KEY on the server to store the bot token.')
    return AESGCM(bytes.fromhex(settings.integration_wrapping_key.get_secret_value()))


def token_context(ident):
    return ('OpenGoIP/Telegram/SMS/v1/' + ident).encode()


def validate_token(value):
    token = string(value, 128)
    if not transport.TELEGRAM_TOKEN.fullmatch(token):
        raise APIError(422, 'Enter the bot token from @BotFather.')
    return token


def saved_token(settings, channel):
    sealed = channel['telegram_token']
    if sealed is None:
        raise APIError(404, 'Select an SMS forwarding connection with a saved Telegram token.')
    try:
        return cipher(settings).decrypt(sealed[:12], sealed[12:], token_context(channel['id'])).decode('ascii')
    except (InvalidTag, ValueError) as exc:
        raise APIError(503, 'Cannot decrypt the saved bot token. Check the integration key on the server.') from exc


def check_recipient(token, destination):
    if destination['chat_id'] == token.partition(':')[0]:
        raise APIError(422, 'Chat ID is the bot ID. Use Find my chat or enter the recipient chat ID.')


def lookup_key(token, code):
    return hmac.digest(token.encode('ascii'), b'OpenGoIP/chat/' + code.encode('ascii'), 'sha256')


def private_challenge(message, now):
    if not isinstance(message, dict) or not isinstance(message.get('text'), str):
        return None
    match = re.fullmatch(r'/start goip_([a-f0-9]{24})', message['text'])
    chat, sender, at = message.get('chat'), message.get('from'), message.get('date')
    if not match or not isinstance(chat, dict) or not isinstance(sender, dict):
        return None
    ident = chat.get('id')
    if (chat.get('type') == 'private' and type(ident) is int and 0 < ident < 2**63
            and type(sender.get('id')) is int and sender['id'] == ident and sender.get('is_bot') is False
            and not any(k in message for k in ('sender_chat', 'forward_origin', 'forward_date', 'via_bot'))
            and type(at) is int and now - 300 <= at <= now + 30):
        return match[1], ident, at
    return None


def unique_chat(ids):
    if len(ids) != 1:
        raise APIError(409, 'No unique chat found. Send the exact command to the bot in private and check again within five minutes.')
    return {'chat_id': str(ids.pop())}


def find_chat(db, token, code):
    """Look up only a fresh private challenge. Never confirm updates or change webhook settings."""
    if not isinstance(code, str) or not re.fullmatch('[a-f0-9]{24}', code):
        raise APIError(422, 'Generate a new chat lookup code.')
    # The monitor owns getUpdates and stores only validated challenges with its cursor.
    reader = db.execute(
        'SELECT m.channel_id FROM telegram_monitors m JOIN integration_channels c ON c.id=m.channel_id '
        'WHERE c.enabled AND c.revision=m.revision AND m.bot_id=?', (token.partition(':')[0],),
    ).fetchone()
    if reader:
        return unique_chat({r['chat_id'] for r in db.execute(
            'SELECT chat_id FROM telegram_chat_lookups WHERE channel_id=? AND challenge=? AND expires_at>clock_timestamp()',
            (reader['channel_id'], lookup_key(token, code)),
        )})
    result, payload = transport.http_post(
        'api.telegram.org', '/bot' + token + '/getUpdates', b'{"timeout":0,"limit":100}',
        {'Content-Type': 'application/json'}, read_body=True,
    )
    if result.code in (401, 404):
        raise APIError(422, 'Telegram rejected the token. Check it with @BotFather.')
    if result.code == 409:
        raise APIError(409, 'This bot has a webhook or another update reader. Enter the chat ID manually.')
    if result.code == 429:
        raise APIError(429, 'Telegram rate limit reached. Try again later.')
    try:
        data = json.loads(payload)
        if result.code != 200 or data.get('ok') is not True or not isinstance(data.get('result'), list):
            raise ValueError
    except (ValueError, AttributeError, RecursionError):
        raise APIError(503, 'Cannot read Telegram updates. Check connectivity or enter the chat ID manually.') from None
    now = time()
    return unique_chat({found[1] for update in data['result'] if isinstance(update, dict)
                        and (found := private_challenge(update.get('message'), now))})


OPTIONS = ('detailed_sms', 'monitor_status', 'offline_alerts')


def configure(body, previous, destination, enabled):
    old = previous.get('telegram_options', {})
    options = {key: body.get(key, old.get(key, False)) for key in OPTIONS}
    if not all(type(v) is bool for v in options.values()):
        raise ValueError('Select valid Telegram options.')
    private = not destination['chat_id'].startswith('-')
    if enabled and any(options.values()) and body.get('confirm_monitor') is not True:
        raise ValueError('Confirm access to SIM and fleet data for this chat.')
    if options['monitor_status']:
        actor = destination['chat_id'] if private else body.get('status_user_id', old.get('status_user_id'))
        if not isinstance(actor, str) or not re.fullmatch('[1-9][0-9]{0,18}', actor):
            raise ValueError('Enter the Telegram user ID allowed to request status in this group.')
        options['status_user_id'] = actor
    return options


def save(db, settings, user, body, old):
    """Never grant access to the general inbound command or reply interface."""
    required = ('expected_revision',) if old else ('provider', 'forward_sms', 'name', 'destination', 'bot_token')
    fields(body, required, ('provider', 'forward_sms', 'name', 'destination', 'bot_token', 'enabled', 'confirm_full_sms',
                            'confirm_monitor', 'status_user_id', *OPTIONS))
    if body.get('forward_sms', True) is not True or body.get('provider', 'telegram') != 'telegram':
        raise ValueError('SMS forwarding requires a dedicated Telegram connection.')
    if old and integer(body['expected_revision'], 1, 2**31 - 2) != old['revision']:
        raise APIError(409, 'The integration revision changed')
    ident = old['id'] if old else uid()
    previous = old or {}
    name = string(body.get('name', previous.get('name')), 100)
    destination = body.get('destination', previous.get('destination'))
    transport.telegram_destination(destination)
    destination = {key: value.strip() for key, value in destination.items()}
    enabled = body.get('enabled', previous.get('enabled', False))
    if type(enabled) is not bool:
        raise ValueError('Select whether to forward incoming SMS.')
    if enabled and body.get('confirm_full_sms') is not True:
        raise ValueError('Confirm that this chat may receive full SMS text and incoming GoIP and VoWiFi caller numbers.')
    token = None
    if 'bot_token' in body:
        token = validate_token(body['bot_token'])
        check_recipient(token, destination)
        nonce = token_bytes(12)
        sealed = nonce + cipher(settings).encrypt(nonce, token.encode(), token_context(ident))
    else:
        sealed = old['telegram_token']
        if enabled or destination != old['destination']:
            token = saved_token(settings, old)
            check_recipient(token, destination)
    options = configure(body, previous, destination, enabled)
    values = (name, network_store.encoded(destination), sealed, enabled, ident)
    if old:
        db.execute('UPDATE integration_channels SET name=?,destination=?::jsonb,telegram_token=?,'
                   'enabled=?,revision=revision+1 WHERE id=?', values)
        db.execute("UPDATE integration_deliveries SET status='suspended',last_code='destination_scope_changed' "
                   "WHERE channel_id=? AND status IN ('pending','retrying')", (ident,))
    else:
        db.execute('INSERT INTO integration_channels(name,destination,telegram_token,enabled,id,provider,'
                   "secret_ref,key_id,event_types) VALUES(?,?::jsonb,?,?,?,'telegram','','default',ARRAY['sms.received'])",
                   values)
    db.execute('UPDATE integration_channels SET telegram_options=?::jsonb,telegram_error=NULL WHERE id=?',
               (network_store.encoded(options), ident))
    db.execute('DELETE FROM telegram_monitors WHERE channel_id=?', (ident,))
    if enabled and (options['monitor_status'] or options['offline_alerts']):
        bot = token.partition(':')[0]
        if options['monitor_status'] and db.execute(
            'SELECT 1 FROM telegram_monitors m JOIN integration_channels c ON c.id=m.channel_id '
            'WHERE m.bot_id=? AND c.enabled', (bot,),
        ).fetchone():
            raise APIError(409, 'Another connection already reads commands for this bot.')
        if options['monitor_status']:
            db.execute('UPDATE telegram_monitors SET bot_id=NULL WHERE bot_id=? AND channel_id IN '
                       '(SELECT id FROM integration_channels WHERE NOT enabled)', (bot,))
        db.execute('INSERT INTO telegram_monitors(channel_id,revision,bot_id,next_check) '
                   'SELECT id,revision,?,CASE WHEN ? THEN clock_timestamp() END FROM integration_channels WHERE id=?',
                   (bot if options['monitor_status'] else None, options['offline_alerts'], ident))
    audit(db, user, 'integration.telegram_sms_saved', ident)
    return ident


@dataclass(frozen=True, repr=False)
class Post:
    token: str
    text: str
    more: bool = False


# Reserve space for the sender, line, receipt time, reference and part numbers.
# Count UTF-16 units conservatively and keep each Unicode code point intact.
BODY_UNITS = 3000


def parts(text):
    start = used = 0
    for i, char in enumerate(text):
        width = 2 if ord(char) > 0xffff else 1
        if used + width > BODY_UNITS:
            yield text[start:i]
            start = i
            used = 0
        used += width
    yield text[start:]


def label(value):
    return ' '.join((value or '').split())[:100]


def snapshot(db, settings, seq, value, expires, message_id=None):
    nonce = token_bytes(12)
    sealed = nonce + cipher(settings).encrypt(nonce, network_store.encoded(value).encode(), f'telegram:{seq}'.encode())
    db.execute('INSERT INTO telegram_snapshots(event_seq,message_id,sealed,expires_at) VALUES(?,?,?,?)',
               (seq, message_id, sealed, expires))


def read_snapshot(db, settings, event, *, optional=False):
    row = db.execute('SELECT sealed FROM telegram_snapshots WHERE event_seq=? AND expires_at>clock_timestamp()',
                     (event['seq'],)).fetchone()
    if not row:
        if optional:
            return None
        raise ValueError('message_unavailable')
    data = row['sealed']
    try:
        return json.loads(cipher(settings).decrypt(data[:12], data[12:], f"telegram:{event['seq']}".encode()))
    except (InvalidTag, APIError) as exc:
        raise ValueError('secret_unavailable') from exc


def monitor_chunks(text):
    """Keep normal records together and split very large device lists at line boundaries."""
    chunk = ''
    for block in text.split('\n\n'):
        if chunk and len((chunk + '\n\n' + block).encode('utf-16-le')) > BODY_UNITS * 2:
            yield chunk
            chunk = ''
        for line in block.splitlines():
            if chunk and len((chunk + '\n' + line).encode('utf-16-le')) > BODY_UNITS * 2:
                yield chunk
                chunk = ''
            chunk = (chunk + '\n' if chunk else '') + line
        chunk += '\n'
    if chunk.strip():
        yield chunk.rstrip()


def call_text(db, settings, channel, event):
    # Read the authenticated call again before sending. A later report may have supplied the caller ID.
    call = db.execute(
        'SELECT h.number AS sender,h.first_at,h.duration_seconds,h.cause,d.name,l.ordinal,s.label AS sim,'
        'h.vowifi_id,h.vowifi_number '
        'FROM gateway_call_history h LEFT JOIN lines l ON l.id=h.line_id LEFT JOIN devices d ON d.id=l.device_id '
        "LEFT JOIN sims s ON s.id=h.sim_id WHERE h.id=? AND h.direction='incoming' AND h.line_id IS NOT DISTINCT FROM ? "
        'AND h.sim_id IS NOT DISTINCT FROM ?',
        (event['resource_id'], event['line_id'], event['sim_id']),
    ).fetchone()
    if not call:
        raise ValueError('message_unavailable')
    lines = [f"Incoming call · {event['resource_id'][:10]}"]
    details = channel['telegram_options'].get('detailed_sms')
    row = read_snapshot(db, settings, event, optional=True) if details else None
    if row is not None:
        lines.extend(telegram_inventory.receipt_header(db, row, call, call['first_at'], call=True))
    else:
        source = (f"VoWiFi line {call['vowifi_number']} · IMS" if call['vowifi_id']
                  else f"{label(call['name'])} · Line {call['ordinal']}")
        lines.extend([f"Caller: {telegram_inventory.field(call['sender'], 128)}", source])
        if call['sim']:
            lines.append('SIM · ' + label(call['sim']))
        lines.append(telegram_inventory.stamp(db, call['first_at']))
    if call['duration_seconds'] is not None:
        lines.append(f"Duration: {call['duration_seconds']} s")
    if call['cause']:
        lines.append('Hangup cause: ' + telegram_inventory.field(call['cause'], 256))
    return '\n'.join(lines)


def prepare(db, settings, channel, event, index):
    try:
        token = saved_token(settings, channel)
    except APIError as exc:
        raise ValueError('secret_unavailable') from exc
    if channel['destination']['chat_id'] == token.partition(':')[0]:
        raise ValueError('chat_is_bot')
    if event['event_type'] == 'call.incoming':
        return Post(token, call_text(db, settings, channel, event))
    if event['event_type'] == 'integration.test':
        return Post(token, 'OpenGoIP · Telegram forwarding test\nThis chat can receive SMS and incoming call alerts.')
    if event['event_type'] in ('telegram.status', 'telegram.availability'):
        chunks = list(monitor_chunks(read_snapshot(db, settings, event)))
        if index >= len(chunks):
            raise ValueError('message_unavailable')
        prefix = f"OpenGoIP · {event['id'][:8]} · {index + 1}/{len(chunks)}\n" if len(chunks) > 1 else ''
        return Post(token, prefix + chunks[index], index + 1 < len(chunks))
    message = db.execute(
        'SELECT m.sender,m.text,m.smsc,m.vowifi_id,d.name,l.ordinal,s.label AS sim FROM messages m '
        'LEFT JOIN lines l ON l.id=m.line_id LEFT JOIN devices d ON d.id=l.device_id LEFT JOIN sims s ON s.id=m.sim_id '
        "WHERE m.id=? AND m.direction='incoming' AND m.line_id IS NOT DISTINCT FROM ? "
        "AND (l.id IS NOT NULL OR m.vowifi_id IS NOT NULL) AND m.sim_id IS NOT DISTINCT FROM ?",
        (event['resource_id'], event['line_id'], event['sim_id']),
    ).fetchone()
    if not message:
        raise ValueError('message_unavailable')
    chunks = list(parts(message['text']))
    if index >= len(chunks):
        raise ValueError('message_unavailable')
    reference = event['resource_id'][:10]
    title = f'Incoming SMS · {reference}'
    if len(chunks) > 1:
        title += f' · {index + 1}/{len(chunks)}'
    options = channel['telegram_options']
    row = read_snapshot(db, settings, event, optional=True) if options.get('detailed_sms') else None
    if row is not None:
        lines = telegram_inventory.receipt_header(db, row, message, event['occurred_at'])
        header = '\n'.join([title.replace('Incoming SMS', 'MT SMS'), *lines])
        return Post(token, header + '\n\n' + chunks[index], index + 1 < len(chunks))
    received = telegram_inventory.stamp(db, event['occurred_at'])
    source = 'VoWiFi' if message['vowifi_id'] else f"{label(message['name'])} · Line {message['ordinal']}"
    header = [title, f"From {label(message['sender'])}", source]
    if message['sim']:
        header.append('SIM · ' + label(message['sim']))
    header.append(received)
    return Post(token, '\n'.join(header) + '\n\n' + chunks[index], index + 1 < len(chunks))
