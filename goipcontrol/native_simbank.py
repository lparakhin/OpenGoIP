"""Bank card discovery from authenticated Remote SIM reports."""

from datetime import datetime, timezone

from . import card_diagnostics, simbank_observations as cards


IDENTITIES = {76: ('imsi', cards.IMSI), 77: ('iccid', cards.ICCID)}
# Allow the bank to finish its A76/A77 burst before the idle-slot reader
# claims a newly inserted card. A transport reconnect retains the longer wait.
NEW_CARD_GRACE = 2
RECONNECT_GRACE = 30
SMBT32 = (
    "SELECT 1 FROM devices d LEFT JOIN device_setup s ON s.device_id=d.id WHERE d.id=? AND ("
    "s.profile='smbt32' OR upper(d.model) IN ('SMBT32','SMB32TVS') "
    "OR starts_with(upper(d.firmware),'SMBT32-') "
    "OR upper(COALESCE(NULLIF(d.serial,''),d.name)) ~ '^SMB32TVS[0-9]+$')"
)
LIVE_SLOT_JOINS = (
    "LEFT JOIN remote_sim_credentials n ON n.device_id=p.device_id AND n.ordinal=p.ordinal "
    "AND n.role=1 "
    "LEFT JOIN simbank_native_slots ns ON ns.slot_id=p.id AND ns.generation=n.generation "
    "AND ns.connection_id IS NOT NULL AND ns.presence='present' AND ns.power='on' "
)


def slot_connection_status(credential, native):
    return (
        f"CASE WHEN {credential}.generation IS NULL THEN 'not_configured' "
        f"WHEN {credential}.last_seen IS NULL THEN 'waiting_registration' "
        f"WHEN {native}.generation={credential}.generation AND {native}.connection_id IS NOT NULL THEN 'online' "
        "ELSE 'offline' END"
    )


def slot_report_source(observation, native):
    return (f"CASE WHEN {observation}.observed_at={native}.observed_at THEN 'remote_sim' "
            f"WHEN {observation}.observed_at IS NOT NULL THEN 'radmin' END")


def assignment_availability(*, for_ims=False):
    """Only IMS reads EF_ICCID and EF_IMSI before it can contact the operator."""
    def imsi_guard(report):
        conflict = f"COALESCE({report}.imsi<>NULLIF(s.imsi,''),FALSE)"
        if for_ims:
            # The same report must identify this card. An IMSI-only conflict still blocks it.
            return f"AND (NOT {conflict} OR {report}.iccid=NULLIF(s.iccid,'')) "
        return f"AND NOT {conflict} "

    return (
        'SELECT s.id,p.id AS slot_id,'
        "COALESCE(p.id IS NOT NULL AND o.presence IS DISTINCT FROM 'absent' AND s.enabled=1 "
        "AND o.power IS DISTINCT FROM 'off' "
        "AND (NOT s.auto_discovered OR (o.presence='present' AND o.power='on' AND (o.iccid=s.iccid OR o.imsi=s.imsi))) "
        "AND bank.enabled=1 AND bank.group_id IS NOT DISTINCT FROM s.group_id "
        # Migration 077 also runs this query to restore IMS sessions, before 078 adds the field.
        "AND (to_jsonb(ns)->>'identity_read') IS DISTINCT FROM 'reading' "
        "AND NOT EXISTS (SELECT 1 FROM jobs j WHERE j.kind='slot.restart' AND j.target_id=p.id "
        "AND j.status IN ('queued','claimed','dispatching')) "
        "AND NOT COALESCE(o.iccid<>NULLIF(s.iccid,''),FALSE) "
        f"{imsi_guard('o')}"
        "AND NOT COALESCE(ns.iccid<>NULLIF(s.iccid,''),FALSE) "
        f"{imsi_guard('ns')}"
        "AND (s.source_id IS NULL OR (src.kind='dbl_sim_bank' AND src.enabled=1 AND src.device_id=bank.id)),"
        'FALSE) AS assignment_available, '
        "COALESCE(ns.connection_id IS NOT NULL AND o.presence='present' AND o.power='on' "
        'AND (o.iccid=s.iccid OR o.imsi=s.imsi),FALSE) AS slot_ready '
        'FROM sims s LEFT JOIN sim_sources src ON src.id=s.source_id '
        'LEFT JOIN slots p ON p.id=s.slot_id LEFT JOIN devices bank ON bank.id=COALESCE(p.device_id,src.device_id) '
        'LEFT JOIN simbank_card_observations o ON o.slot_id=p.id '
        'LEFT JOIN device_profiles profile ON profile.id=bank.profile_id '
        f'{LIVE_SLOT_JOINS}'
        "WHERE (s.slot_id IS NOT NULL OR src.kind='dbl_sim_bank' OR s.auto_discovered) "
        "AND profile.evidence_kind IS DISTINCT FROM 'synthetic'"
    )


