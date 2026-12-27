"""Fence toolkit observations and prompts to one physical card, reset and Remote SIM session pair."""

from .network_store import fingerprint


def current(db, line_id):
    card = db.execute(
        'SELECT b.id,b.generation,b.sim_id,r.reset_at,r.line_session,r.bank_session,'
        's.iccid,s.imsi,r.toolkit,n.imsi AS slot_imsi, '
        'COALESCE(n.iccid=s.iccid AND s.iccid<>\'\' AND n.imsi=s.imsi,false) AS matches '
        'FROM lines l JOIN bindings b ON b.line_id=l.id JOIN sims s ON b.sim_id=s.id '
        'JOIN native_sim_routes r ON r.binding_id=b.id AND r.generation=b.generation AND r.slot_id=s.slot_id '
        'JOIN remote_sim_credentials c ON c.device_id=l.device_id AND c.ordinal=l.ordinal '
        'AND c.role=2 AND c.line_session_id=r.line_session '
        'JOIN simbank_native_slots n ON n.slot_id=r.slot_id AND n.connection_id=r.bank_session '
        "WHERE l.id=? AND b.desired_state='bound' AND s.enabled=1 AND r.closed_at IS NULL "
        "AND r.reset_at IS NOT NULL AND n.presence='present' AND n.power='on'", (line_id,),
    ).fetchone()
    if card:
        card['epoch'] = fingerprint([card['id'], card['generation'], card['sim_id'], card['iccid'], card['imsi'],
                                     card['line_session'], card['bank_session'], card['reset_at'].isoformat()])
        card['toolkit'] = card['toolkit'] or {}
    return card


def session(db, line_id, epoch):
    return db.execute(
        'SELECT t.*,j.kind,j.status,j.reason,j.actor_id,t.until_at>clock_timestamp() AS fresh, '
        't.preview_until>clock_timestamp() AS preview_fresh '
        'FROM line_toolkit_sessions t JOIN jobs j ON j.id=t.job_id WHERE t.line_id=? AND t.epoch=?',
        (line_id, epoch),
    ).fetchone()


def verified(card, menu, revision):
    if not card or not card['matches'] or not menu or not revision:
        return False
    if card['toolkit'].get('busy') or card['toolkit'].get('revision') != revision:
        return False
    state = card['toolkit']
    if menu['type'] == 0x25:
        return not state.get('pending') and menu == state.get('menu')
    return menu['type'] == 0x24 and menu == state.get('pending')
