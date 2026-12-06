"""Free voice routes and the welcome SMS evidence for their approval."""

from datetime import timedelta
import re
from urllib.parse import urlsplit

from goipcore.free_calls import welcome_numbers
from goipcore.sim_identity import reference, single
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
        scope = 'serving_plmn IS NULL AND NOT all_roaming_networks'
        parameters = operator
        missing = 'free_call_home_number_missing'
    elif context['roaming'] == 'roaming':
        scope = '(all_roaming_networks OR (serving_plmn=? AND (sim_id IS NULL OR (sim_id=? AND identity=?))))'
        parameters = (*operator,context['serving_plmn'],sim['id'],sim_identity(sim))
        missing = 'free_call_roaming_number_missing_or_unapproved'
    else:
        return None, 'free_call_network_unconfirmed'
    found = db.execute('SELECT id,dial FROM free_call_destinations WHERE home_plmn=? AND brand=? AND ' + scope +
                       ' AND approved_at<=? AND retired_at IS NULL AND expires_at>? '
                       'ORDER BY all_roaming_networks DESC,(dial=?) DESC,(sim_id IS NOT NULL) DESC,(sms_event_id IS NULL) DESC, '
                       'priority,observed_at DESC,dial,id LIMIT 1',
                       (*parameters,now,now,preferred or '')).fetchone()
    return found, None if found else missing


def entry(db, ident):
    record = db.execute('SELECT * FROM free_call_destinations WHERE id=?',(ident,)).fetchone()
    if record is None:
        raise APIError(404, 'Free call number not found')
    return record


def operator_labels(db):
    catalog = network_store.registry(db)['data']
    networks = {network['plmn']: network for network in catalog['networks']}
    brands = {}
    for rule in catalog['mvno_rules']:
        brands.setdefault((rule['plmn'], rule['operator_id']), set()).add(rule['brand'])
    return networks, brands


def operator_info(labels, plmn, brand=''):
    networks, brands = labels
    countries, reference_networks = reference()
    network = networks.get(plmn, {})
    network_name = network.get('name') or single(reference_networks.get(plmn))
    name = (single(brands.get((plmn, brand))) or brand) if brand else network_name
    return {'home_plmn': plmn, 'brand': brand, 'name': name, 'network_name': network_name,
            'country': network.get('country') or single(countries.get(plmn[:3]))}


def operator_directory(db, now, query, *, catalog=False):
    labels = operator_labels(db)
    if catalog:
        networks, brands = labels
        _, reference_networks = reference()
        plmns = networks.keys() | {plmn for plmn, names in reference_networks.items()
                                  if single(names) and re.fullmatch(r'[0-9]{5,6}', plmn)}
        if re.fullmatch(r'[0-9]{5,6}', query):
            plmns.add(query)
        items = [operator_info(labels, plmn, brand) for plmn, brand in
                 [(plmn, '') for plmn in plmns] + list(brands)]
    else:
        rows = db.execute(
            'SELECT home_plmn,brand,count(*) FILTER (WHERE NOT roaming) AS home_count, '
            'count(*) FILTER (WHERE roaming) AS roaming_count, '
            'min(dial) FILTER (WHERE NOT roaming AND usable) AS home_dial, '
            'coalesce(min(dial) FILTER (WHERE all_roaming_networks AND usable), '
            'min(dial) FILTER (WHERE roaming AND usable)) AS roaming_dial '
            'FROM (SELECT home_plmn,brand,dial,all_roaming_networks, '
            '(all_roaming_networks OR serving_plmn IS NOT NULL) AS roaming, '
            'approved_at<=? AND expires_at>? AND retired_at IS NULL AS usable FROM free_call_destinations) numbers '
            'GROUP BY home_plmn,brand',
            (now, now),
        ).fetchall()
        items = [{**item, **operator_info(labels, item['home_plmn'], item['brand'])} for item in rows]
    terms = query.casefold().split()
    if terms:
        items = [item for item in items if all(term in ' '.join(
            str(item[key] or '') for key in ('home_plmn', 'brand', 'name', 'network_name', 'country')
        ).casefold() for term in terms)]
    return sorted(items, key=lambda item: ((item['name'] or '').casefold(), item['home_plmn'], item['brand']))


