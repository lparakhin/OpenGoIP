"""Text event receiver and state machine for one outgoing SMS session."""
from dataclasses import dataclass
import hmac
import re

@dataclass(frozen=True)
class Event:
    kind: str
    sequence: int
    fields: dict[str, str]
    text: str | None = None

    def authenticated(self, credentials: dict[str, str]) -> bool:
        expected = credentials.get(self.fields.get('id', ''))
        supplied = self.fields.get('password', self.fields.get('pass', ''))
        return expected is not None and hmac.compare_digest(expected.encode(), supplied.encode())

def parse_event(raw: bytes, max_bytes=8192) -> Event:
    if not raw or len(raw) > max_bytes:
        raise ValueError('The packet is too large or empty')
    value = raw.decode('utf-8', errors='strict')
    if '\0' in value:
        raise ValueError('NUL in a text event')
    value = value.rstrip('\r\n')
    head, separator, rest = value.partition(';')
    match = re.fullmatch(r'(req|RECEIVE|DELIVER|STATE|RECORD|HANGUP|CELLINFO|CGATT|BCCH):(\d+)', head)
    if not match or not separator:
        raise ValueError('Unknown event format')
    text = None
    if match[1] == 'RECEIVE':
        prefix, marker, text = rest.partition(';msg:')
        if not marker:
            raise ValueError('Missing msg')
        rest = prefix
    fields = {}
    for token in rest.split(';'):
        if not token:
            continue
        key, colon, item = token.partition(':')
        if not colon or not key or key in fields:
            raise ValueError('Invalid or duplicate field')
        fields[key] = item
    if not fields.get('id'):
        raise ValueError('Missing id')
    if 'password' in fields and 'pass' in fields:
        raise ValueError('Ambiguous password field')
    if match[1] == 'RECEIVE' and not fields.get('srcnum'):
        raise ValueError('Missing srcnum')
    return Event(match[1], int(match[2]), fields, text)

def ack(event: Event, durable: bool, keepalive_status=200) -> bytes:
    if event.kind == 'req':
        return f'reg:{event.sequence};status:{keepalive_status};'.encode()
    if not durable:
        raise ValueError('The event must be saved first')
    if event.kind not in ('RECEIVE', 'DELIVER', 'CELLINFO', 'CGATT', 'BCCH'):
        raise ValueError('The ACK format for this event is not verified yet')
    return f'{event.kind} {event.sequence} OK'.encode()

@dataclass
class SendSession:
    send_id: int
    recipient_id: int
    number: str
    message: str
    password: str
    state: str = 'new'
    sms_no: str | None = None
    error: str | None = None

    def __post_init__(self):
        if self.send_id < 0 or self.recipient_id < 0 or not re.fullmatch(r'\+?[0-9]+', self.number):
            raise ValueError('Invalid identifiers or phone number')
        if any(c in self.password for c in '\r\n \0') or not self.password:
            raise ValueError('The key is outside the verified profile')
        if not self.message or len(self.message.encode('utf-8')) > 3000:
            raise ValueError('The text size is outside the verified profile')

    def start(self) -> bytes:
        if self.state != 'new':
            raise ValueError('The session has already started')
        self.state = 'await_auth'
        return f'MSG {self.send_id} {len(self.message.encode("utf-8"))} {self.message}\n'.encode()

    def response(self, raw: bytes) -> bytes | None:
        fields = raw.decode('ascii').strip().split()
        if len(fields) < 2 or fields[1] != str(self.send_id):
            raise ValueError('Invalid send_id')
        kind = fields[0]
        if kind == 'PASSWORD' and self.state in ('await_auth', 'await_send'):
            self.state = 'await_send'
            return f'PASSWORD {self.send_id} {self.password}\n'.encode()
        if kind == 'SEND' and self.state in ('await_auth', 'await_send', 'submitted'):
            self.state = 'submitted'
            return f'SEND {self.send_id} {self.recipient_id} {self.number}\n'.encode()
        if kind in ('WAIT', 'OK'):
            if kind == 'OK' and self.state == 'sent' and len(fields) >= 3 and fields[2] == str(self.recipient_id):
                candidate = fields[3] if len(fields) > 3 else None
                if candidate != self.sms_no:
                    raise ValueError('Conflicting repeated OK')
                return None
            if len(fields) < 3 or fields[2] != str(self.recipient_id) or self.state != 'submitted':
                raise ValueError('Invalid recipient_id or response order')
            if kind == 'OK':
                self.state = 'sent'
                self.sms_no = fields[3] if len(fields) > 3 else None
            return None
        if kind == 'ERROR' and self.state not in ('sent', 'unknown', 'failed'):
            if len(fields) >= 3 and fields[2].isdigit() and fields[2] != str(self.recipient_id):
                raise ValueError('The error refers to a different recipient_id')
            self.state = 'failed'
            self.error = ' '.join(fields[2:])
            return None
        raise ValueError('The response does not match the current state')

    def timeout(self):
        # Do not retry automatically after the gateway could have accepted the message.
        if self.state not in ('sent', 'failed'):
            self.state = 'unknown'

    def done(self) -> bytes:
        return f'DONE {self.send_id}\n'.encode()

@dataclass
class UssdSession:
    request_id: int
    password: str
    state: str = 'new'
    result: str | None = None

    def send(self, command: str) -> bytes:
        if self.state not in ('new', 'interactive'):
            raise ValueError('USSD is busy or complete')
        if self.request_id < 0 or not self.password or any(c in self.password for c in '\r\n \0'):
            raise ValueError('Invalid USSD ID or key')
        if not command or any(c in command for c in '\r\n\0'):
            raise ValueError('Invalid USSD command')
        if len(command.encode()) > 512:
            raise ValueError('The USSD command is too long')
        self.state = 'waiting'
        return f'USSD {self.request_id} {self.password} {command}'.encode()

    def response(self, raw: bytes):
        if self.state not in ('waiting', 'interactive') or len(raw) > 8192:
            raise ValueError('Unexpected USSD response')
        fields=raw.decode('utf-8').rstrip('\r\n').split(' ',2)
        if len(fields)<2 or fields[1]!=str(self.request_id):
            raise ValueError('Invalid USSD request_id')
        self.result=fields[2] if len(fields)>2 else ''
        if fields[0]=='USSD':self.state='interactive'
        elif fields[0]=='USSDERROR':self.state='failed'
        elif fields[0]=='USSDEXIT':self.state='closed'
        else:raise ValueError('Unknown USSD response')

    def timeout(self):
        if self.state in ('waiting','interactive'):
            self.state='unknown'

    def exit_command(self) -> bytes:
        if self.state == 'new':raise ValueError('USSD has not started')
        return f'USSDEXIT {self.request_id} {self.password}'.encode()
