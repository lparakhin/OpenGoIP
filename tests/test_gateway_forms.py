"""Synthetic configurations for the current GHSFVT and GST1610 web forms."""
import unittest
from urllib.parse import parse_qsl

from goipcore import gateway_forms as forms


def form(kind, controls):
    page = forms.path(kind).split('/')[-1]
    return f'<form id="config_form" method="POST" action="{page}">{controls}</form>'.encode()


def operator(size, radio='', unused=False):
    controls = ''
    for n in range(1, size + 1):
        for field in filter(None, ('gsm_oper_type', radio)):
            controls += f'<select name="l{n}_{field}">'
            for option in sorted(forms.OPTIONS[field]):
                current = ('FIXED' if field == 'gsm_oper_type' else '3')
                selected = option == current and (n == 1 or not unused)
                controls += f'<option value="{option}" {"selected" if selected else ""}>'
            controls += '</select>'
        value = '' if unused and n != 1 else '001001'
        controls += f'<input name="l{n}_gsm_oper" value="{value}">'
    return form('operator', controls)


def flag(key):
    return ''.join(f'<input type="radio" name="{key}" value="{v}" {"checked" if v == "off" else ""}>'
                   for v in ('on', 'off'))


class RadioForms(unittest.TestCase):
    def test_gst_operator_changes_one_port_and_preserves_rat(self):
        for size in (4, 8, 16, 32):
            for radio in ('', 'gtrat', 'nwscan'):
                with self.subTest(size=size, radio=radio):
                    before = forms.parse('operator', operator(size, radio), size, False)
                    for port in range(1, size + 1):
                        desired = dict(mode='manual', value='27002')
                        after, body = forms.change(before, 'operator', port, desired)
                        self.assertEqual(forms.setting(after, 'operator', port), desired)
                        self.assertEqual({k for k in before if before[k] != after[k]}, {f'l{port}_gsm_oper'})
                        self.assertEqual(dict(parse_qsl(body.decode())), after)
                        self.assertNotIn(b'get_oper', body)
                        fresh, _ = forms.change(after, 'operator', port, dict(mode='auto'))
                        self.assertEqual(fresh[f'l{port}_gsm_oper_type'], 'AUTO')

    def test_ghsfvt_unused_positions(self):
        fields = forms.parse('operator', operator(8, unused=True), 1, True)
        self.assertEqual(forms.setting(fields, 'operator', 1), dict(mode='manual', value='001001'))
        self.assertEqual(fields['l8_gsm_oper_type'], 'AUTO')
        self.assertEqual(fields['l8_gsm_oper'], '')

    def test_gprs_inverse_flag_and_other_sim_controls(self):
        for goip1 in (True, False):
            for sip in (True, False):
                fields = flag('gprs_disable')
                if sip:
                    fields += flag('expiry_m')
                if not goip1:
                    fields += flag('expiry_module_disable') + flag('sim_num_disable')
                before = forms.parse('gprs', form('gprs', fields), 1 if goip1 else 4, goip1)
                self.assertEqual(forms.setting(before, 'gprs', 1), {'enabled': False})
                after, body = forms.change(before, 'gprs', 1, dict(enabled=True))
                self.assertEqual(after, dict(before, gprs_disable='on'))
                self.assertEqual(dict(parse_qsl(body.decode())), after)

    def test_refuse_ambiguous_missing_or_unexpected_controls(self):
        good = operator(4)
        for page in [operator(1), good[:-10], good + good, good.replace(b'POST', b'GET'),
                     good.replace(b'config.html', b'http://invalid.local/'),
                     good.replace(b'value="001001"', b'value="x"'),
                     good.replace(b'<input', b'<input disabled'), good.replace(b'<input', b'<input name="bad"'),
                     good.replace(b'</form>', b'<input type="hidden" name="get_oper" value="1"></form>'),
                     good.replace(b' selected', b''), operator(4, 'gtrat').replace(b'<option value="1" >', b'')]:
            with self.assertRaises(ValueError):
                forms.parse('operator', page, 4, False)
        for fields in ('', flag('gprs_disable'), flag('gprs_disable') * 2, flag('sim_num_disable')):
            with self.assertRaises(ValueError):
                forms.parse('gprs', form('gprs', fields), 4, False)
