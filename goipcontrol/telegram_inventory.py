"""Read-only projections for the dedicated administrator Telegram destination."""

from datetime import datetime, timedelta
import re
from zoneinfo import ZoneInfo

from goipcore.sim_identity import home_plmn, reference, single

from . import gateway_sim, network_store, physical_sim
from .ims_numbers import active_numbers, inventory_updates


def stamp(db, at):
    zone = db.execute("SELECT value FROM settings WHERE key='timezone'").fetchone()['value']
    local = at.astimezone(ZoneInfo(zone))
    offset = local.strftime('%z')
    return f'{local:%Y-%m-%d %H:%M:%S} (GMT {offset[:3]}:{offset[3:]})'


def field(value, limit=80):
    text = ' '.join(str(value).split()) if value is not None else ''
    return text[:limit] or '—'


def network(code, name=None):
    if not re.fullmatch(r'[0-9]{5,6}', code or ''):
        return field(name)
    names = reference()[1].get(code, set())
    label = name if name and name != code else single(names) or ''
    return field(f'{code[:3]}/{code[3:]} {label}')


def home(imsi, width=None):
    if not imsi:
        return '—'
    if width in (2, 3):
        return network(imsi[:3 + width])
    return network(home_plmn(imsi))


def serving(report, snapshot):
    if report['line_gsm_state'] != 'registered':
        return '—'
    source = snapshot['serving']
    if source['basis'] == 'conflict':
        return '—'
    operator = report['line_operator'] or ''
    digits = re.fullmatch(r'([0-9]{3})[-/ ]?([0-9]{2,3})', operator)
    code = source['plmn']
    if digits:
        if code and code != ''.join(digits.groups()):
            return '—'
        code = ''.join(digits.groups())
        # The display projection can echo the original numeric operator as a name.
        return network(code, source['operator'] if source['operator'] != operator else None)
    return network(code, operator or source['operator'])


def registration_details(port, report, snapshot, *, imsi):
    """Use the dashboard CS state. Confirm alerts only for a matching SIM and gateway report."""
    voice = snapshot['domains']['CS']
    raw = report['line_gsm_state']
    status = 'registered' if network_store.registered(voice) else voice['registration_state']
    if voice['freshness'] != 'fresh':
        status = 'observation_stale' if voice['freshness'] == 'stale' else raw
    port['gsm'] = status
    port['registration_confirmed'] = (
        voice['freshness'] == 'fresh' and port['confirmed'] and snapshot['sim_id'] == port['sim_id']
        and ((raw == 'registered' and status == 'registered') or
             (raw in ('not_registered', 'denied') and status in ('not_registered', 'denied')))
    )
    port['login_report'] = (report['line_observed_at'] if status == 'registered'
                            and voice.get('registration_source') == 'gateway_report' else None)
    port['network'] = serving(report, snapshot) if status == 'registered' else '—'
    subscription = snapshot['subscription'] if snapshot['sim_id'] == port['sim_id'] else {}
    if subscription.get('home_plmn'):
        port['home'] = network(subscription['home_plmn'], subscription['home_operator'])
    elif subscription.get('home_basis') == 'ambiguous':
        port['home'] = '—'
    else:
        port['home'] = home(imsi, port.get('mnc_length'))

    port['roaming'] = False
    if (port['confirmed'] and port['gsm'] == 'registered' and port['sim_id'] == snapshot['sim_id']
            and voice['roaming_badge'] == 'current'):
        # A previous CS report can still be within its TTL after a new LOGIN.
        evidence = voice['report']
        observed = datetime.fromisoformat(evidence['observed_at'] or evidence['received_at'])
        since = port.get('registration_since')
        port['roaming'] = since is None or observed >= since


def radio(db, ids, now):
    contexts = network_store.line_contexts(db, ids)
    return network_store.snapshots(db, contexts, now, network_store.registry(db))


