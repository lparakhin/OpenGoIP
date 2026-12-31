"""Read bounded OMA MMS Encapsulation PDUs and WSP binary headers, without I/O."""

from base64 import b64decode
from dataclasses import dataclass, field
import re
from urllib.parse import urlsplit


MAX_BYTES = 8 * 1024 * 1024
MAX_PARTS = 64
_MAX_HEADER = 65536
_MAX_STRING = 4096
_MMS = 'application/vnd.wap.mms-message'
_MULTIPART = {prefix + suffix for prefix in ('multipart/', 'application/vnd.wap.multipart.')
              for suffix in ('related', 'mixed', 'alternative')}
# WSP well-known media type numbers, before the short-integer flag.
_TYPES = {
    0x02: 'text/html', 0x03: 'text/plain', 0x06: 'text/x-vcalendar', 0x07: 'text/x-vcard',
    0x0c: 'multipart/mixed', 0x0f: 'multipart/alternative',
    0x1d: 'image/gif', 0x1e: 'image/jpeg', 0x1f: 'image/tiff', 0x20: 'image/png',
    0x21: 'image/vnd.wap.wbmp', 0x23: 'application/vnd.wap.multipart.mixed',
    0x26: 'application/vnd.wap.multipart.alternative', 0x27: 'application/xml',
    0x28: 'text/xml', 0x33: 'application/vnd.wap.multipart.related', 0x3e: _MMS,
}
_EXT = {
    'text/plain': 'txt', 'text/x-vcalendar': 'vcs', 'text/x-vcard': 'vcf',
    'image/jpeg': 'jpg', 'image/png': 'png', 'image/gif': 'gif', 'image/tiff': 'tif',
    'image/vnd.wap.wbmp': 'wbmp', 'image/webp': 'webp', 'video/3gpp': '3gp',
    'video/mp4': 'mp4', 'audio/amr': 'amr', 'audio/mpeg': 'mp3', 'audio/mp4': 'm4a',
    'audio/wav': 'wav', 'application/smil': 'smil', 'application/smil+xml': 'smil',
    'application/pdf': 'pdf',
}


@dataclass(frozen=True)
class Attachment:
    """An opaque download. Never render SMIL, HTML or XML as active content."""

    name: str
    content_type: str
    data: bytes = field(repr=False)


class _Reader:
    def __init__(self, data, limit=_MAX_HEADER):
        if not isinstance(data, bytes) or not 0 < len(data) <= limit:
            raise ValueError('Invalid MMS block size.')
        self.data = data
        self.pos = 0

    def left(self):
        return len(self.data) - self.pos

    def peek(self):
        if not self.left():
            raise ValueError('Truncated MMS header.')
        return self.data[self.pos]

    def byte(self):
        n = self.peek()
        self.pos += 1
        return n

    def take(self, n):
        if not 0 <= n <= self.left():
            raise ValueError('Truncated MMS field.')
        self.pos += n
        return self.data[self.pos-n:self.pos]

    def uintvar(self):
        value = 0
        for _ in range(5):
            n = self.byte()
            value = (value << 7) | (n & 127)
            if value > 0xffffffff or n == 128 and not value:
                break
            if n < 128:
                return value
        raise ValueError('Invalid WSP length.')

    def length(self):
        n = self.byte()
        if n == 31:
            n = self.uintvar()
        if n > _MAX_HEADER:
            raise ValueError('Excessive MMS header size.')
        return n

    def text(self):
        if self.peek() == 127:
            self.pos += 1
        end = self.data.find(b'\0', self.pos, self.pos + _MAX_STRING + 1)
        if end < 0:
            raise ValueError('Invalid WSP text length.')
        value = self.data[self.pos:end]
        self.pos = end + 1
        return value

    def key(self):
        if self.peek() >= 128:
            return self.byte()
        name = self.text()
        if not re.fullmatch(rb'[A-Za-z0-9._-]{1,100}', name):
            raise ValueError('Invalid WSP field name.')
        return name.lower()

    def value(self):
        """Skip or return a self-delimiting short integer, block or string."""
        if self.peek() >= 128:
            return self.byte()
        if self.peek() <= 31:
            return self.take(self.length())
        return self.text()


