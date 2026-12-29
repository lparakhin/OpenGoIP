"""Read and update only the two known GoIP radio forms. Never follow HTML links."""
from html.parser import HTMLParser
import re
from urllib.parse import urlencode

from .radio_wire import PLMN


PAGES = {'operator': 'gsm_oper_setting', 'gprs': 'sim'}
RADIOS = {'gprs_disable', 'expiry_m', 'expiry_module_disable', 'sim_num_disable'}
FIELD = re.compile(r'l([1-9]|[12][0-9]|3[0-2])_(gsm_oper_type|gsm_oper|gtrat|nwscan)')
OPTIONS = {'gsm_oper_type': {'AUTO', 'FIXED'}, 'gtrat': set('0123'), 'nwscan': set('01358')}


def path(kind):
    return '/default/en_US/config.html?type=' + PAGES[kind]


class Form(HTMLParser):
    def __init__(self, kind, capacity, goip1):
        super().__init__()
        self.kind = kind
        self.capacity = capacity
        self.goip1 = goip1
        self.fields = {}
        self.options = {}
        self.active = self.done = False
        self.select = None

    def add(self, name, value):
        if name in self.fields:
            raise ValueError('Duplicate setting')
        self.fields[name] = value

    def choice(self, name, value, selected):
        if value in self.options.setdefault(name, set()):
            raise ValueError('Duplicate option')
        self.options[name].add(value)
        if selected:
            self.add(name, value)

    def handle_starttag(self, tag, attrs):
        if tag not in ('form', 'input', 'select', 'option', 'textarea', 'button'):
            return
        a = dict(attrs)
        if tag == 'form':
            if self.active:
                raise ValueError('Nested form')
            if a.get('id') != 'config_form':
                return
            if (self.done or (a.get('method') or '').lower() != 'post'
                    or a.get('action') != path(self.kind).split('/')[-1]):
                raise ValueError('Unexpected configuration form')
            self.active = True
        if not self.active:
            return
        if len(a) != len(attrs) or 'disabled' in a:
            raise ValueError('Ambiguous control')
        name, value = a.get('name'), a.get('value')
        if tag == 'option':
            if self.select is None or value not in OPTIONS[FIELD.fullmatch(self.select)[2]]:
                raise ValueError('Unexpected option')
            self.choice(self.select, value, 'selected' in a)
        elif tag == 'select':
            match = FIELD.fullmatch(name or '')
            if (not match or match[2] not in OPTIONS or self.kind != 'operator'
                    or self.select or name in self.options or 'multiple' in a):
                raise ValueError('Unexpected selector')
            self.select = name
        elif tag == 'input':
            typ = (a.get('type') or 'text').lower()
            if typ in ('button', 'submit') and not name:
                return
            if typ == 'radio' and name in ('gsm_oper_conf_tab', 'line_sim_conf_tab'):
                return
            if (self.kind == 'gprs' and name in RADIOS and typ == 'radio' and value in ('on', 'off')):
                self.choice(name, value, 'checked' in a)
            elif (self.kind == 'operator' and typ == 'text' and FIELD.fullmatch(name or '')
                  and name.endswith('_gsm_oper') and re.fullmatch('[0-9]{0,6}', value or '')):
                self.add(name, value or '')
            else:
                raise ValueError('Unexpected setting')
        elif tag in ('textarea', 'button') and name:
            raise ValueError('Unexpected control')

    def handle_endtag(self, tag):
        if not self.active:
            return
        if tag == 'select':
            if self.select not in self.options:
                raise ValueError('Missing options')
            self.select = None
        elif tag == 'form':
            self.active, self.done = False, True

    def validate(self):
        if not self.done or self.select or self.capacity not in (1, 4, 8, 16, 32):
            raise ValueError('Incomplete form')
        if self.kind == 'gprs':
            required = {'gprs_disable'}
            if not self.goip1:
                required.update(('expiry_module_disable', 'sim_num_disable'))
            if (not required <= self.fields.keys() <= required | {'expiry_m'}
                    or any(v != {'on', 'off'} or k not in self.fields for k, v in self.options.items())):
                raise ValueError('Incomplete SIM settings')
        else:
            # GoIP-1 renders selectors for eight positions, including unused ports.
            size = 8 if self.goip1 else self.capacity
            expected = set()
            for n in range(1, size + 1):
                prefix = f'l{n}_'
                mode, code = prefix + 'gsm_oper_type', prefix + 'gsm_oper'
                if self.options.get(mode) != OPTIONS['gsm_oper_type']:
                    raise ValueError('Missing port selector')
                if self.goip1 and n > 1:
                    self.fields.setdefault(mode, 'AUTO')  # Browser default for an unused selector.
                if self.fields.get(mode) == 'FIXED' and not PLMN.fullmatch(self.fields.get(code, '')):
                    raise ValueError('Invalid fixed operator')
                expected.update((mode, code))
                for radio in ('gtrat', 'nwscan'):
                    if 'l1_' + radio in self.options:
                        choices = self.options.get(prefix + radio)
                        if (self.goip1 or choices != OPTIONS[radio]
                                and not (radio == 'nwscan' and choices == set('0135'))):
                            raise ValueError('Incomplete network selector')
                        expected.add(prefix + radio)
            if 'l1_gtrat' in self.options and 'l1_nwscan' in self.options:
                raise ValueError('Conflicting network selectors')
            if set(self.fields) != expected or not self.options.keys() <= expected:
                raise ValueError('Incomplete operator settings')
        return self.fields


def parse(kind, payload, capacity, goip1):
    if len(payload) > 512 * 1024:
        raise ValueError('Oversize settings form')
    parser = Form(kind, capacity, goip1)
    parser.feed(payload.decode('latin-1'))
    parser.close()
    return parser.validate()


def setting(fields, kind, port):
    if kind == 'gprs':
        return {'enabled': fields['gprs_disable'] == 'on'}
    if fields[f'l{port}_gsm_oper_type'] == 'AUTO':
        return {'mode': 'auto'}
    return {'mode': 'manual', 'value': fields[f'l{port}_gsm_oper']}


def change(fields, kind, port, desired):
    """Preserve the other ports, RAT selection, SIP expiry and SIM number controls."""
    after = fields.copy()
    if kind == 'gprs' and type(desired.get('enabled')) is bool:
        after['gprs_disable'] = 'on' if desired['enabled'] else 'off'
    elif kind == 'operator' and desired.get('mode') == 'auto':
        after[f'l{port}_gsm_oper_type'] = 'AUTO'
    elif (kind == 'operator' and desired.get('mode') == 'manual'
          and PLMN.fullmatch(desired.get('value', ''))):
        after[f'l{port}_gsm_oper_type'] = 'FIXED'
        after[f'l{port}_gsm_oper'] = desired['value']
    else:
        raise ValueError('Invalid radio setting')
    if after.keys() != fields.keys():
        raise ValueError('Missing port')
    return after, urlencode(after).encode('ascii')
