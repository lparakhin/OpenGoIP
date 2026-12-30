"""Shared token policy and field constraints for HTTP dispatch and OpenAPI."""

SCOPES = frozenset({
    'inventory.read','network.read','sim.read','sim.identifiers.read','bindings.read','bindings.write',
    'messages.read','messages.body.read','messages.send','ussd.read','ussd.body.read','ussd.execute',
    'remote.open','config.read','config.backup','devices.maintain','jobs.read','jobs.cancel','events.read',
    'dashboard.read','server.read','ops.metrics.read','monitoring.read',
    'messages.addresses.read','calls.read','calls.numbers.read',
    'pcsc.read','pcsc.manage','pcsc.identify','pcsc.exchange',
})
LIMITS = {'read':120,'sms':20,'ussd':10,'maintenance':10,'remote':6,'card':2400,'pcsc':60}

PCSC_CREATES = {
    'sim-sources': (('name', 'kind', 'group_id'), ('site_id',)),
    'sims': (('label', 'source_id', 'group_id'), ('iccid', 'imsi', 'phone', 'operator')),
    'pcsc-agents': (('agent_id', 'group_id'), ('certificate_sha256', 'exchange_principal_id')),
    'pcsc-readers': (('agent_id', 'reader_id', 'source_id'), ()),
}
EPOCHS = ('connection_epoch', 'card_epoch')

RESOURCES={
    'devices':('devices','inventory.read'),'groups':('groups','inventory.read'),
    'sites':('sites','inventory.read'),'lines':('lines','inventory.read'),'slots':('slots','inventory.read'),
    'device-profiles':('device_profiles','inventory.read'),'sim-sources':('sim_sources','inventory.read'),
    'sims':('sims','sim.read'),'bindings':('bindings','bindings.read'),'messages':('messages','messages.read'),
    'ussd':('ussd','ussd.read'),'remotes':('remotes','remote.open'),'configs':('configs','config.read'),
    'jobs':('jobs','jobs.read'),
}
TABLE_FILTERS={'group_id','site_id','device_id','line_id','sim_id','source_id','profile_id','direction','status','kind'}
CREATES={
    'messages':('messages.send','sms',('line_id','recipient','text'),('sim_id','expected_generation','valid_until')),
    'ussd':('ussd.execute','ussd',('line_id','command'),('valid_until','sim_id','expected_generation','interactive')),
    'bindings':('bindings.write','maintenance',('sim_id','line_id'),('valid_until',*EPOCHS)),
    'remotes':('remote.open','remote',('device_id',),('valid_until',)),
}
ACTIONS={
    ('bindings','discard'):('bindings.write','maintenance',('action','expected_generation')),
    ('bindings','release'):('bindings.write','maintenance',('action','expected_generation')),
    ('devices','reboot'):('devices.maintain','maintenance',('action',)),
    ('devices','config_backup'):('config.backup','maintenance',('action',)),
    ('jobs','cancel'):('jobs.cancel','maintenance',('action',)),
}
