"""Match provisioning templates to one physical device status response."""
import unittest

from goipcontrol import device_identity as identity


class TemplateTests(unittest.TestCase):
    def test_gateway_layouts(self):
        for versions, counts, template in (
            (identity.GHS_FIRMWARE, (1,), 'goip1-ghsfvt'),
            (identity.GST_FIRMWARE, (4, 8, 16, 32), 'goip-gst'),
            (('GS-4.01-102',), (1, 4, 8), 'goip-gs'),
        ):
            for version in versions:
                for count in counts:
                    with self.subTest(version=version, lines=count):
                        rows = ''.join(f'<l{i}_gsm_status/>' for i in range(1, count+1))
                        status = (f'<status><sn>TEST</sn><model>GoIP</model><version>{version}</version>'
                                  f'{rows}</status>').encode()
                        fields = identity.parse('gateway', status)
                        device = dict(serial='TEST', kind='gateway', model=f'GoIP-{count}', capacity=count,
                                      firmware=version, enabled=1)
                        self.assertEqual(identity.provisioning_template(device, fields), template)
                        for change in (dict(serial='OTHER'), dict(enabled=0), dict(capacity=count+1),
                                       dict(model='Other'), dict(kind='simbank')):
                            self.assertIsNone(identity.provisioning_template(dict(device, **change), fields))
                        self.assertIsNone(identity.provisioning_template(
                            dict(device, firmware=version+'X'), dict(fields, firmware=version+'X')))
                        del fields['reported_capacity']
                        self.assertEqual(identity.provisioning_template(device, fields),
                                         template if template == 'goip1-ghsfvt' else None)

    def test_bank_layouts(self):
        for version in identity.BANK_FIRMWARE:
            page = (f'<table><tr><td>Serial Number</td><td>TEST</td></tr>'
                    f'<tr><td>Hardware Model</td><td>SMBT-32</td></tr>'
                    f'<tr><td>Firmware Version</td><td>{version}</td></tr></table>').encode()
            fields = identity.parse('simbank', page)
            device = dict(kind='simbank', model='SMBT32', serial='TEST', firmware=version, capacity=32, enabled=1)
            self.assertEqual(identity.provisioning_template(device, fields), 'smbt32')
            self.assertIsNone(identity.provisioning_template(dict(device, capacity=16), fields))
            for key in identity.FIELDS:
                partial = dict(fields)
                del partial[key]
                self.assertIsNone(identity.provisioning_template(device, partial))
