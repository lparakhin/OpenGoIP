"""Test the three GST1610 OGIP009 revision decisions and VPN sessions offline."""
import asyncio
from hashlib import sha256
import unittest

import arm
from bench import Interop
from gst_monitor import make, paths
from live_arm import LAYOUT, GST_128
from live_status_bench import callbacks
from mppe128_bench import revisions


class GstClients(Interop):
    async def runTest(self):
        asyncio.get_running_loop().slow_callback_duration = 1200
        for source, target in paths():
            print(target.name, flush=True)
            data = target.read_bytes()
            self.assertEqual(make(source), data)
            before, after = revisions(source.read_bytes(), data, False, target.stem)
            self.assertEqual(before, after)
            print('APP and BASE decisions passed for upgrade, reverse and repeat', flush=True)
            digest = sha256(after).hexdigest()
            arm.LAYOUTS[digest] = arm.LAYOUTS[GST_128]
            try:
                callbacks(self, after, LAYOUT[GST_128])
                print('CCP up, down, absent, mixed and 40-bit display controls passed', flush=True)
                await self.exchange(after, 128, 4105)
                await self.exchange(after, 128, 300)
            finally:
                del arm.LAYOUTS[digest]


if __name__ == '__main__':
    if not unittest.TextTestRunner().run(GstClients()).wasSuccessful():
        raise SystemExit(1)
