"""Read the USIM and optional ISIM on the reserved basic channel (TS 31.102/103)."""

from dataclasses import dataclass
import re
from time import monotonic_ns

from ..network import ef_ad_mnc_length
from ..sim_identity import ICCID, IMSI, identity
from . import ProtocolError, ota_card, require
from .diagnostics import Trace

USIM = bytes.fromhex('a0000000871002')
ISIM = bytes.fromhex('a0000000871004')
FILES = {0x3f00: 'MF', 0x2fe2: 'EF_ICCID', 0x2f00: 'EF_DIR', 0x6f07: 'EF_IMSI',
         0x7f10: 'DF_TELECOM', 0x6fe5: 'EF_PSISMSC', 0x6f42: 'EF_SMSP',
         0x6f38: 'EF_UST', 0x6fad: 'EF_AD', 0x6f02: 'EF_IMPI', 0x6f03: 'EF_DOMAIN', 0x6f04: 'EF_IMPU'}


@dataclass(frozen=True, repr=False)
class Profile:
    imsi: str
    iccid: str
    digits: int
    impi: str
    impu: str
    domain: str

    @property
    def plmn(self):
        return plmn(self.imsi, self.digits)

    @property
    def host(self):
        return f'epdg.epc.{self.plmn}.pub.3gppnetwork.org'

    def identity(self, prime=False, *, bare=False, wlan=False):
        prefix = '' if bare else ('6' if prime else '0')
        realm = 'wlan' if wlan else 'nai.epc'
        return f'{prefix}{self.imsi}@{realm}.{self.plmn}.3gppnetwork.org'


@dataclass(frozen=True, repr=False)
class Vector:
    res: bytes
    ck: bytes
    ik: bytes


class Resync(Exception):
    def __init__(self, auts):
        super().__init__('The SIM requests sequence synchronization.')
        self.auts = auts


def plmn(imsi, digits):
    return f'mnc{imsi[3:3 + digits].zfill(3)}.mcc{imsi[:3]}'


def tlvs(data):
    while data and data[0] != 255:
        require(len(data) >= 2, 'Incomplete SIM file header.')
        tag, size = data[:2]
        data = data[2:]
        if size >= 128:
            n = size & 127
            require(1 <= n <= 2 and n <= len(data), 'Invalid SIM file length field.')
            size = int.from_bytes(data[:n])
            data = data[n:]
        require(size <= len(data), 'The SIM file contains a truncated field.')
        yield tag, data[:size]
        data = data[size:]


def digits(data):
    return ''.join(f'{x & 15:x}{x >> 4:x}' for x in data).rstrip('f')


def file_label(name):
    if isinstance(name, bytes):
        if name.startswith(USIM):
            return 'USIM'
        return 'ISIM' if name.startswith(ISIM) else 'UICC application'
    return FILES.get(name, 'UICC file')