def receipt(db, line, sim, report, now):
    if line is None:
        row = db.execute(
            "SELECT 'VoWiFi' AS gateway, 'IMS' AS channel, coalesce(b.wire_id::text,src.kind,'—') AS slot,"
            's.label,s.phone,s.imsi,s.iccid FROM sims s LEFT JOIN sim_sources src ON src.id=s.source_id '
            'LEFT JOIN slots sl ON sl.id=s.slot_id LEFT JOIN remote_sim_credentials b ON b.device_id=sl.device_id '
            'AND b.ordinal=sl.ordinal AND b.role=1 WHERE s.id=?', (sim,),
        ).fetchone()
        if row:
            row.update(inventory_updates(db, [sim]).get(sim, {}))
        return row
    row = db.execute(
        "SELECT COALESCE(NULLIF(di.serial,''),NULLIF(d.serial,''),d.name) AS gateway,"
        'COALESCE(g.wire_id::text,c.wire_id,l.wire_id) AS channel,'
        'b.wire_id AS slot,sl.ordinal AS position,bank.name AS bank,src.kind,s.label,s.phone,s.imsi,s.iccid '
        'FROM lines l JOIN devices d ON d.id=l.device_id LEFT JOIN device_identity_reports di ON di.device_id=d.id '
        "LEFT JOIN gateway_credentials c ON c.device_id=d.id AND c.protocol='sms' AND c.line=l.ordinal "
        'LEFT JOIN remote_sim_credentials g ON g.device_id=d.id AND g.ordinal=l.ordinal AND g.role=2 '
        'LEFT JOIN sims s ON s.id=? LEFT JOIN sim_sources src ON src.id=s.source_id '
        'LEFT JOIN slots sl ON sl.id=s.slot_id LEFT JOIN devices bank ON bank.id=sl.device_id '
        'LEFT JOIN remote_sim_credentials b ON b.device_id=sl.device_id AND b.ordinal=sl.ordinal AND b.role=1 '
        'WHERE l.id=?', (sim, line),
    ).fetchone()
    if not row['slot']:
        row['slot'] = (f"{row['bank']} · {row['position']}" if row['position'] else
                       'SoftSIM' if row['kind'] == 'software_sim' else '—')
    if report and (sim or not report['binding_id']):
        row['network'] = serving(report, radio(db, [line], now)[line])
        row['phone'] = row['phone'] or report['gateway_msisdn']
        row['imsi'] = row['imsi'] or report['gateway_imsi']
        row['iccid'] = row['iccid'] or report['gateway_iccid']
    return row


def receipt_header(db, row, message, at, *, call=False):
    return [
        f'Receive Time: {stamp(db, at)}',
        *([] if call else [f"SMSC Number: {field(message['smsc'], 32)}"]),
        f"Registered network (MCC/MNC): {field(row.get('network'))}",
        f"Caller: {field(message['sender'], 128)}" if call else f"Source Number: {field(message['sender'], 64)}",
        *([f"VoWiFi line {message['vowifi_number']} · IMS" if call else 'Receive VoWiFi: IMS']
          if message.get('vowifi_id') else [
            f"Receive GoIP: {field(row['gateway'], 64)}",
            f"GoIP Channel: {field(row['channel'], 40)} · Line {message['ordinal']}"]),
        f"SIM Slot: {field(row['slot'], 50)} · {field(row['label'], 40)}",
        f"MSISDN: {field(row['phone'], 24)}",
        f"IMSI: {field(row['imsi'])} · ICCID: {field(row['iccid'])}",
        *([] if call else ['SMS Text:']),
    ]


def availability(seen, live):
    return 'ONLINE' if live else 'OFFLINE' if seen else 'UNKNOWN'


def assignment(report):
    return [report['binding_id'], report['generation']]


def receiving_gateway(db, line_id, report, sim_id, now):
    """Project one online path from a fresh SMS login and its verified SIM report."""
    row = db.execute(
        'SELECT d.id,d.name,(SELECT min(base_id) FROM remote_sim_credentials WHERE device_id=d.id) AS base,'
        'c.wire_id,src.kind AS source,sl.ordinal AS slot_ordinal,s.imsi,o.registration_since,'
        '(SELECT min(base_id) FROM remote_sim_credentials WHERE device_id=sl.device_id) AS bank_base,'
        'sl.device_id AS bank_id FROM lines l JOIN devices d ON d.id=l.device_id '
        "JOIN gateway_credentials c ON c.device_id=d.id AND c.line=l.ordinal AND c.protocol='sms' "
        'LEFT JOIN gateway_sim_observations o ON o.line_id=l.id '
        'LEFT JOIN sims s ON s.id=? LEFT JOIN sim_sources src ON src.id=s.source_id '
        'LEFT JOIN slots sl ON sl.id=s.slot_id '
        'WHERE l.id=? AND d.id=? AND d.enabled=1 AND c.last_seen>?',
        (sim_id, line_id, report['device_id'], now - timedelta(seconds=60)),
    ).fetchone()
    if not row:
        return None
    slot = 'SoftSIM' if row['source'] == 'software_sim' else report['sim_alias']
    if row['bank_id']:
        slot = report['bank_sim_wire_id'] or f"{row['bank_base'] or row['bank_id']}-{row['slot_ordinal']}"
    port = dict(id=line_id, wire=report['gateway_sim_wire_id'] or row['wire_id'], login='ONLINE',
                sim_id=sim_id, confirmed=bool(sim_id), gsm=report['line_gsm_state'], slot=slot)
    if sim_id:
        port.update(assignment=assignment(report), registration_since=row['registration_since'])
        snapshot = network_store.display_snapshots(db, [line_id], {line_id: report}, now).get(line_id)
        if not snapshot:
            return None
        registration_details(port, report, snapshot, imsi=row['imsi'] or report['gateway_imsi'])
    return dict(id=row['id'], name=row['name'], wire=row['base'] or row['id'],
                kind='gateway', state='ONLINE', ports=[port])


