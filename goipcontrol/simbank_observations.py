"""Read-only observations from the SMBT32 firmware status response."""

from dataclasses import dataclass
import re
from xml.etree import ElementTree

from portal.db import now, uid


SLOT_COUNT = 32
STATUS_PATH = '/default/en_US/sim_status.xml'
ICCID = re.compile(r'([0-9]{18,22})[Ff]?')
IMSI = re.compile(r'([0-9]{6,15})')


@dataclass(frozen=True)
class SlotObservation:
    ordinal: int
    presence: str
    power: str
    iccid: str | None = None
    imsi: str | None = None


def identity(text, pattern):
    match = pattern.fullmatch(text)
    return match[1] if match and match[1].strip('0') else None


def parse_status(payload):
    # The firmware declares GB2312. Only the direct numeric leaf values are used.
    try:
        xml = payload.decode('gb18030')
        if '<!DOCTYPE' in xml or '<!ENTITY' in xml or '\x00' in xml:
            raise ValueError('Unexpected declarations in SIMbank status')
        root = ElementTree.fromstring(xml)
    except (UnicodeError, ElementTree.ParseError) as error:
        raise ValueError('Invalid SIMbank status XML') from error
    if root.tag != 'status':
        raise ValueError('Invalid SIMbank status root')

    fields = {}
    for element in root:
        if not len(element):
            fields.setdefault(element.tag, []).append((element.text or '').strip())

    def values(tag, accepted):
        matches = set(fields.get(tag, ())) & accepted
        return matches.pop() if len(matches) == 1 else ''

    def read_identity(tag, pattern):
        items = fields.get(tag, ())
        return identity(items[0], pattern) if len(items) == 1 else None

    observations = []
    for ordinal in range(1, SLOT_COUNT + 1):
        power_flag = values(f's{ordinal}_p', {'0', '1'})
        power = {'0': 'off', '1': 'on'}.get(power_flag, 'unknown')
        # The same tag also occurs earlier with a human-readable label.
        present_flag = values(f'l{ordinal}_ol', {'0', '1'}) if power == 'on' else ''
        presence = {'0': 'absent', '1': 'present'}.get(present_flag, 'unknown')
        iccid = imsi = None
        if presence == 'present':
            iccid = read_identity(f's{ordinal}_iccid', ICCID)
            imsi = read_identity(f's{ordinal}_imsi', IMSI)
        observations.append(SlotObservation(ordinal, presence, power, iccid, imsi))
    if all(item.power == 'unknown' for item in observations):
        raise ValueError('No supported SIMbank slots in status response')
    return observations


def store(db, device_id, generation, observed_at, observations):
    for card in observations:
        saved = db.execute(
            'INSERT INTO simbank_observations (slot_id,radmin_generation,presence,power,iccid,imsi,observed_at) '
            'SELECT id,?,?,?,?,?,? FROM slots WHERE device_id=? AND ordinal=? '
            'ON CONFLICT (slot_id) DO UPDATE SET radmin_generation=EXCLUDED.radmin_generation, '
            'presence=EXCLUDED.presence,power=EXCLUDED.power,iccid=EXCLUDED.iccid,imsi=EXCLUDED.imsi,'
            'observed_at=EXCLUDED.observed_at WHERE simbank_observations.observed_at<=EXCLUDED.observed_at '
            'RETURNING slot_id',
            (generation, card.presence, card.power, card.iccid, card.imsi, observed_at, device_id, card.ordinal),
        ).fetchone()
        if saved:
            reconcile_card(db, saved['slot_id'])


def detach_card(db, slot_id):
    db.execute('UPDATE sims SET slot_id=NULL,source_id=NULL WHERE slot_id=? AND auto_discovered', (slot_id,))


def matches_card(record, iccid, imsi):
    if record['iccid'] and iccid:
        return record['iccid'] == iccid
    return bool(record['imsi'] and imsi and record['imsi'] == imsi)


def reconcile_card(db, slot_id):
    observation = db.execute(
        'SELECT o.*,s.device_id,d.group_id FROM simbank_card_observations o '
        'JOIN slots s ON s.id=o.slot_id JOIN devices d ON d.id=s.device_id '
        'WHERE o.slot_id=? AND d.enabled=1', (slot_id,),
    ).fetchone()
    if observation is None:
        return
    if observation['presence'] != 'present':
        if observation['presence'] == 'absent' or observation['power'] == 'off':
            detach_card(db, slot_id)
        return
    iccid, imsi = observation['iccid'], observation['imsi']
    if not (iccid or imsi):
        return
    group_id = observation['group_id']
    resident = db.execute(
        'SELECT id,group_id,iccid,imsi,auto_discovered FROM sims WHERE slot_id=?', (slot_id,),
    ).fetchone()
    if resident and (resident['group_id'] != group_id or not matches_card(resident, iccid, imsi)):
        if not resident['auto_discovered'] or resident['group_id'] != group_id:
            return
        detach_card(db, slot_id)
        resident = None
    if resident is None:
        candidates = db.execute(
            'SELECT c.id,c.slot_id,c.iccid,c.imsi FROM sims c LEFT JOIN sim_sources p ON p.id=c.source_id '
            "WHERE c.group_id IS NOT DISTINCT FROM ? AND (p.kind='dbl_sim_bank' OR c.source_id IS NULL) "
            "AND ((c.iccid<>'' AND c.iccid=?) OR (c.imsi<>'' AND c.imsi=?))",
            (group_id, iccid, imsi),
        ).fetchall()
        matching = [candidate for candidate in candidates if matches_card(candidate, iccid, imsi)]
        if len(matching) > 1 or (matching and matching[0]['slot_id'] is not None):
            return
        if not matching:
            db.execute(
                'INSERT INTO sims (id,label,iccid,imsi,group_id,slot_id,source_id,auto_discovered,created_at) '
                'VALUES (?,?,?,?,?,?,?,TRUE,?)',
                (uid(), 'SIM ' + (iccid or imsi)[-6:], iccid or '', imsi or '', group_id, slot_id,
                 observation['device_id'], now()),
            )
            return
        resident = matching[0]
    db.execute(
        "UPDATE sims SET slot_id=?,source_id=?,iccid=COALESCE(NULLIF(iccid,''),?),"
        "imsi=COALESCE(NULLIF(imsi,''),?) WHERE id=?",
        (slot_id, observation['device_id'], iccid or '', imsi or '', resident['id']),
    )
