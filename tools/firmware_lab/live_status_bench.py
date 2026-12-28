"""Offline CCP callbacks and interoperation for all eight OGIP008 images."""
import asyncio
from hashlib import sha256
import unittest

import arm
from bench import Interop, MPPE_40, MPPE_128, NT_RESPONSE
from live_arm import LAYOUT, client
from live_status import CLIENT, OFFSET, paths, tree
from mppe128_bench import revisions


class Status(arm.Arm):
    """Observe the fixed execv arguments. Do not fork or execute anything on the host."""

    def __init__(self, binary, layout):
        self.event = layout
        self.parent = False
        super().__init__(binary)

    def external(self, u, address, size, data):
        if address == self.event.vfork:
            u.reg_write(arm.UC_ARM_REG_R0, 123 if self.parent else 0)
            u.reg_write(arm.UC_ARM_REG_PC, u.reg_read(arm.UC_ARM_REG_LR))
        elif address == self.event.execv:
            def string(ptr):
                return bytes(u.mem_read(ptr, 24)).split(b'\0')[0]
            args = u.reg_read(arm.UC_ARM_REG_R0+1)
            self.command = [string(u.reg_read(arm.UC_ARM_REG_R0))]
            self.command.extend(string(self.word(args+i*4)) for i in range(3))
            self.command.append(self.word(args+12))
            u.reg_write(arm.UC_ARM_REG_PC, arm.RETURN)
        else:
            super().external(u, address, size, data)

    def report(self, *, down=False):
        self.command = None
        if down:
            self.call(self.event.down, 0, 1, 0)
        else:
            self.call(self.event.up-40, self.cfg.fsm)
        return self.command


def callbacks(test, binary, layout):
    guest = Status(binary, layout)
    path = layout.launcher.encode()

    def check(value, **kwargs):
        test.assertEqual(guest.report(**kwargs), [path, path, b'status', value, 0])

    check(b'0')
    guest.derive(b'clientPass', NT_RESPONSE)
    test.assertEqual(guest.request(), MPPE_128)
    test.assertEqual(guest.reply(MPPE_40), (3, MPPE_128))
    guest.ack(MPPE_128)
    test.assertEqual(guest.reply(MPPE_128), (2, MPPE_128))
    test.assertEqual(guest.key_sizes(), (16, 16))
    check(b'128')
    check(b'0', down=True)
    # Display-only controls. No change to the capabilities or the algorithm.
    for tx, rx, expected in ((8, 8, b'40'), (8, 16, b'0'), (16, 8, b'0'), (0, 0, b'0'), (16, 16, b'128')):
        guest.word(guest.tx+0x498, tx)
        guest.word(guest.rx+0x498, rx)
        check(expected)
    guest.parent = True
    # Reach native cleanup with the original stack and callee-saved registers.
    resume = layout.resume
    guest.uc.hook_add(arm.UC_HOOK_CODE, lambda u, *_: u.reg_write(arm.UC_ARM_REG_PC, arm.RETURN),
                      begin=resume, end=resume)
    test.assertIsNone(guest.report())
    test.assertEqual(guest.uc.reg_read(arm.UC_ARM_REG_SP), 0x7ff00-64-24)
    test.assertEqual(guest.uc.reg_read(arm.UC_ARM_REG_R0+8), guest.cfg.fsm)


class LiveClients(Interop):
    async def runTest(self):
        asyncio.get_running_loop().slow_callback_duration = 1200
        for source, target in paths():
            print(target.name, flush=True)
            old, new = source.read_bytes(), target.read_bytes()
            if target.name.startswith('GHS'):
                before, after = [tree(d[OFFSET:])[CLIENT][1] for d in (old, new)]
            else:
                before, after = revisions(old, new, target.name.startswith('SMBT'), target.stem)
            self.assertEqual(after, client(before))
            original = sha256(before).hexdigest()
            digest = sha256(after).hexdigest()
            arm.LAYOUTS[digest] = arm.LAYOUTS[original]
            try:
                callbacks(self, after, LAYOUT[original])
                print('CCP up, down, absent, mixed and 40-bit display controls passed', flush=True)
                await self.exchange(after, 128, 4105)
                await self.exchange(after, 128, 300)
            finally:
                del arm.LAYOUTS[digest]


if __name__ == '__main__':
    if not unittest.TextTestRunner().run(LiveClients()).wasSuccessful():
        raise SystemExit(1)
