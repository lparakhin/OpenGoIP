"""Read equipment and modem identity from authenticated device reports."""

from html.parser import HTMLParser
import re
from xml.etree import ElementTree

from goipcore.sim_identity import IMEI, identity
from portal.db import uid
from portal.resources import audit

from . import gateway_provision, remote_sim_registration


GATEWAY_STATUS = '/default/en_US/status.xml'
STATUS_HTML = '/default/en_US/status.html'
TARGETS = {'gateway': GATEWAY_STATUS + '?type=base', 'simbank': STATUS_HTML}
LABELS = {
    'gateway': {'sn(serial number)': 'serial', 's/n': 'serial', 'firmware version': 'firmware',
                'firmware': 'firmware', 'model': 'model'},
    'simbank': {'serial number': 'serial', 'firmware version': 'firmware', 'hardware model': 'model'},
}
GATEWAY_CELL_IDS = {'sn': 'serial', 'version': 'firmware', 'model': 'model'}
FIELDS = ('serial', 'firmware', 'model')
PORT_FIELD = re.compile(r'l([0-9]+)_(status_line|gsm_status|gsm_sim|module_status(?:_voip|_gsm)?)')
GATEWAY_PORTS = (1, 4, 8, 16, 32)
GHS_STOCK = tuple(f'GHSFVT-1.1-68-{n}' for n in (2, 9, 10, 11))
GHS_RESOURCE_RELEASES = (tuple(f'{version}-OGIP002' for version in GHS_STOCK)
                         + ('GHSFVT-1.1-68-10-OGIP003', 'GHSFVT-1.1-68-11-OGIP003'))
# The MPPE and regional lab images retain the status templates and resource command. Exclude line restart.
GHS_RESTART = GHS_STOCK + GHS_RESOURCE_RELEASES
GHS_REGIONAL = tuple(f'{version}-OGIP005' for version in GHS_STOCK)
GHS_MONITOR = tuple(f'{version}-OGIP006' for version in GHS_STOCK)
GHS_MPPE128 = tuple(f'{version}-OGIP007' for version in GHS_STOCK)
GHS_LIVE = tuple(f'{version}-OGIP008' for version in GHS_STOCK)
GHS_RESOURCES = GHS_RESOURCE_RELEASES + ('GHSFVT-1.1-68-11-OGIP004', *GHS_REGIONAL, *GHS_MONITOR, *GHS_MPPE128, *GHS_LIVE)
GHS_FIRMWARE = GHS_STOCK + GHS_RESOURCES
BANK_RESOURCES = 'SMBT32-1.01-4-10-OGIP002'
BANK_MCC = 'SMBT32-1.01-4-10-OGIP003'
BANK_MPPE = 'SMBT32-1.01-4-10-OGIP005'
BANK_MONITOR = 'SMBT32-1.01-4-10-OGIP006'
BANK_MPPE128 = 'SMBT32-1.01-4-10-OGIP007'
BANK_LIVE = 'SMBT32-1.01-4-10-OGIP008'
BANK_RESOURCE_FIRMWARE = (BANK_RESOURCES, BANK_MCC, BANK_MPPE, BANK_MONITOR, BANK_MPPE128, BANK_LIVE)
BANK_FIRMWARE = ('SMBT32-1.01-4-10', *BANK_RESOURCE_FIRMWARE)
BANK_MODELS = {'SMBT32', 'SMBT-32', 'SMB32TVS'}
GST_RESOURCES = 'GST1610-1.01-70-19-OGIP002'
GST_REGIONAL = 'GST1610-1.01-70-19-OGIP005'
GST_MONITOR = 'GST1610-1.01-70-19-OGIP006'
GST_MPPE128 = 'GST1610-1.01-70-19-OGIP007'
GST_LIVE = 'GST1610-1.01-70-19-OGIP008'
GST_MONITOR_FIX = 'GST1610-1.01-70-19-OGIP009'
GST_RESOURCE_FIRMWARE = (GST_RESOURCES, GST_REGIONAL, GST_MONITOR, GST_MPPE128, GST_LIVE, GST_MONITOR_FIX)
# Keep the new image outside the existing remote line restart list.
GST_70_19 = ('GST1610-1.01-70-19', 'GST1610-1.01-70-19-clcclog', 'GST1610-1.01-70-19-OGIP001', GST_RESOURCES)
GST_FIRMWARE = ('GST1610-1.01-70-15', 'GST1610-1.01-70-18', 'GST1610-1.01-70-18-1',
                *GST_70_19, GST_REGIONAL, GST_MONITOR, GST_MPPE128, GST_LIVE, GST_MONITOR_FIX)

