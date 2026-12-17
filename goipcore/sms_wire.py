"""Native SMS and USSD datagram codecs for explicit transport profiles."""
from dataclasses import dataclass, field
import hashlib
import hmac
import re

from .sim_identity import ICCID, IMEI, IMSI, MSISDN, identity


MAX_DATAGRAM = 8192
SEQUENCE = rb'-?[0-9]{1,10}'
TOKEN = rb'[!-:<-~]{1,128}'  # Printable ASCII except semicolon.
PHONE = r'\+?[0-9]{1,20}'
GSM_BASIC = frozenset(
    '@£$¥èéùìòÇ\nØø\rÅåΔ_ΦΓΛΩΠΨΣΘΞÆæßÉ !"#¤%&\'()*+,-./0123456789'
    ':;<=>?¡ABCDEFGHIJKLMNOPQRSTUVWXYZÄÖÑÜ§¿abcdefghijklmnopqrstuvwxyzäöñüà'
)
GSM_EXTENSION = frozenset('\f^{}\\[~]|€')
NETWORK_REPORTS = ('CELLINFO', 'CGATT', 'BCCH')


@dataclass(frozen=True)
class Profile:
    name: str
    wire_encoding: str = 'utf-8'
    allow_independent_parts: bool = False
    allow_utf16: bool = False
    handshake_retries: int = 1
    timeout_seconds: int = 5
    keepalive_seconds: int = 60
    report_window_seconds: int = 600
    delivery_states: tuple[tuple[int, str], ...] = ()
    menu_prefix: str | None = None
    gateway_multipart: bool = False
    sms_result_seconds: int | None = None
    ussd_result_seconds: int | None = None

    def __post_init__(self):
        if not self.name or self.wire_encoding not in ('utf-8', 'ascii', 'cp1251'):
            raise ValueError('Invalid wire profile')
        if not 0 <= self.handshake_retries <= 3 or not 1 <= self.timeout_seconds <= 30:
            raise ValueError('Invalid handshake limits')
        if self.keepalive_seconds < 1 or self.report_window_seconds < 1:
            raise ValueError('Invalid profile time window')
        if len(dict(self.delivery_states)) != len(self.delivery_states) or any(
            state not in ('delivered', 'failed') for _, state in self.delivery_states
        ):
            raise ValueError('Invalid delivery mapping')
        if self.menu_prefix == '':
            raise ValueError('An interactive marker must contain text')
        if self.gateway_multipart and self.allow_independent_parts:
            raise ValueError('Select one multipart method')
        if any(value is not None and not 1 <= value <= 90 for value in (self.sms_result_seconds, self.ussd_result_seconds)):
            raise ValueError('Invalid modem result deadline')


@dataclass(frozen=True)
class Event:
    kind: str
    sequence: int
    wire_id: str
    key: bytes = field(repr=False)
    metadata: dict[str, str | int] = field(repr=False)
    text: str | None = field(default=None, repr=False)
    fingerprint: str = field(default='', repr=False)

    def authenticated(self, key: bytes) -> bool:
        return hmac.compare_digest(self.key, key)


@dataclass(frozen=True)
class Reply:
    kind: str
    request_id: int
    recipient_id: int | None = None
    reference: int | None = None
    text: str | None = field(default=None, repr=False)
    error_code: str | None = None


def bounded(raw: bytes):
    if not raw or len(raw) > MAX_DATAGRAM or b'\0' in raw:
        raise ValueError('Invalid text datagram')


def token(value: bytes) -> bytes:
    if not re.fullmatch(TOKEN, value):
        raise ValueError('Invalid wire token')
    return value


def integer(raw: bytes) -> int:
    if not re.fullmatch(SEQUENCE, raw):
        raise ValueError('Invalid wire integer')
    number = int(raw)
    if not -(2**31) <= number < 2**31:
        raise ValueError('Wire integer out of range')
    return number


