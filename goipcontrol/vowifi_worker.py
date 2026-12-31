"""One native IKEv2 and IMS registration per reserved line."""

from contextlib import contextmanager, suppress
from functools import partial
import logging
from math import ceil
from threading import Event, Thread
from time import monotonic, monotonic_ns, sleep

import psycopg
from cryptography.exceptions import InvalidSignature
from cryptography.x509.verification import VerificationError

from goipcore.ims import ProtocolError
from goipcore.ims.access import Access, InitUnreachable, NetworkUnavailable
from goipcore.ims.capture import Capture
from goipcore.ims.diagnostics import Trace
from goipcore.ims.ike import Ike, InitProposalRejected, OperatorBackoff, PeerDelete, PeerLost, ProfileRejected
from goipcore.ims.initial_auth import profile_order
from goipcore.ims.sip import TIMER_F, Registrar
from goipcore.ims.services import Services
from goipcore.ims.uicc import Uicc
from portal.db import uid

from . import physical_sim
from .database import Connection, SchemaError, require_current_schema
from .network_store import encoded, fingerprint
from .settings import Settings
from .vowifi import (append_events, bank_waiting_for_report, confirmed_mnc_length, expire, matches_request, recovery_key,
                     load_equipment, log_time, registration_card)
from .vowifi_cards import Interrupted, Unavailable, channel, current
from .vowifi_bank import BankTimeout, SlotNotReady
from .vowifi_services import Store

LEASE = "clock_timestamp()+interval '20 seconds'"
REGISTRATION_TIMEOUT = 120
RECONNECT_DELAY = 10
LOST_DELAYS = (30, 60)
RECONNECT_INTERVAL = 15 * 60
RECOVERY_DELAYS = (15, 60, 300)
STABLE_SECONDS = 15 * 60
FAILURES = {
    'card': 'Cannot read the USIM. Check the source, card identity and PIN state.',
    'ike': 'IKEv2 failed. Check operator ePDG access and certificate trust.',
    'aka': 'The ePDG did not confirm the authenticated IPsec tunnel.',
    'registering': 'No confirmed IMS REGISTER. Check operator support and IMS provisioning.',
    'registered': 'The IMS session ended. Check before you register again.',
}


def schedule_recovery(db):
    """Schedule only an interrupted, confirmed assignment. All workers share the same durable budget."""
    for row in db.execute("SELECT id,generation,recovery_tries FROM vowifi_lines "
                          "WHERE state='unknown' AND recovery_key IS NOT NULL FOR UPDATE SKIP LOCKED"):
        count = row['recovery_tries']
        limit = len(RECOVERY_DELAYS)
        delay = RECOVERY_DELAYS[count] if count < limit else 0
        if delay:
            db.execute("UPDATE vowifi_lines SET state='waiting',recovery_at=clock_timestamp()+?*interval '1 second',"
                       "updated_at=clock_timestamp(),reason=? WHERE id=?",
                       (delay, f'Automatic IMS recovery {count+1}/{limit}.', row['id']))
        else:
            db.execute("UPDATE vowifi_lines SET recovery_key=NULL,updated_at=clock_timestamp(),"
                       "reason='Automatic recovery stopped after repeated interruptions. Check IMS Log and restart the line.' "
                       "WHERE id=?", (row['id'],))
        trace = row['trace'] = Trace(row['generation'])
        trace.recovery(count+1, limit, delay)
        append_events(db, row)


