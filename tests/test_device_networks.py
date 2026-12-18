import unittest
from ipaddress import IPv4Address

from goipcontrol.device_networks import DeviceNetworks, install_networks, listener_networks


class ListenerNetworkTests(unittest.TestCase):
    def test_configured_networks_are_kept(self):
        self.assertEqual(listener_networks('198.51.100.7', '192.0.2.0/24,203.0.113.9'), '192.0.2.0/24,203.0.113.9')
        self.assertEqual(listener_networks('198.51.100.7', '0.0.0.0/0'), '0.0.0.0/0')

    def test_loopback_listener_admits_only_loopback(self):
        for configured in (None, ''):
            with self.subTest(configured=configured):
                networks = DeviceNetworks(listener_networks('127.0.0.1', configured))
                self.assertIn(IPv4Address('127.0.0.1'), networks)
                self.assertNotIn(IPv4Address('198.51.100.7'), networks)

    def test_install_checks_saved_and_explicit_sources_and_pptp(self):
        for invalid in ('', ' ', '10.0.0.1/24', '10.1.1.1,', '::/0', '192.0.2.1\nGOIP_OTHER=bad'):
            with self.subTest(invalid=invalid), self.assertRaises(ValueError):
                install_networks(invalid, add_pptp=False)
        self.assertEqual(install_networks('', add_pptp=True), '10.243.84.0/24')
        combined = install_networks('192.0.2.5, 192.0.2.9', add_pptp=True)
        self.assertEqual(combined, '10.243.84.0/24,192.0.2.5/32,192.0.2.9/32')
        self.assertEqual(install_networks(combined, add_pptp=False), combined)
        self.assertEqual(install_networks('0.0.0.0/0', add_pptp=True), '0.0.0.0/0')

    def test_other_listeners_require_networks(self):
        for host in ('198.51.100.7', '0.0.0.0', 'device.example'):
            with self.subTest(host=host), self.assertRaisesRegex(ValueError, 'GOIP_DEVICE_NETWORK'):
                listener_networks(host, None)


if __name__ == '__main__':
    unittest.main()
