"""Resolve HPLMN and select USSD from explicit data without network operations."""
from datetime import date
import re
from .network import numeric_plmn


def resolve_home(imsi: str, registry: list[dict], *, mnc_length: int | None = None,
                 length_source: str | None = None, registry_complete: bool = False) -> dict:
    if not isinstance(imsi, str) or not re.fullmatch(r'[0-9]{6,15}', imsi):
        raise ValueError('IMSI must contain 6–15 digits; SUPI NAI is not supported')
    if mnc_length not in (None, 2, 3):
        raise ValueError('Invalid MNC length')
    if mnc_length is not None and not length_source:
        raise ValueError('An MNC length source is required')
    matches = []
    for row in registry:
        plmn = numeric_plmn(row['plmn'])
        if (mnc_length is None or plmn['mnc_length'] == mnc_length) and imsi.startswith(row['plmn']):
            matches.append({**plmn, 'operator_id': row.get('operator_id'), 'name': row.get('name'),
                            'source': row.get('source')})
    candidates = list({item['plmn']: item for item in matches}.values())
    if mnc_length:
        plmn = numeric_plmn(imsi[:3+mnc_length])
        return {'state':'explicit_length', 'home_plmn':plmn, 'length_source':length_source,
                'candidates':candidates, 'brand_state':'unresolved'}
    if registry_complete and len(candidates) == 1:
        return {'state':'registry_unique', 'home_plmn':candidates[0], 'candidates':candidates,
                'brand_state':'unresolved'}
    return {'state':'ambiguous' if len(candidates)>1 else 'candidate' if candidates else 'unknown',
            'home_plmn':None, 'candidates':candidates, 'brand_state':'unresolved'}


def choose_ussd(profiles: list[dict], context: dict, *, purpose: str, today: date,
                automatic: bool = False) -> dict:
    """Controller context: the caller must verify trust and freshness."""
    if not context.get('brand_verified') or not context.get('operator_id'):
        return {'state':'blocked', 'reason':'brand_unresolved', 'profiles':[]}
    if automatic and not context.get('identity_current'):
        return {'state':'blocked', 'reason':'identity_stale', 'profiles':[]}
    accepted = []
    rejected = []
    for p in profiles:
        if p['operator_id'] != context['operator_id'] or p['purpose'] != purpose:
            continue
        reason = None
        if not re.fullmatch(r'[0-9*#]{1,80}', p['command']):
            reason = 'invalid_command'
        elif not p.get('source') or not p.get('verified_at') or not p.get('review_after'):
            reason = 'provenance_missing'
        elif not (date.fromisoformat(p['verified_at']) <= today <= date.fromisoformat(p['review_after'])):
            reason = 'review_required'
        elif p.get('billing') not in ('any', context.get('billing')):
            reason = 'billing_mismatch'
        elif p.get('roaming') != 'any' and p.get('roaming') != context.get('roaming'):
            reason = 'roaming_unconfirmed'
        elif automatic and (not p.get('auto_enabled') or p.get('risk') != 'read'):
            reason = 'automatic_not_approved'
        elif automatic and not context.get('gateway_profile_admitted'):
            reason = 'gateway_profile_unverified'
        if reason:
            rejected.append({'id':p['id'], 'reason':reason})
        else:
            accepted.append(p)
    return {'state':'selected' if len(accepted)==1 else 'ambiguous' if accepted else 'unavailable',
            'profiles':accepted, 'rejected':rejected}
