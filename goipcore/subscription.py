"""Versioned balance parsing and civil-time activity scheduling for the offline lab."""
import calendar
from datetime import UTC, date, datetime, time, timedelta
from decimal import Decimal
from hashlib import sha256
import re
import unicodedata
from zoneinfo import ZoneInfo, ZoneInfoNotFoundError

from . import sms_wire


E164 = re.compile(r'\+[1-9][0-9]{2,14}')
TIME = re.compile(r'[0-2][0-9]:[0-5][0-9]')


def integer(value, low, high):
    if type(value) is not int or not low <= value <= high:
        raise ValueError('The numeric setting is outside its range')
    return value


def fields(value, required, optional=()):
    if not isinstance(value, dict) or not set(required) <= value.keys() or value.keys() - set(required) - set(optional):
        raise ValueError('Complete the fields for this subscription profile')
    return value


def string(value, limit=120):
    if not isinstance(value, str) or not 0 < len(value.strip()) <= limit or any(c in value for c in '\r\n\0'):
        raise ValueError('Invalid subscription text')
    return value.strip()


def destination(value, *, service=False):
    value = string(value, 16)
    if not (E164.fullmatch(value) or service and re.fullmatch(r'[0-9]{2,8}', value)):
        raise ValueError('Use an E.164 destination or a supported operator service number')
    return value


def normalized(value):
    return unicodedata.normalize('NFKC', value).replace('−', '-').strip()


def amount(value, separator):
    value = normalized(value)
    alternate = '.' if separator == ',' else ','
    whole, dot, fraction = value.partition(separator)
    if dot and not re.fullmatch('[0-9]{1,6}', fraction):
        raise ValueError('Invalid balance fraction')
    if not re.fullmatch(r'[+-]?(?:[0-9]{1,15}|[0-9]{1,3}([ '
                        + re.escape(alternate) + r'])[0-9]{3}(?:\1[0-9]{3}){0,3})', whole):
        raise ValueError('Invalid balance grouping')
    decimal_string = whole.replace(' ', '').replace(alternate, '') + ('.' + fraction if dot else '')
    number = Decimal(decimal_string)
    return format(number.copy_abs() if not number else number, 'f')


def balance_profile(value):
    obj = fields(value, ('plmn', 'method', 'separator', 'wallets', 'ttl_seconds', 'response_seconds', 'provenance'),
                 ('brand', 'roaming_plmns', 'command', 'destination', 'text', 'sender', 'token', 'menu',
                  'low', 'critical', 'validity_label', 'refresh_seconds'))
    if not re.fullmatch('[0-9]{5,6}', string(obj['plmn'], 6)) or obj['method'] not in ('ussd', 'sms', 'passive_sms'):
        raise ValueError('Invalid operator balance profile')
    if obj['separator'] not in ('.', ','):
        raise ValueError('Select a decimal separator')
    if 'token' in obj and type(obj['token']) is not bool:
        raise ValueError('The SMS response token setting must be true or false')
    integer(obj['ttl_seconds'], 60, 86400 * 30)
    integer(obj['response_seconds'], 5, 3600)
    string(obj['provenance'])
    if 'refresh_seconds' in obj:
        integer(obj['refresh_seconds'], 60, 86400 * 30)
        if obj['method'] == 'passive_sms':
            raise ValueError('Passive SMS has no refresh schedule')
    if 'brand' in obj:
        string(obj['brand'])
    if 'validity_label' in obj:
        string(obj['validity_label'], 40)
    roaming = obj.get('roaming_plmns', [])
    if not isinstance(roaming, list) or len(roaming) > 32 or any(not re.fullmatch('[0-9]{5,6}', string(p, 6)) for p in roaming):
        raise ValueError('Invalid serving PLMN allowlist')
    if obj['method'] == 'ussd':
        if not re.fullmatch(r'[0-9*#]{1,32}', string(obj.get('command'), 32)):
            raise ValueError('Invalid profile USSD command')
        menu = obj.get('menu', [])
        if not isinstance(menu, list) or len(menu) > 4:
            raise ValueError('Invalid balance menu')
        for step in menu:
            fields(step, ('prompt', 'reply'))
            string(step['prompt'])
            if not re.fullmatch(r'[0-9*#]{1,16}', string(step['reply'], 16)):
                raise ValueError('Invalid USSD menu reply')
    else:
        string(obj.get('sender'), 32)
        if obj['method'] == 'sms':
            destination(obj.get('destination'), service=True)
            message = string(obj.get('text'), 70)
            if obj.get('token', False) and message.count('{token}') != 1:
                raise ValueError('A token query must contain one literal token placeholder')
            sms_wire.segments(message.replace('{token}', 'FA0123456789'), sms_wire.Profile('balance-validation'))
    wallets = obj['wallets']
    if not isinstance(wallets, list) or not 1 <= len(wallets) <= 12:
        raise ValueError('Configure the balance wallets')
    for wallet in wallets:
        fields(wallet, ('kind', 'label', 'symbol', 'unit'))
        string(wallet['label'], 32)
        string(wallet['symbol'], 12)
        unit = string(wallet['unit'], 8)
        if wallet['kind'] not in ('main', 'bonus', 'credit', 'allowance') or (wallet['kind'] != 'allowance' and not re.fullmatch('[A-Z]{3}', unit)):
            raise ValueError('Invalid wallet kind or currency')
    labels = [normalized(w['label']).casefold() for w in wallets]
    if len(set(labels)) != len(labels) or sum(w['kind'] == 'main' for w in wallets) != 1:
        raise ValueError('Use unique wallet labels and one main wallet')
    obj = {**obj, **{key: amount(string(obj[key], 24), '.') for key in ('low','critical') if key in obj}}
    if 'critical' in obj and 'low' in obj and Decimal(obj['critical']) > Decimal(obj['low']):
        raise ValueError('The critical threshold exceeds the low threshold')
    return obj