def number_kind(record):
    return 'roaming' if record['all_roaming_networks'] or record['serving_plmn'] is not None else 'home'


def public(record, now):
    data = {key:record[key] for key in ('id','home_plmn','brand','serving_plmn','all_roaming_networks','dial','priority','source_url','source_note',
            'sms_event_id','sim_id','observed_at','expires_at','approved_by','approved_at','retired_at')}
    data['source'] = 'welcome_sms' if record['sms_event_id'] else 'manual'
    data['state'] = ('retired' if record['retired_at'] else 'expired' if record['expires_at']<=now else
                     'approved' if record['approved_at'] else 'pending_review')
    return serial(data)


def directory_number(record, now, labels):
    result = public(record, now)
    result['operator'] = operator_info(labels, record['home_plmn'], record['brand'])
    serving = record['serving_plmn']
    result['serving_operator'] = operator_info(labels, serving)['name'] if serving else None
    return result


def details(db, ident, now):
    record = entry(db, ident)
    result = directory_number(record, now, operator_labels(db))
    if record['sms_event_id']:
        source = db.execute("SELECT metadata->>'srcnum' AS sender,text FROM sms_lab_events WHERE id=?",
                            (record['sms_event_id'],)).fetchone()
        result['welcome_sms'] = source
    return result


def plmn_code(value):
    plmn = string(value,6)
    if not re.fullmatch('[0-9]{5,6}',plmn):
        raise ValueError('Use a five or six digit PLMN')
    return plmn


def source_page(value):
    url = string(value,1024)
    source = urlsplit(url)
    if (source.scheme != 'https' or not source.hostname or '.' not in source.hostname
            or source.username or source.password or '\\' in url or any(c.isspace() for c in url)):
        raise ValueError('Use the HTTPS address of the official operator page')
    return url


def add(db, user, body, now):
    required = ('home_plmn','dial','source_note')
    optional = ('brand','priority','valid_days')
    all_networks = body.get('kind') == 'roaming'
    scoped_roaming = 'serving_plmn' in body
    if all_networks:
        fields(body, required + ('kind',), optional + ('source_url',))
    elif scoped_roaming:
        fields(body, required + ('serving_plmn',), optional + ('source_url','sim_id'))
    else:
        fields(body, required + ('source_url',), optional)
    home_plmn = plmn_code(body['home_plmn'])
    serving_plmn = plmn_code(body['serving_plmn']) if scoped_roaming else None
    sim = row(db,'sims',string(body['sim_id'],64),user) if 'sim_id' in body else None
    url = source_page(body['source_url']) if 'source_url' in body else None
    roaming = all_networks or scoped_roaming
    dial = destination(body['dial'],service=not roaming)
    brand = string(body['brand'],64) if body.get('brand','') != '' else ''
    priority = integer(body.get('priority',100),0,1000)
    note = string(body['source_note'],500)
    until = now + timedelta(days=integer(body.get('valid_days',365),1,365))
    if all_networks and db.execute('SELECT id FROM free_call_destinations WHERE home_plmn=? AND brand=? '
                                   'AND all_roaming_networks AND retired_at IS NULL', (home_plmn, brand)).fetchone():
        raise APIError(409, 'Retire the current number for all roaming networks before adding another.')
    ident = uid()
    record = db.execute('INSERT INTO free_call_destinations (id,home_plmn,brand,serving_plmn,all_roaming_networks,dial,priority,source_url, '
                        'source_note,sim_id,identity,observed_at,expires_at,approved_by,approved_at) '
                        'VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?) RETURNING *',
                        (ident,home_plmn,brand,serving_plmn,all_networks,dial,priority,url,note,sim['id'] if sim else None,
                         sim_identity(sim) if sim else None,now,until,user['id'],now)).fetchone()
    audit(db,user,'activity.free_call.roaming_added' if roaming else 'activity.free_call.home_added',ident)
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
