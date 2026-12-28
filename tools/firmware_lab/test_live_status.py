"""Rebuild OGIP008 and exercise the resource ABI and both local web languages offline."""
from hashlib import sha256
import sqlite3
import struct
import subprocess
import unittest

from unicorn import Uc, UC_ARCH_ARM, UC_HOOK_INTR, UC_MODE_ARM
from unicorn.arm_const import UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_SP

from goipcontrol import device_identity, firmware
from goipcore.gateway_resources import parse_sample, Sample
from live_status import (EVENT, OFFSET, XML, gst, large_xml, live_arm, make, paths, smbt32, tree)


def run_monitor(binary, bank, *, missing=False):
    """Emulate the actual ELF and supply read-only Linux counters. No host files or system calls."""
    assert binary == live_arm.monitor(bank)
    vm = Uc(UC_ARCH_ARM, UC_MODE_ARM)
    vm.mem_map(0x8000, 0x1000)
    vm.mem_write(0x8000, binary)
    vm.mem_map(0x10000, 0x1000)
    vm.reg_write(UC_ARM_REG_SP, 0x11000)
    outputs = []
    calls = []
    reads = iter((b'cpu 1 0 2 3\ncpu0 1 0 2 3\n', b'cpu 2 0 3 5\ncpu0 2 0 3 5\n',
                  b'MemTotal: 14100 kB\nMemFree: 1420 kB\nBuffers: 101 kB\n'))

    def syscall(u, interrupt, _):
        pc = u.reg_read(UC_ARM_REG_PC)
        number = int.from_bytes(u.mem_read(pc-4, 3), 'little') - 0x900000
        a, b, n = [u.reg_read(UC_ARM_REG_R0+i) for i in range(3)]
        result = 0
        if number == 5:
            assert b == 0
            calls.append(bytes(u.mem_read(a, 16)).split(b'\0')[0])
            result = 3
        elif number == 3:
            data = next(reads)
            assert a == 3 and n >= len(data)
            u.mem_write(b, data)
            result = len(data)
        elif number == 4:
            assert a == 1 and n <= 1024
            outputs.append(bytes(u.mem_read(b, n)))
            result = n
        elif number == 6:
            assert a == 3
        elif number == 162:
            assert struct.unpack('<II', u.mem_read(a, 8)) == (2, 0)
            calls.append('sleep')
        elif number == 99:
            calls.append(bytes(u.mem_read(a, 8)).split(b'\0')[0])
            if missing:
                result = -1
            else:
                u.mem_write(b, struct.pack('<5I', 0x73717368 if bank else 0x72b6, 4096, 256, 96, 0 if bank else 81))
        elif number == 1:
            calls.append('exit')
            u.emu_stop()
        else:
            raise ValueError('Unexpected system call')
        u.reg_write(UC_ARM_REG_R0, result)

    vm.hook_add(UC_HOOK_INTR, syscall)
    vm.emu_start(int.from_bytes(binary[24:28], 'little'), 0x9000, count=5000)
    assert calls == [b'/proc/stat', 'sleep', b'/proc/stat', b'/usr' if bank else b'/flash', b'/proc/meminfo', 'exit']
    return parse_sample(b''.join(outputs).splitlines())


def check_js(raw):
    start = raw.index(b'function getElementText(e)')
    script = raw[start:raw.index(b'</script>', start)]
    fixture = rb"""
    const assert=require('node:assert/strict');
    const cell={innerHTML:'10.0.0.7'};
    const document={getElementById:id=>id==='pptp0_ip'?cell:null};
    const show=(ip,width)=>{
      const responseXML={getElementsByTagName:k=>{
        const value=k==='mppe'?width:ip;
        return value==null?[]:[{childNodes:[{nodeValue:value}]}];
      }};
      gen_status({responseXML},'pptp0_ip',0,0);
      return cell.innerHTML;
    }
    vpnLabel();
    assert.equal(cell.innerHTML,'10.0.0.7');
    assert.equal(show('10.0.0.7','128'),'10.0.0.7 (MPPE 128-bit)');
    assert.equal(show('10.0.0.7','40'),'10.0.0.7 (MPPE 40-bit)');
    for(const value of ['Disconnect','Connected','0','56','',null,'128<b>'])
      assert.equal(show('10.0.0.7',value),'10.0.0.7');
    for(const ip of ['DISCONNECTED','0.0.0.0','',null])assert(!show(ip,'128').includes('MPPE'));
    assert.equal(show('10.0.0.8','128'),'10.0.0.8 (MPPE 128-bit)');
    """
    subprocess.run(['node'], input=script+fixture, check=True)