def parse_wallets(text, profile):
    """Parse literal, versioned field labels and units. Ambiguous main values fail closed."""
    if not isinstance(text, str) or len(text) > 4096:
        raise ValueError('Invalid balance response size')
    data = normalized(text)
    output = []
    for wallet in profile['wallets']:
        label = re.escape(normalized(wallet['label']))
        symbol = re.escape(normalized(wallet['symbol']))
        matches = re.findall(r'(?i)(?<!\w)' + label + r'\s*[:=]\s*([+-]?[0-9][0-9., ]{0,25})\s*'
                             + symbol + r'(?!\w)', data)
        if len(matches) > 1:
            raise ValueError('Ambiguous balance wallet')
        if matches:
            output.append({'kind': wallet['kind'], 'amount': amount(matches[0].strip(), profile['separator']),
                           'unit': wallet['unit']})
    if not any(item['kind'] == 'main' for item in output):
        raise ValueError('The main balance was not recognized')
    validity = None
    if label := profile.get('validity_label'):
        match = re.search(r'(?i)(?<!\w)' + re.escape(normalized(label)) + r'\s*[:=]\s*(\d{4}-\d{2}-\d{2})(?!\d)', data)
        if match:
            validity = date.fromisoformat(match[1]).isoformat()
    return output, validity


def hhmm(value):
    if not TIME.fullmatch(string(value, 5)):
        raise ValueError('Use HH:MM in the selected timezone')
    return time.fromisoformat(value)


def timezone(value):
    try:
        return ZoneInfo(string(value, 64))
    except (ValueError, ZoneInfoNotFoundError) as error:
        raise ValueError('Select a known IANA timezone') from error