def _parameters(r):
    # WSP defines both old text-string and newer text-value parameter numbers.
    names = {0x85: 'name', 0x97: 'name', b'name': 'name',
             0x86: 'filename', 0x98: 'filename', b'filename': 'filename'}
    fields = {}
    while r.left():
        key = r.key()
        if key == 0x80:  # Q-value is a uintvar, unlike the other parameters.
            r.uintvar()
            continue
        value = r.value()
        if key in names:
            if not isinstance(value, bytes) or names[key] in fields:
                raise ValueError('Invalid MMS filename parameter.')
            fields[names[key]] = value
    return fields


def _content_type(r):
    # A general form bounds the media type and its parameters in one block.
    part = _Reader(r.take(r.length())) if r.peek() <= 31 else r
    n = part.peek()
    if n >= 128 or n <= 31:
        if n >= 128:
            code = part.byte() & 127
        else:
            if not 1 <= n <= 4:
                raise ValueError('Invalid WSP media number.')
            code = int.from_bytes(part.take(part.byte()), 'big')
        if code not in _TYPES:
            raise ValueError('Unsupported WSP media number.')
        kind = _TYPES[code]
    else:
        token = rb'[a-z0-9][a-z0-9!#$&^_.+-]{0,126}'
        raw = part.text().lower()
        if not re.fullmatch(token + b'/' + token, raw):
            raise ValueError('Invalid MMS media type.')
        kind = raw.decode('ascii')
    return kind, _parameters(part) if part is not r else {}


def _message(r, expected):
    # X-Mms-Message-Type must come first. Content-Type terminates MMS headers.
    if r.take(2) != bytes((0x8c, expected)):
        raise ValueError('Unexpected MMS message type.')
    location = None
    status = None
    while r.left():
        if r.pos > _MAX_HEADER:
            raise ValueError('Excessive MMS header size.')
        key = r.key()
        if key in (0x8c, b'x-mms-message-type'):
            raise ValueError('Repeated MMS message type.')
        if key in (0x84, b'content-type'):
            if expected != 0x84:
                raise ValueError('Unexpected MMS notification body.')
            return _content_type(r)
        if key in (0x83, b'content-location', b'x-mms-content-location'):
            if location is not None:
                raise ValueError('Repeated MMS location.')
            location = r.text()
        elif key in (0x99, b'x-mms-retrieve-status'):
            if status is not None or expected != 0x84 or r.byte() != 0x80:
                raise ValueError('MMSC did not return a successful retrieval.')
            status = True
        else:
            r.value()
    if expected != 0x82 or not location:
        raise ValueError('Missing mandatory MMS field.')
    return location


def notification(push: bytes) -> str:
    """Read an M-Notification.ind. The caller must enforce the MMSC network policy."""
    r = _Reader(push)
    r.byte()  # WSP transaction ID
    if r.byte() not in (6, 7):
        raise ValueError('Expected a WSP Push.')
    headers = _Reader(r.take(r.uintvar()))
    if _content_type(headers)[0] != _MMS:
        raise ValueError('Expected an MMS Push.')
    while headers.left():
        key = headers.key()
        value = headers.value()
        if key in (0xaf, b'x-wap-application-id') and value not in (0x84, b'\x04', b'x-wap-application:mms.ua'):
            raise ValueError('Unexpected WAP application.')
    raw = _message(_Reader(r.take(r.left())), 0x82)
    if not re.fullmatch(rb"[A-Za-z0-9._~:/?@!$&'()*+,;=%\[\]-]+", raw) or re.search(rb'%(?![0-9a-fA-F]{2})', raw):
        raise ValueError('Invalid MMS location.')
    url = raw.decode('ascii')
    target = urlsplit(url)
    if (target.scheme not in ('http', 'https') or not target.hostname or target.port == 0
            or not re.fullmatch(r'(?:[A-Za-z0-9.-]+|\[[0-9a-fA-F:.]+\])(?::[0-9]{1,5})?', target.netloc)):
        raise ValueError('Invalid MMS location.')
    if ':' not in target.hostname:
        labels = target.hostname.removesuffix('.').split('.')
        if len(target.hostname) > 254 or any(not label or len(label) > 63 or label[0] == '-' or label[-1] == '-'
                                             for label in labels):
            raise ValueError('Invalid MMS host.')
    return url


