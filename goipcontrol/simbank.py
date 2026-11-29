"""Synthetic SIM bank inventory, source leases, and card provider transport."""
from collections.abc import Mapping
from contextlib import contextmanager
from dataclasses import dataclass

from goipcore import sim_transport as wire
from goipcore.card_transport import ATR, MAX_ATR, CardProvider, T0Command, response_apdu, short_apdu
from portal.db import uid
from portal.inventory import bank_slot_observations
from portal.resources import row

from .database import Connection
from .sim_lab import route_stamp, run_row, session_ticket


NATIVE = 'synthetic-native'
T0 = 'synthetic-t0'


class CardOutcomeUnknown(RuntimeError):
    pass


@dataclass(frozen=True)
class CardLease:
    id: str
    slot_id: str
    source_epoch: int
    profile: str


def card_slot_status(db, user, slot_id):
    row(db, 'slots', slot_id, user)
    observed = bank_slot_observations(db, user, [slot_id]).get(slot_id)
    if observed:
        return {'slot_id': slot_id, 'synthetic': False, **observed}
    state = db.execute(
        'SELECT s.presence,s.power,s.source_epoch,s.observed_at, '
        'EXISTS (SELECT 1 FROM sims c WHERE c.id=s.sim_id AND c.slot_id=s.slot_id AND c.enabled=1) AS identified '
        'FROM simbank_slot_state s '
        'JOIN sim_lab_sessions b ON b.epoch=s.bank_epoch JOIN slots z ON z.id=s.slot_id '
        'JOIN devices d ON d.id=z.device_id JOIN sim_sources p ON p.device_id=d.id '
        'WHERE s.slot_id=? AND b.retired_at IS NULL AND b.valid_until>clock_timestamp() '
        'AND d.enabled=1 AND p.enabled=1 AND d.profile_id=b.profile_id', (slot_id,),
    ).fetchone()
    if state is None:
        state = {'presence': 'unknown', 'power': 'unknown', 'identified': False}
    else:
        state['observed_at'] = state['observed_at'].isoformat()
    return {'slot_id': slot_id, 'synthetic': True, **state}


def end_lease(db, card):
    db.execute('UPDATE simbank_card_leases SET ended_at=clock_timestamp() WHERE id=?', (card['id'],))
    db.execute(
        "UPDATE sim_lab_runs SET phase='unknown' WHERE job_id=? AND module_epoch=? AND bank_epoch=? "
        "AND manager_epoch=? AND phase IN ('reset_pending','ready','exchanging')",
        (card['job_id'], card['module_epoch'], card['bank_epoch'], card['manager_epoch']),
    )


