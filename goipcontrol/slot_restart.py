"""Reset a single idle SMBT32 card and require an ATR on the same connection."""

import asyncio
import logging
from time import monotonic

from portal.api import job
from portal.resources import audit

from . import jobs, native_simbank
from .network_store import fingerprint
from .vowifi_bank import Slot
from .vowifi_cards import Interrupted, Unavailable


LOG = logging.getLogger(__name__)
CHANGED = 'The card or slot connection changed. No reset was sent.'


def endpoint(db, slot_id, *, exclude='', reading=False, for_discovery=False):
    card = db.execute(
        "SELECT p.id AS slot_id,p.device_id,d.model,d.firmware,d.profile_id,c.wire_id,"
        "c.generation AS slot_generation,n.connection_id,n.iccid,n.imsi,s.id AS sim_id,s.source_id,"
        "v.id AS ims_line,v.generation AS ims_generation,v.state AS ims_state,"
        "o.observed_at::text AS observation,n.observed_at::text AS native_observation "
        "FROM slots p JOIN devices d ON d.id=p.device_id AND d.enabled=1 AND d.kind='simbank' "
        "LEFT JOIN device_profiles f ON f.id=d.profile_id "
        "JOIN remote_sim_credentials c ON c.device_id=d.id AND c.ordinal=p.ordinal AND c.role=1 "
        "JOIN simbank_native_slots n ON n.slot_id=p.id AND n.generation=c.generation "
        "JOIN simbank_card_observations o ON o.slot_id=p.id "
        "LEFT JOIN sims s ON s.slot_id=p.id LEFT JOIN vowifi_lines v ON v.sim_id=s.id "
        "WHERE p.id=? AND p.ordinal BETWEEN 1 AND d.capacity "
        "AND n.connection_id IS NOT NULL AND n.presence='present' AND n.power='on' "
        "AND o.presence='present' AND o.power='on' "
        "AND (? OR n.identity_read IS DISTINCT FROM 'reading') "
        "AND f.evidence_kind IS DISTINCT FROM 'synthetic' AND device_source_allowed(d.id,c.source_ip,host(n.peer_ip))",
        (slot_id, reading),
    ).fetchone()
    if not card:
        raise jobs.QueueError('This slot needs a powered card and an active Remote SIM session.')
    if not db.execute(native_simbank.SMBT32, (card['device_id'],)).fetchone():
        raise jobs.QueueError('Slot restart requires an identified SMBT32 bank.')
    if for_discovery and card['ims_line']:
        # Only the automatic identity reader can check a waiting recovery.
        # A manual restart must still require the operator to stop the line.
        from . import vowifi
        line = db.execute(
            "SELECT state,recovery_key FROM vowifi_lines WHERE id=? AND generation=? AND sim_id=? "
            "AND state='waiting' AND recovery_at<=clock_timestamp() AND recovery_key IS NOT NULL "
            "AND NOT backoff_deactivated AND (backoff_until IS NULL OR backoff_until<=clock_timestamp())",
            (card['ims_line'], card['ims_generation'], card['sim_id']),
        ).fetchone()
        sim = vowifi.registration_card(db, card['sim_id']) if line else None
        if not (sim and sim['kind'] == 'dbl_sim_bank' and vowifi.matches_request(line, sim)
                and (reading or vowifi.bank_waiting_for_report(db, sim, recovering=True))):
            raise jobs.QueueError('The slot has no matching VoWiFi recovery request.')
    elif card['ims_state'] not in (None, 'idle', 'failed'):
        raise jobs.QueueError('Stop the VoWiFi session before you restart this slot.')
    if db.execute(
        "SELECT 1 FROM bindings WHERE sim_id=? AND desired_state<>'released' UNION ALL "
        "SELECT 1 FROM native_sim_routes WHERE slot_id=? AND closed_at IS NULL",
        (card['sim_id'], slot_id),
    ).fetchone():
        raise jobs.QueueError('Release the GoIP assignment before you restart this slot.')
    if db.execute(
        "SELECT 1 FROM simbank_card_leases WHERE slot_id=? AND ended_at IS NULL AND expires_at>clock_timestamp() "
        "UNION ALL SELECT 1 FROM jobs WHERE ((target_id=? AND kind='slot.restart') "
        "OR (target_id=? AND kind='device.restart')) AND id<>? "
        "AND status IN ('queued','claimed','dispatching')",
        (slot_id, slot_id, card['device_id'], exclude),
    ).fetchone():
        raise jobs.QueueError('The slot is busy. Check Jobs before you try again.')
    return card


def snapshot(card):
    # Keep identifiers and the session ID out of the public job and audit records.
    return fingerprint(card)


def enqueue(db, actor, slot_id, *, read_identifiers=False):
    card = endpoint(db, slot_id)
    ident = job(db, actor, 'slot.restart', slot_id, {'snapshot': snapshot(card), 'read_identifiers': read_identifiers})
    jobs.queue_in_transaction(db, ident, 'sim_native')
    audit(db, actor, 'slot.restart', slot_id, 'sim_native')
    return ident


