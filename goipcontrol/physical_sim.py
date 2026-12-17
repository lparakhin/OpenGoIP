"""Passive IMSI evidence. Never use a previous IMSI to authorize a binding."""

from goipcore.sim_identity import ICCID, IMSI, identity


def remember(db, sim_id, iccid, imsi, at, source, *, slot_id=None):
    if not identity(iccid or '', ICCID) or not identity(imsi or '', IMSI):
        return False
    saved = db.execute(
        'INSERT INTO physical_sim_imsis(sim_id,group_id,iccid,imsi,first_seen,last_seen,last_source,last_slot_id) '
        'SELECT s.id,s.group_id,s.iccid,?,?,?,?,COALESCE(?,s.slot_id) FROM sims s '
        'LEFT JOIN sim_sources p ON p.id=s.source_id '
        "WHERE s.id=? AND s.iccid=? AND p.kind IS DISTINCT FROM 'software_sim' "
        'AND NOT EXISTS (SELECT 1 FROM softsim_profiles soft WHERE soft.sim_id=s.id) '
        'AND NOT EXISTS (SELECT 1 FROM sims x WHERE x.id<>s.id AND x.iccid=s.iccid '
        'AND x.group_id IS NOT DISTINCT FROM s.group_id) '
        'ON CONFLICT(sim_id,group_id,iccid,imsi) DO UPDATE SET '
        'last_seen=EXCLUDED.last_seen,last_source=EXCLUDED.last_source,last_slot_id=EXCLUDED.last_slot_id '
        'WHERE physical_sim_imsis.last_seen<EXCLUDED.last_seen RETURNING sim_id',
        (imsi, at, at, source, slot_id, sim_id, iccid),
    ).fetchone()
    return saved is not None


def awaiting_iccid(db, slot_id, group_id):
    """Avoid a provisional duplicate when a removed card returns with a new IMSI."""
    return db.execute(
        'SELECT 1 FROM physical_sim_imsis h JOIN sims s ON s.id=h.sim_id AND s.iccid=h.iccid '
        'WHERE h.last_slot_id=? AND h.group_id IS NOT DISTINCT FROM s.group_id '
        'AND s.group_id IS NOT DISTINCT FROM ? AND s.slot_id IS NULL AND s.auto_discovered LIMIT 1',
        (slot_id, group_id),
    ).fetchone() is not None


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
        'AND c.ordinal=l.ordinal AND c.role=2 AND c.tcp_connection_id=r.line_session) '
        'AND EXISTS (SELECT 1 FROM simbank_native_slots n WHERE n.slot_id=s.slot_id '
        "AND n.connection_id=r.bank_session AND n.presence='present' AND n.power='on' AND n.iccid=s.iccid)))",
        (iccid, report['line_id'], report['observed_at'], report['observed_at']),
    ).fetchone()
    if card:
        remember(db, card['id'], iccid, imsi, report['observed_at'], 'gateway')


def detected(db, sim_ids):
    """Return distinct reported IMSIs for visible cards, newest observation first."""
    if not sim_ids:
        return {}
    rows = db.execute(
        'SELECT s.id,array_agg(h.imsi ORDER BY h.last_seen DESC,h.imsi) AS imsis '
        'FROM sims s JOIN physical_sim_imsis h ON h.sim_id=s.id AND h.iccid=s.iccid '
        'AND h.group_id IS NOT DISTINCT FROM s.group_id '
        'LEFT JOIN sim_sources p ON p.id=s.source_id '
        "WHERE s.id=ANY(?) AND p.kind IS DISTINCT FROM 'software_sim' "
        'AND NOT EXISTS (SELECT 1 FROM softsim_profiles soft WHERE soft.sim_id=s.id) '
        'GROUP BY s.id HAVING count(*)>1', (sim_ids,),
    )
    return {row['id']: row['imsis'] for row in rows}
