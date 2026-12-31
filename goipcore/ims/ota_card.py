"""Restricted USIM SMS-PP download and proof of receipt (TS 31.111, TS 31.115)."""

from dataclasses import dataclass

from .. import toolkit
from . import sms


# Profile download, SMS-PP data download and SEND SHORT MESSAGE only.
PROFILE = bytes.fromhex('80 10 00 00 04 13 00 00 02')


@dataclass(frozen=True, repr=False)
class PoR:
    command: bytes
    tpdu: bytes
    smsc: bytes = b''


def tlv(tag, value):
    toolkit.check(len(value) <= 255)
    return bytes([tag]) + (b'' if len(value) < 128 else b'\x81') + bytes([len(value)]) + value


def envelope(report):
    """Keep both addresses and the complete SMS-DELIVER TPDU exactly as received."""
    tp, centre = report.tpdu, report.rp_oa
    parsed = sms.parse_tpdu(tp)
    toolkit.check(report.kind == parsed.kind == 'ota' and report.dcs == parsed.dcs)
    data = bytes.fromhex('82 02 83 81')  # network to UICC
    if centre:
        sms.address(centre)
        data += tlv(6, centre)
    packet = tlv(0xd1, data + tlv(0x8b, tp))
    return bytes([0x80, 0xc2, 0, 0, len(packet)]) + packet + b'\0'


def terminal_response(details, result, cause):
    tag, command = details
    toolkit.check(tag in (1, 0x81) and len(command) == 3)
    toolkit.check(result in (0, 0x20, 0x21, 0x30, 0x31, 0x32, 0x35, 0x36)
                  and (cause is not None) == (result in (0x20, 0x21, 0x35)))
    status = bytes([result]) if cause is None else bytes([result, cause])
    data = tlv(tag, command) + bytes.fromhex('02 02 82 81') + tlv(0x83, status)
    return bytes([0x80, 0x14, 0, 0, len(data)]) + data


def proactive(data):
    """Extract the command number even if the remaining fields are unsupported."""
    toolkit.check(2 <= len(data) <= 256 and data[0] == 0xd0)
    size, start = toolkit.length(data, 1)
    toolkit.check(size + start == len(data))
    fields = toolkit.fields(data[start:])
    details = next(fields, None)
    toolkit.check(details and details[0] & 127 == 1 and len(details[1]) == 3)
    return details, fields


def _parts(header):
    """Limit a response to one proof marker and one optional concatenation IE."""
    concat, _, _ = sms.user_header(header)
    marker = False
    while header:
        tag, size = header[:2]
        if tag == 0x71:
            toolkit.check(not marker and not size)
            marker = True
        else:
            toolkit.check(tag in (0, 8))
        header = header[2+size:]
    return concat or sms.Concat(b'', 1, 1), marker


def _proof(tp, smsc, continuation):
    # A card may leave TP-UDHI clear. The first TP-UD must still have IEI 71.
    toolkit.check(len(tp) >= 10 and tp[0] & 3 == 1 and 1 <= tp[2] <= 20)
    pid = 4 + (tp[2]+1)//2
    udl = pid + 2 + (0, 7, 1, 7)[tp[0] >> 3 & 3]
    toolkit.check(udl < len(tp) and 1 <= len(tp)-udl-1 == tp[udl] <= 140)
    destination = sms.address(tp[3:pid], tp[2])
    toolkit.check(destination.removeprefix('+').isdigit() and tp[pid] in (0, 0x7f)
                  and (tp[pid+1] == 4 or tp[pid+1] & 0xfc in (0x14, 0xf4)))
    data = tp[udl+1:]
    toolkit.check(data[0]+1 < len(data))
    part, marker = _parts(data[1:1+data[0]])
    packet = data[1+data[0]:]
    key = (smsc, tp[2:pid+2], part.reference, part.total)
    if continuation is None:
        toolkit.check(part.part == 1 and marker and len(packet) >= 3)
        # RPL excludes its own two octets. RHL includes at least TAR, CNTR,
        # PCNTR and the response status. Only the UICC processes their contents.
        remaining = int.from_bytes(packet[:2]) + 2
        toolkit.check(10 <= packet[2] <= remaining - 3)
    else:
        previous, expected, remaining = continuation
        toolkit.check(key == previous and part.part == expected)
    remaining -= len(packet)
    count = part.total - part.part
    toolkit.check(count <= remaining <= count * (134 if len(part.reference) == 1 else 133))
    if count:
        return key, part.part+1, remaining


def proof(command, fields, continuation):
    """Only a USIM proof in a binary SMS-SUBMIT may reach the network."""
    device = next(fields, None)
    toolkit.check(command[1:] == b'\x13\0' and device and device[0] & 127 == 2 and device[1] == b'\x81\x83')
    objects = {}
    for tag, value in fields:
        key = tag & 127
        toolkit.check(key in (5, 6, 11) and key not in objects)
        objects[key] = value
    centre, tpdu = objects.get(6, b''), objects.get(11, b'')
    if 6 in objects:
        sms.address(centre)
    return PoR(command, tpdu, centre), _proof(tpdu, centre, continuation)
