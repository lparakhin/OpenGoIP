"""Versioned SIM and USIM filesystem and short T=0 APDU profiles."""
from dataclasses import dataclass, field, replace

from .card_transport import short_apdu
from .milenage import Milenage


MF = (0x3F00,)
GSM = MF + (0x7F20,)
TELECOM = MF + (0x7F10,)
USIM = MF + (0x7FFF,)
GSM_ACCESS = USIM + (0x5F3B,)
FIVE_GS = USIM + (0x5FC0,)
USIM_AID = bytes.fromhex('A0000000871002')
# Direct T=0. Historical bytes advertise full/partial AID, EF_DIR,
# path, FID, SFI, record numbers and four card-assigned logical channels.
ATR = bytes.fromhex('3B 07 80 31 E0 73 F6 21 13')
SQN_WINDOW = 1 << 20
OK = b'\x90\x00'

# A short file identifier is local to the selected UICC directory.
# TS 102 221, clause 13 and TS 31.102, clause 4.2.
SHORT_FILES = {
    MF: {0x1E: 0x2F00, 0x05: 0x2F05, 0x02: 0x2FE2, 0x06: 0x2F06, 0x08: 0x2F08},
    USIM: {0x01: 0x6FB7, 0x02: 0x6F05, 0x03: 0x6FAD, 0x04: 0x6F38, 0x05: 0x6F56, 0x06: 0x6F78,
           0x07: 0x6F07, 0x08: 0x6F08, 0x09: 0x6F09, 0x0A: 0x6F60, 0x0B: 0x6F7E,
           0x0C: 0x6F73, 0x0D: 0x6F7B, 0x0F: 0x6F5B, 0x10: 0x6F5C, 0x12: 0x6F31,
           0x17: 0x6F06, 0x18: 0x6FE4, 0x19: 0x6FC5, 0x1A: 0x6FC6, 0x1B: 0x6FCD, 0x1D: 0x6FD9, 0x1E: 0x6FE3},
    FIVE_GS: {0x01: 0x4F01, 0x02: 0x4F02, 0x03: 0x4F03, 0x04: 0x4F04},
    GSM_ACCESS: {0x01: 0x4F20, 0x02: 0x4F52},
}
SHORT_IDS = {parent + (fid,): sfi for parent, files in SHORT_FILES.items() for sfi, fid in files.items()}


def bcd(digits):
    if len(digits) % 2:
        digits += 'F'
    return bytes.fromhex(''.join(digits[index + 1] + digits[index] for index in range(0, len(digits), 2)))


def imsi_file(imsi):
    body = bcd(('9' if len(imsi) % 2 else '1') + imsi)
    return (bytes([len(body)]) + body).ljust(9, b'\xff')


def smsp_record(smsc):
    if not smsc:
        return b'\xff' * 28
    address = bcd(smsc[1:])
    # Only TP-Service Centre Address is present. Its length includes TON/NPI.
    sc_address = bytes([len(address) + 1, 0x91]) + address.ljust(10, b'\xff')
    return b'\xfd' + b'\xff' * 12 + sc_address + b'\xff' * 3


def tlv(tag, value):
    return bytes([tag, len(value)]) + value


@dataclass(frozen=True)
class File:
    path: tuple[int, ...]
    name: str
    data: bytes | None = None
    identity: str = ''
    writable: bool = False
    record: int = 0
    confidential: bool = False
    sim_access: bytes = b''

    @property
    def directory(self):
        return self.data is None

    @property
    def key(self):
        return '/'.join(f'{fid:04X}' for fid in self.path)


@dataclass(frozen=True)
class Template:
    id: str
    algorithm: str
    application: tuple[int, ...]
    files: tuple[File, ...]

    def locate(self, path):
        return next((entry for entry in self.files if entry.path == path), None)

    def metadata(self):
        return {'id': self.id, 'revision': 2, 'algorithm': self.algorithm, 'atr': ATR.hex().upper(),
                'applications': ['SIM', 'USIM'], 'transport': 'T=0', 'admission': 'not_admitted'}


def identity_files(parent):
    return (
        File(parent + (0x6F07,), 'EF_IMSI', bytes(9), identity='imsi'),
        File(parent + (0x6FAD,), 'EF_AD', bytes(4), identity='mnc'),
        File(parent + (0x6F78,), 'EF_ACC', b'\x00\x01'),
        File(parent + (0x6F7B,), 'EF_FPLMN', b'\xff' * 12, writable=True),
        File(parent + (0x6F7E,), 'EF_LOCI', b'\xff' * 10 + b'\x01', writable=True),
    )


def sms_files(parent):
    return (
        File(parent + (0x6F3C,), 'EF_SMS', (b'\x00' + b'\xff' * 175) * 2, writable=True, record=176),
        File(parent + (0x6F42,), 'EF_SMSP', smsp_record(''), identity='smsc', writable=True, record=28),
        File(parent + (0x6F43,), 'EF_SMSS', b'\x00\xff', writable=True),
    )