def number(value: int) -> bytes:
    if type(value) is not int or not 0 < value < 2**31:
        raise ValueError('Invalid request identifier')
    return str(value).encode('ascii')


def phone(value: str) -> str:
    if not re.fullmatch(PHONE, value):
        raise ValueError('Invalid telephone token')
    return value


def parse_event(raw: bytes, profile: Profile) -> Event:
    bounded(raw)
    header, sep, rest = raw.partition(b';')
    match = re.fullmatch(rb'(req|RECEIVE|DELIVER|USSN|CELLINFO|CGATT|BCCH):(' + SEQUENCE + rb')', header)
    if not sep or not match:
        raise ValueError('Unknown event')
    kind, sequence = match[1].decode('ascii'), integer(match[2])
    if kind in ('req', 'DELIVER', *NETWORK_REPORTS):
        rest = rest.rstrip(b'\r\n')
    fields = {}
    text = None
    while rest:
        name, colon, value = rest.partition(b':')
        if not colon or not re.fullmatch(rb'[a-zA-Z_][a-zA-Z_0-9]{0,31}', name) or name in fields:
            raise ValueError('Invalid or duplicate field')
        if name == b'msg' and kind in ('RECEIVE', 'USSN'):
            text = value.decode(profile.wire_encoding)
            break
        fields[name], _, rest = value.partition(b';')
    key_name = b'pass' if kind == 'req' else b'password'
    if b'id' not in fields or key_name not in fields or ({b'pass', b'password'} - {key_name}) & fields.keys():
        raise ValueError('Missing or ambiguous device authentication')
    wire_id = token(fields[b'id']).decode('ascii')
    key = token(fields[key_name])
    metadata = {}
    if kind == 'req':
        for name in (b'signal', b'gsm_status', b'pro', b'CELLINFO', b'CGATT', b'BCCH'):
            if name in fields:
                metadata[name.decode('ascii')] = fields[name].decode(profile.wire_encoding)[:256]
        for name, pattern in ((b'imsi', IMSI), (b'iccid', ICCID), (b'num', MSISDN), (b'imei', IMEI)):
            value = identity(fields.get(name, b'').decode('ascii', errors='replace').strip(), pattern)
            if value:
                metadata[name.decode('ascii')] = value
    elif kind in NETWORK_REPORTS:
        data = [value for name, value in fields.items() if name not in (b'id', key_name)]
        if len(data) != 1:
            raise ValueError('Invalid network report fields')
        metadata[kind] = data[0].decode(profile.wire_encoding)[:256]
    elif kind == 'DELIVER':
        if not {b'sms_no', b'state', b'num'} <= fields.keys():
            raise ValueError('Incomplete delivery report')
        ref = integer(fields[b'sms_no'])
        if ref < 0:
            raise ValueError('Invalid message reference')
        metadata = {'sms_no': ref, 'state': integer(fields[b'state']), 'num': phone(fields[b'num'].decode('ascii'))}
    elif text is None:
        raise ValueError('Missing text')
    elif kind == 'RECEIVE':
        if b'srcnum' not in fields:
            raise ValueError('Missing sender')
        sender = fields[b'srcnum'].decode(profile.wire_encoding)
        if not 1 <= len(fields[b'srcnum']) <= 128 or not sender.isprintable() or not sender.strip():
            raise ValueError('Invalid SMS sender')
        metadata['srcnum'] = sender
        for name in (b'smscnum', b'senttime'):
            if name in fields:
                metadata[name.decode('ascii')] = fields[name].decode(profile.wire_encoding)
    content = sorted((name, value) for name, value in fields.items() if name != key_name)
    digest = hashlib.sha256(repr((content, text)).encode('utf-8')).hexdigest()
    return Event(kind, sequence, wire_id, key, metadata, text, digest)


def acknowledge(event: Event) -> bytes:
    if event.kind == 'req':
        return f'reg:{event.sequence};status:200;v:0.18;'.encode('ascii')
    return f'{event.kind} {event.sequence} OK'.encode('ascii')


