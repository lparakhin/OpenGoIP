"""Synchronize the operator and GPRS forms over the registered RADMIN stream."""
import asyncio
from base64 import b64encode
import json
import logging

import h11
from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from goipcore import gateway_forms as forms
from portal.db import uid
from portal.resources import audit

from . import device_identity, gateway_uptime, gst_modems, radio_config, remote_http, simtest_worker
from .database import Connection
from .gateway_sim import binding_reports


LOG = logging.getLogger(__name__)
SOURCE = f"""
    FROM gateway_uptime u JOIN gateway_credentials c USING(generation)
    JOIN devices d ON d.id=c.device_id JOIN device_identity_reports i ON i.device_id=d.id
    WHERE c.protocol='radmin' AND d.enabled=1
      AND u.ciphertext IS NOT NULL AND u.result='ok' AND u.boot_at IS NOT NULL
      AND u.observed_at>clock_timestamp()-interval '5 minutes'
      AND device_source_allowed(d.id,c.source_ip,host(c.peer_ip))
      AND {gateway_uptime.SUPPORTED} AND {gateway_uptime.IDLE} AND {gst_modems.IDENTITY}
      AND ((d.capacity=1 AND d.firmware IN {device_identity.GHS_LIVE})
        OR (d.capacity IN (1,4,8,16,32) AND d.firmware='{device_identity.GST_MONITOR_FIX}'))
"""
CONTEXT = ('generation', 'nonce', 'boot_at', 'serial', 'firmware', 'capacity')


def due(settings, generations):
    with Connection(settings) as db:
        # Never retry a POST with an unknown outcome, even after a worker crash.
        expired = db.execute("""UPDATE gateway_radio_changes x SET state=CASE WHEN state='writing' THEN 'unknown'
                      ELSE 'expired' END WHERE (state='writing' AND hold_until<=clock_timestamp())
                      OR (state='queued' AND (created_at<clock_timestamp()-CASE WHEN kind='gprs'
                        THEN interval '90 seconds' ELSE interval '6 minutes' END
                        OR EXISTS (SELECT FROM jobs j WHERE j.id=x.operator_job AND j.status
                          NOT IN ('queued','claimed','dispatching','succeeded'))))
                      RETURNING id,kind,line_id,state""").fetchall()
        for row in expired:
            audit(db, {'username': 'system'}, 'gateway.' + row['kind'] + '.' + row['state'],
                  row['line_id'], 'change=' + row['id'])
        if not generations:
            return []
        return db.execute(f"""
            SELECT DISTINCT ON (w.device_id) w.*,k.kind,x.id AS change_id
            FROM (SELECT d.id AS device_id,c.generation,u.nonce,u.boot_at,d.serial,d.firmware,d.capacity
                  {SOURCE} AND c.radmin_connection_id IS NOT NULL AND c.generation=ANY(?)) w
            CROSS JOIN (VALUES ('gprs'),('operator')) k(kind)
            LEFT JOIN gateway_radio_forms f ON f.generation=w.generation AND f.kind=k.kind
              AND (f.nonce,f.boot_at,f.serial,f.firmware,f.capacity)=(w.nonce,w.boot_at,w.serial,w.firmware,w.capacity)
            LEFT JOIN LATERAL (
                SELECT x.id,x.created_at FROM gateway_radio_changes x LEFT JOIN jobs j ON j.id=x.operator_job
                WHERE x.generation=w.generation AND x.kind=k.kind AND x.state='queued'
                  AND (x.operator_job IS NULL OR j.status='succeeded')
                ORDER BY x.created_at LIMIT 1
            ) x ON true
            WHERE (f.generation IS NULL OR (f.result<>'denied' AND (x.id IS NOT NULL OR
                  f.checked_at<clock_timestamp()-CASE WHEN f.result IN ('unknown','unavailable')
                  THEN interval '30 seconds' ELSE interval '2 minutes' END)))
            ORDER BY w.device_id,x.created_at NULLS LAST,f.checked_at NULLS FIRST,k.kind
        """, (generations,)).fetchall()


def live(db, check, *, online=False):
    connected = 'AND c.radmin_connection_id IS NOT NULL' if online else ''
    return db.execute(f"""SELECT u.ciphertext {SOURCE} AND (c.generation,u.nonce,u.boot_at,d.serial,d.firmware,d.capacity)
                         =(?,?,?,?,?,?) AND d.id=? {connected}""",
                      (*[check[k] for k in CONTEXT], check['device_id'])).fetchone()


def end_change(db, change, state):
    row = db.execute(
        "UPDATE gateway_radio_changes SET state=? WHERE id=? AND state IN ('queued','writing') RETURNING line_id,kind",
        (state, change),
    ).fetchone()
    if row:
        audit(db, {'username': 'system'}, 'gateway.' + row['kind'] + '.' + state, row['line_id'], 'change=' + change)


