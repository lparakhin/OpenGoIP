"""Explicit administrator actions for the SIM Toolkit in GoIP lines."""

import json
import re

from goipcore import toolkit
from portal.api import job
from portal.inventory import require_admin
from portal.resources import APIError, audit, row

from . import physical_sim, sms_profiles, toolkit_store
from .gateway_sim import binding_reports
from .jobs import QueueError, queue_in_transaction
from .native_radio import sim_issue
from .network_store import fingerprint
from .radio_api import PENDING, radio_endpoint


ROUTE = re.compile(r'/api/v1/lines/([^/]+)/toolkit')


def context(db, settings, actor, line_id):
    require_admin(actor)
    row(db, 'lines', line_id, actor)
    card = toolkit_store.current(db, line_id)
    if not card:
        report = binding_reports(db, [line_id]).get(line_id, {})
        if report.get('sim_id'):
            row(db, 'sims', report['sim_id'], actor)
            if report.get('source_kind') == 'software_sim':
                return None, None, 'The SIM Toolkit menu is unavailable for SoftSIM.'
            if report.get('remote_sim_path') == 'relay_wait_reset':
                return None, None, 'Remote SIM is online. Waiting for the gateway to request a card reset.'
        return None, None, 'Waiting for an active physical SIM Bank connection.'
    row(db, 'sims', card['sim_id'], actor)
    profile, issue = radio_endpoint(db, settings, line_id, 'operator')
    if profile in sms_profiles.TOOLKIT_G610_IDS:
        if 'toolkit.probe' not in row(db, 'device_profiles', profile)['capabilities']:
            issue = 'The device profile does not permit the SIM Toolkit check.'
        elif card['toolkit'].get('busy') or card['toolkit'].get('pending'):
            issue = 'Waiting for the modem to finish the SIM request.'
    elif not issue and profile not in sms_profiles.TOOLKIT_SESSION_IDS:
        issue = 'This modem supports passive SIM menu observations only.'
    if not issue and db.execute("SELECT id FROM jobs WHERE target_id=? AND kind='radio.control' "
                                "AND status=ANY(?)", (line_id, list(PENDING))).fetchone():
        issue = 'Waiting for the modem to finish the radio operation.'
    if card.get('conflict'):
        issue = 'The SIM Bank reports a different ICCID or IMSI. Check the assigned card.'
    elif not card['matches']:
        issue = ('Only the modem status is available. Waiting for the SIM Bank to report both identifiers.'
                 if card.get('read_confirmed') else 'Waiting for the SIM Bank to confirm the assigned card.')
    if not issue:
        issue = sim_issue(binding_reports(db, [line_id]).get(line_id, {}))
    return card, profile, issue


def read(db, settings, actor, line_id):
    card, profile, issue = context(db, settings, actor, line_id)
    result = {'available': not issue and profile in sms_profiles.TOOLKIT_SESSION_IDS, 'reason': issue}
    if not card or not (card['matches'] or card.get('read_confirmed')):
        return result
    if not card['matches']:
        reading = toolkit_store.registration_status(db, line_id, card['epoch'], profile)
        if reading:
            result.update(checked_at=reading['checked_at'], status=reading['status'],
                          enabled=reading['result'].get('enabled'))
        return result
    state = card['toolkit']
    pending = state.get('pending')
    menu = pending if pending and pending['type'] == 0x24 else state.get('menu')
    result.update(epoch=card['epoch'], event=state.get('event'), at=state.get('at'), menu=menu,
                  pending_type=pending['type'] if pending else None,
                  imsi=card['slot_imsi'], imsis=physical_sim.detected(db, [card['sim_id']]).get(card['sim_id'], []))
    session = toolkit_store.session(db, line_id, card['epoch'])
    if profile in sms_profiles.TOOLKIT_G610_IDS:
        if session and session['kind'] != 'toolkit.probe':
            session = None
        result['probe'] = {'ready': not issue and not (session and session['status'] in PENDING)}
        if session and session['probe']:
            result['probe'].update(session['probe'])
    elif session and session['kind'] == 'toolkit.probe':
        session = None
    if session:
        result.update(status=session['status'], reason=issue or session['reason'], enabled=session['enabled'])
        # A previous SIM can leave a menu in the module. Never expose a cached
        # item as a card observation or a selectable prompt.
        if (result['available'] and not menu and not pending and not state.get('busy')
                and session['actor_id'] == actor['id'] and session['status'] == 'succeeded'
                and session['kind'] == 'toolkit.session' and session['preview_fresh']
                and session['cache_preview'] and session['revision'] == state.get('revision')):
            result['cache_preview'] = session['cache_preview']
        if session['status'] in PENDING:
            result['state'] = session['state']
            if (result['available'] and session['actor_id'] == actor['id'] and session['fresh'] and not session['action']
                    and session['status'] == 'dispatching' and session['prompt']
                    and toolkit_store.verified(card, session['menu'], session['revision'])):
                result.update(prompt=session['prompt'], expires=session['until_at'].isoformat())
    if not issue and not result.get('state'):
        reading = toolkit_store.registration_status(db, line_id, card['epoch'], profile)
        if reading:
            result.update(checked_at=reading['checked_at'], status=reading['status'], reason=None)
            if 'probe' in result:
                result['probe'] = dict(reading['result'].get('probe', {}), ready=True, checked_at=reading['checked_at'])
            else:
                result['enabled'] = reading['result'].get('enabled')
                if 'menu_check' in reading['result'] and not menu and not pending and state.get('event') != 'removed':
                    result['menu_check'] = reading['result']['menu_check']
                if result['enabled'] is None:
                    result['reason'] = 'The modem did not confirm its SIM Toolkit status.'
    return result


