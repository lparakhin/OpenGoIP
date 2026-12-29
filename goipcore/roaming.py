"""Read-model rules for independent registration domains and roaming policy."""
from .network import reported_plmn
from .operators import resolve_home
from .sim_identity import IMSI, home_plmn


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


def network_match(imsi, subscription, serving):
    """Match the current numeric network. TS 23.122, 1.2 and Annex A."""
    serving = reported_plmn(serving)
    if not serving or not imsi or not IMSI.fullmatch(imsi) or imsi.startswith('000') or serving.startswith('000'):
        return None, None
    home = subscription.get('home_plmn')
    if home and (reported_plmn(home) != home or not imsi.startswith(home)):
        return None, None
    # Annex A uses the broadcast MNC width when the MCC matches. For PCS1900
    # the SIM stores three digits even for a two-digit broadcast.
    if not home and imsi[:3] == serving[:3]:
        width = 6 if '310' <= serving[:3] <= '316' else len(serving)
        home = imsi[:width]
    # A different MCC proves the mismatch even without a home MNC length.
    # Do not use the visited network's width to extract a subscriber digit.
    if not home and subscription.get('home_basis') != 'ambiguous':
        home = home_plmn(imsi)
    if home == serving or ('310' <= serving[:3] <= '316' and len(serving) == 5 and home == serving + '0'):
        return 'home', home
    if serving in subscription.get('equivalent_home_plmns', ()):
        return 'equivalent', home
    return 'roaming', home


def apply_network_match(registration, match):
    """Keep the original modem observation separate from the effective rule."""
    if (not match or registration['freshness'] != 'fresh'
            or registration['registration_state'] not in (*CONFIRMED, 'registered')):
        return
    modem = registration['roaming_state']
    # Configured equivalents can have a different service state for each domain.
    # A positive modem roaming report on an equivalent still needs permission.
    state = (modem if modem in ('home', 'roaming') else 'home') if match == 'equivalent' else match
    registration.update(modem_roaming_state=modem, roaming_state=state,
                        roaming_basis='equivalent_home_plmn' if match == 'equivalent' else 'imsi_plmn',
                        roaming_badge='current' if state == 'roaming' else None,
                        registration_state='registered_' + state)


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