def normalized(check, fields):
    if check['kind'] == 'gprs':
        return forms.setting(fields, 'gprs', 1)
    return {str(port): forms.setting(fields, 'operator', port) for port in range(1, check['capacity'] + 1)}


def busy(db, ident):
    return simtest_worker.busy(db, ident, radio_form=True) or db.execute(
        "SELECT 1 FROM gateway_radio_owners WHERE device_id=? UNION ALL "
        "SELECT 1 FROM lines l JOIN sms_lab_sessions s ON s.line_id=l.id WHERE l.device_id=? "
        "AND s.retired_at IS NULL AND s.gateway_at_until>clock_timestamp() LIMIT 1", (ident, ident),
    ).fetchone()


def ready(settings, check):
    # Avoid consuming two RADMIN connections every five seconds during a call.
    with Connection(settings) as db, db.write_transaction():
        if not live(db, check, online=True):
            return False
        db.execute("UPDATE gateway_radio_changes SET drain_until=clock_timestamp()+interval '15 seconds' "
                   "WHERE id=? AND state='queued' AND drain_until IS NULL", (check['change_id'],))
        return not busy(db, check['device_id'])


def reserve(db, settings, check, fields):
    """Check all write prerequisites again on the connection that will send the POST."""
    from . import radio_api

    change = check['change_id']
    x = db.execute("""
        SELECT x.*,l.ordinal,f.settings FROM gateway_radio_changes x
        JOIN current_gateway_radio_forms f USING(generation,kind,snapshot)
        JOIN lines l ON l.device_id=f.device_id AND l.id=x.line_id
        JOIN users a ON a.id=x.actor_id AND a.enabled=1 AND a.role='admin'
        JOIN sms_lab_sessions s ON s.line_id=l.id AND s.epoch=x.epoch AND s.retired_at IS NULL
        LEFT JOIN jobs j ON j.id=x.operator_job
        LEFT JOIN line_radio_results r ON r.job_id=x.operator_job
        WHERE x.id=? AND x.state='queued' AND x.generation=? AND x.kind=? AND f.result='ok'
          AND x.created_at>clock_timestamp()-CASE WHEN x.kind='gprs' THEN interval '90 seconds' ELSE interval '6 minutes' END
          AND (x.kind='gprs' OR (j.status='succeeded' AND j.actor_id=a.id AND j.target_id=l.id
            AND r.observation @> x.desired
            AND (x.desired->>'mode'='auto' OR r.observation->>'registration' IN ('1','5'))
            AND NOT EXISTS (SELECT 1 FROM jobs later WHERE later.target_id=l.id AND later.kind='radio.control'
              AND later._row_order>j._row_order AND later.payload::jsonb->>'target'='operator'
              AND later.payload::jsonb->>'action'='apply')))
        FOR UPDATE OF x
    """, (change, check['generation'], check['kind'])).fetchone()
    if not x:
        end_change(db, change, 'expired')
        return
    line = x['line_id']
    profile, reason = radio_api.radio_endpoint(db, settings, line, 'operator')
    report = binding_reports(db, [line]).get(line, {})
    if (reason or profile != x['profile_id'] or radio_api.sim_issue(report)
            or (report['binding_id'], report['generation']) != (x['binding_id'], x['binding_generation'])):
        end_change(db, change, 'expired')
        return
    if forms.setting(fields, x['kind'], x['ordinal']) == x['desired']:
        end_change(db, change, 'verified')
        return
    if x['settings'] != normalized(check, fields):
        end_change(db, change, 'conflict')
        return
    if busy(db, check['device_id']):
        return
    after, body = forms.change(fields, x['kind'], x['ordinal'], x['desired'])
    db.execute("UPDATE gateway_radio_changes SET state='writing',hold_until=clock_timestamp()+interval '20 seconds' "
               "WHERE id=?", (change,))
    if x['kind'] == 'gprs':
        db.execute("UPDATE gateway_radio_forms SET gprs_hold=true WHERE generation=? AND kind='gprs'",
                   (check['generation'],))
    audit(db, {'username': 'system'}, 'gateway.' + x['kind'] + '.dispatch', line, 'change=' + change)
    return after, body


def authorize(settings, key, check, fields):
    with Connection(settings) as db, db.write_transaction():
        row = live(db, check, online=True)
        if not row:
            raise ValueError('Stale gateway identity')
        login = AESGCM(key).decrypt(check['nonce'], row['ciphertext'], gateway_uptime.aad(check['generation']))
        if not login.startswith(b'admin:'):
            raise PermissionError
        if fields is not None:
            action = reserve(db, settings, check, fields)
            if not action:
                return None
            expected, body = action
        else:
            expected, body = None, b''
        return b'Basic ' + b64encode(login), expected, body


