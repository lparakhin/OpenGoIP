"""GoIP operator selection and profile-specific GSM BCCH controls."""

import re

from . import packet_data, sms_wire, telemetry
from .network import reported_plmn


AT_EVENT = re.compile(
    rb'AT:([0-9]{1,10});count:([0-9]{1,10});id:(' + sms_wire.TOKEN +
    rb');password:(' + sms_wire.TOKEN + rb');receive:(.*)', re.DOTALL,
)
AT_REPLY = re.compile(rb'(ATSTART|ATCMD|ATALIVE|STOP|ERROR) ([0-9]{1,10}) (OK|Not_Start|PasswordError)')
PLMN = re.compile(r'[0-9]{5,6}')
OPERATOR = re.compile(
    r'\(\s*([0-3])\s*,\s*(?:"([^"]*)")?\s*,\s*(?:"([^"]*)")?\s*,\s*'
    r'("[0-9]{5,6}"|[0-9]{5,6})\s*(?:,\s*([0-9]{1,2})?\s*)?\)'
)
COPS = re.compile(r'\+COPS:\s*([0-4])(?:\s*,\s*([0-2])(?:\s*,\s*(?:"([^"\r\n]*)"|([0-9]{5,6}))(?:\s*,\s*[0-9]+)?)?)?\s*')
CHANNEL = re.compile(r'(?:\+BCCH(?:[13])?|\+GTBCCH):\s*([0-9]{1,4})(?=\s*(?:,|$))')
CREG = re.compile(r'\+CREG:\s*([0-3])\s*,\s*([0-9]|1[01])(?:\s*,(.*))?')


def valid_channel(value):
    return type(value) is int and 0 <= value <= 1023


def packet(verb, ident, key, command=None):
    secret = sms_wire.token(key)
    if len(secret) > 64:
        raise ValueError('The GoIP radio bridge needs an SMS Server password of at most 64 bytes.')
    tokens = [verb, sms_wire.number(ident)]
    if command is not None:
        tokens.append(sms_wire.token(command.encode('ascii')))
    return b' '.join((*tokens, secret))


def commands(request, *, queccell=False):
    """Build only the commands for the validated portal operation."""
    target, action = request['target'], request['action']
    if target not in ('operator', 'bcch'):
        raise ValueError('Unsupported radio selection')
    if target == 'bcch' and queccell:
        # Never clear a lock to discover cells. Check the actual module before a write.
        if action == 'read':
            return ('AT+QLOCKF?',)
        if action == 'scan':
            return ('AT+QLOCKF?', 'AT+QENG?')
        if request['mode'] == 'auto':
            return ('AT+QLOCKF?', 'AT+QLOCKF=0', 'AT+QLOCKF?')
        # Insert the lock command only after parsing the test response.
        return ('AT+QLOCKF?', 'AT+QLOCKF=?', 'AT+QLOCKF?', 'AT+QENG?')
    if action == 'scan':
        return ('AT+COPS=?',) if target == 'operator' else ('AT+GTBCCH=?',)
    if action == 'read':
        return ('AT+COPS?', 'AT+CREG?') if target == 'operator' else ('AT+GTBCCH?',)
    manual = request['mode'] == 'manual'
    if target == 'operator':
        if manual:
            # TS 27.007 §7.3. Manual stays on the selected PLMN until an explicit change.
            # The selection already specifies numeric format. Verify the PLMN before restoring names.
            return (f'AT+COPS=1,2,"{request["value"]}"', 'AT+COPS?', 'AT+COPS=3,0', 'AT+CREG?')
        return ('AT+COPS=0', 'AT+COPS?', 'AT+CREG?')
    if manual:
        return ('AT+GTBCCH=0', f'AT+GTBCCH=1,{request["value"]}', 'AT+GTBCCH?')
    return ('AT+GTBCCH=0', 'AT+GTBCCH?')


POLL_REPLIES = {b'write:AT+' + name: b'+' + name.rstrip(b'?') + b':' for name in
                (b'CSQ', b'CREG?', b'CGREG?', b'CEREG?', b'CGATT?', b'COPS?', b'CPIN?', b'CBC')}


