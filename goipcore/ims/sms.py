"""Text SMS over IMS. TS 24.341, TS 24.011 and TS 23.040."""

from dataclasses import dataclass
import re


ALPHABET = ("@£$¥èéùìòÇ\nØø\rÅåΔ_ΦΓΛΩΠΨΣΘΞ\x1bÆæßÉ !\"#¤%&'()*+,-./0123456789"
            ":;<=>?¡ABCDEFGHIJKLMNOPQRSTUVWXYZÄÖÑÜ§¿abcdefghijklmnopqrstuvwxyzäöñüà")
EXT = dict(zip((10, 20, 40, 41, 47, 60, 61, 62, 64, 101), '\f^{}\\[~]|€'))
NUMBER = r'\+?[0-9]{3,20}'


def bcd(number):
    if not re.fullmatch(NUMBER, number):
        raise ValueError('Invalid telephone number.')
    value = number.lstrip('+')
    if len(value) % 2:
        value += 'f'
    return bytes.fromhex(''.join(value[i+1]+value[i] for i in range(0, len(value), 2)))


def segments(text):
    """Keep scalar values intact. The six-byte concatenation header leaves 67 UCS-2 units."""
    if not text or '\0' in text or len(text.encode()) > 3000:
        raise ValueError('Invalid SMS length.')
    if len(text.encode('utf-16-be')) <= 140:
        return [text]
    parts = []
    start = used = 0
    for i, char in enumerate(text):
        size = 2 if ord(char) > 65535 else 1
        if used + size > 67:
            parts.append(text[start:i])
            start, used = i, 0
        used += size
    return parts + [text[start:]]


def submit(number, centre, text, ref, *, group=0, total=1, part=1):
    """One SMS-SUBMIT, with a status report request and a separate RP destination."""
    data = text.encode('utf-16-be')
    if total > 1:
        data = bytes([5, 0, 3, group, total, part]) + data
    if not 0 < len(data) <= 140 or '\0' in text or number.lstrip('+') == centre.lstrip('+'):
        raise ValueError('Check SMS length, SMS centre and recipient.')
    receiver = bytes([len(number.lstrip('+')), 0x91 if number.startswith('+') else 0x81]) + bcd(number)
    tpdu = bytes([0x61 if total > 1 else 0x21, ref]) + receiver + bytes([0, 8, len(data)]) + data
    sca = bytes([0x91 if centre.startswith('+') else 0x81]) + bcd(centre)
    return bytes([0, ref, 0, len(sca)]) + sca + bytes([len(tpdu)]) + tpdu


def gsm7(data, start, count):
    if count < 0 or (start+count)*7 > len(data)*8:
        raise ValueError()
    bits = int.from_bytes(data, 'little') >> (start*7)
    result, escape = [], False
    for _ in range(count):
        val, bits = bits & 127, bits >> 7
        if escape:
            result.append(EXT.get(val, ' '))
            escape = False
        elif val == 27:
            escape = True
        else:
            result.append(ALPHABET[val])
    return ''.join(result)


def address(raw, size=None):
    if not 2 <= len(raw) <= 12:
        raise ValueError()
    if raw[0] & 0x70 == 0x50 and size is not None:
        return gsm7(raw[1:], 0, size*4//7)
    number = ''.join(f'{v & 15:x}{v >> 4:x}' for v in raw[1:]).removesuffix('f')
    if not number.isdigit() or size is not None and len(number) != size:
        raise ValueError()
    return ('+' if raw[0] & 0x70 == 0x10 else '') + number


@dataclass(frozen=True)
class Report:
    kind: str
    ref: int
    peer: str = ''
    text: str = ''
    centre: str = ''
    status: int = 0
    message_ref: int = 0


def parse(data):
    """Accept network RP-ACK, RP-ERROR, SMS-STATUS-REPORT and text SMS-DELIVER only."""
    if len(data) < 2:
        raise ValueError()
    kind, ref = data[:2]
    if kind == 3:
        return Report('ack', ref)
    if kind == 5 and len(data) >= 4 and 0 < data[2] <= len(data)-3:
        return Report('error', ref, status=data[3] & 127)
    if kind != 1 or len(data) < 6:
        raise ValueError()
    end = 3 + data[2]
    if end+2 >= len(data) or data[end] or data[end+1] != len(data)-end-2:
        raise ValueError()
    centre = address(data[3:end]) if end > 3 else ''
    tp = data[end+2:]
    if len(tp) < 5 or tp[0] & 3 not in (0, 2):
        raise ValueError()
    report = bool(tp[0] & 2)
    cursor = 2 if report else 1
    digits = tp[cursor]
    end = cursor + 2 + (digits+1)//2
    peer = address(tp[cursor+1:end], digits)
    if report:
        if len(tp) < end+15:
            raise ValueError()
        return Report('delivery', ref, peer, centre=centre, status=tp[end+14], message_ref=tp[1])
    if len(tp) < end+10 or tp[end] == 0x7f:
        raise ValueError()
    dcs, length, payload = tp[end+1], tp[end+9], tp[end+10:]
    if len(payload) > 140 or dcs & 0xc0 or dcs & 0x20 or dcs & 0x13 == 0x12:
        raise ValueError()
    offset = 0
    if tp[0] & 64:
        if not payload or payload[0] >= len(payload):
            raise ValueError()
        offset = 1 + payload[0]
    if dcs & 12 == 8 and len(payload) == length:
        text = payload[offset:].decode('utf-16-be')
    elif dcs & 12 == 0 and len(payload) == (length*7+7)//8:
        skip = (offset*8+6)//7
        text = gsm7(payload, skip, length-skip)
    else:
        raise ValueError()
    if '\0' in text:
        raise ValueError()
    return Report('incoming', ref, peer, text, centre)
