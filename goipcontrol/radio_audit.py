"""Audit modem write dispatch and any subsequent loss of confirmation."""

from time import monotonic

from goipcore import packet_data, radio_wire
from portal.resources import audit


SYSTEM = {'username': 'system'}
QUIET_SECONDS = 1
UNFINISHED_SECONDS = 30
MAX_GATEWAY_PENDING = 128
PDP_WRITES = {
    packet_data.ATTACH_GPRS: 'pdp.auto_attach',
    'AT+CGDCONT=1,"IP",""': 'pdp.auto_define',
    'AT+CGACT=1,1': 'pdp.auto_activate',
}


def gateway_activity(db, run, payload):
    """Record only a fixed label for an unexpected write on the authenticated AT stream."""
    pending = run.gateway_pending
    if b'write:AT' not in payload and not pending:
        return
    expected = b'write:' + run.command.encode() if run.phase == 'command' else None
    during = ('stk' if run.toolkit else 'fplmn' if run.sim_file else 'pdp' if run.pdp
              else run.read_target or run.request.get('target', 'registration'))
    labels = []
    for data in payload.splitlines():
        line = data.strip()
        if line == expected and not run.own_write_seen:
            run.own_write_seen = True
        elif line.startswith(b'write:AT'):
            # A setter, PIN or message can contain secrets. Never keep raw input.
            labels.append(line[6:].decode('ascii') if line in radio_wire.POLL_REPLIES else 'other')
            if run.clock:
                run.clock.observe(labels[-1], monotonic())
            # A gateway can announce both CGREG? and CGATT? before the first
            # reply. Keep their reply prefixes in order. Never store arguments.
            if len(pending) <= MAX_GATEWAY_PENDING:
                pending.append(radio_wire.POLL_REPLIES.get(line))
        elif pending and len(pending) <= MAX_GATEWAY_PENDING:
            # On overflow keep the hold until this session ends. Dropping
            # an older query could release the modem on an unrelated OK.
            prefix = pending[0]
            if prefix and line.startswith(prefix) and line[len(prefix):].strip():
                pending[0] = None
            elif ((line == b'OK' and prefix is None) or line in (b'ERROR', b'NO CARRIER')
                  or line.startswith((b'+CME ERROR:', b'+CMS ERROR:'))):
                pending.popleft()
    if not labels and not run.guard:
        return
    if run.phase == 'command' and run.sim_stream and run.sim_stream.poll:
        # A queued gateway query can precede the OK for our SIM read.
        # The hold runs from the gateway's own final result.
        if not pending:
            pending.append(None if run.sim_stream.answered else run.sim_stream.poll)
    run.guard = True
    seconds = UNFINISHED_SECONDS if pending else QUIET_SECONDS
    if labels:
        db.execute(
            "UPDATE sms_lab_sessions SET gateway_at_until=clock_timestamp()+?*interval '1 second',"
            "gateway_at=jsonb_path_query_array((SELECT jsonb_agg(jsonb_build_object("
            "'at',statement_timestamp(),'command',label,'during',?::text) ORDER BY pos DESC) "
            "FROM unnest(?::text[]) WITH ORDINALITY AS events(label,pos)) || gateway_at,'$[0 to 5]') "
            "WHERE epoch=? AND line_id=? AND retired_at IS NULL",
            (seconds, during, labels[-6:], run.epoch, run.admission.line_id),
        )
    else:
        db.execute(
            "UPDATE sms_lab_sessions SET gateway_at_until=clock_timestamp()+?*interval '1 second' "
            "WHERE epoch=? AND line_id=? AND retired_at IS NULL", (seconds, run.epoch, run.admission.line_id),
        )


def hold_buffered_writes(db, run):
    """Keep write notices that arrived after a gap or the last server result."""
    for count in sorted(run.pending):
        payload = run.pending[count]
        if b'write:AT' in payload:
            gateway_activity(db, run, payload)
    run.pending.clear()


def busy(db, run):
    """Keep the hold across STOP and a new AT session on this line."""
    if run.gateway_pending:
        return True
    if run.guard or run.phase == 'starting':
        run.guard = bool(db.execute(
            'SELECT 1 FROM sms_lab_sessions WHERE epoch=? AND line_id=? AND retired_at IS NULL '
            'AND gateway_at_until>clock_timestamp()', (run.epoch, run.admission.line_id),
        ).fetchone())
    return run.guard


def record(db, row, suffix=''):
    audit(db, SYSTEM, row['action'] + suffix, row['line_id'],
          f"line={row['ordinal']} binding_generation={row['binding_generation']}")


def dispatch(db, run):
    # Called only for a complete ATCMD packet, after the last admission check.
    # A transport ACK does not prove that the modem applied the change.
    if run.job_id is None and run.pdp and run.command in PDP_WRITES:
        action = PDP_WRITES[run.command]
        source = ('SELECT v.line_id,l.ordinal,v.binding_generation,v.lease_until '
                  'FROM line_pdp_defaults v JOIN lines l ON l.id=v.line_id '
                  'WHERE v.session_id=? AND v.line_id=? AND v.lease_until>clock_timestamp()')
        owner = run.session_id
    elif run.job_id and run.command == 'AT+COPS=0':
        # The operator requested Auto. The job retains the requesting actor.
        action = 'radio.auto_select'
        source = ('SELECT p.line_id,l.ordinal,p.binding_generation,a.lease_until '
                  'FROM job_attempts a JOIN job_plans p USING(job_id) JOIN lines l ON l.id=p.line_id '
                  "WHERE a.id=? AND p.line_id=? AND a.phase='dispatching' AND a.lease_until>clock_timestamp()")
        owner = run.attempt_id
    else:
        return
    row = db.execute(
        'INSERT INTO pending_radio_writes(command_id,action,line_id,ordinal,binding_generation,lease_until) '
        f'SELECT ?,?,s.* FROM ({source}) s RETURNING *',
        (run.command_id, action, owner, run.admission.line_id),
    ).fetchone()
    if not row:
        raise RuntimeError('The modem write lost its lease before dispatch.')
    record(db, row)
    run.pending_write = (run.command_id, action)


def finish(db, run, *, unknown):
    if not run.pending_write:
        return
    row = db.execute('DELETE FROM pending_radio_writes WHERE command_id=? RETURNING *',
                     (run.pending_write[0],)).fetchone()
    if row and unknown:
        record(db, row, '_unknown')
    run.pending_write = None


def pdp_reply(db, run):
    if not run.pending_write:
        return
    _, action = run.pending_write
    exchange = run.pdp
    report = exchange.report
    if exchange.rejection:
        finish(db, run, unknown=False)
    elif action == 'pdp.auto_attach' and run.command == packet_data.ATTACH and report.get('attached') is True:
        finish(db, run, unknown=False)
    elif (run.command == packet_data.STATES and packet_data.STATES in exchange.results
          and report.get('contexts_complete')):
        item = packet_data.context(report, 1)
        if action == 'pdp.auto_define' and packet_data.identity(item) == ('IP', ''):
            finish(db, run, unknown=False)
        elif (action == 'pdp.auto_activate' and item and item['active']
              and packet_data.identity(item) == (exchange.verify or exchange).previous):
            finish(db, run, unknown=False)


def expire(db):
    # Consume each abandoned marker once, without issuing any modem command.
    for row in db.execute('DELETE FROM pending_radio_writes WHERE lease_until<=clock_timestamp() RETURNING *'):
        record(db, row, '_unknown')
