"""Read the device's SIMTEST form. A durable pending attempt permits only read-back."""
import asyncio
from base64 import b64encode
from datetime import timedelta
import logging

import h11
from cryptography.exceptions import InvalidTag
from cryptography.hazmat.primitives.ciphers.aead import AESGCM

from portal.resources import audit
from . import device_identity, device_restart, gateway_uptime, remote_http, simtest
from .database import Connection

LOG = logging.getLogger(__name__)
WORKER = {'username': 'simtest-monitor'}
DUE = """s.due_at<=clock_timestamp() AND
         COALESCE(s.result,'ok') NOT IN ('denied','credential_error','identity_changed')
         AND (s.result IS DISTINCT FROM 'invalid' OR s.checked_at<clock_timestamp()-interval '3 minutes')"""
ELIGIBLE = """
 d.available AND d.connected AND d.supported AND d.serial=s.serial AND d.firmware=s.firmware
 AND NOT EXISTS (SELECT 1 FROM remote_lab_leases l WHERE l.radmin_generation=s.generation
     AND l.state IN ('issued','ready','active') AND l.expires_at>clock_timestamp()
     AND l.last_activity+l.idle_seconds*interval '1 second'>clock_timestamp())
"""


def due(settings, generations):
    with Connection(settings) as db:
        return db.execute(f"""
            SELECT c.device_id,s.generation FROM device_simtest s JOIN gateway_credentials c USING(generation)
            WHERE s.generation=ANY(?) AND {DUE} ORDER BY s.due_at
        """, (generations,)).fetchall()


def claim(settings, identity):
    with Connection(settings) as db:
        return db.execute(f"""
            UPDATE device_simtest s SET checked_at=clock_timestamp(),due_at=clock_timestamp()+interval '60 seconds'
            FROM ({simtest.DEVICES}) d LEFT JOIN gateway_uptime u
              ON d.kind='gateway' AND u.generation=d.generation
            WHERE d.id=? AND d.generation=? AND d.generation=s.generation
            AND (s.ciphertext IS NOT NULL OR (s.nonce=u.nonce AND
                 COALESCE(u.result,'ok') IN ('ok','unavailable')))
            AND {DUE} AND {ELIGIBLE} RETURNING s.*,d.id,d.kind,
              CASE WHEN s.ciphertext IS NULL THEN u.ciphertext END AS uptime_ciphertext
        """, identity).fetchone()


def live(db, check):
    return db.execute(f"""
        SELECT s.*,clock_timestamp() AS stamp FROM device_simtest s JOIN ({simtest.DEVICES}) d USING(generation)
        WHERE s.generation=? AND s.nonce=? AND s.checked_at=? AND {ELIGIBLE} FOR UPDATE OF s
    """, (check['generation'], check['nonce'], check['checked_at'])).fetchone()


