"""Measure GoIP Linux uptime through the authenticated status page."""
import asyncio
from base64 import b64encode
from datetime import timedelta
import hmac
import json
import logging
import os
import re

import h11

from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from portal.resources import APIError, audit

from . import device_identity, device_status, gateway_gsm, gateway_registration as registration, simtest
from . import gst_modems
from .database import Connection


LOG = logging.getLogger(__name__)
POLL_SECONDS = 120
TOLERANCE = timedelta(seconds=6)
# The standard GHSFVT status page includes frame.html, which runs getuptime.
UPTIME = re.compile(rb'\bvar\s+uptime_s\s*=\s*(["\'])([0-9]{1,10})(?:\.[0-9]{1,6})?\1\s*;')
GSM_PROFILE = f"d.capacity=1 AND d.firmware IN {device_identity.GHS_FIRMWARE} "
# A read of the gateway status requires no modem profile. Retain the identity
# and profile checks and keep the GoIP-1 GSM supplement separate.
PROFILE = (
    "d.kind='gateway' "
    "AND (d.profile_id IS NULL OR EXISTS (SELECT 1 FROM device_profiles p WHERE p.id=d.profile_id "
    "AND p.evidence_kind<>'synthetic' AND p.model=d.model AND p.firmware=d.firmware)) "
)
SUPPORTED = (
    f"{PROFILE} AND NOT EXISTS (SELECT 1 FROM device_identity_reports i WHERE i.device_id=d.id AND "
    "((i.firmware<>'' AND i.firmware<>d.firmware) OR (d.serial<>'' AND i.serial<>'' AND i.serial<>d.serial)))"
)


# A previous device-details read can already contain the new firmware.
# Permit only the status read while the two records disagree.
STATUS_SUPPORTED = f"""({SUPPORTED} OR ({PROFILE} AND d.serial<>'' AND EXISTS (
    SELECT 1 FROM device_identity_reports i WHERE i.device_id=d.id AND i.serial=d.serial
    AND i.firmware<>d.firmware AND (i.reported_capacity IS NULL OR i.reported_capacity=d.capacity)
    AND ((d.capacity=1 AND i.firmware IN {device_identity.GHS_FIRMWARE} AND d.firmware IN {device_identity.GHS_FIRMWARE})
      OR (d.capacity IN {device_identity.GATEWAY_PORTS} AND i.firmware IN {device_identity.GST_FIRMWARE}
          AND d.firmware IN {device_identity.GST_FIRMWARE})))))"""


def parse(payload):
    if len(payload) > 256 * 1024:
        return None
    values = UPTIME.findall(payload)
    if len(values) != 1 or int(values[0][1]) > 4294967295:
        return None
    return int(values[0][1])


def aad(generation):
    return b'gateway-uptime/' + generation.encode('ascii')


CAUSES = ('scheduled', 'network', 'service', 'remote', 'unknown')


def save_cause(db, generation, body):
    row = db.execute('SELECT history FROM gateway_uptime WHERE generation=? FOR UPDATE', (generation,)).fetchone()
    event = next((e for e in row['history'] if e['boot_at'] == body['boot_at']), None) if row else None
    if not event:
        raise APIError(409, 'Boot record no longer available. Refresh gateway history.')
    if body['cause'] == 'unknown':
        event.pop('log_cause', None)
    else:
        event['log_cause'] = body['cause']
    db.execute('UPDATE gateway_uptime SET history=?::jsonb WHERE generation=?', (json.dumps(row['history']), generation))


