"""Read-model rules for independent registration domains and roaming policy."""
from .operators import resolve_home


CONFIRMED = {'registered_home': 'home', 'registered_roaming': 'roaming'}
MATCH_FIELDS = {'imsi_prefix': 'imsi', 'iccid_prefix': 'iccid', 'spn': 'spn', 'gid1': 'gid1', 'gid2': 'gid2'}


def resolve_operators(sim, evidence, catalog):
    imsi = sim.get('imsi') or ''
    networks = catalog['networks']
    by_plmn = {network['plmn']: network for network in networks}
    try:
        home = resolve_home(imsi, networks, mnc_length=evidence.get('mnc_length'),
                            length_source=evidence.get('source'), registry_complete=imsi[:3] in catalog['complete_mcc'])
    except ValueError:
        home = {'state': 'unknown', 'home_plmn': None, 'candidates': []}
    plmn = home['home_plmn']['plmn'] if home['home_plmn'] else None
    network = by_plmn.get(plmn, {})
    identity = {**sim, **evidence}
    rules = []
    for rule in catalog['mvno_rules']:
        if rule['plmn'] != plmn:
            continue
        matches = []
        for criterion, expected in rule['match'].items():
            actual = identity.get(MATCH_FIELDS[criterion]) or ''
            matches.append(actual.startswith(expected) if criterion.endswith('_prefix') else actual == expected)
        if all(matches):
            rules.append(rule)
    top_priority = max((rule['priority'] for rule in rules), default=None)
    best = [rule for rule in rules if rule['priority'] == top_priority]
    brand = None
    if len(best) == 1:
        brand = {field: best[0][field] for field in ('brand', 'operator_id', 'source')}
    return {'home_plmn': plmn, 'home_operator': network.get('name'),
            'home_basis': home['state'], 'home_source': evidence.get('source') or network.get('source'),
            'home_candidates': [item['plmn'] for item in home['candidates']],
            'equivalent_home_plmns': evidence.get('equivalent_home_plmns', []),
            'brand': brand, 'brand_state': 'rule_match' if brand else 'conflict' if best else 'unknown',
            'confidence': {'explicit_length': 'high', 'registry_unique': 'registry'}.get(home['state'], 'undetermined')}


def project_registration(reports, epoch, now, online):
    """Reports are ordered from newest to oldest within the same inventory context."""
    latest_by_source = {}
    for report in reports:
        if report['epoch'] == epoch:
            latest_by_source.setdefault((report['source'], report['profile']), report)
    fresh = [report for report in latest_by_source.values() if online and report['valid_until'] > now]
    latest = fresh[0] if fresh else reports[0] if reports else None
    states = {report['values']['registration'] for report in fresh}
    # Unknown reports have no affirmative status to contradict another source.
    informative = states - {'unknown'}
    if len(informative) == 1:
        latest = next(report for report in fresh if report['values']['registration'] in informative)
    registration = 'conflict' if len(informative) > 1 else latest['values']['registration'] if fresh else 'unknown'
    roaming = CONFIRMED.get(registration, 'conflict' if registration == 'conflict' else 'unknown')
    freshness = 'fresh' if fresh else 'stale' if latest else 'unknown'
    badge = 'current' if roaming == 'roaming' else (
        'stale' if freshness == 'stale' and latest['values']['registration'] == 'registered_roaming' else None
    )
    return {'registration_state': registration, 'roaming_state': roaming,
            'roaming_basis': 'registration_status' if roaming in ('home', 'roaming') else
            'conflicting_sources' if roaming == 'conflict' else 'unconfirmed',
            'freshness': freshness, 'roaming_badge': badge, 'report': latest,
            'conflicts': fresh if registration == 'conflict' else []}


def policy_verdict(policy, status, home_plmn, serving_plmn):
    mode = policy.get('mode', 'unconfigured')
    if status not in ('home', 'roaming'):
        return {'verdict': policy.get('on_unknown', 'block'), 'activity_allowed': False,
                'reason': 'registration_unconfirmed', 'alert': False}
    if status == 'roaming' and mode in ('prohibited', 'observe'):
        return {'verdict': 'block' if mode == 'prohibited' else 'observe', 'activity_allowed': False,
                'reason': 'roaming_' + mode, 'alert': mode == 'prohibited'}
    for field, actual in (('home_plmns', home_plmn), ('serving_plmns', serving_plmn)):
        if policy.get(field) and actual not in policy[field]:
            return {'verdict': 'block', 'activity_allowed': False, 'reason': field + '_restricted', 'alert': True}
    allowed = status == 'home' or mode == 'allowed'
    return {'verdict': 'allow' if allowed else 'unconfigured', 'activity_allowed': allowed,
            'reason': 'registration_allowed' if allowed else 'roaming_policy_missing', 'alert': False}
