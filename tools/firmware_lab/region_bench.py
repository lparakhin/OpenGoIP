"""Test the GoIP-1 and GST regional decisions in memory with synthetic network identities."""
import argparse
from hashlib import sha256
from pathlib import Path
import struct
import unittest

from unicorn import Uc, UC_ARCH_ARM, UC_MODE_ARM, UC_HOOK_CODE, UC_PROT_READ, UC_PROT_WRITE, UC_PROT_EXEC
from unicorn.arm_const import (UC_ARM_REG_R0, UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_R8,
                               UC_ARM_REG_PC, UC_ARM_REG_SP, UC_ARM_REG_LR)

import gst_regional as gst

from regional import (SELECTOR, ATA, LAUNCHER, PAGES, RADIO, REGION, SERVICE, SWITCH, VERSIONS, check,
                      radio, require, source, version)
from image import CLIENT, DONOR

MCC = ('454', '455', '460', '466')
PROFILES = {'OVS': 0, 'CHN': 1, 'OVS2': 2, '': 0}
# Active profile address, configuration read, configuration write, commit.
MAP = {2: (0x647a4, 0x4066c, 0x40704, 0x408fc), 9: (0x653c8, 0x40e80, 0x40f18, 0x41110),
       10: (0x653c8, 0x40f28, 0x40fc0, 0x411b8), 11: (0x653c8, 0x40f28, 0x40fc0, 0x411b8)}
SETTING = 0x80300
INPUT, SN, AREA, RETURN = 0x80000, 0x80100, 0x80200, 0x90000
NAMES = ('CHN', 'CHINA', 'cmcc', 'UNICOM', 'HOdo', 'T.WORLD', 'Uyou', 'Sharing')
EXCEPTIONS = ('CSL', 'T Star', 'Far EasTone', 'Chunghwa Telecom', 'GT 4G', 'TW Mobile',
              'China Mobile HK', 'UNICOM HK', 'SMART', 'Globe Telecom-PH CMCC', '?')


class Decision:
    def __init__(self, n, data, original):
        digest, self.home, self.serving = RADIO[n]
        require(sha256(original).hexdigest() == digest and data in (original, radio(n, original)),
                'Unexpected radio code')
        self.profile, self.get, self.set_value, self.commit = MAP[n]
        self.u = u = Uc(UC_ARCH_ARM, UC_MODE_ARM)
        u.mem_map(0x8000, 0x50000, UC_PROT_READ | UC_PROT_EXEC)
        u.mem_map(0x58000, 0x40000, UC_PROT_READ | UC_PROT_WRITE)
        u.mem_write(0x8000, data)
        u.mem_write(SN, b'LAB\0')
        for target in (self.get, self.set_value, self.commit, 0x9734, 0x9884, 0x96f8):
            u.hook_add(UC_HOOK_CODE, self.stub, begin=target, end=target)

    def string(self, addr):
        return bytes(self.u.mem_read(addr, 96)).split(b'\0')[0]

    def stub(self, u, target, size, context):
        a, b, count = [u.reg_read(UC_ARM_REG_R0+i) for i in range(3)]
        value = 0
        if target == self.get:
            value = {b'SN': SN, b'AREA': AREA, b'IMEI_CHANGE': SETTING}[self.string(a)]
        elif target == self.set_value:
            self.writes.append((self.string(a), self.string(b)))
            if self.is_home:
                u.emu_stop()
                return
        elif target == self.commit:
            self.writes.append((b'commit', b''))
        else:
            left, right = self.string(a), self.string(b)
            if target == 0x96f8:
                value = a if right.lower() in left.lower() else 0
            else:
                if target == 0x9734:
                    left, right = left[:count], right[:count]
                value = (left > right) - (left < right)
        u.reg_write(UC_ARM_REG_R0, value)
        u.reg_write(UC_ARM_REG_PC, u.reg_read(UC_ARM_REG_LR))

    def run(self, profile, text, *, home=False):
        self.writes, self.is_home = [], home
        u = self.u
        raw = text.encode('ascii') + b'\0'
        u.mem_write(INPUT, raw)
        u.mem_write(AREA, profile.encode('ascii') + b'\0')
        u.mem_write(self.profile, struct.pack('<I', PROFILES[profile]))
        u.reg_write(UC_ARM_REG_SP, 0x8ff00)
        u.reg_write(UC_ARM_REG_R5 if home else UC_ARM_REG_R0, INPUT)
        u.reg_write(UC_ARM_REG_LR, RETURN)
        u.emu_start(self.home if home else self.serving, RETURN, count=500)
        require(u.mem_read(INPUT, len(raw)) == raw, 'Input changed')
        if home:
            require(u.reg_read(UC_ARM_REG_PC) == self.set_value, 'No line decision')
            return self.writes
        require(u.reg_read(UC_ARM_REG_PC) == RETURN, 'No area decision')
        return u.reg_read(UC_ARM_REG_R0), self.writes


