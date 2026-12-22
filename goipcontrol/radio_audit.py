"""Audit modem write dispatch and any subsequent loss of confirmation."""

from goipcore import packet_data
from portal.resources import audit


SYSTEM = {'username': 'system'}
PDP_WRITES = {
    packet_data.ATTACH_GPRS: 'pdp.auto_attach',
    'AT+CGDCONT=1,"IP",""': 'pdp.auto_define',
    'AT+CGACT=1,1': 'pdp.auto_activate',
}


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
