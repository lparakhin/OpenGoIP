"""IKE transport loss on a synthetic ePDG with a deterministic clock."""

from unittest import TestCase
from unittest.mock import Mock, patch

from goipcore.ims import ProtocolError, ike
from goipcore.ims.access import Access, NetworkUnavailable
from goipcore.ims.diagnostics import Trace
from tests.test_ims import LabCard, Network, PROFILE


class IkeTransport(TestCase):
    def setUp(self):
        self.now = 100
        self.trace = Trace(1)
        self.link = Access(PROFILE.host, Mock(), self.trace)
        self.link.sock = Mock()
        self.link.datagram = self.receive
        self.pending = []
        self.enterContext(patch('goipcore.ims.access.monotonic', new=lambda: self.now))

    def receive(self, until):
        if self.pending:
            return self.pending.pop(0)
        self.now = until
        return None

    def test_loss_on_every_ike_auth_exchange_calls_card_once(self):
        peer = Network(self)
        self.link.local, self.link.remote = peer.local, peer.remote
        self.link.sock.getsockname.return_value = peer.local
        self.link.sock.connect.side_effect = lambda _: peer.natt()
        card = Mock(wraps=LabCard())
        sends, cached = {}, {}

        def send(raw):
            if not self.link.marker:
                self.pending.append(peer.request(raw))
                return
            self.assertTrue(raw.startswith(ike.EMPTY))
            packet = raw[4:]
            _, exchange, _, mid = ike.header(packet)
            self.assertEqual(exchange, ike.IKE_AUTH)
            attempts = sends.setdefault(mid, [])
            attempts.append((self.now, raw))
            if len(attempts) == 1:  # Request lost before it reaches the peer.
                return
            if len(attempts) == 2:  # Response lost on the return path.
                cached[mid] = peer.request(packet)
                return
            self.pending.append(ike.EMPTY+cached[mid])

        self.link.sock.send.side_effect = send
        client = ike.Ike(self.link, self.trace)
        with patch.object(ike, 'system_roots', return_value=peer.roots):
            client.connect(PROFILE, card, lambda _: None)
        self.assertEqual(list(sends), [1, 2, 3])
        for mid, attempts in sends.items():
            self.assertEqual([at-attempts[0][0] for at, _ in attempts], [0, 2, 6])
            self.assertEqual(len({raw for _, raw in attempts}), 1)
            self.assertEqual(sum(f'Retransmit identical request · Message ID {mid}.' in event['detail']
                                 for event in self.trace.events), 2)
        card.authenticate.assert_called_once()

    def test_maintenance_timeout_is_peer_loss_only_after_the_last_wait(self):
        self.link.marker = ike.EMPTY
        packet = ike.message(bytes(16), ike.INFO, 8, 41, [])
        for control, error in ((None, NetworkUnavailable), (Mock(), ike.PeerLost)):
            self.link.control = control
            self.link.sock.reset_mock()
            started = self.now
            with self.assertRaises(error):
                self.link.request(packet)
            self.assertEqual(self.now-started, 12)
            self.assertEqual(self.link.sock.send.call_count, 3)

    def test_lost_ownership_stops_before_the_retry(self):
        self.link.check.side_effect = [None, RuntimeError('cancelled')]
        with self.assertRaisesRegex(RuntimeError, 'cancelled'):
            self.link.request(ike.message(bytes(16), ike.IKE_AUTH, 8, 8, []))
        self.link.sock.send.assert_called_once()

    def test_wrong_response_does_not_extend_the_window(self):
        self.link.marker = ike.EMPTY
        self.pending = [ike.EMPTY+ike.message(bytes(16), ike.IKE_AUTH, 32, 10, []),
                        ike.EMPTY+ike.message(bytes(16), ike.INFO, 32, 9, []),
                        ike.EMPTY+ike.message(bytes(15)+b'1', ike.IKE_AUTH, 32, 9, [])]
        with self.assertRaises(NetworkUnavailable):
            self.link.request(ike.message(bytes(16), ike.IKE_AUTH, 8, 9, []))
        self.assertEqual(self.now, 112)
        self.assertEqual(self.link.sock.send.call_count, 3)

    def test_protected_backoff_units_and_invalid_encodings(self):
        for unit, seconds in enumerate((600, 3600, 36000, 2, 30, 60, 1152000, None)):
            with self.subTest(unit=unit):
                timer = ike.notify(41041, bytes((1, unit*32+2)))[1]
                with self.assertRaises(ike.OperatorBackoff) as caught:
                    ike.notices({ike.NOTIFY: [ike.notify(7)[1], timer]}, self.trace, 'IKE_AUTH', initial=True)
                self.assertEqual(caught.exception.seconds, None if seconds is None else seconds*2)
        good = ike.notify(41041, b'\1\x61')[1]
        for invalid in ([good, good], [good[:-1]], [good+b'\0'], [good[:-2]+b'\2\x61'],
                        [b'\0\1'+good[2:4]+b'\0'+good[4:]]):
            with self.assertRaisesRegex(ProtocolError, 'BACKOFF_TIMER') as caught:
                ike.notices({ike.NOTIFY: invalid}, self.trace, 'IKE_AUTH', initial=True)
            self.assertNotIsInstance(caught.exception, (ike.OperatorBackoff, ike.ProfileRejected))
