"""Local synthetic IMS diagnostics. No host interfaces or real user records."""

from contextlib import ExitStack
import hashlib
from ipaddress import IPv4Address
import json
import os
from pathlib import Path
import pwd
import struct
import tarfile
from tempfile import TemporaryDirectory
from time import monotonic
import unittest
from unittest.mock import Mock, patch

from goipcore.ims import capture, ike, sip
from goipcore.ims.access import Access
from goipcore.ims.diagnostics import RegisterTrace, Trace
from tests.test_ims import LabCard, Network, PROFILE
from tools import capture_ims as collector


def detection(spis, endpoint):
    ip, port = endpoint
    return hashlib.sha1(spis + IPv4Address(ip).packed + struct.pack('!H', port)).digest()


class PublicPeer(Network):
    def request(self, raw):
        response = super().request(raw)
        if ike.header(raw)[1] != ike.INIT:
            return response
        spis = response[:16]
        payloads = ike.parse(ike.header(response)[0], response[28:])
        items = [(kind, value) for kind, values in payloads.items() for value in values]
        items.extend([ike.notify(16388, detection(spis, self.remote)),
                      ike.notify(16388, detection(spis, ('192.0.2.3', 500))),
                      ike.notify(16389, detection(spis, self.local))])
        self.resp = ike.message(spis, 34, 32, 0, items)
        return self.resp