def claim(db, kinds, *, readers=None):
    with db.write_transaction():
        expire(db)
        schedule_recovery(db)
        for kind in kinds:
            db.execute(f'INSERT INTO vowifi_workers VALUES(?,{LEASE}) ON CONFLICT(kind) DO UPDATE '
                       'SET available_until=EXCLUDED.available_until', (kind,))
        for row in db.execute("SELECT id,sim_id,generation,card_snapshot,state,services,recovery_key,recovery_tries,"
                              "equipment_ciphertext,force_udp,ota_sms "
                              "FROM vowifi_lines WHERE state IN ('queued','waiting') "
                              "AND NOT backoff_deactivated AND (backoff_until IS NULL OR backoff_until<=clock_timestamp()) "
                              "AND (recovery_at IS NULL OR recovery_at<=clock_timestamp()) "
                              "ORDER BY updated_at FOR UPDATE SKIP LOCKED"):
            card = registration_card(db, row['sim_id'])
            # The agent invalidates its reader inventory on reconnect. Wait for fresh identification.
            recovering = bool(row['recovery_key'])
            # A11, power loss or a bank restart can detach an auto-discovered SIM.
            # No slot means no claim. The original slot, credential and identifiers
            # must all match again after inventory reconciliation.
            if (recovering and row['recovery_key'].startswith('slot:') and card and card['enabled']
                    and not card['slot_id'] and card['kind'] in (None, 'dbl_sim_bank')):
                continue
            # A76/A77 can arrive during the reserved slot read. Let the reader
            # finish before checking availability or taking the IMS lease.
            if recovering and card and card['kind'] == 'dbl_sim_bank' and db.execute(
                    "SELECT 1 FROM simbank_native_slots WHERE slot_id=? AND generation=? AND identity_read='reading'",
                    (card['slot_id'], card['slot_generation'])).fetchone():
                continue
            if recovering and card and card['kind'] == 'pcsc_reader' and card['enabled'] and not card['agent']:
                continue
            matches = matches_request(row, card)
            if matches and not card['available'] and bank_waiting_for_report(db, card, recovering=recovering):
                continue
            if not matches or not card['available']:
                db.execute("UPDATE vowifi_lines SET state='failed',reason='SIM changed before registration.',"
                           "recovery_at=NULL,recovery_key=NULL,updated_at=clock_timestamp(),generation=generation+1 "
                           "WHERE id=?", (row['id'],))
                continue
            if card['kind'] not in kinds or (card['kind'] == 'dbl_sim_bank' and not card['connection_id']):
                continue
            if readers is not None and (card['agent'], card['connection_epoch']) not in readers:
                # Another broker owns this agent connection.
                continue
            owner = uid()
            # From this point the live card, connection and session epochs are fixed.
            row['card_snapshot'] = fingerprint(card)
            trace = Trace(row['generation'])
            if row['recovery_key']:
                row['recovery_tries'] += 1
                trace.recovery(row['recovery_tries'], len(RECOVERY_DELAYS))
            db.execute(f"UPDATE vowifi_lines SET owner=?,lease_until={LEASE},state='card',"
                       "card_snapshot=?,recovery_at=NULL,recovery_tries=?,"
                       "updated_at=clock_timestamp(),reason=NULL WHERE id=?",
                       (owner, row['card_snapshot'], row['recovery_tries'], row['id']))
            return dict(row, card=card, owner=owner, trace=trace)


def checkpoint(settings, line, state, reason=None):
    session = encoded(line['ims_session']) if state == 'registered' and line.get('ims_session') else None
    changed = session != line.get('published_session')
    # Disarm before any in-flight reauthentication. Only a confirmed registration arms recovery.
    confirmed = state == 'registered' and not line.get('refresh_pending')
    # The first card checkpoint clears the token before RESET. IKE initialization
    # can resume after worker loss, but the AKA checkpoint disarms it before EAP.
    key = None
    if confirmed:
        key = recovery_key(line['card'])
    elif state == 'ike':
        key = line.get('recovery_key') or line.get('confirmed_key')
    if state == 'registered':
        now = monotonic()
        if now - line.setdefault('stable_since', now) >= STABLE_SECONDS:
            line['recovery_tries'] = 0
    else:
        line.pop('stable_since', None)
    with Connection(settings) as db, db.raw.transaction():
        current(db, line)
        if selected := line.get('usim_plmn'):
            db.execute("UPDATE vowifi_ims_events SET imsis=imsis||jsonb_build_object('usim_plmn',?::text) "
                       "WHERE line_id=? AND attempt=? AND imsis IS NOT NULL",
                       (selected, line['id'], line['generation']))
            line.pop('usim_plmn')
        db.execute(f'UPDATE vowifi_lines SET lease_until={LEASE},updated_at=CASE WHEN state<>? OR '
                   'reason IS DISTINCT FROM ? THEN clock_timestamp() ELSE updated_at END,state=?,reason=?,'
                   'ims_session=CASE WHEN ? THEN ?::jsonb ELSE ims_session END,recovery_key=?,recovery_tries=? '
                   'WHERE id=? AND owner=?', (state, reason, state, reason, changed, session, key,
                                               line.get('recovery_tries', 0), line['id'], line['owner']))
        if state == 'registered' and line.get('services'):
            line['service_pending'] = bool(db.execute(
                "SELECT 1 FROM vowifi_operations WHERE line_id=? AND generation=? AND phase='queued'",
                (line['id'], line['generation'])).fetchone())
        append_events(db, line)
    line['published_session'] = session
    if confirmed:
        line['recovery_key'] = None
        line['confirmed_key'] = key
    elif state not in ('ike', 'card'):
        # A refresh or authentication must succeed before it can arm another recovery.
        line['recovery_key'] = None
        line.pop('confirmed_key', None)
    line['trace'].events.clear()