def configure(db, settings, user, ident, body, idem):
    registration.device(db, user, ident)
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    evidence = body.keys() == {'boot_at', 'cause'}
    if evidence and (not isinstance(body['boot_at'], str) or body['cause'] not in CAUSES):
        raise APIError(422, 'Select a boot record and a supported log signature.')
    enabled = body.get('enabled')
    replace = 'username' in body or 'password' in body
    fields = {'enabled'}
    if enabled and replace:
        fields.update(('username', 'password'))
    if enabled and 'simtest_automatic' in body:
        if type(body['simtest_automatic']) is not bool:
            raise APIError(422, 'Select whether to activate SIMTEST automatically.')
        fields.add('simtest_automatic')
    if not evidence and (type(enabled) is not bool or body.keys() != fields or (enabled and len(fields) == 1)):
        raise APIError(422, 'Select uptime monitoring and supply the gateway web login to enable it.')
    key = registration.wrapping_key(settings)
    if replace:
        name, password = body['username'], body['password']
        if (not isinstance(name, str) or not re.fullmatch(r'[!-~]{1,64}', name) or ':' in name
                or not isinstance(password, str) or not re.fullmatch(r'[ -~]{1,128}', password)):
            raise APIError(422, 'Enter the gateway web username and password in printable ASCII.')
    scope = f'POST/api/v1/devices/{ident}/uptime'
    fingerprint = hmac.digest(key, b'uptime-settings/' + json.dumps(body, sort_keys=True).encode(), 'sha256').hex()
    with db.write_transaction():
        live = db.execute('SELECT id,username,role FROM users WHERE id=? AND enabled=1', (user['id'],)).fetchone()
        if not live:
            raise APIError(403, 'Administrator permissions are required')
        device = registration.device(db, live, ident)
        previous = db.execute('SELECT fingerprint FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                              (live['id'], scope, idem)).fetchone()
        if previous:
            if not hmac.compare_digest(previous['fingerprint'], fingerprint):
                raise APIError(409, 'Idempotency-Key was used with different content')
            return {'ok': True}
        entry = db.execute(
            f"SELECT c.generation,({SUPPORTED}) AS supported FROM devices d "
            "JOIN gateway_credentials c ON d.id=c.device_id AND c.protocol='radmin' WHERE d.id=?", (ident,),
        ).fetchone()
        if not entry or device['kind'] != 'gateway':
            raise APIError(409, 'Configure RADMIN for this GoIP gateway first.')
        if enabled and not (entry['supported'] and device['enabled'] and settings.server_ipv4 and settings.secure_cookie):
            raise APIError(409, 'Check the gateway identity, profile and native HTTPS remote web settings.')
        generation = entry['generation']
        if evidence:
            save_cause(db, generation, body)
            audit(db, live, 'gateway.uptime.evidence', ident, body['boot_at'] + ' ' + body['cause'])
        elif replace:
            nonce = os.urandom(12)
            ciphertext = AESGCM(key).encrypt(nonce, f'{name}:{password}'.encode('ascii'), aad(generation))
            db.execute(
                'INSERT INTO gateway_uptime(generation,nonce,ciphertext) VALUES(?,?,?) ON CONFLICT (generation) '
                'DO UPDATE SET nonce=excluded.nonce,ciphertext=excluded.ciphertext,result=NULL,checked_at=NULL,'
                'modems=NULL,modems_at=NULL,modems_checked_at=NULL',
                (generation, nonce, ciphertext),
            )
            # A login rotation invalidates any old read or pending submission.
            db.execute('UPDATE device_simtest SET nonce=?,off_at=NULL,checked_at=NULL,result=NULL,'
                       'due_at=clock_timestamp() WHERE generation=? AND ciphertext IS NULL', (nonce, generation))
            update_gsm_login(db, generation, nonce if name == 'admin' else None)
            audit(db, live, 'gateway.uptime.enabled', ident)
        elif not enabled:
            if db.execute('DELETE FROM device_simtest WHERE generation=? AND ciphertext IS NULL',
                          (generation,)).rowcount:
                audit(db, live, 'device.simtest.disabled', ident)
            db.execute('UPDATE gateway_uptime SET nonce=NULL,ciphertext=NULL,result=NULL,checked_at=NULL,'
                       'modems=NULL,modems_at=NULL,modems_checked_at=NULL '
                       'WHERE generation=?', (generation,))
            update_gsm_login(db, generation, None)
            audit(db, live, 'gateway.uptime.disabled', ident)
        elif not db.execute('SELECT 1 FROM gateway_uptime WHERE generation=? AND nonce IS NOT NULL',
                            (generation,)).fetchone():
            raise APIError(409, 'Set up gateway monitoring with the web login first.')
        if 'simtest_automatic' in body:
            simtest.link_uptime(db, ident, generation, body['simtest_automatic'], settings, live)
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (live['id'], scope, idem, fingerprint, '{"ok":true}'))
    return {'ok': True}


def update_gsm_login(db, generation, nonce):
    # Revoke the old session before a new login can be used. Never repeat an uncertain sign-in.
    db.execute("""
        UPDATE device_system_logs SET nonce=NULL,session_id=NULL,state='stopped'
        WHERE generation=? AND mode='pptp' AND nonce IS NOT NULL
    """, (generation,))
    db.execute("""
        UPDATE device_system_logs SET nonce=?, session_id=NULL,
            state=CASE WHEN ?::bytea IS NULL THEN 'stopped' WHEN state='login' THEN 'unconfirmed'
                       WHEN state IN ('collecting','empty') THEN 'waiting' ELSE state END,
            due_at=CASE WHEN state IN ('collecting','empty') THEN clock_timestamp() ELSE due_at END
        WHERE generation=? AND mode='gsm' AND nonce IS NOT NULL
    """, (nonce, nonce, generation))


