"""Local T=0 card endpoint for an admitted Remote SIM route."""
from collections import OrderedDict
from functools import reduce
from operator import xor
from secrets import randbelow, token_bytes
from time import monotonic

from goipcore import sim_transport as wire
from goipcore.card_transport import T0Command

from .card_diagnostics import DEFAULT_PPS as DEFAULT_T0_PPS, READ, WRITE
from .jobs import ENROLLED_SIM_PROFILE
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
    plan = db.execute('SELECT profile_id FROM job_plans WHERE job_id=?', (job_id,)).fetchone()
    automatic = plan['profile_id'] == ENROLLED_SIM_PROFILE
    card = SoftSimCard(settings, vault, card_grant(grant), pair['mnc_length'], pool=db.pool)
    long_command = pair['data_format'] == 'long' and (automatic or pair['bench'] or
                                                      pair['firmware'].startswith('GHSFVT-'))
    return LocalCard(card, long_command=long_command)


def t0_pps_reply(request):
    if len(request) < 2:
        return b''
    parameters = request[1]
    if parameters & 0x8f:
        raise ValueError('SoftSIM supports T=0 PPS')
    size = 3 + (parameters >> 4).bit_count()
    if len(request) < size:
        return b''
    if len(request) != size or reduce(xor, request):
        raise ValueError('Invalid T=0 PPS request')
    # TA1 is absent in the ATR. Keep the default rate and accept an explicit
    # request for the default Fi/Di. Omit other optional parameters in the reply.
    return bytes.fromhex('ff1011fe') if request == b'\xff\x10\x11\xfe' else DEFAULT_T0_PPS


def transfer_direction(cla, ins, p3):
    if cla in (0x80, 0xA0) and ins == 0x10:
        return 'write'
    if 0x80 <= cla <= 0x83 and ins != 0xF2:
        return None
    if cla < 4 and (ins == 0x70 or (ins in (0x20, 0x2C, 0xA4) and p3 == 0)):
        # MANAGE CHANNEL, PIN counter queries and SELECT without data.
        return 'read'
    if ins in WRITE:
        return 'write'
    if ins in READ:
        return 'read'
    return None


class LocalCard:
    def __init__(self, card, *, long_command):
        self.card = card
        self.long_command = long_command
        self.ready = False
        self.pps_allowed = False
        self.identity_read = False
        self.header = bytearray()
        self.command = None
        self.last_exchange = None
        self.last_procedure_header = None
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
        self.pps_allowed = True
        return atr

    def process(self, frame):
        self.last_exchange = None
        self.last_procedure_header = None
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
                reply = t0_pps_reply(self.header)
                if reply:
                    self.pps_allowed = False
                    self.header.clear()
                return reply[1:] if self.long_command else reply
            self.pps_allowed = False
            if len(self.header) < 5:
                return b''
            fragment = bytes(self.header)
            self.header.clear()
            cla, ins, _, _, p3 = fragment[:5]
            error = self.card.begin_tpdu(cla, ins)
            direction = transfer_direction(cla, ins, p3)
            if error is None and direction is None:
                error = b'\x6d\x00'
            if error is None and direction == 'write' and p3 == 0:
                error = b'\x67\x00'
            if error is not None:
                self.last_exchange = (fragment, error, None)
                return error
            self.command = T0Command(direction)
        procedure = self.command.feed(fragment)
        if not self.command.complete:
            # Only the initial feed can request data. A later fragment may
            # consist entirely of sensitive command data.
            if procedure:
                self.last_procedure_header = fragment[:5]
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
        return result if self.long_command else procedure + result