# Use the same hardware limits when starting, carrying over and dispatching a resource read.
RESOURCE_PROFILE = f"""(
    (d.kind='gateway' AND d.capacity IN (4,8,16,32) AND d.firmware IN {GST_RESOURCE_FIRMWARE})
    OR (d.kind='gateway' AND d.capacity=1 AND d.firmware IN {GHS_RESOURCES})
    OR (d.kind='simbank' AND d.firmware IN {BANK_RESOURCE_FIRMWARE} AND d.capacity BETWEEN 1 AND 32)
)"""


def monitoring_devices(*, telnet=False):
    """Use the same identity and profile checks at configuration and dispatch."""
    # The GS image has the console scripts for eight modules, but no SIMTEST form.
    legacy = ("OR (d.kind='gateway' AND d.capacity IN (1, 4, 8) AND hw.firmware='GS-4.01-102')"
              if telnet else "")
    # A status report can supply missing inventory fields, but cannot override a conflict.
    return f"""
SELECT d.id,d.kind,d.capacity,d.enabled=1 AS available,c.generation,c.radmin_connection_id IS NOT NULL AS connected,
       hw.serial,hw.firmware,
       COALESCE(hw.serial<>'' AND (
          (d.kind='gateway' AND d.capacity=1 AND hw.firmware IN {GHS_FIRMWARE})
          OR (d.kind='gateway' AND d.capacity IN {GATEWAY_PORTS} AND hw.firmware IN {GST_FIRMWARE})
          {legacy}
          OR (d.kind='simbank' AND hw.firmware IN {BANK_FIRMWARE} AND d.capacity BETWEEN 1 AND 32))
       AND (d.profile_id IS NULL OR EXISTS (SELECT 1 FROM device_profiles p WHERE p.id=d.profile_id
            AND p.evidence_kind<>'synthetic' AND p.model=d.model AND p.firmware=hw.firmware))
       AND (i.serial IS NULL OR i.serial='' OR i.serial=hw.serial)
       AND (i.firmware IS NULL OR i.firmware='' OR i.firmware=hw.firmware),false) AS supported
FROM devices d JOIN gateway_credentials c ON c.device_id=d.id AND c.protocol='radmin'
LEFT JOIN device_identity_reports i ON i.device_id=d.id
CROSS JOIN LATERAL (SELECT COALESCE(NULLIF(d.serial,''),i.serial,'') AS serial,
                           COALESCE(NULLIF(d.firmware,''),i.firmware,'') AS firmware) hw
"""


def physical_lines(names):
    """TELPORT controls the presence of these rows, even with no SIM or registration."""
    groups = {}
    for name in names:
        if match := PORT_FIELD.fullmatch(name):
            number, field = match.groups()
            if len(number) > 2 or number.startswith('0'):
                return None
            # A warning changes the ID of the module cell in the same column.
            if field.startswith('module_status'):
                field = 'module_status'
            groups.setdefault(field, set()).add(int(number))
    if groups and (count := len(next(iter(groups.values())))) in GATEWAY_PORTS:
        if all(ports == set(range(1, count + 1)) for ports in groups.values()):
            return count
    return None