def busy(db, ident, *, radio_form=False):
    # A bank reload affects every attached line. Defer during card traffic as well as jobs.
    blocked = device_restart.whole_device_busy(db, ident)
    if blocked:
        return blocked
    return db.execute("""
        SELECT * FROM (
            SELECT CASE WHEN sl.device_id=? THEN sl.ordinal END AS slot, CASE
                WHEN EXISTS(SELECT 1 FROM gateway_call_history h WHERE h.line_id=l.id AND h.ended_at IS NULL
                    AND h.updated_at>clock_timestamp()-interval '10 minutes') THEN 'call'
                WHEN r.card_timing->>'waiting_for' IS NOT NULL THEN 'response'
                WHEN r.reset_at>clock_timestamp()-interval '15 seconds' THEN 'reset'
                -- Count a run of completed STATUS polls as idle after one quiet second.
                -- Walk back in pairs so an earlier write, fragment or unpaired reply
                -- keeps the five-second guard even when the last poll succeeded.
                -- A radio configuration save has the same allowance for
                -- completed STATUS polls. Other gateway checks stay strict.
                WHEN (sl.device_id=? OR ?) AND r.card_timing->>'received_at'=r.apdu_trace->-1->>'at'
                    AND r.card_timing->>'sent_at'=r.apdu_trace->-2->>'at'
                    AND (r.apdu_trace->-1->>'at')::timestamptz<=clock_timestamp()-interval '1 second'
                    AND NOT EXISTS (
                        SELECT FROM generate_series(1,jsonb_array_length(r.apdu_trace),2) AS pairs(n)
                        WHERE (r.apdu_trace->(-n)->>'at')::timestamptz>clock_timestamp()-interval '5 seconds'
                          AND (r.apdu_trace->(-n-1)->>'direction'='to_card'
                            AND r.apdu_trace->(-n-1)->>'kind'='command'
                            AND left(r.apdu_trace->(-n-1)->>'code',5) IN ('A0 F2','80 F2','00 F2')
                            AND r.apdu_trace->(-n)->>'direction'='from_card'
                            AND r.apdu_trace->(-n)->>'kind'='status'
                            AND r.apdu_trace->(-n)->>'code'='90 00') IS NOT TRUE
                    ) THEN NULL
                WHEN (r.apdu_trace->-1->>'at')::timestamptz>clock_timestamp()-interval '5 seconds'
                    THEN 'traffic' END AS reason
            FROM lines l LEFT JOIN bindings b ON b.line_id=l.id AND b.desired_state<>'released'
            LEFT JOIN sims m ON m.id=b.sim_id LEFT JOIN slots sl ON sl.id=m.slot_id
            LEFT JOIN native_sim_routes r ON r.binding_id=b.id AND r.generation=b.generation AND r.closed_at IS NULL
            WHERE l.device_id=? OR sl.device_id=?
        ) activity WHERE reason IS NOT NULL ORDER BY slot LIMIT 1
    """, (ident, ident, radio_form, ident, ident)).fetchone()


def retry_card_check(row, blocked):
    # A short manual request can otherwise miss every quiet interval between modem polls.
    return (not row['automatic'] and row['activate_until'] is not None
            and blocked['reason'] in ('response', 'traffic'))


def activation_allowed(row):
    return row['automatic'] or (row['activate_until'] is not None and row['activate_until'] > row['stamp'])


def next_read(kind, since, now):
    # The form has no countdown. Read near an observed expiry, including
    # a short grace period for service reload. Only the checkbox supplies state.
    if not since:
        return 60
    end = since + timedelta(minutes=120 if kind == 'simbank' else 30)
    remaining = (end - now).total_seconds()
    if -30 <= remaining <= 60:
        return max(5, remaining) if 0 < remaining < 15 else 15
    return 60


def finish(settings, check, result, active=None, uptime_seconds=None):
    """Only a successful GET supplies an observation. Never infer OFF from a timeout."""
    with Connection(settings) as db, db.write_transaction():
        row = db.execute('SELECT *,clock_timestamp() AS stamp FROM device_simtest '
                         'WHERE generation=? AND nonce=? AND checked_at=? FOR UPDATE',
                         (check['generation'], check['nonce'], check['checked_at'])).fetchone()
        if not row:
            return False
        if result == 'identity_changed':
            device_identity.reject_template(db, check['id'], check['checked_at'])
        now = row['stamp']
        pending = row['outcome'] == 'pending'
        if active is None:
            db.execute("UPDATE device_simtest SET result=?,off_at=NULL,blocked_reason=NULL,blocked_slot=NULL,due_at=? WHERE generation=?",
                       (result, now + timedelta(seconds=15 if pending else 60), row['generation']))
            return False
        if (result == 'ok' and check['kind'] == 'gateway' and row['ciphertext'] is None
                and uptime_seconds is not None):
            # A verified GoIP SIMTEST page can also supply the Linux uptime.
            # Leave the status-page poll due if the field is absent or invalid.
            at = check['checked_at']
            saved = db.execute("""
                UPDATE gateway_uptime SET checked_at=?,result='ok' WHERE generation=? AND nonce=?
                AND (checked_at IS NULL OR checked_at<?) AND COALESCE(result,'ok') IN ('ok','unavailable')
                AND (NOT ? OR EXISTS (SELECT 1 FROM device_identity_reports i
                     WHERE i.device_id=? AND i.reported_capacity IS NOT NULL))
            """, (at, row['generation'], row['nonce'], at, check['firmware'].startswith('GST1610-'), check['id']))
            if saved.rowcount:
                gateway_uptime.observe(db, row['generation'], at, uptime_seconds)
        since = row['since_at']
        off_at = None
        outcome = row['outcome']
        restored = pending and active
        if pending:
            outcome = 'confirmed' if active else 'unconfirmed'
            audit(db, WORKER, 'device.simtest.' + outcome, check['id'])
        if active:
            if row['active'] is False:
                since = row['attempted_at'] if restored else now
        else:
            since = None
        delay = next_read(check['kind'], since, now)
        submit = False
        blocked = None
        if not active and activation_allowed(row) and outcome != 'unconfirmed':
            delay = 5
            off_at = now
            if (row['off_at'] and timedelta(seconds=4) <= now-row['off_at'] <= timedelta(seconds=30)
                    and (not row['attempted_at'] or now-row['attempted_at'] > timedelta(minutes=2))):
                blocked = busy(db, check['id'])
                off_at = None
                if blocked:
                    result, delay = 'busy', 10 if check['kind'] == 'simbank' else 30
                    if check['kind'] == 'simbank' and retry_card_check(row, blocked):
                        # This GET is the first off observation of the next pair.
                        off_at, delay = now, 5
                else:
                    submit = True
        db.execute("""
            UPDATE device_simtest SET active=?,observed_at=?,since_at=?,off_at=?,result=?,outcome=?,
                blocked_reason=?,blocked_slot=?,activate_until=CASE WHEN ? THEN NULL ELSE activate_until END,
                due_at=?,restored_at=CASE WHEN ? THEN ? ELSE restored_at END,restorations=restorations+?
            WHERE generation=?
        """, (active, now, since, off_at, result, outcome,
              blocked['reason'] if blocked and check['kind']=='simbank' else None,
              blocked['slot'] if blocked and check['kind']=='simbank' else None, active, now+timedelta(seconds=delay),
              restored, now, int(restored), row['generation']))
        return submit