def finish(settings, check, result, fields=None, expected=None):
    with Connection(settings) as db, db.write_transaction():
        if not live(db, check):
            return
        change = check['change_id']
        kind = check['kind']
        verified = expected is not None and fields == expected
        if expected is not None:
            end_change(db, change, 'verified' if verified else 'unknown' if fields is None else 'conflict')
            if fields is None and result != 'denied':
                result = 'unknown'
            if verified:
                db.execute("UPDATE gateway_radio_changes SET hold_until=clock_timestamp()+interval '3 seconds' WHERE id=?",
                           (change,))
                from .registration_poll import request_refresh
                request_refresh(db, check['generation'])
        elif change and result != 'ok':
            end_change(db, change, 'failed')
        state = json.dumps(normalized(check, fields)) if fields is not None else None
        row = db.execute("""
            INSERT INTO gateway_radio_forms AS old(generation,nonce,boot_at,serial,firmware,capacity,kind,result,
                snapshot,settings,gprs_hold) VALUES(?,?,?,?,?,?,?,?,?,?::jsonb,?)
            ON CONFLICT(generation,kind) DO UPDATE SET nonce=excluded.nonce,boot_at=excluded.boot_at,
                serial=excluded.serial,firmware=excluded.firmware,capacity=excluded.capacity,
                checked_at=clock_timestamp(),result=excluded.result,settings=excluded.settings,
                gprs_hold=excluded.gprs_hold OR (old.gprs_hold AND excluded.settings IS NULL
                    AND old.serial=excluded.serial),
                snapshot=CASE WHEN (old.nonce,old.boot_at,old.serial,old.firmware,old.capacity,old.settings)=
                    (excluded.nonce,excluded.boot_at,excluded.serial,excluded.firmware,excluded.capacity,excluded.settings)
                    THEN old.snapshot ELSE excluded.snapshot END
            RETURNING snapshot
        """, (*[check[k] for k in CONTEXT], kind, result, uid(), state,
              kind == 'gprs' and (fields is not None and fields['gprs_disable'] == 'off'
                                  or expected is not None and fields is None))).fetchone()
        if verified and kind == 'operator':
            # Only rebase siblings after the exact full-form readback matched.
            db.execute("""UPDATE gateway_radio_changes x SET snapshot=? FROM gateway_radio_changes prior
                          WHERE prior.id=? AND x.generation=prior.generation AND x.snapshot=prior.snapshot
                          AND x.kind='operator' AND x.state='queued' AND x.line_id<>prior.line_id""",
                       (row['snapshot'], change))


async def request(settings, key, broker, check, fields=None):
    from .native_remote_web import Endpoint
    async with asyncio.timeout(7):
        stream, host = await broker.take((check['device_id'], check['generation']))
        broker.active.add(stream)
        try:
            auth = await asyncio.to_thread(authorize, settings, key, check, fields)
            if not auth:
                return
            login, expected, body = auth
            if body:
                check['posted'] = expected
            code, _, page = await remote_http.exchange(
                stream, Endpoint(host, login), 'POST' if body else 'GET', forms.path(check['kind']),
                body, 'application/x-www-form-urlencoded', remote_http.DeviceCookies())
        finally:
            broker.active.discard(stream)
            await stream.close()
    if code in (401, 403):
        raise PermissionError
    if not body:
        if code != 200:
            raise OSError('Settings unavailable')
        simtest_worker.verify_identity(dict(check, kind='gateway'), page)
        return forms.parse(check['kind'], page, check['capacity'], check['firmware'] in device_identity.GHS_LIVE)


async def poll(settings, key, broker, check):
    lock = broker.device_locks.setdefault(check['device_id'], asyncio.Lock())
    if lock.locked():
        return
    async with lock:
        if check['change_id'] and not await asyncio.to_thread(ready, settings, check):
            return
        fields = None
        try:
            fields = await request(settings, key, broker, check)
            if check['change_id']:
                try:
                    await request(settings, key, broker, check, fields)
                except (OSError, h11.ProtocolError):
                    if 'posted' not in check:
                        raise
                if 'posted' in check:
                    fields = await request(settings, key, broker, check)
            result = 'ok'
        except (InvalidTag, PermissionError):
            result = 'denied'
        except (ValueError, simtest_worker.CheckError):
            result = 'invalid'
        except (OSError, h11.ProtocolError):
            result = 'unavailable'
        await asyncio.to_thread(finish, settings, check, result, fields if result == 'ok' else None, check.get('posted'))


async def run(settings, key, broker):
    capacity = asyncio.Semaphore(4)

    async def check(row):
        async with capacity:
            try:
                await poll(settings, key, broker, row)
            except Exception as exc:
                LOG.warning('Gateway settings check failed (%s)', type(exc).__name__)

    while True:
        try:
            rows = await asyncio.to_thread(due, settings, [e[0][1] for e in broker.idle.values()])
            await asyncio.gather(*(check(row) for row in rows))
        except Exception as exc:
            LOG.warning('Gateway settings check failed (%s)', type(exc).__name__)
        await asyncio.sleep(5)