def next_reset(relay):
    with relay.connect(relay.settings) as db:
        item = db.execute(
            "SELECT j.id,j.target_id,j.payload::jsonb->>'read_identifiers' AS read_ids "
            "FROM jobs j JOIN job_plans p ON p.job_id=j.id "
            "WHERE j.kind='slot.restart' AND j.status='queued' AND p.execution_mode='sim_native' "
            "ORDER BY j._row_order LIMIT 1"
        ).fetchone()
    if not item or not (lease := relay.queue.claim(relay.worker, 60, job_id=item['id'], mode='sim_native')):
        return None
    with relay.connect(relay.settings) as db, db.write_transaction():
        jobs.active_attempt(db, lease, ('claimed',))
        try:
            card = endpoint(db, item['target_id'], exclude=lease.job_id)
        except jobs.QueueError as error:
            jobs.close_attempt(db, lease.attempt_id, 'failed', require_lease=True)
            jobs.change_status(db, lease.job_id, 'failed', str(error))
            return None
        if item['read_ids'] == 'true':
            card['read_identifiers'] = True
        return lease, card


def start(relay, lease):
    # Revalidate ownership, credentials and the original card after taking the slot.
    # Do all database work outside the relay lock.
    with relay.connect(relay.settings) as db, db.write_transaction():
        jobs.active_attempt(db, lease, ('claimed',))
        if not db.execute("SELECT 1 FROM jobs WHERE id=? AND created_at::timestamptz>"
                          "clock_timestamp()-interval '20 seconds'", (lease.job_id,)).fetchone():
            jobs.close_attempt(db, lease.attempt_id, 'failed', require_lease=True)
            jobs.change_status(db, lease.job_id, 'failed', 'The slot restart expired before transmission.')
            return False
        if not jobs.start_attempt(db, lease):
            return False
        db.execute("UPDATE jobs SET reason='Waiting for the SIM answer to reset (ATR).' WHERE id=?", (lease.job_id,))
        return True


def finish(relay, lease, card, status, reason, atr=None):
    with relay.connect(relay.settings) as db, db.write_transaction():
        jobs.active_attempt(db, lease, ('claimed', 'dispatching') if status == 'failed' else ('dispatching',))
        if atr is not None:
            try:
                current = endpoint(db, card['slot_id'], exclude=lease.job_id)
            except jobs.QueueError:
                current = None
            if not current or any(current[k] != card[k] for k in ('connection_id', 'slot_generation', 'wire_id')) or any(
                    card[k] and current[k] != card[k] for k in ('sim_id', 'iccid', 'imsi')):
                status, reason = 'unknown', 'The slot or card changed during the reset. Check the slot.'
            else:
                native_simbank.observe_startup_atr(db, card['slot_generation'], card['connection_id'], atr,
                                                   source='slot_restart')
        jobs.close_attempt(db, lease.attempt_id, status, require_lease=True)
        jobs.change_status(db, lease.job_id, status, reason)


async def reset(relay, lease, card):
    # Use the same exclusive slot reader as IMS. A50 requests a hardware reset on this
    # connection only. Never send machine reboot (C60) or a persistent disable (C92).
    reader = Slot(card, loop=asyncio.get_running_loop(), relay=relay)
    try:
        try:
            async with asyncio.timeout(3):
                await reader.reserve()
        except (Unavailable, TimeoutError):
            await asyncio.to_thread(finish, relay, lease, card, 'failed', 'The slot is offline or busy. No reset was sent.')
            return
        if not await asyncio.to_thread(start, relay, lease):
            return
        if (not reader.valid() or not reader.session.smbt32
                or monotonic() - reader.session.last_received_at >= reader.session.bank_idle_seconds):
            await asyncio.to_thread(finish, relay, lease, card, 'failed', CHANGED)
            return
        if card.get('read_identifiers'):
            from . import slot_identity

            status, reason = await slot_identity.identify(reader, job_id=lease.job_id)
            await asyncio.to_thread(finish, relay, lease, card, status, reason)
            return
        try:
            atr = await reader.exchange_reserved(None, require_t0=False)
        except (TimeoutError, Interrupted, ValueError, OSError):
            await asyncio.to_thread(finish, relay, lease, card, 'unknown',
                                    'No valid answer to reset (ATR). Check the slot before you try again.')
        else:
            await asyncio.to_thread(finish, relay, lease, card, 'succeeded',
                                    'The SIM returned a valid answer to reset (ATR).', atr)
    finally:
        await reader.release()


async def worker(relay):
    while True:
        await asyncio.sleep(1)
        try:
            if prepared := await asyncio.to_thread(next_reset, relay):
                await reset(relay, *prepared)
        except Exception as error:
            LOG.error('Slot restart worker failed (%s)', type(error).__name__)