class StatusPage(HTMLParser):
    def __init__(self, kind):
        super().__init__()
        self.fields = {key: set() for key in FIELDS}
        self.labels = LABELS[kind]
        self.ids = GATEWAY_CELL_IDS if kind == 'gateway' else {}
        self.rows = []
        self.port_fields = []
        self.ports_complete = False

    def handle_starttag(self, tag, attrs):
        if tag == 'td' and (field := dict(attrs).get('id')) and PORT_FIELD.fullmatch(field):
            self.port_fields.append(field)
            self.ports_complete = False
        if tag == 'tr':
            self.rows.append(([], None))
        elif tag == 'td' and self.rows:
            cells, _ = self.rows[-1]
            self.rows[-1] = (cells, (dict(attrs).get('id'), []))

    def handle_data(self, data):
        if self.rows and (cell := self.rows[-1][1]) is not None:
            cell[1].append(data)

    def handle_endtag(self, tag):
        if tag == 'table' and self.port_fields:
            self.ports_complete = True
        if not self.rows:
            return
        if tag == 'td':
            cells, cell = self.rows[-1]
            if cell is not None:
                ident, content = cell
                value = ' '.join(''.join(content).split())
                if field := self.ids.get(ident):
                    self.fields[field].add(value)
                cells.append(value)
                self.rows[-1] = (cells, None)
        elif tag == 'tr':
            cells, _ = self.rows.pop()
            for label, value in zip(cells[::2], cells[1::2]):
                if field := self.labels.get(label.removesuffix(':').strip().casefold()):
                    self.fields[field].add(value)


def status_text(payload):
    try:
        return payload.decode('utf-8-sig')
    except UnicodeDecodeError:
        return payload.decode('gb18030')


def parse(kind, payload, *, html=False):
    text = status_text(payload)
    if html or kind == 'simbank':
        page = StatusPage(kind)
        page.feed(text)
        page.close()
        reported = page.fields
        ports = physical_lines(page.port_fields) if kind == 'gateway' and page.ports_complete else None
    else:
        if re.search(r'<!\s*(?:DOCTYPE|ENTITY)', text, flags=re.IGNORECASE):
            raise ValueError('Unexpected declarations in gateway status')
        try:
            root = ElementTree.fromstring(text)
        except ElementTree.ParseError as error:
            raise ValueError('Unreadable gateway status') from error
        if root.tag != 'status':
            raise ValueError('Unexpected gateway status')
        ports = physical_lines(node.tag for node in root)
        reported = {key: {(node.text or '').strip() for node in root.findall(tag) if not len(node)}
                    for key, tag in zip(FIELDS, ('sn', 'version', 'model'), strict=True)}
    result = {}
    for field, candidates in reported.items():
        if len(candidates) != 1:
            continue
        value = next(iter(candidates))
        pattern = r'[A-Za-z0-9][A-Za-z0-9._:/+() -]{0,95}' if field != 'serial' else r'[A-Za-z0-9][A-Za-z0-9._-]{0,63}'
        if re.fullmatch(pattern, value) and value.lower() not in ('unknown', 'none', 'null', '0'):
            result[field] = value
    if ports and all(len(reported[name]) <= 1 for name in ('serial', 'firmware')):
        result['reported_capacity'] = ports
        result['capacity_source'] = 'html' if html else 'xml'
    return result


def same_gateway_update(device, fields):
    """Use one authenticated report. Never fill gaps from an earlier report."""
    previous, current = device.get('firmware'), fields.get('firmware')
    capacity = device.get('capacity')
    if (not device.get('serial') or fields.get('serial') != device['serial']
            or not current or previous == current or fields.get('reported_capacity', capacity) != capacity):
        return False
    # GHSFVT is single-port. A GST build supports several layouts. A partial
    # XML report alone must not grant commands for a new GST hardware profile.
    return ((capacity == 1 and previous in GHS_FIRMWARE and current in GHS_FIRMWARE)
            or (capacity in GATEWAY_PORTS and fields.get('reported_capacity') == capacity
                and previous in GST_FIRMWARE and current in GST_FIRMWARE))


def same_bank_update(device, fields):
    """Require a complete status page from the same supported bank."""
    return (device.get('serial') and fields.get('serial') == device['serial']
            and fields.get('model', '').upper() in BANK_MODELS
            and (not device.get('model') or device['model'].upper() == fields['model'].upper())
            and 1 <= device['capacity'] <= 32
            and device['firmware'] in BANK_FIRMWARE and fields.get('firmware') in BANK_FIRMWARE
            and fields['firmware'] != device['firmware'])