def trace_bank_report(db, line):
    """Compare the last report on this connection with the assignment, never with a later slot owner."""
    card = line['card']
    row = db.execute("SELECT observed_at,iccid,imsi FROM simbank_native_slots "
                     "WHERE slot_id=? AND generation=? AND connection_id=?",
                     (card['slot_id'], card['slot_generation'], card['connection_id'])).fetchone()
    trace = line['trace']
    if not row:
        trace.event('no_bank_report')
        return
    trace.bank_report(row['observed_at'])
    for field in ('iccid', 'imsi'):
        reported, saved = row[field] or '', card[field] or ''
        if not reported:
            result = 'Not reported'
        elif not saved:
            result = 'Not in assignment'
        else:
            result = 'Match' if reported == saved else 'Mismatch'
        trace.identity_check(field.upper(), result, len(saved), len(reported), source='Bank')
    return row['imsi']


def observe_usim(settings, line, iccid, imsi):
    """Keep the live identity separate from the assignment and its session fingerprint."""
    card = line['card']
    with Connection(settings) as db, db.write_transaction():
        current(db, line)
        bank = trace_bank_report(db, line) if card['kind'] == 'dbl_sim_bank' else None
        at = db.execute('SELECT clock_timestamp() AS at').fetchone()['at']
        saved = physical_sim.remember(db, card['id'], iccid, imsi, at, 'usim')
        # A76 may be the only report after reconnect. The direct EF_ICCID
        # read is current evidence on this connection, never an inventory fallback.
        if saved and card['kind'] == 'dbl_sim_bank' and bank in (card['imsi'], imsi):
            db.execute("""
                UPDATE simbank_native_slots n SET iccid=?,observed_at=?,
                    identity_read='confirmed',identity_read_at=?,identity_recovery_used=FALSE,
                    identity_note='VoWiFi verified the ICCID and read the IMSI directly from the USIM.'
                FROM simbank_card_observations o WHERE n.slot_id=? AND n.generation=? AND n.connection_id=?
                  AND n.presence='present' AND n.power='on' AND n.iccid IS NULL AND n.imsi=?
                  AND o.slot_id=n.slot_id AND o.observed_at=n.observed_at
                  AND n.identity_read IS DISTINCT FROM 'reading'
            """, (iccid, at, at, card['slot_id'], card['slot_generation'], card['connection_id'], bank))
        if saved and card['kind'] == 'dbl_sim_bank':
            db.execute("""
                UPDATE simbank_native_slots SET usim_read_at=?
                WHERE slot_id=? AND generation=? AND connection_id=? AND presence='present' AND power='on'
                  AND iccid=? AND imsi IS NOT DISTINCT FROM ? AND observed_at<=?
            """, (at, card['slot_id'], card['slot_generation'], card['connection_id'], iccid, bank, at))
        length = ((card['mnc_length'] or card.get('confirmed_length')) if imsi == card['imsi']
                  else confirmed_mnc_length(db, card['id'], iccid, imsi))
        append_events(db, line)
        # TXT streams detail only. Full IMSIs belong to the administrator comparison for this run.
        db.execute("""
            INSERT INTO vowifi_ims_events (line_id,seq,at,attempt,stage,detail,imsis)
            SELECT ?,COALESCE(max(seq),0)+1,?,?,'SIM',?,?::jsonb FROM vowifi_ims_events WHERE line_id=?
        """, (line['id'], at, line['generation'],
              'ICCID matches. Using the IMSI read directly from the USIM.',
              encoded(dict(assignment=card['imsi'] or None, bank=bank or None, usim=imsi)), line['id']))
    line['trace'].events.clear()
    line['usim_observed'] = True
    return length


