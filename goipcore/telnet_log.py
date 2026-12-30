"""Fixed log reader for an authenticated GoIP service shell. No terminal passthrough."""
import asyncio
from ipaddress import IPv4Address, IPv4Network
import re
import secrets

from .gateway_resources import parse_sample


IAC, WILL, WONT, DO, DONT, SB, SE = 255, 251, 252, 253, 254, 250, 240
GSM_COMMAND = b'infogsmall'
GSM_REFUSED = re.compile(rb'(?im)^[ \t]*(?:unknown command|invalid command)|\b' +
                         GSM_COMMAND + rb': (?:not found|permission denied)')
LOGIN = re.compile(rb'(?im)^[ \t]*login:[ \t]*$')
PASSWORD = re.compile(rb'(?im)^[ \t]*password:[ \t]*$')
DENIED = re.compile(rb'(?im)^(?:[ \t]*login:|.*(?:login incorrect|authentication failed|access denied))')
COMMAND = re.compile(rb'(?im)^[ \t]*enter command:[ \t]*$')
SHELL = re.compile(rb'(?m)^[^\n]{0,100}[#$][ \t]*\Z')
MENU = re.compile(rb'(?im)^(?:.*(?:main menu|select an option|enter choice)|[\w.-]{0,40}>[ \t]*$)')
# Firmware service names. No path, option or command comes from the operator.
COMMON = ('/var/log/messages', '/flash/log/messages', '/tmp/log/smb.svc.log',
          '/tmp/log/watchdog.svc.log', '/tmp/log/reboot.svc.log',
          '/tmp/log/pptp.svc.log', '/tmp/log/radm.svc.log')
FILES = {
    'gateway': COMMON + ('/tmp/log/ata.svc.log', '/tmp/log/mg.svc.log', '/tmp/log/rstdt.svc.log'),
    'simbank': COMMON + ('/tmp/log/scheduler.svc.log', '/tmp/log/sche_relay.svc.log'),
}


class LogError(Exception):
    """Only a static reason code may leave the protocol handler."""


def _unavailable(step, lines, end, header):
    # Never include command arguments, addresses or an excerpt from the console.
    # The administrator needs to distinguish an echo from a table we cannot read.
    title = b'Process list' if step == b'ps' else b'Routing table'
    output = [line.strip().lower() for line in lines if line.strip() and line.strip().lower() != step]
    if not output:
        reason = b'echo_only'
    elif any(re.search(rb'\b(?:unknown command|invalid command|command \S+ not found|'
                       rb'permission denied|access denied|not allowed|not permitted|not found)\b', line)
             for line in output):
        reason = b'command_rejected'
    elif any(b'cannot exec' in line or b'cannot open' in line for line in output):
        reason = b'command_error'
    elif header:
        reason = b'no_readable_rows'
    else:
        reason = b'format_unknown'
    return (title + b' unavailable reason=' + reason + b' end=' + end
            + b' lines=' + str(len(output)).encode('ascii'))


def _process_summary(lines, end):
    # BusyBox can include the full PPTP login in argv. Only compare command
    # names, never pass terminal output (including unrecognized rows) to a log.
    commands = set()
    header = None
    for line in lines:
        fields = line.split()
        if fields[:1] == [b'PID'] and fields[-1].lower() in (b'command', b'cmd', b'args'):
            header = fields
            continue
        if not header or len(fields) < 2 or not fields[0].isdigit():
            continue
        if len(header) == 2:
            # GST shell ps reads /proc/<pid>/cmdline and prints PID COMMAND.
            args = fields[1:]
        else:
            # BusyBox PID Uid [VmSize] Stat Command. Kernel threads can omit VmSize.
            if len(fields) < 4:
                continue
            index = 3 if fields[2].isdigit() else 2
            if not re.fullmatch(rb'[RSDTZWIX][<NsLW+l]*', fields[index]):
                continue
            args = fields[index + 1:]
        if args and args[0].startswith(b'{'):
            args = args[1:]
        if args and args[0] in (b'/bin/sh', b'sh'):
            args = args[1:]
        if args:
            commands.add(args[0].split(b'/')[-1])
            if args[0].split(b'/')[-1] == b'sleep' and args[1:] == [b'600']:
                commands.add(b'sleep_600')
    if not commands:
        return _unavailable(b'ps', lines, end, header)
    return b' '.join(name + (b'=seen' if name in commands else b'=not_seen')
                     for name in (b'eth0_reload', b'sleep_600', b'pptpcd'))


