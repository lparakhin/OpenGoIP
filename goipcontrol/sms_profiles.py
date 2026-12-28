"""Wire settings and admission for the native SMS Server."""

import re

from goipcore import sms_wire
from portal.resources import APIError

from . import gst_modems


GHSFVT_SMS_BENCH = 'ghsfvt-68-2-sms-bench'
GHSFVT_DIAL_BENCH = 'ghsfvt-68-2-dial-bench'
GHSFVT_M26_BENCH = 'ghsfvt-68-9-m26-bench'
G610_IDS = (GHSFVT_SMS_BENCH, GHSFVT_DIAL_BENCH, GHSFVT_DIAL_BENCH + '-ogip002')
M26_IDS = (GHSFVT_M26_BENCH, GHSFVT_M26_BENCH + '-ogip002')
GHSFVT_IDS = (*G610_IDS, *M26_IDS)
AT_JOBS = ('radio.control', 'toolkit.session', 'toolkit.probe')
GHSFVT_ID_SQL = "p.id IN ('" + "','".join(GHSFVT_IDS) + "')"
DEFAULT_PROFILE = sms_wire.Profile('native-sms-utf8')
GHSFVT_PROFILE = sms_wire.Profile(
    'native-sms-utf8', gateway_multipart=True, sms_result_seconds=90, ussd_result_seconds=60,
    # This firmware reports 0x30 as 0. Only map the defined final GSM failure codes.
    delivery_states=tuple((code, 'failed') for code in (*range(0x40, 0x4A), *range(0x60, 0x66))),
)

# Queries use d for the device and p for its admitted profile.
ADMITTED = (
    "d.kind='gateway' AND p.model=d.model AND p.firmware=d.firmware AND "
    "((p.code='native-sms-utf8' AND p.evidence_kind='hardware') OR "
    f"({GHSFVT_ID_SQL} AND p.evidence_kind='static' AND d.capacity=1 "
    "AND NOT EXISTS (SELECT 1 FROM device_identity_reports i WHERE i.device_id=d.id "
    "AND i.firmware<>'' AND i.firmware<>d.firmware)))"
)


GST_IDS = ('gst-radio-g610', 'gst-radio-m26', 'gst-radio-m35')
LINE_M26_IDS = (*M26_IDS, 'gst-radio-m26')
TOOLKIT_M26_IDS = LINE_M26_IDS
PDP_IDS = (*GHSFVT_IDS, 'gst-radio-m26')
QUECCELL = (*TOOLKIT_M26_IDS, 'gst-radio-m35')
# Static GST profiles are never selected by a device-wide assignment.
LINE_PROFILE = f"COALESCE(d.profile_id,'gst-radio-' || lower({gst_modems.MODEL}))"
LINE_ADMITTED = (
    f"(({ADMITTED}) OR (d.profile_id IS NULL AND p.id IN {GST_IDS} "
    "AND p.evidence_kind='static' AND p.code=p.id AND p.firmware='GST1610' AND p.device_kind='gateway' "
    "AND p.id='gst-radio-' || lower(p.model) AND p.revision=1 AND p.capabilities=CASE WHEN p.id='gst-radio-m26' "
    "THEN '[\"radio.control\",\"toolkit.session\"]'::jsonb ELSE '[\"radio.control\"]'::jsonb END))"
)


def radio_profile_issue(profile_id, target):
    if target == 'fplmn' and profile_id in (*GHSFVT_IDS, *GST_IDS):
        return None
    if target == 'pdp' and profile_id in PDP_IDS:
        return None
    if profile_id in GST_IDS:
        return None if target in ('operator', 'bcch') else 'This modem profile only supports operator and BCCH control.'
    if profile_id not in GHSFVT_IDS:
        return 'Radio control is unavailable for this hardware profile.'
    if target not in ('operator', 'bcch', 'pdp'):
        return 'Unsupported radio target.'
    return None


def wire_profile(profile_id):
    return GHSFVT_PROFILE if profile_id in GHSFVT_IDS else DEFAULT_PROFILE


def validate_ussd(command):
    # This firmware inserts the argument in a quoted AT+CUSD command without escaping it.
    if not re.fullmatch(r'[A-Za-z0-9*#+., _-]{1,182}', command):
        raise APIError(422, 'Enter a USSD code or menu response that the gateway can encode.')