def trace_atr_timeout(db, line, timeout):
    # Uicc.command has just recorded the failed RESET. Measure from that
    # event, before the provider closes or the worker waits for the lock.
    reset_event = line['trace'].events[-1]
    card = line['card']
    slot = db.execute('SELECT connection_id FROM simbank_native_slots WHERE slot_id=? AND generation=?',
                      (card['slot_id'], card['slot_generation'])).fetchone()
    connection = slot and slot['connection_id']
    replaced = connection and connection != card['connection_id']
    state = ('A new slot connection is already present' if replaced else
             'The original connection is still recorded' if connection else 'Slot disconnected')
    line['trace'].atr_timeout(card['wire_id'], state, timeout.quiet_ms)
    if not replaced:
        reset_event['atr_wait_generation'] = card['slot_generation']


def finish(settings, line, outcome, reason, *, stage=None, elapsed=0, network_unavailable=False, atr_timeout=None,
           backoff=None):
    # Serialize the timeout marker with admission of the next slot connection.
    with Connection(settings) as db, (db.write_transaction() if atr_timeout else db.raw.transaction()):
        # An expired worker must leave the line and its log to the expiry handler.
        # A fresh recovery may lose DNS or the network before it reaches EAP. Never repeat an uncertain AKA.
        retry = line.get('recovery_key') if network_unavailable and stage == 'ike' else None
        updated = db.execute("UPDATE vowifi_lines SET owner=NULL,lease_until=NULL,updated_at=clock_timestamp(),"
                             "recovery_key=CASE WHEN state='stopping' THEN NULL WHEN state='registered' AND ?='unknown' "
                             "THEN recovery_key ELSE ? END,"
                             "state=CASE WHEN restart_pending THEN 'waiting' WHEN state='stopping' THEN 'idle' ELSE ? END,"
                             "restart_pending=FALSE,"
                             "reason=CASE WHEN state='stopping' THEN NULL ELSE ? END,generation=generation+1 "
                             "WHERE id=? AND owner=? AND lease_until>clock_timestamp() RETURNING state",
                             (outcome, retry, 'unknown' if retry else outcome, reason, line['id'], line['owner'])).fetchone()
        if updated:
            if backoff is not None and backoff.seconds != 0:
                # The owner update locked this assignment. A concurrent Restart must also wait.
                timer = db.execute("""
                    UPDATE vowifi_lines SET backoff_until=clock_timestamp()+?::integer*interval '1 second',
                        backoff_deactivated=? WHERE id=? RETURNING backoff_until
                """, (backoff.seconds, backoff.seconds is None, line['id'])).fetchone()
                if timer['backoff_until']:
                    reason += ' Retry after ' + log_time(timer['backoff_until']) + '.'
                if updated['state'] != 'idle':
                    db.execute("UPDATE vowifi_lines SET state='failed',reason=? WHERE id=?", (reason, line['id']))
                    updated['state'] = 'failed'
            if updated['state'] == 'waiting':
                line['trace'].event('restart')
            elif updated['state'] == 'idle':
                line['trace'].event('interrupted')
            elif stage:
                if stage == 'card' and line['card']['kind'] == 'dbl_sim_bank' and not line.get('usim_observed'):
                    if atr_timeout:
                        trace_atr_timeout(db, line, atr_timeout)
                    trace_bank_report(db, line)
                line['trace'].stopped(stage, outcome, reason, elapsed)
            append_events(db, line)
    line['trace'].events.clear()


def saved_group(db, host, address):
    return db.execute('SELECT dh_group,confirmed_at FROM vowifi_epdg_ike_groups WHERE host=? AND address=?::inet',
                      (host, address)).fetchone()


