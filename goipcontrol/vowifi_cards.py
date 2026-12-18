"""One basic UICC channel per virtual line. Never expose a general APDU endpoint."""

from contextlib import contextmanager
from types import SimpleNamespace
import re

from goipcore.card_transport import response_apdu, short_apdu
from goipcore.pcsc_session import Fence
from goipcore.softsim import ATR, GSM_TEMPLATE, USIM_TEMPLATE, CardApplications

from .database import Connection
from .pcsc_service import card_info
from .pcsc_store import Grant
from .softsim_lab import CardState, engine_for
from .softsim_secrets import SoftSimVault
from .vowifi import CARD

PROFILE_FILES = {0x3F00, 0x2F00, 0x2FE2, 0x6F02, 0x6F03, 0x6F04, 0x6F07, 0x6F09, 0x6F38, 0x6FAD}
APPLICATIONS = (bytes.fromhex('a0000000871002'), bytes.fromhex('a0000000871004'))


class Interrupted(Exception):
    """The worker lost the lease or the assigned card changed."""


class Unavailable(Exception):
    """Only fixed operator messages may cross the worker boundary."""


def current(db, line):
    record = db.execute("SELECT sim_id FROM vowifi_lines WHERE id=? AND owner=? AND generation=? "
                        "AND state<>'stopping' AND lease_until>clock_timestamp() FOR UPDATE",
                        (line['id'], line['owner'], line['generation'])).fetchone()
    if not record or record['sim_id'] != line['sim_id']:
        raise Interrupted()
    card = db.execute(CARD + ' WHERE s.id=?', (line['sim_id'],)).fetchone()
    if not card or not card['available'] or card != line['card']:
        raise Interrupted()


def verify_profile(card, fields):
    if len(fields) != 4:
        return False
    imsi, iccid, length, host = fields
    if not re.fullmatch('[0-9]{6,15}', imsi) or length not in ('2', '3'):
        return False
    if card['mnc_length'] and int(length) != card['mnc_length']:
        return False
    if not (card['imsi'] or card['iccid']):
        return False
    if card['imsi'] and imsi != card['imsi'] or card['iccid'] and iccid != card['iccid']:
        return False
    mnc = imsi[3:3 + int(length)].zfill(3)
    return host == f'epdg.epc.mnc{mnc}.mcc{imsi[:3]}.pub.3gppnetwork.org'


class CardChannel:
    def __init__(self, provider):
        self.provider = provider
        self.challenges = set()
        self.started = False

    def reset(self):
        if self.started:
            raise Interrupted()
        self.started = True
        return self.provider.reset()

    def transmit(self, raw, *, authenticated_peer):
        apdu = short_apdu(raw)
        if not self.started or apdu[0] != 0:
            raise Interrupted()
        if apdu[1] == 0x88:
            if (not authenticated_peer or len(apdu) != 40 or apdu[:6] != bytes.fromhex('008800812210')
                    or apdu[22] != 16 or apdu[-1] or apdu[6:22] in self.challenges or len(self.challenges) >= 64):
                raise Interrupted()
            self.challenges.add(apdu[6:22])
        elif apdu[1] == 0xA4:
            if apdu[2] not in (0, 4) or apdu[3] != 4 or len(apdu) < 7:
                raise Interrupted()
            name = apdu[5:5 + apdu[4]]
            if apdu[2] == 4 and not name.startswith(APPLICATIONS):
                raise Interrupted()
            if apdu[2] == 0 and (len(name) != 2 or int.from_bytes(name) not in PROFILE_FILES):
                # The optional SMS and XCAP files are outside registration.
                return bytes.fromhex('6a82')
        elif apdu[1] not in (0xB0, 0xB2, 0xC0) or len(apdu) != 5:
            raise Interrupted()
        elif apdu[1] == 0xB0 and apdu[2] & 0x80 or apdu[1] == 0xB2 and apdu[3] != 4:
            raise Interrupted()
        return response_apdu(self.provider.transmit(apdu))


class SoftwareCard:
    def __init__(self, settings, line):
        self.line = line
        self.settings = settings
        self.vault = SoftSimVault(settings)
        self.selection = CardApplications()
        self.gsm = engine_for(GSM_TEMPLATE, line['card']['mnc_length'])
        self.usim = engine_for(USIM_TEMPLATE, line['card']['mnc_length'])

    def reset(self):
        with Connection(self.settings) as db, db.write_transaction():
            current(db, self.line)
            self.vault.verify_key(db)
        return ATR

    def transmit(self, apdu):
        card = self.line['card']
        grant = SimpleNamespace(sim_id=card['id'], credential_version=card['credential_version'])
        with Connection(self.settings) as db, db.write_transaction():
            current(db, self.line)
            state = CardState(db, self.vault, grant, card['mnc_length'], card['smsc'])
            selection, reply, _, _ = self.selection.exchange(self.gsm, self.usim, state, apdu)
            current(db, self.line)
        # Commit AKA sequence state before the reply can leave this process.
        self.selection = selection
        return reply


class Reader:
    """An enrolled PC/SC agent owns the native handle and checks every lease."""

    def __init__(self, settings, line, broker):
        card = line['card']
        if not card['agent']:
            raise Unavailable('Identify the current PC/SC card on the connected agent first.')
        with Connection(settings) as db, db.write_transaction():
            current(db, line)
            token = db.execute("SELECT nextval(pg_get_serial_sequence('pcsc_leases','fence')) AS token").fetchone()
        self.fence = Fence(card['connection_epoch'], card['reader'], card['card_epoch'],
                           line['generation'], token['token'])
        self.peer = broker.node(Grant(line['id'], card['agent'], self.fence))
        self.peer.call('RESERVE', 15000, self.fence)
        self.ready = False

    def reset(self):
        card_info(self.peer.call('OPEN', 3000, self.fence))
        reply = self.peer.call('RESET', 3000, self.fence, b'warm')
        if not reply.startswith(b'\x01'):
            raise Interrupted()
        info = card_info(reply[1:])
        self.ready = True
        self.protocol = info.protocol
        return info.atr

    def renew(self):
        if self.ready:
            self.peer.call('RENEW', 15000, self.fence)

    def transmit(self, apdu):
        # T=0 transports Le separately for case 4. The client handles 61xx.
        if self.protocol == 1 and len(apdu) == apdu[4] + 6:
            apdu = apdu[:-1]
        return self.peer.call('EXCHANGE', 3500, self.fence, apdu)

    def close(self):
        self.peer.call('RELEASE', 2000, self.fence)


@contextmanager
def channel(settings, line, broker, bank):
    card = line['card']
    if card['kind'] == 'software_sim':
        yield CardChannel(SoftwareCard(settings, line))
        return
    if card['kind'] == 'pcsc_reader':
        provider = Reader(settings, line, broker)
    else:
        if bank is None or not card['connection_id']:
            raise Unavailable('The SIM Bank slot is offline.')
        provider = bank(card)
    try:
        yield CardChannel(provider)
    finally:
        provider.close()
