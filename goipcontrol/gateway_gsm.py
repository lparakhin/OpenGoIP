"""One read-only supplement for a fresh GoIP-1 registration."""
import json
import re
from xml.etree import ElementTree

from . import cell_locations, device_identity, device_status, gateway_sim
from .database import Connection


TARGET = device_identity.GATEWAY_STATUS + '?type=gsm'
# The outer query identifies a monitored RADMIN generation as u and its
# credential as a. The SMS report must independently prove a live attachment.
SOURCE = (
    "FROM lines l JOIN gateway_sim_observations g ON g.line_id=l.id "
    "JOIN gateway_credentials c ON c.generation=g.generation AND c.protocol='sms' "
    "AND c.device_id=l.device_id AND c.line=l.ordinal "
    "LEFT JOIN bindings b ON b.line_id=l.id AND b.desired_state<>'released' "
    "LEFT JOIN gateway_gsm_reads r ON r.line_id=l.id "
    "WHERE l.device_id=a.device_id AND l.ordinal=1 AND g.registration='registered' "
    f"AND {gateway_sim.LIVE_REPORT} "
    "AND u.ciphertext IS NOT NULL AND u.result='ok' AND u.observed_at>clock_timestamp()-interval '5 minutes' "
    "AND COALESCE(g.location_since,g.registration_since) IS NOT NULL "
    "AND (r.since IS NULL OR r.since<COALESCE(g.location_since,g.registration_since)) "
)
DUE = f'EXISTS (SELECT 1 {SOURCE})'


def claim(db, identity, eligible):
    with db.raw.transaction():
        check = db.execute(
            "SELECT u.generation,u.nonce,u.ciphertext,x.* FROM gateway_uptime u "
            "JOIN gateway_credentials a USING(generation) JOIN devices d ON d.id=a.device_id "
            "JOIN LATERAL (SELECT l.id AS line_id,g.imsi,g.iccid,g.serving_operator,g.cell_info,"
            "g.rssi,g.packet_attached,g.observed_at,EXISTS(SELECT 1 FROM cell_operator_codes m WHERE m.line_id=l.id "
            "AND m.plmn='25001' AND upper(trim(m.operator)) IN ('MTS','MTS-RUS')) AS confirmed_mts,"
            "COALESCE(g.location_since,g.registration_since) AS since,b.id AS binding_id,"
            f"b.generation::text AS binding_generation {SOURCE}) x ON true "
            "WHERE d.id=? AND a.generation=? AND a.protocol='radmin' AND a.radmin_connection_id IS NOT NULL "
            f"AND d.enabled=1 AND {eligible} FOR UPDATE OF u", identity,
        ).fetchone()
        if not check or not check['since']:
            return None
        if not check['confirmed_mts'] and cell_locations.mts(check['serving_operator']):
            check['confirmed_mts'] = bool(db.execute(
                'SELECT 1 FROM cell_location_cache WHERE line_id=? AND registration_key=? AND confirmed_mts',
                (check['line_id'], 'gateway/' + check['since'].isoformat()),
            ).fetchone())
        reserved = db.execute(
            "INSERT INTO gateway_gsm_reads(line_id,generation,since,binding_id,binding_generation,login_nonce,result) "
            "VALUES(?,?,?,?,?,?,'pending') ON CONFLICT(line_id) DO UPDATE SET generation=excluded.generation,"
            "since=excluded.since,binding_id=excluded.binding_id,binding_generation=excluded.binding_generation,"
            "result='pending',login_nonce=excluded.login_nonce,snapshot=NULL,operator=NULL,cell_info=NULL,checked_at=clock_timestamp() "
            "WHERE gateway_gsm_reads.since<excluded.since RETURNING checked_at",
            tuple(check[k] for k in ('line_id','generation','since','binding_id','binding_generation','nonce')),
        ).fetchone()
        if reserved:
            return dict(check, checked_at=reserved['checked_at'], gsm=True)


def cell(value):
    match = re.fullmatch(r'LAC:([0-9a-fA-F]{1,4}), *CELL ID:([0-9a-fA-F]{1,4})', value or '')
    if match:
        lac, ident = int(match[1],16), int(match[2],16)
        if lac not in (0,65534,65535) and ident not in (0,65535):
            return {'lac':lac,'cell':ident}
    return {'lac':None,'cell':None}


