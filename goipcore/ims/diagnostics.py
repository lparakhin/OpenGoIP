"""Pending registration events since the last checkpoint. Accept protocol metadata only."""

from datetime import UTC, datetime
from ipaddress import IPv4Address
import re

from .equipment import TYPES as EQUIPMENT_TYPES
from .initial_auth import AUTO

# RFC 7296 sections 3.10.1 and 3.10.2, RFC 7383, RFC 7427 and 3GPP TS 24.302.
NOTIFY = {
    1: 'UNSUPPORTED_CRITICAL_PAYLOAD', 4: 'INVALID_IKE_SPI', 5: 'INVALID_MAJOR_VERSION',
    7: 'INVALID_SYNTAX', 9: 'INVALID_MESSAGE_ID', 11: 'INVALID_SPI', 14: 'NO_PROPOSAL_CHOSEN',
    17: 'INVALID_KE_PAYLOAD', 24: 'AUTHENTICATION_FAILED', 34: 'SINGLE_PAIR_REQUIRED',
    35: 'NO_ADDITIONAL_SAS', 36: 'INTERNAL_ADDRESS_FAILURE', 37: 'FAILED_CP_REQUIRED',
    38: 'TS_UNACCEPTABLE', 39: 'INVALID_SELECTORS', 43: 'TEMPORARY_FAILURE', 44: 'CHILD_SA_NOT_FOUND',
    8192: 'PDN_CONNECTION_REJECTION', 8193: 'MAX_CONNECTION_REACHED',
    9000: 'NON_3GPP_ACCESS_TO_EPC_NOT_ALLOWED', 9001: 'USER_UNKNOWN', 9002: 'NO_APN_SUBSCRIPTION',
    9003: 'AUTHORIZATION_REJECTED', 9006: 'ILLEGAL_ME', 10500: 'NETWORK_FAILURE',
    11001: 'RAT_TYPE_NOT_ALLOWED', 11005: 'IMEI_NOT_ACCEPTED', 11011: 'PLMN_NOT_ALLOWED',
    11055: 'UNAUTHENTICATED_EMERGENCY_NOT_SUPPORTED',
    16384: 'INITIAL_CONTACT', 16385: 'SET_WINDOW_SIZE', 16386: 'ADDITIONAL_TS_POSSIBLE',
    16387: 'IPCOMP_SUPPORTED', 16388: 'NAT_DETECTION_SOURCE_IP', 16389: 'NAT_DETECTION_DESTINATION_IP',
    16390: 'COOKIE', 16391: 'USE_TRANSPORT_MODE', 16392: 'HTTP_CERT_LOOKUP_SUPPORTED',
    16393: 'REKEY_SA', 16394: 'ESP_TFC_PADDING_NOT_SUPPORTED', 16395: 'NON_FIRST_FRAGMENTS_ALSO',
    16396: 'MOBIKE_SUPPORTED', 16430: 'IKEV2_FRAGMENTATION_SUPPORTED', 16431: 'SIGNATURE_HASH_ALGORITHMS',
    41041: 'BACKOFF_TIMER', 41101: '3GPP device identity request',
}