def reserve(settings, check, write):
    # Reserve once before any bytes of the form can leave. A crash here must not replay it.
    with Connection(settings) as db, db.write_transaction():
        row = live(db, check)
        if not row:
            return False
        if not write:
            return True
        if (not activation_allowed(row) or row['active'] is not False or row['outcome'] in ('pending','unconfirmed')
                or row['result'] != 'ok' or row['off_at'] is not None
                or row['observed_at'] < row['checked_at']
                or row['stamp'] - row['observed_at'] > timedelta(seconds=15)):
            return False
        blocked = busy(db, check['id'])
        if blocked:
            bank = check['kind'] == 'simbank'
            retry = bank and retry_card_check(row, blocked)
            db.execute("UPDATE device_simtest SET result='busy',blocked_reason=?,blocked_slot=?,off_at=?,"
                       "due_at=clock_timestamp()+?*interval '1 second' WHERE generation=?",
                       (blocked['reason'] if bank else None, blocked['slot'] if bank else None,
                        row['observed_at'] if retry else None, 5 if retry else 10 if bank else 30, row['generation']))
            return False
        db.execute("UPDATE device_simtest SET attempted_at=clock_timestamp(),outcome='pending',activate_until=NULL,"
                   "due_at=clock_timestamp()+interval '5 seconds' WHERE generation=?", (row['generation'],))
        audit(db, WORKER, 'device.simtest.requested', check['id'])
        return True


class CheckError(Exception):
    pass


async def request(settings, broker, check, login, target, *, write=False):
    from .native_remote_web import Endpoint
    async with asyncio.timeout(7):
        stream, host = await broker.take((check['id'], check['generation']))
        broker.active.add(stream)
        try:
            if not await asyncio.to_thread(reserve, settings, check, write):
                if write:
                    # No POST. Preserve the final busy reason or the operator's cancellation.
                    return
                raise CheckError('unavailable')
            status, _, page = await remote_http.exchange(
                stream, Endpoint(host, b'Basic ' + b64encode(login)), 'POST' if write else 'GET', target,
                b'test_cnsim=on' if write else b'', 'application/x-www-form-urlencoded', remote_http.DeviceCookies(),
            )
        finally:
            broker.active.discard(stream)
            await stream.close()
    if status in (401, 403):
        raise CheckError('denied')
    if status != 200 and not write:
        raise CheckError('unavailable' if status >= 500 else 'invalid')
    return page


def verify_identity(check, page):
    # The English SIMTEST template contains UTF-8 Chinese text, unlike several older status pages.
    parser = device_identity.StatusPage(check['kind'])
    parser.feed(page.decode('utf-8', 'replace'))
    parser.close()
    if any(parser.fields[k] != {check[k]} for k in ('serial', 'firmware')):
        raise CheckError('identity_changed')


