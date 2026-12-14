"""Fenced software card provider and durable EF and AKA transactions."""
from collections import OrderedDict
from dataclasses import dataclass, replace
from hashlib import sha256
from threading import Lock

import psycopg

from goipcore.card_transport import CardSessionError
from goipcore.softsim import (ATR, GSM, GSM_TEMPLATE, OK, USIM_TEMPLATE, CardEngine, Selection, bcd,
                              imsi_file, smsp_record)
from portal.resources import row

from .database import Connection
from .jobs import JobQueue, QueueError, change_status, close_attempt, snapshot_matches, start_attempt
from .softsim_secrets import SoftSimVault, VaultError


READ_ONLY_STARTUP_INSTRUCTIONS = frozenset((0xA4, 0xB0, 0xB2, 0xC0, 0xF2))


def read_only_startup(apdu):
    # TERMINAL PROFILE only sets volatile capabilities. Never apply this
    # exception to PIN commands with data, authentication or an EF update.
    return (len(apdu) >= 2 and apdu[1] in READ_ONLY_STARTUP_INSTRUCTIONS
            or apdu.startswith(b'\x80\x10')
            or apdu in (b'\x00\x20\x00\x01\x00', b'\x00\x2c\x00\x01\x00'))


class SoftSimError(CardSessionError):
    pass


@dataclass(frozen=True)
class CardGrant:
    fence: int
    job_id: str
    sim_id: str
    binding_generation: int
    profile_revision: int
    credential_version: int


def card_grant(record):
    return CardGrant(*(record[name] for name in CardGrant.__dataclass_fields__))


def current_card(db, grant):
    record = db.execute(
        'SELECT l.*,p.mnc_length,p.smsc FROM softsim_sessions l JOIN softsim_profiles p ON p.sim_id=l.sim_id '
        'AND p.credential_version=l.credential_version AND p.revision=l.profile_revision '
        'JOIN bindings b ON b.id=l.binding_id AND b.generation=l.binding_generation AND b.sim_id=l.sim_id '
        "WHERE l.fence=? AND l.ended_at IS NULL AND l.expires_at>clock_timestamp() AND p.enabled "
        "AND b.desired_state='bound' AND (EXISTS (SELECT 1 FROM native_sim_routes r JOIN job_attempts a "
        "ON a.id=r.attempt_id WHERE r.softsim_fence=l.fence AND r.closed_at IS NULL AND "
        "(a.phase='succeeded' OR (a.phase='dispatching' AND a.lease_until>clock_timestamp()))) "
        "OR (b.observed_state='unknown' AND EXISTS (SELECT 1 FROM job_plans j WHERE j.job_id=l.job_id "
        "AND j.execution_mode='softsim_lab')))", (grant.fence,),
    ).fetchone()
    if record is None or card_grant(record) != grant or not snapshot_matches(db, grant.job_id):
        raise SoftSimError('The SoftSIM session is stale or expired')
    return record


class CardState:
    def __init__(self, db, vault, grant, mnc_length, smsc=''):
        self.db, self.vault, self.grant = db, vault, grant
        self.mnc_length = mnc_length
        self.smsc = smsc
        self._credentials = None
        self.identity_read = False
        self.file_update = None

    def credentials(self):
        if self._credentials is None:
            self._credentials = self.vault.credentials(self.db, self.grant.sim_id, self.grant.credential_version)
        return self._credentials

    def contents(self, entry):
        if entry.identity == 'imsi':
            self.identity_read = True
            return imsi_file(self.credentials().imsi)
        if entry.identity == 'iccid':
            self.identity_read = True
            return bcd(self.credentials().iccid).ljust(10, b'\xff')
        if entry.identity == 'mnc':
            if len(entry.data) == 3:
                return bytes(3)
            return bytes([0, 0, 0, self.mnc_length if self.mnc_length is not None else 0xff])
        if entry.writable:
            value = self.db.execute('SELECT nonce,ciphertext FROM softsim_files WHERE sim_id=? AND path=?',
                                    (self.grant.sim_id, entry.key)).fetchone()
            if value:
                data = self.vault.unseal(self.grant.sim_id, f'file/{entry.key}', value)
                if len(data) != len(entry.data):
                    raise VaultError('The SoftSIM file has an invalid size')
                return data
        if entry.identity == 'smsc':
            return smsp_record(self.smsc)
        return entry.data

    def write(self, entry, data):
        sealed = self.vault.seal(self.grant.sim_id, f'file/{entry.key}', data)
        self.db.execute('INSERT INTO softsim_files (sim_id,path,nonce,ciphertext) VALUES(?,?,?,?) '
                        'ON CONFLICT (sim_id,path) DO UPDATE SET nonce=EXCLUDED.nonce,ciphertext=EXCLUDED.ciphertext',
                        (self.grant.sim_id, entry.key, *sealed))
        self.file_update = (entry, data)

    def keys(self):
        credentials = self.credentials()
        return credentials.ki, credentials.opc

    def sqn(self):
        record = self.db.execute('SELECT last_sqn FROM softsim_auth_state WHERE sim_id=?', (self.grant.sim_id,)).fetchone()
        if record is None:
            raise VaultError('The SoftSIM authentication state is unavailable')
        return record['last_sqn']

    def advance(self, previous, accepted):
        update = self.db.execute('UPDATE softsim_auth_state SET last_sqn=?,state_version=state_version+1 '
                                 'WHERE sim_id=? AND last_sqn=? AND last_sqn<?',
                                 (accepted, self.grant.sim_id, previous, accepted))
        if not update.rowcount:
            raise SoftSimError('The SoftSIM authentication state changed')


