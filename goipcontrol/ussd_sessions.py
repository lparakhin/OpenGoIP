"""Operator access to native USSD transcripts and queued menu actions."""

import re

from portal.resources import APIError, audit, row, text


# GHSFVT sends the text without the +CUSD mode. Only use these hints to
# offer a reply field. Never extract or send a command from this text.
_OPTION = re.compile(r'(?<!\S)([0-9]{1,2}|[*#])[ \t]*([>)]|[.:\-–—](?!\d))[ \t]*(?=\S)')
_PLAIN_OPTION = re.compile(
    r'^[ \t]*([0-9*#])[ \t]+(?=[^\W\d_])'
    r'(?!(?:[kmgt]b|[кмгт]б|sms|смс|min(?:utes?)?|мин(?:ут[аы]?)?|руб|usd|eur|дн|days?)\b)',
    re.MULTILINE | re.IGNORECASE,
)
_PROMPT = re.compile(
    r'\b(?:выберите|выбери|введите|укажите|нажмите|ответьте|choose|select|enter|press)\b'
    r'|\b(?:отправьте|пришлите|send|reply)\s+(?:[0-9*#]|номер\b|цифру\b|код\b|yes\b|no\b)'
    r'|\breply with\b', re.IGNORECASE,
)
_NAVIGATION = re.compile(r'(?:назад|выход|далее|ещ[её]|главное меню|back|exit|next|more|cancel)\b', re.IGNORECASE)


def menu_prompt(text):
    """Recognize common numbered menus and requests for user input."""
    if _PROMPT.search(text):
        return True
    choices = set()
    for pattern in (_OPTION, _PLAIN_OPTION):
        for match in pattern.finditer(text):
            choices.add(match[1])
            if len(choices) >= 2 or _NAVIGATION.match(text, match.end()):
                return True
            if pattern is _OPTION and match[2] in ('>', ')'):
                return True
    return False


def transcript(db, user, request_id):
    if user['role'] == 'viewer':
        raise APIError(403, 'An operator or administrator is required')
    request = row(db, 'ussd', request_id, user)
    if request.get('vowifi_id'):
        from . import vowifi_services
        return vowifi_services.transcript(db, request)
    job = db.execute(
        "SELECT id,status,reason,actor_id FROM jobs WHERE kind='ussd.start' AND target_id=? "
        'ORDER BY _row_order DESC LIMIT 1', (request_id,),
    ).fetchone()
    steps = []
    window = None
    if job:
        steps = db.execute(
            'SELECT native_id,phase,command,operation,sent_at::text,replied_at::text,'
            'response,reply_kind,reply_detail,queued_action FROM sms_lab_ussd_steps '
            'WHERE job_id=? ORDER BY native_id', (job['id'],),
        ).fetchall()
        if request['status'] == 'interactive' and (job['actor_id'] == user['id'] or user['role'] == 'admin'):
            window = db.execute(
                'SELECT ceil(extract(epoch FROM least(r.deadline,a.lease_until)-clock_timestamp()))::int AS seconds '
                'FROM sms_lab_runs r JOIN job_attempts a ON a.id=r.attempt_id '
                "WHERE r.job_id=? AND r.state='active' AND r.deadline>clock_timestamp() "
                "AND a.phase='dispatching' AND a.lease_until>clock_timestamp()", (job['id'],),
            ).fetchone()
        del job['actor_id']
    if steps and steps[0]['operation'] == 'request' and steps[0]['command'] is None:
        steps[0]['command'] = request['command']
    can_act = bool(window and window['seconds'] > 0 and steps
                   and steps[-1]['phase'] == 'interactive' and steps[-1]['queued_action'] is None)
    return {'request': request, 'job': job, 'steps': steps, 'can_act': can_act,
            'reply_seconds': window['seconds'] if can_act else None}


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
