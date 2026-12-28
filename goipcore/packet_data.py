"""Bounded 3GPP TS 27.007 packet domain queries and single-context changes."""

from collections import deque
import ipaddress
import re


TYPES = ('IP', 'IPV6', 'IPV4V6')
LABEL = r'[A-Za-z0-9](?:[A-Za-z0-9-]{0,61}[A-Za-z0-9])?'
APN = re.compile(rf'{LABEL}(?:\.{LABEL})*')
REGISTRATION = 'AT+CGREG?'
EPS = 'AT+CEREG?'
ATTACH = 'AT+CGATT?'
ATTACH_GPRS = 'AT+CGATT=1'
CAPABILITIES = 'AT+CGDCONT=?'
DEFINITIONS = 'AT+CGDCONT?'
STATES = 'AT+CGACT?'
ADDRESS_QUERY = 'AT+CGPADDR='
PREFIXES = {cmd: (cmd[2:].rstrip('=?') + ':',)
            for cmd in (REGISTRATION, EPS, ATTACH, CAPABILITIES, DEFINITIONS, STATES)}
# TS 27.007 section 9.2. These are command errors, independent of CGREG status.
PDP_ERRORS = {
    30: 'No network service', 31: 'Network timeout', 100: 'Unknown modem error',
    107: 'GPRS services not allowed',
    111: 'PLMN not allowed', 113: 'Roaming not allowed in this location area',
    114: 'GPRS services not allowed on this network', 127: 'Missing or unknown APN',
    132: 'Service option not supported', 133: 'Service option not subscribed',
    134: 'Service option temporarily out of order', 143: 'Unknown PDP context',
    148: 'Unspecified GPRS error', 149: 'PDP authentication failure',
}


def definition(request):
    return f'AT+CGDCONT={request["cid"]},"{request["pdp_type"]}","{request["apn"]}"'


def validate(request):
    keys = {'target', 'action'}
    invalid = 'Invalid packet data operation.'
    if request.get('target') != 'pdp':
        return invalid
    if request.get('action') == 'read':
        return None if set(request) == keys else invalid
    mode = request.get('mode')
    if request.get('action') != 'apply' or mode not in ('configure', 'activate', 'deactivate'):
        return invalid
    keys.update(('mode', 'cid', 'snapshot'))
    cid = request.get('cid')
    if type(cid) is not int or not 1 <= cid <= 255:
        return 'Select a valid PDP context ID.'
    if not isinstance(request.get('snapshot'), str) or not re.fullmatch('[a-f0-9]{32}', request['snapshot']):
        return 'Refresh the packet data settings first.'
    if mode == 'configure':
        keys.update(('apn', 'pdp_type'))
        apn = request.get('apn')
        if request.get('pdp_type') not in TYPES:
            return 'Select a supported PDP type.'
        if not isinstance(apn, str) or (apn and not APN.fullmatch(apn)):
            return 'Use letters, digits and internal hyphens in each APN label. Separate labels with dots.'
        if len(definition(request)) > 64:
            return 'The APN is too long for the GoIP command.'
    return None if set(request) == keys else invalid


def context(report, cid):
    return next((item for item in report.get('contexts', []) if item['cid'] == cid), None)


def identity(item):
    # The assigned IP address can change while the context stays active.
    return (item['pdp_type'], item['apn']) if item else None


def change_issue(request, report):
    if not report.get('contexts_complete'):
        return 'Refresh the PDP context definitions and states.'
    cid = request['cid']
    current = context(report, cid)
    if current and current['active'] is None:
        return 'The modem did not confirm the PDP state.'
    if request['mode'] == 'configure':
        if current and current['active']:
            return 'Deactivate the context before changing the APN or PDP type.'
        if request['pdp_type'] not in report['supported'].get(str(cid), []):
            return 'The modem did not report this PDP type for the selected context.'
    elif not current or current['pdp_type'] not in TYPES:
        return 'Select a defined IP context.'
    elif current['active'] == (request['mode'] == 'activate'):
        return 'The PDP context is already in the requested state.'
    return None