def _part(r):
    kind, params = _content_type(r)
    filename = params.get('filename') or params.get('name')
    location = None
    transfer = None
    while r.left():
        key = r.key()
        if key in (0x8e, b'content-location'):
            location = r.text()
        elif key in (0xae, 0xc5, b'content-disposition'):
            if r.peek() <= 31:
                disposition = _Reader(r.take(r.length()))
                disposition.value()
                filename = _parameters(disposition).get('filename') or filename
            else:
                value = r.value()
                if isinstance(value, bytes):
                    match = re.search(rb'(?:^|;)\s*filename\s*=\s*([^;]+)', value, re.I)
                    if match:
                        filename = match[1]
        elif key == b'content-transfer-encoding':
            if transfer is not None:
                raise ValueError('Repeated transfer encoding.')
            transfer = r.text().lower()
        else:
            r.value()
    return kind, filename or location, transfer


def _attachment(parts, kind, filename, data, transfer=None):
    if kind.startswith(('multipart/', 'application/vnd.wap.multipart.')) or kind == _MMS:
        raise ValueError('Unsupported nested MMS body.')
    if transfer == b'base64':
        data = b64decode(data.translate(None, b' \r\n\t'), validate=True)
    elif transfer not in (None, b'binary', b'8bit', b'7bit'):
        raise ValueError('Unsupported MMS transfer encoding.')
    if not data:
        raise ValueError('Empty MMS attachment.')
    # Never use an MMS header as a path or include a signed URL query in a filename.
    raw = (filename or b'').strip(b' "').split(b'?', 1)[0].split(b'#', 1)[0]
    leaf = raw.replace(b'\\', b'/').rsplit(b'/', 1)[-1]
    name = re.sub(rb'[^A-Za-z0-9._-]+', b'_', leaf).strip(b'.').decode('ascii')
    used = {part.name.lower() for part in parts}
    if (not name or name.startswith('-') or len(name) > 100 or name.lower() in used
            or re.fullmatch(r'(?i:con|prn|aux|nul|com\d|lpt\d)', name.split('.')[0])):
        number = len(parts) + 1
        while True:
            name = f"part-{number}.{_EXT.get(kind, 'bin')}"
            if name not in used:
                break
            number += 1
    parts.append(Attachment(name, kind, data))


def retrieve(pdu: bytes) -> list[Attachment]:
    """Read an M-Retrieve.conf with a single body or binary WSP multipart data."""
    r = _Reader(pdu, MAX_BYTES)
    kind, params = _message(r, 0x84)
    parts = []
    if kind not in _MULTIPART:
        _attachment(parts, kind, params.get('filename') or params.get('name'), r.take(r.left()))
        return parts
    count = r.uintvar()
    if not 1 <= count <= MAX_PARTS:
        raise ValueError('Invalid MMS part count.')
    for _ in range(count):
        size, length = r.uintvar(), r.uintvar()
        if not 1 <= size <= _MAX_HEADER:
            raise ValueError('Invalid MMS part header size.')
        kind, filename, transfer = _part(_Reader(r.take(size)))
        _attachment(parts, kind, filename, r.take(length), transfer)
    if r.left():
        raise ValueError('Unexpected trailing MMS data.')
    return parts