def take_resource_monitor(db, generation):
    """Retire the old session before a verified transition can revoke its login link."""
    return db.execute("""
        DELETE FROM gateway_resources WHERE generation=?
        RETURNING generation,serial,firmware,nonce,
            CASE WHEN state='login' AND (phase IS NULL OR phase='authenticating') THEN 'unconfirmed'
                 WHEN state='login' THEN 'waiting' ELSE state END AS state
    """, (generation,)).fetchone()


def resume_resource_monitor(db, previous, device, firmware):
    """Carry the operator's choice only across the same RADMIN registration and login."""
    if not previous or (previous['serial'], previous['firmware']) != (device['serial'], device['firmware']):
        return
    # The current sample and session belong to the old version. History stays separate.
    # A bank must pass its new SIMTEST read before the console worker can claim this row.
    db.execute(f"""
        INSERT INTO gateway_resources(generation,serial,firmware,nonce,state)
        SELECT d.generation,d.serial,d.firmware,?,?
        FROM ({monitoring_devices(telnet=True)}) d
        WHERE d.generation=? AND d.serial=? AND d.firmware=? AND d.available AND d.supported
          AND {RESOURCE_PROFILE}
          AND ((d.kind='gateway' AND EXISTS (
                   SELECT 1 FROM gateway_uptime u WHERE u.generation=d.generation AND u.nonce=?))
            OR (d.kind='simbank' AND EXISTS (
                   SELECT 1 FROM device_simtest b WHERE b.generation=d.generation AND b.nonce=?
                     AND b.serial=d.serial AND b.firmware=d.firmware AND b.ciphertext IS NOT NULL)))
    """, (previous['nonce'], previous['state'], previous['generation'], previous['serial'],
          firmware, previous['nonce'], previous['nonce']))


def update_firmware(db, device_id, values, observed_at, *, key=None):
    if not values.get('serial') or not values.get('firmware'):
        return
    device = db.execute(
        "SELECT kind,model,serial,firmware,capacity FROM devices WHERE id=? AND enabled=1 FOR UPDATE",
        (device_id,),
    ).fetchone()
    if not device:
        return
    if device['kind'] == 'simbank':
        if same_bank_update(device, values):
            from . import simtest
            simtest.follow_bank_firmware(db, device_id, device, values['firmware'], key)
        return
    if device['kind'] != 'gateway':
        return
    if not same_gateway_update(device, values):
        # Older releases could update inventory while leaving SIMTEST on an earlier build.
        if (values['serial'] == device['serial'] and values['firmware'] == device['firmware']
                and values.get('reported_capacity') == device['capacity']):
            stale = db.execute("""
                SELECT s.generation,s.firmware FROM device_simtest s JOIN gateway_credentials c USING(generation)
                WHERE c.device_id=? AND c.protocol='radmin' AND s.serial=? AND s.firmware<>?
            """, (device_id, device['serial'], device['firmware'])).fetchone()
            if stale and same_gateway_update(dict(device, firmware=stale['firmware']), values):
                from . import simtest
                simtest.follow_gateway_firmware(db, stale['generation'], device, values, key)
        return
    # The profile triggers can select an exact match for the original model.
    # An unprofiled release gets no operations from the previous firmware.
    db.execute('UPDATE devices SET firmware=?,profile_id=NULL WHERE id=?', (values['firmware'], device_id))
    row = db.execute("SELECT generation FROM gateway_credentials WHERE device_id=? AND protocol='radmin'",
                     (device_id,)).fetchone()
    if row:
        generation = row['generation']
        previous = take_resource_monitor(db, generation)
        from . import simtest
        simtest.follow_gateway_firmware(db, generation, device, values, key)
        db.execute("UPDATE device_system_logs SET nonce=NULL,ciphertext=NULL,state='stopped',session_id=NULL "
                   "WHERE generation=? AND nonce IS NOT NULL", (generation,))
        db.execute("UPDATE gateway_uptime SET modems=NULL,modems_at=NULL,modems_checked_at=NULL, "
                   "result=CASE WHEN result IN ('identity_changed','firmware_changed') THEN NULL ELSE result END "
                   "WHERE generation=? AND (checked_at IS NULL OR checked_at<=?)", (generation, observed_at))
        resume_resource_monitor(db, previous, device, values['firmware'])
    audit(db, {'username': 'radmin'}, 'gateway.firmware.observed', device_id,
          device['firmware'] + ' -> ' + values['firmware'])


