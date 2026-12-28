"""Reproduce the OGIP007 packages and check the library, layouts and local VPN labels."""
from hashlib import sha256
import unittest

from goipcontrol import device_identity, firmware
from mppe128 import (CLIENT, OFFSET, GST_128, GOIP_128, gst, make, paths, smbt32, tree)
import test_monitor


class Mppe128Tests(unittest.TestCase):
    def test_exact_images(self):
        names = set()
        for source, target in paths():
            with self.subTest(target.name):
                names.add(target.name)
                old, data = source.read_bytes(), target.read_bytes()
                self.assertEqual(make(source), data)
                digest = sha256(data).hexdigest()
                self.assertEqual(firmware.MPPE128_LAB[target.name], digest)
                self.assertIn(digest + '  ' + target.name, (target.parent/'SHA256SUMS').read_text().splitlines())
                name, suffix, _ = firmware.inspect(target.name, data)
                self.assertEqual(name + suffix, target.name)
                self.assertIn('MPPE-128', firmware.vpn_warning(name, digest))
                with self.assertRaises(firmware.APIError):
                    firmware.inspect(target.name, old)
                with self.assertRaises(firmware.APIError):
                    firmware.inspect(target.name.replace('007', '008'), data)
                if name.startswith('SMBT'):
                    self.assertEqual(old[smbt32.BASE], data[smbt32.BASE])
                    a, b = [tree(buf[smbt32.APP]) for buf in (old, data)]
                    self.assertEqual({k for k in a if a[k] != b[k]}, {'/etc/version', '/etc/PATCH'})
                    for lang in ('zh_CN', 'en_US'):
                        self.assertIn(b'MPPE 128-bit', b[f'/share/httpd/default/{lang}/include/status.html'][1])
                    continue
                if name.startswith('GST'):
                    end = 4096 + int.from_bytes(data[32:36], 'big')
                    app, base = data[4096:end], data[end:]
                    self.assertEqual(gst.body(app)[0], gst.body(old[4096:end])[0])
                    blocks = list(gst.blocks(base, gst.table(base)[2]))
                    self.assertEqual(sha256(blocks[3][3]).hexdigest(), GST_128)
                    pages = [raw for _, _, _, raw in gst.blocks(app, gst.table(app)[2])
                             if b'function vpnLabel()' in raw]
                    for alternative in ('', '.cm', '.fv'):
                        if suffix != alternative:
                            with self.assertRaises(firmware.APIError):
                                firmware.inspect(name + alternative, data)
                else:
                    self.assertEqual(old[28:OFFSET], data[28:OFFSET])
                    files = tree(data[OFFSET:])
                    self.assertEqual(sha256(files[CLIENT][1]).hexdigest(), GOIP_128)
                    self.assertIn(b'exec /usr/bin/pptpcd ', files['/usr/bin/start_pptp'][1])
                    self.assertIn(b'/usr/bin/pppmon pptp0', files['/usr/bin/start_pptp'][1])
                    self.assertIn(b'OGIP007', files['/usr/etc/PATCH'][1])
                    self.assertIn(b'/bin/busybox df -k', files['/usr/sbin/infogsmres'][1])
                    pages = [files[f'/usr/share/httpd/default/{lang}/include/status_content.html'][1]
                             for lang in ('en_US', 'zh_CN')]
                self.assertEqual(len(pages), 2)
                for page in pages:
                    start = page.index(b'function getElementText(e)')
                    script = page[start:page.index(b'</script>', start)]
                    self.assertIn(b'vpnLabel();\nfunction set_status()', page)
                    test_monitor.MonitorTests().check_page(script.decode('ascii'), 128)
        self.assertEqual(len(names), 8)
        self.assertEqual(names, set(firmware.MPPE128_LAB))

    def test_authenticated_transitions_keep_the_hardware_scope(self):
        for capacity in (4, 8, 16, 32):
            for old, new in (('006','007'), ('007','006')):
                device = dict(serial='unit', capacity=capacity, firmware='GST1610-1.01-70-19-OGIP' + old)
                report = dict(serial='unit', reported_capacity=capacity, firmware='GST1610-1.01-70-19-OGIP' + new)
                self.assertTrue(device_identity.same_gateway_update(device, report))
                for wrong in (dict(serial='other'), dict(reported_capacity=1), dict(firmware=device_identity.BANK_MPPE128)):
                    self.assertFalse(device_identity.same_gateway_update(device, report | wrong))
        self.assertNotIn(device_identity.GST_MPPE128, device_identity.GST_70_19)
        self.assertTrue(set(device_identity.GHS_MPPE128).isdisjoint(device_identity.GHS_RESTART))
        bank = dict(serial='bank', model='SMBT-32', capacity=32, firmware=device_identity.BANK_MONITOR)
        report = dict(serial='bank', model='SMBT-32', firmware=device_identity.BANK_MPPE128)
        self.assertTrue(device_identity.same_bank_update(bank, report))
        self.assertFalse(device_identity.same_bank_update(bank, report | dict(serial='other')))


if __name__ == '__main__':
    unittest.main()