EVENTS = {
    'profile_saved': ('IKE_AUTH', 'Try the saved profile for this ePDG first.'),
    'profile_rejected': ('IKE_AUTH', 'The ePDG rejected the saved profile.'),
    'card': ('SIM', 'Worker started. Read the SIM profile.'),
    'no_bank_report': ('SIM Bank', 'The original slot connection is no longer current.'),
    'usim': ('SIM', 'Verified the card identity. Use the USIM profile.'),
    'isim': ('SIM', 'Verified the card identity. Use the USIM and ISIM profiles.'),
    'dns_error': ('DNS', 'The ePDG lookup failed.'),
    'no_address': ('DNS', 'No public IPv4 address for the home ePDG.'),
    'ike_timeout': ('IKEv2', 'No matching ePDG response within 12 seconds.'),
    'init_unreachable': ('IKE_SA_INIT', 'The network reported that this ePDG address is unreachable.'),
    'init_exhausted': ('IKE_SA_INIT', 'No supported group remains for this ePDG address. Check the next DNS address if available.'),
    'ike_keys': ('IKE_SA_INIT', 'Derived the IKE session keys.'),
    'ike_invalid': ('IKE_AUTH', 'The protected reply failed an integrity or format check.'),
    'first_auth_rejected': ('IKE_AUTH', 'The first request failed before EAP authentication. The IKE SA ended.'),
    'auto_next': ('IKE_AUTH', 'Auto will try the next profile on a new IKE SA.'),
    'auto_exhausted': ('IKE_AUTH', 'Auto stopped. The ePDG rejected all initial profiles.'),
    'auto_recovery': ('IKE_AUTH', 'Auto stopped. Recovery uses only the last successful profile.'),
    'auto_late': ('IKE_AUTH', 'Auto stopped. Authentication has already started.'),
    'auto_stop': ('IKE_AUTH', 'Auto stopped. The first reply did not indicate a profile rejection.'),
    'operator_ca': ('IKE_AUTH', 'Use the CA bundle for the home PLMN.'),
    'ike_rekey': ('CREATE_CHILD_SA', 'Replaced the IKE SA. The ESP tunnel stays active.'),
    'child_rekey': ('CREATE_CHILD_SA', 'Replaced the ESP tunnel SAs.'),
    'verified': ('IKE_AUTH', 'Verified the ePDG certificate and signature.'),
    'missing_pre_auth': ('IKE_AUTH', 'Received IDr and EAP without CERT or AUTH. Certificate authentication requires both before EAP.'),
    'deferred_auth': ('IKE_AUTH', 'INTEROP_DEFERRED_EAP_MSK · Received IDr and EAP. Final ePDG AUTH pending.'),
    'identity_deferred': ('IKE_AUTH', 'Wait for AKA network authentication before sending the device identity.'),
    'identity_rejected': ('IKE_AUTH', 'EAP Failure after Identity. No AKA challenge or device identity response.'),
    'deferred_method2': ('IKE_AUTH', 'INTEROP_DEFERRED_EAP_MSK · Early AUTH method 2 is unverified. Final ePDG AUTH pending.'),
    'missing_final_auth': ('IKE_AUTH', 'The ePDG did not send the mandatory final AUTH after EAP Success.'),
    'changed_idr': ('IKE_AUTH', 'The ePDG changed its responder identity during IKE_AUTH.'),
    'trust_error': ('IKE_AUTH', 'Cannot verify the ePDG certificate or signature.'),
    'eap_ok': ('EAP', 'Accepted EAP Success.'),
    'eap_mac_ok': ('EAP', 'Verified the challenge MAC.'),
    'eap_mac_failed': ('EAP', 'Challenge MAC verification failed.'),
    'eap_sync': ('EAP', 'The SIM requested resynchronization.'),
    'select_fcp': ('SIM', 'The card rejected SELECT without file parameters. Request file parameters on this channel.'),
    'slow_challenge': ('EAP', 'Warning · Challenge processing exceeded 1000 ms. This threshold is diagnostic only.'),
    'challenge_rejected': ('IKE_AUTH', 'Notify 24 after the Challenge response. This code alone gives no specific cause. Auto stopped.'),
    'auth_failed': ('IKE_AUTH', 'Final ePDG authentication failed.'),
    'auth_ok': ('IKE_AUTH', 'Verified final authentication.'),
    'peer_close': ('IPsec', 'The ePDG requested tunnel deletion.'),
    'reconnect_wait': ('IMS', 'Confirmed active tunnel deletion. Wait 10 seconds before reconnecting.'),
    'reconnect_limit': ('IMS', 'Automatic recovery postponed. One attempt per 15 minutes is allowed.'),
    'delete': ('IKEv2', 'Sent DELETE.'),
    'delete_pending': ('IKEv2', 'Skipped DELETE. The liveness check still occupies the request window.'),
    'register': ('SIP', 'Send REGISTER.'),
    'protected': ('SIP', 'Send REGISTER with IMS IPsec protection.'),
    'refresh': ('SIP', 'Refresh the registration.'),
    'deregister': ('SIP', 'Send REGISTER with Expires 0.'),
    'ims_aka': ('IMS AKA', 'Process the AKAv1-MD5 challenge.'),
    'transport_ready': ('IMS IPsec', 'Installed the inbound and outbound transport keys.'),
    'sync': ('IMS AKA', 'The SIM requested resynchronization.'),
    'aes': ('IMS IPsec', 'ESP transport with AES-CBC and HMAC-SHA-1-96.'),
    'null': ('IMS IPsec', 'ESP transport with null encryption and HMAC-SHA-1-96.'),
    'ready': ('SIP', 'NOTIFY confirmed the active contact.'),
    'inactive': ('SIP', 'NOTIFY did not confirm an active contact.'),
    'timeout': ('SIP', 'No final response to REGISTER.'),
    'tcp_syn': ('SIP', 'IMS TCP active open. Sent SYN.'),
    'tcp_open': ('SIP', 'IMS TCP established. Received SYN-ACK.'),
    'tcp_retry': ('SIP', 'IMS TCP retransmission timer expired.'),
    'tcp_reset': ('SIP', 'The P-CSCF reset the IMS TCP connection.'),
    'tcp_fin': ('SIP', 'The P-CSCF closed the IMS TCP connection.'),
    'control_error': ('IKEv2', 'Tunnel control stopped the SIP exchange.'),
    'interrupted': ('IMS', 'Session stopped or interrupted.'),
    'restart': ('IMS', 'Session stopped for an administrator restart. One registration requested.'),
    'recovery_read': ('SIM Bank', 'No card identifiers after reconnect. Reading the card once before IMS recovery.'),
    'bank_reservation_wait': ('SIM Bank', 'Slot not ready. Waiting for the same card before RESET.'),
    'recovery_iccid': ('SIM Bank', 'Only a different IMSI arrived. Check the ICCID once before IMS recovery.'),
    'recovery_identified': ('SIM Bank', 'Received both card identifiers. The worker will verify the saved assignment.'),
    'recovery_incomplete': ('SIM Bank', 'Card identification did not finish. Check Card identification in SIM Bank slots.'),
}


