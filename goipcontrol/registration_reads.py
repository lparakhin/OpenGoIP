"""Persist read-only packet, SIM Toolkit and FPLMN checks for the current registration."""

import json

from goipcore import toolkit
from portal.db import uid

from . import sms_profiles


def file_deferred(item):
    """Older workers proved non-dispatch only when waiting for a quiet channel."""
    return item.get('deferred', item.get('reason') == 'The gateway AT channel did not become idle in time.')


def menu_check(lines):
    """Keep availability only. A modem cache can contain text from a previous SIM."""
    if len(lines) != 1:
        return 'unavailable'
    try:
        menu = toolkit.indication(lines[0])
    except ValueError:
        return 'unavailable'
    if menu is None:
        return 'empty'
    if menu.get('type') != 0x25:
        return 'unavailable'
    return 'cached' if menu.get('items') else 'empty'


def public_result(run):
    return {key: value for key, value in run.observation.items() if not key.startswith('_')}


def activated(db, run):
    # A full readback already contains the packet report. Do not query
    # the same settings a second time or discard the confirmed address.
    result = public_result(run)
    if not (result.get('contexts_complete') and result.get('attached') is True
            and result.get('packet_registration') in (1, 5) and result.get('supported')):
        return
    db.execute(
        'UPDATE line_registration_checks r SET reads=reads || jsonb_build_object('
        "'pdp',jsonb_build_object('id',?::text,'created_at',v.started_at,'status','succeeded',"
        "'observed_at',clock_timestamp(),'observation',?::jsonb)) FROM line_pdp_defaults v "
        'WHERE v.line_id=? AND v.session_id=? AND v.lease_until>clock_timestamp() AND '
        '(r.line_id,r.binding_id,r.binding_generation,r.profile_id,r.epoch)='
        '(v.line_id,v.binding_id,v.binding_generation,v.profile_id,v.epoch)',
        (uid(), json.dumps(result), run.admission.line_id, run.session_id),
    )


def reserve(db, run, seconds):
    if run.read_target == 'stk':
        db.execute(
            "UPDATE line_registration_checks SET session_id=?,phase='stk',last_turn_at=clock_timestamp(),"
            "lease_until=clock_timestamp()+? * interval '1 second',toolkit_status=jsonb_build_object("
            "'started_at',clock_timestamp(),'epoch',?::text) WHERE line_id=?",
            (run.session_id, seconds, run.card_epoch, run.admission.line_id),
        )
        return
    # ATSTART opens the bridge, but sends no modem command. Keep that
    # distinction durable across a restart, until the first CRSM dispatch.
    db.execute(
        "UPDATE line_registration_checks SET phase=?,last_turn_at=clock_timestamp(),"
        "packet_backoff=CASE WHEN ? AND jsonb_exists(reads,'pdp') THEN least(4,packet_backoff+1) ELSE packet_backoff END,"
        'session_id=?,lease_until=clock_timestamp()+? * interval \'1 second\','
        'reads=reads || jsonb_build_object(?::text,jsonb_build_object('
        "'id',?::text,'created_at',clock_timestamp(),'status','dispatching','card',?::text,"
        "'expires_at',clock_timestamp()+? * interval '1 second') || "
        "CASE WHEN ? THEN jsonb_build_object('deferred',true,'backoff',"
        "CASE WHEN reads#>>'{fplmn,card}'=? AND reads#>>'{fplmn,status}' IN ('dispatching','unknown') "
        "THEN least(4,COALESCE((reads#>>'{fplmn,backoff}')::int,0)+1) ELSE 0 END) "
        "ELSE '{}'::jsonb END) WHERE line_id=?",
        (run.read_target, run.read_target == 'pdp', run.session_id, seconds, run.read_target, uid(), run.card_epoch,
         seconds, run.read_target == 'fplmn', run.card_epoch, run.admission.line_id),
    )


def defer_file(db, run, deferred):
    """Only mark a command unsent before dispatch or after a complete INFO reply."""
    return db.execute(
        "UPDATE line_registration_checks SET reads=jsonb_set(reads,'{fplmn,deferred}',to_jsonb(?::boolean)) "
        "WHERE line_id=? AND session_id=? AND lease_until>clock_timestamp() AND phase='fplmn' "
        "AND reads#>>'{fplmn,card}'=? AND reads#>>'{fplmn,status}'='dispatching'",
        (deferred, run.admission.line_id, run.session_id, run.card_epoch),
    ).rowcount == 1


