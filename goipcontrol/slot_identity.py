"""Identify a free SMBT32 card or verify a waiting IMS assignment after reconnect."""

import asyncio
from datetime import datetime, timezone
import logging
from time import monotonic

from goipcore.card_transport import ATR
from goipcore.ims import ProtocolError, require
from goipcore.ims.diagnostics import Trace
from goipcore.ims.uicc import USIM, Uicc, digits
from goipcore.sim_identity import ICCID, IMSI, identity

from . import jobs, native_simbank, simbank_observations, slot_restart, vowifi_bank
from .vowifi_bank import BankTimeout, Slot
from .vowifi_cards import CardChannel, Interrupted, Unavailable


LOG = logging.getLogger(__name__)
CHANGED = 'The card or connection changed during identification. Check the slot.'
DUE = """
    SELECT n.slot_id FROM simbank_native_slots n
    JOIN simbank_card_observations o ON o.slot_id=n.slot_id
    LEFT JOIN sims s ON s.slot_id=n.slot_id
    LEFT JOIN vowifi_lines v ON v.sim_id=s.id
    WHERE n.connection_id IS NOT NULL AND n.presence='present' AND n.power='on'
      AND n.identity_read IS NULL AND n.identity_due_at<=clock_timestamp()
      AND o.presence='present' AND o.power='on' AND (o.iccid IS NULL OR o.imsi IS NULL)
      AND (n.iccid IS NULL OR n.imsi IS NULL)
      AND NOT EXISTS (SELECT 1 FROM bindings WHERE sim_id=s.id AND desired_state<>'released')
      AND (v.id IS NULL OR (v.state='waiting' AND v.recovery_key IS NOT NULL AND v.recovery_at<=clock_timestamp()
           AND NOT v.backoff_deactivated AND (v.backoff_until IS NULL OR v.backoff_until<=clock_timestamp())
           AND n.iccid IS NULL AND o.iccid IS NULL
           AND ((n.imsi IS NULL AND o.imsi IS NULL)
                OR (s.iccid<>'' AND n.imsi=o.imsi AND n.imsi<>s.imsi))
           AND NOT n.identity_recovery_used))
      AND NOT EXISTS (SELECT 1 FROM native_sim_routes WHERE slot_id=n.slot_id AND closed_at IS NULL)
      AND NOT EXISTS (SELECT 1 FROM jobs WHERE target_id=n.slot_id AND kind='slot.restart'
                      AND status IN ('queued','claimed','dispatching'))
"""


def pending(relay):
    with relay.connect(relay.settings) as db:
        # A failed database write must not leave the reader busy forever or retry a reset.
        stale = "identity_read='reading' AND identity_read_at<clock_timestamp()-interval '60 seconds'"
        if db.execute('SELECT 1 FROM simbank_native_slots WHERE ' + stale + ' LIMIT 1').fetchone():
            with db.write_transaction():
                db.execute("UPDATE simbank_native_slots SET identity_read='interrupted',"
                           "identity_note='The card read expired. Check the slot before a restart.' WHERE " + stale)
        # A burst of reconnects can leave many silent slots in the queue.
        # Read missing ICCIDs on cards already identified by IMSI first.
        order = ' ORDER BY (n.iccid IS NULL AND n.imsi IS NOT NULL) DESC,n.identity_due_at,n.slot_id'
        return [r['slot_id'] for r in db.execute(DUE + order)]


def candidate(relay, slot):
    with relay.connect(relay.settings) as db:
        try:
            return slot_restart.endpoint(db, slot, for_discovery=True)
        except jobs.QueueError:
            return None


def current(db, card, job_id, *, reading=False, iccid=None, imsi=None):
    try:
        now = slot_restart.endpoint(db, card['slot_id'], exclude=job_id, reading=reading,
                                    for_discovery=not job_id)
    except jobs.QueueError:
        return False
    expected = {key: card[key] for key in now}
    if reading and now['observation'] == now['native_observation']:
        # A50 can elicit A76/A77 during the file read. Accept repeated
        # values or independently verified new identifiers on this socket.
        # A11, A93 and replacements also invalidate the claim in finish().
        for key in ('observation', 'native_observation'):
            expected[key] = now[key]
        for key, value in (('imsi', imsi), ('iccid', iccid)):
            if not card[key] and value and now[key] == value:
                expected[key] = value
                if not job_id and not card['sim_id'] and now['source_id'] == card['device_id']:
                    expected.update(sim_id=now['sim_id'], source_id=now['source_id'])
    return expected == now


