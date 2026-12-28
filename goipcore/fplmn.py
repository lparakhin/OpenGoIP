"""Restricted SIM access to EF_FPLMN only (TS 27.007, TS 51.011 and TS 31.102)."""

from collections import deque
import re


INFO = 'AT+CRSM=192,28539'
READ = 'AT+CRSM=176,28539,0,0,'
UPDATE = 'AT+CRSM=214,28539,0,'
REPLY = re.compile(r'\+CRSM:\s*([0-9]{1,3}),\s*([0-9]{1,3})(?:,\s*(?:"([a-fA-F0-9]*)"|([a-fA-F0-9]+)))?\s*')
EMPTY = b'\xff' * 3


def conditional(request):
    """The only combined operation is explicit Manual with one named PLMN."""
    return (set(request) == {'target', 'action', 'mode', 'value', 'remove_on_registration',
                             'binding_id', 'binding_generation'}
            and request['target'] == 'operator' and request['action'] == 'apply' and request['mode'] == 'manual'
            and isinstance(request['value'], str) and bool(re.fullmatch('[0-9]{5,6}', request['value']))
            and request['remove_on_registration'] is True and isinstance(request['binding_id'], str)
            and type(request['binding_generation']) is int and request['binding_generation'] > 0)


def validate(request):
    keys = {'target', 'action'}
    if request.get('action') == 'clear':
        keys.update(('snapshot', 'confirm'))
        snapshot = request.get('snapshot')
        if request.get('confirm') is not True or not isinstance(snapshot, str) or not 1 <= len(snapshot) <= 128:
            return 'Read FPLMN and confirm the change to this SIM.'
        if 'value' in request:
            keys.add('value')
            if not isinstance(request['value'], str) or not re.fullmatch('[0-9]{5,6}', request['value']):
                return 'Select a 5 or 6 digit PLMN from FPLMN.'
    elif request.get('action') != 'read':
        return 'Select Read FPLMN or Clear FPLMN.'
    if set(request) != keys:
        return 'Complete only the fields for this operation.'
    return None


def file_size(data):
    """Require a transparent 6F7B and an exact size. Never guess four entries."""
    size = 0
    if data[:1] == b'\x62' and len(data) >= 2 and data[1] == len(data) - 2:
        # UICC File Control Parameters. Only short lengths are needed here.
        tags = {}
        rest = data[2:]
        while rest:
            if len(rest) < 2 or rest[1] >= 128 or rest[1]+2 > len(rest) or rest[0] in tags:
                return None
            tags[rest[0]] = rest[2:2+rest[1]]
            rest = rest[2+rest[1]:]
        descriptor = tags.get(0x82, b'')
        if (tags.get(0x83) == b'\x6f\x7b' and descriptor and descriptor[0] & 0x3f == 1
                and len(tags.get(0x80, b'')) in (1, 2)):
            size = int.from_bytes(tags[0x80], 'big')
    elif (len(data) >= 15 and data[4:7] == b'\x6f\x7b\x04' and data[13] == 0
          and data[12] == len(data) - 13):
        size = int.from_bytes(data[2:4], 'big')
    return size if 12 <= size <= 255 and size % 3 == 0 else None


def decode(slot):
    if slot == EMPTY:
        return None
    digits = slot.hex()
    code = ''.join(digits[i] for i in (1, 0, 3, 5, 4)) + ('' if digits[2] == 'f' else digits[2])
    if not code.isdecimal():
        raise ValueError('Invalid PLMN')
    return code


class Exchange:
    """Check all slots before a write and read back the complete file after each chunk."""

    def __init__(self, request, snapshot=None):
        self.commands = deque([INFO])
        self.after_registration = conditional(request)
        self.snapshot = snapshot
        self.value = request.get('value')
        self.size = None
        self.expected = None
        self.writing = False
        self.report = None

    def stop(self, reason):
        if self.writing:
            return 'unknown', reason + ' FPLMN may have changed. Read the SIM again.'
        return 'failed', reason + ' No SIM update was sent.'

    def reply(self, command, lines, error):
        if error is not None:
            return self.stop(f'FPLMN access failed ({error or "modem error"}).')
        match = REPLY.fullmatch(lines[0]) if len(lines) == 1 else None
        if not match:
            return self.stop('The modem did not return one FPLMN response.')
        sw1, sw2 = int(match[1]), int(match[2])
        if (sw1, sw2) != (144, 0) and not (sw1 == 145 and sw2 <= 255):
            return self.stop(f'The SIM returned status {sw1}, {sw2}.')
        try:
            data = bytes.fromhex(match[3] or match[4] or '')
        except ValueError:
            return self.stop('Invalid FPLMN response.')
        if command == INFO:
            self.size = file_size(data)
            if not self.size:
                return self.stop('The SIM did not identify a supported EF_FPLMN file and size.')
            self.commands.append(READ + str(self.size))
            return None
        if command.startswith(UPDATE):
            if data:
                return self.stop('Unexpected FPLMN update response.')
            self.commands.append(READ + str(self.size))
            return None
        if len(data) != self.size or self.expected is not None and self.expected != data:
            return self.stop('FPLMN verification failed.')
        try:
            slots = [decode(data[i:i+3]) for i in range(0, self.size, 3)]
        except ValueError:
            return self.stop('Invalid network code in FPLMN.')
        if self.after_registration and self.snapshot is None and self.value in slots:
            # Give the modem a chance to remove the selected network itself.
            # Do not write unless a second full read agrees.
            self.snapshot = slots
            self.commands.append(READ + str(self.size))
            return None
        if self.after_registration and self.expected is None and self.value not in slots:
            return 'succeeded', 'The registered network is absent from FPLMN.'
        if self.snapshot is not None:
            if self.expected is None and slots != self.snapshot:
                return self.stop('FPLMN changed after the last read.')
            remove = [i for i, plmn in enumerate(slots) if plmn and self.value in (None, plmn)]
            if remove:
                # The gateway AT command field is limited to 64 ASCII bytes.
                # Write only consecutive selected slots. Never copy other PLMNs into a command.
                start = remove[0]
                count = 1
                while count < min(len(remove), 5) and remove[count] == start + count:
                    count += 1
                offset, length = 3 * start, 3 * count
                self.expected = data[:offset] + EMPTY * count + data[offset+length:]
                self.commands.append(f'{UPDATE}{offset},{length},"{"FF" * length}"')
                return None
        self.report = {'fplmn': slots}
        return 'succeeded', ('FPLMN update verified on the SIM.' if self.writing else 'FPLMN read from the SIM.')