class SimBank:
    def __init__(self, controller, profiles: Mapping[str, str], providers: Mapping[str, CardProvider] | None = None):
        self.controller = controller
        self.profiles = dict(profiles)
        self.providers = dict(providers or {})
        if set(self.providers) != {slot for slot, profile in self.profiles.items() if profile == T0} or any(
            profile not in (NATIVE, T0) or (wire.BANK, slot) not in controller.by_endpoint
            for slot, profile in self.profiles.items()
        ):
            raise ValueError('Configure an explicit profile for each admitted lab slot and a provider for each T=0 slot')

    def observe(self, bank, sequence, presence, power, *, sim_id=None, replacement=False):
        """Record ordered presence or power evidence from the current synthetic bank association."""
        if (type(sequence) is not int or not 0 <= sequence < 2**63
                or presence not in ('present', 'absent', 'unknown') or power not in ('on', 'off', 'unknown')
                or (presence != 'present' and (power == 'on' or replacement or sim_id is not None))
                or (replacement and sim_id is not None)):
            raise ValueError('Invalid synthetic card observation')
        if bank.role != wire.BANK:
            return None
        admission = self.controller.by_wire.get((bank.role, bank.wire_id))
        if admission is None or admission.endpoint_id not in self.profiles:
            return None
        slot = admission.endpoint_id
        with self.controller.route_transaction() as db:
            peer = self.controller.active_peer(db, admission, bank.epoch)
            if peer is None or session_ticket(peer) != bank:
                return None
            if sim_id is not None and db.execute('SELECT id FROM sims WHERE id=? AND slot_id=? AND enabled=1',
                                                 (sim_id, slot)).fetchone() is None:
                return None
            state = db.execute('SELECT * FROM simbank_slot_state WHERE slot_id=?', (slot,)).fetchone()
            if state and state['bank_epoch'] == bank.epoch and sequence <= state['event_seq']:
                return None
            changed = state is None or replacement or (presence, power, bank.epoch, sim_id) != (
                state['presence'], state['power'], state['bank_epoch'], state['sim_id'],
            )
            epoch = state['source_epoch'] + int(changed) if state else 1
            if changed:
                card = db.execute('SELECT * FROM simbank_card_leases WHERE slot_id=? AND ended_at IS NULL', (slot,)).fetchone()
                if card:
                    end_lease(db, card)
            db.execute(
                'INSERT INTO simbank_slot_state (slot_id,bank_epoch,source_epoch,event_seq,presence,power,sim_id) VALUES(?,?,?,?,?,?,?) '
                'ON CONFLICT (slot_id) DO UPDATE SET bank_epoch=EXCLUDED.bank_epoch,source_epoch=EXCLUDED.source_epoch, '
                'event_seq=EXCLUDED.event_seq,presence=EXCLUDED.presence,power=EXCLUDED.power,sim_id=EXCLUDED.sim_id,'
                'observed_at=clock_timestamp()', (slot, bank.epoch, epoch, sequence, presence, power, sim_id),
            )
            return epoch

    def acquire(self, stamp, bank, seconds=60):
        if type(seconds) is not int or not 1 <= seconds <= 300:
            raise ValueError('Use a card lease from 1 to 300 seconds')
        with self.controller.route_transaction() as db:
            run, peers = self.controller.active_route(db, stamp)
            if run is None or bank != peers[1]:
                return None
            plan = db.execute('SELECT slot_id,sim_id FROM job_plans WHERE job_id=?', (stamp.job_id,)).fetchone()
            profile = self.profiles.get(plan['slot_id'])
            state = db.execute('SELECT * FROM simbank_slot_state WHERE slot_id=?', (plan['slot_id'],)).fetchone()
            if not profile or not state or (state['presence'], state['power'], state['bank_epoch'], state['sim_id']) != (
                'present', 'on', bank.epoch, plan['sim_id'],
            ):
                return None
            prior = db.execute(
                'SELECT *,expires_at>clock_timestamp() AS live FROM simbank_card_leases '
                'WHERE (slot_id=? OR sim_id=?) AND ended_at IS NULL', (plan['slot_id'], plan['sim_id']),
            ).fetchall()
            for card in prior:
                if card['live'] and (card['job_id'], card['module_epoch'], card['bank_epoch'], card['manager_epoch']) == (
                    stamp.job_id, stamp.module_epoch, stamp.bank_epoch, run['manager_epoch'],
                ):
                    return None
                end_lease(db, card)
            run, _ = self.controller.active_route(db, stamp)
            if run is None or run['phase'] not in ('waiting_reset', 'unknown'):
                return None
            lease_id = uid()
            db.execute(
                'INSERT INTO simbank_card_leases (id,slot_id,sim_id,job_id,source_epoch,module_epoch,bank_epoch,manager_epoch,profile,expires_at) '
                "VALUES(?,?,?,?,?,?,?,?,?,clock_timestamp()+(? * INTERVAL '1 second'))",
                (lease_id, plan['slot_id'], plan['sim_id'], stamp.job_id, state['source_epoch'], stamp.module_epoch,
                 stamp.bank_epoch, run['manager_epoch'], profile, seconds),
            )
            return CardLease(lease_id, plan['slot_id'], state['source_epoch'], profile)

    def owned(self, db, lease, stamp, profile):
        if self.profiles.get(lease.slot_id) != profile or lease.profile != profile:
            return None
        card = db.execute(
            'SELECT c.* FROM simbank_card_leases c JOIN simbank_slot_state s ON c.slot_id=s.slot_id '
            'AND c.bank_epoch=s.bank_epoch AND c.source_epoch=s.source_epoch AND c.sim_id=s.sim_id '
            'WHERE c.id=? AND c.slot_id=? AND c.source_epoch=? AND c.profile=? AND c.job_id=? '
            "AND c.ended_at IS NULL AND c.expires_at>clock_timestamp() AND s.presence='present' AND s.power='on'",
            (lease.id, lease.slot_id, lease.source_epoch, profile, stamp.job_id),
        ).fetchone()
        if card is None:
            return None
        run, peers = self.controller.active_route(db, stamp)
        if run is None or (card['module_epoch'], card['bank_epoch'], card['manager_epoch']) != (
            stamp.module_epoch, stamp.bank_epoch, run['manager_epoch'],
        ):
            return None
        return peers

    def release(self, lease):
        with self.controller.route_transaction() as db:
            card = db.execute('SELECT * FROM simbank_card_leases WHERE id=? AND slot_id=? AND source_epoch=? '
                              'AND profile=? AND ended_at IS NULL', (lease.id, lease.slot_id, lease.source_epoch, lease.profile)).fetchone()
            if card:
                end_lease(db, card)
            return card is not None

    def reset_stamp(self, job_id, bank):
        """Get the current reset context after an exchange with an unknown outcome."""
        with self.controller.route_transaction() as db:
            run = run_row(db, job_id)
            if run is None or run['phase'] != 'unknown':
                return None
            stamp = route_stamp(run)
            _, peers = self.controller.active_route(db, stamp)
            return stamp if peers and bank == peers[1] else None

    def reset_native(self, lease, stamp, module, frame):
        with self.controller.route_transaction() as db:
            if self.owned(db, lease, stamp, NATIVE):
                return self.controller.reset(stamp, module, frame, db=db)
            return None

    def native_atr(self, lease, stamp, bank, frames):
        """Accept a provider-classified complete ATR that can span native frames."""
        with self.controller.route_transaction() as db:
            peers = self.owned(db, lease, stamp, NATIVE)
            if not peers or bank != peers[1]:
                return None
            payload = bytearray()
            packets = []
            for raw in frames:
                result = self.controller.signed_route(db, stamp, bank, raw, 0)
                if result is None or result[0]['phase'] != 'reset_pending':
                    return None
                payload.extend(result[1].payload)
                packets.append(raw)
                if len(payload) > MAX_ATR:
                    raise ValueError('The native ATR exceeds the admitted frame size')
            ATR.parse(payload)
            return self.controller.atr_frames(stamp, bank, packets, db=db)

    def begin_native(self, lease, stamp):
        with self.controller.route_transaction() as db:
            if self.owned(db, lease, stamp, NATIVE):
                return self.controller.begin_exchange(stamp, db=db)
            return None

    def native_fragment(self, lease, stamp, source, frame):
        with self.controller.route_transaction() as db:
            if self.owned(db, lease, stamp, NATIVE):
                return self.controller.fragment(stamp, source, frame, db=db)
            return None

    def finish(self, lease, stamp, *, known=False):
        return self._finish(lease, stamp, NATIVE, known)

    def _finish(self, lease, stamp, profile, known):
        with self.controller.route_transaction() as db:
            if not self.owned(db, lease, stamp, profile):
                return False
            return self.controller.finish_exchange(stamp, known=known, db=db)

    @contextmanager
    def provider_operation(self, slot):
        # The connection owns the lock across the provider call, even if the card lease expires.
        with Connection(self.controller.settings) as db:
            scope = f'simbank:{slot}'
            lock = db.execute('SELECT pg_try_advisory_lock(hashtextextended(?,0)) AS acquired', (scope,)).fetchone()
            yield lock['acquired']

    def reset_provider(self, lease, stamp, module, frame, sequence):
        if type(sequence) is not int or not -2**31 <= sequence < 2**31:
            raise ValueError('Invalid lab ATR sequence')
        with self.provider_operation(lease.slot_id) as acquired:
            if not acquired:
                return None
            return self._reset_provider(lease, stamp, module, frame, sequence)

    def _reset_provider(self, lease, stamp, module, frame, sequence):
        with self.controller.route_transaction() as db:
            if not self.owned(db, lease, stamp, T0):
                return None
            reset = self.controller.reset(stamp, module, frame, db=db)
            if reset is None:
                return None
            current, bank_reset = reset
        try:
            atr = ATR.parse(self.providers[lease.slot_id].reset())
            if atr.protocols != {0}:
                raise ValueError('This provider profile requires a T=0 ATR')
        except Exception:
            self._finish(lease, current, T0, False)
            raise CardOutcomeUnknown('The provider reset outcome is unknown') from None
        with self.controller.route_transaction() as db:
            if not self.owned(db, lease, current, T0):
                return None
            bank = bank_reset.ticket
            admission = self.controller.by_wire[(wire.BANK, bank.wire_id)]
            response = wire.SignedFrame.build(bank.wire_id, 0, wire.BANK, sequence, admission.key, atr.raw)
            relayed = self.controller.atr_frames(current, bank, (response.encode(),), db=db)
            return (current, relayed[0]) if relayed else None

    def transmit_apdu(self, lease, stamp, raw):
        return self._transmit(lease, stamp, short_apdu(raw), response_apdu)

    def transmit_tpdu(self, lease, stamp, command: T0Command):
        return self._transmit(lease, stamp, command.apdu(), command.response)

    def _transmit(self, lease, stamp, apdu, encode_reply):
        with self.provider_operation(lease.slot_id) as acquired:
            if not acquired:
                return None
            return self._call_provider(lease, stamp, apdu, encode_reply)

    def _call_provider(self, lease, stamp, apdu, encode_reply):
        with self.controller.route_transaction() as db:
            if not self.owned(db, lease, stamp, T0):
                return None
            current = self.controller.begin_exchange(stamp, db=db)
            if current is None:
                return None
        try:
            response = encode_reply(self.providers[lease.slot_id].transmit(apdu))
        except Exception:
            self._finish(lease, current, T0, False)
            raise CardOutcomeUnknown('The provider exchange outcome is unknown') from None
        return (current, response) if self._finish(lease, current, T0, True) else None