class Uicc:
    def __init__(self, card, check, trace=None):
        self.trace = trace or Trace()
        self.card, self.check = card, check
        self.usim = self.isim = None
        self.usim_ready = False
        self.compact_select = card.bank
        self.commands = self.get_responses = 0
        self.sms_pp_available = False
        self._fetch_sw = self._por = self._details = self._continuation = None

    def command(self, operation, apdu=None, *, exchange=None):
        """Only report the operation name, status word, response size and elapsed time."""
        started = monotonic_ns()
        try:
            if exchange is not None:
                result = exchange()
            elif apdu is None:
                self.card.reset()
                self.trace.card_step(operation, monotonic_ns() - started)
                return
            else:
                result = self.card.transmit(apdu)
        except Exception as exc:
            label = 'Timeout' if isinstance(exc, TimeoutError) else 'No valid response'
            self.trace.card_step(operation, monotonic_ns() - started, error=label)
            raise
        self.trace.card_step(operation, monotonic_ns() - started,
                             sw=int.from_bytes(result[-2:]), size=len(result) - 2)
        return result

    def _toolkit(self, operation, exchange):
        """Check the current owner before each command. Never repeat a download."""
        self.check(True)
        self.commands += 1
        result = self.command(operation, exchange=exchange)
        data = result[:-2]
        for _ in range(4):
            if result[-2] != 0x61:
                break
            self.check(True)
            self.get_responses += 1
            result = self.command('GET RESPONSE · ' + operation, b'\x00\xc0\0\0' + result[-1:])
            data += result[:-2]
            require(len(data) <= 256, 'USIM toolkit reply exceeds the short response limit.')
        require(result[-2] != 0x61, 'Incomplete USIM toolkit response.')
        return int.from_bytes(result[-2:]), data

    def _fetch(self, sw):
        status, data = self._toolkit('FETCH', lambda: self.card.sms_pp_fetch(sw))
        require(status == 0x9000 and len(data) == ((sw & 255) or 256), 'Invalid USIM FETCH response.')
        try:
            return ota_card.proactive(data)
        except ValueError:
            raise ProtocolError('Invalid USIM command header.') from None

    def _finish(self, details, result, cause=None):
        sw, _ = self._toolkit('TERMINAL RESPONSE', lambda: self.card.sms_pp_finish(details, result, cause))
        return sw

    def _decline(self, sw):
        # A profile, a terminal response or an ordinary APDU can signal an unrelated command.
        # Explicitly decline it. Never offer an unsolicited SMS to the network.
        for _ in range(4):
            if sw >> 8 != 0x91:
                break
            details, _ = self._fetch(sw)
            sw = self._finish(details, 0x30)
        require(sw >> 8 != 0x91, 'Too many unsolicited USIM commands.')
        return sw

    def _sms_pp_profile(self, ust):
        # TS 31.102 EF_UST service 28. Only the opted-in physical channel
        # can advertise data download and a proof of receipt to this USIM.
        if not (getattr(self.card, 'sms_pp_enabled', False) is True and len(ust) >= 4 and ust[3] & 8):
            return
        sw, _ = self._toolkit('TERMINAL PROFILE', self.card.sms_pp_profile)
        self.sms_pp_available = self._decline(sw) == 0x9000

    def sms_pp(self, report):
        require(self.sms_pp_available and self.usim and self._fetch_sw is None and self._por is None,
                'USIM SMS-PP data download is unavailable.')
        # The last AKA can have selected the ISIM. Always reselect the USIM.
        self.select_root(self.usim)
        sw, response = self._toolkit('SMS-PP DOWNLOAD', lambda: self.card.sms_pp_download(report))
        if sw >> 8 == 0x91:
            self._fetch_sw = sw
        return sw, response

    def fetch_por(self, sw):
        """Consume exactly one proactive indication caused by this download."""
        if self._fetch_sw is None or sw != self._fetch_sw:
            return None
        self._fetch_sw = None
        details, fields = self._fetch(sw)
        try:
            self._por, self._continuation = ota_card.proof(details[1], fields, self._continuation)
        except ValueError:
            self._continuation = None
            result = 0x32 if details[1][1] == 0x13 else 0x30
            self._decline(self._finish(details, result))
            return None
        self._details = details
        return self._por

    def finish_por(self, por, result, cause=None):
        """A terminal result belongs to one fetched command and is never retried."""
        require(por is not None and por is self._por, 'No matching USIM proof of receipt.')
        details = self._details
        self._por = self._details = None
        sw = self._finish(details, result, cause)
        if result == 0 and self._continuation and sw >> 8 == 0x91:
            self._fetch_sw = sw
            return sw
        self._continuation = None
        return self._decline(sw)

    def send(self, operation, apdu, *, optional=False):
        self.usim_ready = False
        self.check(False)
        self.commands += 1
        return self._response(self.command(operation, apdu), operation, optional=optional)

    def _response(self, result, operation, *, optional=False, auth=False):
        data = result[:-2]
        for _ in range(4):
            if result[-2] != 0x61:
                break
            self.check(False)
            self.get_responses += 1
            result = self.command('GET RESPONSE · ' + operation, b'\0\xc0\0\0' + result[-1:])
            data += result[:-2]
        if optional and result[-2:] in (b'\x6a\x82', b'\x6a\x83'):
            return None
        if optional == 'routing' and result[-2:] in (b'\x69\x82', b'\x69\x85', b'\x6a\x81'):
            return None
        status = int.from_bytes(result[-2:])
        if auth:
            self.trace.auth_status(status)
        if self.sms_pp_available and status >> 8 == 0x91:
            # Normal completion with an unsolicited indication. While an OTA
            # command owns FETCH or awaits its terminal response, leave that
            # exchange intact. Only its response can announce the next part.
            if self._fetch_sw is not None or self._por is not None:
                return data
            status = self._decline(status)
        if status != 0x9000:
            hint = {0x6982: 'Check the PIN state and file access.',
                    0x6983: 'The card reports a blocked authentication method.',
                    0x6a82: 'File or application not found.', 0x6a83: 'Record not found.',
                    0x6985: 'The card did not permit this operation.'}.get(status, 'Check the SIM state.')
            raise ProtocolError(f'{operation} returned SW {status:04X}. {hint}')
        return data

    def select_root(self, aid=None):
        """MF and application selection do not need file control parameters."""
        self.usim_ready = False
        if self.compact_select:
            value = aid or b'\x3f\0'
            self.check(False)
            self.commands += 1
            operation = 'SELECT ' + file_label(aid or 0x3f00)
            result = self.command(operation, bytes((0, 164, 4 if aid else 0, 12, len(value))) + value)
            if result not in (b'\x6a\x86', b'\x6a\x81', b'\x6b\0'):
                self._response(result, operation)
                return
            # Only an explicit rejection of the SELECT parameters permits a fallback.
            self.compact_select = False
            self.trace.event('select_fcp')
        self.select(aid or 0x3f00)

    def select(self, name, optional=False):
        aid = isinstance(name, bytes)
        value = name if aid else name.to_bytes(2)
        fcp = self.send('SELECT ' + file_label(name), bytes((0, 164, 4 if aid else 0, 4, len(value))) + value + b'\0',
                        optional=optional)
        if fcp is None:
            return None
        try:
            return dict(tlvs(dict(tlvs(fcp)).get(0x62, b'')))
        except ProtocolError:
            if optional == 'routing':
                return None
            raise

    def read(self, fid, optional=False):
        info = self.select(fid, optional)
        if info is None:
            return b''
        size = int.from_bytes(info.get(128, b''))
        require(0 < size <= 256, f'Invalid file size for {file_label(fid)}.')
        return self.send('READ BINARY ' + file_label(fid), bytes((0, 176, 0, 0, size % 256)))

    def records(self, fid, *, optional=False):
        info = self.select(fid, optional)
        if info is None:
            return
        desc = info.get(130, b'')
        if optional and (len(desc) < 5 or not 0 < int.from_bytes(desc[2:4]) <= 256):
            return
        require(len(desc) >= 5 and 0 < (size := int.from_bytes(desc[2:4])) <= 256,
                f'Invalid record size for {file_label(fid)}.')
        for i in range(1, min(desc[4], 32) + 1):
            record = self.send(f'READ RECORD {file_label(fid)} #{i}', bytes((0, 178, i, 4, size % 256)),
                               optional=optional or True)
            if not record:
                return
            yield record

    def sms_routes(self):
        """TS 24.341 5.3.1.2. Read only the optional SC parameters in DF_TELECOM."""
        self.select_root()
        if self.select(0x7f10, optional='routing') is None:
            return None, None
        gateway = centre = None
        for rec in self.records(0x6fe5, optional='routing'):
            if not rec.startswith(b'\x80'):
                continue
            try:
                gateway = next(tlvs(rec))[1].decode('ascii')
            except (ProtocolError, UnicodeError):
                continue
            if gateway:
                break
        for rec in self.records(0x6f42, optional='routing'):
            # TS 31.102 EF_SMSP has a variable-length label and a fixed 28-byte trailer.
            if len(rec) < 28 or rec[-28] & 2 or not 2 <= rec[-15] <= 11:
                continue
            number = digits(rec[-13:-14 + rec[-15]])
            if number.isdigit() and 3 <= len(number) <= 20:
                centre = ('+' if rec[-14] & 0x70 == 0x10 else '') + number
                break
        return centre, gateway

    def applications(self):
        for rec in self.records(0x2f00):
            for tag, app in tlvs(rec):
                if tag == 97:
                    yield from (aid for key, aid in tlvs(app) if key == 79)

    def read_imsi(self):
        ef = self.read(0x6f07)
        require(ef and 1 <= ef[0] < len(ef), 'Missing or invalid length in EF_IMSI.')
        return digits(ef[1:1 + ef[0]])[1:]

    def check_identity(self, expected, iccid, imsi):
        """Only a live physical card with the assigned ICCID can change IMSI."""
        mismatches = []
        valid_imsi = identity(imsi, IMSI)
        physical_match = (expected.get('kind') in ('dbl_sim_bank', 'pcsc_reader')
                          and bool(iccid) and iccid == expected['iccid'] and identity(iccid, ICCID) == iccid)
        for field, value in (('ICCID', iccid), ('IMSI', imsi)):
            saved = expected[field.lower()] or ''
            if field == 'IMSI' and not valid_imsi:
                result = 'Invalid EF_IMSI'
            elif not saved:
                result = 'Not in assignment'
            elif value == saved:
                result = 'Match'
            else:
                mismatches.append(field)
                result = 'Different' if physical_match else 'Mismatch'
                if len(value) != len(saved):
                    result += ' (different lengths)'
            self.trace.identity_check(field, result, len(saved), len(value))
        require(valid_imsi, 'Invalid IMSI digits in EF_IMSI. Check the USIM profile.')
        require(expected['iccid'] or expected['imsi'], 'The assignment has no SIM identity.')
        if mismatches and not (physical_match and mismatches == ['IMSI']):
            hint = 'Check the assigned card and update the SIM inventory.'
            if mismatches == ['IMSI'] and expected['iccid']:
                hint = 'ICCID matches. Check the active IMSI and the SIM inventory.'
            raise ProtocolError(f'{" and ".join(mismatches)} mismatch with the SIM assignment. {hint}')
        return physical_match

    def profile(self, expected, *, observe_usim=None):
        started = monotonic_ns()
        self.command('RESET')
        reset = monotonic_ns()
        self.select_root()
        iccid = digits(self.read(0x2fe2, optional=not expected['iccid']))
        for aid in self.applications():
            if aid.startswith(USIM) and not self.usim:
                self.usim = aid
            if aid.startswith(ISIM) and not self.isim:
                self.isim = aid
            if self.usim and self.isim:
                break
        require(self.usim, 'The SIM has no USIM application.')
        self.select_root(self.usim)
        imsi = self.read_imsi()
        matched = self.check_identity(expected, iccid, imsi)
        confirmed = expected['mnc_length'] or expected.get('confirmed_length')
        if matched:
            if imsi != expected['imsi']:
                # The inventory MNC length belongs to the previous subscriber.
                confirmed = None
            if observe_usim:
                confirmed = observe_usim(iccid, imsi)
        ust = self.read(0x6f38, optional=True)
        service130 = (len(ust) >= 17 and bool(ust[16] & 2)) if ust else None
        ad = self.read(0x6fad, optional=True)
        width = ef_ad_mnc_length(ad, service130_available=service130) if len(ad) >= 4 else None
        self.trace.mnc_length(service130, width, confirmed)
        length = width or confirmed
        require(length in (2, 3) and confirmed in (None, length),
                'Cannot confirm the home MNC length.')
        domain = 'ims.' + plmn(imsi, length) + '.3gppnetwork.org'
        impi = imsi + '@' + domain
        impu = 'sip:' + impi
        self._sms_pp_profile(ust)
        if self.isim:
            self.select_root(self.isim)
            def value(ef):
                return dict(tlvs(ef)).get(128, b'').decode('ascii')
            impi = value(self.read(0x6f02))
            domain = value(self.read(0x6f03))
            impu = next((value(row) for row in self.records(0x6f04) if row.startswith(b'\x80')), '')
            require(re.fullmatch(r'[A-Za-z0-9.-]{1,253}', domain)
                    and re.fullmatch(r'[\w.+~-]+@[\w.-]+', impi)
                    and re.fullmatch(r'sip:[\w.+~-]+@[\w.-]+', impu), 'Invalid ISIM identity.')
        # The exclusive bank channel still has the USIM selected after its EF reads.
        self.usim_ready = self.card.bank and not self.isim
        self.trace.profile_read(reset - started, monotonic_ns() - reset, self.commands, self.get_responses)
        self.trace.event('isim' if self.isim else 'usim')
        return Profile(imsi, iccid, length, impi, impu, domain)

    def prepare_eap(self):
        if self.card.bank and not self.usim_ready:
            started = monotonic_ns()
            self.select_root(self.usim)
            self.usim_ready = True
            self.trace.usim_selected(monotonic_ns() - started)

    def authenticate(self, rand, autn, *, ims=False):
        require(len(rand) == len(autn) == 16)
        ready = self.usim_ready and not ims
        self.usim_ready = False
        started = monotonic_ns()
        if not ready:
            self.select_root(self.isim if ims and self.isim else self.usim)
        selected = monotonic_ns()
        self.check(True)
        checked = monotonic_ns()
        result = self.card.authenticate(rand, autn)
        received = monotonic_ns()
        before = self.get_responses
        answer = self._response(result, 'AUTHENTICATE', auth=True)
        self.trace.card_timing(ready, selected - started, checked - selected, received - checked,
                               monotonic_ns() - received, self.get_responses - before)
        if answer.startswith(b'\xdc\x0e') and len(answer) == 16:
            raise Resync(answer[2:])
        require(answer.startswith(b'\xdb'), 'The SIM did not authenticate the network.')
        fields = []
        data = answer[1:]
        for _ in range(3):
            require(data and data[0] < len(data))
            fields.append(data[1:1 + data[0]])
            data = data[1 + data[0]:]
        require(4 <= len(fields[0]) <= 16 and len(fields[1]) == len(fields[2]) == 16)
        kc_length = 0 if not data else (8 if len(data) == 9 and data[0] == 8 else None)
        self.trace.vector_lengths(len(fields[0]), len(fields[1]), len(fields[2]), kc_length)
        return Vector(*fields)