def recovery_event(db, card, event):
    """Append only while the same assignment still waits for recovery."""
    from .vowifi import append_events

    line = db.execute(
        "SELECT id,generation FROM vowifi_lines WHERE id=? AND generation=? AND sim_id=? "
        "AND state='waiting' AND recovery_key IS NOT NULL FOR UPDATE",
        (card['ims_line'], card['ims_generation'], card['sim_id']),
    ).fetchone()
    if line:
        line['trace'] = Trace(line['generation'])
        line['trace'].event(event)
        append_events(db, line)


def begin(relay, card, job_id):
    # Hold the database lock only while we check ownership and claim this connection.
    with relay.connect(relay.settings) as db, db.write_transaction():
        if not current(db, card, job_id):
            return None
        if not job_id and not db.execute(DUE + ' AND n.slot_id=?', (card['slot_id'],)).fetchone():
            return None
        row = db.execute(
            "UPDATE simbank_native_slots SET identity_read='reading',identity_read_at=clock_timestamp(),"
            "identity_note='Reading ICCID and IMSI from the card.',identity_recovery_used=identity_recovery_used OR ? "
            "WHERE slot_id=? AND connection_id=? "
            "RETURNING identity_read_at", (bool(job_id or card['ims_line']), card['slot_id'], card['connection_id']),
        ).fetchone()
        if not job_id and card['ims_line']:
            recovery_event(db, card, 'recovery_iccid' if card['imsi'] else 'recovery_read')
        return row['identity_read_at']


def fresh_reports(reader, stamp):
    """Use only the current read and socket. A new A1 can lack the previous A77."""
    card = reader.card
    with reader.relay.connect(reader.relay.settings) as db:
        row = db.execute(
            "SELECT iccid,imsi,observed_at>=? AS fresh FROM simbank_native_slots "
            "WHERE slot_id=? AND generation=? AND connection_id=? AND identity_read='reading' "
            "AND identity_read_at=? AND presence='present' AND power='on'",
            (stamp, card['slot_id'], card['slot_generation'], card['connection_id'], stamp),
        ).fetchone()
        if not row or not current(db, card, '', reading=True, iccid=row['iccid'], imsi=row['imsi']):
            raise Interrupted()
        if row['fresh']:
            return row['iccid'], row['imsi']
    return None, None


def read_files(reader, deadline, stamp):
    def check(_):
        if monotonic() >= deadline:
            raise Interrupted()

    # A50 often elicits A76. Give native reports priority over extra file
    # selections. An explicit Restart still verifies both files.
    reported = None
    if stamp:
        reported, imsi = fresh_reports(reader, stamp)
        if reported and imsi:
            return reported, imsi, 'The SIM Bank reported ICCID and IMSI.', 'bank'
    channel = CardChannel(reader, bank=True)
    channel.started = True  # The exclusive reader has already completed A50.
    uicc = Uicc(channel, check)
    uicc.select_root()
    if reported:
        iccid = reported
    else:
        raw = uicc.read(0x2fe2)
        iccid = identity(digits(raw), ICCID)
        require(len(raw) == 10 and iccid, 'The SIM returned an invalid EF_ICCID.')
    if stamp:
        latest, imsi = fresh_reports(reader, stamp)
        if latest and latest != iccid:
            raise Interrupted()
        if imsi:
            if reported:
                return iccid, imsi, 'The SIM Bank reported ICCID and IMSI.', 'bank'
            return iccid, imsi, 'The server read ICCID from the card. The SIM Bank reported IMSI.', 'bank'
    try:
        aid = next((aid for aid in uicc.applications() if aid.startswith(USIM)), None)
        require(aid, 'The SIM has no USIM application.')
        uicc.select_root(aid)
        imsi = identity(uicc.read_imsi(), IMSI)
        require(imsi, 'The USIM returned an invalid EF_IMSI.')
    except ProtocolError as error:
        return iccid, None, 'The SIM returned an ATR and ICCID. ' + str(error), 'usim'
    if reported:
        return iccid, imsi, 'The SIM Bank reported ICCID. The server read IMSI from the card.', 'usim'
    return iccid, imsi, 'The SIM returned an ATR. The server read ICCID and IMSI from the card.', 'usim'