def measurement(check, status, payload):
    if status in (401, 403):
        return 'denied', None
    if status != 200:
        return 'unavailable', None
    try:
        root = device_status.parse_xml(payload)
        field = device_status.field
        registered = device_status.bit(field(root,'l1_gsm_status'))
        if registered is None:
            return 'invalid', None
        rssi = field(root,'l1_gsm_signal')
        operator = field(root,'l1_gsm_cur_oper')
        if (not re.fullmatch(r'[\w .+&()/\-]{1,64}', operator)
                or operator.lower() in ('-', '0', 'null', '(null)')):
            operator = None
        xml = dict(registered=registered, operator=operator, present=device_status.bit(field(root,'l1_gsm_sim')),
                   attached=device_status.bit(field(root,'l1_gsm_gprs_attach')),
                   gprs=device_status.bit(field(root,'l1_gsm_gprs_login')),
                   rssi=int(rssi) if re.fullmatch('[0-9]{1,2}',rssi) and int(rssi)<=31 else None,
                   **cell(field(root,'l1_lac')))
        api = dict(registered=True, operator=check['serving_operator'], rssi=check['rssi'],
                   attached=check['packet_attached'], **cell(check['cell_info']))
        identifiers = {k:field(root, 'l1_sim_' + k) for k in ('iccid','imsi')}
        snapshot = device_status.compare(xml, api, check['observed_at'], identifiers, check)
    except (ValueError, ElementTree.ParseError):
        return 'invalid', None
    differences = snapshot['differences']
    if ('operator' in differences and check['confirmed_mts'] and cell_locations.mts(operator)
            and cell_locations.mts(api['operator'])):
        differences.remove('operator')
    if snapshot['identity'] is False:
        return 'identity_changed', snapshot
    if not registered or any(k in differences for k in ('operator','lac','cell')):
        return 'conflict', snapshot
    if snapshot['identity'] is None:
        return 'unverified', snapshot
    return 'ok', snapshot


def finish(settings, check, status, sample=None):
    xml = sample['xml'] if sample and status == 'ok' else {}
    cell_info = f"LAC:{xml['lac']:04X},CELL ID:{xml['cell']:04X}" if xml.get('cell') is not None else None
    with Connection(settings) as db:
        db.execute(
            "UPDATE gateway_gsm_reads r SET result=?,operator=?,cell_info=?,snapshot=?::jsonb "
            "FROM gateway_uptime u JOIN gateway_credentials a USING(generation) "
            "JOIN lines l ON l.device_id=a.device_id AND l.ordinal=1 "
            "JOIN gateway_sim_observations g ON g.line_id=l.id "
            "JOIN gateway_credentials c ON c.generation=g.generation AND c.protocol='sms' "
            "LEFT JOIN bindings b ON b.line_id=l.id AND b.desired_state<>'released' "
            "WHERE r.line_id=l.id AND r.generation=u.generation AND u.generation=? AND u.nonce=? "
            "AND r.checked_at=? AND r.result='pending' AND g.registration='registered' "
            "AND r.since=COALESCE(g.location_since,g.registration_since) AND r.checked_at>=g.registration_since "
            "AND r.binding_id IS NOT DISTINCT FROM b.id AND r.binding_generation IS NOT DISTINCT FROM b.generation::text "
            f"AND {gateway_sim.LIVE_REPORT}",
            (status,xml.get('operator'),cell_info,json.dumps(sample),check['generation'],check['nonce'],check['checked_at']),
        )


def supplement(db, reports):
    """For the dashboard only. Never authorize operations or refresh LOGIN from XML."""
    for row in db.execute(
        "SELECT g.line_id,g.observed_at,r.operator,r.cell_info,r.binding_id,r.binding_generation "
        "FROM gateway_gsm_reads r JOIN gateway_uptime u ON u.generation=r.generation AND u.nonce=r.login_nonce "
        "JOIN gateway_sim_observations g ON r.line_id=g.line_id AND r.checked_at>=g.registration_since "
        "AND r.since=COALESCE(g.location_since,g.registration_since) AND r.result='ok' "
        "AND r.checked_at>clock_timestamp()-interval '60 seconds' WHERE g.line_id=ANY(?)",
        (list(reports),),
    ):
        report = reports[row['line_id']]
        if report['line_gsm_state'] != 'registered' or report['line_observed_at'] != row['observed_at'].isoformat():
            continue
        if (row['binding_id'] != report['binding_id'] or row['binding_generation'] !=
                (str(report['generation']) if report['generation'] is not None else None)):
            continue
        pairs = (('line_operator', 'operator'), ('line_cell_info', 'cell_info'))
        if (report['line_operator'] and row['operator'] and report['line_operator'] != row['operator']
                and not (cell_locations.mts(report['line_operator']) and cell_locations.mts(row['operator']))):
            continue
        if report['line_cell_info'] and row['cell_info'] and cell(report['line_cell_info']) != cell(row['cell_info']):
            continue
        for key, source in pairs:
            report[key] = report[key] or row[source]