def assigned_profiles(db, device_id):
    """Return only the effective assignments for a device in the caller's scope."""
    return db.execute(
        "SELECT detected.profile AS provision_profile,COALESCE(pc.profile_id,t.profile_id) AS pcsc_profile_id,"
        "CASE WHEN t.profile_id IS NOT NULL THEN 'verified' ELSE pc.origin END AS pcsc_profile_source,"
        "to_jsonb(t.verified_at) AS pcsc_verified_at,t.device_id IS NOT NULL AS pcsc_auto_eligible "
        "FROM devices d LEFT JOIN detected_device_profiles detected ON detected.device_id=d.id "
        "LEFT JOIN pcsc_gateway_profiles pc ON pc.device_id=d.id "
        "LEFT JOIN pcsc_auto_targets t ON t.device_id=d.id WHERE d.id=?", (device_id,),
    ).fetchone()


def provisioning_template(device, fields):
    """Match one complete authenticated status response to the physical device."""
    capacity, firmware = device['capacity'], device['firmware']
    model, reported = device['model'].upper(), fields.get('model', '').upper()
    if not device['enabled'] or not all(fields.get(k) and fields[k] == device[k] for k in ('serial', 'firmware')):
        return None
    if device['kind'] == 'simbank':
        if capacity == 32 and model in BANK_MODELS and reported in BANK_MODELS and firmware in BANK_FIRMWARE:
            return 'smbt32'
        return None
    names = {'GOIP', f'GOIP-{capacity}', f'GOIP{capacity}'}
    if capacity == 1:
        names.update(('GOIP-1 WITH G610', 'GOIP-1 WITH M26'))
    if (device['kind'] != 'gateway' or model not in names or reported not in names
            or (' WITH ' in reported and ' WITH ' in model and reported != model)
            or fields.get('reported_capacity', capacity) != capacity):
        return None
    if capacity == 1 and firmware in GHS_FIRMWARE:
        return 'goip1-ghsfvt'
    if fields.get('reported_capacity') != capacity:
        return None
    if capacity in (4, 8, 16, 32) and firmware in GST_FIRMWARE:
        return 'goip-gst'
    if capacity in (1, 4, 8) and firmware == 'GS-4.01-102':
        return 'goip-gs'
    return None


def reject_template(db, device_id, checked_at):
    # The worker must first check the login generation and probe time.
    db.execute('UPDATE device_identity_reports SET provision_profile=NULL,provision_model=NULL,'
               'provision_capacity=NULL,provision_rejected_at=? WHERE device_id=? AND observed_at<=? '
               'AND (provision_rejected_at IS NULL OR provision_rejected_at<=?)',
               (checked_at, device_id, checked_at, checked_at))


def select_template(db, device, fields, previous):
    # Partial reports can retain the same choice. Never combine partial
    # responses to make a new choice or retain one after a conflict.
    if not all(fields.get(k) for k in FIELDS) or (
            device['kind'] == 'gateway' and device['firmware'] not in GHS_FIRMWARE
            and not fields.get('reported_capacity')):
        if (all(not fields.get(k) or fields[k] == previous.get(k) for k in FIELDS)
                and fields.get('reported_capacity', device['capacity']) == device['capacity']):
            return
    template = provisioning_template(device, fields)
    db.execute('UPDATE device_identity_reports SET provision_profile=?,provision_capacity=?,provision_model=? '
               'WHERE device_id=? AND (provision_rejected_at IS NULL OR observed_at>provision_rejected_at)',
               (template, device['capacity'] if template else None, device['model'] if template else None, device['id']))