def activity_action(kind, spec):
    obj = fields(spec, ('mode', 'timezone', 'qualify'),
                 ('seconds', 'at', 'weekday', 'day', 'window', 'jitter', 'grace', 'backoff', 'per_sim', 'per_destination',
                  'global_limit', 'text', 'max_segments', 'setup_seconds', 'ring_seconds', 'connected_seconds', 'max_minutes',
                  'destination'))
    timezone(obj['timezone'])
    if obj['mode'] in ('interval', 'inactivity'):
        integer(obj.get('seconds'), 60, 86400 * 366)
    elif obj['mode'] in ('daily', 'weekly', 'monthly'):
        hhmm(obj.get('at'))
        if obj['mode'] == 'weekly':
            integer(obj.get('weekday'), 0, 6)
        if obj['mode'] == 'monthly':
            integer(obj.get('day'), 1, 31)
    else:
        raise ValueError('Select an activity schedule')
    if 'window' in obj:
        window = obj['window']
        if not isinstance(window, list) or len(window) != 2 or hhmm(window[0]) == hhmm(window[1]):
            raise ValueError('Invalid activity window')
    for key, default, low, high in (
        ('jitter', 0, 0, 3600), ('grace', 1800, 30, 86400 * 7), ('backoff', 60, 5, 86400),
        ('per_sim', 3, 1, 50), ('per_destination', 10, 1, 100), ('global_limit', 100, 1, 250),
    ):
        integer(obj.get(key, default), low, high)
    if kind == 'sms':
        destination(obj.get('destination'))
        if obj['qualify'] not in ('submitted', 'delivered'):
            raise ValueError('Select the required SMS result')
        parts = sms_wire.segments(string(obj.get('text'), 320), sms_wire.Profile('activity-validation'))
        limit = integer(obj.get('max_segments', 1), 1, 3)
        if len(parts) > limit:
            raise ValueError('The activity template exceeds the segment quota')
    elif kind == 'call':
        if 'destination' in obj:
            destination(obj['destination'], service=True)
        if obj['qualify'] not in ('ringing', 'connected'):
            raise ValueError('Select the required call progress')
        for key, default, last in (('setup_seconds', 15, 60), ('ring_seconds', 20, 120),
                                   ('connected_seconds', 5, 60), ('max_minutes', 3, 60)):
            integer(obj.get(key, default), 1, last)
    else:
        raise ValueError('Unknown activity operation')
    return obj


def within_window(spec, now):
    if 'window' not in spec:
        return True
    start, end = map(hhmm, spec['window'])
    local = now.astimezone(timezone(spec['timezone'])).time()
    return start <= local < end if start < end else local >= start or local < end


def calendar_candidate(spec, now):
    zone = timezone(spec['timezone'])
    local = now.astimezone(zone).date()
    if spec['mode'] == 'weekly':
        local -= timedelta(days=(local.weekday() - spec['weekday']) % 7)
    if spec['mode'] == 'monthly':
        local = local.replace(day=min(spec['day'], calendar.monthrange(local.year, local.month)[1]))
    due = datetime.combine(local, hhmm(spec['at']), zone).astimezone(UTC)
    if due <= now:
        return due
    days = 7 if spec['mode'] == 'weekly' else 1
    prior = local.replace(day=1) - timedelta(days=1) if spec['mode'] == 'monthly' else local - timedelta(days=days)
    if spec['mode'] == 'monthly':
        prior = prior.replace(day=min(spec['day'], prior.day))
    return datetime.combine(prior, hhmm(spec['at']), zone).astimezone(UTC)


def occurrence(spec, origin, anchor, now):
    """Most recent eligible occurrence. Civil times use fold zero and shift gaps forward."""
    if spec['mode'] == 'inactivity':
        due = max(origin, anchor or origin) + timedelta(seconds=spec['seconds'])
    elif spec['mode'] == 'interval':
        step = timedelta(seconds=spec['seconds'])
        cycles = (now - origin) // step
        due = origin + step * max(cycles, 1)
    else:
        due = calendar_candidate(spec, now)
    return due if due >= origin and (anchor is None or due > anchor) and due <= now else None


def jitter(sim_id, kind, due, maximum):
    number = int.from_bytes(sha256(f'{sim_id}/{kind}/{due.isoformat()}'.encode()).digest()[:4], 'big')
    return timedelta(seconds=number % (maximum + 1))


def next_occurrence(spec, origin, anchor, now):
    if spec['mode'] == 'inactivity':
        return max(origin, anchor or origin) + timedelta(seconds=spec['seconds'])
    if spec['mode'] == 'interval':
        period = timedelta(seconds=spec['seconds'])
        return origin + max(1, (max(now, anchor or origin) - origin) // period + 1) * period
    search_at = max(origin, now, anchor or origin)
    zone = timezone(spec['timezone'])
    for ahead in range(33):
        candidate = calendar_candidate(spec, search_at + timedelta(days=ahead, hours=1))
        if candidate > search_at:
            return candidate
    local = search_at.astimezone(zone).date()+timedelta(days=33)
    return datetime.combine(local, hhmm(spec['at']), zone).astimezone(UTC)
