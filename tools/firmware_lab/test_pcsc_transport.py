"""Check the Remote SIM settings in the gateway packages. No code runs on a device."""
from hashlib import sha256
import re
import unittest

from goipcontrol.firmware import GST_MONITOR_LAB, LIVE_LAB
from inventory import describe
from verify_goip1_pptp import FW, tree
import gst_regional as gst


class GatewayTransportTests(unittest.TestCase):
    def test_long_command_option(self):
        # The web option and the modem command are static evidence only.
        gateways = {k: v for k, v in (LIVE_LAB | GST_MONITOR_LAB).items() if k.startswith(('GHSFVT-', 'GST1610-'))}
        self.assertEqual(len(gateways), 10)
        for name, digest in gateways.items():
            with self.subTest(name):
                path, = FW.glob('OGIP00[89]*/' + name)
                package = path.read_bytes()
                self.assertEqual(sha256(package).hexdigest(), digest)
                layout = describe(path, package)
                if name.startswith('GHSFVT-'):
                    files = tree(package[layout[11]:layout[11]+layout[12]])
                    preferences = files['/usr/share/httpd/default/en_US/include/preference.html'][1]
                    radio = files['/usr/bin/ata'][1]
                    pages = b''.join(data for path, (_, data) in files.items() if path.endswith('_sms_settings.html'))
                    lines = 1
                else:
                    app = package[layout[5]:layout[5]+layout[6]]
                    radio = gst.body(app)[0]
                    preferences = b''.join(data for _, _, _, data in gst.blocks(app, gst.table(app)[2]))
                    pages = preferences
                    lines = 32
                settings = set(re.findall(rb'<%set L([0-9]+)_SMS_([A-Z_]+):=', pages))
                for line in range(1, lines+1):
                    for field in (b'SENDER', b'SERVER', b'PORT', b'CLI_ID', b'CLI_PASSWD'):
                        self.assertIn((str(line).encode(), field), settings)
                self.assertIn(b"$(SIMPIPE='2'?'checked':'')><span>Long Command</span>", preferences)
                self.assertIn(b'AT+GTSET="SIMPIPE",2', radio.split(b'\0'))
