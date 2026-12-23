"""Single-cell WLOC lookups. Wire reference: smartoptimus/als at 10ef2e87 (CC0)."""
from dataclasses import dataclass
from urllib.error import HTTPError
from urllib.request import HTTPRedirectHandler, Request, build_opener
import re
from struct import pack, unpack_from

from .network import CELL_BITS


TAGS = {'GSM': (1, 1), 'UMTS': (1, 1), 'LTE': (25, 22), 'NR': (29, 24)}
LIMIT = 1024 * 1024


@dataclass(frozen=True)
class Cell:
    rat: str
    plmn: str
    area: int
    identity: int

    def __post_init__(self):
        if (self.rat not in TAGS or not re.fullmatch('[0-9]{5,6}', self.plmn) or self.plmn.startswith('000')
                or not 0 <= self.area < (1 << (24 if self.rat == 'NR' else 16))
                or not 0 <= self.identity < 1 << CELL_BITS[self.rat]):
            raise ValueError('Invalid cell key')

    @property
    def key(self):
        return f'{self.rat}/{self.plmn}/{self.area}/{self.identity}'


@dataclass(frozen=True)
class Result:
    status: str
    latitude: float | None = None
    longitude: float | None = None
    accuracy_m: int | None = None


def varint(value):
    out = bytearray()
    while value >= 128:
        out.append(128 | (value & 127))
        value >>= 7
    out.append(value)
    return bytes(out)


def message(tag, data):
    return varint(tag * 8 + 2) + varint(len(data)) + data


def request(cell):
    # Fixed protocol metadata. No subscriber, hardware or portal identifiers.
    header = b''.join(pack('!H', len(part)) + part for part in
                      (b'en-001_001', b'com.apple.locationd', b'18.6.2.22G100'))
    numbers = (int(cell.plmn[:3]), int(cell.plmn[3:]), cell.identity, cell.area)
    query = b''.join(varint(i * 8) + varint(n) for i, n in enumerate(numbers, 1))
    device = message(1, b'iPhone OS18.6.2/22G100') + message(2, b'iPhone17,3')
    body = message(TAGS[cell.rat][0], query) + b'\x18\x00\x20\x01\xf8\x01\x01' + message(33, device)
    return b'\x00\x01' + header + pack('!II', 1, len(body)) + body


def fields(data):
    pos = 0

    def number():
        nonlocal pos
        value = 0
        for shift in range(0, 64, 7):
            if pos == len(data) or (shift == 63 and data[pos] > 1):
                raise ValueError('Invalid WLOC integer')
            part = data[pos]
            pos += 1
            value |= (part & 127) << shift
            if part < 128:
                return value
        raise ValueError('Invalid WLOC integer')

    while pos < len(data):
        tag, wire = divmod(number(), 8)
        if not tag or wire not in (0, 1, 2, 5):
            raise ValueError('Invalid WLOC field')
        if not wire:
            yield tag, number()
        else:
            size = number() if wire == 2 else 8 if wire == 1 else 4
            if size > len(data) - pos:
                raise ValueError('Truncated WLOC field')
            if wire == 2:
                yield tag, data[pos:pos + size]
            pos += size


def signed(n, bits):
    if not isinstance(n, int) or (1 << bits) <= n < (1 << 64) - (1 << (bits - 1)):
        return None
    return (n + (1 << (bits - 1))) % (1 << bits) - (1 << (bits - 1))


def response(cell, data):
    if not 10 <= len(data) <= LIMIT or data[:2] != b'\x00\x01':
        raise ValueError('Invalid WLOC response')
    pos = 2
    exact = area = None
    matched = False
    while pos < len(data):
        if len(data) - pos < 8:
            raise ValueError('Truncated WLOC header')
        kind, size = unpack_from('!II', data, pos)
        pos += 8
        if size > len(data) - pos:
            raise ValueError('Truncated WLOC frame')
        frame = data[pos:pos + size]
        pos += size
        if kind != 1:
            continue
        for tag, record in fields(frame):
            if tag != TAGS[cell.rat][1] or not isinstance(record, bytes):
                continue
            row = {k: v for k, v in fields(record) if k <= 5}
            if (row.get(1), row.get(2), row.get(4)) != (int(cell.plmn[:3]), int(cell.plmn[3:]), cell.area):
                continue
            identity = signed(row.get(3), 32 if cell.rat == 'LTE' else 64)
            if identity not in (cell.identity, -1):
                continue
            matched |= identity == cell.identity
            if not isinstance(row.get(5), bytes):
                continue
            loc = {k: v for k, v in fields(row[5]) if k <= 3}
            lat, lon, accuracy = signed(loc.get(1), 64), signed(loc.get(2), 64), signed(loc.get(3), 32)
            if (None in (lat, lon, accuracy) or abs(lat) > 90 * 10**8 or abs(lon) > 180 * 10**8 or accuracy < 0):
                continue
            if identity == -1:
                area = area or Result('area', lat / 1e8, lon / 1e8, accuracy)
            else:
                exact = exact or Result('cell', lat / 1e8, lon / 1e8, accuracy)
    return exact or area or Result('no_location' if matched else 'missing')


class NoRedirect(HTTPRedirectHandler):
    def redirect_request(self, *args):
        return None


def lookup(cell):
    req = Request('https://gs-loc.apple.com/clls/wloc', data=request(cell), headers={
        'Content-Type': 'application/x-www-form-urlencoded',
        'User-Agent': 'locationd/2964.0.8 CFNetwork/3826.600.41 Darwin/24.6.0',
        'Accept': '*/*', 'Accept-Language': 'en-GB,en-US;q=0.9,en;q=0.8',
    })
    try:
        with build_opener(NoRedirect()).open(req, timeout=6) as reply:
            if reply.status != 200:
                return Result('http_error')
            return response(cell, reply.read(LIMIT + 1))
    except HTTPError as exc:
        exc.close()
        return Result('http_error')