ADN_RECORD = b'\xff' * 30


def phonebook_files(parent):
    directory = parent + (0x5F3A,)
    adn = 0x4F3A
    # A Type 1 reference links each PBR set to its ADN file in this directory.
    pbr = tlv(0xA8, tlv(0xC0, adn.to_bytes(2, 'big'))).ljust(32, b'\xff')
    return (
        File(directory, 'DF_PHONEBOOK'),
        File(directory + (0x4F30,), 'EF_PBR', pbr, record=len(pbr)),
        File(directory + (adn,), 'EF_ADN', ADN_RECORD, writable=True, record=len(ADN_RECORD)),
    )


COMMON = (File(MF, 'MF'), File(MF + (0x2FE2,), 'EF_ICCID', bytes(10), identity='iccid'))
PACKET_LOCATION = b'\xff' * 13 + b'\x01'
GSM_KEY_CONTEXT = b'\xff' * 8 + b'\x07'
USIM_KEY_CONTEXT = b'\x07' + b'\xff' * 32
# TS 31.102, EF_UST. Local phone book, SMS and SMSP (1, 10, 12),
# GSM access (27), the required bit 33 and GSM security context (38).
# Services 85 and 122 provide EPS and 5GS mobility files. No on-card
# SUCI calculation, key derivation or multi-registration is advertised.
USIM_SERVICES = bytes.fromhex('01 0A 00 04 21 00 00 00 00 00 10 00 00 00 00 02')
EPS_LOCATION = b'\xff' * 15 + b'\x00\x00\x01'
FIVE_GS_LOCATION = b'\xff' * 16 + b'\x00\x00\x00\x01'


def nas_context(path, name, size):
    return File(path, name, b'\xff' * size, writable=True, record=size, confidential=True)


# TS 51.011, table 10. READ and UPDATE share the first byte. Only
# the issuer can activate or deactivate these files. CHV1 is disabled.
ALW_CHV1 = b'\x01\xff\x44'
CHV1_CHV1 = b'\x11\xff\x44'
ALW_ADM = b'\x04\xff\x44'
CHV1_ADM = b'\x14\xff\x44'


def operator_files(parent):
    # Keep optional services inactive. No operator names or PLMN mappings
    # are provisioned. Profile 1 has no active forwarding or destination.
    return (
        File(parent + (0x6F14,), 'EF_SPN_CPHS', b'\xff' * 16, sim_access=CHV1_ADM),
        # The CPHS short operator name has 10 bytes. A GSM modem read 10 bytes
        # and repeated the READ BINARY every 6 s while this file had 8 bytes.
        File(parent + (0x6F18,), 'EF_SPN_SHORT_CPHS', b'\xff' * 10, sim_access=CHV1_ADM),
        File(parent + (0x6FC5,), 'EF_PNN', b'\xff' * 160, record=16, sim_access=ALW_ADM),
        File(parent + (0x6FC6,), 'EF_OPL', b'\xff' * 40, record=8, sim_access=ALW_ADM),
        File(parent + (0x6FCB,), 'EF_CFIS', b'\x01\x00' + b'\xff' * 14, writable=True, record=16,
             sim_access=CHV1_CHV1),
        File(parent + (0x6FCD,), 'EF_SPDI', b'\xff' * 17, sim_access=CHV1_ADM),
    )


# ETSI TS 102 221, 9.2.7 and annexes F/G. Each access mode has a
# security condition. An omitted operation (e.g. UPDATE on ICCID) is NEVER.
def _key_condition(reference):
    return tlv(0xA4, tlv(0x83, bytes([reference])) + tlv(0x95, b'\x08'))


def _access(mask, condition):
    return tlv(0x80, bytes([mask])) + condition


_ALWAYS = tlv(0x90, b'')
_PIN, _PIN2, _ADM = map(_key_condition, (0x01, 0x81, 0x0A))
_LIFECYCLE = _access(0x18, _ADM)
_PUBLIC_ADM = _access(0x01, _ALWAYS) + _access(0x1A, _ADM)
_PUBLIC_NEVER = _access(0x01, _ALWAYS) + _LIFECYCLE
_PUBLIC_PIN = _access(0x01, _ALWAYS) + _access(0x02, _PIN) + _LIFECYCLE
_PIN_ADM = _access(0x01, _PIN) + _access(0x1A, _ADM)
_PIN_PIN = _access(0x03, _PIN) + _LIFECYCLE
_PIN_PIN2 = _access(0x01, _PIN) + _access(0x02, _PIN2) + _LIFECYCLE
# DF masks govern management operations. INS 88 is available in the
# active USIM application and its children with application PIN1 disabled.
_DIRECTORY = _access(0x7F, _ADM)
_APPLICATION = _DIRECTORY + tlv(0x84, b'\x88') + _PIN
_ARR_RECORD_SIZE = 33
_ARR_RULES = {
    MF + (0x2F06,): (_PUBLIC_ADM, _PUBLIC_NEVER, _PUBLIC_PIN, _PIN_ADM, _PIN_PIN, _DIRECTORY, _APPLICATION),
    TELECOM + (0x6F06,): (_PUBLIC_ADM, _PIN_ADM, _PIN_PIN, _DIRECTORY),
    USIM + (0x6F06,): (_PUBLIC_ADM, _PUBLIC_PIN, _PIN_ADM, _PIN_PIN, _PIN_PIN2, _APPLICATION),
}