def notify_label(code):
    name = NOTIFY.get(code, 'Unknown error' if code < 16384 else 'Unknown status')
    return f'Notify {code} ({name})'


def payload_names(payloads):
    names = {33: 'SA', 34: 'KE', 35: 'IDi', 36: 'IDr', 37: 'CERT', 38: 'CERTREQ', 39: 'AUTH',
             40: 'Nonce', 41: 'Notify', 42: 'Delete', 43: 'Vendor ID', 44: 'TSi', 45: 'TSr',
             46: 'SK', 47: 'CP', 48: 'EAP'}
    return ', '.join(names.get(n, f'Type {n:d}') for n in payloads) or 'None'


def ms(ns):
    return ns // 1_000_000


class Trace:
    """One worker owns the buffer. Do not pass packets, headers or exception text."""

    def __init__(self, generation=0):
        self.events = []
        self.generation = generation
        self.capture = None

    def _record(self, stage, detail, *, local_only=False):
        if self.capture:
            self.capture.emit('event', stage=stage, detail=detail)
        if self.generation and not local_only:
            self.events.append(dict(at=datetime.now(UTC).isoformat(timespec='milliseconds'),
                                    attempt=self.generation, stage=stage, detail=detail))

    def event(self, name):
        self._record(*EVENTS[name])

    def recovery(self, attempt, limit, delay=None):
        if delay is None:
            detail = f'Start automatic registration recovery {attempt}/{limit}.'
        elif delay:
            detail = f'Automatic registration recovery {attempt}/{limit} scheduled in {delay} seconds.'
        else:
            detail = 'Automatic registration recovery stopped. Check the line and select Restart.'
        self._record('IMS', detail)

    def stopped(self, state, outcome, reason, elapsed):
        """Only worker messages and the fixed protocol errors used for line status are safe here."""
        stage = {'card': 'SIM', 'ike': 'IKEv2', 'aka': 'EAP / IKE_AUTH',
                 'registering': 'SIP', 'registered': 'IMS'}[state]
        result = 'Registration failed' if outcome == 'failed' else 'Outcome unknown'
        if state == 'registered' and outcome == 'failed':
            result = 'Session ended'
        boundary = ' No ePDG connection was attempted.' if state == 'card' else ''
        self._record(stage, f'{result} after {ms(elapsed)} ms. {reason}{boundary}')

    def source(self, kind, slot):
        label = {'dbl_sim_bank': 'SIM Bank', 'pcsc_reader': 'PC/SC', 'software_sim': 'SoftSIM'}[kind]
        if kind == 'dbl_sim_bank' and slot is not None:
            label += f' · Slot {slot:d}'
        self._record('SIM', f'Source · {label}.')

    def card_step(self, operation, elapsed, *, sw=None, size=None, error=None):
        if error:
            result = error
        elif sw is None:
            result = 'OK'
        else:
            result = f'SW {sw:04X} · {size:d} bytes'
        self._record('SIM', f'{operation} · {result} · {ms(elapsed)} ms.')

    def bank_report(self, at):
        self._record('SIM Bank', f'Last slot report at {at.astimezone(UTC).isoformat(timespec="milliseconds")}.')

    def atr_timeout(self, slot, state, quiet_ms):
        detail = f'Slot {slot:d} · ATR timeout · {state}.'
        if quiet_ms is not None:
            detail += f' Last slot traffic {quiet_ms:d} ms before timeout.'
        self._record('SIM Bank', detail)

    def identity_check(self, field, result, saved, actual, *, source='Card'):
        stage = 'SIM Bank' if source == 'Bank' else 'SIM'
        self._record(stage, f'{field} · {result} · Assignment {saved:d} digits · {source} {actual:d} digits.')

    def mnc_length(self, service, card, saved):
        flag = {True: 'available', False: 'unavailable', None: 'unknown'}[service]
        self._record('SIM', f'MNC length · UST service 130 {flag} · EF_AD {card or "unconfirmed"} · '
                     f'Assignment {saved or "unconfirmed"}.')

    def auth_status(self, status):
        self._record('SIM', f'AUTHENTICATE returned SW {status:04X}.')

    def profile_read(self, reset, files, commands, responses):
        self._record('SIM', f'Reset {ms(reset)} ms · Profile read {ms(files)} ms · '
                     f'{commands:d} file commands and {responses:d} GET RESPONSE commands.')

    def usim_selected(self, elapsed):
        self._record('SIM', f'Selected the USIM before IKE in {ms(elapsed)} ms.')

    def card_timing(self, ready, select, lease, auth, read, count):
        selection = 'USIM already selected' if ready else f'SELECT {ms(select)} ms'
        self._record('SIM', f'{selection} · Lease check {ms(lease)} ms · AUTHENTICATE {ms(auth)} ms · '
                     f'GET RESPONSE × {count:d} in {ms(read)} ms.')

    def vector_lengths(self, res, ck, ik, kc):
        suffix = {0: 'Kc absent', 8: 'Kc 8 (unused)'}.get(kc, 'Unrecognized trailing data')
        self._record('SIM', f'AKA field lengths in bytes · RES {res:d} · CK {ck:d} · IK {ik:d} · {suffix}.')

    def challenge_checks(self, method, size, bits, checkcode, result_ind, exact, valid_mac, layout):
        def result(ok):
            return 'OK' if ok else 'FAILED'

        stage = 'EAP-AKA' if method == 23 else "EAP-AKA'"
        check = {None: 'absent', 0: 'empty'}.get(checkcode, 'verified')
        self._record(stage, f'Challenge response {size:d} bytes · AT_CHECKCODE {check} · '
                     f'AT_RESULT_IND {"yes" if result_ind else "no"}.')
        reference = 'AOSP layout' if method == 23 else 'Response layout'
        self._record(stage, f'AT_RES {bits:d} bits · Match {result(exact)} · '
                     f'AT_MAC self-check {result(valid_mac)} · {reference} {result(layout)}.')

    def challenge_ready(self, elapsed):
        self._record('EAP', f'Challenge response ready in {ms(elapsed)} ms.')
        if ms(elapsed) > 1000:
            self.event('slow_challenge')

    def peer_timing(self, mid, elapsed):
        self._record('IKE_AUTH', f'Response {mid:d} verified in {ms(elapsed)} ms.')

    def aka_notification(self, method, code, verified):
        stage = 'EAP-AKA' if method == 23 else "EAP-AKA'"
        label = {0: 'General failure after authentication', 1026: 'Temporarily denied',
                 1031: 'Service not subscribed', 16384: 'General failure',
                 32768: 'Success'}.get(code, 'Unknown notification')
        status = 'Verified MAC' if verified else 'Unverified'
        self._record(stage, f'{status} · AT_NOTIFICATION {code:d} · {label}.')

    def dns(self, host):
        if re.fullmatch(r'epdg\.epc\.mnc[0-9]{3}\.mcc[0-9]{3}\.pub\.3gppnetwork\.org', host):
            self._record('DNS', f'Resolve {host}.')

    def endpoint(self, remote):
        self._record('DNS', f'Selected ePDG {IPv4Address(remote)} on UDP port 500.')

    def candidate(self, number, total, remote):
        self._record('DNS', f'ePDG address {number:d}/{total:d} · {IPv4Address(remote)} · UDP port 500.')

    def init_send(self, number, total, seconds):
        kind = 'Send' if number == 1 else 'Retransmit identical request'
        self._record('IKE_SA_INIT', f'{kind} · {number:d}/{total:d} · Wait {seconds:d} s.')

    def ike_retry(self, exchange, mid):
        stage = {35: 'IKE_AUTH', 36: 'CREATE_CHILD_SA', 37: 'INFORMATIONAL'}.get(exchange, 'IKEv2')
        self._record(stage, f'Retransmit identical request · Message ID {mid:d}.')

    def peer_lost(self, seconds):
        self._record('IMS', f'ePDG not responding. Reconnecting in {seconds:d} s.')

    def init_timeout(self, received):
        detail = (f'UDP 500 · Datagrams received {received:d} · Matching responses 0.' if received else
                  'UDP 500 · No datagrams reached this socket from the selected ePDG.')
        self._record('IKE_SA_INIT', detail)

    def init_retry(self, delay_ms):
        self._record('IKE_SA_INIT', f'One ePDG address. Retry once after {delay_ms:d} ms with a new UDP socket '
                     'and a new IKE exchange. Keep the same profile.')

    def init_preference(self, group):
        self._record('IKE_SA_INIT', f'Try saved DH group {group:d} first for this ePDG name and IP address.')

    def init_next(self, group):
        self._record('IKE_SA_INIT', f'Notify 14 rejected the proposal set. Try DH group {group:d} on a new SA '
                     'and UDP socket at the same address.')

    def init_request(self, group, groups, suites, cookie):
        names = {14: 'MODP-2048', 19: 'ECP-256', 20: 'ECP-384'}
        offered = ', '.join(f'{g:d} ({names[g]})' for g in groups)
        action = 'Resend with COOKIE' if cookie else 'Send request'
        self._record('IKE_SA_INIT', f'{action}. DH group {group:d}. The peer identity is not yet verified.')
        for number, (mode, bits, integrity, prf) in enumerate(suites, 1):
            encryption = {12: 'AES-CBC'}[mode]
            mac = {12: 'HMAC-SHA-256-128', 2: 'HMAC-SHA-1-96'}[integrity]
            function = {5: 'PRF-HMAC-SHA-256', 2: 'PRF-HMAC-SHA-1'}[prf]
            self._record('IKE_SA_INIT', f'Proposal {number:d} · {encryption}-{bits:d} · {function} · {mac} · DH {offered}.')

    def init_reply(self, payloads):
        self._record('IKE_SA_INIT', f'Received response. Payload types · {payload_names(payloads)}')

    def notify(self, stage, code, *, protocol=None, spi_size=0, data_size=0, group=None):
        detail = notify_label(code)
        if stage in ('IKE_SA_INIT', 'IKE_AUTH') and protocol is not None:
            detail += f' · Protocol ID {protocol:d}, SPI {spi_size:d} bytes, data {data_size:d} bytes.'
        if group is not None:
            detail += f' Requested DH group {group:d}.'
        self._record(stage, detail)

    def equipment(self, stage, kind, *, response=False):
        message = (f'Include {EQUIPMENT_TYPES[kind]} in the authenticated response.' if response else
                   f'The ePDG requested {EQUIPMENT_TYPES[kind]} (DEVICE_IDENTITY).')
        self._record(stage, message)

    def natt(self, port):
        self._record('IKEv2', f'NAT-T uses local UDP port {port:d} and ePDG port 4500.')

    def ike_suite(self, suite, group):
        algorithms = 'SHA-256' if suite[2] == 12 else 'SHA-1'
        self._record('IKE_SA_INIT', f'AES-CBC-128, HMAC and PRF with {algorithms}, DH group {group:d}.')

    def auth(self, mid, reply=False, *, payloads=()):
        self._record('IKE_AUTH', f'{"Verified integrity of response" if reply else "Send request"} {mid}.')
        if payloads or (reply and mid == 1):
            label = 'Response payload types' if reply else 'Payload order'
            self._record('IKE_AUTH', f'{label} · {payload_names(payloads)}')

    def profile(self, variant, position=None):
        if variant in AUTO:
            if position is None:
                self._record('IMS', f'Selected profile · {variant.name}.')
            else:
                self._record('IKE_AUTH', f'Auto profile {position:d}/{len(AUTO)} · {variant.name}. Start a new IKE SA.')

    def reconnect(self, variant):
        if variant in AUTO:
            self._record('IKE_AUTH', f'Reconnect with the last successful profile · {variant.name}. Start a new IKE SA.')

    def eap(self, code, method=None, subtype=None):
        stage = {23: 'EAP-AKA', 50: "EAP-AKA'"}.get(method, 'EAP')
        message = {1: 'Request', 2: 'Response', 3: 'Success', 4: 'Failure'}.get(code, 'Unknown code')
        if method == 1:
            message += ' · Identity'
        elif method in (23, 50):
            message += ' · ' + {1: 'Challenge', 2: 'Authentication reject', 4: 'Synchronization failure',
                                5: 'Identity', 12: 'Notification', 13: 'Reauthentication',
                                14: 'Client error'}.get(subtype, 'Unknown subtype')
        self._record(stage, message)

    def tunnel(self, suite, local, proxy, count):
        mode = 'GCM' if suite[0] == 20 else 'CBC'
        self._record('IPsec', f'ESP tunnel established with AES-{mode}-{suite[1]}. IPv4 {IPv4Address(local)}.')
        self._record('P-CSCF', f'Selected {IPv4Address(proxy)}. Available addresses in this tunnel · {count:d}.')

    def proxy_timeout(self, previous, current):
        self._record('P-CSCF', f'Timer F expired for {IPv4Address(previous)}. '
                     f'Try {IPv4Address(current)} in the same tunnel.')

    def sip(self, code):
        self._record('SIP', f'REGISTER returned SIP {code}.')

    def service(self, action, detail):
        """Only local status descriptions and numeric result codes. Never include a body or URI."""
        self._record('SIP', f'{action.upper()} · {detail}')

    def subscription_request(self, associated, same, expires, tcp):
        source = 'profile (no usable SIP identity in P-Associated-URI)'
        if associated:
            source = 'P-Associated-URI · ' + ('matches profile' if same else 'differs from profile')
        transport = 'TCP' if tcp else 'UDP'
        self._record('SIP', f'Sent SUBSCRIBE for registration events. {source} · Expires {expires} s · {transport}.')

    def subscription(self, code):
        self._record('SIP', f'SUBSCRIBE returned SIP {code}.')

    def lifetime(self, seconds):
        self._record('SIP', f'Registration confirmed for {seconds} seconds.')


