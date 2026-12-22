"""Passive IMSI evidence. Never use a previous IMSI to authorize a binding."""

from goipcore.sim_identity import ICCID, IMSI, identity


def remember(db, sim_id, iccid, imsi, at, source):
    if not identity(iccid or '', ICCID) or not identity(imsi or '', IMSI):
        return False
    saved = db.execute(
        'INSERT INTO physical_sim_imsis(sim_id,group_id,iccid,imsi,first_seen,last_seen,last_source) '
        'SELECT s.id,s.group_id,s.iccid,?,?,?,? FROM sims s '
        'LEFT JOIN sim_sources p ON p.id=s.source_id '
        "WHERE s.id=? AND s.iccid=? AND p.kind IS DISTINCT FROM 'software_sim' "
        'AND NOT EXISTS (SELECT 1 FROM softsim_profiles soft WHERE soft.sim_id=s.id) '
        'AND NOT EXISTS (SELECT 1 FROM sims x WHERE x.id<>s.id AND x.iccid=s.iccid '
        'AND x.group_id IS NOT DISTINCT FROM s.group_id) '
        'ON CONFLICT(sim_id,group_id,iccid,imsi) DO UPDATE SET '
        'last_seen=EXCLUDED.last_seen,last_source=EXCLUDED.last_source '
        'WHERE physical_sim_imsis.last_seen<EXCLUDED.last_seen RETURNING sim_id',
        (imsi, at, at, source, sim_id, iccid),
    ).fetchone()
    return saved is not None


def gateway_report(db, report, iccid, imsi):
    """Use only the two identifiers in one accepted keepalive, after any card exchange."""
    if not (iccid and imsi):
        return
    card = db.execute(
        'SELECT s.id FROM lines l JOIN devices d ON d.id=l.device_id AND d.enabled=1 '
        "LEFT JOIN bindings b ON b.line_id=l.id AND b.desired_state<>'released' "
        'JOIN sims s ON s.iccid=? AND s.enabled=1 AND s.group_id IS NOT DISTINCT FROM d.group_id '
        'JOIN sim_sources p ON p.id=s.source_id AND p.enabled=1 AND p.group_id IS NOT DISTINCT FROM s.group_id '
        'LEFT JOIN native_sim_routes r ON r.binding_id=b.id AND r.generation=b.generation '
        "WHERE l.id=? AND (b.id IS NULL OR (b.sim_id=s.id AND b.desired_state='bound' "
        'AND b.created_at::timestamptz<=?)) AND ('
        "(p.kind='gateway_local' AND p.device_id=l.device_id) OR "
        "(p.kind='dbl_sim_bank' AND r.slot_id=s.slot_id AND r.closed_at IS NULL AND r.card_at<=? "
        'AND EXISTS (SELECT 1 FROM remote_sim_credentials c WHERE c.device_id=l.device_id '
        'AND c.ordinal=l.ordinal AND c.role=2 AND c.line_session_id=r.line_session) '
        'AND EXISTS (SELECT 1 FROM simbank_native_slots n WHERE n.slot_id=s.slot_id '
        "AND n.connection_id=r.bank_session AND n.presence='present' AND n.power='on' AND n.iccid=s.iccid)))",
        (iccid, report['line_id'], report['observed_at'], report['observed_at']),
    ).fetchone()
    if card:
        remember(db, card['id'], iccid, imsi, report['observed_at'], 'gateway')


def bank_usim_reads(db, sim_ids):
    """Prefer the current direct read, even after an identical bank report on the same connection."""
    if not sim_ids:
        return {}
    rows = db.execute(
        """SELECT s.id,s.slot_id,s.iccid,h.imsi,h.last_seen
           FROM sims s JOIN current_sim_inventory inv ON inv.id=s.id
           JOIN current_slot_reports o ON o.slot_id=s.slot_id AND o.presence='present' AND o.power='on'
           JOIN physical_sim_imsis h ON h.sim_id=s.id AND h.iccid=s.iccid
               AND h.group_id IS NOT DISTINCT FROM s.group_id
           LEFT JOIN simbank_native_slots n ON n.slot_id=o.slot_id AND n.observed_at=o.observed_at
               AND n.usim_read_at=h.last_seen AND n.connection_id IS NOT NULL
           LEFT JOIN sim_sources p ON p.id=s.source_id
           WHERE s.id=ANY(?) AND inv.bank_iccid=s.iccid
             AND (h.last_seen>=o.observed_at OR n.usim_read_at IS NOT NULL)
             AND (p.kind='dbl_sim_bank' OR s.source_id IS NULL) AND h.last_source='usim'
             AND NOT EXISTS (SELECT 1 FROM softsim_profiles soft WHERE soft.sim_id=s.id)
             AND NOT EXISTS (SELECT 1 FROM sims x WHERE x.id<>s.id AND x.iccid=s.iccid
                             AND x.group_id IS NOT DISTINCT FROM s.group_id)
             AND NOT EXISTS (SELECT 1 FROM physical_sim_imsis other
                             WHERE other.sim_id=s.id AND other.iccid=s.iccid
                               AND other.group_id IS NOT DISTINCT FROM s.group_id
                               AND other.imsi<>h.imsi AND other.last_seen>=h.last_seen
                               AND (other.last_source<>'bank' OR other.imsi IS DISTINCT FROM n.imsi))""",
        (sim_ids,),
    )
    return {(r['id'], r['slot_id'], r['iccid']): r for r in rows}


def histories(db, sim_ids):
    """Keep both observations. A bank/USIM disagreement alone cannot establish a profile switch."""
    if not sim_ids:
        return {}
    rows = db.execute(
        'SELECT s.id,array_agg(h.imsi ORDER BY h.last_seen DESC,h.imsi) AS imsis,'
        'array_agg(h.last_source) AS sources '
        'FROM sims s JOIN physical_sim_imsis h ON h.sim_id=s.id AND h.iccid=s.iccid '
        'AND h.group_id IS NOT DISTINCT FROM s.group_id '
        'LEFT JOIN sim_sources p ON p.id=s.source_id '
        "WHERE s.id=ANY(?) AND p.kind IS DISTINCT FROM 'software_sim' "
        'AND NOT EXISTS (SELECT 1 FROM softsim_profiles soft WHERE soft.sim_id=s.id) '
        'GROUP BY s.id HAVING count(*)>1', (sim_ids,),
    )
    result = {}
    for row in rows:
        fields = {'observed_imsis': row['imsis']}
        if len(row['imsis']) != 2 or set(row['sources']) != {'bank', 'usim'}:
            fields['multi_imsi'] = True
        result[row['id']] = fields
    return result


def detected(db, sim_ids):
    return {key: value['observed_imsis'] for key, value in histories(db, sim_ids).items()}
