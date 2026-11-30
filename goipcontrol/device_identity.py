"""Read equipment identity from the firmware's authenticated status page."""

from html.parser import HTMLParser
import re
from xml.etree import ElementTree


GATEWAY_STATUS = '/default/en_US/status.xml'
BANK_STATUS = '/default/en_US/status.html'
TARGETS = {'gateway': GATEWAY_STATUS + '?type=base', 'simbank': BANK_STATUS}
LABELS = {'Serial Number': 'serial', 'Firmware Version': 'firmware', 'Hardware Model': 'model'}
FIELDS = ('serial', 'firmware', 'model')


class BankStatus(HTMLParser):
    def __init__(self):
        super().__init__()
        self.fields = {key: set() for key in FIELDS}
        self.cells = []
        self.cell = None

    def handle_starttag(self, tag, attrs):
        if tag == 'tr':
            self.cells = []
        elif tag == 'td':
            self.cell = []

    def handle_data(self, data):
        if self.cell is not None:
            self.cell.append(data)

    def handle_endtag(self, tag):
        if tag == 'td' and self.cell is not None:
            self.cells.append(' '.join(''.join(self.cell).split()))
            self.cell = None
        elif tag == 'tr' and len(self.cells) == 2:
            if field := LABELS.get(self.cells[0]):
                self.fields[field].add(self.cells[1])


def parse(kind, payload):
    text = payload.decode('gb18030')
    if kind == 'simbank':
        page = BankStatus()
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