def write(db, settings, user, line_id, body, idem):
    require_admin(user)
    if not isinstance(body, dict):
        raise APIError(422, 'Invalid toolkit request.')
    if not idem or len(idem) > 200:
        raise APIError(400, 'Required: Idempotency-Key')
    action = body.get('action')
    probe = action in ('probe', 'recheck')
    if not probe and action not in ('read', 'select', 'back', 'cancel', 'close'):
        raise APIError(422, 'Invalid toolkit action.')
    keys = {'action', 'epoch'}
    if not probe and action != 'read':
        keys.add('prompt')
    if action == 'select':
        keys.add('item')
    if set(body) != keys or (action == 'select' and type(body['item']) is not int):
        raise APIError(422, 'Complete only the fields for this toolkit action.')
    scope = f'POST/api/v1/lines/{line_id}/toolkit'
    mark = fingerprint(body)
    with db.write_transaction():
        actor = db.execute("SELECT id,username,role FROM users WHERE id=? AND enabled=1 AND role='admin'",
                           (user['id'],)).fetchone()
        if not actor:
            raise APIError(403, 'Administrator permissions are required.')
        card, profile, issue = context(db, settings, actor, line_id)
        saved = db.execute('SELECT fingerprint,response FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                           (actor['id'], scope, idem)).fetchone()
        if saved:
            if saved['fingerprint'] != mark:
                raise APIError(409, 'Idempotency-Key was used with different content')
            return json.loads(saved['response'])
        if issue or card['epoch'] != body['epoch']:
            raise APIError(409, issue or 'The SIM session changed. Refresh the line.')
        if probe != (profile in sms_profiles.TOOLKIT_G610_IDS):
            raise APIError(409, 'This SIM Toolkit operation is unavailable on the current modem.')
        if probe or action == 'read':
            if action == 'probe':
                previous = toolkit_store.session(db, line_id, card['epoch'])
                if previous and previous['kind'] == 'toolkit.probe':
                    raise APIError(409, 'This SIM session already has a check. Refresh the result.')
            if db.execute("SELECT id FROM jobs WHERE target_id=? AND kind=ANY(?) AND status=ANY(?)",
                          (line_id, list(sms_profiles.AT_JOBS), list(PENDING))).fetchone():
                raise APIError(409, 'Another AT operation is using this line. Try again when it finishes.')
            kind = 'toolkit.probe' if probe else 'toolkit.session'
            ident = job(db, actor, kind, line_id, {'action': 'probe' if probe else 'read', 'epoch': card['epoch']})
            try:
                queue_in_transaction(db, ident, 'sms_native')
            except QueueError as error:
                raise APIError(409, str(error)) from error
            db.execute("INSERT INTO line_toolkit_sessions(line_id,job_id,epoch,state) VALUES(?,?,?,'reading') "
                       "ON CONFLICT(line_id) DO UPDATE SET job_id=excluded.job_id,epoch=excluded.epoch,"
                       "state='reading',prompt=NULL,revision=NULL,menu=NULL,action=NULL,enabled=NULL,until_at=NULL,"
                       "probe=NULL,cache_preview=NULL,preview_until=NULL",
                       (line_id, ident, card['epoch']))
        else:
            session = toolkit_store.session(db, line_id, card['epoch'])
            if (not session or session['actor_id'] != actor['id'] or session['status'] != 'dispatching'
                    or not session['fresh'] or not session['enabled'] or session['action'] or not session['prompt']
                    or session['prompt'] != body['prompt']
                    or not toolkit_store.verified(card, session['menu'], session['revision'])):
                raise APIError(409, 'This SIM menu is no longer active.')
            ident = session['job_id']
            if action != 'close':
                try:
                    toolkit.choice(session['menu'], body)
                except ValueError as error:
                    raise APIError(422, 'Choose a current SIM menu item.') from error
            elif session['menu']['type'] != 0x25:
                raise APIError(422, 'Use Cancel to end a pending selection.')
            db.execute("UPDATE line_toolkit_sessions SET state='queued',action=?::jsonb WHERE job_id=?",
                       (json.dumps(body), ident))
            audit(db, actor, 'toolkit.' + action, ident)
        result = {'job_id': ident}
        db.execute('INSERT INTO idempotency(actor_id,scope,idem,fingerprint,response) VALUES(?,?,?,?,?)',
                   (actor['id'], scope, idem, mark, json.dumps(result)))
        return result