class SimReadStream:
    """Separate complete gateway polls from a single echoed SIM read. Never use for a write."""

    def __init__(self):
        self.echo = False
        self.poll = None
        self.answered = False
        self.final = None
        self.menu_ok = False
        self.indication = False
        self.own_data = False

    def feed(self, command, data, *, incomplete=False):
        out = []
        token = command.encode()
        own_prefix = token[2:].split(b'=')[0].rstrip(b'?') + b':'
        for raw in data.splitlines():
            line = raw.strip()
            if not line:
                continue
            if self.poll:
                if not self.answered and line.startswith(self.poll) and line[len(self.poll):].strip():
                    self.answered = True
                    continue
                if self.answered and line == b'OK':
                    self.poll = None
                    continue
                # The gateway can log the next poll before our typed reply.
                # Require both complete replies before releasing either OK.
                if self.answered or self.final or not (line.startswith(own_prefix)
                                                        or self.own_data and line == b'OK'):
                    raise ValueError('Ambiguous gateway poll')
            elif self.echo and line in POLL_REPLIES:
                self.poll, self.answered = POLL_REPLIES[line], False
                continue
            if self.final:
                raise ValueError('Unexpected data after SIM reply')
            if command == 'AT+QSTKMM?' and self.echo:
                # Some modules put the menu in the datagram after OK. Deliver
                # the indication first so it is checked before a prompt opens.
                if line.startswith(b'+STKPCI:'):
                    if self.indication:
                        raise ValueError('Ambiguous menu')
                    self.indication = True
                elif line == b'OK' and not self.indication:
                    if self.menu_ok:
                        raise ValueError('Duplicate final result')
                    self.menu_ok = True
                    continue
            if line in (token, b'write:' + token):
                if self.echo and line != token:
                    raise ValueError('Duplicate SIM command')
                self.echo = True
            elif self.echo and line.startswith(own_prefix):
                self.own_data = True
            elif self.echo and (line in (b'OK', b'ERROR', b'NO CARRIER') or line.startswith((b'+CME ERROR:', b'+CMS ERROR:'))):
                if self.menu_ok:
                    raise ValueError('Duplicate final result')
                self.final = line
                continue
            out.append(line)
        if self.menu_ok and self.indication:
            self.menu_ok = False
            self.final = b'OK'
        # A gateway poll can start in the same datagram as our final result.
        # Do not let the next command leave while that poll is in progress.
        if self.final and not self.poll and not incomplete:
            out.append(self.final)
            self.echo = False
            self.final = None
        return b'\r\n'.join(out)


def command_fragment(command, tail, payload, *, sim_read=False):
    """Reassemble numbered output for the radio and M26 toolkit sessions."""
    # Some gateways send one line per datagram without a trailing CR/LF.
    # A new record or final result then terminates the previous data line.
    scan = command == 'AT+COPS=?'
    stk = command.startswith(('AT+QSTK', 'AT+STK'))
    starts = (b'+', b'write:', b'GETCMD:')
    if scan:
        starts = (b'+COPS:', b'+CME ERROR:', b'+CMS ERROR:', b'write:', b'GETCMD:')
    elif stk:
        starts = (b'+QSTK:', b'+QSTKAUTORSP:', b'+STKPCI:', b'+CME ERROR:', b'+CMS ERROR:', b'write:', b'GETCMD:')
        if sim_read:
            starts += tuple(POLL_REPLIES.values())
    if tail and tail not in (b'AT', b'write:AT', b'GETCMD:AT') and (payload.startswith(starts) or
                 payload.split(b'\r', 1)[0].split(b'\n', 1)[0].strip() in (b'OK', b'ERROR', b'NO CARRIER')):
        tail += b'\r\n'
    data = tail + payload
    boundary = max(data.rfind(b'\n'), data.rfind(b'\r')) + 1
    last = data[boundary:].strip()
    # GETCMD is a separate queue receipt. Do not join it to the modem echo
    # or consider it proof that the modem executed the command.
    token = command.encode()
    write = b'write:' + token
    extended = last.startswith((b'+CME ERROR:', b'+CMS ERROR:'))
    if (not last or last in (b'OK', b'ERROR', b'NO CARRIER', token, write, b'GETCMD:' + token)
            or (stk and re.fullmatch(rb'\+STKPCI:\s*(?:[23]|[01],\s*"[0-9A-Fa-f]{0,512}")', last))
            or (extended and last.partition(b':')[2].strip())
            or (last.startswith(b'write:AT') and not write.startswith(last)
                and not any(p.startswith(last) and p != last for p in POLL_REPLIES))):
        return data, b''
    if len(data) - boundary > (16384 if scan else 2048):
        raise ValueError('AT line too long')
    return data[:boundary], data[boundary:]


