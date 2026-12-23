"""Read-only observations from the SMBT32 firmware status response."""

from dataclasses import dataclass
from xml.etree import ElementTree

from goipcore.sim_identity import ICCID, IMSI, MSISDN, identity
from portal.db import now, uid

from . import physical_sim


SLOT_COUNT = 32
STATUS_PATH = '/default/en_US/sim_status.xml'


@dataclass(frozen=True)
class SlotObservation:
    ordinal: int
    presence: str
    power: str
    iccid: str | None = None
    imsi: str | None = None
    msisdn: str | None = None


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

    return parse_slots(root)


def parse_slots(root):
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
        iccid = imsi = number = None
        if presence == 'present':
            iccid = read_identity(f's{ordinal}_iccid', ICCID)
            imsi = read_identity(f's{ordinal}_imsi', IMSI)
            number = read_identity(f's{ordinal}_num', MSISDN)
        observations.append(SlotObservation(ordinal, presence, power, iccid, imsi, number))
    if all(item.power == 'unknown' for item in observations):
        raise ValueError('No supported SIMbank slots in status response')
    return observations


def store(db, device_id, generation, observed_at, observations):
    changed = []
    for card in observations:
        saved = db.execute(
            'INSERT INTO simbank_observations (slot_id,radmin_generation,presence,power,iccid,imsi,msisdn,observed_at) '
            'SELECT id,?,?,?,?,?,?,? FROM slots WHERE device_id=? AND ordinal=? '
            'ON CONFLICT (slot_id) DO UPDATE SET radmin_generation=EXCLUDED.radmin_generation, '
            'presence=EXCLUDED.presence,power=EXCLUDED.power,iccid=EXCLUDED.iccid,imsi=EXCLUDED.imsi,msisdn=EXCLUDED.msisdn,'
            'observed_at=EXCLUDED.observed_at WHERE simbank_observations.observed_at<EXCLUDED.observed_at '
            'RETURNING slot_id',
            (generation, card.presence, card.power, card.iccid, card.imsi, card.msisdn, observed_at, device_id, card.ordinal),
        ).fetchone()
        if saved:
            changed.append(saved['slot_id'])
    if changed:
        # Keep conflicting native IDs as an assignment guard until the
        # next native report. Explicit removal invalidates both immediately.
        db.execute(
            "UPDATE simbank_native_slots n SET presence='unknown',iccid=NULL,imsi=NULL,"
            "identity_read=NULL,identity_note=NULL,identity_read_at=NULL,"
            "identity_due_at=clock_timestamp()+interval '30 seconds' "
            "FROM simbank_observations o WHERE n.slot_id=o.slot_id AND o.slot_id=ANY(?) "
            "AND o.observed_at>=n.observed_at AND (o.presence='absent' OR o.power='off')",
            (changed,),
        )
        db.execute(
            "UPDATE simbank_native_slots n SET startup_atr=NULL,slot_atr=NULL,slot_atr_at=NULL,slot_atr_source=NULL "
            "FROM simbank_observations o WHERE n.slot_id=o.slot_id AND o.slot_id=ANY(?) "
            "AND o.observed_at>=n.observed_at AND (n.slot_atr_at IS NULL OR o.observed_at>=n.slot_atr_at) "
            "AND (o.presence='absent' OR o.power='off' OR o.iccid<>n.iccid OR o.imsi<>n.imsi)",
            (changed,),
        )
    reconcile_slots(db, changed)


def detach_card(db, slot_id):
    # Keep a manually provisioned card associated with its bank so that it
    # cannot become a free, source-less SIM when the physical slot is empty.
    db.execute('UPDATE sims c SET slot_id=NULL,source_id=CASE WHEN NOT c.auto_discovered THEN s.device_id END '
               'FROM slots s JOIN devices d ON d.id=s.device_id '
               'WHERE c.slot_id=s.id AND s.id=? AND c.group_id IS NOT DISTINCT FROM d.group_id '
               "AND (c.auto_discovered OR c.iccid<>'' OR c.imsi<>'')", (slot_id,))