def number(value, lower=0, upper=255):
    if not re.fullmatch('[0-9]{1,3}', value) or not lower <= int(value) <= upper:
        raise ValueError
    return int(value)


def capabilities(values):
    result = {}
    for value in values:
        match = re.fullmatch(r'\(([0-9,\s-]+)\)\s*,\s*(\([^()]+\)|"[^"]+")\s*(?:,.*)?', value)
        if not match:
            raise ValueError
        types = {s.strip().upper() for s in match[2].strip('()').split(',')}
        types = [item for item in TYPES if f'"{item}"' in types]
        for bounds in match[1].split(','):
            start, separator, end = bounds.partition('-')
            first = number(start.strip())
            last = number(end.strip(), first) if separator else first
            for cid in range(max(first, 1), last + 1):
                if types:
                    supported = result.get(str(cid), []) + types
                    result[str(cid)] = [item for item in TYPES if item in supported]
    if not result:
        raise ValueError
    return result


def addresses(value):
    result = []
    for raw in value.split(','):
        text = raw.strip()
        if len(text) >= 2 and text[0] == text[-1] == '"':
            text = text[1:-1]
        if not text:
            continue
        if not re.fullmatch('[0-9a-fA-F.:]+', text):
            raise ValueError
        # Some modules pad decimal octets with zeros. Never interpret them as octal.
        if ':' not in text and text.count('.') in (3, 15):
            text = bytes(number(part) for part in text.split('.'))
        address = ipaddress.ip_address(text)
        if not address.is_unspecified and str(address) != '255.255.255.255':
            result.append(str(address))
    return result


def rows(command, values):
    result = {}
    for value in values:
        ident, _, rest = value.partition(',')
        cid = number(ident.strip(), 1)
        if cid in result:
            raise ValueError
        if command == DEFINITIONS:
            match = re.fullmatch(r'\s*"([a-zA-Z0-9-]{1,16})"\s*(?:,\s*(?:"([^"]{0,100})")?\s*'
                                 r'(?:,([^,]*)(?:,.*)?)?)?', rest)
            if not match or (match[2] and not APN.fullmatch(match[2])):
                raise ValueError
            result[cid] = {'pdp_type': match[1].upper(), 'apn': match[2] or ''}
            # A configured address is not proof of an assignment. A bad optional
            # field must not invalidate the APN or a verified state change.
            if match[3]:
                try:
                    configured = addresses(match[3])
                except ValueError:
                    configured = []
                if configured:
                    result[cid]['definition_addresses'] = configured
        elif command == STATES:
            result[cid] = bool(number(rest.strip(), 0, 1))
        else:
            raise ValueError
    return result


def registration(values, *, eps=False):
    # A one-field unsolicited indication is not a reply to the query.
    replies = [v for v in values if re.match(r'[0-9]{1,3}\s*,\s*[0-9]{1,3}\s*(?:,|$)', v)]
    if len(replies) != 1:
        raise ValueError
    fields = [part.strip() for part in replies[0].split(',')]
    mode, stat = number(fields[0], 0, 5), number(fields[1], 0, 11)
    result = {'packet_registration': stat}
    # The routing area code precedes the GMM cause fields in +CGREG.
    cause = 5 if eps else 6
    if mode in (3, 5) and stat == 3 and len(fields) > cause + 1 and fields[cause] and fields[cause + 1]:
        try:
            result.update(cause_type=number(fields[cause], 0, 1), reject_cause=number(fields[cause + 1]))
        except ValueError:
            # An invalid optional cause cannot cancel an explicit denial.
            pass
    return result


