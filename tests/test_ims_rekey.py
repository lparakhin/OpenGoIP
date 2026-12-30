"""Peer-initiated IKEv2 rekey on a synthetic, already authenticated IMS tunnel."""

import hmac
from secrets import token_bytes
from struct import pack
import unittest
from unittest.mock import Mock, patch

from goipcore.ims import ProtocolError, eap, ike, sip
from goipcore.ims.access import Access
from goipcore.ims.diagnostics import Trace
from goipcore.ims.esp import Esp, Packets
from tests.test_ims import LabCard, LOCAL, Network, PROFILE, PROXY


def delete(spi):
    return ike.DELETE, pack('!BBHI', 3, 4, 1, spi)


def child_request(spi, *, group=None):
    fields = [(ike.NOTIFY, pack('!BBHI', 3, 4, 16393, 901)),
              (ike.SA, ike.proposal(1, spi.to_bytes(4), ike.CHILD[0], groups=(group,) if group else ())),
              (ike.NONCE, token_bytes(32))]
    ke = ike.KeyExchange(group) if group else None
    if ke:
        fields.append((ike.KE, ke.payload))
    fields += [(ike.TSI, ike.ANY), (ike.TSR, ike.ANY)]
    return fields, ke


class PeerRekey(unittest.TestCase):
    def setUp(self):
        self.network = Network(self)
        self.client = ike.Ike(self.network, Trace(1))
        with patch.object(ike, 'system_roots', return_value=self.network.roots):
            self.tunnel = self.client.connect(PROFILE, LabCard(), lambda _: None)
        self.keys = self.network.derived
        self.sent = []
        self.network.send_ike = self.sent.append

    def send(self, raw):
        count = len(self.sent)
        self.client.control(raw)
        self.assertEqual(len(self.sent), count+1)
        return self.sent[-1]

    def test_liveness_waits_increase_and_late_reply_releases_the_window(self):
        self.client.probe_at = 100
        with patch.object(ike, 'monotonic') as clock:
            for now, copies in ((99, 0), (100, 1), (101, 1), (102, 2), (105, 2), (106, 3), (114, 3)):
                clock.return_value = now
                self.client.check_peer()
                self.assertEqual(len(self.sent), copies)
            self.assertEqual(len(set(self.sent)), 1)
            mid = ike.header(self.sent[0])[3]
            self.client.control(self.keys.protect(1, ike.INFO, 32, mid, []))
            self.assertIsNone(self.client.pending_probe)
            self.assertEqual(self.client.probe_at, 174)
            clock.return_value = 174
            self.client.check_peer()
            self.assertEqual(ike.header(self.sent[-1])[3], mid+1)

    def test_fresh_authenticated_esp_and_ike_defer_probes_but_replays_do_not(self):
        self.client.probe_at = 100
        with patch.object(ike, 'monotonic') as clock:
            clock.return_value = 99
            raw = next(self.network.packets.send(b'active', 1, 2))
            self.tunnel.receive(raw)
            self.assertEqual(self.client.probe_at, 159)
            clock.return_value = 130
            with self.assertRaises(ProtocolError):
                self.tunnel.receive(raw)
            corrupt = next(self.network.packets.send(b'corrupt', 1, 2))
            with self.assertRaises(ProtocolError):
                self.tunnel.receive(corrupt[:-1]+bytes([corrupt[-1]^1]))
            self.client.check_peer()
            self.assertEqual((self.sent, self.client.probe_at), ([], 159))
            peer = self.keys.protect(1, ike.INFO, 0, 0, [])
            self.send(peer)
            clock.return_value = 150
            self.send(peer)
            self.assertEqual(self.client.probe_at, 190)
            clock.return_value = 190
            self.client.check_peer()
            pending = self.client.pending_probe
            clock.return_value = 191
            self.tunnel.receive(next(self.network.packets.send(b'alive', 1, 2)))
            clock.return_value = 210
            self.client.check_peer()
            self.assertEqual(self.client.pending_probe, pending)
            self.assertEqual(len(self.sent), 3)
            self.client.control(self.keys.protect(1, ike.INFO, 32, pending, []))
            self.assertIsNone(self.client.pending_probe)

    def test_close_releases_probe_window_only_after_matching_response(self):
        self.client.probe_at = 0
        self.client.check_peer()
        mid = self.client.pending_probe
        link = Access('test', None)
        link.sock = Mock()
        self.network.closing_replies = link.closing_replies
        valid = ike.EMPTY + self.keys.protect(1, ike.INFO, 32, mid, [])
        link.sock.recv.side_effect = [b'ESP', ike.EMPTY + self.keys.protect(1, ike.INFO, 32, mid+1, []),
                                      valid[:-1] + bytes([valid[-1]^1]), valid]
        self.client.close()
        self.assertEqual(len(self.sent), 2)
        self.assertEqual(ike.header(self.sent[-1])[1:], (ike.INFO, 8, mid+1))
        self.assertEqual(ike.one(self.keys.unprotect(0, self.sent[-1]), ike.DELETE), ike.IKE_DELETE)
        self.assertIsNone(self.client.pending_probe)
        self.assertTrue(0 < link.sock.settimeout.call_args.args[0] <= .25)

    def test_close_does_not_send_delete_if_probe_is_unanswered(self):
        self.client.probe_at = 0
        self.client.check_peer()
        link = Access('test', None)
        link.sock = Mock()
        self.network.closing_replies = link.closing_replies
        link.sock.recv.side_effect = TimeoutError()
        self.client.close()
        self.assertEqual(len(self.sent), 1)
        self.assertIsNone(self.client.keys)

    def test_child_without_pfs(self):
        self.check_child(None)

    def test_child_with_ecp256(self):
        self.check_child(19)

    def test_child_with_ecp384(self):
        self.check_child(20)

    def test_child_with_modp2048(self):
        self.check_child(14)

    def check_child(self, group):
        registrar = sip.Registrar(PROFILE, LabCard(), self.tunnel, self.network)
        registrar.register()
        old = self.network.packets
        old_spi = old.outbound.spi
        fields, ke = child_request(902, group=group)
        raw = self.keys.protect(1, ike.CREATE_CHILD_SA, 0, 0, fields)
        reply = self.send(raw)
        self.assertEqual(ike.header(reply)[1:], (36, 40, 0))
        self.assertEqual(reply, self.send(raw))
        items = self.keys.unprotect(0, reply)
        self.assertNotIn(ike.NOTIFY, items)
        self.assertEqual(ike.one(items, ike.TSI), ike.ANY)
        outbound = int.from_bytes(ike.one(items, ike.SA)[8:12])
        self.assertNotEqual(outbound, old_spi)
        # Reconstruct the peer directions from the negotiated nonces (RFC 7296 section 2.17).
        seed = ke.shared(ike.one(items, ike.KE)) if ke else b''
        material = eap.expand(self.keys.sk_d, seed+dict(fields)[ike.NONCE]+ike.one(items, ike.NONCE), 40)
        new = Packets(PROXY, LOCAL, Esp(outbound, material[:20]), Esp(902, material[20:]))
        self.assertEqual(old.receive(next(self.tunnel.send(b'early', 1, 2))), (1, 2, b'early'))
        self.assertEqual(self.tunnel.receive(next(new.send(b'fresh', 3, 4))), (3, 4, b'fresh'))
        self.assertEqual(self.tunnel.receive(next(old.send(b'late', 3, 4))), (3, 4, b'late'))
        self.assertEqual(new.receive(next(self.tunnel.send(b'ack', 1, 2))), (1, 2, b'ack'))
        remove = self.keys.protect(1, ike.INFO, 0, 1, [delete(901)])
        ack = self.send(remove)
        self.assertEqual(ack, self.send(remove))
        self.assertEqual(ike.one(self.keys.unprotect(0, ack), ike.DELETE), delete(old_spi)[1])
        with self.assertRaises(ProtocolError):
            self.tunnel.receive(next(old.send(b'gone', 3, 4)))
        self.assertEqual(self.tunnel.receive(next(new.send(b'alive', 3, 4))), (3, 4, b'alive'))
        self.network.packets = new
        registrar.register(refresh=True)
        self.assertTrue(registrar.registered)
        self.assertEqual(self.network.offered, [14])
        self.assertEqual(str(self.client.trace.events).count('Replaced the ESP'), 1)
        with self.assertRaisesRegex(ike.PeerDelete, 'closed'):
            self.client.control(self.keys.protect(1, ike.INFO, 0, 2, [delete(902)]))

    def test_child_rekey_ignores_only_reserved_selector_octets(self):
        # A gateway can echo step18's initial reserved bytes and clear them on renewal.
        self.client.selectors = ike.STEP18_ANY, ike.ANY
        fields, _ = child_request(902)
        fields[-1] = (ike.TSR, ike.STEP18_ANY)
        bad = fields[:-1] + [(ike.TSR, ike.STEP18_ANY[:-1] + b'\xfe')]
        denied = self.keys.unprotect(0, self.send(self.keys.protect(1, 36, 0, 0, bad)))
        self.assertEqual(ike.one(denied, ike.NOTIFY), ike.notify(38)[1])
        reply = self.keys.unprotect(0, self.send(self.keys.protect(1, 36, 0, 1, fields)))
        self.assertEqual(ike.one(reply, ike.TSI), ike.ANY)
        self.assertEqual(ike.one(reply, ike.TSR), ike.ANY)
        self.assertEqual(self.tunnel.outbound.spi, 902)

    def test_only_confirmed_standalone_active_delete_can_trigger_recovery(self):
        active = self.client.keys
        raw = self.keys.protect(1, ike.INFO, 0, 0, [(ike.DELETE, ike.IKE_DELETE)])
        self.client.control(raw[:-1] + bytes([raw[-1] ^ 1]))
        self.assertEqual(self.sent, [])
        with patch.object(self.network, 'send_ike', side_effect=OSError()), self.assertRaises(OSError):
            self.client.control(raw)
        self.assertIs(self.client.keys, active)
        self.send(self.keys.protect(1, ike.INFO, 0, 0, [delete(999)]))
        combined = self.keys.protect(1, ike.INFO, 0, 1, [delete(901), ike.notify(16396)])
        with self.assertRaises(ProtocolError) as caught:
            self.client.control(combined)
        self.assertNotIsInstance(caught.exception, ike.PeerDelete)

    def test_ike_rekey_resets_direction_and_windows_and_keeps_child(self):
        self.check_ike(20)

    def test_ike_rekey_with_modp2048(self):
        self.check_ike(14)

    def check_ike(self, group):
        old = self.keys
        ni, spi = token_bytes(32), token_bytes(8)
        ke = ike.KeyExchange(group)
        offers = (ike.proposal(1, spi, ike.IKE[1], more=True, groups=(19, group))
                  + ike.proposal(2, spi, ike.IKE[0], groups=(19, group)))
        raw = old.protect(1, 36, 0, 0, [(ike.SA, offers), (ike.NONCE, ni), (ike.KE, ke.payload)])
        self.client.probe_at = 0
        self.client.check_peer()
        reply = self.send(raw)
        self.assertEqual(reply, self.send(raw))
        items = old.unprotect(0, reply)
        sa = ike.one(items, ike.SA)
        self.assertEqual(sa, ike.proposal(2, sa[8:16], ike.IKE[0], groups=(group,)))
        spis = spi + sa[8:16]
        nr = ike.one(items, ike.NONCE)
        shared = ke.shared(ike.one(items, ike.KE))
        seed = hmac.digest(old.sk_d, shared + ni + nr, 'sha256')
        key = hmac.digest(seed, ni + nr + spis + b'\x01', 'sha256')
        self.assertEqual(self.client.keys.sk_d, key)
        new = ike.Keys(spis, ni, nr, shared, ike.IKE[0], previous=old)
        self.assertIsNone(self.client.pending_probe)
        self.assertEqual((self.client.outgoing, self.client.incoming), (0, 0))
        self.assertEqual(self.tunnel.receive(next(self.network.packets.send(b'inner', 1, 2))), (1, 2, b'inner'))
        remove = old.protect(1, 37, 0, 1, [(ike.DELETE, ike.IKE_DELETE)])
        ack = self.send(remove)
        self.assertEqual(old.unprotect(0, ack), {})
        self.assertEqual(self.send(remove), ack)
        self.assertIsNone(self.client.retired.keys)
        self.client.probe_at = 0
        self.client.check_peer()
        self.assertEqual(ike.header(self.sent[-1])[1:], (37, 0, 0))
        self.assertEqual(new.unprotect(1, self.sent[-1]), {})
        self.client.control(new.protect(0, 37, 40, 0, []))
        self.assertIsNone(self.client.pending_probe)
        ack = self.send(new.protect(0, 37, 8, 0, []))
        self.assertEqual(ike.header(ack)[1:], (37, 32, 0))
        self.assertEqual(new.unprotect(1, ack), {})
        fields, _ = child_request(902)
        ack = self.send(new.protect(0, 36, 8, 1, fields))
        self.assertEqual(ike.header(ack)[1:], (36, 32, 1))
        self.assertIn(ike.SA, new.unprotect(1, ack))
        self.assertEqual(self.tunnel.outbound.spi, 902)
        self.client.close()
        self.assertEqual(ike.header(self.sent[-1])[1:], (37, 0, 1))
        self.assertEqual(ike.one(new.unprotect(1, self.sent[-1]), ike.DELETE), ike.IKE_DELETE)

    def test_bad_key_exchange_does_not_replace_the_ike_sa(self):
        old = self.client.keys
        fields = [(ike.SA, ike.proposal(1, token_bytes(8), ike.IKE[0])),
                  (ike.NONCE, token_bytes(32)), (ike.KE, b'\0\x13\0\0'+bytes(64))]
        reply = self.send(self.keys.protect(1, 36, 0, 0, fields))
        self.assertEqual(ike.one(self.keys.unprotect(0, reply), ike.NOTIFY), ike.notify(14)[1])
        self.assertIs(self.client.keys, old)
        self.assertIsNone(self.client.retired)
        self.assertEqual(self.keys.unprotect(0, self.send(self.keys.protect(1, 37, 0, 1, []))), {})

    def test_reject_wrong_spi_selector_and_proposal_without_restarting(self):
        fields, _ = child_request(902)
        for mid, (bad, expected) in enumerate((
                ([(ike.NOTIFY, pack('!BBHI', 3, 4, 16393, 303))]+fields[1:], 44),
                (fields[:-1]+[(ike.TSR, b'wrong')], 38),
                ([fields[0], (ike.SA, ike.proposal(1, (902).to_bytes(4), ike.CHILD[2]))]+fields[2:], 14),
                (fields[1:], 35))):
            request = self.keys.protect(1, 36, 0, mid, bad)
            reply = self.keys.unprotect(0, self.send(request))
            self.assertEqual(int.from_bytes(ike.one(reply, ike.NOTIFY)[2:4]), expected)
        self.assertEqual(self.tunnel.outbound.spi, 901)
        self.assertEqual(self.network.offered, [14])
        self.assertEqual(self.tunnel.receive(next(self.network.packets.send(b'still here', 2, 1))),
                         (2, 1, b'still here'))

    def test_bad_integrity_or_same_id_with_other_bytes_cannot_change_state(self):
        fields, _ = child_request(902)
        request = self.keys.protect(1, 36, 0, 0, fields)
        self.client.control(request[:-1]+bytes([request[-1]^1]))
        self.assertEqual((self.sent, self.client.incoming, self.tunnel.outbound.spi), ([], 0, 901))
        self.send(request)
        self.client.control(self.keys.protect(1, 37, 0, 0, [(ike.DELETE, ike.IKE_DELETE)]))
        self.assertEqual((len(self.sent), self.client.incoming, self.tunnel.outbound.spi), (1, 1, 902))
        self.tunnel.retire_at = 0
        self.client.check_peer()
        self.assertIsNone(self.tunnel.previous)
        with self.assertRaisesRegex(ike.PeerDelete, 'closed'):
            self.client.control(self.keys.protect(1, 37, 0, 1, [(ike.DELETE, ike.IKE_DELETE)]))
        self.client.close()
        self.assertEqual(len(self.sent), 2)
