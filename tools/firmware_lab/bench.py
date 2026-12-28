"""Interoperability check with a simulated TUN, an RFC test account and the actual ARM routines."""
import argparse
import asyncio
from pathlib import Path
import struct
import sys
import unittest

from unicorn import UC_HOOK_CODE

import smbt32
from arm import Arm
from image import CLIENT, CURRENT, base, require, source, tree, verify

ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT), str(ROOT / 'tests')]
from test_native_pptp import NT_RESPONSE, PppTests, ipv4, ppp_control
from goipcore.pptp_crypto import StatelessMppe
from goipcontrol.firmware import inspect
from goipcontrol.pptp_ppp import CCP, IPCP, MPPE_40, MPPE_128

SIZES = (64, 200, 576, 1280, 1400)
GAPS = {17, 18, 19, 255, 1024, 4095}
SERVER, PEER = '10.243.84.1', '10.243.84.10'
HEADER = bytes.fromhex('ff 03 00 21')


def packet(src, dst, size, seq):
    # Synthetic IPv4 payload, used only inside MemoryTun.
    header = ipv4(src, dst)
    data = struct.pack('!I', seq) + bytes([seq % 251]) * (size-24)
    return header[:2] + struct.pack('!H', size) + header[4:] + data


class Interop(PppTests):
    async def exchange(self, binary, bits, count):
        arm = Arm(binary)
        session, sent, response = self.session(ipcp_first=True)
        session.deliver(response)
        self.assertEqual(arm.derive(b'clientPass', NT_RESPONSE), session.mppe_keys)
        ipcp = sent[-1]
        session.deliver(ppp_control(IPCP, 1, 1, b'\x03\x06' + session.account.address.packed))
        session.deliver(ppp_control(IPCP, 2, ipcp[5], ipcp[8:]))
        server = sent[-1]
        self.assertEqual(server[8:], MPPE_128)
        offer = arm.request()
        self.assertEqual(offer, MPPE_128 if bits == 128 else MPPE_40)
        session.deliver(ppp_control(CCP, 1, 2, offer))
        self.assertEqual(sent[-1], ppp_control(CCP, 2, 2, offer))
        arm.ack(sent[-1][8:])
        code, reply = arm.reply(server[8:])
        if bits == 40:
            self.assertEqual((code, reply), (3, MPPE_40))
            session.deliver(ppp_control(CCP, code, server[5], reply))
            server = sent[-1]
            self.assertEqual(server[8:], MPPE_40)
            code, reply = arm.reply(server[8:])
        self.assertEqual((code, reply), (2, offer))
        session.deliver(ppp_control(CCP, code, server[5], reply))
        await session.link_setup
        info = self.accounts.status.devices['id']['session']
        self.assertEqual((info['tx_bits'], info['rx_bits']), (bits, bits))
        width = 16 if bits == 128 else 8
        self.assertEqual(arm.key_sizes(), (width, width))
        self.assertEqual(arm.allocations, [1248, 1248])
        delivered = 0
        for seq in range(count):
            size = SIZES[seq % len(SIZES)]
            incoming = packet(PEER, SERVER, size, seq)
            outgoing = packet(SERVER, PEER, size, seq)
            tx = arm.frame(HEADER + incoming, send=True)
            sent.clear()
            session.link.receive(outgoing)
            self.assertEqual(len(sent), 1)
            prefix = bytes.fromhex('ff 03 00 fd') + struct.pack('!H', 0x9000 | (seq & 4095))
            self.assertEqual(tx[:6], prefix)
            self.assertEqual(sent[-1][:6], prefix)
            if seq in GAPS:
                continue
            session.deliver(tx)
            self.assertEqual(session.link.packets, [incoming])
            session.link.packets.clear()
            self.assertEqual(arm.frame(sent[-1], send=False), HEADER + outgoing)
            delivered += 1
        self.assertFalse(session.done.is_set())
        self.assertEqual(arm.allocations, [1248, 1248])
        print(f'MPPE-{bits} each direction: {count} sent, {count-delivered} omitted, {delivered} matched. '
              f'ARM allocations {arm.allocations}', flush=True)
        await session.close()

    async def runTest(self):
        asyncio.get_running_loop().slow_callback_duration = 120
        client = Arm(self.candidate)
        client.derive(b'clientPass', NT_RESPONSE)
        self.assertEqual(client.request(), MPPE_128)
        self.assertEqual(client.reply(MPPE_40), (3, MPPE_128))
        await self.exchange(self.original, 40, 300)
        await self.exchange(self.candidate, 128, 4105)
        await self.exchange(self.candidate, 128, 300)

    def work(self, binary):
        # Count emulated ARM instructions. Do not equate this with cycles or wall time.
        arm = Arm(binary)
        units = 0

        def instruction(uc, address, size, data):
            nonlocal units
            units += 1

        arm.uc.hook_add(UC_HOOK_CODE, instruction, begin=0x8ccc, end=0x1cbcf)
        transmit, receive = arm.derive(b'clientPass', NT_RESPONSE)
        option = arm.request()
        arm.ack(option)
        require(arm.reply(option) == (2, option), 'Work sample CCP')
        tx, rx = arm.key_sizes()
        peer_rx, peer_tx = StatelessMppe(receive[:tx]), StatelessMppe(transmit[:rx])
        result = []
        for i, size in enumerate(SIZES):
            units = 0
            data = HEADER + packet(PEER, SERVER, size, i)
            frame = arm.frame(data, send=True)
            tx_units = units
            self.assertEqual(peer_rx.decrypt(frame[4:]), data[2:])
            reply = HEADER + packet(SERVER, PEER, size, i)
            units = 0
            self.assertEqual(arm.frame(frame[:4] + peer_tx.encrypt(reply[2:]), send=False), reply)
            result.append((tx_units, units))
        return result


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('package', type=Path)
    parser.add_argument('--lab4', type=Path, help='For 68-11 OGIP005, directory containing the OGIP004 input')
    args = parser.parse_args()
    path = args.package
    case = Interop()
    package = path.read_bytes()
    model = 'GoIP'
    if path.name == smbt32.OUTPUT.name:
        require(not args.lab4, 'GoIP-1 input not applicable to SIM Bank')
        model, name = 'SMBT-32', smbt32.CURRENT
        case.original = tree(smbt32.source()[smbt32.BASE])[smbt32.CLIENT][1]
        case.candidate = smbt32.verify(package)
    else:
        case.original = tree(base(source()))[CLIENT][1]
    if args.lab4:
        import regional
        name = regional.version(11)
        _, after, _ = regional.check(11, regional.source(11, args.lab4), package)
        case.candidate = after[CLIENT][1]
    elif model == 'GoIP':
        name = CURRENT
        case.candidate = verify(package)
    require(inspect(name + '.pkg', package) == (name + '.pkg', '', model), 'Portal parser')
    outcome = unittest.TextTestRunner().run(unittest.TestSuite([case]))
    if not outcome.wasSuccessful():
        sys.exit(1)
    print('(TX, RX) ARM instruction hook counts for IP sizes', SIZES)
    print('OGIP003:', case.work(case.original))
    print(name, case.work(case.candidate))