def read_lines(command, payload, *, pdp=False, write_seen=False):
    """Keep only lines associated with the selected radio command."""
    prefixes = {'AT+QSTK?': ('+QSTK:', '+STKPCI:'), 'AT+QSTKMM?': ('+STKPCI:',),
                'AT+COPS=?': ('+COPS:', '(', ','), 'AT+COPS?': ('+COPS:',), 'AT+CREG?': ('+CREG:',),
                'AT+QLOCKF?': ('+QLOCKF:',), 'AT+QLOCKF=?': ('+QLOCKF:',), 'AT+QENG?': ('+QENG:',),
                'AT+GTBCCH=?': ('+BCCH:', '+BCCH1:', '+GTBCCH:', '+BCCH '),
                'AT+GTBCCH?': ('+BCCH:', '+BCCH1:', '+BCCH3:', '+GTBCCH:', '+BCCH ')}
    expected = (('+CRSM:',) if command.startswith('AT+CRSM=') else ('+CGPADDR:',) if command.startswith(packet_data.ADDRESS_QUERY)
                else prefixes.get(command, packet_data.PREFIXES.get(command, ())))
    for data in payload.decode('utf-8', errors='replace').splitlines():
        line = data.strip()
        if line.startswith(expected):
            yield 'data', line
        elif line == 'OK':
            yield 'ok', ''
        elif line in ('ERROR', 'NO CARRIER') or line.startswith(('+CME ERROR:', '+CMS ERROR:')):
            if pdp:
                # Only expose fixed result names and numeric codes. Extended
                # error text can include arbitrary modem output.
                code = re.fullmatch(r'(\+CM[ES] ERROR):\s*([0-9]{1,5})', line)
                yield 'error', f'{code[1]}: {code[2]}' if code else line.partition(':')[0]
            else:
                yield 'error', line if re.fullmatch(r'\+CME ERROR:\s*[0-9]{1,5}', line) else ''
        elif line == command:
            yield 'echo', ''
        elif line == 'write:' + command and not write_seen:
            write_seen = True
            yield 'echo', ''
        elif line.startswith('write:AT'):
            # A second write, even of the same command, makes the next OK ambiguous.
            yield 'other_command', ''


def scan_record(line):
    """Distinguish a network list from a concurrent AT+COPS? mode report."""
    return re.match(r'\+COPS:\s*(?:[(,]|$)', line) is not None


def scans_operators(lines):
    if not lines or not lines[0].startswith('+COPS:'):
        return None
    data = ' '.join(line.removeprefix('+COPS:') for line in lines).strip()
    # A name can be absent, but each operator must have a complete numeric PLMN.
    # Do not publish a partial list if the modem truncated a tuple.
    if not data.strip(' ,'):
        return None
    remainder = OPERATOR.sub('', data).strip(' ,')
    if remainder and not re.fullmatch(
            r'\(\s*[0-4](?:\s*[,-]\s*[0-4])*\s*\)\s*,\s*\(\s*[0-2](?:\s*[,-]\s*[0-2])*\s*\)', remainder):
        return None
    operators = {}
    for status, long, short, number, rat in OPERATOR.findall(data):
        plmn = number.strip('"')
        if len(operators) >= 64 and plmn not in operators:
            return None
        item = operators.setdefault(plmn, {'plmn': plmn, 'name': (long or short or plmn)[:64],
                                           'availability': int(status), 'access_technologies': []})
        if status == '2' or (status == '1' and item['availability'] != 2):
            item['availability'] = int(status)
        if rat and int(rat) not in item['access_technologies']:
            item['access_technologies'].append(int(rat))
    return {'operators': list(operators.values())}


def scans_bcch(lines):
    channels = set()
    if not lines:
        return None
    for line in lines:
        data = (line.partition(':')[2] if ':' in line else line.removeprefix('+BCCH ')).strip()
        if 'LOCKED' in data.upper().replace('UNLOCKED', ''):
            return {'channels': [], 'locked': True}
        data = re.sub(r'^\([0-9,\s-]+\)\s*,?\s*', '', data)
        if data and not re.fullmatch(r'(?:[0-9]{1,4}(?:\s*,\s*[0-9]{1,4})*|UNLOCKED)', data, re.I):
            return None
        channels.update(int(channel) for channel in re.findall(r'[0-9]+', data) if valid_channel(int(channel)))
    return {'channels': sorted(channels), 'locked': False}