class LiveStatusTests(unittest.TestCase):
    def test_exact_images(self):
        names = set()
        for source, target in paths():
            with self.subTest(target.name):
                names.add(target.name)
                old, data = source.read_bytes(), target.read_bytes()
                self.assertEqual(make(source), data)
                digest = sha256(data).hexdigest()
                self.assertEqual(firmware.LIVE_LAB[target.name], digest)
                self.assertIn(digest + '  ' + target.name, (target.parent/'SHA256SUMS').read_text().splitlines())
                name, suffix, _ = firmware.inspect(target.name, data)
                self.assertEqual(name + suffix, target.name)
                self.assertIn('MPPE-128', firmware.vpn_warning(name, digest))
                with self.assertRaises(firmware.APIError):
                    firmware.inspect(target.name, old)
                with self.assertRaises(firmware.APIError):
                    firmware.inspect(target.name.replace('008', '009'), data)
                if name.startswith('GST'):
                    end = 4096 + int.from_bytes(data[32:36], 'big')
                    app, base = data[4096:end], data[end:]
                    self.assertEqual(gst.body(app)[0], gst.body(old[4096:end])[0])
                    blocks = [raw for _, _, _, raw in gst.blocks(app, gst.table(app)[2])]
                    self.assertIn(EVENT, list(gst.blocks(base, gst.table(base)[2]))[4][3])
                    self.assertFalse(any(b'setsyscfg VPN_STATUS=Connected' in raw for raw in blocks))
                    self.assertTrue(any(b'/bin/df -k\n/bin/grep ^Mem /proc/meminfo' in raw for raw in blocks))
                    pages = [raw for raw in blocks if b'function vpnLabel(' in raw]
                    check = bytearray(old[4096:end])
                    for pos in large_xml(check):
                        self.assertEqual(check[pos:pos+5313], app[pos:pos+5313])
                        self.assertIn(XML, gst.unpack(app[pos:pos+5313]))
                    for alternative in ('', '.cm', '.fv'):
                        if suffix != alternative:
                            with self.assertRaises(firmware.APIError):
                                firmware.inspect(name + alternative, data)
                else:
                    bank = name.startswith('SMBT')
                    files = tree(data[smbt32.APP] if bank else data[OFFSET:])
                    prefix = '' if bank else '/usr'
                    base = tree(data[smbt32.BASE]) if bank else files
                    self.assertIn(EVENT, base[prefix+'/bin/start_pptp'][1])
                    self.assertFalse(any(b'setsyscfg VPN_STATUS=Connected' in x[1] for x in files.values()))
                    cmd = files[prefix+'/sbin/infogsmres'][1]
                    self.assertEqual(run_monitor(cmd, bank), Sample(500, 14100, 1420, 1024, 0 if bank else 324, True))
                    self.assertEqual(run_monitor(cmd, bank, missing=True), Sample(500, 14100, 1420))
                    root = prefix + '/share/httpd/default/'
                    if bank:
                        for lang in ('zh_CN', 'en_US'):
                            raw = files[root+lang+'/include/status.html'][1]
                            self.assertIn(b"(MPPE $(VPN_STATUS)-bit)", raw)
                            self.assertIn(b"$(VPN_STATUS='128') || $(VPN_STATUS='40')", raw)
                            self.assertIn(b"<%else>Disconnected", raw)
                            self.assertNotIn(b'MPPE 128-bit', raw)
                        continue
                    self.assertIn(XML, files[root+'en_US/status.xml'][1])
                    pages = [files[root+lang+'/include/status_content.html'][1] for lang in ('zh_CN','en_US')]
                self.assertEqual(len(pages), 2)
                for page in pages:
                    self.assertNotIn(b'MPPE 128-bit', page)
                    check_js(page)
        self.assertEqual(names, set(firmware.LIVE_LAB))

    def test_capacities_and_upgrade(self):
        db = sqlite3.connect(':memory:')
        self.addCleanup(db.close)
        for source, target in paths():
            version = target.name.split('.pkg')[0]
            series = version.split('-')[0]
            kind = 'simbank' if series == 'SMBT32' else 'gateway'
            sizes = {'GHSFVT':[1], 'GST1610':[4,8,16,32], 'SMBT32':[32]}[series]
            for capacity in sizes:
                query = 'SELECT '+device_identity.RESOURCE_PROFILE+' FROM (SELECT ? kind,? capacity,? firmware) d'
                self.assertTrue(db.execute(query, (kind,capacity,version)).fetchone()[0])
                self.assertFalse(db.execute(query, (kind,64,version)).fetchone()[0])
                old = dict(serial='unit', capacity=capacity, firmware=source.name.split('.pkg')[0], model='SMBT-32')
                new = dict(serial='unit', reported_capacity=capacity, firmware=version, model='SMBT-32')
                same = device_identity.same_bank_update if kind == 'simbank' else device_identity.same_gateway_update
                self.assertTrue(same(old,new))
                self.assertFalse(same(old,new | dict(serial='other')))


if __name__ == '__main__':
    unittest.main()
