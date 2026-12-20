"""Identify a free SMBT32 card once if the firmware did not send both reports."""

import asyncio
from datetime import datetime, timezone
import logging
from time import monotonic

from goipcore.card_transport import ATR
from goipcore.ims import ProtocolError, require
from goipcore.ims.uicc import USIM, Uicc, digits
from goipcore.sim_identity import ICCID, IMSI, identity

from . import jobs, native_simbank, simbank_observations, slot_restart
from .native_sim_relay import BANK_TCP_IDLE_SECONDS
from .vowifi_bank import Slot
from .vowifi_cards import CardChannel, Interrupted, Unavailable


LOG = logging.getLogger(__name__)
CHANGED = 'The card or connection changed during identification. Check the slot.'
DUE = """
    SELECT n.slot_id FROM simbank_native_slots n
    JOIN simbank_card_observations o ON o.slot_id=n.slot_id
    LEFT JOIN sims s ON s.slot_id=n.slot_id
    WHERE n.connection_id IS NOT NULL AND n.presence='present' AND n.power='on'
      AND n.identity_read IS NULL AND n.identity_due_at<=clock_timestamp()
      AND o.presence='present' AND o.power='on' AND (o.iccid IS NULL OR o.imsi IS NULL)
      AND (n.iccid IS NULL OR n.imsi IS NULL)
      AND NOT EXISTS (SELECT 1 FROM bindings WHERE sim_id=s.id AND desired_state<>'released')
      AND NOT EXISTS (SELECT 1 FROM vowifi_lines WHERE sim_id=s.id)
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
        return [r['slot_id'] for r in db.execute(DUE + ' ORDER BY n.identity_due_at')]


def candidate(relay, slot):
    with relay.connect(relay.settings) as db:
        try:
            return slot_restart.endpoint(db, slot)
        except jobs.QueueError:
            return None


def current(db, card, job_id, *, reading=False):
    try:
        now = slot_restart.endpoint(db, card['slot_id'], exclude=job_id, reading=reading)
    except jobs.QueueError:
        return False
    return all(card[k] == value for k, value in now.items()) and (bool(job_id) or not now['ims_line'])


def begin(relay, card, job_id):
    # Hold the database lock only while we check ownership and claim this connection.
    with relay.connect(relay.settings) as db, db.write_transaction():
        if not current(db, card, job_id):
            return None
        if not job_id and not db.execute(DUE + ' AND n.slot_id=?', (card['slot_id'],)).fetchone():
            return None
        row = db.execute(
            "UPDATE simbank_native_slots SET identity_read='reading',identity_read_at=clock_timestamp(),"
            "identity_note='Reading ICCID and IMSI from the card.' WHERE slot_id=? AND connection_id=? "
            "RETURNING identity_read_at", (card['slot_id'], card['connection_id']),
        ).fetchone()
        return row['identity_read_at']


def read_files(reader, deadline):
    def check(_):
        if monotonic() >= deadline:
            raise Interrupted()

    channel = CardChannel(reader, bank=True)
    channel.started = True  # The exclusive reader has already completed A50.
    uicc = Uicc(channel, check)
    uicc.select_root()
    raw = uicc.read(0x2fe2)
    iccid = identity(digits(raw), ICCID)
    require(len(raw) == 10 and iccid, 'The SIM returned an invalid EF_ICCID.')
    try:
        aid = next((aid for aid in uicc.applications() if aid.startswith(USIM)), None)
        require(aid, 'The SIM has no USIM application.')
        uicc.select_root(aid)
        imsi = identity(uicc.read_imsi(), IMSI)
        require(imsi, 'The USIM returned an invalid EF_IMSI.')
    except ProtocolError as error:
        return iccid, None, 'The SIM returned an ATR and ICCID. ' + str(error)
    return iccid, imsi, 'The SIM returned an ATR. The server read ICCID and IMSI from the card.'


def finish(relay, card, job_id, stamp, state, note, atr, at, iccid, imsi):
    slot, connection = card['slot_id'], card['connection_id']
    with relay.connect(relay.settings) as db, db.write_transaction():
        if not current(db, card, job_id, reading=True):
            state, note, atr, iccid, imsi = 'interrupted', CHANGED, None, None, None
        updated = db.execute(
            "UPDATE simbank_native_slots SET identity_read=?,identity_note=? WHERE slot_id=? AND connection_id=? "
            "AND identity_read='reading' AND identity_read_at=?", (state, note, slot, connection, stamp),
        )
        if not updated.rowcount:
            return 'unknown', CHANGED
        if iccid:
            db.execute("UPDATE simbank_native_slots SET iccid=?,imsi=?,startup_atr=NULL,"
                       "observed_at=clock_timestamp() WHERE slot_id=?", (iccid, imsi, slot))
            simbank_observations.reconcile_card(db, slot, source='usim')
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
    stage = 'slot reservation'
    try:
        if not reader.valid() or not reader.session.smbt32 or (
                monotonic() - reader.session.last_received_at >= BANK_TCP_IDLE_SECONDS):
            raise Interrupted()
        stage = 'reset (ATR)'
        atr = await reader.exchange_reserved(None, require_t0=False)
        at = datetime.now(timezone.utc)
        require(0 in ATR.parse(atr).protocols, 'The card does not support T=0.')
        # Give the file reads their own budget after the bank finishes A50.
        stage = 'file selection or read'
        iccid, imsi, note = await asyncio.to_thread(read_files, reader, monotonic() + 22)
        if not reader.valid():
            raise Interrupted()
        state = 'confirmed' if imsi else 'failed'
    except ProtocolError as error:
        state, note = 'failed', str(error)
    except (TimeoutError, Interrupted, ValueError, OSError):
        iccid = imsi = None
        state = 'interrupted'
        note = f'Card identification stopped during {stage}. Check the slot before a restart.'
    return await asyncio.to_thread(finish, relay, card, job_id, stamp, state, note, atr, at, iccid, imsi)


async def discover(relay, slot):
    card = await asyncio.to_thread(candidate, relay, slot)
    if not card or card['ims_line']:
        return
    reader = Slot(card, loop=asyncio.get_running_loop(), relay=relay)
    try:
        await reader.reserve()
        if reader.valid() and reader.session.smbt32:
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
