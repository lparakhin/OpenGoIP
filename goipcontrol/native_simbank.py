"""Bank card discovery from authenticated Remote SIM reports."""

from . import simbank_observations as cards


IDENTITIES = {76: ('imsi', cards.IMSI), 77: ('iccid', cards.ICCID)}


def newer_sequence(sequence, previous):
    return previous is None or 0 < (sequence - previous) % 2**32 < 2**31


def remember_startup_identity(identities, frame):
    if frame.command in (11, 93):
        identities.clear()
    elif frame.command in IDENTITIES:
        name, pattern = IDENTITIES[frame.command]
        previous = identities.get(name, (None, None))[1]
        value = cards.identity(frame.payload.decode('ascii'), pattern)
        if value and newer_sequence(frame.sequence, previous):
            identities[name] = value, frame.sequence


def record(db, entry, frame, peer, connection_id, established, startup_identities=None):
    slot = db.execute('SELECT id FROM slots WHERE device_id=? AND ordinal=?',
                      (entry['device_id'], entry['ordinal'])).fetchone()['id']
    state = db.execute(
        'SELECT s.*,host(s.peer_ip) AS source,'
        "(s.connection_id IS NOT NULL OR c.last_seen>clock_timestamp()-interval '120 seconds') AS live "
        'FROM simbank_native_slots s JOIN remote_sim_credentials c ON c.generation=s.generation '
        'WHERE s.slot_id=?', (slot,),
    ).fetchone()
    same_peer = state and (state['generation'], state['source'], state['peer_port'], state['connection_id']) == (
        entry['generation'], *peer, connection_id,
    )
    if established and not same_peer:
        return False
    if frame.command == 1:
        if not same_peer or not state['live'] or state['presence'] != 'present':
            identities = startup_identities or {}
            iccid, iccid_sequence = identities.get('iccid', (None, None))
            imsi, imsi_sequence = identities.get('imsi', (None, None))
            db.execute(
                'INSERT INTO simbank_native_slots (slot_id,generation,peer_ip,peer_port,connection_id,presence,power,'
                'iccid,imsi,iccid_sequence,imsi_sequence) '
                "VALUES (?,?,?,?,?,'present','on',?,?,?,?) ON CONFLICT(slot_id) DO UPDATE SET "
                "generation=EXCLUDED.generation,peer_ip=EXCLUDED.peer_ip,peer_port=EXCLUDED.peer_port,"
                "connection_id=EXCLUDED.connection_id,presence='present',power='on',iccid=EXCLUDED.iccid,imsi=EXCLUDED.imsi,"
                'iccid_sequence=EXCLUDED.iccid_sequence,imsi_sequence=EXCLUDED.imsi_sequence,observed_at=clock_timestamp()',
                (slot, entry['generation'], *peer, connection_id, iccid, imsi, iccid_sequence, imsi_sequence),
            )
            if iccid or imsi:
                cards.reconcile_card(db, slot)
        return True
    if not same_peer or not state['live'] or state['presence'] != 'present':
        return True
    if frame.command == 11:
        # Firmware sends this report for both power-off and no-card detection.
        db.execute(
            "UPDATE simbank_native_slots SET presence='unknown',power='unknown',iccid=NULL,imsi=NULL,"
            'observed_at=clock_timestamp() WHERE slot_id=?', (slot,),
        )
        cards.detach_card(db, slot)
    elif frame.command == 93:
        db.execute(
            'UPDATE simbank_native_slots SET iccid=NULL,imsi=NULL,observed_at=clock_timestamp() WHERE slot_id=?',
            (slot,),
        )
    elif frame.command in IDENTITIES:
        name, pattern = IDENTITIES[frame.command]
        previous = state[name + '_sequence']
        if not newer_sequence(frame.sequence, previous):
            return True
        value = cards.identity(frame.payload.decode('ascii'), pattern)
        if value:
            other = 'iccid' if name == 'imsi' else 'imsi'
            # A changed identity invalidates the other identifier until the bank reports it again.
            other_value = None if state[name] and state[name] != value else state[other]
            db.execute(
                f'UPDATE simbank_native_slots SET {name}=?,{name}_sequence=?,{other}=?,'
                'observed_at=clock_timestamp() WHERE slot_id=?',
                (value, frame.sequence, other_value, slot),
            )
            cards.reconcile_card(db, slot)
    return True