def finish(db, run, status, reason):
    if run.read_target == 'stk':
        result = {'probe': run.toolkit.report()} if run.toolkit else (
            public_result(run) if status == 'succeeded' else {})
        db.execute(
            "UPDATE line_registration_checks SET lease_until=NULL,toolkit_status=toolkit_status || "
            "jsonb_build_object('status',?::text,'checked_at',clock_timestamp(),'result',?::jsonb) "
            "WHERE line_id=? AND session_id=? AND lease_until>clock_timestamp()",
            (status, json.dumps(result), run.admission.line_id, run.session_id),
        )
        return
    # Only normalized results from a completed read are usable snapshots.
    public = public_result(run)
    db.execute(
        'UPDATE line_registration_checks SET lease_until=NULL,'
        'packet_backoff=CASE WHEN ? THEN 0 ELSE packet_backoff END,'
        'reads=jsonb_set(reads,ARRAY[?::text],(reads->?::text) || jsonb_build_object('
        "'status',?::text,'reason',?::text,'observed_at',clock_timestamp(),'observation',?::jsonb)) "
        'WHERE line_id=? AND session_id=? AND lease_until>clock_timestamp()',
        (run.read_target == 'pdp' and status == 'succeeded' and bool(public.get('contexts_complete')),
         run.read_target, run.read_target, status, reason, json.dumps(public if status == 'succeeded' else None),
         run.admission.line_id, run.session_id),
    )


def saved(db, line, report):
    """Invalidate on a new session, a new card or a later manual operation."""
    if report.get('registration_state') != 'registered' or report.get('observed_state') != 'bound':
        return {}
    rows = db.execute(
        "SELECT x.key AS target,x.value AS reading,r.phase=x.key AND r.lease_until>clock_timestamp() AND "
        "(x.value->>'expires_at')::timestamptz>clock_timestamp() AS busy,"
        "(x.value->>'observed_at')::timestamptz<=clock_timestamp()-interval '5 minutes' AS expired "
        "FROM line_registration_checks r CROSS JOIN LATERAL jsonb_each(r.reads) x "
        'JOIN lines l ON l.id=r.line_id JOIN devices d ON d.id=l.device_id '
        'JOIN sms_lab_sessions s ON s.line_id=l.id AND s.epoch=r.epoch AND s.retired_at IS NULL '
        'LEFT JOIN remote_sim_credentials m ON m.device_id=l.device_id AND m.ordinal=l.ordinal AND m.role=2 '
        'LEFT JOIN native_sim_routes n ON n.binding_id=r.binding_id AND n.generation=r.binding_generation '
        f'WHERE l.id=? AND r.profile_id={sms_profiles.LINE_PROFILE} AND r.binding_id=? AND r.binding_generation=? '
        'AND r.started_at>=?::timestamptz AND s.network_valid_until>clock_timestamp() '
        'AND (m.module_logout_at IS NULL OR r.started_at>m.module_logout_at) '
        'AND (n.card_at IS NULL OR r.started_at>=n.card_at) '
        "AND (n.reset_at IS NULL OR (x.value->>'created_at')::timestamptz>=n.reset_at) "
        "AND NOT EXISTS (SELECT 1 FROM jobs j JOIN job_plans p ON p.job_id=j.id "
        "WHERE j.target_id=l.id AND j.kind='radio.control' AND p.binding_id=r.binding_id "
        "AND p.binding_generation=r.binding_generation AND j.status IN ('succeeded','failed','unknown') "
        # A manual job can follow the automatic read in the same second.
        # Both dispatch and automatic reads use the precise database clock.
        "AND COALESCE((SELECT max(a.dispatch_started_at) FROM job_attempts a WHERE a.job_id=j.id),"
        "j.created_at::timestamptz)>=(x.value->>'created_at')::timestamptz AND "
        "(j.payload::jsonb->>'target'=x.key OR (j.payload::jsonb->>'target'='operator' "
        "AND j.payload::jsonb->>'action'='apply')))",
        (line, report['binding_id'], report['generation'], report['line_registration_since']),
    ).fetchall()
    results = {}
    for row in rows:
        item, target = row['reading'], row['target']
        card = item.pop('card', None)
        item.pop('expires_at', None)
        if target == 'fplmn':
            from .fplmn_store import card_epoch
            if not card or card != card_epoch(db, line, report):
                continue
            if item['status'] == 'succeeded' and row['expired']:
                item['refresh_required'] = True
        if item['status'] == 'dispatching' and not row['busy']:
            item.update(status='unknown', reason='The automatic read expired. Check the line again.')
        if target == 'fplmn':
            if item['status'] == 'unknown' and file_deferred(item):
                item['retry_pending'] = True
            item.pop('deferred', None)
            item.pop('backoff', None)
        results[target] = dict(item, request={'target': target, 'action': 'read'}, source='registration',
                               observation=item.get('observation'), observed_at=item.get('observed_at'),
                               reason=item.get('reason'))
    return results
