"""Fixed log reader for an authenticated GoIP service shell. No terminal passthrough."""
import asyncio
import re
import secrets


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


class Telnet:
    def __init__(self, stream):
        self.stream = stream
        self.mode = None
        self.options = set()
        self.pending = b''
        self.login_stage = None

    def decode(self, packet):
        data, reply = bytearray(), bytearray()
        for b in packet:
            if self.mode is None:
                if b == IAC:
                    self.mode = IAC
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

    async def login(self, username, password, authorize, *, gsm=False):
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
        await authorize()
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
