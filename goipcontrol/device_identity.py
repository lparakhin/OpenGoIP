"""Read equipment and modem identity from authenticated device reports."""

from html.parser import HTMLParser
import re
from xml.etree import ElementTree

from goipcore.sim_identity import IMEI, identity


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


class StatusPage(HTMLParser):
    def __init__(self, kind):
        super().__init__()
        self.fields = {key: set() for key in FIELDS}
        self.labels = LABELS[kind]
        self.ids = GATEWAY_CELL_IDS if kind == 'gateway' else {}
        self.rows = []

    def handle_starttag(self, tag, attrs):
        if tag == 'tr':
            self.rows.append(([], None))
        elif tag == 'td' and self.rows:
            cells, _ = self.rows[-1]
            self.rows[-1] = (cells, (dict(attrs).get('id'), []))

    def handle_data(self, data):
        if self.rows and (cell := self.rows[-1][1]) is not None:
            cell[1].append(data)

    def handle_endtag(self, tag):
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


def parse(kind, payload, *, html=False):
    text = payload.decode('gb18030')
    if html or kind == 'simbank':
        page = StatusPage(kind)
        page.feed(text)
        page.close()
        reported = page.fields
    else:
        if re.search(r'<!\s*(?:DOCTYPE|ENTITY)', text, flags=re.IGNORECASE):
            raise ValueError('Unexpected declarations in gateway status')
        try:
            root = ElementTree.fromstring(text)
        except ElementTree.ParseError as error:
            raise ValueError('Unreadable gateway status') from error
        if root.tag != 'status':
            raise ValueError('Unexpected gateway status')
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
    return result


def save(db, device_id, observed_at, values):
    report = db.execute(
        'INSERT INTO device_identity_reports (device_id,serial,firmware,model,observed_at) VALUES(?,?,?,?,?) '
        "ON CONFLICT (device_id) DO UPDATE SET serial=COALESCE(NULLIF(EXCLUDED.serial,''),device_identity_reports.serial),"
        "firmware=COALESCE(NULLIF(EXCLUDED.firmware,''),device_identity_reports.firmware),"
        "model=COALESCE(NULLIF(EXCLUDED.model,''),device_identity_reports.model),observed_at=EXCLUDED.observed_at "
        'WHERE device_identity_reports.observed_at<=EXCLUDED.observed_at RETURNING serial,firmware,model',
        (device_id, *(values.get(field, '') for field in FIELDS), observed_at),
    ).fetchone()
    if report:
        db.execute(
            "UPDATE devices SET serial=COALESCE(NULLIF(serial,''),?), "
            "firmware=CASE WHEN profile_id IS NULL AND firmware='' THEN ? ELSE firmware END, "
            "model=CASE WHEN profile_id IS NULL AND model='' THEN ? ELSE model END WHERE id=?",
            (report['serial'], report['firmware'], report['model'], device_id),
        )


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