def save_group(db, host, address, group):
    db.execute("""
        INSERT INTO vowifi_epdg_ike_groups(host,address,dh_group) VALUES(?,?::inet,?)
        ON CONFLICT(host,address) DO UPDATE SET dh_group=EXCLUDED.dh_group,confirmed_at=clock_timestamp()
    """, (host, address, group))


def forget_group(db, host, address, previous):
    # Keep a concurrent confirmation from a different line.
    db.execute('DELETE FROM vowifi_epdg_ike_groups WHERE host=? AND address=?::inet AND dh_group=? AND confirmed_at=?',
               (host, address, previous['dh_group'], previous['confirmed_at']))


def saved_profile(db, host):
    return db.execute('SELECT profile,confirmed_at FROM vowifi_epdg_profiles WHERE host=?', (host,)).fetchone()


def save_profile(db, host, variant):
    return db.execute("""
        INSERT INTO vowifi_epdg_profiles(host,profile) VALUES(?,?)
        ON CONFLICT(host) DO UPDATE SET profile=EXCLUDED.profile,confirmed_at=clock_timestamp()
        RETURNING profile,confirmed_at
    """, (host, variant.name)).fetchone()


def forget_profile(db, host, previous):
    # Another line can confirm the same profile while this worker waits for the ePDG.
    db.execute('DELETE FROM vowifi_epdg_profiles WHERE host=? AND profile=? AND confirmed_at=?',
               (host, previous['profile'], previous['confirmed_at']))