def queccell_lock(lines, channel):
    """Match the module's advertised ranges before choosing the band parameter."""
    if len(lines) != 1 or not valid_channel(channel):
        return None
    match = re.fullmatch(r'\+QLOCKF:\s*\(([^()]*)\)\s*,\s*\(([^()]*)\)\s*,\s*\(([^()]*)\)', lines[0])
    if not match:
        return None
    supported = []
    for group in match.groups():
        values = set()
        for item in group.split(','):
            interval = re.fullmatch(r'\s*([0-9]{1,4})(?:\s*-\s*([0-9]{1,4}))?\s*', item)
            if not interval:
                return None
            low, high = int(interval[1]), int(interval[2] or interval[1])
            if not low <= high <= 1024:
                return None
            values.update(range(low, high + 1))
        supported.append(values)
    modes, bands, channels = supported
    if not {0, 1} <= modes or channel not in channels:
        return None
    # GoIP 68-9 uses 2. QuecCell v1.1 documents 0/1 only. Do not guess
    # between DCS and PCS for overlapping ARFCNs.
    if 2 in bands:
        band = 2
    elif 512 <= channel <= 810:
        if bands not in ({0}, {1}):
            return None
        band = next(iter(bands))
    elif 0 in bands:
        band = 0
    else:
        return None
    return f'AT+QLOCKF=1,{band},{channel}'


def queccell_channels(lines):
    """QuecCell v1.1 §2.1.2. Only the serving cell and GSM neighbour records carry BCCH."""
    serving = None
    channels = set()
    for line in lines:
        fields = [item.strip() for item in line.partition(':')[2].split(',')]
        if len(fields) == 2 or fields[0] == '2':
            continue  # mode/dump header or cell allocation list
        if fields[0] == '0':
            try:
                channel = telemetry.modem_observation(line, telemetry.QUECCELL, 'urc').values['arfcn']
            except ValueError:
                return None
            if not valid_channel(channel) or serving is not None and serving != channel:
                return None
            serving = channel
            channels.add(channel)
        elif fields[0] == '1' and (len(fields) - 1) % 10 == 0:
            for index in range(1, len(fields), 10):
                number, arfcn, dbm = fields[index:index + 3]
                if (number in ('1', '2', '3', '4', '5', '6') and re.fullmatch(r'[0-9]{1,4}', arfcn)
                        and re.fullmatch(r'-?[0-9]{1,3}', dbm) and valid_channel(int(arfcn))):
                    channels.add(int(arfcn))
        else:
            return None
    if serving is None:
        return None
    return {'channels': sorted(channels), 'serving_channel': serving}


def registration(line):
    """TS 27.007 §7.2 read response. The first field is the reporting mode."""
    match = CREG.fullmatch(line)
    if not match:
        return None
    result = {'registration': int(match[2])}
    # LAC, CI and AcT may be empty. Never interpret them as a reject cause.
    fields = [value.strip() for value in (match[3] or '').split(',')]
    if (match[1] == '3' and match[2] == '3' and len(fields) == 5 and
            fields[3] in ('0', '1') and re.fullmatch(r'[0-9]{1,3}', fields[4]) and int(fields[4]) <= 255):
        result.update(cause_type=int(fields[3]), reject_cause=int(fields[4]))
    return result


def observe(command, lines):
    if command == 'AT+COPS?' and len(lines) != 1:
        return None
    if command == 'AT+QENG?':
        return queccell_channels(lines)
    if command == 'AT+QLOCKF?':
        if len(lines) == 1 and (match := re.fullmatch(r'\+QLOCKF:\s*([01])', lines[0])):
            return {'mode': 'manual' if match[1] == '1' else 'auto', 'value': None}
        return None
    if command == 'AT+COPS=?':
        return scans_operators(lines)
    if command == 'AT+GTBCCH=?':
        return scans_bcch(lines)
    for line in lines:
        if command == 'AT+COPS?' and (match := COPS.fullmatch(line)):
            mode = {'0': 'auto', '1': 'manual', '2': 'deregistered', '4': 'fallback'}.get(match[1], 'unknown')
            if match[4] and match[2] != '2':
                return None
            raw = match[3] or match[4] or ''
            value = reported_plmn(raw) if match[2] == '2' else None
            return {'mode': mode, 'value': value, 'operator_name': match[3][:64] if match[3] and match[2] in ('0', '1') else None}
        if command == 'AT+GTBCCH?':
            if re.fullmatch(r'\+(?:BCCH[13]?|GTBCCH)(?::\s*|\s+)UNLOCKED', line, re.I):
                return {'mode': 'auto', 'value': None}
            if match := CHANNEL.match(line):
                channel = int(match[1])
                if valid_channel(channel):
                    return {'mode': 'manual', 'value': channel}
        if command == 'AT+CREG?' and (result := registration(line)):
            return result
    if command in ('AT+COPS?', 'AT+GTBCCH?', 'AT+CREG?'):
        return None
    return {}
