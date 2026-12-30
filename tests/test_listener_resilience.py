"""Use in-memory UDP queues and an established Remote SIM TCP session double."""
import asyncio
import unittest
from unittest.mock import AsyncMock, Mock, call, patch

from psycopg import OperationalError

from goipcontrol import gateway_listener as sms, remote_sim_listener as sim
from goipcontrol.device_networks import DeviceNetworks
from goipcore import sim_transport as wire


ALLOWED = DeviceNetworks('127.0.0.1/32')
PEER = ('127.0.0.1', 14000)


class DatagramOverflow(unittest.TestCase):
    def test_drop_counter_is_per_listener_and_warnings_are_rate_limited(self):
        body = b'fixture-sensitive-text' * 3
        for module, listener in ((sms, sms.SmsDatagrams(None, b'', ALLOWED)),
                                 (sim, sim.SimDatagrams(None, b'', ALLOWED, 'udp'))):
            with self.subTest(service=module.__name__):
                for _ in range(listener.queue.maxsize):
                    listener.datagram_received(body, PEER)
                self.assertEqual(listener.queue.dropped, 0)
                listener.datagram_received(body, ('192.0.2.1', 10))
                listener.datagram_received(bytes(9000), PEER)
                self.assertEqual(listener.queue.dropped, 0)
                with patch('goipcontrol.udp_queue.monotonic', return_value=100) as clock:
                    with self.assertLogs(module.LOG, 'WARNING') as logs:
                        for _ in range(10):
                            listener.datagram_received(body, PEER)
                        clock.return_value += 31
                        listener.datagram_received(body, PEER)
                self.assertEqual(len(logs.output), 2)
                self.assertIn('Dropped 11 datagrams', logs.output[-1])
                self.assertNotIn('fixture-sensitive-text', repr(logs.output))
                self.assertEqual(listener.queue.dropped, 11)
                self.assertEqual(listener.queue.get_nowait(), (body, PEER))


class RemoteSimRecovery(unittest.IsolatedAsyncioTestCase):
    async def exercise(self, *, failures, command=3):
        connection = sim.SimConnections(None, b'', ALLOWED)
        connection.relay.register = AsyncMock()
        connection.relay.handle = AsyncMock()
        connection.relay.disconnect = AsyncMock()
        writer = Mock()
        writer.get_extra_info.side_effect = lambda name: PEER if name == 'peername' else Mock()
        writer.drain = AsyncMock()
        writer.is_closing.return_value = False
        key = b'fixture-secret'
        frames = [wire.SignedFrame.build(19, cmd, wire.MODULE, seq, key, b'fragment' if cmd == 0 else b'')
                  for seq, cmd in enumerate((3, command, 101), start=1)]
        packets = [frame.encode() for frame in frames]
        # Feed complete frames without opening a socket. The real listener
        # still authenticates subsequent packets on this established session.
        with patch.object(sim, 'PlainTcpPackets') as reader, patch.object(sim, 'register') as register:
            reader.return_value.read = AsyncMock(side_effect=[*packets, asyncio.IncompleteReadError(b'', 32)])

            def save(settings, wrapping, packet, source, mode, generation, **options):
                frame = wire.SignedFrame.decode(packet)
                if frame.sequence == 2 and register.call_count <= failures + 1:
                    raise OperationalError('fixture-secret')
                return sim.Admitted(packet, 'generation', b'', 19, wire.MODULE, key, frame, 'device', 1)

            register.side_effect = save
            with self.assertLogs(sim.LOG, 'WARNING') as logs:
                await connection.handle(None, writer, 'tcp')
            self.assertNotIn('fixture-secret', repr(logs.output))
            connection.relay.register.assert_awaited_once()
            self.assertEqual(register.call_args_list[1].args[5], 'generation')
            if command == 0:
                self.assertEqual(register.call_count, 2)
                writer.write.assert_called_once_with(packets[0])
            else:
                self.assertEqual(register.call_count, 4)
                self.assertEqual(register.call_args_list[1], register.call_args_list[2])
                delivered = packets if failures == 1 else [packets[0], packets[2]]
                self.assertEqual(writer.write.call_args_list, [call(data) for data in delivered])

    async def test_transient_database_failure_retries_a_registration_in_the_same_session(self):
        await self.exercise(failures=1)

    async def test_ongoing_database_failure_skips_failed_registration_without_an_ack(self):
        await self.exercise(failures=2)

    async def test_never_retry_card_traffic(self):
        await self.exercise(failures=1, command=0)
