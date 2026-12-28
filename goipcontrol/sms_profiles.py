"""Wire settings and admission for the native SMS Server."""

import re

from goipcore import modems, sms_wire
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


# Keep the firmware in the profile ID so a job cannot move across gateway families.
FAMILIES = {'gs': 'GS', 'gst': 'GST1610', 'ghsfvt': 'GHSFVT'}
DETECTED = {f'{prefix}-radio-{model.lower()}': model for prefix in FAMILIES for model in modems.DIALECTS}
DETECTED_IDS = tuple(DETECTED)
MODELS = {**DETECTED, **dict.fromkeys(G610_IDS, 'G610'), **dict.fromkeys(M26_IDS, 'M26')}
RADIOS = {profile: modems.DIALECTS[model] for profile, model in MODELS.items()}
TOOLKIT_G610_IDS = tuple(p for p, d in RADIOS.items() if d.toolkit == 'probe')
TOOLKIT_SESSION_IDS = tuple(p for p, d in RADIOS.items() if d.toolkit == 'session')
# Only previously enabled profiles default to automatic packet activation.
PDP_DEFAULT_ON = (*GHSFVT_IDS, 'gst-radio-m26')
# Some old GoIP-1 builds select a default profile from the firmware at
# enrollment. Keep that profile for matching hardware and legacy installations
# without a Web login. A contradictory report must never select its commands.
USE_LINE_MODEL = (
    f"(d.profile_id IS NULL OR (d.profile_id IN {GHSFVT_IDS} AND EXISTS ("
    "SELECT 1 FROM gateway_credentials a JOIN gateway_uptime u USING(generation) "
    "WHERE a.device_id=d.id AND a.protocol='radmin' AND u.modems_at IS NOT NULL AND "
    "(u.modems IS NULL OR (u.modems->>'serial'=d.serial AND u.modems->>'firmware'=d.firmware "
    "AND u.modems->'lines'->>'1' IS DISTINCT FROM "
    f"CASE WHEN d.profile_id IN {G610_IDS} THEN 'G610' ELSE 'M26' END)))))"
)
LINE_PROFILE = (f"(CASE WHEN {USE_LINE_MODEL} THEN (CASE WHEN d.firmware='GS-4.01-102' THEN 'gs-radio-' "
                "WHEN starts_with(d.firmware,'GHSFVT-') THEN 'ghsfvt-radio-' ELSE 'gst-radio-' END) "
                f"|| lower({gst_modems.MODEL}) ELSE d.profile_id END)")
FAMILY_MATCH = " OR ".join(f"(p.firmware='{name}' AND p.id='{prefix}-radio-' || lower(p.model))"
                           for prefix, name in FAMILIES.items())
LINE_ADMITTED = (
    f"(({ADMITTED}) OR ((d.profile_id IS NULL OR d.profile_id IN {GHSFVT_IDS}) AND p.evidence_kind='static' AND p.code=p.id "
    f"AND p.device_kind='gateway' AND p.revision=1 AND ({FAMILY_MATCH}) AND p.model IN {tuple(modems.DIALECTS)} "
    f"AND p.capabilities=CASE WHEN p.id IN {TOOLKIT_SESSION_IDS} "
    "THEN '[\"radio.control\",\"toolkit.session\"]'::jsonb WHEN p.model='G610' "
    "THEN '[\"radio.control\",\"toolkit.probe\"]'::jsonb ELSE '[\"radio.control\"]'::jsonb END))"
)


def radio_profile_issue(profile_id, target):
    dialect = RADIOS.get(profile_id)
    if not dialect:
        return 'Radio control is unavailable for this hardware profile.'
    if target == 'bcch' and not dialect.lock:
        return 'This modem has no verified GSM channel control.'
    if target not in ('operator', 'bcch', 'pdp', 'fplmn'):
        return 'Unsupported radio target.'
    return None


def wire_profile(profile_id):
    return GHSFVT_PROFILE if profile_id in GHSFVT_IDS else DEFAULT_PROFILE


def validate_ussd(command):
    # This firmware inserts the argument in a quoted AT+CUSD command without escaping it.
    if not re.fullmatch(r'[A-Za-z0-9*#+., _-]{1,182}', command):
        raise APIError(422, 'Enter a USSD code or menu response that the gateway can encode.')