class OperatorReport(Decision):
    """Use the actual +COPS current and scan parsers. Stub only libc and diagnostics."""
    line, modem = 0x81000, 0x83000

    def __init__(self, n, data, original):
        super().__init__(n, data, original)
        self.scan, self.current, self.flag, self.log = ((0x15018, 0x153c4, 0x5c2a4, 0x259d0) if n == 2
                                                       else (0x15034, 0x153e0, 0x5cec0, 0x25d08))
        self.u.mem_write(self.line+0x5c4, struct.pack('<I', self.modem))
        for target in (0x9944, 0x9914, 0x98a8, 0x9530, self.log):
            self.u.hook_add(UC_HOOK_CODE, self.library, begin=target, end=target)

    def library(self, u, target, size, context):
        a, b, c, d = [u.reg_read(UC_ARM_REG_R0+i) for i in range(4)]
        value = 0
        if target == 0x9944:
            i = self.string(a).find(bytes([b]))
            value = a+i if i >= 0 else 0
        elif target == 0x9914:
            value = int(self.string(a))
        elif target == 0x98a8:
            fmt = self.string(b)
            require(fmt in (b'LINE%d_GSM_OPER%d', b'LINE%d_GSM_CUR_OPER', b'LINE%d_GSM_OPER_CODE%d',
                            b'%d', b'LINE%d_GSM_OPER_C'), 'Unexpected scan key')
            result = fmt % (c, d)[:fmt.count(b'%d')]
            u.mem_write(a, result+b'\0')
            value = len(result)
        elif target == 0x9530:
            text = self.string(c)
            require(b == 19 and b'%' not in text, 'Unexpected operator field')
            u.mem_write(a, text[:b-1]+b'\0')
            value = len(text)
        u.reg_write(UC_ARM_REG_R0, value)
        u.reg_write(UC_ARM_REG_PC, u.reg_read(UC_ARM_REG_LR))

    def report(self, profile, response, scan):
        self.writes, self.is_home = [], False
        u = self.u
        u.mem_write(self.profile, struct.pack('<I', PROFILES[profile]))
        u.mem_write(AREA, profile.encode() + b'\0')
        u.mem_write(INPUT, response.encode() + b'\0')
        u.mem_write(self.flag, b'\xff'*4)
        u.reg_write(UC_ARM_REG_R0, self.line)
        u.reg_write(UC_ARM_REG_R0+1, INPUT)
        u.reg_write(UC_ARM_REG_SP, 0x8ff00)
        u.reg_write(UC_ARM_REG_LR, RETURN)
        u.emu_start(self.scan if scan else self.current, RETURN, count=2000)
        require(u.reg_read(UC_ARM_REG_PC) == RETURN, 'COPS handler did not return')
        return int.from_bytes(u.mem_read(self.flag, 4), 'little'), dict(self.writes)