def _arr_files():
    for path, rules in _ARR_RULES.items():
        data = b''.join(rule.ljust(_ARR_RECORD_SIZE, b'\xff') for rule in rules)
        yield File(path, 'EF_ARR', data, record=_ARR_RECORD_SIZE)


def _access_rule(entry):
    if entry.directory:
        return _APPLICATION if entry.path[:2] == USIM else _DIRECTORY
    if entry.path == MF + (0x2FE2,):
        return _PUBLIC_NEVER
    if entry.path == USIM + (0x6F56,):
        return _PIN_PIN2
    if entry.writable:
        return _PUBLIC_PIN if entry.name in ('EF_PL', 'EF_LP', 'EF_LI') else _PIN_PIN
    if entry.name in ('EF_DIR', 'EF_ARR', 'EF_UMPC', 'EF_AD', 'EF_ECC', 'EF_PNN', 'EF_OPL'):
        return _PUBLIC_ADM
    return _PIN_ADM


def _arr_reference(entry):
    # MF and the ADF itself reference 2F06 under MF. Descendants of
    # DF_TELECOM and ADF_USIM use the 6F06 in their own branch.
    parent = entry.path[:-1]
    root = parent[:2] if parent[:2] in (USIM, TELECOM) else MF
    path = root + (0x2F06 if root == MF else 0x6F06,)
    return path, _ARR_RULES[path].index(_access_rule(entry)) + 1


