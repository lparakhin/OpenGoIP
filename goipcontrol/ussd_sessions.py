"""Operator access to native USSD transcripts and queued menu actions."""

from portal.resources import APIError, audit, row, text


def transcript(db, user, request_id):
    if user['role'] == 'viewer':
        raise APIError(403, 'An operator or administrator is required')
    request = row(db, 'ussd', request_id, user)
    job = db.execute(
        "SELECT id,status,reason,actor_id FROM jobs WHERE kind='ussd.start' AND target_id=? "
        'ORDER BY _row_order DESC LIMIT 1', (request_id,),
    ).fetchone()
    steps = []
    can_act = False
    if job:
        steps = db.execute(
            'SELECT native_id,phase,command,operation,sent_at::text,replied_at::text,'
            'response,reply_kind,reply_detail,queued_action FROM sms_lab_ussd_steps '
            'WHERE job_id=? ORDER BY native_id', (job['id'],),
        ).fetchall()
        if request['status'] == 'interactive' and (job['actor_id'] == user['id'] or user['role'] == 'admin'):
            can_act = db.execute(
                'SELECT 1 FROM sms_lab_runs r JOIN job_attempts a ON a.id=r.attempt_id '
                "WHERE r.job_id=? AND r.state='active' AND r.deadline>clock_timestamp() "
                "AND a.phase='dispatching' AND a.lease_until>clock_timestamp()", (job['id'],),
            ).fetchone() is not None
        del job['actor_id']
    if steps and steps[0]['operation'] == 'request' and steps[0]['command'] is None:
        steps[0]['command'] = request['command']
    can_act = bool(can_act and steps
                   and steps[-1]['phase'] == 'interactive' and steps[-1]['queued_action'] is None)
    return {'request': request, 'job': job, 'steps': steps, 'can_act': can_act}


def queue_action(db, user, request, body):
    action = body['action']
    if body.keys() - {'action', 'step_id', 'command'} or type(body.get('step_id')) is not int:
        raise APIError(422, 'Select the current USSD step')
    command = None
    if action == 'reply':
        from .sms_profiles import validate_ussd
        command = text(body, 'command', required=True, limit=182)
        validate_ussd(command)
    elif 'command' in body:
        raise APIError(422, 'Close does not take a USSD response')
    step = db.execute(
        "SELECT s.native_id,s.phase,s.queued_action,j.actor_id,j.id FROM jobs j "
        "JOIN job_plans p ON p.job_id=j.id JOIN sms_lab_runs r ON r.job_id=j.id "
        "JOIN sms_lab_ussd_steps s ON s.job_id=j.id JOIN job_attempts a ON a.id=r.attempt_id "
        "WHERE j.kind='ussd.start' AND j.target_id=? AND p.execution_mode='sms_native' "
        "AND r.state='active' AND r.deadline>clock_timestamp() AND a.phase='dispatching' "
        "AND a.lease_until>clock_timestamp() ORDER BY s.native_id DESC LIMIT 1", (request['id'],),
    ).fetchone()
    if (step is None or step['phase'] != 'interactive' or step['native_id'] != body['step_id']
            or step['queued_action'] is not None):
        raise APIError(409, 'The USSD response window expired or the step changed. Refresh the session.')
    if user['role'] != 'admin' and user['id'] != step['actor_id']:
        raise APIError(403, 'Only the operator who opened the session can send a reply')
    db.execute('UPDATE sms_lab_ussd_steps SET queued_action=?,queued_command=?,queued_by=? WHERE native_id=?',
               (action, command, user['id'], step['native_id']))
    audit(db, user, 'ussd.' + action, request['id'])
    return {'id': request['id'], 'job_id': step['id']}