def roaming(old, new):
    # First vary only the serving identity. Then reverse home and serving networks.
    count = 0
    for mcc in MCC:
        for home, serving in (('250', mcc), (mcc, '250'), (mcc, mcc)):
            for profile in ('OVS', 'OVS2', 'CHN'):
                imsi = home + '010000000000'
                plmn = serving + '01'
                results = [d.run(profile, imsi, home=True) for d in (old, new)]
                require(results[1] == [(b'LINE_LOCK', b'0')], 'Home restriction')
                alias = {'250': 'Other', '454': 'CSL', '455': 'CTM', '460': 'CMCC', '466': 'TW Mobile'}[serving]
                for scan, name, response in (
                    (False, plmn, f'+COPS: 0,2,"{plmn}",0'),
                    (False, alias, f'+COPS: 0,0,"{alias}",0'),
                    (True, alias, f'+COPS: (1,"Other","X","00101",0),(2,"{alias}","Y","{plmn}",0)'),
                    (True, 'Other', f'+COPS: (2,"Other","X","{plmn}",0),(1,"CMCC","Y","46000",0)'),
                ):
                    prior, fields = old.report(profile, response, scan)
                    flag, current = new.report(profile, response, scan)
                    require(current.pop(b'AREA_LOCK') == b'0' and flag == 0, 'Serving restriction')
                    require(fields.pop(b'AREA_LOCK') == str(prior).encode(), 'Control decision')
                    require(current == fields and current[b'LINE1_GSM_CUR_OPER'] == name.encode(),
                            'Operator reporting changed')
                    if scan:
                        require(plmn.encode() in (current[b'LINE1_GSM_OPER_CODE1'], current[b'LINE1_GSM_OPER_CODE2']),
                                'Missing scanned PLMN')
                    if not scan and name == plmn:
                        require(prior == int((profile == 'CHN') != (serving == '460')), 'Control PLMN')
                    count += 1
    return count


def selector(test, entry, guard, *, patched):
    """Use a sentinel to distinguish a skipped profile assignment from selecting OVS (zero)."""
    u = test.u
    for name in (*PROFILES, 'UNKNOWN'):
        for value in (b'0', b'1'):
            test.writes = []
            u.mem_write(AREA, name.encode() + b'\0')
            u.mem_write(SETTING, value + b'\0')
            u.mem_write(test.profile, b'\xff'*4)
            u.mem_write(guard, bytes(4))
            u.reg_write(UC_ARM_REG_SP, 0x8ff00)
            u.reg_write(UC_ARM_REG_LR, RETURN)
            u.emu_start(entry, RETURN, count=100)
            require(u.reg_read(UC_ARM_REG_PC) == RETURN and not test.writes, 'Startup profile')
            result = int.from_bytes(u.mem_read(test.profile, 4), 'little')
            expected = 0xffffffff if patched or not name else PROFILES.get(name, 0xffffffff)
            require(result == expected, f'Profile assignment {name}: {result}')
            identity = int.from_bytes(u.mem_read(guard, 4), 'little')
            require(identity == int(name == 'CHN' and value == b'0'), 'Unrelated identity setting changed')


