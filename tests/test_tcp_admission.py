import asyncio
import unittest
from unittest.mock import Mock

from goipcontrol.tcp_admission import TcpAdmission


class TcpAdmissionTests(unittest.IsolatedAsyncioTestCase):
    async def test_evicted_handshake_cannot_promote_from_worker_thread(self):
        admission = TcpAdmission(pending_limit=2, pending_per_source=1, registered_limit=1)
        older, newer = Mock(), Mock()
        started = asyncio.Event()

        async def handshake():
            admission.start(older, '127.0.0.1')
            started.set()
            try:
                await asyncio.Future()
            finally:
                admission.remove(older)

        pending = asyncio.create_task(handshake())
        await started.wait()
        try:
            admission.start(newer, '127.0.0.1')
            older.close.assert_called_once()
            self.assertFalse(await asyncio.to_thread(admission.promote, older))
            self.assertTrue(await asyncio.to_thread(admission.promote, newer))
            with self.assertRaises(asyncio.CancelledError):
                await pending
        finally:
            pending.cancel()
            await asyncio.gather(pending, return_exceptions=True)
            admission.remove(newer)
