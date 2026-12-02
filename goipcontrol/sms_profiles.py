"""Wire settings and admission for the native SMS Server."""

from goipcore import sms_wire


GHSFVT_SMS_BENCH = 'ghsfvt-68-2-sms-bench'
GHSFVT_DIAL_BENCH = 'ghsfvt-68-2-dial-bench'
DEFAULT_PROFILE = sms_wire.Profile('native-sms-utf8')
GHSFVT_PROFILE = sms_wire.Profile(
    'native-sms-utf8', gateway_multipart=True, sms_result_seconds=90, ussd_result_seconds=60,
    # This firmware reports 0x30 as 0. Only map the defined final GSM failure codes.
    delivery_states=tuple((code, 'failed') for code in (*range(0x40, 0x4A), *range(0x60, 0x66))),
)

# Queries use d for the device and p for its explicitly assigned profile.
ADMITTED = (
    "d.kind='gateway' AND p.model=d.model AND p.firmware=d.firmware AND "
    "((p.code='native-sms-utf8' AND p.evidence_kind='hardware') OR "
    f"(p.id IN ('{GHSFVT_SMS_BENCH}','{GHSFVT_DIAL_BENCH}') AND p.evidence_kind='static' AND d.capacity=1))"
)


def wire_profile(profile_id):
    return GHSFVT_PROFILE if profile_id in (GHSFVT_SMS_BENCH, GHSFVT_DIAL_BENCH) else DEFAULT_PROFILE
