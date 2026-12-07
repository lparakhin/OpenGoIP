"""Local T=0 card endpoint for an admitted Remote SIM route."""
from collections import OrderedDict
from secrets import randbelow, token_bytes
from time import monotonic

from goipcore import sim_transport as wire
from goipcore.card_transport import T0Command
from goipcore.softsim import TEMPLATES

from .card_diagnostics import DEFAULT_PPS as DEFAULT_T0_PPS, READ, WRITE
from .softsim_lab import SoftSimCard, SoftSimError, card_grant
from .softsim_secrets import SoftSimVault


IDLE_SECONDS = 120
DUPLICATE_SECONDS = 2


def open_card(db, settings, pair, job_id):
    vault = SoftSimVault(settings)
    vault.verify_key(db)
    vault.credentials(db, pair['sim_id'], pair['credential_version'])
    db.execute('UPDATE softsim_sessions SET ended_at=clock_timestamp() '
               'WHERE ended_at IS NULL AND expires_at<=clock_timestamp() AND (sim_id=? OR line_id=?)',
               (pair['sim_id'], pair['line_id']))
    grant = db.execute(
        'INSERT INTO softsim_sessions (job_id,binding_id,binding_generation,line_id,sim_id,profile_revision,'
        'credential_version,expires_at) VALUES(?,?,?,?,?,?,?,clock_timestamp()+(?*INTERVAL \'1 second\')) '
        'ON CONFLICT DO NOTHING RETURNING *',
        (job_id, pair['id'], pair['generation'], pair['line_id'], pair['sim_id'], pair['revision'],
         pair['credential_version'], IDLE_SECONDS),
    ).fetchone()
    if not grant:
        raise SoftSimError('The SoftSIM already has a card or line owner')
    card = SoftSimCard(settings, vault, card_grant(grant), TEMPLATES[pair['template']], pair['mnc_length'],
                       legacy_gsm=pair['bench'])
    ghsfvt = pair['bench'] or pair['firmware'].startswith('GHSFVT-')
    return LocalCard(card, ghsfvt_long=ghsfvt and pair['data_format'] == 'long')


class LocalCard:
    def __init__(self, card, *, ghsfvt_long=False):
        self.card = card
        self.ghsfvt_long = ghsfvt_long
        self.ready = False
        self.pps_allowed = False
        self.identity_read = False
        self.header = bytearray()
        self.command = None
        self.last_exchange = None
        self.last_file_access = None
        self.seen = OrderedDict()
        self.sequence = randbelow(2**31)
        # The native signature format requires a key without NUL bytes.
        self.signing_key = token_bytes(16).hex().encode('ascii')

    def frame(self, line_id, data):
        self.sequence = (self.sequence + 1) % 2**31
        return wire.SignedFrame.build(line_id, 0, wire.BANK, self.sequence, self.signing_key, data).encode()

    def reset(self):
        self.command = None
        self.header.clear()
        self.ready = False
        self.identity_read = False
        atr = self.card.reset()
        self.ready = True
        self.pps_allowed = self.ghsfvt_long
        return atr

    def process(self, frame):
        self.last_exchange = None
        self.last_file_access = None
        self.identity_read = False
        timestamp = monotonic()
        if not self.ready or timestamp - self.seen.get(frame.sequence, float('-inf')) < DUPLICATE_SECONDS:
            return b''
        self.seen[frame.sequence] = timestamp
        self.seen.move_to_end(frame.sequence)
        if len(self.seen) > 128:
            self.seen.popitem(last=False)
        fragment = frame.payload
        if self.command is None:
            self.header.extend(fragment)
            if self.pps_allowed and self.header.startswith(DEFAULT_T0_PPS[:1]):
                if self.header == DEFAULT_T0_PPS:
                    self.pps_allowed = False
                    self.header.clear()
                    # The GHSFVT Long exchange carries PPS0 and PCK back from the bank.
                    return DEFAULT_T0_PPS[1:]
                if DEFAULT_T0_PPS.startswith(self.header):
                    return b''
                raise ValueError('Unsupported GHSFVT PPS request')
            self.pps_allowed = False
            if len(self.header) < 5:
                return b''
            fragment = bytes(self.header)
            self.header.clear()
            ins = fragment[1]
            if ins not in READ | WRITE:
                return b'\x6d\x00'
            self.command = T0Command('write' if ins in WRITE else 'read')
        procedure = self.command.feed(fragment)
        if not self.command.complete:
            return procedure
        command, self.command = self.command, None
        apdu = command.apdu()
        result = command.response(self.card.transmit(apdu))
        self.last_exchange = (apdu, result[-2:], self.card.file_update)
        if self.card.file_access is not None:
            self.last_file_access = (*self.card.file_access, result[-2:])
        self.identity_read = self.card.identity_read
        # A complete Long command already contains the write data. A split
        # command still gets INS while its body is pending.
        return result if self.ghsfvt_long else procedure + result