class GstDecision(Decision):
    """Run the exact GST radio blocks without starting a gateway or changing any device."""
    def __init__(self, suffix, data, original):
        digest, self.home, self.serving = gst.RADIO[suffix]
        require(sha256(original).hexdigest() == digest and data in (original, gst.radio(suffix, original)),
                'Unexpected GST code')
        if suffix == '.fv':
            self.profile, self.set_value, self.get, self.commit = 0x6ff08, 0x519a0, 0x51914, 0x51b7c
            self.end, self.aggregate, self.guard = 0x20b34, 0x20db0, 0x6ff4c
        else:
            self.profile, self.set_value, self.get, self.commit = 0x7378c, 0x54d40, 0x54cb4, 0x54f1c
            self.end, self.aggregate, self.guard = 0x2252c, 0x227a8, 0x737d0
        self.u = u = Uc(UC_ARCH_ARM, UC_MODE_ARM)
        u.mem_map(0x8000, 0x67000, UC_PROT_READ | UC_PROT_EXEC)
        u.mem_map(0x6f000, 0x30000, UC_PROT_READ | UC_PROT_WRITE)
        u.mem_write(0x8000, data)
        for target in (self.get, self.set_value, self.commit, 0x97b4, 0x9904, 0x976c, 0x9778, 0x9a00):
            u.hook_add(UC_HOOK_CODE, self.stub, begin=target, end=target)

    def stub(self, u, target, size, context):
        if target in (self.get, self.set_value, self.commit):
            return super().stub(u, target, size, context)
        a, b, count = [u.reg_read(UC_ARM_REG_R0+i) for i in range(3)]
        left = self.string(a)
        right = bytes([b]) if target == 0x9a00 else self.string(b)
        if target in (0x976c, 0x9778, 0x9a00):
            value = a if (right.lower() in left.lower() if target == 0x976c else right in left) else 0
        else:
            if target == 0x97b4:
                left, right = left[:count], right[:count]
            value = (left > right) - (left < right)
        u.reg_write(UC_ARM_REG_R0, value)
        u.reg_write(UC_ARM_REG_PC, u.reg_read(UC_ARM_REG_LR))

    def line(self, profile, imsi):
        # Stop just before aggregation. This test observes the line flag, not the other ports.
        u = self.u
        u.mem_write(self.profile, struct.pack('<I', PROFILES[profile]))
        u.mem_write(INPUT, imsi.encode() + b'\0')
        u.reg_write(UC_ARM_REG_R4, 0x81000)
        u.reg_write(UC_ARM_REG_R8, INPUT)
        u.mem_write(0x819ac, b'\xff'*4)
        end = self.aggregate if profile == 'OVS2' else self.end
        u.emu_start(self.home, end, count=150)
        require(u.reg_read(UC_ARM_REG_PC) == end and u.mem_read(0x819ac, 4) == bytes(4), 'GST line flag')

    def operator(self, profile, text):
        self.u.mem_write(self.profile-4, bytes(4))
        return self.run(profile, text)


def gst_cases(folder, suffix):
    original = gst.source(suffix)
    final = (folder / (gst.NAME + suffix)).read_bytes()
    require(final == gst.make(suffix, original), 'Non-reproducible GST package')
    app = final[4096:4096+int.from_bytes(final[32:36], 'big')]
    fragments = [raw for _, _, _, raw in gst.blocks(app, gst.table(app)[2])]
    require(sum(raw.count(gst.AREA_COMMENT) for raw in fragments) == 1 and
            not any(gst.AREA_CALL in raw or REGION in raw or gst.START in raw for raw in fragments),
            'GST startup or Remote SIM')
    require(sum(raw.count(SWITCH) for raw in fragments) == 2, 'GST switch')
    original = gst.body(original[4096:])[0]
    old = GstDecision(suffix, original, original)
    new = GstDecision(suffix, gst.body(app)[0], original)
    for test in (old, new):
        selector(test, gst.SELECTOR[suffix], test.guard, patched=test is new)
    count = 0
    for profile in PROFILES:
        for mcc in (*MCC, '250', '001'):
            for suffix_mnc in ('01', '001', '999'):
                plmn = mcc + suffix_mnc
                for test in (old, new):
                    test.line(profile, plmn.ljust(15, '0'))
                count += 1
        for operator in (*NAMES, *EXCEPTIONS, 'Other', *(m + s for m in (*MCC, '250', '001')
                                                         for s in ('01', '001', '999'))):
            flag, changes = old.operator(profile, operator)
            require(flag == 0 and (b'AREA_LOCK', b'1') not in changes, 'GST prior lock')
            require(new.operator(profile, operator) == (0, [(b'AREA_LOCK', b'0')]), 'GST region decision')
            count += 1
    print(gst.NAME + suffix, count, 'regional cases, profile and APP checked', flush=True)


