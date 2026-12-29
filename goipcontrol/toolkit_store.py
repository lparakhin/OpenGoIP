"""Fence toolkit observations and prompts to one physical card, reset and Remote SIM session pair."""

from datetime import datetime

from .network_store import fingerprint
from .simbank_observations import matches_card


def corroborating_report(db, line_id, card):
    """A partial slot report needs independent evidence on this reset and session pair."""
    from .gateway_sim import binding_reports
    report = binding_reports(db, [line_id]).get(line_id)
    if not (report and report['gateway_report_fresh'] and report['observed_state'] == 'bound'
            and report['gateway_report_phase'] == 'current_exchange' and report['binding_id'] == card['id']
            and report['generation'] == card['generation'] and report['sim_id'] == card['sim_id']
            and datetime.fromisoformat(report['gateway_observed_at']) >= card['reset_at']):
        return None
    # Do not combine two partial LOGINs or infer a card from an operator or ATR.
    if (matches_card(card, report['gateway_iccid'], report['gateway_imsi'])
            and any(card['slot_' + key] and card['slot_' + key] == report['gateway_' + key]
                    for key in ('iccid', 'imsi'))):
        return report
    return None


def current(db, line_id):
    card = db.execute(
        'SELECT b.id,b.generation,b.sim_id,r.reset_at,r.line_session,r.bank_session,'
        's.iccid,s.imsi,r.toolkit,n.iccid AS slot_iccid,n.imsi AS slot_imsi '
        'FROM lines l JOIN bindings b ON b.line_id=l.id JOIN sims s ON b.sim_id=s.id '
        'JOIN native_sim_routes r ON r.binding_id=b.id AND r.generation=b.generation AND r.slot_id=s.slot_id '
        'JOIN remote_sim_credentials c ON c.device_id=l.device_id AND c.ordinal=l.ordinal '
        'AND c.role=2 AND c.line_session_id=r.line_session '
        'JOIN simbank_native_slots n ON n.slot_id=r.slot_id AND n.connection_id=r.bank_session '
        "WHERE l.id=? AND b.desired_state='bound' AND s.enabled=1 AND r.closed_at IS NULL "
        "AND r.reset_at IS NOT NULL AND n.presence='present' AND n.power='on'", (line_id,),
    ).fetchone()
    if card:
        card['conflict'] = any(card[key] and card['slot_' + key] and card[key] != card['slot_' + key]
                               for key in ('iccid', 'imsi'))
        card['matches'] = bool(card['iccid'] and card['imsi'] and card['slot_iccid'] == card['iccid']
                               and card['slot_imsi'] == card['imsi'])
        if (not card['matches'] and matches_card(card, card['slot_iccid'], card['slot_imsi'])
                and (report := corroborating_report(db, line_id, card))):
            card['read_confirmed'] = True
            # Only a complete current identifier pair can authorize interaction.
            if card['iccid'] and card['imsi']:
                card['matches'] = all(card[key] == (card['slot_' + key] or report['gateway_' + key])
                                      for key in ('iccid', 'imsi'))
        card['epoch'] = fingerprint([card['id'], card['generation'], card['sim_id'], card['iccid'], card['imsi'],
                                     card['slot_iccid'], card['slot_imsi'],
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
        "WHERE t.line_id=r.line_id AND t.epoch=? AND "
        "COALESCE((SELECT max(a.dispatch_started_at) FROM job_attempts a WHERE a.job_id=j.id),"
        "j.created_at::timestamptz)>="
        "(r.toolkit_status->>'started_at')::timestamptz)",
        (line_id, epoch, profile, epoch),
    ).fetchone()
    return row and row['reading']