def engine_for(template, mnc_length):
    if mnc_length is None:
        template = replace(template, files=tuple(
            replace(entry, data=bytes(3)) if entry.path == GSM + (0x6FAD,) else entry for entry in template.files
        ))
    return CardEngine(template)


class SoftSimCard:
    def __init__(self, settings, vault, grant, mnc_length, *, pool=None):
        self.settings, self.vault, self.grant = settings, vault, grant
        self.pool = pool
        # Both applications use the same credentials, card lease and EF store.
        # Keep the selected file and pending T=0 response specific to each CLA family.
        self.engine = engine_for(USIM_TEMPLATE, mnc_length)
        self.gsm_engine = engine_for(GSM_TEMPLATE, mnc_length)
        self.response_kind = ''
        self._selection = None
        self._gsm_selection = None
        self.identity_read = False
        self.file_update = None
        self._last = 0
        self.file_access = None
        self._epoch = 0
        self._cache = OrderedDict()
        self._lock = Lock()

    @property
    def epoch(self):
        return self._epoch

    def reset(self):
        with self._lock:
            with Connection(self.settings, pool=self.pool) as db, db.write_transaction():
                current_card(db, self.grant)
            self._epoch += 1
            self._cache.clear()
            self._selection = Selection()
            self._gsm_selection = Selection()
            self.response_kind = ''
            self.identity_read = False
            return ATR

    def transmit(self, apdu):
        with self._lock:
            return self._exchange(self._epoch, self._last + 1, apdu)

    def exchange(self, epoch, request, apdu):
        with self._lock:
            return self._exchange(epoch, request, apdu)

    def _exchange(self, epoch, request, apdu):
        self.identity_read = False
        self.file_update = None
        self.file_access = None
        self.response_kind = ''
        if self._selection is None or self._epoch != epoch or type(request) is not int or not 1 <= request < 2**63:
            raise SoftSimError('The SoftSIM exchange is stale')
        if not isinstance(apdu, bytes) or len(apdu) > 261:
            raise SoftSimError('Invalid SoftSIM APDU size')
        digest = sha256(apdu).digest()
        if request <= self._last:
            with Connection(self.settings, pool=self.pool) as db, db.write_transaction():
                current_card(db, self.grant)
                cached = self._cache.get(request)
                if cached is None or cached[0] != digest:
                    raise SoftSimError('The SoftSIM request is stale')
                return cached[1]
        self._last = request
        use_gsm = apdu.startswith(b'\xa0')
        engine = self.gsm_engine if use_gsm else self.engine
        selected = self._gsm_selection if use_gsm else self._selection
        updated = replace(selected)
        try:
            with Connection(self.settings, pool=self.pool) as db, db.write_transaction():
                record = current_card(db, self.grant)
                state = CardState(db, self.vault, self.grant, record['mnc_length'], record['smsc'])
                response = engine.transmit(updated, state, apdu)
                identity_read = state.identity_read and len(response) > 2 and response[-2:] == b'\x90\x00'
                if identity_read or not read_only_startup(apdu):
                    # Fence recovery in the transaction that can change card state.
                    db.execute('UPDATE native_sim_routes SET card_started_at=clock_timestamp() '
                               'WHERE softsim_fence=? AND card_started_at IS NULL AND closed_at IS NULL',
                               (self.grant.fence,))
                current_card(db, self.grant)
        except (psycopg.Error, VaultError) as error:
            self._selection = None
            self._cache.clear()
            raise SoftSimError('The SoftSIM exchange outcome is unknown') from error
        if use_gsm:
            self._gsm_selection = updated
        else:
            self._selection = updated
        if apdu[1:2] == b'\xc0' and response.endswith(OK):
            self.response_kind = selected.pending_kind
        self.identity_read = identity_read
        self.file_update = state.file_update
        self.file_access = engine.file_access(selected, apdu)
        self._cache[request] = digest, response
        if len(self._cache) > 32:
            self._cache.popitem(last=False)
        return response

    def close(self):
        with self._lock:
            self._selection = None
            self._cache.clear()
            with Connection(self.settings, pool=self.pool) as db, db.write_transaction():
                db.execute('UPDATE softsim_sessions SET ended_at=clock_timestamp() WHERE fence=? AND ended_at IS NULL',
                           (self.grant.fence,))


