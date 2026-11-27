"""Shared subscription identity, live-context checks, and redacted events."""
from . import network_store as network


def actor(db, user_id):
    return db.execute("SELECT id,username,role FROM users WHERE id=? AND enabled=1 AND role IN ('admin','operator')",
                      (user_id,)).fetchone()


def sim_identity(sim):
    return network.fingerprint([sim['id'], sim['imsi'], sim['iccid'], sim['source_id'], sim['slot_id']])


def binding_for(db, sim):
    return db.execute("SELECT * FROM bindings WHERE sim_id=? AND desired_state<>'released'", (sim,)).fetchone()


def provider_stamp(db, context):
    if not context.get('sim_id'):
        return None
    details = db.execute(
        'SELECT p.revision AS config,p.credential_version,cs.fence AS software_epoch, '
        'b.source_epoch AS bank_epoch,r.card_epoch AS reader_epoch,a.connection_epoch AS agent_epoch '
        'FROM sims s LEFT JOIN softsim_profiles p ON p.sim_id=s.id '
        'LEFT JOIN softsim_sessions cs ON cs.sim_id=s.id AND cs.ended_at IS NULL '
        'LEFT JOIN simbank_slot_state b ON b.slot_id=s.slot_id '
        'LEFT JOIN pcsc_readers r ON r.source_id=s.source_id LEFT JOIN pcsc_agents a ON a.id=r.agent_id '
        'WHERE s.id=?', (context['sim_id'],),
    ).fetchone()
    return network.fingerprint(details)


def live_context(db, sim, line, now, *, epoch=None):
    if line is None:
        return None, 'unbound', None
    context = network.line_context(db, line)
    if context is None or context['sim_id'] != sim or context['source_enabled'] == 0 or not context['enabled']:
        return None, 'binding_not_ready', None
    projection = network.snapshot(db, context, now)
    cs = projection['domains']['CS']
    if cs['freshness'] != 'fresh' or cs['registration_state'] not in ('registered_home', 'registered_roaming'):
        return None, 'registration_unconfirmed', projection
    if not cs['policy']['activity_allowed']:
        return None, cs['policy']['reason'], projection
    serving = projection['serving']['plmn']
    if not serving:
        return None, 'serving_plmn_unknown', projection
    stamp = {'line_id': line, 'context_stamp': context['stamp'], 'epoch': cs['report']['epoch'],
             'binding_id': context['binding_id'], 'generation': context['binding_generation'],
             'provider': provider_stamp(db, context), 'serving_plmn': serving, 'roaming': cs['roaming_state'],
             'roaming_revision': cs['policy']['revision'], 'home_plmn': projection['subscription']['home_plmn']}
    if epoch is not None and epoch != stamp['epoch']:
        return None, 'session_changed', projection
    return stamp, None, projection


def event(db, sim_id, kind, reference, state):
    db.execute('INSERT INTO subscription_events (sim_id,kind,reference,state) VALUES(?,?,?,?) ON CONFLICT DO NOTHING',
               (sim_id, kind, str(reference), state))
