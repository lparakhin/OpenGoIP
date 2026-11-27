"""Free voice routes and the welcome SMS evidence for their approval."""

from datetime import timedelta
import re
from urllib.parse import urlsplit

from goipcore.free_calls import welcome_numbers
from goipcore.subscription import destination, fields, integer, string
from portal.db import uid
from portal.resources import APIError, audit, row

from . import network_store
from .balance import serial
from .subscription_store import event, sim_identity


WELCOME_VALIDITY = timedelta(days=30)


def operator_scope(projection):
    subscription = projection['subscription']
    if subscription['brand_state'] == 'conflict' or not subscription['home_plmn']:
        return None
    brand = (subscription['brand'] or {}).get('operator_id', '')
    return subscription['home_plmn'], brand


def capture(db, context, epoch, event_id, text):
    numbers = welcome_numbers(text)
    if not numbers or not context or not context['sim_id']:
        return
    received = db.execute('SELECT received_at FROM sms_lab_events WHERE id=? AND NOT collision', (event_id,)).fetchone()
    if received is None:
        return
    now = received['received_at']
    projection = network_store.snapshot(db, context, now)
    cs = projection['domains']['CS']
    serving = projection['serving']['plmn']
    operator = operator_scope(projection)
    if (not serving or operator is None or cs['freshness'] != 'fresh' or cs['roaming_state'] != 'roaming'
            or cs['registration_state'] != 'registered_roaming' or cs['report']['epoch'] != epoch):
        return
    sim = row(db, 'sims', context['sim_id'])
    for priority, dial in enumerate(numbers):
        ident = uid()
        db.execute('INSERT INTO free_call_destinations (id,home_plmn,brand,serving_plmn,dial,priority,sms_event_id,sim_id,identity, '
                   'observed_at,expires_at) VALUES(?,?,?,?,?,?,?,?,?,?,?)',
                   (ident,*operator,serving,dial,priority,event_id,sim['id'],sim_identity(sim),now,now+WELCOME_VALIDITY))
        event(db, sim['id'], 'sim.activity.call.welcome_number', ident, 'pending_review')


def select(db, sim, context, projection, now, preferred=None):
    operator = operator_scope(projection)
    if operator is None:
        return None, 'free_call_operator_unconfirmed'
    if context['roaming'] == 'home' and context['serving_plmn'] == operator[0]:
        scope = 'serving_plmn IS NULL'
        parameters = operator
        missing = 'free_call_home_number_missing'
    elif context['roaming'] == 'roaming':
        scope = 'serving_plmn=? AND sim_id=? AND identity=?'
        parameters = (*operator,context['serving_plmn'],sim['id'],sim_identity(sim))
        missing = 'free_call_roaming_number_missing_or_unapproved'
    else:
        return None, 'free_call_network_unconfirmed'
    found = db.execute('SELECT id,dial FROM free_call_destinations WHERE home_plmn=? AND brand=? AND ' + scope +
                       ' AND approved_at<=? AND retired_at IS NULL AND expires_at>? '
                       'ORDER BY (dial=?) DESC NULLS LAST,priority,observed_at DESC,dial,id LIMIT 1',
                       (*parameters,now,now,preferred or '')).fetchone()
    return found, None if found else missing


def entry(db, ident):
    record = db.execute('SELECT * FROM free_call_destinations WHERE id=?',(ident,)).fetchone()
    if record is None:
        raise APIError(404, 'Free call number not found')
    return record


def public(record, now):
    data = {key:record[key] for key in ('id','home_plmn','brand','serving_plmn','dial','priority','source_url','source_note',
            'sms_event_id','sim_id','observed_at','expires_at','approved_by','approved_at','retired_at')}
    data['state'] = ('retired' if record['retired_at'] else 'expired' if record['expires_at']<=now else
                     'approved' if record['approved_at'] else 'pending_review')
    return serial(data)


def details(db, ident, now):
    record = entry(db, ident)
    result = public(record, now)
    if record['sms_event_id']:
        source = db.execute("SELECT metadata->>'srcnum' AS sender,text FROM sms_lab_events WHERE id=?",
                            (record['sms_event_id'],)).fetchone()
        result['welcome_sms'] = source
    return result


def add_home(db, user, body, now):
    fields(body, ('home_plmn','dial','source_url','source_note'), ('brand','priority','valid_days'))
    plmn = string(body['home_plmn'],6)
    if not re.fullmatch('[0-9]{5,6}',plmn):
        raise ValueError('Use a five or six digit home PLMN')
    source_url = string(body['source_url'],1024)
    source = urlsplit(source_url)
    if (source.scheme != 'https' or not source.hostname or '.' not in source.hostname
            or source.username or source.password or '\\' in source_url or any(c.isspace() for c in source_url)):
        raise ValueError('Use the HTTPS address of the official operator page')
    dial = destination(body['dial'],service=True)
    brand = string(body['brand'],64) if body.get('brand') != '' and 'brand' in body else ''
    priority = integer(body.get('priority',100),0,1000)
    note = string(body['source_note'],500)
    until = now + timedelta(days=integer(body.get('valid_days',365),1,365))
    ident = uid()
    record = db.execute('INSERT INTO free_call_destinations (id,home_plmn,brand,dial,priority,source_url,source_note,observed_at, '
                        'expires_at,approved_by,approved_at) VALUES(?,?,?,?,?,?,?,?,?,?,?) RETURNING *',
                        (ident,plmn,brand,dial,priority,source_url,note,now,until,user['id'],now)).fetchone()
    audit(db,user,'activity.free_call.home_added',ident)
    return public(record,now)


def change(db, user, ident, operation, body, now):
    fields(body, ())
    record = entry(db, ident)
    if operation == 'approve':
        if (not record['sms_event_id'] or record['retired_at'] or record['expires_at']<=now or record['approved_at']
                or record['identity'] != sim_identity(row(db,'sims',record['sim_id']))):
            raise APIError(409, 'The welcome SMS number cannot be approved in its current state')
        db.execute('UPDATE free_call_destinations SET approved_by=?,approved_at=? WHERE id=?', (user['id'],now,ident))
    elif not record['retired_at']:
        db.execute('UPDATE free_call_destinations SET retired_at=? WHERE id=?', (now,ident))
    else:
        raise APIError(409, 'The free call number is already retired')
    audit(db,user,'activity.free_call.' + operation,ident)
    return public(entry(db, ident),now)