def observe(db, generation, at, seconds):
    """Keep the original boot estimate within the measurement error. Ignore late responses."""
    previous = db.execute('SELECT * FROM gateway_uptime WHERE generation=? FOR UPDATE', (generation,)).fetchone()
    boot = at - timedelta(seconds=seconds)
    history = previous['history'] if previous else []
    if previous and (last := previous['observed_at']):
        if at <= last:
            return
        old = previous['boot_at']
        if abs(boot - old) <= TOLERANCE:
            boot = old
        elif boot >= last - TOLERANCE and boot > old:
            # After a long gap uptime can exceed the old reading, even after a boot.
            event = {'boot_at': boot.isoformat(), 'observed_at': at.isoformat(),
                     'previous_at': last.isoformat(), 'previous_seconds': previous['uptime_seconds'],
                     'seconds': seconds, 'interval_seconds': round((boot - old).total_seconds()),
                     'basis': 'drop' if seconds < previous['uptime_seconds'] else 'gap'}
            history = [event, *history[:31]]
            from .registration_poll import request_refresh
            request_refresh(db, generation)
        # An inconsistent clock change before the last observation establishes a new baseline only.
    db.execute(
        'INSERT INTO gateway_uptime(generation,observed_at,uptime_seconds,boot_at,history) '
        'VALUES(?,?,?,?,?::jsonb) ON CONFLICT (generation) DO UPDATE SET observed_at=excluded.observed_at,'
        'uptime_seconds=excluded.uptime_seconds,boot_at=excluded.boot_at,history=excluded.history',
        (generation, at, seconds, boot, json.dumps(history)),
    )


IDLE_DEVICE = (
    "NOT EXISTS (SELECT 1 FROM remote_lab_leases l WHERE l.radmin_generation={generation} "
    "AND l.state IN ('issued','ready','active') AND l.expires_at>clock_timestamp() "
    "AND l.last_activity+l.idle_seconds*interval '1 second'>clock_timestamp()) "
)
IDLE = IDLE_DEVICE.format(generation='u.generation')
DUE = (
    "u.ciphertext IS NOT NULL AND (COALESCE(u.result,'ok') IN ('ok','unavailable') "
    "OR (u.result='invalid' AND u.checked_at<clock_timestamp()-interval '3 minutes') "
    "OR (u.result='firmware_changed' AND u.checked_at IS NULL)) "
    "AND (u.checked_at IS NULL OR u.checked_at<clock_timestamp()-?*interval '1 second')"
)


def due(settings, generations):
    with Connection(settings) as db:
        return db.execute(
            "SELECT a.device_id,u.generation FROM gateway_uptime u JOIN gateway_credentials a USING(generation) "
            "JOIN devices d ON d.id=a.device_id "
            f"WHERE u.generation=ANY(?) AND ({DUE} OR ({gst_modems.DUE}) OR ({GSM_PROFILE} AND {gateway_gsm.DUE})) "
            f"UNION SELECT d.id,d.generation {device_status.BANK_SOURCE} AND d.generation=ANY(?)",
            (generations, POLL_SECONDS, generations),
        ).fetchall()


def claim(settings, identity):
    # A status read uses one idle registration. Leave active and pending browser leases alone.
    with Connection(settings) as db:
        bank = device_status.claim(db, identity, IDLE_DEVICE.format(generation='d.generation'))
        if bank:
            return bank
        # Refresh the serial, boot and firmware before the module table if both are due.
        gst = gst_modems.claim(db, identity, f"{SUPPORTED} AND {IDLE} AND "
                              f"u.checked_at>=clock_timestamp()-interval '{POLL_SECONDS} seconds'")
        if gst:
            return gst
        gsm = gateway_gsm.claim(db, identity, f'{SUPPORTED} AND {GSM_PROFILE} AND {IDLE}')
        if gsm:
            return gsm
        return db.execute(
            "UPDATE gateway_uptime u SET checked_at=clock_timestamp() "
            "FROM gateway_credentials c JOIN devices d ON d.id=c.device_id "
            "WHERE d.id=? AND c.generation=? AND c.protocol='radmin' AND c.generation=u.generation "
            f"AND c.radmin_connection_id IS NOT NULL AND d.enabled=1 AND {STATUS_SUPPORTED} AND {DUE} "
            f"AND {IDLE} "
            "RETURNING u.generation,u.nonce,u.ciphertext,u.checked_at,d.firmware,d.serial,d.capacity,d.id AS device_id,"
            "u.result='firmware_changed' AS verify_firmware,u.result='invalid' AS recover_status,"
            f"(u.result IS NULL AND NOT ({GSM_PROFILE}) AND NOT EXISTS (SELECT 1 FROM device_identity_reports i "
            "WHERE i.device_id=d.id AND i.reported_capacity IS NOT NULL)) AS base_xml",
            (*identity, POLL_SECONDS),
        ).fetchone()