def _route_summary(lines, server_ipv4, end):
    # A host route is distinct from a default route. Neither proves which path
    # a packet took. Do not copy addresses, unknown interface names or flags.
    server = IPv4Address(server_ipv4) if server_ipv4 else None
    host, default, best = set(), set(), set()
    best_rank = None
    header = valid = False
    for line in lines:
        fields = line.split()
        if fields[:5] == [b'Destination', b'Gateway', b'Genmask', b'Flags', b'Metric']:
            header = True
            continue
        # A terminal can omit the heading. Accept only the complete eight-column
        # layout and do not resolve symbolic names or send them to the archive.
        if (len(fields) != 8 or not re.fullmatch(rb'U[A-Z]*', fields[3])
                or not all(n.isdigit() for n in fields[4:7]) or len(fields[4]) > 10):
            continue
        try:
            dest = '0.0.0.0' if fields[0] == b'default' else fields[0].decode('ascii')
            network = IPv4Network((dest, fields[2].decode('ascii')))
            if fields[1] != b'*':
                IPv4Address(fields[1].decode('ascii'))
        except ValueError:
            continue
        valid = True
        interface = fields[-1] if fields[-1] in (b'eth0', b'pptp0', b'br0') else b'other'
        if network.prefixlen == 0:
            default.add(interface)
        if server is None or server not in network:
            continue
        if network.prefixlen == 32:
            host.add(interface)
        # Rank the displayed routes only. Do not guess in case of equal costs.
        rank = (-network.prefixlen, int(fields[4]))
        if best_rank is None or rank < best_rank:
            best_rank = rank
            best.clear()
        if rank == best_rank:
            best.add(interface)
    if not valid:
        return _unavailable(b'route', lines, end, header)

    def label(names):
        return b','.join(sorted(names)) or b'not_seen'

    return (b'Server /32=' + (label(host) if server else b'unknown') + b' default=' + label(default)
            + b' best_match=' + (label(best) if server else b'unknown'))