def bank_identity(settings, key, check, page):
    """Use a single authenticated status read. Invalidate this poll after a version change."""
    fields = device_identity.parse('simbank', page)
    if fields.get('serial') != check['serial'] or not fields.get('firmware'):
        raise CheckError('identity_changed')
    with Connection(settings) as db, db.write_transaction():
        device = db.execute("""
            SELECT d.id,d.serial,d.model,d.capacity,d.firmware FROM devices d
            JOIN gateway_credentials c ON c.device_id=d.id AND c.protocol='radmin'
            JOIN device_simtest s ON s.generation=c.generation
            WHERE d.id=? AND d.enabled=1 AND d.kind='simbank' AND s.generation=? AND s.nonce=?
              AND s.checked_at=? AND s.serial=d.serial AND s.firmware=d.firmware
            FOR UPDATE OF d,s
        """, (check['id'], check['generation'], check['nonce'], check['checked_at'])).fetchone()
        if not device:
            return False
        changed = fields['firmware'] != check['firmware']
        if ((changed and not device_identity.same_bank_update(device, fields))
                or (fields.get('model') and device['model'] and fields['model'].upper() != device['model'].upper())):
            raise CheckError('identity_changed')
        device_identity.save(db, device['id'], check['checked_at'], fields, key=key)
        if changed:
            if not db.execute("SELECT 1 FROM devices WHERE id=? AND firmware=?",
                              (device['id'], fields['firmware'])).fetchone():
                raise CheckError('identity_changed')
            return False
        db.execute("UPDATE device_simtest SET bank_status_due_at=clock_timestamp()+interval '5 minutes' "
                   "WHERE generation=?", (check['generation'],))
        return True


async def poll(settings, key, broker, identity):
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
        try:
            if check['ciphertext'] is None:
                login = AESGCM(key).decrypt(check['nonce'], check['uptime_ciphertext'], gateway_uptime.aad(generation))
            else:
                login = AESGCM(key).decrypt(check['bank_seal_nonce'] or check['nonce'], check['ciphertext'], simtest.aad(check))
            if (check['kind'] == 'simbank' and
                    (check['result'] == 'invalid' or not check['bank_status_due_at']
                     or check['bank_status_due_at'] <= check['checked_at'])):
                status = await request(settings, broker, check, login, device_identity.STATUS_HTML)
                if not await asyncio.to_thread(bank_identity, settings, key, check, status):
                    return
            page = await request(settings, broker, check, login, simtest.PAGE)
            active = simtest.parse(page)
            uptime_seconds = None
            if check['kind'] == 'gateway':
                verify_identity(check, page)
                uptime_seconds = gateway_uptime.parse(page)
            submit = await asyncio.to_thread(finish, settings, check, 'ok', active, uptime_seconds)
            if submit:
                if check['kind'] == 'simbank':
                    status = await request(settings, broker, check, login, device_identity.STATUS_HTML)
                    if not await asyncio.to_thread(bank_identity, settings, key, check, status):
                        return
                await request(settings, broker, check, login, simtest.PAGE, write=True)
                # The form response precedes the service reload. Only the next GET can confirm success.
            return
        except InvalidTag:
            result = 'credential_error'
        except CheckError as error:
            result = str(error)
        except (OSError, h11.ProtocolError, remote_http.InvalidWebExchange):
            result = 'unavailable'
        except ValueError:
            result = 'invalid'
        await asyncio.to_thread(finish, settings, check, result)


async def run(settings, key, broker):
    capacity = asyncio.Semaphore(4)

    async def check(row):
        async with capacity:
            try:
                await poll(settings, key, broker, (row['device_id'], row['generation']))
            except Exception as exc:
                LOG.warning('SIMTEST check failed (%s)', type(exc).__name__)

    while True:
        try:
            generations = [entry[0][1] for entry in broker.idle.values()]
            if generations:
                rows = await asyncio.to_thread(due, settings, generations)
                await asyncio.gather(*(check(row) for row in rows))
        except Exception as exc:
            LOG.warning('SIMTEST check failed (%s)', type(exc).__name__)
        await asyncio.sleep(5)