def finish(settings, check, status, seconds=None, fields=None):
    if check.get('kind') == 'simbank':
        return device_status.finish(settings, check, status, seconds)
    if check.get('gst'):
        return gst_modems.finish(settings, check, status, seconds)
    if check.get('gsm'):
        return gateway_gsm.finish(settings, check, status, seconds)
    with Connection(settings) as db, db.write_transaction():
        saved = db.execute(
            'UPDATE gateway_uptime SET result=? WHERE generation=? AND nonce=? AND checked_at=?',
            (status, check['generation'], check['nonce'], check['checked_at']),
        )
        if saved.rowcount and status in ('identity_changed', 'firmware_changed'):
            device_identity.reject_template(db, check['device_id'], check['checked_at'])
        elif saved.rowcount and fields:
            device_identity.save(db, check['device_id'], check['checked_at'], fields,
                                 key=registration.wrapping_key(settings))
        if saved.rowcount and seconds is not None:
            observe(db, check['generation'], check['checked_at'], seconds)


def measurement(check, status, payload):
    base = check.get('base_xml', False)
    if status in (401, 403):
        return 'denied', None
    # Firmware without the XML resource can supply the line table in the
    # next scheduled HTML read. Never retry a rejected login.
    if base and status == 404:
        return 'unavailable', None
    if status != 200:
        return ('unavailable' if status >= 500 else 'invalid'), None
    seconds = None if base else parse(payload)
    try:
        fields = device_identity.parse('gateway', payload, html=not base)
    except ValueError:
        if base and payload.lstrip().startswith((b'<?xml', b'<status>')):
            return 'unavailable', None
        return 'invalid', None
    if check.get('serial') and fields.get('serial', check['serial']) != check['serial']:
        return 'identity_changed', None
    if check.get('recover_status') and (not fields.get('serial') or not fields.get('firmware')):
        return 'invalid', None
    if check.get('verify_firmware') and (not fields.get('serial') or not fields.get('firmware')
                                         or fields.get('reported_capacity') != check['capacity']):
        return 'firmware_changed', None
    if check.get('firmware') and fields.get('firmware', check['firmware']) != check['firmware']:
        if not device_identity.same_gateway_update(check, fields):
            return 'firmware_changed', None
    if base and not fields:
        return 'unavailable', None
    if not base and seconds is None and not fields.get('reported_capacity'):
        return 'invalid', None
    return 'ok', seconds, fields


async def poll(settings, key, broker, identity):
    from .native_remote_web import Endpoint
    from . import remote_http

    ident, generation = identity
    lock = broker.device_locks.setdefault(ident, asyncio.Lock())
    if lock.locked():
        return
    async with lock:
        entry = broker.idle.get(ident)
        if not entry or entry[0] != identity or not entry[1].transport.online():
            return
        check = await asyncio.to_thread(claim, settings, identity)
        if not check or broker.idle.get(ident) is not entry:
            return
        bank = check.get('kind') == 'simbank'
        try:
            context = simtest.aad(check) if bank else aad(generation)
            login = AESGCM(key).decrypt(check.get('bank_seal_nonce') or check['nonce'], check['ciphertext'], context)
        except InvalidTag:
            await asyncio.to_thread(finish, settings, check, 'credential_error')
            return
        target, read = device_identity.STATUS_HTML, measurement
        if bank:
            target, read = device_status.BANK_TARGET, device_status.measurement
        elif check.get('gst'):
            target, read = gateway_gsm.TARGET, gst_modems.measurement
        elif check.get('gsm'):
            target, read = gateway_gsm.TARGET, gateway_gsm.measurement
        elif check.get('base_xml'):
            target = device_identity.TARGETS['gateway']
        elif (check.get('verify_firmware') or check.get('recover_status')
              or check['firmware'] in device_identity.GHS_FIRMWARE):
            # The default Summary view can omit the physical port table.
            target += '?type=base'
        _, stream, host = broker.idle.pop(ident)
        broker.active.add(stream)
        try:
            async with asyncio.timeout(5):
                status, _, payload = await remote_http.exchange(
                    stream, Endpoint(host, b'Basic ' + b64encode(login)), 'POST' if bank else 'GET', target,
                    b'type=' if bank else b'', 'application/x-www-form-urlencoded' if bank else '',
                    remote_http.DeviceCookies(),
                )
            result = read(check, status, payload)
        except (OSError, ValueError, h11.ProtocolError):
            result = ('unavailable', None)
        finally:
            broker.active.discard(stream)
            await stream.close()
        await asyncio.to_thread(finish, settings, check, *result)


