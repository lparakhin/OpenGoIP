"""ETSI TS 102 223 menu objects and bounded Quectel M26 AT operations."""

import re
import unicodedata


# TS 23.038 default alphabet. Alpha Identifiers use unpacked septets.
GSM = (
    '@£$¥èéùìòÇ\nØø\rÅåΔ_ΦΓΛΩΠΨΣΘΞ\x1bÆæßÉ'
    ' !"#¤%&\'()*+,-./0123456789:;<=>?'
    '¡ABCDEFGHIJKLMNOPQRSTUVWXYZÄÖÑÜ§'
    '¿abcdefghijklmnopqrstuvwxyzäöñüà'
)
EXTENSION = {10: '\f', 20: '^', 40: '{', 41: '}', 47: '\\', 60: '[', 61: '~', 62: ']', 64: '|', 101: '€'}


def check(condition):
    if not condition:
        raise ValueError('Invalid or unsupported SIM Toolkit data.')


def alpha(raw):
    """TS 31.101 Annex A. Reject bad encodings rather than selecting by misleading text."""
    if raw[:1] == b'\x80':
        raw = raw[1:]
        if len(raw) % 2:
            check(raw[-1] == 255)
            raw = raw[:-1]
        text = raw.decode('utf-16-be').rstrip('\uffff')
    else:
        base = None
        if raw[:1] in (b'\x81', b'\x82'):
            start = 3 if raw[0] == 0x81 else 4
            check(len(raw) >= start and len(raw) >= start + raw[1] and not raw[start + raw[1]:].strip(b'\xff'))
            base = raw[2] << 7 if start == 3 else int.from_bytes(raw[2:4], 'big')
            raw = raw[start:start + raw[1]]
        else:
            raw = raw.rstrip(b'\xff')
        chars = []
        values = iter(raw)
        for value in values:
            if value == 27:
                ext = next(values, None)
                check(ext in EXTENSION)
                chars.append(EXTENSION[ext])
            elif value < 128:
                chars.append(GSM[value])
            else:
                check(base is not None and base + value - 128 <= 0xffff)
                chars.append(chr(base + value - 128))
        text = ''.join(chars)
    check(all(unicodedata.category(c) not in ('Cs', 'Cf', 'Cc') or c in '\r\n' for c in text))
    return ' '.join(text.split())


def length(data, pos):
    check(pos < len(data))
    value = data[pos]
    if value == 0x81:
        check(pos + 1 < len(data) and data[pos + 1] >= 128)
        return data[pos + 1], pos + 2
    check(value < 128)
    return value, pos + 1


def fields(data):
    pos = 0
    while pos < len(data):
        tag = data[pos]
        check(tag & 127 not in (0, 127))
        size, pos = length(data, pos + 1)
        check(pos + size <= len(data))
        yield tag, data[pos:pos + size]
        pos += size


def proactive(data):
    """Keep only titles, item identifiers, labels and command correlation fields."""
    check(2 <= len(data) <= 256 and data[0] == 0xd0)
    size, start = length(data, 1)
    check(size + start == len(data))
    parts = list(fields(data[start:]))
    check(len(parts) >= 2 and parts[0][0] & 127 == 1 and len(parts[0][1]) == 3)
    check(parts[1][0] & 127 == 2 and parts[1][1] == b'\x81\x82')
    number, kind, qualifier = parts[0][1]
    result = {'number': number, 'type': kind, 'qualifier': qualifier, 'tag': parts[0][0]}
    if kind not in (0x24, 0x25):
        return result
    title = None
    items = []
    removed = False
    for tag, value in parts[2:]:
        key = tag & 127
        if key == 5:
            check(title is None)
            title = alpha(value)
        elif key == 15:
            check(not removed)
            if not value:
                check(kind == 0x25 and not items)
                removed = True
                continue
            check(value[0] and not any(item['id'] == value[0] for item in items))
            items.append({'id': value[0], 'label': alpha(value[1:])})
        else:
            check(key not in (1, 2) and (not tag & 128 or key in (0x10, 0x18, 0x1e, 0x1f, 0x50, 0x51)))
    check(bool(items) or removed)
    return dict(result, title=title or '', items=items)


def response_result(body, menu):
    parts = list(fields(body))
    check(len(parts) >= 3 and [tag & 127 for tag, _ in parts[:3]] == [1, 2, 3])
    check(parts[0][1] == details(menu) and parts[1][1] == b'\x82\x81' and parts[2][1])
    return parts[2][1][0]


def details(menu):
    return bytes([menu['number'], menu['type'], menu['qualifier']])


def choice(menu, action):
    """Use only the identifier in the current SIM menu. No arbitrary APDUs."""
    item = action.get('item')
    if action.get('action') == 'select':
        check(type(item) is int and any(i['id'] == item and i['label'] for i in menu['items']))
        item_tlv = bytes((0x90, 1, item))
    else:
        check(action.get('action') in ('back', 'cancel') and menu['type'] == 0x24)
        item_tlv = b''
    if menu['type'] == 0x25:
        # ENVELOPE(MENU SELECTION) from the keypad to the UICC.
        data = bytes.fromhex('D3 07 82 02 01 81') + item_tlv
        name = 'STKENV'
    else:
        check(menu['type'] == 0x24)
        # TERMINAL RESPONSE. Repeat the original command details for SELECT ITEM.
        code = {'select': 0, 'back': 0x11, 'cancel': 0x10}[action['action']]
        data = bytes([menu['tag'], 3]) + details(menu) + bytes.fromhex('02 02 82 81 83 01') + bytes([code]) + item_tlv
        name = 'STKTR'
    return f'AT+{name}="{data.hex().upper()}"'


def indication(line):
    if re.fullmatch(r'\+STKPCI:\s*[23]', line):
        return {'end': int(line[-1])}
    match = re.fullmatch(r'\+STKPCI:\s*([01]),\s*"((?:[0-9A-Fa-f]{2}){0,256})"', line)
    check(match is not None)
    if not match[2]:
        return None
    return proactive(bytes.fromhex(match[2]))
