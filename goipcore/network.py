"""Normalize observations without commands or inferred firmware capabilities."""
import re
from .sms import Event

CELL_BITS = {'GSM': 16, 'UMTS': 28, 'LTE': 28, 'NR': 36}

def cell_identity(value: str, rat: str, base: int) -> dict:
    if rat not in CELL_BITS or base not in (10, 16):
        raise ValueError('A known RAT and an explicit numeric base are required')
    if not isinstance(value, str) or not re.fullmatch(r'[0-9]+' if base == 10 else r'[0-9a-fA-F]+', value):
        raise ValueError('Invalid Cell Identity value')
    number = int(value, base)
    bits = CELL_BITS[rat]
    if number >= 1 << bits:
        raise ValueError('Cell Identity is outside the range for this RAT')
    return {'rat': rat, 'value_decimal': str(number), 'value_hex': f'{number:0{(bits+3)//4}X}', 'bits': bits}

def reported_plmn(value):
    """Read a whole numeric operator field. Preserve leading zeros and the MNC width."""
    if not isinstance(value, str):
        return None
    match = re.fullmatch(r'([0-9]{3})[-/ ]?([0-9]{2,3})', value.strip())
    return ''.join(match.groups()) if match else None


def numeric_plmn(value: str) -> dict:
    if not isinstance(value, str) or not re.fullmatch(r'[0-9]{5,6}', value):
        raise ValueError('PLMN must contain 5 or 6 decimal digits')
    return {'mcc': value[:3], 'mnc': value[3:], 'mnc_length': len(value)-3, 'plmn': value}

def ef_ad_mnc_length(raw: bytes, *, service130_available: bool | None) -> int | None:
    if len(raw) < 4:
        raise ValueError('EF_AD is shorter than 4 bytes')
    if service130_available is not False:
        return None
    value = raw[3] & 15
    return value if value in (2, 3) else None

def normalize_event(event: Event, *, profile: str | None = None) -> dict:
    """Call after adapter authentication. The result excludes credential fields."""
    if event.kind not in ('req', 'CELLINFO', 'CGATT', 'BCCH'):
        raise ValueError('This is not a network telemetry source')
    fields = event.fields
    result = {'source': 'sms_udp_' + event.kind, 'sequence': event.sequence,
              'line_wire_id': fields['id'], 'profile': profile,
              'reported': {}, 'normalized': {}, 'warnings': []}
    # The allowlist excludes passwords, full raw packets, and unrelated fields.
    for name in ('signal', 'gsm_status', 'pro', 'CELLINFO', 'CGATT', 'BCCH'):
        if name in fields:
            result['reported'][name] = fields[name]
    if event.kind != 'req':
        # The original sscanf does not check the payload key name. Do not infer that key.
        extras = {k:v for k,v in fields.items() if k not in ('id', 'password', 'pass')}
        if len(extras) != 1:
            raise ValueError('The report must contain one data field')
        key, value = next(iter(extras.items()))
        result['reported'][event.kind] = value
        result['payload_key'] = key
    output = result['normalized']
    if 'gsm_status' in fields:
        output['gateway_gsm_state'] = fields['gsm_status']
    if fields.get('pro'):
        output['serving_operator_text'] = fields['pro']
        result['warnings'].append('The pro name does not establish a numeric serving PLMN')
    raw = result['reported'].get('CGATT')
    if raw is not None:
        output['packet_attached'] = {'Y':True, 'N':False, '1':True, '0':False}.get(raw)
    if 'signal' in fields:
        output['signal_raw'] = fields['signal']
        if profile == 'goip-gsm-cellinfo-hex-v1':
            try:
                csq = int(fields['signal'])
            except ValueError:
                csq = -1
            output['csq'] = csq if 0 <= csq <= 31 or csq == 99 else None
            # Values 0 and 31 are saturated ranges, not exact measurements.
            output['rssi_dbm'] = -113 + 2*csq if 1 <= csq <= 30 else None
            output['rssi_bound'] = 'le_-113' if csq == 0 else 'ge_-51' if csq == 31 else None
    raw = result['reported'].get('CELLINFO')
    if raw is not None:
        if profile == 'goip-gsm-cellinfo-hex-v1':
            match = re.fullmatch(r'\s*LAC:([0-9a-fA-F]{1,4}),\s*CELL ID:([0-9a-fA-F]{1,4})\s*', raw)
            if match:
                output['lac'] = {'decimal': str(int(match[1],16)), 'hex': f'{int(match[1],16):04X}'}
                output['cell'] = cell_identity(match[2], 'GSM', 16)
            else:
                result['warnings'].append('CELLINFO does not match the selected profile')
        else:
            result['warnings'].append('CELLINFO was saved without normalization: no profile selected')
    # Keep BCCH raw. Its format, role, and element order are not verified.
    return result