# TS 51.011 sections 10.3 and 10.5, and TS 31.102 section 4.2.
# Optional files start with empty data or the structure required by their service.
GSM_TEMPLATE = Template('gsm-milenage-v1', 'gsm-milenage', GSM, COMMON + (
    # TS 102 221 §13.3. The M26 reads up to 14 two-byte language codes.
    File(MF + (0x2F05,), 'EF_PL', b'\xff' * 28, writable=True, sim_access=ALW_CHV1),
    File(GSM, 'DF_GSM'), File(TELECOM, 'DF_TELECOM'), *identity_files(GSM),
    File(GSM + (0x6F05,), 'EF_LP', b'\xff', writable=True, sim_access=ALW_CHV1),
    File(GSM + (0x6F11,), 'EF_VMWI_CPHS', b'\x55', writable=True, sim_access=CHV1_CHV1),
    File(GSM + (0x6F13,), 'EF_CFF_CPHS', b'\x55', writable=True, sim_access=CHV1_CHV1),
    File(GSM + (0x6F16,), 'EF_INFO_CPHS', b'\x02\x00\x00', sim_access=CHV1_ADM),
    *operator_files(GSM),
    File(GSM + (0x6F20,), 'EF_Kc', GSM_KEY_CONTEXT, writable=True),
    File(GSM + (0x6F30,), 'EF_PLMNsel', b'\xff' * 24, writable=True),
    File(GSM + (0x6F31,), 'EF_HPPLMN', b'\x0a'),
    File(GSM + (0x6F38,), 'EF_SST', b'\xc0\x00\xc0' + bytes(5)),
    File(GSM + (0x6F52,), 'EF_KcGPRS', GSM_KEY_CONTEXT, writable=True),
    File(GSM + (0x6F53,), 'EF_LOCIGPRS', PACKET_LOCATION, writable=True),
    File(GSM + (0x6F74,), 'EF_BCCH', bytes(16), writable=True),
    File(GSM + (0x6FAE,), 'EF_Phase', b'\x03'),
    File(GSM + (0x6FB5,), 'EF_eMLPP', bytes(2)),
    File(GSM + (0x6FB6,), 'EF_AAeM', bytes(1)),
    *sms_files(TELECOM),
))
# TS 31.101 §13 requires both the AID and the application label in EF_DIR.
USIM_DIRECTORY_RECORD = tlv(0x61, tlv(0x4F, USIM_AID) + tlv(0x50, b'USIM')).ljust(32, b'\xff')
# The UICC file tree also exposes the SIM files under MF. The ADF has
# separate paths for application-specific files with the same identifier.
USIM_TEMPLATE = Template('usim-aka-v1', 'milenage-aka', USIM, GSM_TEMPLATE.files + (
    File(MF + (0x2F00,), 'EF_DIR', USIM_DIRECTORY_RECORD, record=32),
    *_arr_files(),
    # TS 102 221, 13.6. Virtual profile: 10 mA, T_OP 10 s, no optional features.
    File(MF + (0x2F08,), 'EF_UMPC', b'\x0a\x0a\x00\x00\x00'),
    File(TELECOM + (0x6F3A,), 'EF_ADN', ADN_RECORD, writable=True, record=len(ADN_RECORD)),
    *phonebook_files(TELECOM),
    File(USIM, 'ADF_USIM'), *identity_files(USIM),
    *phonebook_files(USIM),
    File(USIM + (0x6F05,), 'EF_LI', b'\xff\xff', writable=True),
    File(USIM + (0x6F08,), 'EF_Keys', USIM_KEY_CONTEXT, writable=True),
    File(USIM + (0x6F09,), 'EF_KeysPS', USIM_KEY_CONTEXT, writable=True),
    File(USIM + (0x6F31,), 'EF_HPPLMN', b'\x0a'),
    File(USIM + (0x6F38,), 'EF_UST', USIM_SERVICES),
    File(USIM + (0x6F56,), 'EF_EST', b'\x00'),
    # TS 31.102 4.2.51 and 4.2.52. CS and PS each have a 20-bit START.
    File(USIM + (0x6F5B,), 'EF_START-HFN', bytes.fromhex('F00000 F00000'), writable=True),
    File(USIM + (0x6F5C,), 'EF_THRESHOLD', b'\xff' * 3),
    File(GSM_ACCESS, 'DF_GSM_ACCESS'),
    File(GSM_ACCESS + (0x4F20,), 'EF_Kc', GSM_KEY_CONTEXT, writable=True),
    File(GSM_ACCESS + (0x4F52,), 'EF_KcGPRS', GSM_KEY_CONTEXT, writable=True),
    File(USIM + (0x6F60,), 'EF_PLMNwAcT', b'\xff\xff\xff\x00\x00' * 8, writable=True),
    File(USIM + (0x6F73,), 'EF_PSLOCI', PACKET_LOCATION, writable=True),
    File(USIM + (0x6FB5,), 'EF_eMLPP', bytes(2)),
    File(USIM + (0x6FB6,), 'EF_AAeM', bytes(1), writable=True),
    File(USIM + (0x6FB7,), 'EF_ECC', b'\xff' * 4, record=4),
    File(USIM + (0x6FC4,), 'EF_NETPAR', b'\xff' * 128, writable=True),
    # M26 also probes optional name and network lists with the service bits
    # clear. Keep the records unused until the issuer supplies values.
    *operator_files(USIM),
    File(USIM + (0x6FD9,), 'EF_EHPLMN', b'\xff' * 15),
    File(USIM + (0x6FC8,), 'EF_EXT6', b'\x00' + b'\xff' * 12, writable=True, record=13),
    # TS 31.102 4.2.91-92 and 4.4.11.2-5. The two access types have
    # separate location and security state. Each NSC has one record.
    File(USIM + (0x6FE3,), 'EF_EPSLOCI', EPS_LOCATION, identity='tai', writable=True),
    nas_context(USIM + (0x6FE4,), 'EF_EPSNSC', 54),
    File(FIVE_GS, 'DF_5GS'),
    File(FIVE_GS + (0x4F01,), 'EF_5GS3GPPLOCI', FIVE_GS_LOCATION, identity='tai', writable=True),
    File(FIVE_GS + (0x4F02,), 'EF_5GSN3GPPLOCI', FIVE_GS_LOCATION, identity='tai', writable=True),
    nas_context(FIVE_GS + (0x4F03,), 'EF_5GS3GPPNSC', 57),
    nas_context(FIVE_GS + (0x4F04,), 'EF_5GSN3GPPNSC', 57),
    *sms_files(USIM),
))
TEMPLATES = {template.id: template for template in (GSM_TEMPLATE, USIM_TEMPLATE)}
SMSP_FILE_KEYS = tuple(entry.key for entry in USIM_TEMPLATE.files if entry.identity == 'smsc')


@dataclass(frozen=True, repr=False)
class APDU:
    cla: int
    ins: int
    p1: int
    p2: int
    body: bytes
    le: int | None

    @property
    def short_id(self):
        if self.cla == 0:
            if self.ins in (0xB0, 0xD6) and self.p1 & 0x80:
                return self.p1 & 31
            if self.ins in (0xB2, 0xDC):
                return (self.p2 >> 3) or None
        return None

    @classmethod
    def decode(cls, raw):
        raw = short_apdu(raw)
        cla, ins, p1, p2 = raw[:4]
        if len(raw) == 4:
            return cls(cla, ins, p1, p2, b'', None)
        if len(raw) == 5:
            return cls(cla, ins, p1, p2, b'', raw[4] or 256)
        end = 5 + raw[4]
        return cls(cla, ins, p1, p2, raw[5:end], (raw[end] or 256) if len(raw) > end else None)