class SoftSimLab:
    def __init__(self, settings):
        self.settings = settings
        self.vault = SoftSimVault(settings)
        self.queue = JobQueue(settings)

    def queue_job(self, job_id):
        self.queue.queue_simulation(job_id, mode='softsim_lab')

    def claim(self, job_id):
        return self.queue.claim('softsim-lab', seconds=60, job_id=job_id, mode='softsim_lab')

    def open(self, job_id, *, attempt=None, seconds=60):
        if type(seconds) is not int or not 5 <= seconds <= 300:
            raise QueueError('Use a SoftSIM session from 5 to 300 seconds')
        with Connection(self.settings) as db, db.write_transaction():
            plan = self._plan(db, job_id, 'sim.bind')
            if attempt is None and plan['status'] != 'simulated':
                raise QueueError('A SoftSIM bind attempt is required')
            card = db.execute('SELECT * FROM softsim_profiles WHERE sim_id=? AND source_id=? AND enabled',
                              (plan['sim_id'], plan['source_id'])).fetchone()
            binding = row(db, 'bindings', plan['binding_id'])
            if card is None or binding['observed_state'] != 'unknown':
                raise QueueError('The synthetic SoftSIM binding is unavailable')
            self.vault.credentials(db, plan['sim_id'], card['credential_version'])
            db.execute('UPDATE softsim_sessions SET ended_at=clock_timestamp() '
                       'WHERE expires_at<=clock_timestamp() AND ended_at IS NULL AND (sim_id=? OR line_id=?)',
                       (plan['sim_id'], plan['line_id']))
            if db.execute('SELECT fence FROM softsim_sessions WHERE ended_at IS NULL AND (sim_id=? OR line_id=?)',
                          (plan['sim_id'], plan['line_id'])).fetchone():
                raise QueueError('The SoftSIM card or line already has an active owner')
            if attempt is not None and (attempt.job_id != job_id or not start_attempt(db, attempt)):
                raise QueueError('The SoftSIM bind attempt is stale')
            session = db.execute(
                'INSERT INTO softsim_sessions (job_id,binding_id,binding_generation,line_id,sim_id,profile_revision,credential_version,expires_at) '
                "VALUES(?,?,?,?,?,?,?,clock_timestamp()+(?*INTERVAL '1 second')) RETURNING *",
                (job_id, plan['binding_id'], binding['generation'], plan['line_id'], plan['sim_id'], card['revision'],
                 card['credential_version'], seconds),
            ).fetchone()
            if attempt is not None:
                close_attempt(db, attempt.attempt_id, 'simulated', require_lease=True)
                change_status(db, job_id, 'simulated', 'The SoftSIM lab reserved a card session')
            return SoftSimCard(self.settings, self.vault, card_grant(session), card['mnc_length'])

    def release(self, attempt):
        with Connection(self.settings) as db, db.write_transaction():
            plan = self._plan(db, attempt.job_id, 'sim.unbind')
            binding = row(db, 'bindings', plan['binding_id'])
            if binding['observed_state'] != 'unknown' or not start_attempt(db, attempt):
                raise QueueError('The SoftSIM release attempt is stale')
            db.execute('UPDATE softsim_sessions SET ended_at=clock_timestamp() WHERE binding_id=? AND ended_at IS NULL',
                       (binding['id'],))
            db.execute("UPDATE bindings SET desired_state='released' WHERE id=?", (binding['id'],))
            close_attempt(db, attempt.attempt_id, 'simulated', require_lease=True)
            change_status(db, attempt.job_id, 'simulated', 'The SoftSIM lab released the card session')

    @staticmethod
    def _plan(db, job_id, kind):
        plan = db.execute('SELECT p.*,j.kind,j.status FROM job_plans p JOIN jobs j ON j.id=p.job_id '
                          'JOIN softsim_profiles s ON s.sim_id=p.sim_id AND s.source_id=p.source_id WHERE p.job_id=?',
                          (job_id,)).fetchone()
        if (plan is None or (plan['kind'], plan['execution_mode']) != (kind, 'softsim_lab')
                or not snapshot_matches(db, job_id)):
            raise QueueError('Use a current SoftSIM binding job')
        return plan