def finish(relay, card, job_id, stamp, state, note, atr, at, iccid, imsi, source):
    slot, connection = card['slot_id'], card['connection_id']
    with relay.connect(relay.settings) as db, db.write_transaction():
        if not current(db, card, job_id, reading=True, iccid=iccid, imsi=imsi):
            # A late A76 can change the observation during a timeout. Keep
            # the specific error only if the original claim still exists.
            if state != 'interrupted':
                note = CHANGED
            state, atr, iccid, imsi = 'interrupted', None, None, None
        updated = db.execute(
            "UPDATE simbank_native_slots SET identity_read=?,identity_note=? WHERE slot_id=? AND connection_id=? "
            "AND identity_read='reading' AND identity_read_at=?", (state, note, slot, connection, stamp),
        )
        if not updated.rowcount:
            return 'unknown', CHANGED
        if not job_id and card['ims_line']:
            recovery_event(db, card, 'recovery_identified' if state == 'confirmed' else 'recovery_incomplete')
        if iccid:
            db.execute("UPDATE simbank_native_slots SET iccid=?,imsi=?,startup_atr=NULL,identity_recovery_used=FALSE,"
                       "observed_at=clock_timestamp() WHERE slot_id=?", (iccid, imsi, slot))
            simbank_observations.reconcile_card(db, slot, source=source)
        if atr:
            native_simbank.observe_startup_atr(db, card['slot_generation'], connection, atr, at=at,
                                               source='slot_restart' if job_id else 'slot_read')
        return {'confirmed': 'succeeded', 'failed': 'failed', 'interrupted': 'unknown'}[state], note


async def identify(reader, *, job_id=''):
    relay, card = reader.relay, reader.card
    stamp = await asyncio.to_thread(begin, relay, card, job_id)
    if not stamp:
        return 'failed', slot_restart.CHANGED
    atr = at = iccid = imsi = None
    source = 'usim'
    stage = 'slot reservation'
    try:
        if not reader.valid() or not reader.session.smbt32 or (
                monotonic() - reader.session.last_received_at >= reader.session.bank_idle_seconds):
            raise Interrupted()
        stage = 'reset (ATR)'
        atr = await reader.exchange_reserved(None, require_t0=False)
        at = datetime.now(timezone.utc)
        require(0 in ATR.parse(atr).protocols, 'The card does not support T=0.')
        # Give the file reads their own budget after the bank finishes A50.
        stage = 'file selection or read'
        iccid, imsi, note, source = await asyncio.to_thread(
            read_files, reader, monotonic() + 22, None if job_id else stamp,
        )
        await reader.wait_for_report()
        state = 'confirmed' if imsi else 'failed'
    except ProtocolError as error:
        state, note = 'failed', str(error)
    except BankTimeout as error:
        iccid = imsi = None
        state, note = 'interrupted', str(error)
    except (TimeoutError, Interrupted, ValueError, OSError):
        iccid = imsi = None
        state = 'interrupted'
        note = f'Card identification stopped during {stage}. Check the slot before a restart.'
    return await asyncio.to_thread(finish, relay, card, job_id, stamp, state, note, atr, at, iccid, imsi, source)


async def discover(relay, slot):
    card = await asyncio.to_thread(candidate, relay, slot)
    if not card:
        return
    reader = Slot(card, loop=asyncio.get_running_loop(), relay=relay)
    try:
        await reader.reserve()
        if reader.valid() and reader.session.smbt32:
            # Leave a full A50 response window before the slot idle limit.
            # A subsequent heartbeat can make the same unclaimed slot eligible.
            idle = monotonic() - reader.session.last_received_at
            if idle + vowifi_bank.RESPONSE_SECONDS < reader.session.bank_idle_seconds:
                await identify(reader)
    except Unavailable:
        return
    finally:
        await reader.release()


async def worker(relay):
    # Process one card at a time. Never hold the relay lock during file reads.
    while True:
        await asyncio.sleep(3)
        if not any(session.smbt32 for session in relay.sessions.values()):
            continue
        try:
            for slot in await asyncio.to_thread(pending, relay):
                await discover(relay, slot)
        except Exception as error:
            LOG.error('SIM Bank identification failed (%s)', type(error).__name__)
