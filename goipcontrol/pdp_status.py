"""Packet service evidence for the line list. Never initiate a modem operation here."""


from . import sms_profiles


def start(db, run, *, after_attach=False):
    # Do not keep a previous IP through an interrupted change or a failed read.
    line = run.admission.line_id
    if not after_attach:
        db.execute('DELETE FROM line_pdp_status WHERE line_id=?', (line,))
    # A detach during CGATT=1 can invalidate the pending row. Only a
    # subsequent positive CGATT? reply can open it again in that session.
    db.execute(
        'INSERT INTO line_pdp_status(line_id,binding_id,binding_generation,epoch,profile_id,session_id) '
        f'SELECT l.id,b.id,b.generation,?,{sms_profiles.LINE_PROFILE},? FROM lines l JOIN devices d ON d.id=l.device_id '
        "JOIN bindings b ON b.line_id=l.id AND b.desired_state='bound' WHERE l.id=? "
        'ON CONFLICT(line_id) DO NOTHING',
        (run.epoch, run.session_id, line),
    )


def activation_current(db, run):
    """A detach or a new registration invalidates an in-flight preflight."""
    return db.execute(
        'SELECT 1 FROM line_pdp_status p JOIN gateway_sim_observations g USING(line_id) '
        'LEFT JOIN native_sim_routes n ON n.binding_id=p.binding_id AND n.generation=p.binding_generation '
        'WHERE p.line_id=? AND p.session_id=? AND p.epoch=? AND (NOT ? OR g.packet_attached IS TRUE) '
        'AND (g.registration_since IS NULL OR p.started_at>=g.registration_since) '
        'AND (n.reset_at IS NULL OR p.started_at>=n.reset_at) AND (n.card_at IS NULL OR p.started_at>=n.card_at)',
        (run.admission.line_id, run.session_id, run.epoch,
         run.pdp.recovery_apn is not None or run.pdp.resume_attached),
    ).fetchone() is not None


def record(db, run):
    """Keep only confirmed context states and addresses from scoped CGPADDR replies."""
    report = run.observation
    attached = report.get('attached')
    active, addresses = None, []
    if (report.get('contexts_complete') and attached is not False
            and report.get('packet_registration') in (None, 1, 5)):
        contexts = [item for item in report['contexts'] if item['active'] is True]
        active = bool(contexts)
        addresses = list(dict.fromkeys(ip for item in contexts for ip in item['addresses']))
    db.execute(
        'UPDATE line_pdp_status SET observed_at=clock_timestamp(),attached=?,active=?,addresses=? '
        'WHERE line_id=? AND session_id=? AND epoch=?',
        (attached, active, addresses, run.admission.line_id, run.session_id, run.epoch),
    )


def for_lines(db, reports, allowed, *, include_registration=False):
    bindings = [r['binding_id'] for r in reports.values() if r['binding_id'] in allowed
                and r['observed_state'] == 'bound' and r['gateway_report_fresh']
                and r['registration_state'] == 'registered']
    if not bindings:
        return {}
    # A completed background PDP read also has a domain-specific registration.
    # Limit it to the same packet session. A later manual command starts a new row.
    fields = join = ''
    if include_registration:
        fields = (
            "r.reads->'pdp'->'observation'->>'packet_registration' AS packet_stat,"
            "r.reads->'pdp'->'observation'->>'packet_domain' AS packet_domain,"
            "r.reads->'pdp'->>'observed_at' AS packet_time,"
        )
        join = (
            'LEFT JOIN line_registration_checks r ON (r.line_id,r.binding_id,r.binding_generation,r.profile_id,r.epoch)='
            '(p.line_id,p.binding_id,p.binding_generation,p.profile_id,p.epoch) '
            "AND r.reads->'pdp'->>'status'='succeeded' "
            "AND (r.reads->'pdp'->>'observed_at')::timestamptz>=p.started_at "
            "AND (r.reads->'pdp'->>'created_at')::timestamptz>clock_timestamp()-interval '60 seconds' "
        )
    rows = db.execute(
        f'SELECT p.line_id,p.active,p.addresses,p.observed_at,{fields}'
        'CASE WHEN g.packet_attached IS NULL OR (p.attached IS NOT NULL AND p.observed_at>g.observed_at) '
        'THEN p.attached ELSE g.packet_attached END AS attached '
        'FROM line_pdp_status p JOIN bindings b ON b.id=p.binding_id AND b.line_id=p.line_id '
        "AND b.generation=p.binding_generation AND b.desired_state='bound' "
        f'JOIN lines l ON l.id=p.line_id JOIN devices d ON d.id=l.device_id AND {sms_profiles.LINE_PROFILE}=p.profile_id '
        'JOIN sms_lab_sessions s ON s.line_id=p.line_id AND s.epoch=p.epoch AND s.retired_at IS NULL '
        'AND s.network_valid_until>clock_timestamp() '
        'JOIN gateway_sim_observations g ON g.line_id=p.line_id '
        'LEFT JOIN native_sim_routes n ON n.binding_id=b.id AND n.generation=b.generation '
        f'{join}WHERE p.binding_id=ANY(?) AND p.observed_at IS NOT NULL '
        'AND (g.registration_since IS NULL OR p.started_at>=g.registration_since) '
        'AND (n.reset_at IS NULL OR p.started_at>=n.reset_at) AND (n.card_at IS NULL OR p.started_at>=n.card_at)',
        (bindings,),
    )
    result = {}
    for row in rows:
        active = row['active'] if row['attached'] is not False else None
        result[row['line_id']] = dict(packet_attached=row['attached'], pdp_active=active,
                                      pdp_addresses=row['addresses'] if active else [],
                                      pdp_observed_at=row['observed_at'].isoformat())
        if include_registration and row['attached'] is True and row['packet_stat'] in ('1', '5'):
            result[row['line_id']]['registration'] = {
                'domain': row['packet_domain'] or 'PS', 'observed_at': row['packet_time'],
                'roaming': row['packet_stat'] == '5',
            }
    return result
