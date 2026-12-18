"""Read-only Fibocom STK checks. G600/G610 AT ADD §§4.1–4.2 use decimal command IDs."""

import re


COMMANDS = ('AT+CGMR', 'AT+CFUN?', 'AT+CFUN=?', 'AT+STKPRO=?', 'AT+STKTR=?', 'AT+STKENV=?', 'AT+STKPROF?')


def numbers(text):
    """Accept an explicit list. Never infer command IDs from ranges or text fields."""
    if text.startswith('(') and text.endswith(')'):
        text = text[1:-1].strip()
    if not re.fullmatch(r'[0-9]{1,3}(?: *, *[0-9]{1,3}){0,63}', text):
        return []
    values = [int(n) for n in text.split(',')]
    return values if max(values) <= 255 and len(values) == len(set(values)) else []


def decode(command, lines):
    """Return only normalized fields. An OK alone is expected only for STKENV test."""
    if not lines and command == 'AT+STKENV=?':
        return 'accepted', ''
    if len(lines) != 1:
        return 'unknown', ''
    name = command[2:].rstrip('=?')
    data = re.sub(r'^' + re.escape(name) + r' *[:=] *', '', lines[0])
    if command == 'AT+CGMR':
        revision = re.fullmatch(r'("?)((?i:G610)[A-Za-z0-9_.-]{0,59})\1', data)
        if revision:
            return 'reported', revision[2]
    elif command == 'AT+STKPROF?':
        profile = re.fullmatch(r'([0-9]{1,3}) *, *"([a-fA-F0-9]{2,510})"', data)
        if profile and int(profile[1]) * 2 == len(profile[2]):
            return 'reported', str(int(profile[1]))
    elif command == 'AT+CFUN?':
        if re.fullmatch(r'[0-9]{1,2}(?: *, *[0-9]{1,2})?', data):
            return 'reported', data.replace(' ', '')
    else:
        codes = numbers(data)
        if codes and (command == 'AT+CFUN=?' or 0 not in codes):
            return 'reported', ','.join(map(str, codes))
    return 'unknown', ''


def verdict(checks):
    """Capabilities advertised by tests are independent of activation and a live SIM menu."""
    replies = {item['command']: item for item in checks if item['status'] in ('reported', 'accepted')}
    pro, tr, env = (replies.get(cmd) for cmd in ('AT+STKPRO=?', 'AT+STKTR=?', 'AT+STKENV=?'))
    if (pro and tr and env and all({36, 37}.issubset(numbers(item['value'])) for item in (pro, tr))
            and (env['status'] == 'accepted' or 211 in numbers(env['value']))):
        return 'advertised'
    if any((pro, tr, env, replies.get('AT+STKPROF?'))):
        return 'partial'
    return 'unknown'
