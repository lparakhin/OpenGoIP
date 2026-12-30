"""Object policy for the PostgreSQL portal and its workers."""

JOB_TARGETS = {
    'sim.bind': 'bindings',
    'sim.unbind': 'bindings',
    'sms.send': 'messages',
    'ussd.start': 'ussd',
    'remote.open': 'remotes',
    'device.reboot': 'devices',
    'device.restart': 'devices',
    'device.config_backup': 'devices',
    'activity.call': 'lines',
    'call.dial': 'calls',
    'radio.control': 'lines',
    'line.restart': 'lines',
    'slot.restart': 'slots',
    'toolkit.session': 'lines',
    'toolkit.probe': 'lines',
}

GROUP_FIELDS = {
    'groups': 'id',
    'sites': 'group_id',
    'devices': 'group_id',
    'sim_sources': 'group_id',
    'sims': 'group_id',
    'schedules': 'group_id',
    'contacts': 'group_id',
}

# (foreign key, collection, optional relationship)
PARENTS = {
    'lines': (('device_id', 'devices', False),),
    'slots': (('device_id', 'devices', False),),
    'sims': (('source_id', 'sim_sources', True),),
    'bindings': (('sim_id', 'sims', False), ('line_id', 'lines', False)),
    'messages': (('sim_id', 'sims', True), ('line_id', 'lines', True)),
    'ussd': (('line_id', 'lines', True), ('sim_id', 'sims', True)),
    'calls': (('line_id', 'lines', False),),
    'gateway_call_history': (('line_id', 'lines', True), ('sim_id', 'sims', True)),
    'voice_calls': (('line_id', 'lines', False), ('sim_id', 'sims', False)),
    'remotes': (('device_id', 'devices', False),),
    'configs': (('device_id', 'devices', False),),
}


def visibility(db, user, table):
    if not getattr(db, 'group_scopes', False) or user is None or user['role'] == 'admin':
        return 'TRUE', ()
    return group_predicate(table, user['id'])


def group_predicate(table, subject, *, single_group=False):
    if table == 'device_profiles':
        return 'TRUE', ()
    if table == 'jobs':
        tests, params = [], []
        for kind, target in JOB_TARGETS.items():
            predicate, values = group_predicate(target, subject, single_group=single_group)
            tests.append(f'(jobs.kind = ? AND EXISTS (SELECT 1 FROM {target} '
                         f'WHERE {target}.id = jobs.target_id AND {predicate}))')
            params.extend((kind, *values))
        return '(' + ' OR '.join(tests) + ')', tuple(params)

    tests, params = [], []
    if table in GROUP_FIELDS:
        group = f'{table}.{GROUP_FIELDS[table]}'
        tests.append(f'{group} = ?' if single_group else
                     f'EXISTS (SELECT 1 FROM group_memberships WHERE user_id = ? AND group_id = {group})')
        params.append(subject)
    if table in ('messages', 'ussd', 'gateway_call_history'):
        tests.append(f'({table}.sim_id IS NOT NULL OR {table}.line_id IS NOT NULL)')
    for field, parent, optional in PARENTS.get(table, ()):
        predicate, values = group_predicate(parent, subject, single_group=single_group)
        foreign = f'{table}.{field}'
        test = f'EXISTS (SELECT 1 FROM {parent} WHERE {parent}.id = {foreign} AND {predicate})'
        tests.append(f'({foreign} IS NULL OR {test})' if optional else test)
        params.extend(values)
    return ' AND '.join(tests) or 'FALSE', tuple(params)