class Telnet:
    def __init__(self, stream):
        self.stream = stream
        self.mode = None
        self.options = set()
        self.pending = b''
        self.login_stage = None

    def decode(self, packet, *, cr_as_newline=False):
        data, reply = bytearray(), bytearray()
        for b in packet:
            if self.mode is None:
                if b == IAC:
                    self.mode = IAC
                elif b == 13 and cr_as_newline:
                    data.append(10)
                elif b not in (0, 13):
                    data.append(b)
            elif self.mode == IAC:
                if b == IAC:
                    data.append(b)
                self.mode = b if b in (DO, DONT, WILL, WONT, SB) else None
            elif self.mode == SB:
                if b == IAC:
                    self.mode = SE
            elif self.mode == SE:
                self.mode = None if b == SE else SB
            else:
                option = self.mode, b
                if self.mode in (WILL, DO) and option not in self.options:
                    self.options.add(option)
                    if self.mode == WILL:
                        response = DO if b in (1, 3) else DONT
                    else:
                        response = WILL if b == 3 else WONT
                    reply.extend((IAC, response, b))
                elif self.mode in (WONT, DONT):
                    self.options.discard((WILL if self.mode == WONT else DO, b))
                self.mode = None
        return bytes(data), bytes(reply)

    async def until(self, pattern, *, limit=4096, reject=False):
        data, self.pending = self.pending, b''
        total = len(data)
        while total <= limit:
            if reject and DENIED.search(data):
                raise LogError('denied')
            if pattern is SHELL and (MENU.search(data) or COMMAND.search(data)):
                raise LogError('console')
            match = pattern.search(data)
            if match:
                self.pending = data[match.end():]
                return data[:match.start()]
            packet = await self.stream.read()
            if not packet:
                raise EOFError
            if pattern is LOGIN:
                self.login_stage = 'login'
            total += len(packet)
            decoded, reply = self.decode(packet)
            if reply:
                await self.stream.write(reply)
            data += decoded
        raise LogError('invalid')

    async def login(self, username, password, authorize, *, gsm=False, before_password=None):
        # GST BusyBox consumes ordinary IAC options in groups of three. A two-byte
        # NOP can take the first byte of the next reply. Request suppress-go-ahead
        # (RFC 858) and treat the peer's WILL SGA as the acknowledgment.
        self.login_stage = 'terminal'
        self.options.add((WILL, 3))
        await self.stream.write(bytes((IAC, DO, 3)))
        await self.until(LOGIN)
        await authorize()
        self.login_stage = 'password'
        await self.stream.write(username + b'\r\n')
        await self.until(PASSWORD, reject=True)
        await (before_password or authorize)()
        self.login_stage = 'command' if gsm else 'shell'
        await self.stream.write(password + b'\r\n')
        if gsm:
            await self.until(COMMAND, reject=True)
            self.login_stage = None
            return
        await self.until(SHELL, reject=True)
        # A restricted vendor menu is not a shell. Confirm echo expansion before reading files.
        tag = secrets.token_hex(8).encode()
        await authorize()
        await self.stream.write(b"echo 'OG'" + tag + b"\r\n")
        await self.until(re.compile(rb'(?m)^OG' + tag + rb'\n'), reject=True)
        self.login_stage = None

    async def resource_snapshot(self):
        """One short, read-only resource command. Do not retain terminal output."""
        await self.stream.write(b'infogsmres\r\n')
        end = re.compile(rb'(?m)^MemFree:[ \t]+[0-9]{1,10}[ \t]+kB[ \t]*\n')
        async with asyncio.timeout(12):
            data, self.pending = self.pending, b''
            size = len(data)
            while size <= 4096:
                # A new Login prompt can share the last packet with valid counters.
                # Explicit authentication failures still require operator review.
                login = LOGIN.search(data)
                boundary = login.start() if login else len(data)
                if DENIED.search(data, 0, boundary) or PASSWORD.search(data):
                    raise LogError('unconfirmed')
                prompt = COMMAND.search(data, 0, boundary)
                if prompt:
                    boundary = prompt.start()
                if end.search(data, 0, boundary):
                    sample = parse_sample(data[:boundary].splitlines())
                    if sample is None:
                        raise LogError('invalid')
                    return sample
                if login:
                    raise LogError('unconfirmed')
                if prompt:
                    raise LogError('console')
                packet = await self.stream.read()
                if not packet:
                    raise LogError('console')
                size += len(packet)
                decoded, reply = self.decode(packet, cr_as_newline=True)
                if reply:
                    await self.stream.write(reply)
                data += decoded
        raise LogError('invalid')

    async def pptp_snapshot(self, step, server_ipv4):
        """One fixed command per authenticated channel. Return only derived labels."""
        command = {'ps': b'ps\r\n', 'route': b'route\r\n'}[step]
        await self.stream.write(command)
        data, self.pending = self.pending, b''
        size = len(data)
        end = b'eof'
        async with asyncio.timeout(12):
            while True:
                # Some versions return to Login after each diagnostic.
                if match := LOGIN.search(data) or COMMAND.search(data):
                    end = b'login' if match.re is LOGIN else b'prompt'
                    data = data[:match.start()]
                    break
                packet = await self.stream.read()
                if not packet:
                    break
                size += len(packet)
                if size > 65536:
                    raise LogError('invalid')
                decoded, reply = self.decode(packet, cr_as_newline=True)
                if reply:
                    await self.stream.write(reply)
                data += decoded
        if not data.strip():
            raise LogError('console')
        lines = re.sub(rb'\x1b\[[0-9;]*[a-zA-Z]', b'', data).splitlines()
        return _process_summary(lines, end) if step == 'ps' else _route_summary(lines, server_ipv4, end)

    async def gsm_batches(self):
        """One vendor diagnostic, only after an explicit selection and the ctlcmd prompt."""
        await self.stream.write(GSM_COMMAND + b'\r\n')
        partial, self.pending = self.pending, b''
        loop = asyncio.get_running_loop()
        first = True
        while True:
            end = loop.time() + 4
            lines, size = [], 0
            while loop.time() < end:
                try:
                    async with asyncio.timeout_at(end):
                        packet = await self.stream.read()
                except TimeoutError:
                    break
                if not packet:
                    if lines:
                        yield lines
                    raise EOFError
                size += len(packet)
                if size > 131072:
                    raise LogError('invalid')
                data, reply = self.decode(packet)
                if reply:
                    await self.stream.write(reply)
                data = partial + data
                # The last diagnostic lines and a return to the menu can share a read.
                # Keep only complete lines before the first prompt or refusal.
                stop = min((m.start() for pattern in (COMMAND, DENIED, GSM_REFUSED)
                            if (m := pattern.search(data))), default=None)
                if stop is not None:
                    data = data[:stop]
                parts = data.split(b'\n')
                partial = parts.pop()
                if len(partial) > 4096:
                    raise LogError('invalid')
                lines.extend(line for line in parts if line.strip() not in (b'', GSM_COMMAND))
                # A burst from all modules can exceed the 256-line snapshot limit.
                # Save the first events without waiting for the four-second batch timer.
                while len(lines) >= 256 or (lines and (first or stop is not None)):
                    first = False
                    yield lines[:256]
                    del lines[:256]
                if stop is not None:
                    raise LogError('console')
            yield lines

    async def snapshot(self, kind):
        paths = FILES[kind]
        tag = secrets.token_hex(8).encode()
        # Split the marker in the shell source so that terminal echo cannot match it.
        line = (b'for f in ' + b' '.join(path.encode() for path in paths) +
                b"; do if [ -f \"$f\" ] && [ ! -L \"$f\" ] && [ -r \"$f\" ]; then "
                b"echo; echo 'OG'" + tag + b"\"$f\"; tail -c 8192 \"$f\"; fi; done; "
                b"echo; echo 'OG'" + tag + b"kernel; dmesg | tail -c 8192; "
                b"echo; echo 'OG'" + tag + b"END\r\n")
        await self.stream.write(line)
        marker = b'OG' + tag
        body = await self.until(re.compile(rb'(?m)^' + marker + rb'END\n'), limit=196608)
        result = {}
        paths = {p.encode() for p in (*paths, 'kernel')}
        for section in body.split(b'\n' + marker)[1:]:
            name, sep, payload = section.partition(b'\n')
            if not sep or name not in paths or name.decode() in result or len(payload) > 16384:
                raise LogError('invalid')
            if re.search(rb'(?i)tail:.*(?:not found|invalid option|denied)|usage: tail', payload):
                raise LogError('console')
            if name == b'kernel' and re.search(rb'(?i)dmesg:.*(?:not found|denied|not permitted)', payload):
                continue
            if payload.strip():
                result[name.decode()] = payload.splitlines()
        return result