async def run(settings, key, broker):
    while True:
        try:
            generations = [entry[0][1] for entry in broker.idle.values()]
            if generations:
                for row in await asyncio.to_thread(due, settings, generations):
                    await poll(settings, key, broker, (row['device_id'], row['generation']))
        except Exception as exc:
            LOG.warning('Gateway uptime check failed (%s)', type(exc).__name__)
        await asyncio.sleep(5)


def reports(db, device_ids, *, diagnostics=True):
    rows = db.execute(
        f"SELECT d.id,({SUPPORTED}) AS supported,u.ciphertext IS NOT NULL AS enabled,"
        "u.checked_at::text AS checked_at,u.result,u.observed_at::text AS observed_at,u.uptime_seconds AS seconds,"
        "u.boot_at::text AS boot_at,COALESCE(u.history,'[]'::jsonb) AS history,"
        "COALESCE(u.observed_at>=clock_timestamp()-interval '5 minutes',false) AS fresh,"
        "c.radmin_connection_id IS NOT NULL AS connected "
        "FROM devices d JOIN gateway_credentials c ON d.id=c.device_id AND c.protocol='radmin' "
        "LEFT JOIN gateway_uptime u USING(generation) WHERE d.kind='gateway' AND d.id=ANY(?)", (device_ids,),
    )
    result = {entry.pop('id'): entry for entry in rows}
    if not diagnostics or not result:
        return result
    for report in result.values():
        report.update(activity=[], gsm_read=None)
    for row in db.execute(
        "SELECT l.device_id,r.checked_at::text AS checked_at,r.snapshot,CASE WHEN r.result='pending' "
        "AND r.checked_at<clock_timestamp()-interval '30 seconds' THEN 'interrupted' ELSE r.result END AS result "
        "FROM gateway_gsm_reads r JOIN gateway_uptime u ON u.generation=r.generation AND r.login_nonce=u.nonce "
        "JOIN lines l ON l.id=r.line_id WHERE l.device_id=ANY(?)", (list(result),)
    ):
        result[row.pop('device_id')]['gsm_read'] = row
    # Keep modem jobs and Remote SIM transport events independent of boot inference.
    for event in db.execute(
        "SELECT d.id,e.at::text AS at,e.kind,e.ordinal,e.count FROM devices d JOIN LATERAL ("
        "(SELECT last_at AS at,reason AS kind,endpoint AS ordinal,count FROM device_connections "
        "WHERE device_id=d.id AND service='sim' AND reason IN "
        "('gateway_sim_reconnected','gateway_sim_disconnected','gateway_sim_idle_timeout',"
        "'modem_restart_for_binding','modem_restart_for_recovery') "
        "ORDER BY last_at DESC,id DESC LIMIT 8) UNION ALL "
        "(SELECT COALESCE(r.acknowledged_at,r.requested_at) AS at,"
        "CASE WHEN j.status='succeeded' AND j.payload::jsonb->>'reinitialize_sim'='true' THEN 'modem_sim_reset' "
        "WHEN j.status='succeeded' THEN 'modem_cycle' ELSE 'modem_ack' END AS kind,l.ordinal,1 "
        "FROM lines l JOIN jobs j ON j.target_id=l.id AND j.kind='line.restart' "
        "JOIN line_restarts r ON r.job_id=j.id WHERE l.device_id=d.id "
        "AND (r.acknowledged_at IS NOT NULL OR j.status='succeeded') ORDER BY at DESC LIMIT 8) "
        "ORDER BY at DESC LIMIT 8) e ON true WHERE d.id=ANY(?) ORDER BY e.at DESC", (list(result),)
    ):
        result[event.pop('id')]['activity'].append(event)
    return result
