"""Restrict a SIM file change to a recent read on the same line and card session."""

from . import registration_reads
from .network_store import fingerprint


REFRESH = 'Read FPLMN again for the current SIM and modem session.'


def card_epoch(db, line_id, report):
    context = db.execute(
        'SELECT s.epoch, r.line_session, r.bank_session, r.softsim_fence, r.reset_at::text AS reset_at, '
        'r.closed_at, r.toolkit FROM sms_lab_sessions s '
        'LEFT JOIN native_sim_routes r ON r.binding_id=? AND r.generation=? '
        'WHERE s.line_id=? AND s.retired_at IS NULL',
        (report['binding_id'], report['generation'], line_id),
    ).fetchone()
    if not context or context.pop('closed_at'):
        return None
    toolkit = context.pop('toolkit') or {}
    if toolkit.get('busy') or toolkit.get('pending'):
        return None
    if report.get('gateway_report_phase') not in (None, 'current_exchange'):
        return None
    return fingerprint([line_id, report['binding_id'], report['generation'], report['sim_id'],
                        report['gateway_iccid'], report['gateway_imsi'], context])


def manual_read(db, line_id, report, profile):
    """Keep the last verified list visible only for this card and modem session."""
    row = db.execute(
        'SELECT j.id, j.status, r.observation, r.observed_at>clock_timestamp()-interval \'5 minutes\' AS fresh '
        'FROM jobs j JOIN job_plans p ON p.job_id=j.id LEFT JOIN line_radio_results r ON r.job_id=j.id '
        "WHERE j.target_id=? AND j.kind='radio.control' AND (j.payload::jsonb->>'target'='fplmn' "
        "OR (j.payload::jsonb->>'target'='operator' AND j.payload::jsonb->>'action'='apply')) "
        "AND j.status IN ('succeeded','failed','unknown') AND p.binding_id=? AND p.binding_generation=? "
        'AND p.profile_id=? ORDER BY j._row_order DESC LIMIT 1',
        (line_id, report['binding_id'], report['generation'], profile),
    ).fetchone()
    if row and row['status'] == 'succeeded' and row['observation']:
        obs = row['observation']
        if ('fplmn' in obs and obs.get('_card_epoch')
                and obs['_card_epoch'] == card_epoch(db, line_id, report)):
            return row
    return None


def snapshot(db, line_id, report, profile):
    """Only a recent, unmodified snapshot can authorize an update."""
    cached = registration_reads.saved(db, line_id, report).get('fplmn')
    if cached:
        if cached['status'] == 'succeeded' and not cached.get('refresh_required'):
            return cached['id'], cached['observation']['fplmn']
        return None, None
    row = manual_read(db, line_id, report, profile)
    if row and row['fresh']:
        return row['id'], row['observation']['fplmn']
    return None, None


def prepare(db, line_id, report, profile, request):
    if request['action'] == 'read':
        return (None if card_epoch(db, line_id, report) else 'Wait for the current SIM session.'), None
    ident, slots = snapshot(db, line_id, report, profile)
    if ident != request['snapshot'] or not slots:
        return REFRESH, None
    if not any(slots) or ('value' in request and request['value'] not in slots):
        return 'The selected network is not in FPLMN.', None
    return None, slots
