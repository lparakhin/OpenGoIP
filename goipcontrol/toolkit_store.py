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


def registration_status(db, line_id, epoch, profile):
    """Read only the current physical card, gateway registration and modem session."""
    row = db.execute(
        'SELECT r.toolkit_status AS reading FROM line_registration_checks r '
        "JOIN bindings b ON b.id=r.binding_id AND b.generation=r.binding_generation AND b.desired_state='bound' "
        'AND b.line_id=r.line_id JOIN gateway_sim_observations g ON g.line_id=r.line_id '
        'JOIN sms_lab_sessions s ON s.line_id=r.line_id AND s.epoch=r.epoch AND s.retired_at IS NULL '
        'JOIN lines l ON l.id=r.line_id LEFT JOIN remote_sim_credentials m ON m.device_id=l.device_id '
        "AND m.ordinal=l.ordinal AND m.role=2 WHERE r.line_id=? AND r.toolkit_status->>'epoch'=? AND r.profile_id=? "
        "AND g.registration='registered' AND g.observed_at>clock_timestamp()-interval '60 seconds' "
        "AND s.network_valid_until>clock_timestamp() AND r.started_at>=g.registration_since "
        "AND (m.module_logout_at IS NULL OR r.started_at>m.module_logout_at) "
        "AND r.toolkit_status->>'checked_at' IS NOT NULL AND NOT EXISTS ("
        'SELECT 1 FROM line_toolkit_sessions t JOIN jobs j ON j.id=t.job_id '
        "WHERE t.line_id=r.line_id AND t.epoch=? AND j.created_at::timestamptz>="
        "(r.toolkit_status->>'started_at')::timestamptz)",
        (line_id, epoch, profile, epoch),
    ).fetchone()
    return row and row['reading']