def matches_card(record, iccid, imsi):
    pairs = [(old, reported) for old, reported in ((record['iccid'], iccid), (record['imsi'], imsi))
             if old and reported]
    return bool(pairs) and all(old == reported for old, reported in pairs)


def reconcile_card(db, slot_id, *, source='bank'):
    reconcile_slots(db, [slot_id], source=source)


def reconcile_slots(db, slot_ids, *, source='bank'):
    """Vacate an entire snapshot before assigning any of its occupants."""
    if not slot_ids:
        return
    rows = db.execute(
        'SELECT o.*,s.device_id,d.group_id,c.iccid AS previous_iccid,c.imsi AS previous_imsi,c.auto_discovered '
        'FROM simbank_card_observations o '
        'JOIN slots s ON s.id=o.slot_id JOIN devices d ON d.id=s.device_id '
        'LEFT JOIN sims c ON c.slot_id=s.id '
        'WHERE o.slot_id=ANY(?) AND d.enabled=1 ORDER BY o.observed_at DESC, o.iccid NULLS LAST, s.id',
        (slot_ids,),
    ).fetchall()
    for row in rows:
        replaced = (row['iccid'] and row['previous_iccid'] and row['previous_iccid'] != row['iccid'])
        if row['auto_discovered'] and not row['previous_iccid'] and row['previous_imsi'] and row['imsi']:
            replaced = row['previous_imsi'] != row['imsi']
        if row['presence'] == 'absent' or row['power'] == 'off' or replaced:
            detach_card(db, row['slot_id'])
    for row in rows:
        if row['presence'] == 'present' and row['power'] == 'on':
            attach_card(db, row, source=source)


def clear_location(db, slot, through):
    # Keep the native sequence fences so delayed packets cannot restore the
    # old location. Only a new identity report can identify its next occupant.
    db.execute("UPDATE simbank_native_slots SET presence='unknown',"
               "iccid=NULL,imsi=NULL,startup_atr=NULL WHERE slot_id=? AND observed_at<=?", (slot, through))
    db.execute("UPDATE simbank_observations SET presence='unknown',power='unknown',"
               "iccid=NULL,imsi=NULL,msisdn=NULL WHERE slot_id=? AND observed_at<=?", (slot, through))


def move_card(db, card, observation):
    """A fresh ICCID can arrive on the new slot before the old slot reports removal."""
    old = card['slot_id']
    if not observation['iccid'] or observation['iccid'] != card['iccid']:
        return False
    previous = db.execute(
        'SELECT d.group_id,o.observed_at,o.iccid,o.imsi FROM slots s JOIN devices d ON d.id=s.device_id '
        'LEFT JOIN simbank_card_observations o ON o.slot_id=s.id WHERE s.id=?', (old,),
    ).fetchone()
    if not previous or previous['group_id'] != observation['group_id']:
        return False
    if previous['observed_at'] and previous['observed_at'] >= observation['observed_at']:
        if previous['iccid'] == card['iccid'] and previous['observed_at'] > observation['observed_at']:
            clear_location(db, observation['slot_id'], observation['observed_at'])
        return False
    if previous['iccid'] == card['iccid'] or (not previous['iccid'] and previous['imsi'] == card['imsi']):
        clear_location(db, old, observation['observed_at'])
    detach_card(db, old)
    return True


