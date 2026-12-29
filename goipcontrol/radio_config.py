"""Gateway configuration snapshots and explicit, single-use write intents."""
import json

from portal.db import uid
from portal.resources import APIError, audit

from . import device_identity


FIRMWARE = (*device_identity.GHS_LIVE, device_identity.GST_MONITOR_FIX)


def status(db, line):
    rows = db.execute(
        "SELECT f.kind,f.result,f.snapshot,f.checked_at,f.settings,f.gprs_hold,l.ordinal,x.state,x.desired "
        "FROM lines l JOIN current_gateway_radio_forms f ON f.device_id=l.device_id "
        "LEFT JOIN LATERAL (SELECT state,desired FROM gateway_radio_changes x WHERE x.generation=f.generation "
        "AND x.kind=f.kind AND (x.kind='gprs' OR x.line_id=l.id) "
        "AND x.created_at>clock_timestamp()-interval '10 minutes' ORDER BY x.created_at DESC LIMIT 1) x ON true "
        "WHERE l.id=?", (line,),
    ).fetchall()
    result = {}
    for f in rows:
        kind = f['kind']
        info = dict(result=f['result'], checked_at=f['checked_at'].isoformat())
        value = f['settings']
        if kind == 'gprs':
            info['activation_paused'] = f['gprs_hold']
        elif value:
            value = value[str(f['ordinal'])]
        if f['state'] and (f['state'] != 'verified' or f['desired'] == value):
            info['sync'] = f['state']
        if value:
            info.update(value)
            info['snapshot'] = f['snapshot']
        result[kind] = info
    return result


def gprs_blocked(db, line):
    # A configuration flag is independent of CGATT, CGREG, and PDP activation.
    # Preserve legacy AT-only operation on devices without the web adapter.
    return db.execute(
        "SELECT 1 FROM lines l JOIN devices d ON d.id=l.device_id "
        "JOIN gateway_credentials c ON c.device_id=d.id AND c.protocol='radmin' "
        "JOIN gateway_uptime u USING(generation) LEFT JOIN gateway_radio_forms f ON f.generation=c.generation "
        "AND f.kind='gprs' AND (f.nonce,f.serial,f.firmware,f.boot_at)=(u.nonce,d.serial,d.firmware,u.boot_at) "
        "WHERE l.id=? AND d.firmware=ANY(?) AND u.nonce IS NOT NULL AND ("
        "EXISTS (SELECT 1 FROM gateway_radio_changes x WHERE x.generation=c.generation AND x.kind='gprs' "
        "AND x.state IN ('queued','writing') AND x.created_at>clock_timestamp()-interval '90 seconds') "
        "OR f.gprs_hold OR f.settings->>'enabled'='false' "
        "OR (f.result IS NULL AND u.result='ok' AND u.observed_at>clock_timestamp()-interval '5 minutes'))",
        (line, list(FIRMWARE)),
    ).fetchone() is not None


def enqueue(db, actor, line, profile, report, request, operator_job=None):
    """Keep the original assignment, web snapshot and modem epoch until readback."""
    kind = request['target']
    row = db.execute(
        "SELECT f.*,l.ordinal,s.epoch FROM lines l JOIN current_gateway_radio_forms f ON f.device_id=l.device_id "
        "JOIN sms_lab_sessions s ON s.line_id=l.id AND s.retired_at IS NULL "
        "WHERE l.id=? AND f.kind=? AND f.result='ok'", (line, kind),
    ).fetchone()
    if operator_job:
        if not row:
            return  # The modem command still works without a verified web form.
        desired = {k: request[k] for k in ('mode', 'value') if k in request}
        if row['settings'][str(row['ordinal'])] == desired:
            return
    else:
        if not row or request['snapshot'] != row['snapshot']:
            raise APIError(409, 'The gateway setting changed. Refresh the line.')
        if db.execute("SELECT 1 FROM gateway_radio_changes WHERE generation=? AND kind='gprs' "
                      "AND state IN ('queued','writing')", (row['generation'],)).fetchone():
            raise APIError(409, 'A gateway GPRS change is already pending.')
        desired = {'enabled': request['enabled']}
        if row['settings'] == desired:
            raise APIError(409, 'The gateway already has this GPRS setting.')
    ident = uid()
    db.execute(
        "INSERT INTO gateway_radio_changes(id,generation,kind,actor_id,line_id,profile_id,binding_id,"
        "binding_generation,epoch,operator_job,snapshot,desired,state) VALUES(?,?,?,?,?,?,?,?,?,?,?,?::jsonb,'queued')",
        (ident, row['generation'], kind, actor['id'], line, profile, report['binding_id'], report['generation'],
         row['epoch'], operator_job, row['snapshot'], json.dumps(desired)),
    )
    audit(db, actor, 'gateway.' + kind + '.queued', line, f"change={ident} port={row['ordinal']}")
    return ident
