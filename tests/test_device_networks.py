import os
from pathlib import Path
import subprocess
from tempfile import TemporaryDirectory
import unittest
from ipaddress import IPv4Address

from goipcontrol.device_networks import DeviceNetworks, install_networks, listener_networks


class ListenerNetworkTests(unittest.TestCase):
    def test_only_the_vowifi_worker_is_optional_at_startup(self):
        root = Path(__file__).resolve().parents[1]
        script = (root / 'deploy/install-native.sh').read_text()
        start = script.index('systemctl enable opengoip-vowifi.service')
        block = script[start:script.index('\n\n', start)]
        for unit, expected in [('opengoip-vowifi.service', 0), ('opengoip.target', 1)]:
            mock = 'systemctl() { [[ "$*" != *"' + unit + '"* ]]; }\n'
            result = subprocess.run(['bash', '-ec', mock + block], text=True, capture_output=True)
            self.assertEqual(result.returncode, expected)
            if not expected:
                self.assertIn('could not enable', result.stderr)
                self.assertIn('worker is inactive', result.stderr)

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

    def test_update_detects_installed_pptp_before_validating_sources(self):
        root = Path(__file__).resolve().parents[1]
        script = (root / 'deploy/install-native.sh').read_text()
        # Run only the policy check with a temporary socket unit and platform.env.
        check = script[script.index('# Validate the intended policy'):script.index('if [[ $networks ==')]
        check = check.replace('/etc/systemd/system/opengoip-pptp-control.socket', '"$socket"')
        with TemporaryDirectory() as folder:
            socket = Path(folder) / 'opengoip-pptp-control.socket'
            socket.touch()
            env_file = Path(folder) / 'platform.env'
            for explicit, saved, expected in (
                ('', '', '10.243.84.0/24'),
                ('192.0.2.5', '', '10.243.84.0/24,192.0.2.5/32'),
                ('', '198.51.100.0/24', '10.243.84.0/24,198.51.100.0/24'),
                ('0.0.0.0/0', '', '0.0.0.0/0'),
            ):
                with self.subTest(explicit=explicit, saved=saved):
                    env_file.write_text('GOIP_DEVICE_NETWORK=' + saved if saved else '')
                    env = dict(os.environ, source_dir=str(root), with_pptp='false', device_network=explicit,
                               env_file=str(env_file), socket=str(socket))
                    result = subprocess.run(['bash', '-ec', check + 'echo "$networks"'], env=env,
                                            text=True, capture_output=True, check=True)
                    self.assertEqual(result.stdout.strip(), expected)

    def test_other_listeners_require_networks(self):
        for host in ('198.51.100.7', '0.0.0.0', 'device.example'):
            with self.subTest(host=host), self.assertRaisesRegex(ValueError, 'GOIP_DEVICE_NETWORK'):
                listener_networks(host, None)


if __name__ == '__main__':
    unittest.main()