def attach_card(db, observation, *, source='bank'):
    slot_id = observation['slot_id']
    iccid, imsi = observation['iccid'], observation['imsi']
    if not (iccid or imsi):
        return
    group_id = observation['group_id']
    resident = db.execute(
        'SELECT id,group_id,iccid,imsi,auto_discovered FROM sims WHERE slot_id=?', (slot_id,),
    ).fetchone()
    if resident and resident['group_id'] != group_id:
        return
    if resident and resident['imsi'] and imsi and resident['imsi'] != imsi and not (iccid and resident['iccid']):
        # A76 can precede A77. Until the ICCID arrives, the mismatched IMSI
        # blocks assignment and relay. Do not invent a second inventory card.
        return
    if resident and iccid and not resident['iccid']:
        # A76 may have created a provisional record before A77 identified
        # a known card. Prefer the original ICCID record to a second copy.
        known = db.execute(
            'SELECT 1 FROM sims c LEFT JOIN sim_sources p ON p.id=c.source_id '
            "WHERE c.group_id IS NOT DISTINCT FROM ? AND c.iccid=? AND (p.kind='dbl_sim_bank' OR c.source_id IS NULL) "
            'AND NOT EXISTS (SELECT 1 FROM softsim_profiles soft WHERE soft.sim_id=c.id)',
            (group_id, iccid),
        ).fetchone()
        if known and resident['auto_discovered']:
            detach_card(db, slot_id)
            resident = None
    if resident is None:
        candidates = db.execute(
            'SELECT c.id,c.slot_id,c.iccid,c.imsi,c.auto_discovered FROM sims c LEFT JOIN sim_sources p ON p.id=c.source_id '
            "WHERE c.group_id IS NOT DISTINCT FROM ? AND (p.kind='dbl_sim_bank' OR c.source_id IS NULL) "
            'AND NOT EXISTS (SELECT 1 FROM softsim_profiles soft WHERE soft.sim_id=c.id) '
            "AND ((c.iccid<>'' AND c.iccid=?) OR (c.imsi<>'' AND c.imsi=?))",
            (group_id, iccid, imsi),
        ).fetchall()
        matching = [candidate for candidate in candidates if iccid and candidate['iccid'] == iccid]
        if not matching:
            matching = [candidate for candidate in candidates if matches_card(candidate, iccid, imsi)]
        if len(matching) > 1:
            return
        if matching and matching[0]['slot_id'] and not move_card(db, matching[0], observation):
            return
        if not matching:
            sim_id = uid()
            db.execute(
                'INSERT INTO sims (id,label,iccid,imsi,phone,group_id,slot_id,source_id,auto_discovered,created_at) '
                'VALUES (?,?,?,?,?,?,?,?,TRUE,?)',
                (sim_id, 'SIM ' + (iccid or imsi)[-6:], iccid or '', imsi or '', observation['msisdn'] or '',
                 group_id, slot_id,
                 observation['device_id'], now()),
            )
            physical_sim.remember(db, sim_id, iccid, imsi, observation['observed_at'], source)
            return
        resident = matching[0]
        db.execute('UPDATE sims SET slot_id=?,source_id=? WHERE id=?',
                   (slot_id, observation['device_id'], resident['id']))
    if iccid and resident['iccid'] == iccid and imsi and resident['imsi'] and resident['imsi'] != imsi:
        # Only a complete report with the same ICCID can reach this branch.
        # Keep manual identifiers and active assignment expectations pinned.
        saved = physical_sim.remember(db, resident['id'], iccid, imsi, observation['observed_at'], source)
        if saved and resident['auto_discovered']:
            db.execute(
                'UPDATE sims SET slot_id=?,source_id=?,imsi=? WHERE id=? AND iccid=? '
                "AND NOT EXISTS (SELECT 1 FROM bindings WHERE sim_id=sims.id AND desired_state<>'released') "
                "AND NOT EXISTS (SELECT 1 FROM vowifi_lines WHERE sim_id=sims.id)",
                (slot_id, observation['device_id'], imsi, resident['id'], iccid),
            )
        return
    db.execute(
        "UPDATE sims SET slot_id=?,source_id=?,iccid=COALESCE(NULLIF(iccid,''),?),"
        "imsi=COALESCE(NULLIF(imsi,''),?),phone=COALESCE(NULLIF(phone,''),?) WHERE id=?",
        (slot_id, observation['device_id'], iccid or '', imsi or '', observation['msisdn'] or '', resident['id']),
    )
    physical_sim.remember(db, resident['id'], iccid, imsi, observation['observed_at'], source)