class Registration:
    def __init__(self, settings, line, card):
        self.settings, self.line, self.card = settings, line, card
        self.state, self.reason = 'card', None
        self.until = monotonic() + REGISTRATION_TIMEOUT
        self.last_reconnect = None
        self.peer_lost = False
        self.lost_delay = LOST_DELAYS[0]
        self.preference = None
        self.updated = 0

    def heartbeat(self, force=False):
        now = monotonic()
        if now >= self.until:
            raise Interrupted()
        if force or now - self.updated >= 3:
            checkpoint(self.settings, self.line, self.state, self.reason)
            if hasattr(self.card.provider, 'renew'):
                self.card.provider.renew()
            self.updated = now

    def stage(self, state, reason=None):
        self.state, self.reason = state, reason
        self.heartbeat(force=True)

    def stopping(self):
        with Connection(self.settings) as db:
            return db.execute("SELECT 1 FROM vowifi_lines WHERE id=? AND owner=? AND state='stopping' "
                              "AND lease_until>clock_timestamp()", (self.line['id'], self.line['owner'])).fetchone()

    def maintain(self, sip, ike):
        """Recover only a confirmed session between REGISTER transactions."""
        self.until = sip.expires
        if self.last_reconnect is None and self.line.get('recovery_tries'):
            # A durable recovery is also an attempt, even under a new worker.
            self.last_reconnect = monotonic()
        while sip.registered:
            self.heartbeat()
            now = monotonic()
            if now >= sip.refresh:
                self.line['refresh_pending'] = True
                self.stage('registered', 'Refreshing the IMS registration.')
                sip.register(refresh=True)
                self.line['refresh_pending'] = False
                self.until = sip.expires
                now = monotonic()
            ready = sip.ready and now < sip.event_until
            note = 'IMS contact active.' if ready else 'Service readiness is not confirmed.'
            if self.reason != note:
                self.stage('registered', note)
            try:
                ike.check_peer()
                sip.receive(min(sip.refresh, now + 2))
            except (PeerDelete, PeerLost) as error:
                if not sip.registered or monotonic() >= self.until:
                    raise
                self.peer_lost = isinstance(error, PeerLost)
                return True
        raise RegistrationEnded('The operator ended the registration.')

    def wait_for_reconnect(self, variant):
        trace = self.line['trace']
        now = monotonic()
        if self.last_reconnect is not None and now - self.last_reconnect < RECONNECT_INTERVAL:
            raise RecoveryLimit(ceil(RECONNECT_INTERVAL - (now - self.last_reconnect)))
        delay = self.lost_delay if self.peer_lost else RECONNECT_DELAY
        ready = now + delay
        self.until = ready + REGISTRATION_TIMEOUT
        if self.peer_lost:
            trace.peer_lost(delay)
            self.lost_delay = LOST_DELAYS[1]
            self.stage('ike', f'ePDG not responding. Reconnecting in {delay} s.')
        else:
            trace.event('reconnect_wait')
            self.stage('ike', 'The ePDG closed the tunnel. Reconnecting in 10 seconds.')
        while (remaining := ready - monotonic()) > 0:
            sleep(min(remaining, 1))
            self.heartbeat()
        # Fence a user disconnect, lease expiry or a card change before opening a socket.
        self.stage('ike', 'Reconnecting to the ePDG.')
        trace.reconnect(variant)
        self.last_reconnect = monotonic()

    def drive(self):
        self.heartbeat(force=True)
        trace = self.line['trace']
        uicc = Uicc(self.card, self.heartbeat, trace)
        profile = uicc.profile(self.line['card'], observe_usim=partial(observe_usim, self.settings, self.line))
        if self.line.get('usim_observed'):
            self.line['usim_plmn'] = profile.imsi[:3 + profile.digits]
        if self.line.get('services'):
            Store(self.settings, self.line).sms_defaults(uicc)
        self.stage('ike')
        with Connection(self.settings) as db:
            self.preference = saved_profile(db, profile.host)
        variants = profile_order(self.preference and self.preference['profile'])
        if self.preference and self.preference['profile'] == variants[0].name:
            trace.event('profile_saved')
        for position, variant in enumerate(variants, 1):
            if position > 1:
                self.heartbeat(force=True)
            trace.profile(variant, position)
            try:
                while self.connect(profile, uicc, variant):
                    self.wait_for_reconnect(variant)
                return
            except ProfileRejected:
                if self.preference and self.preference['profile'] == variant.name:
                    with Connection(self.settings) as db, db.raw.transaction():
                        current(db, self.line)
                        forget_profile(db, profile.host, self.preference)
                    self.preference = None
                    trace.event('profile_rejected')
                if self.last_reconnect is not None:
                    trace.event('auto_recovery')
                    raise
                if self.state != 'ike':
                    trace.event('auto_late')
                    raise
                if position == len(variants):
                    trace.event('auto_exhausted')
                    raise
                trace.event('auto_next')

    def connect(self, profile, uicc, variant):
        trace = self.line['trace']
        equipment = load_equipment(self.settings, self.line)
        uicc.prepare_eap()
        trace.dns(profile.host)
        with Access(profile.host, self.heartbeat, trace) as link:
            sip = ike = None
            rejections = 0
            unreachable = False
            try:
                while True:
                    address = link.remote[0]
                    trace.endpoint(address)
                    with Connection(self.settings) as db:
                        previous = saved_group(db, profile.host, address)
                    force_udp = self.line.get('force_udp', False) or bool(
                        trace.capture and trace.capture.force_udp(self.line['card']))
                    ike = Ike(link, trace, ca_dir=self.settings.ims_ca_dir, equipment=equipment,
                              force_udp=force_udp,
                              preferred_group=previous and previous['dh_group'],
                              responder_auth_mode=self.settings.ims_responder_auth_mode)
                    try:
                        packets = ike.connect(profile, uicc, self.stage, variant)
                        break
                    except (InitUnreachable, InitProposalRejected) as error:
                        # Rebuild the initial SA and NAT detection for each new socket.
                        # Never change endpoints after starting authentication.
                        if self.state != 'ike' or hasattr(ike, 'keys'):
                            raise
                        rejections += ike.init_rejections
                        if isinstance(error, InitUnreachable):
                            unreachable = True
                        elif previous:
                            with Connection(self.settings) as db, db.raw.transaction():
                                current(db, self.line)
                                forget_group(db, profile.host, address, previous)
                        try:
                            link.next_endpoint()
                        except NetworkUnavailable:
                            if not rejections:
                                raise
                            reason = f'IKE_SA_INIT Notify 14 (NO_PROPOSAL_CHOSEN). Rejected proposal sets · {rejections}.'
                            if unreachable:
                                reason += ' Other IKE requests timed out or were unreachable.'
                            raise ProtocolError(reason) from None
                # Only a verified final AUTH and established Child SA confirm the
                # choice. Keep the independent SIP profile preference below.
                with Connection(self.settings) as db, db.raw.transaction():
                    current(db, self.line)
                    save_group(db, profile.host, address, ike.initial_group)
                link.control = ike.control
                self.stage('registering')
                # Each additional authenticated P-CSCF can consume one initial Timer F.
                # Lease renewal and user cancellation still run through Access.check.
                self.until += len(packets.alternates) * TIMER_F
                sip = Registrar(profile, uicc, packets, link, trace, equipment=equipment,
                                wlan_id=self.settings.ims_wlan_node_id,
                                offer_keep=self.settings.ims_sip_keepalive)
                if self.line.get('services'):
                    sip.services = Services(sip, Store(self.settings, self.line))
                sip.register()
                # The details view uses the first entry as the active proxy.
                proxies = ike.access_info['pcscf']
                selected = str(packets.proxy)
                proxies.remove(selected)
                proxies.insert(0, selected)
                # The registrar updates this small, allowlisted dictionary on refresh and NOTIFY.
                # Never serialize the profile, security associations, packet stream or headers.
                self.line['ims_session'] = {
                    'imsi': profile.imsi, 'iccid': profile.iccid, 'plmn': profile.imsi[:3 + profile.digits],
                    'domain': profile.domain, 'application': 'ISIM' if uicc.isim else 'USIM',
                    'access': ike.access_info, 'sip': sip.details,
                }
                with Connection(self.settings) as db, db.raw.transaction():
                    current(db, self.line)
                    self.preference = save_profile(db, profile.host, variant)
                trace.profile(variant)
                return self.maintain(sip, ike)
            except Interrupted:
                if sip and sip.registered and self.stopping():
                    with suppress(OSError, ProtocolError):
                        sip.disconnect()
                raise
            finally:
                if ike is not None:
                    with suppress(OSError):
                        ike.close()