def remote(service, launcher, pages):
    """Check the real service dependency, launcher and form code without starting a service."""
    block = service.split(b'service smb', 1)[1].split(b'\n\n', 1)[0]
    require(SERVICE in block and b'exec /usr/bin/start_smb' in block, 'Remote SIM switch dependency')
    require(launcher.split() == b'#!/bin/sh sleep 2 exec /usr/bin/smb_module -t 50'.split(), 'Launcher')
    for pg in pages:
        require(REGION not in pg and pg.count(SWITCH) == 1 and pg.count(b'name="rmsim_enable"') == 2 and
                all(b'name="rmsim_enable" value="' + v + b'"' in pg for v in (b'on', b'off')),
                'Remote SIM form')


class RegionalTests(unittest.TestCase):
    def compare(self, n):
        base = source(n, self.lab4)
        blob = (self.folder / (version(n) + '.pkg')).read_bytes()
        before, after, space = check(n, base, blob)
        old = OperatorReport(n, before[ATA][1], before[ATA][1])
        new = OperatorReport(n, after[ATA][1], before[ATA][1])
        for test in (old, new):
            selector(test, SELECTOR[n], 0x5c410 if n == 2 else 0x5d030, patched=test is new)
        remote(after['/usr/etc/svc.conf'][1], after[LAUNCHER][1], [after[p][1] for p in PAGES])
        for page in PAGES:
            self.assertEqual(after[page][1].count(b'<%if $(RMSIM -ge 1)>'), 2)
        self.assertEqual(sha256(after[CLIENT][1]).hexdigest(), DONOR[CLIENT] if n != 11 else
                         'bb3e9bb6a0c25f5fbd9dce1916c5acc48a9f2b364a9948d6e70dde23c1998c16')
        off = (0, [(b'AREA_LOCK', b'0')])
        count = 0
        for profile in PROFILES:
            for mcc in (*MCC, '001', '250', '453', '456', '459', '461', '465', '467'):
                for suffix in ('00', '01', '99', '001', '123', '999'):
                    plmn = mcc + suffix
                    imsi = plmn.ljust(15, '0')
                    line = profile == 'OVS2' and mcc in MCC
                    self.assertEqual(old.run(profile, imsi, home=True), [(b'LINE_LOCK', b'1' if line else b'0')])
                    self.assertEqual(new.run(profile, imsi, home=True), [(b'LINE_LOCK', b'0')])
                    prior = old.run(profile, plmn)
                    if profile:
                        locked = (profile == 'CHN') != (mcc == '460')
                        self.assertEqual(prior, (1, [(b'AREA_LOCK', b'1')]) if locked else off)
                    self.assertEqual(new.run(profile, plmn), off)
                    count += 2
            for name in (*NAMES, *EXCEPTIONS, 'Other'):
                if profile in ('OVS', 'OVS2') and name in NAMES:
                    self.assertEqual(old.run(profile, name), (1, [(b'AREA_LOCK', b'1')]))
                self.assertEqual(new.run(profile, name), off)
                count += 1
            self.assertEqual(new.run(profile, ''), old.run(profile, ''))
            count += 1
        print(version(n), count, 'regional cases,', roaming(old, new), 'COPS cases, BASE padding', space, flush=True)

    def runTest(self):
        for n in VERSIONS:
            with self.subTest(branch=n):
                self.compare(n)
        for suffix in gst.INPUTS:
            with self.subTest(dsp=suffix):
                gst_cases(self.folder, suffix)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('lab4', type=Path)
    parser.add_argument('folder', type=Path)
    args = parser.parse_args()
    test = RegionalTests()
    test.lab4, test.folder = args.lab4, args.folder
    if not unittest.TextTestRunner().run(unittest.TestSuite([test])).wasSuccessful():
        raise SystemExit(1)