@dataclass
class Selection:
    current: tuple[int, ...] = MF
    pending: bytes = field(default=b'', repr=False)
    usim_selected: bool = False
    terminal_profile: bytes = field(default=b'', repr=False)
    pending_kind: str = ''

    def clear_pending(self):
        self.pending = b''
        self.pending_kind = ''


@dataclass
class CardApplications:
    """One SIM context and independent UICC channel selections on one card."""
    sim: Selection = field(default_factory=Selection)
    channels: dict[int, Selection] = field(default_factory=lambda: {0: Selection()})
    after_reset: bool = True

    def resolve(self, cla):
        if cla == 0xA0:
            return self.sim, None
        if cla & 0xF0 in (0x00, 0x80):
            if cla & 0x0C:
                return None, b'\x68\x82'  # Secure messaging
            selected = self.channels.get(cla & 3)
            return selected, None if selected else b'\x68\x81'
        if cla & 0x50 == 0x40:
            return None, b'\x68\x81'  # Extended logical channel
        return None, b'\x6e\x00'

    def exchange(self, gsm, uicc, state, raw):
        # Copy only the affected selection. Publish it after the provider commits.
        if len(raw) < 4:
            return replace(self, after_reset=False), b'\x67\x00', '', None
        cla, ins = raw[:2]
        previous, error = self.resolve(cla)
        if error:
            return replace(self, after_reset=False), error, '', None
        legacy = cla == 0xA0
        # TS 51.011 §9.2.18. Only the first command after activation
        # can retrieve the implicit MF selection without a SELECT.
        if self.after_reset and legacy and ins == 0xC0:
            previous = replace(previous)
            gsm.stage(previous, gsm.describe(gsm.template.locate(MF)), 'select')
        channel = cla & 3
        selection = replace(previous)
        if legacy:
            updated = replace(self, sim=selection, after_reset=False)
            engine = gsm
        else:
            updated = replace(self, channels={**self.channels, channel: selection}, after_reset=False)
            engine = uicc
            if cla < 4 and ins == 0x70:
                selection.clear_pending()
                return updated, updated.manage_channel(uicc, channel, raw), '', None
            if cla >= 0x80 and ins != 0xF2 and (cla, ins) != (0x80, 0x10):
                selection.clear_pending()
                return updated, b'\x6d\x00', '', None
            # Only the two channel bits are removed. A0 and 00 commands
            # keep their own class, data layout and response status.
            raw = bytes([cla & 0xFC]) + raw[1:]
        response = engine.transmit(selection, state, raw)
        kind = previous.pending_kind if ins == 0xC0 and response.endswith(OK) else ''
        return updated, response, kind, engine.file_access(previous, raw)

    def manage_channel(self, engine, source, raw):
        # TS 102 221, table 8.3 and 11.1.17. Neither the current EF nor
        # a staged GET RESPONSE is inherited on a newly opened channel.
        if len(raw) not in (4, 5):
            return b'\x67\x00'
        p1, p2 = raw[2:4]
        if p1 == 0 and p2 == 0:
            if raw[4:] != b'\x01':
                return b'\x6c\x01'
            for number in range(1, 4):
                if number not in self.channels:
                    child = Selection()
                    if source:
                        parent = self.channels[source]
                        child = Selection(engine.directory(parent), usim_selected=parent.usim_selected)
                    self.channels[number] = child
                    return bytes([number]) + OK
            return b'\x6a\x81'
        if p1 != 0x80 or not 1 <= p2 <= 19:
            return b'\x6a\x86'
        if raw[4:] not in (b'', b'\x00'):
            return b'\x67\x00'
        if p2 not in self.channels:
            return b'\x68\x81'
        del self.channels[p2]
        return OK