ASSIGNMENT_AVAILABILITY = assignment_availability()


def bank_assignment_states(db, sim_ids, *, for_ims=False):
    """Return manual assignment eligibility and current slot readiness."""
    records = db.execute(assignment_availability(for_ims=for_ims) + ' AND s.id=ANY(?)', (sim_ids,))
    return {item['id']: item for item in records}


def newer_sequence(sequence, previous):
    return previous is None or 0 < (sequence - previous) % 2**32 < 2**31


def remember_startup_identity(identities, frame):
    if frame.command in (11, 93):
        identities.clear()
        identities['card_initialization'] = True
    elif frame.command == 0 and card_diagnostics.valid_atr(frame.payload):
        identities['atr'] = frame.payload
        identities['atr_at'] = datetime.now(timezone.utc)
    elif frame.command in IDENTITIES:
        name, pattern = IDENTITIES[frame.command]
        old, previous = identities.get(name, (None, None))
        value = cards.identity(frame.payload.decode('ascii'), pattern)
        if value and newer_sequence(frame.sequence, previous):
            if old and old != value:
                identities.pop('atr', None)
                identities.pop('atr_at', None)
                other = 'iccid' if name == 'imsi' else 'imsi'
                # The SMBT32 uses one counter for both reports. Do not let a
                # delayed packet from before the change complete the new pair.
                other_seq = identities.get(other, (None, None))[1]
                identities[other] = None, frame.sequence if newer_sequence(frame.sequence, other_seq) else other_seq
            identities[name] = value, frame.sequence


def observe_startup_atr(db, generation, connection_id, raw, *, source='startup', at=None):
    if not card_diagnostics.valid_atr(raw):
        return
    slot = db.execute(
        "UPDATE simbank_native_slots SET startup_atr=? WHERE generation=? AND connection_id=? "
        "AND presence='present' RETURNING slot_id", (raw, generation, connection_id),
    ).fetchone()
    if slot:
        card_diagnostics.save_slot_atr(db, slot['slot_id'], connection_id, raw, source, at)
        card_diagnostics.observe_bank_atr(db, slot['slot_id'], connection_id)


def observe_atr_before_registration(db, generation, identities):
    card = db.execute(
        'SELECT c.id,c.iccid,c.imsi FROM remote_sim_credentials r '
        'JOIN slots s ON s.device_id=r.device_id AND s.ordinal=r.ordinal '
        'JOIN devices d ON d.id=r.device_id AND d.enabled=1 '
        'JOIN sims c ON c.slot_id=s.id AND c.group_id IS NOT DISTINCT FROM d.group_id '
        'WHERE r.generation=? AND r.role=1 AND c.iccid=? AND c.imsi=? '
        'AND NOT EXISTS (SELECT 1 FROM simbank_native_slots n WHERE n.slot_id=s.id AND n.connection_id IS NOT NULL)',
        (generation, identities['iccid'][0], identities['imsi'][0]),
    ).fetchone()
    if card:
        card_diagnostics.save_atr(db, card, identities['atr'], 'sim_bank')