def inventory(db, now, *, view='details'):
    """Use inventory IDs, native Remote SIM connections and authenticated SMS reports."""
    details = view == 'details'
    monitor = view == 'monitor'
    devices = {}
    for d in db.execute(
        "SELECT d.id,d.name,d.kind,d.capacity,COALESCE(NULLIF(i.model,''),d.model) AS model,"
        'd.enabled,r.radmin_connection_id IS NOT NULL AS radmin,r.last_seen AS seen,'
        '(SELECT min(base_id) FROM remote_sim_credentials c WHERE c.device_id=d.id) AS base '
        "FROM devices d LEFT JOIN gateway_credentials r ON r.device_id=d.id AND r.protocol='radmin' "
        'LEFT JOIN device_identity_reports i ON i.device_id=d.id ORDER BY d.name,d.id'
    ):
        d['ports'] = []
        d['wire'] = str(d['base'] or d['id'])
        devices[d['id']] = d
    lines = db.execute(
        "SELECT l.id,l.device_id,l.ordinal,COALESCE(g.wire_id::text,c.wire_id,l.wire_id) AS wire,"
        'c.last_seen AS sms_seen,g.last_seen AS sim_seen,g.transport,g.line_session_id IS NOT NULL AS connected,'
        'o.registration_since,'
        'CASE WHEN m.generation IN (c.generation,g.generation) THEN m.imei END AS imei,'
        's.imsi,s.iccid,s.slot_id,s.id AS sim_id,s.label,p.mnc_length,src.kind AS source '
        'FROM lines l LEFT JOIN remote_sim_credentials g ON g.device_id=l.device_id AND g.ordinal=l.ordinal AND g.role=2 '
        'LEFT JOIN gateway_sim_observations o ON o.line_id=l.id '
        "LEFT JOIN gateway_credentials c ON c.device_id=l.device_id AND c.line=l.ordinal AND c.protocol='sms' "
        'LEFT JOIN line_modem_reports m ON m.line_id=l.id '
        "LEFT JOIN bindings b ON b.line_id=l.id AND b.desired_state='bound' "
        'LEFT JOIN sims s ON s.id=b.sim_id AND s.enabled=1 LEFT JOIN sim_sources src ON src.id=s.source_id '
        'LEFT JOIN softsim_profiles p ON p.sim_id=s.id AND p.removed_at IS NULL '
        'ORDER BY l.ordinal'
    ).fetchall()
    ids = [line['id'] for line in lines]
    reports = gateway_sim.binding_reports(db, ids, include_local_card=True)
    # Resolve the current CS state and visited networks in one batch.
    radio_ids = ids if not monitor else [
        key for key, r in reports.items() if r['observed_state'] == 'bound' and r['gateway_report_fresh']
    ]
    snapshots = network_store.display_snapshots(db, radio_ids, reports, now)
    bindings = {}
    for line in lines:
        device = devices[line['device_id']]
        report = reports[line['id']]
        sms = line['sms_seen'] and now - line['sms_seen'] < timedelta(seconds=60)
        remote = line['connected']
        line['login'] = availability(line['sms_seen'] or line['sim_seen'], sms or remote)
        line['gsm'] = report['line_gsm_state']
        line['cell'] = report['line_cell_info']
        line['signal'] = report['line_rssi']
        line['confirmed'] = report['observed_state'] == 'bound' and report['gateway_report_fresh']
        line['assignment'] = assignment(report)
        if not report['binding_id'] or line['confirmed']:
            line['imsi'] = line['imsi'] or report['gateway_imsi']
            line['iccid'] = line['iccid'] or report['gateway_iccid']
        else:
            line['imsi'] = line['iccid'] = None
        line['slot'] = 'SoftSIM' if line['source'] == 'software_sim' else line['label']
        snapshot = snapshots.get(line['id'])
        if snapshot:
            registration_details(line, report, snapshot, imsi=line['imsi'])
        elif details:
            line.update(network='—', home='—')
        if monitor and not snapshot:
            line['registration_confirmed'] = False
        if line['slot_id']:
            bindings[line['slot_id']] = line
        device['ports'].append(line)

    slots = db.execute(
        'SELECT sl.id,sl.device_id,sl.ordinal,c.wire_id,c.last_seen,c.transport,'
        'n.connection_id IS NOT NULL AS connected,o.presence,o.power,o.iccid,o.imsi,'
        's.id AS sim_id,s.iccid AS saved_iccid,'
        "(n.observed_at=o.observed_at AND n.presence='unknown') AS power_or_card_lost "
        'FROM slots sl JOIN devices d ON d.id=sl.device_id '
        'LEFT JOIN sims s ON s.slot_id=sl.id AND s.group_id IS NOT DISTINCT FROM d.group_id '
        'LEFT JOIN remote_sim_credentials c ON c.device_id=sl.device_id AND c.ordinal=sl.ordinal AND c.role=1 '
        'LEFT JOIN simbank_native_slots n ON n.slot_id=sl.id AND n.generation=c.generation '
        'LEFT JOIN current_slot_reports o ON o.slot_id=sl.id ORDER BY sl.ordinal'
    ).fetchall()
    histories = {} if monitor else physical_sim.histories(db, [port['sim_id'] for port in lines + slots if port['sim_id']])
    ids = [s['sim_id'] for s in slots if s['sim_id'] and s['iccid']]
    reads = {} if monitor else physical_sim.bank_usim_reads(db, ids)
    numbers = {} if monitor else active_numbers(db, ids)
    for line in lines:
        if line['confirmed']:
            line.update(histories.get(line['sim_id'], {}))
    for slot in slots:
        device = devices[slot['device_id']]
        if slot['presence'] == 'present' and slot['iccid'] and slot['iccid'] == slot['saved_iccid']:
            slot['phone'] = numbers.get(slot['sim_id'])
            if read := reads.get((slot['sim_id'], slot['id'], slot['iccid'])):
                slot.update(imsi=read['imsi'], usim_read_at=read['last_seen'])
            slot.update(histories.get(slot['sim_id'], {}))
        slot['wire'] = str(slot['wire_id'] or f"{device['wire']}-{slot['ordinal']}")
        online = slot['connected']
        slot['login'] = availability(slot['last_seen'], online)
        if not slot['wire_id'] and device['radmin'] and slot['presence'] in ('present', 'absent'):
            slot['login'] = 'ONLINE'
        # Native command 11 reports either lost power or a missing card. Both stop service.
        unavailable = slot['presence'] == 'absent' or slot['power'] == 'off' or slot['power_or_card_lost']
        slot['card'] = ('OFFLINE' if slot['login'] == 'OFFLINE' or unavailable
                        else 'ONLINE' if slot['login'] == 'ONLINE' and slot['presence'] == 'present' else 'UNKNOWN')
        line = bindings.get(slot['id'])
        if line:
            line['slot'] = slot['wire']
        slot['line'] = line
        device['ports'].append(slot)
    for d in devices.values():
        logins = {port['login'] for port in d['ports']}
        d['state'] = availability(d['seen'] or 'OFFLINE' in logins, d['radmin'] or 'ONLINE' in logins)
        if not d['enabled']:
            d['state'] = 'DISABLED'
            for port in d['ports']:
                port['login'] = 'DISABLED'
                if 'card' in port:
                    port['card'] = 'DISABLED'
    return list(devices.values())