def parse_reply(raw: bytes, profile: Profile) -> Reply:
    bounded(raw)
    if not raw.startswith((b'USSD ', b'USSDERROR ')):
        raw = raw.rstrip(b'\r\n')
    match = re.fullmatch(
        rb'(PASSWORD|SEND|WAIT|OK|ERROR|DONE|USSD|USSDERROR|USSDEXIT) ([0-9]{1,10})(?: (.*))?',
        raw, re.S,
    )
    if not match:
        raise ValueError('Invalid reply')
    kind, request_id, tail = match[1].decode('ascii'), integer(match[2]), match[3]
    if request_id == 0:
        raise ValueError('Invalid reply identifier')
    if kind in ('USSD', 'USSDERROR'):
        if tail is None or (kind == 'USSDERROR' and not tail):
            raise ValueError('Missing USSD result')
        if kind == 'USSD':
            return Reply(kind, request_id, text=tail.decode(profile.wire_encoding))
        detail = tail.rstrip(b'\r\n').decode(profile.wire_encoding)
        return Reply(kind, request_id, text=detail, error_code='PASSWORD' if detail == 'PasswordError' else None)
    if kind in ('PASSWORD', 'SEND', 'DONE', 'USSDEXIT'):
        if tail is not None and tail.strip(b'\r\n'):
            raise ValueError('Unexpected reply data')
        return Reply(kind, request_id)
    fields = tail.rstrip(b'\r\n').split() if tail else []
    recipient = None
    if fields and re.fullmatch(rb'[0-9]{1,10}', fields[0]):
        recipient = integer(fields.pop(0))
    if kind == 'ERROR':
        if not fields and recipient is None:
            raise ValueError('Missing error detail')
        detail = fields[0] if fields else b''
        code = detail.decode('ascii') if detail in (b'PASSWORD', b'SENDID', b'too_many_sends_in_server') else None
        if len(fields) == 1 and re.fullmatch(rb'errorstatus:-?[0-9]{1,10}', detail):
            code = 'modem_error'
        return Reply(kind, request_id, recipient, error_code=code)
    if recipient is None or len(fields) > (1 if kind == 'OK' else 0):
        raise ValueError('Invalid recipient reply')
    reference = integer(fields[0]) if fields else None
    if reference is not None and reference < 0:
        raise ValueError('Invalid message reference')
    return Reply(kind, request_id, recipient, reference)


def encode_text(text: str, profile: Profile, *, command=False) -> bytes:
    data = text.encode(profile.wire_encoding)
    if not data or b'\0' in data or len(data) > (512 if command else 3000):
        raise ValueError('Invalid encoded text length')
    if command and (b'\r' in data or b'\n' in data):
        raise ValueError('Invalid USSD command')
    return data


def announce(request_id: int, text: str, profile: Profile) -> bytes:
    data = encode_text(text, profile)
    return b'MSG ' + number(request_id) + b' %d ' % len(data) + data + b'\n'


def password(request_id: int, key: bytes) -> bytes:
    return b'PASSWORD ' + number(request_id) + b' ' + token(key) + b'\n'


def submit(request_id: int, recipient_id: int, destination: str, *, service=False) -> bytes:
    target = destination if service and re.fullmatch(r'[0-9]{2,8}', destination) else phone(destination)
    return b'SEND ' + number(request_id) + b' ' + number(recipient_id) + b' ' + target.encode('ascii') + b'\n'


def done(request_id: int) -> bytes:
    return b'DONE ' + number(request_id) + b'\n'


def ussd(request_id: int, key: bytes, command: str, profile: Profile) -> bytes:
    return b'USSD ' + number(request_id) + b' ' + token(key) + b' ' + encode_text(command, profile, command=True)


def ussd_exit(request_id: int, key: bytes) -> bytes:
    return b'USSDEXIT ' + number(request_id) + b' ' + token(key)


