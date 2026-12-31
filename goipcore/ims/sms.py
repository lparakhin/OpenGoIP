"""SMS over IMS. TS 24.341, TS 24.011 and TS 23.040."""

from dataclasses import dataclass, field, replace
import re

from .compression import decompress


ALPHABET = ("@£$¥èéùìòÇ\nØø\rÅåΔ_ΦΓΛΩΠΨΣΘΞ\x1bÆæßÉ !\"#¤%&'()*+,-./0123456789"
            ":;<=>?¡ABCDEFGHIJKLMNOPQRSTUVWXYZÄÖÑÜ§¿abcdefghijklmnopqrstuvwxyzäöñüà")
EXT = dict(zip((10, 20, 40, 41, 47, 60, 61, 62, 64, 101), '\f^{}\\[~]|€'))
NUMBER = r'\+?[0-9]{3,20}'
GSM = {c: bytes([i]) for i, c in enumerate(ALPHABET) if i != 27}
GSM.update({c: bytes([27, i]) for i, c in EXT.items()})


def coding(text):
    """Choose one TP-DCS for the entire message, including all its parts."""
    return 0 if all(c in GSM for c in text) else 8


def bcd(number):
    if not re.fullmatch(NUMBER, number):
        raise ValueError('Invalid telephone number.')
    value = number.lstrip('+')
    if len(value) % 2:
        value += 'f'
    return bytes.fromhex(''.join(value[i+1]+value[i] for i in range(0, len(value), 2)))


def segments(text):
    """Keep escape sequences and UTF-16 surrogate pairs in the same part."""
    if not text or '\0' in text or len(text.encode()) > 3000:
        raise ValueError('Invalid SMS length.')
    if coding(text) == 0:
        widths = [len(GSM[c]) for c in text]
        single, limit = 160, 153
    else:
        widths = [2 if ord(c) > 65535 else 1 for c in text]
        single, limit = 70, 67
    if sum(widths) <= single:
        return [text]
    parts = []
    start = used = 0
    for i, size in enumerate(widths):
        if used + size > limit:
            parts.append(text[start:i])
            start, used = i, 0
        used += size
    return parts + [text[start:]]