class CardEngine:
    def __init__(self, template):
        self.template = template
        self.gsm = template.application == GSM
        # TS 51.011 §9.4.6 and TS 102 221 §10.2. Use the application's P1/P2 error.
        self.parameter_error = b'\x6b\x00' if self.gsm else b'\x6a\x86'
        if not self.gsm:
            # TS 31.102, 4.2.55 and 4.5.5. Reject an inconsistent template
            # before any APDU can use its rules. EF_ARR is immutable.
            for table in _arr_files():
                if template.locate(table.path) != table:
                    raise ValueError(f'Invalid access rule file {table.key}')

    def transmit(self, selection, state, raw):
        try:
            command = APDU.decode(raw)
        except ValueError:
            selection.clear_pending()
            return b'\x67\x00'
        if command.ins != 0xC0:
            selection.clear_pending()
        if (command.cla, command.ins) == (0xA0 if self.gsm else 0x80, 0x10):
            # TS 102 223 TERMINAL PROFILE. No proactive command is pending.
            if command.p1 or command.p2:
                return self.parameter_error
            if not command.body or command.le is not None:
                return b'\x67\x00'
            selection.terminal_profile = command.body
            return OK
        if command.cla != (0xA0 if self.gsm else 0) and not (
            not self.gsm and command.cla == 0x80 and command.ins == 0xF2
        ):
            return b'\x6e\x00'
        if not self.gsm and command.ins in (0x20, 0x2C):
            # TS 102 221, 11.1.9 and 11.1.13. A zero P3 requests only the
            # retry counter. This profile has PIN1 disabled and no PIN editor.
            if command.body:
                return b'\x6d\x00'
            if command.le not in (None, 256):
                return b'\x67\x00'
            if command.p1:
                return self.parameter_error
            local_pin = command.p2 == 0x81 and selection.current[:2] == USIM
            if command.p2 != 1 and not local_pin:
                return b'\x6a\x88'
            return b'\x63\xc3' if command.ins == 0x20 else b'\x63\xca'
        if command.ins == 0xA4:
            return self.select(selection, command)
        if command.ins == 0xC0:
            return self.get_response(selection, command)
        current = self.template.locate(selection.current)
        if command.ins == 0xF2:
            # TS 102 221 11.1.2. The terminal can signal initialization or
            # termination without changing the selected file on this channel.
            if command.cla == 0x80:
                if command.p1 not in (0, 1, 2) or command.p2 not in (0, 1, 0x0C):
                    return self.parameter_error
                if command.body:
                    return b'\x67\x00'
                if command.p2 == 0x0C:
                    return OK if command.le in (None, 256) else b'\x67\x00'
                if command.p2 == 1:
                    if not selection.usim_selected:
                        return b'\x69\x86'
                    return self.output(command, tlv(0x84, USIM_AID))
            elif command.p1 or command.p2:
                return self.parameter_error
            # TS 51.011 §§9.2.1–2. GSM STATUS returns the current MF/DF
            # descriptor. The terminal can read just the 22 mandatory bytes.
            directory = current if current.directory else self.template.locate(current.path[:-1])
            if self.gsm and command.le is not None and command.le < 22 and not command.body:
                return b'\x67\x16'
            return self.output(command, self.describe(directory), allow_prefix=self.gsm)
        if command.ins == 0x88:
            return self.authenticate(selection, state, current, command)
        if command.ins in (0xB0, 0xD6, 0xB2, 0xDC):
            sfi = command.short_id
            if sfi is not None:
                if sfi in (0, 31) or (command.ins in (0xB0, 0xD6) and command.p1 & 0x60):
                    return self.parameter_error
                current = self.short_file(self.directory(selection), sfi)
                if current is None:
                    return b'\x6a\x82'
                response = self.file_exchange(state, current, command)
                if response.endswith(OK):
                    selection.current = current.path
                return response
            return self.file_exchange(state, current, command)
        return b'\x6d\x00'

    def short_file(self, cwd, sfi):
        fid = SHORT_FILES.get(cwd, {}).get(sfi)
        return self.template.locate(cwd + (fid,)) if fid is not None else None

    def directory(self, selection):
        return (selection.current if self.template.locate(selection.current).directory
                else selection.current[:-1])

    def select_path(self, cwd, command):
        if not self.gsm and command.p1 == 0 and command.p2 == 12 and not command.body:
            return MF
        if command.p1 == 1 and len(command.body) == 2:
            return cwd + (int.from_bytes(command.body, 'big'),)
        if command.p1 == 0:
            if len(command.body) != 2:
                return None
            fid = int.from_bytes(command.body, 'big')
            if fid == MF[0]:
                return MF
            # TS 102 221, table 8.1. The active ADF stays addressable by
            # its implicit FID even after the terminal visits DF_GSM.
            if not self.gsm and command.p1 == 0 and fid == USIM[-1]:
                return USIM
            if fid == cwd[-1]:
                return cwd
            if not self.gsm and len(cwd) > 1 and fid == cwd[-2]:
                return cwd[:-1]
            if cwd != MF and (target := self.template.locate(cwd[:-1] + (fid,))) and target.directory:
                return target.path
            return cwd + (fid,)
        if command.p1 == 3 and not command.body:
            return cwd[:-1] or MF
        if command.p1 == 4 and command.body:
            return USIM if USIM_AID.startswith(command.body) and (command.p2 & 3) < 2 else ()
        if command.p1 in (8, 9):
            if not command.body or len(command.body) % 2:
                return None
            segments = tuple(int.from_bytes(command.body[i:i + 2], 'big') for i in range(0, len(command.body), 2))
            if command.p1 == 8 and segments[:1] == MF:
                segments = segments[1:]
            return (MF if command.p1 == 8 else cwd) + segments
        return None

    def file_access(self, selection, raw):
        if len(raw) < 2 or raw[1] not in (0xA4, 0xB0, 0xB2, 0xD6, 0xDC, 0xF2):
            return None
        try:
            command = APDU.decode(raw)
        except ValueError:
            return None
        cwd = self.directory(selection)
        if command.ins == 0xA4:
            path = self.select_path(cwd, command)
            if path is None:
                return None
            if not path:
                return ('select', 'AID ' + command.body.hex().upper(), None) if len(command.body) <= 16 else None
            operation = 'select'
        elif command.ins == 0xF2:
            path, operation = cwd, 'status'
        else:
            operation = 'read' if command.ins in (0xB0, 0xB2) else 'write'
            sfi = command.short_id
            if sfi is not None:
                if target := self.short_file(cwd, sfi):
                    return operation, target.key, target.name
                parent = '/'.join(f'{fid:04X}' for fid in cwd)
                return operation, f'{parent}/SFI {sfi:02X}', None
            path = selection.current
        target = self.template.locate(path)
        name = target.name if target else None
        return operation, '/'.join(f'{fid:04X}' for fid in path), name

    def select(self, selection, command):
        by_name = not self.gsm and command.p1 == 4
        mode = command.p2 & ~0x43 if by_name else command.p2
        if mode not in ((0,) if self.gsm else (0, 4, 12)):
            return self.parameter_error
        if command.p1 != 0 and (self.gsm or command.p1 not in (1, 3, 4, 8, 9)):
            return self.parameter_error
        cwd = self.directory(selection)
        path = self.select_path(cwd, command)
        if path is None:
            return self.parameter_error if command.p1 == 4 else b'\x67\x00'
        if not self.gsm and command.p1 != 4 and path[:2] == USIM and not selection.usim_selected:
            return b'\x6a\x82'
        target = self.template.locate(path)
        if not target or (command.p1 == 1 and not target.directory):
            return b'\x94\x04' if self.gsm else b'\x6a\x82'
        if by_name and command.p2 & 0x40:
            if not selection.usim_selected:
                return b'\x69\x85'
            selection.current = MF
            selection.usim_selected = False
        else:
            selection.current = path
            if by_name:
                selection.usim_selected = True
        if mode == 12:
            return OK
        return self.stage(selection, self.describe(target), 'select')

    def describe(self, entry):
        fid = entry.path[-1].to_bytes(2, 'big')
        size = len(entry.data or b'').to_bytes(2, 'big')
        if self.gsm:
            if entry.directory:
                children = [item for item in self.template.files if item.path[:-1] == entry.path]
                directories = sum(child.directory for child in children)
                # TS 51.011 section 9.2.1 GSM directory status. CHV1 is disabled.
                # Report the CHV and unblock status fields and the final RFU byte.
                characteristics = bytes([0x9B, directories, len(children) - directories, 4, 0,
                                         0x83, 0x8A, 0x83, 0x8A, 0])
                return (b'\0\0' + size + fid + bytes([1 if entry.path == MF else 2]) + bytes(5)
                        + bytes([len(characteristics)]) + characteristics)
            access = entry.sim_access or (b'\x00\xff\xff' if entry.writable else b'\x0f\xff\xff')
            return b'\0\0' + size + fid + b'\x04\x00' + access + bytes([1, 2, bool(entry.record), entry.record])
        # TS 102 221, tables 11.3 and 11.4. Use exactly one referenced
        # security attribute and keep the data objects in the specified order.
        path, number = _arr_reference(entry)
        security = tlv(0x8B, path[-1].to_bytes(2, 'big') + bytes([number]))
        if entry.directory:
            value = tlv(0x82, b'\x78\x21') + tlv(0x83, fid)
            if entry.path == USIM:
                value += tlv(0x84, USIM_AID)
            if entry.path == MF:
                # Virtual classes B/C, clock stop at either level. The card
                # does not request TERMINAL CAPABILITY (11.1.1.4.6).
                value += tlv(0xA5, tlv(0x80, b'\x61') + tlv(0x87, b'\x00'))
            # PIN1 is disabled. Local PIN2 protects EF_EST and also appears
            # in the child DFs of the USIM (9.4.3 and 9.5.2).
            local = entry.path[:2] == USIM
            pins = tlv(0x90, b'\x40' if local else b'\x00') + tlv(0x83, b'\x01')
            if local:
                pins += tlv(0x83, b'\x81')
            value += tlv(0x8A, b'\x05') + security + tlv(0xC6, pins)
        else:
            descriptor = b'\x41\x21'
            if entry.record:
                descriptor = b'\x42\x21' + entry.record.to_bytes(2, 'big') + bytes([len(entry.data) // entry.record])
            value = tlv(0x82, descriptor) + tlv(0x83, fid) + tlv(0x8A, b'\x05') + security + tlv(0x80, size)
            # TS 102 221, 11.1.1.4.8. Without tag 88 the terminal uses the five
            # low FID bits as the SFI. An empty tag 88 means that the EF has no SFI.
            value += tlv(0x88, bytes([SHORT_IDS[entry.path] << 3]) if entry.path in SHORT_IDS else b'')
        return tlv(0x62, value)

    def stage(self, selection, data, kind):
        selection.pending = data
        selection.pending_kind = kind
        return bytes([0x9F if self.gsm else 0x61, len(data)])

    def get_response(self, selection, command):
        if command.p1 or command.p2:
            return self.parameter_error
        if not selection.pending:
            # TS 51.017 §6.6.2.18.4. No response is pending. The current
            # EF can still be selected, so "no EF selected" is incorrect.
            return b'\x6f\x00' if self.gsm else b'\x69\x85'
        # TS 51.011 §9.1, case 4. Only allow a prefix for GSM SELECT.
        outcome = self.output(command, selection.pending,
                              allow_prefix=self.gsm and selection.pending_kind == 'select')
        if outcome.endswith(OK):
            selection.clear_pending()
        return outcome

    def length_error(self, expected):
        # TS 51.011 §§5.3 and 9.4.6. Invalid P3 uses 67xx for GSM.
        # The UICC procedure byte 6C is not available to the GSM SIM.
        return bytes([0x67 if self.gsm else 0x6C, expected % 256])

    def output(self, command, data, *, allow_prefix=False):
        if command.body or command.le is None:
            return b'\x67\x00'
        if allow_prefix:
            data = data[:command.le]
        if command.le != len(data):
            return self.length_error(len(data))
        return data + OK

    def file_exchange(self, state, entry, command):
        if entry.directory:
            return b'\x94\x00' if self.gsm else b'\x69\x86'
        record = command.ins in (0xB2, 0xDC)
        if record != bool(entry.record):
            return b'\x94\x08' if self.gsm else b'\x69\x81'
        writing = command.ins in (0xD6, 0xDC)
        if writing and not entry.writable:
            return b'\x98\x04' if self.gsm else b'\x69\x82'
        if (writing and (not command.body or command.le is not None)) or (
            not writing and (command.body or command.le is None)
        ):
            return b'\x67\x00'
        length = len(command.body) if writing else command.le
        if record:
            mode = command.p2 & 7 if command.short_id is not None else command.p2
            if mode != 4 or not command.p1:
                return self.parameter_error
            offset = (command.p1 - 1) * entry.record
            if length != entry.record:
                return self.length_error(entry.record)
        else:
            if command.short_id is not None:
                offset = command.p2
            elif command.p1 & 0x80:
                return self.parameter_error
            else:
                offset = (command.p1 << 8) | command.p2
        if offset + length > len(entry.data):
            if self.gsm and command.ins == 0xB0:
                # TS 51.017 §6.6.2.3.4 h-i. Distinguish invalid P3 from an invalid offset.
                if offset == 0:
                    return self.length_error(len(entry.data))
                if offset >= len(entry.data):
                    return b'\x6b\x00'
            return b'\x94\x02' if self.gsm else (b'\x6a\x83' if record else b'\x6b\x00')
        data = state.contents(entry)
        if writing:
            state.write(entry, data[:offset] + command.body + data[offset + length:])
            return OK
        return data[offset:offset + length] + OK

    def authenticate(self, selection, state, current, command):
        application_selected = current.path[:2] == GSM if self.gsm else (
            selection.usim_selected and current.path[:2] == USIM)
        if not application_selected:
            return b'\x98\x08' if self.gsm else b'\x69\x85'
        if command.p1 or command.p2 not in ((0,) if self.gsm else (0x80, 0x81)):
            return self.parameter_error
        # A complete USIM case 4S APDU can specify a maximum Le.
        # T=0 omits it and retrieves the staged result with GET RESPONSE.
        if command.le not in (None, 256) and (self.gsm or command.le < (53 if command.p2 == 0x81 else 14)):
            return b'\x67\x00'
        if self.gsm and len(command.body) != 16:
            return b'\x67\x00'
        if command.p2 == 0x80 and (len(command.body) != 17 or command.body[0] != 16):
            return b'\x67\x00'
        if command.p2 == 0x81 and (len(command.body) != 34 or command.body[0] != 16 or command.body[17] != 16):
            return b'\x67\x00'
        key, opc = state.keys()
        rand = command.body if self.gsm else command.body[1:17]
        algorithm = Milenage(key, opc, rand)
        if self.gsm:
            return self.stage(selection, algorithm.gsm(), 'sim_gsm')
        if command.p2 == 0x80:
            # TS 31.102 7.1.2.1 GSM context: two length-prefixed fields.
            # This operation has no AUTN and does not consume an AKA SQN.
            result = algorithm.gsm()
            return self.stage(selection, b'\x04' + result[:4] + b'\x08' + result[4:], 'usim_gsm')
        last, by_ind = state.sqn()
        response, advanced = algorithm.usim(command.body[18:], last, SQN_WINDOW, by_ind=by_ind)
        if response is None:
            return b'\x98\x62'
        if advanced is not None:
            state.advance(last, advanced)
            # Service 27 also supplies Kc on successful 3G authentication.
            response += b'\x08' + algorithm.gsm()[4:]
        return self.stage(selection, response, 'aka' if advanced is not None else 'aka_sync')