def _gsm_widths(text: str) -> list[int]:
    return [2 if char in GSM_EXTENSION else 1 for char in text]


def _utf16_widths(text: str) -> list[int]:
    return [len(char.encode('utf-16-be')) // 2 for char in text]


def sms_widths(text: str, profile: Profile) -> tuple[list[int], bool]:
    if not text or '\0' in text:
        raise ValueError('Invalid SMS text')
    gsm = all(char in GSM_BASIC or char in GSM_EXTENSION for char in text)
    if not gsm and not profile.allow_utf16 and any(ord(char) > 0xFFFF for char in text):
        raise ValueError('The profile requires UCS-2 text')
    widths = _gsm_widths(text) if gsm else _utf16_widths(text)
    return widths, gsm


def gateway_concatenates(text: str, profile: Profile) -> bool:
    # The gateway can use UCS-2 even for GSM-7 text.
    return profile.gateway_multipart and len(text) > 70


def segments(text: str, profile: Profile) -> tuple[str, ...]:
    widths, gsm = sms_widths(text, profile)
    single_limit, split_limit = (160, 153) if gsm else (70, 67)
    if sum(widths) <= single_limit:
        encode_text(text, profile)
        return (text,)
    if profile.gateway_multipart:
        encode_text(text, profile)
        if sum(widths) > 3000 or len(text.encode('utf-16-be')) > 3000:
            raise ValueError('SMS exceeds the gateway message limit')
        return (text,)
    if not profile.allow_independent_parts:
        raise ValueError('The profile has no verified multipart method')
    parts = _split_by_width(text, widths, split_limit)
    for part in parts:
        encode_text(part, profile)
    return parts


def _split_by_width(text: str, widths: list[int], split_limit: int) -> tuple[str, ...]:
    parts, start, used = [], 0, 0
    for index, width in enumerate(widths):
        if used + width > split_limit:
            parts.append(text[start:index])
            start, used = index, 0
        used += width
    parts.append(text[start:])
    return tuple(parts)


# The GoIP sends the assembly in RECEIVE without the UDH or the concatenation reference.
# research/firmware_analysis/results/g1_ata/annotated/0002b944_FUN_0002b944.c
_MISSED_PART = re.compile(r'\[SMS([1-9][0-9]{0,2}) missed\]')


def missing_parts(text: str) -> frozenset[int]:
    return frozenset(int(n) for n in _MISSED_PART.findall(text))


def repeats_assembled_parts(text: str, earlier: str, missing: frozenset[int]) -> bool:
    """Compare the exact numbered gaps with possible 8-bit and 16-bit UDH layouts."""
    if not missing or not earlier or '\0' in earlier or _MISSED_PART.search(earlier):
        return False

    # A gateway can also receive GSM-compatible text encoded as UCS-2.
    layouts = [(_utf16_widths(earlier), 70, (67, 66))]
    if all(c in GSM_BASIC or c in GSM_EXTENSION for c in earlier):
        layouts.append((_gsm_widths(earlier), 160, (153, 152)))
    for widths, single, limits in layouts:
        if sum(widths) <= single:
            continue
        for limit in limits:
            parts = _split_by_width(earlier, widths, limit)
            if max(missing) > len(parts):
                continue
            # Keep short or empty fragments. A common ending is weak evidence of a repeat.
            visible = ''.join(p for n, p in enumerate(parts, 1) if n not in missing)
            if len(visible.strip()) < 16:
                continue
            expected = ''.join(f' [SMS{n} missed] ' if n in missing else p
                               for n, p in enumerate(parts, 1))
            # The export can omit the outer spaces around a marker. Keep all SMS text exact.
            if 1 in missing:
                expected = expected.removeprefix(' ')
            if len(parts) in missing:
                expected = expected.removesuffix(' ')
            candidate = text.removeprefix(' ') if 1 in missing else text
            if len(parts) in missing:
                candidate = candidate.removesuffix(' ')
            if candidate == expected:
                return True
    return False