def gsm(line):
    if not line:
        return '—'
    if line['login'] != 'ONLINE':
        return 'UNKNOWN'
    return {'registered': 'REGISTERED', 'not_registered': 'NOT REGISTERED', 'denied': 'DENIED',
            'searching': 'SEARCHING', 'conflict': 'CONFLICT',
            'observation_stale': 'STALE', 'awaiting_sim_report': 'WAITING FOR SIM'}.get(line['gsm'], 'UNKNOWN')


def port_details(device, port):
    if device['kind'] == 'simbank':
        line = port['line']
        card = port
        header = [f"SIM Slot · {field(device['name'])}", f"Slot ID: {port['wire']}",
                  f"Line Status: {port['login']} · SIM: {port['card']}",
                  f"GSM registration: {gsm(line) if line and line['confirmed'] else '—'}",
                  f"Bind Channel: {field(line['wire'] if line else None)}"]
        operator = line['home'] if line and line['confirmed'] and line['imsi'] == port['imsi'] else home(port['imsi'])
    else:
        line = port
        card = line
        header = [f"GoIP Channel · {field(device['name'])}", f"Line ID: {field(line['wire'])}",
                  f"Gateway: {device['state']} · Channel: {line['login']}",
                  f"GSM registration: {gsm(line)}",
                  f"Operator: {line['network']}", f"Cell & LAC: {field(line['cell'])}",
                  f"Signal (CSQ): {field(line['signal'])}", f"SIM Bind: {field(line['slot'])}",
                  f"Card confirmed: {'Yes' if line['confirmed'] else 'No'}"]
        operator = line['home'] if line['imsi'] else '—'
    imei = line['imei'] if line and (line['confirmed'] or device['kind'] == 'gateway') else None
    header.extend([f"IMSI: {field(card.get('imsi'))} · ICCID: {field(card.get('iccid'))}",
                   f"IMEI (last reported): {field(imei)}", f"SIM Operator (MCC/MNC): {operator}"])
    if card.get('phone'):
        header.append(f"MSISDN: {field(card['phone'], 24)}")
    if read_at := card.get('usim_read_at'):
        header.append(f"IMSI read from USIM: {read_at.isoformat(timespec='seconds')}")
    if card.get('multi_imsi') and (imsis := card.get('observed_imsis')):
        header.append(f"Multi-IMSI ({len(imsis)} observed): " + ', '.join(imsis))
    return '\n'.join(header)