class RegistrationEnded(ProtocolError):
    """The operator explicitly terminated the registered contact."""


class RecoveryLimit(ProtocolError):
    """The active tunnel closed again before the next permitted recovery."""

    def __init__(self, delay):
        super().__init__('The tunnel ended again within 15 minutes. Automatic recovery stopped.')
        self.delay = delay


def defer_reconnect(settings, line, delay):
    """Release a confirmed contact until the next permitted, budgeted attempt."""
    key = line.get('confirmed_key')
    if not key or line.get('refresh_pending'):
        return False
    with Connection(settings) as db, db.write_transaction():
        queued = db.execute("""
            UPDATE vowifi_lines SET owner=NULL,lease_until=NULL,state='waiting',
                reason='One attempt per 15 minutes. Waiting for automatic IMS recovery.',
                recovery_at=clock_timestamp()+?*interval '1 second',
                generation=generation+1,updated_at=clock_timestamp()
            WHERE id=? AND owner=? AND generation=? AND sim_id=? AND state='registered'
              AND lease_until>clock_timestamp() AND recovery_key=? AND recovery_tries<?
              AND NOT restart_pending AND NOT backoff_deactivated
        """, (delay, line['id'], line['owner'], line['generation'], line['sim_id'], key, len(RECOVERY_DELAYS)))
        if queued.rowcount:
            line['trace'].event('reconnect_limit')
            append_events(db, line)
            return True
    return False


def run(settings, line, broker, bank):
    trace = line['trace']
    trace.capture = Capture(line['id'], trace.generation)
    try:
        return run_registration(settings, line, broker, bank)
    finally:
        trace.capture.close()
        trace.capture = None


def defer_bank_reservation(settings, line):
    """Return a confirmed recovery to the queue only if no card operation started."""
    with Connection(settings) as db, db.write_transaction():
        queued = db.execute("""
            UPDATE vowifi_lines SET owner=NULL,lease_until=NULL,state='waiting',
                reason='Waiting for the assigned SIM Bank slot to reconnect.',
                recovery_at=clock_timestamp()+interval '15 seconds',recovery_key=?,
                recovery_tries=greatest(0,recovery_tries-1),generation=generation+1,updated_at=clock_timestamp()
            WHERE id=? AND owner=? AND generation=? AND sim_id=? AND state='card' AND lease_until>clock_timestamp()
        """, (line['recovery_key'], line['id'], line['owner'], line['generation'], line['sim_id']))
        if queued.rowcount:
            line['trace'].event('bank_reservation_wait')
            append_events(db, line)
            return True
    return False


