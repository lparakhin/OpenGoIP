"""Reproduce the eight packages and exercise the status templates without a device."""
from hashlib import sha256
import subprocess
import unittest

import gst_regional as gst
from image import OFFSET, CLIENT, tree
from monitor import FW, INPUTS, make
from smbt32 import APP, BASE


class MonitorTests(unittest.TestCase):
    def test_exact_images_and_local_status(self):
        for name in INPUTS:
            with self.subTest(name=name):
                source, = FW.glob('OGIP005*/' + name)
                folder = FW / source.parent.name.replace('OGIP005', 'OGIP006')
                target = folder / name.replace('OGIP005', 'OGIP006')
                data = target.read_bytes()
                self.assertEqual(data, make(source))
                self.assertIn(sha256(data).hexdigest()+'  '+target.name, (folder/'SHA256SUMS').read_text().splitlines())
                original = source.read_bytes()
                width = 128 if '-68-11-' in name else 40
                if name.startswith('GST'):
                    end = 4096 + int.from_bytes(data[32:36], 'big')
                    self.assertEqual(original[end:], data[end:])
                    app = data[4096:end]
                    raw = [b[3] for b in gst.blocks(app, gst.table(app)[2])]
                    self.assertEqual(sum(block.count(b'/bin/busybox df -k') for block in raw), 1)
                    self.assertEqual(sum(block.count(b'OGIP006') for block in raw), 2)
                    pages = [block for block in raw if b'function vpnLabel()' in block]
                elif name.startswith('SMB'):
                    self.assertEqual(original[BASE], data[BASE])
                    files = tree(data[APP])
                    self.assertIn(b'df -k /usr', files['/sbin/infogsmres'][1])
                    for lang in ('zh_CN', 'en_US'):
                        page = files[f'/share/httpd/default/{lang}/include/status.html'][1]
                        self.assertIn(b"$(VPN_STATUS)<%if $(@pptp0_ip!='')><br>$(@pptp0_ip) (MPPE 128-bit)<%endif>", page)
                    continue
                else:
                    self.assertEqual(data[28:OFFSET], original[28:OFFSET])
                    files = tree(data[OFFSET:])
                    self.assertEqual(files[CLIENT], tree(original[OFFSET:])[CLIENT])
                    self.assertIn(b'df -k /flash', files['/usr/sbin/infogsmres'][1])
                    pages = [files[f'/usr/share/httpd/default/{lang}/include/status_content.html'][1]
                             for lang in ('en_US', 'zh_CN')]
                self.assertEqual(len(pages), 2)
                for page in pages:
                    start = page.index(b'function getElementText(e)')
                    script = page[start:page.index(b'</script>', start)]
                    self.assertIn(b'vpnLabel();\nfunction set_status()', page)
                    self.check_page(script.decode('ascii'), width)

    def check_page(self, source, width):
        # Exercise the actual JS extracted from each APP or BASE. No firmware binary is executed.
        fixture = """
        const assert=require('node:assert/strict');
        const cell={innerHTML:'10.0.0.7',appendChild(s){this.innerHTML+=s}};
        const document={getElementById:id=>id==='pptp0_ip'?cell:null,createTextNode:s=>s};
        const status=v=>gen_status({responseXML:{getElementsByTagName:()=>[{childNodes:[{nodeValue:v}]}]}},'pptp0_ip',0,0);
        const label=' (MPPE WIDTH-bit)';
        vpnLabel(); vpnLabel(); assert.equal(cell.innerHTML,'10.0.0.7'+label);
        status('10.0.0.8'); assert.equal(cell.innerHTML,'10.0.0.8'+label);
        for(const v of ['DISCONNECTED','0.0.0.0','']){status(v); assert.equal(cell.innerHTML,v)}
        """.replace('WIDTH', str(width))
        subprocess.run(['node', '-'], input=source+fixture, text=True, check=True)


if __name__ == '__main__':
    unittest.main()
