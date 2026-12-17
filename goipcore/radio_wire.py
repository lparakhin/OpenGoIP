"""Typed GoIP-1 radio controls and Fibocom G610 result parsing."""

import re

from . import sms_wire


AT_EVENT = re.compile(
    rb'AT:([0-9]{1,10});count:([0-9]{1,10});id:(' + sms_wire.TOKEN +
    rb');password:(' + sms_wire.TOKEN + rb');receive:(.*)', re.DOTALL,
)
AT_REPLY = re.compile(rb'(ATSTART|ATCMD|ATALIVE|STOP|ERROR) ([0-9]{1,10}) (OK|Not_Start|PasswordError)')
PLMN = re.compile(r'[0-9]{5,6}')
OPERATOR = re.compile(
    r'\(([0-3]),\s*"([^"]*)",\s*"([^"]*)",\s*"([0-9]{5,6})"(?:,\s*([0-9]{1,2}))?\s*\)'
)
COPS = re.compile(r'\+COPS:\s*([0-4])(?:\s*,\s*([0-2])\s*,\s*"([^"]*)"(?:\s*,\s*[0-9]+)?)?\s*')
CHANNEL = re.compile(r'(?:\+BCCH(?:[13])?|\+GTBCCH):\s*([0-9]{1,4})(?=\s*(?:,|$))')
CREG = re.compile(r'\+CREG:\s*([0-3])\s*,\s*([0-9]|1[01])(?:\s*,(.*))?')


def valid_channel(value):
    return type(value) is int and 0 <= value <= 1023


def packet(verb, ident, key, command=None):
    secret = sms_wire.token(key)
    if len(secret) > 64:
        raise ValueError('The GoIP radio bridge needs an SMS Server password of at most 64 bytes.')
    tokens = [verb, sms_wire.number(ident)]
    if command is not None:
        tokens.append(sms_wire.token(command.encode('ascii')))
    return b' '.join((*tokens, secret))


def commands(request):
    """Build only the commands for the validated portal operation."""
    target, action = request['target'], request['action']
    if action == 'scan':
        return ('AT+COPS=?',) if target == 'operator' else ('AT+GTBCCH=?',)
    if action == 'read':
        return ('AT+COPS?', 'AT+CREG?') if target == 'operator' else ('AT+GTBCCH?',)
    manual = request['mode'] == 'manual'
    if target == 'operator':
        select = f'AT+COPS=1,2,"{request["value"]}"' if manual else 'AT+COPS=0'
        if manual:
            return (select, 'AT+COPS=3,2', 'AT+COPS?', 'AT+COPS=3,0', 'AT+CREG?')
        return (select, 'AT+COPS?', 'AT+CREG?')
    if manual:
        return ('AT+GTBCCH=0', f'AT+GTBCCH=1,{request["value"]}', 'AT+GTBCCH?')
    return ('AT+GTBCCH=0', 'AT+GTBCCH?')


def read_lines(command, payload):
    """Keep only lines associated with the selected radio command."""
    prefixes = {'AT+COPS=?': ('+COPS:', '('), 'AT+COPS?': ('+COPS:',), 'AT+CREG?': ('+CREG:',),
                'AT+GTBCCH=?': ('+BCCH:', '+BCCH1:', '+GTBCCH:', '+BCCH '),
                'AT+GTBCCH?': ('+BCCH:', '+BCCH1:', '+BCCH3:', '+GTBCCH:', '+BCCH ')}
    for data in payload.decode('utf-8', errors='replace').splitlines():
        line = data.strip()
        if line.startswith(prefixes.get(command, ())):
            yield 'data', line
        elif line == 'OK':
            yield 'ok', ''
        elif line in ('ERROR', 'NO CARRIER') or line.startswith(('+CME ERROR:', '+CMS ERROR:')):
            yield 'error', ''
        elif line in (command, 'write:' + command):
            yield 'echo', ''


def scans_operators(lines):
    if not any(line.startswith('+COPS:') for line in lines):
        return None
    data = ' '.join(line.removeprefix('+COPS:') for line in lines).strip()
    remainder = OPERATOR.sub('', data).strip(' ,')
    if remainder and not re.fullmatch(r'\([\d,\s-]+\)\s*,\s*\([\d,\s-]+\)', remainder):
        return None
    operators = {}
    for status, long, short, plmn, rat in OPERATOR.findall(data):
        if len(operators) >= 64 and plmn not in operators:
            return None
        item = operators.setdefault(plmn, {'plmn': plmn, 'name': (long or short or plmn)[:64],
                                           'availability': int(status), 'access_technologies': []})
        if status == '2' or (status == '1' and item['availability'] != 2):
            item['availability'] = int(status)
        if rat and int(rat) not in item['access_technologies']:
            item['access_technologies'].append(int(rat))
    return {'operators': list(operators.values())}


def scans_bcch(lines):
    channels = set()
    if not lines:
        return None
    for line in lines:
        data = (line.partition(':')[2] if ':' in line else line.removeprefix('+BCCH ')).strip()
        if 'LOCKED' in data.upper().replace('UNLOCKED', ''):
            return {'channels': [], 'locked': True}
        data = re.sub(r'^\([0-9,\s-]+\)\s*,?\s*', '', data)
        if data and not re.fullmatch(r'(?:[0-9]{1,4}(?:\s*,\s*[0-9]{1,4})*|UNLOCKED)', data, re.I):
            return None
        channels.update(int(channel) for channel in re.findall(r'[0-9]+', data) if valid_channel(int(channel)))
    return {'channels': sorted(channels), 'locked': False}


def registration(line):
    """TS 27.007 §7.2 read response. The first field is the reporting mode."""
    match = CREG.fullmatch(line)
    if not match:
        return None
    result = {'registration': int(match[2])}
    # LAC, CI and AcT may be empty. Never interpret them as a reject cause.
    fields = [value.strip() for value in (match[3] or '').split(',')]
    if (match[1] == '3' and match[2] == '3' and len(fields) == 5 and
            fields[3] in ('0', '1') and re.fullmatch(r'[0-9]{1,3}', fields[4]) and int(fields[4]) <= 255):
        result.update(cause_type=int(fields[3]), reject_cause=int(fields[4]))
    return result


def observe(command, lines):
    if command == 'AT+COPS=?':
        return scans_operators(lines)
    if command == 'AT+GTBCCH=?':
        return scans_bcch(lines)
    for line in lines:
        if command == 'AT+COPS?' and (match := COPS.fullmatch(line)):
            mode = {'0': 'auto', '1': 'manual', '2': 'deregistered', '4': 'fallback'}.get(match[1], 'unknown')
            value = match[3] if match[2] == '2' and PLMN.fullmatch(match[3]) else None
            return {'mode': mode, 'value': value, 'operator_name': match[3][:64] if match[2] in ('0', '1') else None}
        if command == 'AT+GTBCCH?':
            if re.fullmatch(r'\+(?:BCCH[13]?|GTBCCH)(?::\s*|\s+)UNLOCKED', line, re.I):
                return {'mode': 'auto', 'value': None}
            if match := CHANNEL.match(line):
                channel = int(match[1])
                if valid_channel(channel):
                    return {'mode': 'manual', 'value': channel}
        if command == 'AT+CREG?' and (result := registration(line)):
            return result
    if command in ('AT+COPS?', 'AT+GTBCCH?', 'AT+CREG?'):
        return None
    return {}