class RegisterTrace:
    """Log bounded transport samples. Accept only local labels, numbers and protocol codes."""

    def __init__(self, trace, sequence, secure, tcp, size, source, destination, timeout):
        self.trace, self.sequence = trace, sequence
        self.packets = self.fragments = self.ignored = self.samples = 0
        self.retransmissions = 0
        self.sent = self.sent_fragments = 0
        mode = 'Protected' if secure else 'Initial'
        transport = 'TCP' if tcp else 'UDP'
        self.record(f'{mode} {transport} {source} → {destination} · {size} SIP bytes · Timer F {int(timeout*1000)} ms.')

    def record(self, detail, *, local_only=False):
        self.trace._record('SIP', f'REGISTER CSeq {self.sequence} · {detail}', local_only=local_only)

    def sample(self, detail, *, ignored=False):
        self.ignored += int(ignored)
        self.record(('Ignored · ' if ignored else '') + detail, local_only=self.samples >= 16)
        if self.samples == 16:
            self.record('The portal omits further packet details for this request.')
        self.samples += 1

    def retransmit(self, interval):
        self.retransmissions += 1
        self.record(f'UDP Timer E · {int(1000 * interval)} ms · retransmit the same transaction.')

    def outbound(self, sizes, df):
        fragments = len(sizes) if len(sizes) > 1 else 0
        lengths = ' + '.join(str(n) for n in sizes)
        self.record(f'Sent inner IPv4 · {lengths} bytes · {fragments} fragments · DF={int(df)}.',
                    local_only=self.sent >= 16)
        self.sent += len(sizes)
        self.sent_fragments += fragments

    def response(self, contacts, routes, retry, minimum):
        fields = [f'Contact headers {contacts}', f'Service-Route headers {routes}']
        if retry is not None:
            fields.append(f'Retry-After {retry} s')
        if minimum is not None:
            fields.append(f'Min-Expires {minimum} s')
        self.record(' · '.join(fields))

    def finish(self, elapsed, code):
        result = f'SIP {code}' if code is not None else 'No matching final response'
        self.record(f'{result} after {int(elapsed * 1000)} ms · {self.packets} ESP packets · '
                    f'{self.fragments} pending fragments · {self.ignored} ignored · '
                    f'{self.sent} outbound IPv4 packets · {self.sent_fragments} outbound fragments · '
                    f'{self.retransmissions} UDP retransmissions.')