def port_summary(lookup, port):
    state = (f"{port['login']} · SIM {port['card']}" if lookup == 'slot' else
             f"Channel {port['login']} · GSM {gsm(port)}")
    row = f"/{lookup} {field(port['wire'])} · {state}"
    # Keep both identifiers on the port row when Telegram splits a large bank across messages.
    if port['iccid'] or port['imsi'] or port.get('card') == 'ONLINE' or port.get('confirmed'):
        row += f" · ICCID: {field(port['iccid'])} · IMSI: {field(port['imsi'])}"
        if port.get('usim_read_at'):
            row += ' (USIM)'
    if port.get('phone'):
        row += f" · MSISDN: {field(port['phone'], 24)}"
    if port.get('multi_imsi') and (imsis := port.get('observed_imsis')):
        row += f" · Multi-IMSI ({len(imsis)})"
    return row


def status(db, now, command):
    action, _, target = command.partition(' ')
    summary = action in ('status', 'monitor') and not target
    devices = inventory(db, now, view='summary' if summary else 'details')
    blocks = ['OpenGoIP · ' + stamp(db, now)]
    for kind, heading, name, lookup in (('simbank', 'SIM Bank', 'Bank', 'slot'), ('gateway', 'GoIP', 'GoIP', 'line')):
        group = [d for d in devices if d['kind'] == kind]
        if summary:
            blocks.append(heading + ' List' + ('' if group else '\nNo devices'))
        for device in group:
            if summary:
                ports = device['ports']
                model = device['model'] or ('SMB' if kind == 'simbank' else 'GoIPx') + str(device['capacity'])
                state = 'Gateway ' + device['state'] if kind == 'gateway' else device['state']
                text = [f"{name} ID: {device['wire']} · {state}",
                        f"{name} Name: {field(device['name'])} · Type: {field(model)}"]
                text.extend(port_summary(lookup, port) for port in ports)
                blocks.append('\n'.join(text))
            elif action in (lookup, 'status', 'monitor'):
                for port in device['ports']:
                    if target in ('all', str(port['wire'])):
                        blocks.append(port_details(device, port))
    if summary:
        blocks.append('Details: /slot ID · /line ID · /status all')
    elif len(blocks) == 1:
        blocks.append('No matching slot or line. Use /status to list available IDs.')
    return '\n\n'.join(blocks)
