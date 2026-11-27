"""Profile-specific observations from correlated modem and native reports."""
import csv
from dataclasses import dataclass
import re

from .network import cell_identity, normalize_event, numeric_plmn
from .sms import Event


EC25 = 'quectel-ec25-ec21-at-v1.3'
QUECCELL = 'quectel-gsm-queccell-v1.1'
GSM_HEX = 'goip-gsm-cellinfo-hex-v1'
NATIVE_FIELDS = ('signal', 'gsm_status', 'pro', 'CELLINFO', 'CGATT', 'BCCH')
DOMAINS = ('CS', 'PS', 'EPS', 'unspecified')
REGISTRATION = {0: 'not_registered', 1: 'registered_home', 2: 'searching',
                3: 'denied', 4: 'unknown', 5: 'registered_roaming'}
ACT = {0: 'GSM', 2: 'UMTS', 3: 'GSM', 4: 'UMTS', 5: 'UMTS', 6: 'UMTS', 7: 'LTE'}


@dataclass(frozen=True)
class Observation:
    kind: str
    domain: str
    source: str
    profile: str
    raw: dict
    values: dict


def numeric(raw, *, signed=False):
    if not re.fullmatch(r'-?[0-9]{1,8}' if signed else r'[0-9]{1,8}', raw):
        raise ValueError('Invalid numeric telemetry field')
    return int(raw)


def area(raw, bits):
    if not re.fullmatch(r'[A-Fa-f0-9]+', raw) or len(raw) > bits // 4:
        raise ValueError('Area code is outside its profile width')
    value = int(raw, 16)
    return {'decimal': str(value), 'hex': f'{value:0{bits // 4}X}', 'bits': bits}


def gsm_signal(value):
    if value == 99:
        return {'unit': 'dBm', 'value': None, 'bound': None}
    if not 0 <= value <= 31:
        raise ValueError('Invalid CSQ signal')
    if value in (0, 31):
        return {'unit': 'dBm', 'value': -113 if value == 0 else -51, 'bound': 'le' if value == 0 else 'ge'}
    return {'unit': 'dBm', 'value': -113 + 2 * value, 'bound': None}


def registration(fields, command, form):
    domain = {'CREG': 'CS', 'CGREG': 'PS', 'CEREG': 'EPS'}[command]
    if form == 'query':
        if len(fields) < 2 or fields[0] not in ('0', '1', '2'):
            raise ValueError('Invalid registration query response')
        fields = fields[1:]
    if len(fields) not in ({1, 3, 4, 5} if command == 'CGREG' and form == 'urc' else {1, 3, 4}):
        raise ValueError('Invalid registration fields')
    status = numeric(fields[0])
    values = {'registration': REGISTRATION.get(status, 'unknown')}
    raw = {'status': status}
    if len(fields) >= 3:
        tech = numeric(fields[3]) if len(fields) >= 4 and fields[3] else None
        rat = ('LTE' if tech in (None, 7) else None) if domain == 'EPS' else ACT.get(tech)
        raw.update(area=fields[1], cell=fields[2], access_technology=tech)
        # Accept raw location fields when the selected RAT is ambiguous.
        for item in fields[1:3]:
            if item and not re.fullmatch(r'[A-Fa-f0-9]{1,8}', item):
                raise ValueError('Invalid hexadecimal registration field')
        if rat:
            values['rat'] = rat
            if fields[1]:
                values['tac' if domain == 'EPS' else 'lac'] = area(fields[1], 16)
            if fields[2]:
                values['cell'] = cell_identity(fields[2], rat, 16)
        if len(fields) == 5 and fields[4]:
            raw['routing_area'] = area(fields[4], 8)['hex']
    return Observation('registration', domain, command + '_' + form, EC25, raw, values)


def modem_observation(line, profile, form):
    """The transport supplies query versus URC context. This parser sends no commands."""
    if form not in ('query', 'urc') or not 1 <= len(line) <= 512 or '\n' in line or '\r' in line:
        raise ValueError('Invalid correlated modem line')
    match = re.fullmatch(r'\+([A-Z0-9]+):\s*(.+)', line)
    if not match:
        raise ValueError('Unsupported modem response')
    command = match[1]
    try:
        fields = [field.strip() for field in next(csv.reader([match[2]], skipinitialspace=True, strict=True))]
    except csv.Error as error:
        raise ValueError('Invalid modem fields') from error
    if profile == EC25:
        if command in ('CREG', 'CGREG', 'CEREG'):
            return registration(fields, command, form)
        if command == 'COPS' and form == 'query' and len(fields) in (3, 4) and fields[1] == '2':
            plmn = numeric_plmn(fields[2])
            raw = {'mode': numeric(fields[0]), 'operator_format': 2, 'plmn': plmn['plmn']}
            values = {'serving_plmn': plmn['plmn']}
            if len(fields) == 4:
                raw['access_technology'] = numeric(fields[3])
                values['rat'] = ACT.get(raw['access_technology'])
            return Observation('operator', 'unspecified', 'COPS_query', EC25, raw, values)
        if command == 'CSQ' and form == 'query' and len(fields) == 2:
            csq, ber = map(numeric, fields)
            return Observation('signal', 'unspecified', 'CSQ_query', EC25, {'csq': csq, 'ber': ber},
                               {'signal': gsm_signal(csq)})
    if profile == QUECCELL and command == 'QENG' and form == 'urc' and len(fields) >= 8 and fields[0] == '0':
        _, mcc, mnc, lac, ci, bcch, bsic, dbm, *_ = fields
        if len(mcc) != 3 or len(mnc) not in (2, 3):
            raise ValueError('Invalid serving PLMN width')
        radio = {'rat': 'GSM', 'serving_plmn': numeric_plmn(mcc + mnc)['plmn'],
                 'lac': area(lac, 16), 'cell': cell_identity(ci, 'GSM', 16), 'arfcn': numeric(bcch),
                 'bsic': numeric(bsic), 'signal': {'unit': 'dBm', 'value': numeric(dbm, signed=True), 'bound': None}}
        return Observation('cell', 'unspecified', 'QENG_GSM_serving', QUECCELL,
                           {'lac': lac, 'cellid': ci, 'bcch': bcch, 'dbm': dbm}, radio)
    raise ValueError('Unsupported modem response for this profile')


def native_observation(kind, sequence, wire_id, fields, profile):
    """Store bounded native diagnostics without asserting registration."""
    safe = {name: fields[name][:256] for name in NATIVE_FIELDS if name in fields}
    if not safe:
        return None
    normalized = normalize_event(Event(kind, sequence, {'id': wire_id, **safe}), profile=profile)
    values = normalized['normalized']
    if 'lac' in values:
        values['lac']['bits'] = 16
    if values.get('csq') is not None:
        values['signal'] = gsm_signal(values['csq'])
    if 'cell' in values:
        values['rat'] = values['cell']['rat']
    return Observation('native', 'unspecified', 'sms_udp_' + kind, profile or 'unselected',
                       normalized['reported'], values)