class Exchange:
    """Verify packet service and context changes without repeating a write."""

    def __init__(self, request, previous=None, *, automatic=False, roaming=False, detached=False, m26=False,
                 recovery_apn=None, resume_attached=False, eps=False):
        if issue := validate(request):
            raise ValueError(issue)
        self.request = request
        self.previous = previous
        self.automatic = automatic
        self.roaming = roaming
        self.m26 = m26
        self.registration_query = EPS if eps else REGISTRATION
        self.recovery_apn = recovery_apn
        self.resume_attached = resume_attached
        self.wait_for_attach = False
        self.rejected_apn = None
        self.context_errors = set()
        self.recheck = None
        self.created = False
        self.activating = False
        self.preflight = request['action'] == 'apply'
        self.commands = deque(() if self.preflight or automatic else (self.registration_query, ATTACH))
        # A detached modem can reject the context queries. Check the current
        # state directly before any attempt to attach it.
        self.check_attach_first = automatic and (detached or m26 or eps or resume_attached)
        self.attach_rechecked = False
        if self.check_attach_first:
            self.commands.extend((ATTACH, self.registration_query))
        else:
            self.read_contexts()
        self.report = {'supported': {}, 'warnings': []}
        self.results = {}
        self.write = None
        self.rejection = None
        self.default_apn_cid = None
        self.verify = None
        self.recovered = False

    def read_contexts(self):
        # On M26 the test command can lose packets. Only an APN edit
        # requires the type list up front. A state query needs no such list.
        if not self.m26 or self.request.get('mode') == 'configure':
            self.commands.append(CAPABILITIES)
        self.commands.extend((DEFINITIONS, STATES))

    def optional_probe(self, command):
        return (command == CAPABILITIES and self.m26 and not self.preflight
                and not self.automatic and self.report.get('contexts_complete', False))

    def can_recover(self):
        # A fresh preflight and a read-only check after a write have separate
        # budgets. A verification session can never start another session.
        return self.verify is None and (not self.recovered or self.write is not None)

    def retry_context_read(self):
        # Never turn invalid data, a specific rejection, or a partial list
        # into permission to define a new context.
        return (self.m26 and self.can_recover() and not self.rejection
                and self.context_errors == {DEFINITIONS, STATES}
                and self.report.get('attached') is True
                and self.report.get('packet_registration') in (1, 5))

    def recovery(self, reason):
        """Start with an empty report. Once a write was issued, only read back."""
        if self.write:
            fresh = Exchange({'target': 'pdp', 'action': 'read'}, roaming=self.roaming, m26=self.m26,
                             eps=self.registration_query == EPS)
            fresh.verify = self
            fresh.rejection = self.rejection
            fresh.rejected_apn = self.rejected_apn
        else:
            # A preflight interruption cannot authorize a change. Check the
            # original snapshot and the modem again, including roaming policy.
            fresh = Exchange(self.request, self.previous, automatic=self.automatic, roaming=self.roaming,
                             detached=self.check_attach_first, m26=self.m26, recovery_apn=self.recovery_apn,
                             resume_attached=self.resume_attached, eps=self.registration_query == EPS)
        fresh.recovered = True
        fresh.report['transport_note'] = ' '.join(filter(None, (
            self.report.get('transport_note'), reason, 'Requested a new session to check the settings.')))
        return fresh

    def interruption(self, command, expected, received, *, problem=None):
        # Never put command arguments (notably an APN) or raw output in the log.
        name = command if command in PREFIXES else command.partition('=')[0]
        if self.verify:
            stage = 'readback'
        elif self.write:
            stage = 'change' if command == self.write else 'verification'
        else:
            stage = 'preflight' if self.preflight or self.automatic else 'read'
        if not problem:
            problem = (f'missing packets (expected {expected}, received {received})'
                       if received is not None else 'incomplete response')
        return f'PDP {stage} · {name} · {problem}.'

    def parse(self, command, lines):
        values = [line.partition(':')[2].strip() for line in lines]
        if command in (REGISTRATION, EPS):
            self.report.update(registration(values, eps=command == EPS))
            if command == EPS:
                self.report['packet_domain'] = 'EPS'
        elif command == ATTACH:
            value, = values
            self.report['attached'] = bool(number(value, 0, 1))
        elif command == CAPABILITIES:
            self.report['supported'] = capabilities(values)
        else:
            self.results[command] = rows(command, values)

    def contexts(self):
        definitions = self.results.get(DEFINITIONS, {})
        states = self.results.get(STATES, {})
        self.report['contexts_complete'] = (DEFINITIONS in self.results and STATES in self.results
                                            and definitions.keys() == states.keys())
        self.report['contexts'] = []
        for cid in sorted(definitions.keys() | states.keys()):
            item = {'cid': cid, 'active': states.get(cid), 'addresses': [],
                    **definitions.get(cid, {'apn': None, 'pdp_type': None})}
            self.report['contexts'].append(item)
            if not self.preflight and not self.automatic and item['active'] and item['pdp_type'] in TYPES:
                # Both GoIP-1 profiles can reject the command without a CID.
                self.commands.append(f'{ADDRESS_QUERY}{cid}')
            else:
                item.pop('definition_addresses', None)

    def confirm_list(self):
        # A GoIP can return bare OK during initialization. Confirm an empty
        # list or different sets of CIDs once, only after two successful reads.
        if DEFINITIONS not in self.results or STATES not in self.results:
            return False
        definitions, states = self.results[DEFINITIONS], self.results[STATES]
        if self.recheck is not None:
            if not self.recheck.issubset(definitions):
                self.results.clear()
                self.report['warnings'].append('PDP contexts changed during the read')
            return False
        # A successful CGACT can precede the new state in CGACT?. Re-read
        # once without sending another activation or deactivation.
        unsettled = False
        change = self.verify or self
        if change.write and change.write.startswith('AT+CGACT=') and not self.rejection:
            cid = 1 if change.automatic else change.request['cid']
            expected = change.automatic or change.request['mode'] == 'activate'
            unsettled = states.get(cid) is not expected
        if definitions.keys() == states.keys() and (definitions or self.preflight) and not unsettled:
            return False
        self.recheck = definitions.keys() | states.keys()
        self.results.clear()
        self.commands.extend((DEFINITIONS, STATES))
        return True

    def check_service(self, *, readback=False):
        for field in ('attached', 'packet_registration', 'packet_domain', 'cause_type', 'reject_cause'):
            self.report.pop(field, None)
        self.commands.extend((self.registration_query, ATTACH) if readback else (ATTACH, self.registration_query))

    def service_detail(self):
        stat = self.report.get('packet_registration', 'unknown')
        attached = self.report.get('attached')
        attach = 'unknown' if attached is None else int(attached)
        domain = 'CEREG' if self.report.get('packet_domain') == 'EPS' else 'CGREG'
        return f'{domain} {stat}, CGATT {attach}'

    def service_result(self):
        # Automatic sessions have a fresh voice registration and permission
        # for that network. Packet registration has its own roaming state.
        stat = self.report.get('packet_registration')
        attached = self.report.get('attached')
        if stat == 3:
            cause = self.report.get('reject_cause')
            suffix = '' if cause is None else f' Cause {cause}.'
            return 'failed', 'The network denied packet registration.' + suffix
        if self.automatic and stat == 5 and not self.roaming:
            return 'failed', 'Automatic IPv4 activation while roaming is off.'
        if (self.automatic and attached is False and stat in (0, 1, 5) and self.write is None
                and self.recovery_apn is None and not self.resume_attached):
            self.write = ATTACH_GPRS
            self.commands.append(self.write)
            return None
        if stat not in (1, 5) or attached is not True:
            # An OK can precede the updated CGREG state. Confirm a transitional
            # result once without another write or a periodic modem poll.
            after_attach = (self.write == ATTACH_GPRS and self.check_attach_first
                            and attached is not None and stat in (0, 1, 2, 5))
            if not self.attach_rechecked and (after_attach or (attached is True and stat in (0, 2))):
                self.attach_rechecked = True
                self.check_service()
                return None
            detail = f'Packet service unconfirmed ({self.service_detail()}). No PDP activation was sent.'
            if (self.automatic and self.write is None and self.recovery_apn is None and not self.resume_attached
                    and attached is False and stat in (2, 4) and not self.report['warnings']):
                self.wait_for_attach = True
            if self.report['warnings']:
                detail += ' ' + ', '.join(self.report['warnings'])
            if stat == 0 and attached is False:
                detail += ' Check GPRS Registration on the GoIP.'
            return 'failed', detail
        if self.preflight:
            return self.prepare(service_checked=True)
        if self.check_attach_first:
            self.check_attach_first = False
            self.read_contexts()
            return None
        # The context was checked just before this pair of queries.
        item = context(self.report, 1)
        if item:
            self.previous = identity(item)
            self.activating = True
            self.write = 'AT+CGACT=1,1'
        else:
            self.created = True
            self.write = 'AT+CGDCONT=1,"IP",""'
        self.commands.append(self.write)
        return None

    def default_ipv4(self, command):
        if self.rejection:
            return self.finish()
        if command in (REGISTRATION, EPS):
            return self.service_result()
        if not self.report['contexts_complete']:
            details = ', '.join(self.report['warnings'])
            reason = 'The modem did not confirm the PDP contexts.'
            return 'unknown', f'{reason} {details}' if details else reason
        item = context(self.report, 1)
        if self.activating:
            if not item or not item['active'] or identity(item) != self.previous:
                return 'unknown', 'The modem did not confirm IPv4 activation. Refresh packet data.'
            self.commands.append(ADDRESS_QUERY + '1')
            return None
        if self.created and identity(item) != ('IP', ''):
            return 'unknown', 'The modem did not confirm the new IPv4 context.'
        if any(c['active'] for c in self.report['contexts']):
            self.commands.extend(f"{ADDRESS_QUERY}{c['cid']}" for c in self.report['contexts']
                                 if c['active'] and c['pdp_type'] in TYPES)
            return None if self.commands else self.finish()
        if self.recovery_apn is not None and identity(item) != ('IP', self.recovery_apn):
            return 'failed', 'Context 1 changed after the GPRS error. No PDP activation was sent.'
        if item and item['pdp_type'] != 'IP':
            return 'failed', 'Context 1 has a different PDP type.'
        if not item and self.report['contexts']:
            return 'failed', 'No supported default IPv4 context. Check the context settings.'
        # A current M26 definition already identifies the type. Creation
        # still needs two complete empty reads and explicit support for CID 1.
        if self.m26 and not item and command != CAPABILITIES:
            self.commands.append(CAPABILITIES)
            return None
        ipv4 = (self.m26 and item is not None) or 'IP' in self.report['supported'].get('1', [])
        if self.report['warnings'] or not ipv4:
            return 'failed', 'The modem did not confirm IPv4 support for context 1.'
        self.check_service()
        return None

    def address_reply(self, command, lines, error):
        cid = number(command.removeprefix(ADDRESS_QUERY), 1)
        item = context(self.report, cid)
        if error is not None:
            code = re.fullmatch(r'\+CME ERROR:\s*([0-9]{1,5})', error)
            item['address_note'] = 'The modem rejected the IP address query.'
            if code:
                item['address_note'] = ('IP address query unsupported (CME 4).' if int(code[1]) == 4
                                        else f'IP address query failed (CME {int(code[1])}).')
            return
        try:
            line, = lines
            ident, _, value = line.partition(':')[2].strip().partition(',')
            if number(ident.strip(), 1) != cid:
                raise ValueError
            item['addresses'] = addresses(value)
        except ValueError:
            item['address_note'] = 'No valid IP address reply for this context.'
            return
        if item['addresses']:
            item.pop('definition_addresses', None)
        else:
            item['address_note'] = 'The modem reported no IP address for this context.'

    def incomplete_optional(self, command, detail, *, timeout):
        # A late reply cannot confirm another CID or supply edit options.
        if command.startswith(ADDRESS_QUERY):
            item = context(self.report, number(command.removeprefix(ADDRESS_QUERY), 1))
            item['address_note'] = ('The IP address query timed out.' if timeout
                                    else 'The IP address reply was incomplete.')
        self.report['transport_note'] = (self.report.get('transport_note', '') + ' ' + detail).strip()
        self.commands.clear()
        return self.finish()

    def prepare(self, *, service_checked=False):
        cid = self.request['cid']
        if issue := change_issue(self.request, self.report):
            return 'failed', issue
        if identity(context(self.previous, cid)) != identity(context(self.report, cid)):
            return 'failed', 'The PDP context changed. Refresh packet data before trying again.'
        mode = self.request['mode']
        if mode == 'activate' and not service_checked:
            # A saved snapshot can predate a packet detach. Check the modem
            # after validating the context, before authorizing CGACT.
            self.check_service()
            return None
        self.write = (definition(self.request) if mode == 'configure'
                      else f'AT+CGACT={int(mode == "activate")},{cid}')
        self.commands.append(self.write)
        self.preflight = False
        return None

    def finish(self):
        if self.rejection:
            reason = f'{self.rejection} After the request · {self.service_detail()}.'
            # CME 100 gives no cause. Suggest a controlled test only if the
            # same empty context is still inactive and GPRS is available.
            cid = (self.verify or self).default_apn_cid
            item = context(self.report, cid) if cid else None
            if (item and item['apn'] == '' and item['active'] is False
                    and self.report.get('attached') and self.report.get('packet_registration') in (1, 5)):
                reason += (f' Try an explicit APN for the next test on context {cid}.'
                           ' Enter the APN from your SIM provider and select Save APN before activation.')
            return 'failed', reason
        if self.verify:
            return self.verify.confirm_change(self.report)
        if self.automatic:
            if not self.activating:
                return 'succeeded', 'An active PDP context was left unchanged.'
            return 'succeeded', 'The modem confirmed active IPv4 on context 1.'
        if not self.write:
            if not self.report['contexts_complete']:
                return 'failed', 'The modem did not report all PDP settings.'
            return 'succeeded', 'The modem reported its PDP settings.'
        return self.confirm_change(self.report)

    def confirm_change(self, report):
        item = context(report, 1 if self.automatic else self.request['cid'])
        if self.automatic:
            if self.write == ATTACH_GPRS:
                if report.get('attached') and report.get('packet_registration') in (1, 5):
                    return 'unknown', 'GPRS attachment confirmed. No PDP activation was sent. Refresh packet data.'
                return 'unknown', 'GPRS attachment was not confirmed. No PDP activation was sent.'
            if (self.activating and item and report['contexts_complete']
                    and item['active'] and identity(item) == self.previous):
                return 'succeeded', 'The modem confirmed active IPv4 on context 1.'
            if (self.created and not self.activating and report['contexts_complete']
                    and identity(item) == ('IP', '')):
                return 'unknown', 'The modem confirmed the IPv4 definition. Check the context switch before activation.'
            return 'unknown', 'The modem did not confirm IPv4 activation. Refresh packet data.'
        if item and report['contexts_complete']:
            if self.request['mode'] == 'configure':
                if (item['pdp_type'] == self.request['pdp_type'] and item['active'] is False
                        and item['apn'].lower() == self.request['apn'].lower()):
                    return 'succeeded', 'The modem confirmed the APN and PDP type.'
            elif identity(item) == identity(context(self.previous, item['cid'])):
                if item['active'] is (self.request['mode'] == 'activate'):
                    return 'succeeded', 'The modem confirmed the PDP state.'
                state = 'active' if item['active'] else 'inactive'
                return 'unknown', f"The modem still reports context {item['cid']} as {state}. Refresh before trying again."
        return 'unknown', 'The modem did not confirm the change. Refresh packet data.'

    def reply(self, command, lines, error=None):
        if command.startswith(ADDRESS_QUERY):
            self.address_reply(command, lines, error)
            return None if self.commands else self.finish()
        if command == self.write:
            # Quectel can end a deactivation with NO CARRIER. Only a
            # matching inactive context in the readback confirms success.
            deactivated = self.m26 and command.startswith('AT+CGACT=0,') and error == 'NO CARRIER'
            if error is not None and not deactivated:
                code = re.fullmatch(r'\+CME ERROR:\s*([0-9]{1,5})', error)
                name = command.partition('=')[0]
                self.rejection = ('The modem rejected the GPRS attach request.' if command == ATTACH_GPRS
                                  else f'The modem rejected {name}.')
                if code:
                    number = int(code[1])
                    self.rejection += f' +CME ERROR {number}.'
                    if number in PDP_ERRORS:
                        self.rejection += f' {PDP_ERRORS[number]}.'
                elif error:
                    self.rejection += f' {error}.'
                if command.startswith('AT+CGACT=1,'):
                    # Preserve the actual preflight, not a previous portal
                    # snapshot. Do not copy APN values into job reasons.
                    cid = 1 if self.automatic else self.request['cid']
                    item = context(self.report, cid)
                    if code and number == 148 and cid == 1 and item and item['pdp_type'] == 'IP':
                        self.rejected_apn = item['apn']
                    self.rejection += f' Before activation · {self.service_detail()}.'
                    if item and item['apn'] == '':
                        self.rejection += ' The context used the network default APN.'
                        if code and number == 100:
                            self.default_apn_cid = cid
            self.results.clear()
            self.recheck = None
            if command == ATTACH_GPRS:
                if self.rejection:
                    return 'failed', self.rejection
                # The last gateway heartbeat can still say detached. Use fresh
                # modem results, then re-read the APN and active contexts.
                self.check_attach_first = True
                self.attach_rechecked = False
                self.check_service()
                return None
            if not self.automatic or self.rejection:
                # Do not publish the preflight CGATT/CGREG after a rejection.
                self.check_service(readback=True)
            self.commands.extend((DEFINITIONS, STATES))
            return None
        if error is not None:
            self.report['warnings'].append(f"{command} ({error or 'modem error'})")
            if command in (DEFINITIONS, STATES) and error == 'ERROR' and not lines:
                self.context_errors.add(command)
        else:
            try:
                self.parse(command, lines)
            except ValueError:
                self.report['warnings'].append(f'{command} (invalid reply)')
        # An LTE module can camp on GSM/UMTS. Query packet registration
        # there only for a missing EPS service. Never override an EPS denial.
        if command == EPS and (self.report.get('packet_registration') in (0, 4) or
                               (not lines and re.fullmatch(r'ERROR|\+CME ERROR:\s*0*4', error or ''))):
            self.report.pop('packet_domain', None)
            self.report.pop('packet_registration', None)
            self.commands.appendleft(REGISTRATION)
            return None
        if self.optional_probe(command):
            return self.finish()
        if self.commands or self.confirm_list():
            return None
        self.contexts()
        if self.automatic:
            return self.default_ipv4(command)
        if self.preflight:
            if command in (REGISTRATION, EPS):
                return self.service_result()
            return self.prepare()
        if (self.m26 and self.report['contexts_complete'] and not self.report['supported']
                and not self.verify and not self.rejection):
            # Query edit options last, after all active addresses.
            self.commands.append(CAPABILITIES)
        return None if self.commands else self.finish()