def pack_gsm7(text, header):
    """TS 23.040 TP-UDL counts the UDH and its fill bits in septets."""
    skip = (len(header)*8 + 6)//7
    bits = int.from_bytes(header, 'little')
    length = skip
    for char in text:
        if char not in GSM:
            raise ValueError('Invalid GSM-7 character.')
        for value in GSM[char]:
            bits |= value << (7*length)
            length += 1
    return length, bits.to_bytes((7*length + 7)//8, 'little')


def submit(number, centre, text, ref, *, group=0, total=1, part=1, dcs=None):
    """One SMS-SUBMIT, with a status report request and a separate RP destination."""
    if not 1 <= part <= total <= 255 or not 1 <= len(text) <= 160 or '\0' in text:
        raise ValueError('Invalid SMS part.')
    header = bytes([5, 0, 3, group, total, part]) if total > 1 else b''
    dcs = coding(text) if dcs is None else dcs
    if dcs == 0:
        length, data = pack_gsm7(text, header)
    elif dcs == 8:
        data = header + text.encode('utf-16-be')
        length = len(data)
    else:
        raise ValueError('Unsupported SMS encoding.')
    if len(data) > 140 or number.lstrip('+') == centre.lstrip('+'):
        raise ValueError('Check SMS length, SMS centre and recipient.')
    receiver = bytes([len(number.lstrip('+')), 0x91 if number.startswith('+') else 0x81]) + bcd(number)
    tpdu = bytes([0x61 if total > 1 else 0x21, ref]) + receiver + bytes([0, dcs, length]) + data
    sca = bytes([0x91 if centre.startswith('+') else 0x81]) + bcd(centre)
    return bytes([0, ref, 0, len(sca)]) + sca + bytes([len(tpdu)]) + tpdu


def gsm7(data, start, count):
    if count < 0 or (start+count)*7 > len(data)*8:
        raise ValueError()
    bits = int.from_bytes(data, 'little') >> (start*7)
    return _gsm_chars((bits >> (7*i)) & 127 for i in range(count))


def _gsm_chars(values, *, strict=False):
    result, escape = [], False
    for val in values:
        if escape:
            if strict and val not in EXT:
                raise ValueError('Unknown GSM escape.')
            result.append(EXT.get(val, ' '))
            escape = False
        elif val == 27:
            escape = True
        else:
            result.append(ALPHABET[val])
    if strict and escape:
        raise ValueError('Truncated GSM escape.')
    return ''.join(result)


def compressed_text(data):
    """TS 23.040 section 3.9. Only the compression header selects the alphabet."""
    encoding, raw = decompress(data)
    if encoding == 'binary':
        raise ValueError('Binary compressed data.')
    text = _gsm_chars(raw, strict=True) if encoding == 'gsm7' else raw.decode(encoding)
    if not text or '\0' in text:
        raise ValueError('Invalid compressed text.')
    return text


def address(raw, size=None):
    if not 2 <= len(raw) <= 12:
        raise ValueError()
    if raw[0] & 0x70 == 0x50 and size is not None:
        return gsm7(raw[1:], 0, size*4//7)
    number = ''.join(f'{v & 15:x}{v >> 4:x}' for v in raw[1:]).removesuffix('f')
    # TP-OA and TP-RA can contain dial symbols. Keep the RP centre and
    # outgoing telephone-number checks separate from incoming addresses.
    if size is not None:
        number = number.replace('a', '*').replace('b', '#')
    if not re.fullmatch(r'[0-9*#]+', number) or size is not None and len(number) != size:
        raise ValueError()
    return ('+' if raw[0] & 0x70 == 0x10 else '') + number


@dataclass(frozen=True)
class Concat:
    reference: bytes  # Keep the width. 0x00 and 0x0000 are different references.
    total: int
    part: int


def user_header(header):
    """Read each information element within TP-UDHL. The reference can occur anywhere."""
    concat, ports, national = None, b'', False
    while header:
        if len(header) < 2 or header[1] > len(header)-2:
            raise ValueError('Invalid SMS header length.')
        tag, size = header[:2]
        value, header = header[2:2+size], header[2+size:]
        if tag in (0x00, 0x08):
            if concat or size != (3 if tag == 0 else 4) or not 1 <= value[-1] <= value[-2]:
                raise ValueError('Invalid SMS concatenation header.')
            concat = Concat(value[:-2], value[-2], value[-1])
        elif tag in (0x04, 0x05):
            if ports or size != (2 if tag == 4 else 4):
                raise ValueError('Invalid SMS port header.')
            ports = value
        elif tag in (0x24, 0x25):
            national = True
    return concat, ports, national


@dataclass(frozen=True)
class Report:
    kind: str
    ref: int
    peer: str = ''
    text: str = ''
    centre: str = ''
    status: int = 0
    message_ref: int = 0
    dcs: int = 0
    concat: Concat | None = None
    ports: bytes = b''
    timestamp: bytes = b''
    undecoded: bytes = field(default=b'', repr=False)
    fragment: bytes = field(default=b'', repr=False)
    tpdu: bytes = field(default=b'', repr=False)
    rp_oa: bytes = field(default=b'', repr=False)
    rp_data: bytes = field(default=b'', repr=False, compare=False)


def acknowledgement(ref):
    """RP-ACK with an empty SMS-DELIVER-REPORT for a non-download message."""
    return bytes((2, ref, 0x41, 2, 0, 0))


def parse(data):
    """Separate an unsupported SMS-DELIVER encoding from a malformed RP or TP frame."""
    if len(data) < 2:
        raise ValueError()
    kind, ref = data[:2]
    if kind in (3, 5):
        offset = 2
        if kind == 5:
            if len(data) < 4 or not 1 <= data[2] <= min(2, len(data)-3):
                raise ValueError('Invalid RP cause.')
            offset = 3 + data[2]
        extra = data[offset:]
        if extra and (len(extra) < 3 or extra[0] != 0x41 or extra[1] != len(extra)-2):
            raise ValueError('Invalid RP user data.')
        return Report('ack', ref) if kind == 3 else Report('error', ref, status=data[3] & 127)
    if kind != 1 or len(data) < 6:
        raise ValueError()
    end = 3 + data[2]
    if end+2 >= len(data) or data[end] or data[end+1] != len(data)-end-2:
        raise ValueError()
    centre = address(data[3:end]) if end > 3 else ''
    report = parse_tpdu(data[end+2:], ref, centre, rp_oa=data[3:end])
    # Keep wire bytes, including the original RP address and any optional
    # status report fields. Discard indications and decoded text stay out.
    if report.kind in ('ota', 'delivery') or report.undecoded:
        return replace(report, rp_data=bytes(data))
    return report


def parse_tpdu(tp: bytes, ref=0, centre='', *, rp_oa=b'') -> Report:
    """Parse an incoming TPDU from an RP frame or the retained IMS inbox."""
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
    if len(tp) < end+10:
        raise ValueError()
    dcs, length, payload = tp[end+1], tp[end+9], tp[end+10:]
    if len(payload) > 140 or length > 160 or bool(length) != bool(payload):
        raise ValueError()

    def unsupported():
        return Report('unsupported', ref, peer, centre=centre, dcs=dcs, undecoded=tp)

    # TS 23.040 section 9.2.3.9. Only SIM data download with binary class 2
    # can enter the USIM path. Each TPDU goes to the card with its own UDH.
    if tp[end] == 0x7f and dcs in (0x16, 0xf6):
        if not payload or length != len(payload):
            raise ValueError('Invalid binary SMS length.')
        if tp[0] & 64:
            if payload[0]+1 >= length:
                raise ValueError('Invalid download header.')
            user_header(payload[1:1+payload[0]])
        return Report('ota', ref, peer, centre=centre, dcs=dcs, tpdu=tp, rp_oa=rp_oa)
    if tp[end] == 0x7f:
        # A non-download coding must never turn SIM traffic into user text.
        return Report('sim_data', ref, peer, centre=centre, dcs=dcs, undecoded=tp)

    # Keep binary WAP port traffic visible. A port alone does not identify MMS.
    if (dcs in (4, 0x14, 0x15, 0x17, 0xf4, 0xf5, 0xf7) and tp[0] & 64
            and payload and length == len(payload) and payload[0] < length):
        _, ports, _ = user_header(payload[1:1+payload[0]])
        if len(ports) == 4 and ports[:2] == b'\x0b\x84':
            return Report('wap', ref, peer, centre=centre, dcs=dcs, ports=ports, undecoded=tp)

    # TS 23.038 section 4. In the message-waiting groups bit 3 indicates
    # activity, not the alphabet. Group C requests discard after indication.
    compressed = dcs & 0xe0 == 0x20
    if compressed:
        if dcs & 0x13 == 0x12 or len(payload) != length:
            return unsupported()
        alphabet = None
    elif dcs in (0xF0, 0xF1, 0xF3):
        alphabet = 0
    elif (dcs & 0xF4) in (0xC0, 0xD0, 0xE0):
        alphabet = 8 if dcs >= 0xE0 else 0
    else:
        alphabet = dcs & 0x0c
        if not dcs & 0xe0 and alphabet == 4 and len(payload) != length:
            raise ValueError()
        # Binary, SIM class 2 and reserved DCS.
        if dcs & 0xe0 or dcs & 0x13 == 0x12 or alphabet not in (0, 8):
            return unsupported()
    offset, concat, ports = 0, None, b''
    if tp[0] & 64:
        if not payload or payload[0] >= len(payload):
            raise ValueError()
        offset = 1 + payload[0]
        concat, ports, national = user_header(payload[1:offset])
        if national and (alphabet == 0 or compressed):
            return unsupported()
    if compressed:
        if ports or offset == len(payload):
            return unsupported()
        if concat and concat.total > 1:
            # Keep each uncompressed UDH to check the TP-UD size during assembly.
            # Only the first part has the compression header and the last has the footer.
            return Report('incoming', ref, peer, centre=centre, dcs=dcs, concat=concat,
                          timestamp=tp[end+2:end+9], fragment=payload, undecoded=tp)
        try:
            text = compressed_text(payload[offset:])
        except ValueError:
            return unsupported()
    elif alphabet == 8 and len(payload) == length:
        try:
            text = payload[offset:].decode('utf-16-be')
        except UnicodeDecodeError:
            # Some senders split a UTF-16 pair at the part boundary. Retain
            # wire bytes until the complete message can be decoded strictly.
            if concat and concat.total > 1 and (len(payload) - offset) % 2 == 0:
                return Report('incoming', ref, peer, centre=centre, dcs=dcs, concat=concat, ports=ports,
                              timestamp=tp[end+2:end+9], fragment=payload[offset:], undecoded=tp)
            return unsupported()
    elif alphabet == 0 and len(payload) == (length*7+7)//8:
        skip = (offset*8+6)//7
        text = gsm7(payload, skip, length-skip)
    else:
        raise ValueError()
    if dcs & 0xF0 == 0xC0:
        return Report('mwi', ref, peer, centre=centre, dcs=dcs)
    if '\0' in text:
        return unsupported()
    return Report('incoming', ref, peer, text, centre, dcs=dcs, concat=concat, ports=ports,
                  timestamp=tp[end+2:end+9])
