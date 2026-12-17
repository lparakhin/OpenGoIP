"""Administrator-authorized forwarding of new gateway SMS to a fixed Telegram chat."""

from dataclasses import dataclass
import json
import re
from secrets import token_bytes
from time import time
from zoneinfo import ZoneInfo

from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from goipcore.subscription import fields, integer, string
from portal.db import uid
from portal.resources import APIError, audit

from . import integration_transport as transport, network_store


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


def find_chat(token, code):
    """Look up only a fresh private challenge. Never confirm updates or change webhook settings."""
    if not isinstance(code, str) or not re.fullmatch('[a-f0-9]{24}', code):
        raise APIError(422, 'Generate a new chat lookup code.')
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
    ids = set()
    now = time()
    for update in data['result']:
        message = update.get('message') if isinstance(update, dict) else None
        if not isinstance(message, dict) or message.get('text') != '/start goip_' + code:
            continue
        chat, sender, at = message.get('chat'), message.get('from'), message.get('date')
        if not isinstance(chat, dict) or not isinstance(sender, dict) or chat.get('type') != 'private':
            continue
        ident = chat.get('id')
        if (type(ident) is int and ident > 0 and sender.get('id') == ident and sender.get('is_bot') is False
                and type(at) is int and now - 300 <= at <= now + 30):
            ids.add(ident)
    if len(ids) != 1:
        raise APIError(409, 'No unique chat found. Send the exact command to the bot in private and check again within five minutes.')
    return {'chat_id': str(ids.pop())}


def save(db, settings, user, body, old):
    """These channels have no group, service identity or inbound command access."""
    required = ('expected_revision',) if old else ('provider', 'forward_sms', 'name', 'destination', 'bot_token')
    fields(body, required, ('provider', 'forward_sms', 'name', 'destination', 'bot_token', 'enabled', 'confirm_full_sms'))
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
        raise ValueError('Confirm that all members of this chat may receive full SMS text from every line.')
    if 'bot_token' in body:
        token = validate_token(body['bot_token'])
        check_recipient(token, destination)
        nonce = token_bytes(12)
        sealed = nonce + cipher(settings).encrypt(nonce, token.encode(), token_context(ident))
    else:
        sealed = old['telegram_token']
        if enabled or destination != old['destination']:
            check_recipient(saved_token(settings, old), destination)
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


def prepare(db, settings, channel, event, index):
    try:
        token = saved_token(settings, channel)
    except APIError as exc:
        raise ValueError('secret_unavailable') from exc
    if channel['destination']['chat_id'] == token.partition(':')[0]:
        raise ValueError('chat_is_bot')
    if event['event_type'] == 'integration.test':
        return Post(token, 'OpenGoIP · Telegram SMS forwarding test\nThis chat can receive notifications.')
    message = db.execute(
        'SELECT m.sender,m.text,d.name,l.ordinal,s.label AS sim FROM messages m '
        'JOIN lines l ON l.id=m.line_id JOIN devices d ON d.id=l.device_id LEFT JOIN sims s ON s.id=m.sim_id '
        "WHERE m.id=? AND m.direction='incoming' AND m.line_id=? AND m.sim_id IS NOT DISTINCT FROM ?",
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
    received = event['occurred_at'].astimezone(ZoneInfo('Europe/Moscow'))
    header = [title, f"From {label(message['sender'])}", f"{label(message['name'])} · Line {message['ordinal']}"]
    if message['sim']:
        header.append('SIM · ' + label(message['sim']))
    header.append(f'{received:%d/%m/%Y %H:%M:%S} MSK')
    return Post(token, '\n'.join(header) + '\n\n' + chunks[index], index + 1 < len(chunks))
