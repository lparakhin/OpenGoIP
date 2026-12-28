"""Portal controls for lab files outside the release library."""
import unittest

from goipcontrol import device_identity as ids, firmware


class RegionalLabTests(unittest.TestCase):
    def test_tunnel_warning_follows_bytes_after_rename(self):
        self.assertEqual(len(firmware.REGIONAL_LAB), 7)
        for digest in firmware.REGIONAL_LAB:
            self.assertIn('Regional lab', firmware.vpn_warning('GST1610-1.01-70-19.pkg', digest))
        self.assertTrue(firmware.vpn_warning(ids.GST_REGIONAL + '.pkg', 'unknown'))
        self.assertIsNone(firmware.vpn_warning(ids.GST_RESOURCES + '.pkg', 'unknown'))

    def test_exact_profiles(self):
        for branch in (2, 9, 10, 11):
            build = f'GHSFVT-1.1-68-{branch}-OGIP005'
            self.assertIn(build, ids.GHS_RESOURCES)
            self.assertNotIn(build, ids.GHS_RESTART)
            self.assertNotIn(build + '-other', ids.GHS_FIRMWARE)
        self.assertNotIn('GHSFVT-1.1-68-8-OGIP005', ids.GHS_FIRMWARE)
        self.assertIn(ids.GST_REGIONAL, ids.GST_RESOURCE_FIRMWARE)
        self.assertNotIn(ids.GST_REGIONAL + '-other', ids.GST_FIRMWARE)