def save(db, device_id, observed_at, values, *, key=None):
    previous = db.execute('SELECT serial,firmware,model FROM device_identity_reports WHERE device_id=? FOR UPDATE',
                          (device_id,)).fetchone()
    report = db.execute(
        'INSERT INTO device_identity_reports (device_id,serial,firmware,model,observed_at) VALUES(?,?,?,?,?) '
        "ON CONFLICT (device_id) DO UPDATE SET serial=COALESCE(NULLIF(EXCLUDED.serial,''),device_identity_reports.serial),"
        "firmware=COALESCE(NULLIF(EXCLUDED.firmware,''),device_identity_reports.firmware),"
        "model=COALESCE(NULLIF(EXCLUDED.model,''),device_identity_reports.model),observed_at=EXCLUDED.observed_at "
        'WHERE device_identity_reports.observed_at<=EXCLUDED.observed_at RETURNING serial,firmware,model,reported_capacity',
        (device_id, *(values.get(field, '') for field in FIELDS), observed_at),
    ).fetchone()
    if report:
        update_firmware(db, device_id, values, observed_at, key=key)
        device = db.execute(
            "UPDATE devices SET serial=COALESCE(NULLIF(serial,''),?), "
            "firmware=CASE WHEN profile_id IS NULL AND firmware='' THEN ? ELSE firmware END, "
            "model=CASE WHEN profile_id IS NULL AND model='' THEN ? ELSE model END WHERE id=? "
            "RETURNING id,kind,capacity,serial,firmware,model,enabled",
            (report['serial'], report['firmware'], report['model'], device_id),
        ).fetchone()
        # A status subset cannot change a confirmed hardware layout.
        if (device['kind'] == 'gateway' and device['enabled'] and report['reported_capacity'] is None
                and values.get('reported_capacity')
                and all(not report[k] or report[k] == device[k] for k in ('serial', 'firmware'))):
            save_ports(db, device, observed_at, values['reported_capacity'], values['capacity_source'], key)
            device['capacity'] = max(device['capacity'], values['reported_capacity'])
        select_template(db, device, values, previous or {})


def save_ports(db, device, observed_at, count, source, key):
    ident = device['id']
    db.execute('UPDATE device_identity_reports SET reported_capacity=?,capacity_source=?,capacity_at=? '
               'WHERE device_id=?', (count, source, observed_at, ident))
    previous = device['capacity']
    # A smaller report cannot retire inventory, bindings or historical line IDs.
    if count <= previous:
        return
    db.execute('UPDATE devices SET capacity=? WHERE id=?', (count, ident))
    for ordinal in range(previous + 1, count + 1):
        db.execute('INSERT INTO lines(id,device_id,ordinal,wire_id) VALUES(?,?,?,?) '
                   'ON CONFLICT (device_id,ordinal) DO NOTHING',
                   (uid(), ident, ordinal, f'{ident}:{ordinal}'))
    from . import voice_profiles
    actor = {'username': 'system'}
    voice_profiles.extend(db, actor, ident, previous, count, key)
    audit(db, actor, 'gateway.lines.expanded', ident, f'{previous} to {count} via {source}')
    if not remote_sim_registration.extend_gateway(db, device, key):
        audit(db, actor, 'gateway.lines.sim_setup_required', ident)
    else:
        gateway_provision.extend_sms(db, actor, {**device, 'capacity': count}, key, previous)


def save_imei(db, device_id, ordinal, source, generation, value):
    if not isinstance(value, str) or not (imei := identity(value.strip(), IMEI)):
        return
    db.execute(
        'INSERT INTO line_modem_reports (line_id,imei,source,generation) '
        'SELECT id,?,?,? FROM lines WHERE device_id=? AND ordinal=? '
        'ON CONFLICT (line_id) DO UPDATE SET imei=EXCLUDED.imei,source=EXCLUDED.source,'
        'generation=EXCLUDED.generation,observed_at=EXCLUDED.observed_at',
        (imei, source, generation, device_id, ordinal),
    )