def run_registration(settings, line, broker, bank):
    started = monotonic_ns()
    session = None
    card = None
    outcome = 'failed'
    network_unavailable = False
    atr_timeout = None
    backoff = None
    trace = line['trace']
    trace.event('card')
    try:
        trace.source(line['card']['kind'], line['card'].get('wire_id'))
        checkpoint(settings, line, 'card')
        with channel(settings, line, broker, bank) as card:
            session = Registration(settings, line, card)
            session.drive()
            raise Interrupted()
    except (VerificationError, InvalidSignature):
        trace.event('trust_error')
        reason = 'The ePDG certificate or signature could not be verified.'
    except OperatorBackoff as error:
        backoff = error
        reason = str(error)
    except RecoveryLimit as error:
        if defer_reconnect(settings, line, error.delay):
            return
        reason = str(error)
    except RegistrationEnded as error:
        reason = str(error)
    except BankTimeout as error:
        reason = str(error)
        if error.reset:
            atr_timeout = error
        if session and session.state in ('aka', 'registering', 'registered'):
            outcome = 'unknown'
    except (ProtocolError, Unavailable) as error:
        if isinstance(error, SlotNotReady) and line.get('recovery_key') and defer_bank_reservation(settings, line):
            return
        reason = str(error)
        network_unavailable = isinstance(error, NetworkUnavailable)
        if session and session.state in ('registering', 'registered') and not reason.startswith('IMS REGISTER returned SIP '):
            outcome = 'unknown'
    except Exception as error:
        # Never log exception strings from PC/SC, the operator or the UICC.
        stage = session.state if session else 'card'
        network_unavailable = isinstance(error, OSError)
        reason = FAILURES[stage]
        if stage in ('aka', 'registering', 'registered'):
            outcome = 'unknown'
        if isinstance(error, Interrupted):
            if (line.get('recovery_key') and line['card']['kind'] == 'dbl_sim_bank'
                    and (card is None or not card.started) and defer_bank_reservation(settings, line)):
                return
            if stage == 'ike' and (line.get('recovery_key') or line.get('confirmed_key')):
                line['recovery_key'] = line.get('recovery_key') or line.get('confirmed_key')
                network_unavailable = True
            reason = 'The session stopped. Check the SIM source, reservation and worker lease.'
    finish(settings, line, outcome, reason, stage=session.state if session else 'card',
           elapsed=monotonic_ns() - started, network_unavailable=network_unavailable, atr_timeout=atr_timeout,
           backoff=backoff)


def serve(settings, broker=None, bank=None, *, stop=None):
    kinds = ['dbl_sim_bank'] if bank else ['pcsc_reader'] if broker else ['software_sim']
    workers = []
    stop = stop or Event()
    with Connection(settings) as db:
        require_current_schema(db)
        while not stop.is_set():
            workers = [worker for worker in workers if worker.is_alive()]
            readers = broker.connections() if broker else None
            if len(workers) < 16 and (line := claim(db, kinds, readers=readers)):
                thread = Thread(target=run, args=(settings, line, broker, bank), daemon=True)
                thread.start()
                workers.append(thread)
            else:
                stop.wait(3)


@contextmanager
def embedded(settings, *, broker=None, bank=None):
    """Run the queue consumer for the lifetime of the physical card service."""
    stop = Event()

    def supervise():
        while not stop.is_set():
            try:
                serve(settings, broker, bank, stop=stop)
            except (psycopg.Error, SchemaError):
                logging.getLogger(__name__).warning('VoWiFi worker lost database access. Check the database and schema.')
                stop.wait(10)

    Thread(target=supervise, name='vowifi-pcsc' if broker else 'vowifi-bank', daemon=True).start()
    try:
        yield
    finally:
        stop.set()


if __name__ == '__main__':
    serve(Settings())