class DiagnosticCapture(unittest.TestCase):
    def setUp(self):
        context = ExitStack()
        self.addCleanup(context.close)
        self.folder = Path(context.enter_context(TemporaryDirectory()))
        path = str(self.folder / 'sink')
        for module in (capture, collector):
            context.enter_context(patch.object(module, 'SOCKET_PATH', path))
        self.account = pwd.getpwuid(os.getuid())
        context.enter_context(patch.object(capture, 'COLLECTOR_UID', os.getuid()))
        self.trace = Trace(1)
        self.sink = capture.Capture('line-a', 1)
        self.trace.capture = self.sink
        context.callback(self.sink.close)

    def test_no_default_output_and_untrusted_listener(self):
        self.trace.event('card')
        self.assertIsNone(self.sink.sock)
        self.assertEqual(list(self.folder.iterdir()), [])
        self.sink.retry_at = 0
        with collector.listener(self.account), patch.object(capture, 'COLLECTOR_UID', os.getuid()+1):
            self.trace.event('card')
            self.assertIsNone(self.sink.sock)
        self.assertFalse(Path(capture.SOCKET_PATH).exists())
        self.assertEqual(len(self.trace.events), 2)

    def test_initial_register_and_real_inner_datagrams_stay_private(self):
        peer = Network(self)
        original = peer.request_data
        with ExitStack() as files:
            server = files.enter_context(collector.listener(self.account))
            files.enter_context(patch.object(ike, 'system_roots', return_value=peer.roots))
            writer = collector.Writer(self.folder, files)
            packets = ike.Ike(peer, self.trace).connect(PROFILE, LabCard(), lambda _: None)
            reg = sip.Registrar(PROFILE, LabCard(), packets, peer, self.trace)
            with patch.object(peer, 'request_data', wraps=original) as requests:
                reg.register()
            self.sink.close()
            collector.collect(server, self.account.pw_uid, writer, Mock(poll=lambda: None), 0.15)
        self.assertTrue(reg.registered)
        self.assertEqual((writer.dropped, writer.registers), (0, 1))
        data = (self.folder / 'register-0001.sip').read_bytes()
        self.assertEqual(requests.call_args_list[0].args[2], data)
        self.assertNotIn(peer.nonce.encode(), data)
        raw = (self.folder / 'inner.pcap').read_bytes()
        self.assertEqual(struct.unpack_from('<I', raw, 20)[0], 101)
        datagrams, position = [], 24
        while position < len(raw):
            _, _, size, total = struct.unpack_from('<IIII', raw, position)
            self.assertEqual(size, total)
            position += 16
            datagrams.append(raw[position:position + size])
            position += size
        self.assertEqual(position, len(raw))
        self.assertEqual(datagrams[0][28:], data)
        self.assertIn(b'SIP/2.0 401', datagrams[1])
        self.assertEqual(datagrams[2][9], 50)
        self.assertNotIn(b'Authorization:', datagrams[2])
        events = [json.loads(row) for row in (self.folder / 'ims-live.jsonl').read_text().splitlines()]
        self.assertTrue(all(e['line'] == 'line-a' and e['attempt'] == 1 for e in events))
        frames = [e for e in events if e['kind'] == 'ipv4']
        self.assertEqual([e['packet'] for e in frames], list(range(1, len(datagrams) + 1)))
        self.assertEqual([e['direction'] for e in frames[:2]], ['tx', 'rx'])
        self.assertTrue(any(e['kind'] == 'child_sa' for e in events))
        for value in (peer.nonce, 'Authorization:', PROFILE.impi):
            self.assertNotIn(value, str(self.trace.events))
            self.assertNotIn(value, str(events))

    def test_local_trace_retains_samples_past_the_database_limit(self):
        self.trace.capture = Mock()
        log = RegisterTrace(self.trace, 1, False, False, 1200, 40000, 5060, 32)
        for index in range(25):
            log.sample(f'packet {index}')
            log.outbound([index + 1000], True)
        local = [c.kwargs['detail'] for c in self.trace.capture.emit.call_args_list]
        self.assertTrue(any('packet 24' in row for row in local))
        self.assertTrue(any('1024 bytes' in row for row in local))
        self.assertNotIn('packet 24', str(self.trace.events))
        self.assertNotIn('1024 bytes', str(self.trace.events))

    def test_backpressure_and_disconnect_cannot_stop_a_registration(self):
        sock = self.sink.sock = Mock()
        sock.send.side_effect = [BlockingIOError(), BrokenPipeError()]
        self.trace.event('card')
        self.assertEqual(self.sink.dropped, 1)
        self.trace.event('card')
        self.assertIsNone(self.sink.sock)
        self.assertEqual(len(self.trace.events), 2)

    def test_real_source_and_all_peer_notifications_use_the_correct_spis(self):
        self.trace.capture = Mock()
        peer = PublicPeer(self)
        ike.Ike(peer, self.trace).initialize()
        self.assertIn(detection(peer.req[:16], peer.local), peer.req)
        self.assertIn(detection(peer.req[:16], peer.remote), peer.req)
        self.trace.capture.emit.assert_any_call('nat_detection', peer=peer.remote, local=peer.local,
                                                forced_udp=False, source_matches=True, destination_matches=True)

    def test_force_udp_is_temporary_and_specific_to_one_bank_slot(self):
        card = {'kind': 'dbl_sim_bank', 'wire_id': 118}
        marker = Path(capture.SOCKET_PATH + '.slot')
        marker.write_text(f'{os.getpid()} 118')
        self.assertFalse(self.sink.force_udp(card))
        with collector.listener(self.account):
            self.trace.event('card')
            self.assertFalse(self.sink.force_udp(card))
            collector.select_slot(self.account, 118)
            self.assertTrue(self.sink.force_udp(card))
            for other in (dict(card, wire_id=117), dict(card, kind='software_sim'),
                          dict(card, kind='pcsc_reader'), {}):
                self.assertFalse(self.sink.force_udp(other))
            marker.write_text('0 118')
            self.assertFalse(self.sink.force_udp(card))
        self.assertFalse(marker.exists())
        self.assertFalse(self.sink.force_udp(card))
        marker.write_text(f'{os.getpid()} 118')
        self.assertFalse(self.sink.force_udp(card))

    def test_force_udp_changes_only_the_source_notification_across_group_retry(self):
        peer = PublicPeer(self, group=14)
        self.trace.capture = Mock()
        with patch.object(ike, 'system_roots', return_value=peer.roots), \
                patch.object(peer, 'request', wraps=peer.request) as requests:
            packets = ike.Ike(peer, self.trace, force_udp=True).connect(PROFILE, LabCard(), lambda _: None)
            registrar = sip.Registrar(PROFILE, LabCard(), packets, peer, self.trace)
            registrar.register()
        self.assertTrue(registrar.registered)
        self.assertEqual(peer.offered, [19, 14])
        for request in requests.call_args_list[:2]:
            raw = request.args[0]
            self.assertIn(detection(raw[:16], ('0.0.0.0', 0)), raw)
            self.assertNotIn(detection(raw[:16], peer.local), raw)
            self.assertIn(detection(raw[:16], peer.remote), raw)
        self.trace.capture.emit.assert_any_call('nat_detection', peer=peer.remote, local=peer.local,
                                                forced_udp=True, source_matches=True, destination_matches=True)

    def test_socket_trace_includes_keepalives_and_short_datagrams(self):
        self.trace.capture = Mock()
        link = Access(PROFILE.host, lambda _: None, self.trace)
        link.sock = Mock()
        link.remote = Network.remote
        link.sock.getsockname.return_value = Network.local
        link.natt()
        link.keepalive = 0
        link.sock.recv.side_effect = [b'\xff', b'x', b'12345678']
        link.send_ike(b'abcdef')
        link.send_esp(b'12345678')
        self.assertEqual(link.datagram(monotonic()+1), b'12345678')
        self.assertEqual([(c.kwargs['direction'], c.kwargs['protocol'], c.kwargs['size'])
                          for c in self.trace.capture.emit.call_args_list],
                         [('tx', 'ike', 10), ('tx', 'esp', 8), ('tx', 'keepalive', 1),
                          ('rx', 'keepalive', 1), ('rx', 'short', 1), ('rx', 'esp', 8)])

    def test_archive_survives_partial_failure(self):
        output = self.folder / 'sample'
        output.mkdir()

        def partial(folder, *_):
            (folder / 'all.pcap').write_bytes(b'data')
            raise KeyboardInterrupt

        with patch.object(collector, 'capture', partial), patch.object(collector, 'snapshot'), \
                patch.object(collector, 'export_db', side_effect=OSError('test failure')), \
                patch.object(collector, 'journal') as journal, patch('time.sleep'), patch('builtins.print'):
            archive = collector.run(output, self.account, 1)
        journal.assert_called_once_with(output)
        with tarfile.open(archive) as tar:
            self.assertEqual(tar.extractfile('sample/all.pcap').read(), b'data')
            report = tar.extractfile('sample/summary.txt').read()
            self.assertIn(b'Interrupted during capture', report)
            self.assertIn(b'test failure', report)