def replaced_after_interruption(db, slot, state, iccid):
    """A positive ICCID change also identifies a new card after a silent reconnect."""
    if not iccid or not state or state['identity_read'] not in ('reading', 'interrupted'):
        return False
    return db.execute(
        "SELECT 1 FROM sims s JOIN slots p ON p.id=s.slot_id JOIN devices d ON d.id=p.device_id "
        "WHERE p.id=? AND s.group_id IS NOT DISTINCT FROM d.group_id AND s.iccid<>'' AND s.iccid<>?",
        (slot, iccid),
    ).fetchone() is not None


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
        if not same_peer or not state['live'] or state['power'] != 'on':
            identities = startup_identities or {}
            iccid, iccid_sequence = identities.get('iccid', (None, None))
            imsi, imsi_sequence = identities.get('imsi', (None, None))
            initialized = not state or identities.get('card_initialization') or state['presence'] != 'present'
            replacement = (state and iccid and state['iccid'] and state['iccid'] != iccid)
            grace = NEW_CARD_GRACE if initialized or replacement else RECONNECT_GRACE
            db.execute(
                'INSERT INTO simbank_native_slots (slot_id,generation,peer_ip,peer_port,connection_id,presence,power,'
                'iccid,imsi,iccid_sequence,imsi_sequence,startup_atr,identity_due_at) '
                "VALUES (?,?,?,?,?,'present','on',?,?,?,?,?,clock_timestamp()+?*interval '1 second') "
                "ON CONFLICT(slot_id) DO UPDATE SET "
                "generation=EXCLUDED.generation,peer_ip=EXCLUDED.peer_ip,peer_port=EXCLUDED.peer_port,"
                "connection_id=EXCLUDED.connection_id,presence='present',power='on',iccid=EXCLUDED.iccid,imsi=EXCLUDED.imsi,"
                'iccid_sequence=EXCLUDED.iccid_sequence,imsi_sequence=EXCLUDED.imsi_sequence,'
                'startup_atr=EXCLUDED.startup_atr,observed_at=clock_timestamp(),identity_due_at=EXCLUDED.identity_due_at',
                (slot, entry['generation'], *peer, connection_id, iccid, imsi, iccid_sequence, imsi_sequence,
                 identities.get('atr'), grace),
            )
            # A11/A93 or a replacement identifies a new card cycle. A new
            # session alone permits only one fresh discovery after the
            # report grace period. The reader rechecks ownership at dispatch.
            if state and (initialized or replacement or (iccid and imsi) or state['generation'] != entry['generation']
                          or replaced_after_interruption(db, slot, state, iccid)):
                db.execute(
                    "UPDATE simbank_native_slots SET identity_read=NULL,identity_note=NULL,identity_read_at=NULL,"
                    "identity_recovery_used=FALSE WHERE slot_id=?", (slot,),
                )
            elif connection_id and state and state['connection_id'] != connection_id:
                db.execute(
                    "UPDATE simbank_native_slots SET identity_read=NULL,identity_note=NULL,identity_read_at=NULL,"
                    "identity_recovery_used=TRUE WHERE slot_id=? AND identity_read='interrupted' "
                    "AND NOT identity_recovery_used", (slot,),
                )
            if 'atr' in identities:
                card_diagnostics.save_slot_atr(db, slot, connection_id, identities['atr'], 'startup',
                                               identities.get('atr_at'))
            if iccid or imsi:
                cards.reconcile_card(db, slot)
                if 'atr' in identities:
                    card_diagnostics.observe_bank_atr(db, slot, connection_id)
        return True
    if not same_peer or not state['live'] or state['power'] != 'on':
        return True
    if frame.command == 11:
        # Firmware sends this report for both power-off and no-card detection.
        db.execute(
            "UPDATE simbank_native_slots SET presence='unknown',power='unknown',iccid=NULL,imsi=NULL,"
            'identity_read=NULL,identity_note=NULL,identity_read_at=NULL,identity_recovery_used=FALSE,'
            'startup_atr=NULL,observed_at=clock_timestamp() WHERE slot_id=?', (slot,),
        )
        cards.detach_card(db, slot)
    elif frame.command == 93:
        db.execute(
            'UPDATE simbank_native_slots SET iccid=NULL,imsi=NULL,startup_atr=NULL,'
            'identity_read=NULL,identity_note=NULL,identity_read_at=NULL,identity_recovery_used=FALSE,'
            "identity_due_at=clock_timestamp()+?*interval '1 second',"
            'slot_atr=NULL,slot_atr_at=NULL,slot_atr_source=NULL,'
            'observed_at=clock_timestamp() WHERE slot_id=?',
            (NEW_CARD_GRACE, slot),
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
            # A conflicting web status blocks assignment until a new
            # native report. Never combine that report with the old pair.
            replaced = name == 'iccid' and replaced_after_interruption(db, slot, state, value)
            changed = (state[name] and state[name] != value) or db.execute(
                'SELECT 1 FROM simbank_observations WHERE slot_id=? AND observed_at>=? '
                'AND (iccid<>? OR imsi<>?)', (slot, state['observed_at'], state['iccid'], state['imsi']),
            ).fetchone() is not None
            other_value = None if changed else state[other]
            other_seq = state[other + '_sequence']
            if changed and newer_sequence(frame.sequence, other_seq):
                other_seq = frame.sequence
            startup_atr = None if changed else state['startup_atr']
            db.execute(
                f"UPDATE simbank_native_slots SET presence='present',{name}=?,{name}_sequence=?,{other}=?,"
                f'{other}_sequence=?,startup_atr=?,observed_at=clock_timestamp() WHERE slot_id=?',
                (value, frame.sequence, other_value, other_seq, startup_atr, slot),
            )
            cards.reconcile_card(db, slot)
            if other_value or changed or replaced:
                db.execute(
                    "UPDATE simbank_native_slots SET identity_read=NULL,identity_note=NULL,identity_read_at=NULL,"
                    "identity_recovery_used=FALSE,"
                    "identity_due_at=clock_timestamp()+?*interval '1 second' "
                    "WHERE slot_id=? AND (identity_read IS DISTINCT FROM 'reading' OR ?)",
                    (NEW_CARD_GRACE if changed or replaced else RECONNECT_GRACE, slot, changed or replaced),
                )
            if startup_atr:
                card_diagnostics.observe_bank_atr(db, slot, connection_id)
    return True
