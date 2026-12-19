from dataclasses import replace
import struct
import unittest

from goipcore import sim_transport as wire
from goipcore.sim_identity import ICCID, identity
from tools.protocol_reference_v0_13 import sim_wire_reference as reference


SIGNING_KEY = b'fixture-signature'
CIPHER_KEY = b'fixture-transport'
SOURCE_ID = 0xFE010ACD
DESTINATION_ID = 0x0B000011
OPAQUE = b'\x00\x78\x56\x21\x43\x90\x00'


class SimWireTests(unittest.TestCase):
    def test_iccid_reports_keep_digits_and_remove_only_trailing_filler(self):
        digits = '8912345678901234567890'
        for size in range(18, 23):
            for filler in ('', 'F', 'Ff'):
                value = digits[:size] + filler
                with self.subTest(value=value):
                    frame = wire.SignedFrame.build(SOURCE_ID, 77, wire.BANK, 1, SIGNING_KEY, value.encode())
                    self.assertEqual(frame.payload, value.encode())
                    self.assertEqual(identity(value, ICCID), digits[:size])
        for value in (digits + '0', digits[:18] + 'FFF', digits[:18] + 'F1'):
            self.assertIsNone(identity(value, ICCID))

    def test_signed_vectors_and_id_only_relay(self):
        for command, role, sequence, payload in (
            (0, wire.MODULE, -2**31, OPAQUE), (1, wire.BANK, -1, b''),
            (3, wire.MODULE, 42, b''), (50, wire.MODULE, SOURCE_ID - 2**32, b''),
            (100, wire.MODULE, 2**31 - 1, struct.pack('<II', 123, 456)),
            (200, wire.MODULE, -123, b''), (201, wire.BANK, 123, b''),
        ):
            with self.subTest(command=command):
                frame = wire.SignedFrame.build(SOURCE_ID, command, role, sequence, SIGNING_KEY, payload)
                expected = reference.authenticated_packet(SOURCE_ID, command, role, sequence, SIGNING_KEY, payload)
                self.assertEqual(frame.encode(), expected)
                self.assertTrue(wire.SignedFrame.decode(expected).authentic(SIGNING_KEY))
                self.assertFalse(frame.authentic(b'wrong-fixture-key'))
                relayed = frame.relay(DESTINATION_ID)
                self.assertEqual(relayed, expected[:4] + struct.pack('<I', DESTINATION_ID) + expected[8:])
                self.assertEqual(wire.SignedFrame.decode(relayed), replace(frame, wire_id=DESTINATION_ID))
                self.assertFalse(reference.verify(relayed, SIGNING_KEY))

    def test_manager_control_and_signed_namespaces(self):
        binding = wire.ManagerBinding(345, 678)
        report = wire.ManagerReport(345, 678, 0xFE02)
        control = wire.ControlFrame(678, 201)
        self.assertEqual(binding.encode().hex(), '341278563200000059010000a6020000')
        self.assertEqual(wire.ManagerBinding(345, 0).encode()[-4:], bytes(4))
        self.assertEqual(report.encode().hex(), '341278560a0002fe59010000a6020000')
        self.assertEqual(wire.ManagerBinding.decode(binding.encode()), binding)
        self.assertEqual(wire.ManagerReport.decode(report.encode()), report)
        self.assertEqual(wire.ManagerPresence(4).encode().hex(), '3412785604000100')
        self.assertEqual(wire.ManagerPresence.decode(bytes.fromhex('3412785605000100')).command, 5)
        self.assertEqual(wire.ControlFrame.decode(control.encode()), control)
        self.assertEqual(wire.ControlFrame.decode(wire.ControlFrame(678, 91, 1).encode()).aux, 1)
        self.assertEqual(wire.ControlFrame(678, 61).encode(), bytes.fromhex('78562143a60200003d000000'))
        for command, aux in ((60, 0), (61, 1)):
            with self.assertRaises(ValueError):
                wire.ControlFrame(678, command, aux).encode()
        packed = struct.pack('<IBII', 0x56781234, 50, 345, 678)
        a201 = wire.SignedFrame.build(SOURCE_ID, 201, wire.BANK, 1, SIGNING_KEY)
        for decode, raw in (
            (wire.ManagerBinding.decode, packed), (wire.ManagerBinding.decode, report.encode()),
            (wire.ManagerReport.decode, binding.encode()), (wire.SignedFrame.decode, binding.encode()),
            (wire.ManagerPresence.decode, report.encode()), (wire.ManagerPresence.decode, bytes.fromhex('3412785605000000')),
            (wire.SignedFrame.decode, control.encode()), (wire.ControlFrame.decode, a201.encode()),
            (wire.SignedFrame.decode, reference.authenticated_packet(SOURCE_ID, 50, wire.BANK, 1, SIGNING_KEY)),
            (wire.SignedFrame.decode, reference.authenticated_packet(SOURCE_ID, 100, wire.MODULE, 1, SIGNING_KEY)),
        ):
            with self.assertRaises(ValueError):
                decode(raw)

    def test_tcp_differential_all_split_points_and_coalescing(self):
        card = reference.authenticated_packet(SOURCE_ID, 0, wire.MODULE, 31, SIGNING_KEY, OPAQUE)
        control = wire.ControlFrame(DESTINATION_ID, 201).encode()
        expected = [card, control, card]
        encrypted = b''.join(reference.encode_encrypted_tcp(packet, CIPHER_KEY) for packet in expected)
        self.assertEqual(b''.join(wire.encode_transport(packet, 'tcp_rc4', CIPHER_KEY) for packet in expected), encrypted)
        self.assertEqual(reference.EncryptedTcpFrames(CIPHER_KEY).feed(encrypted), expected)
        for split in range(len(encrypted) + 1):
            with self.subTest(split=split):
                parser = wire.EncryptedFrames(CIPHER_KEY)
                self.assertEqual(parser.feed(encrypted[:split]) + parser.feed(encrypted[split:]), expected)
                parser.eof()
        parser = wire.EncryptedFrames(CIPHER_KEY)
        self.assertEqual([packet for byte in encrypted for packet in parser.feed(bytes([byte]))], expected)

    def test_bad_tcp_prefix_and_partial_eof_require_a_fresh_parser(self):
        plain = wire.ControlFrame(SOURCE_ID, 201).encode()
        encrypted = reference.encode_encrypted_tcp(plain, CIPHER_KEY)
        for size in range(1, len(encrypted)):
            with self.subTest(size=size):
                parser = wire.EncryptedFrames(CIPHER_KEY)
                self.assertEqual(parser.feed(encrypted[:size]), [])
                with self.assertRaisesRegex(ValueError, 'Truncated'):
                    parser.eof()
                with self.assertRaisesRegex(ValueError, 'new TCP session'):
                    parser.feed(encrypted)
        for prefix in ((0, 16), (0x43215678, 15), (0x43215678, 4097)):
            parser = wire.EncryptedFrames(CIPHER_KEY)
            with self.assertRaisesRegex(ValueError, 'Invalid encrypted TCP prefix'):
                parser.feed(reference.rc4(CIPHER_KEY, struct.pack('<II', *prefix)) + encrypted)
            with self.assertRaisesRegex(ValueError, 'new TCP session'):
                parser.feed(encrypted)
        with self.assertRaisesRegex(ValueError, 'Plain TCP'):
            wire.encode_transport(plain, 'tcp')
        with self.assertRaisesRegex(ValueError, 'Invalid encrypted TCP prefix'):
            wire.EncryptedFrames(b'wrong-key').feed(encrypted)
        with self.assertRaisesRegex(ValueError, 'Invalid normalized frame'):
            wire.encode_transport(plain + bytes(4081), 'tcp_rc4', CIPHER_KEY)
        self.assertEqual(wire.EncryptedFrames(CIPHER_KEY).feed(encrypted), [plain])

    def test_udp_and_bounded_probe_ack_matching(self):
        stamp = struct.pack('<II', 123, 456)
        frame = wire.SignedFrame.build(SOURCE_ID, 100, wire.MODULE, 3, SIGNING_KEY, stamp)
        raw = frame.encode()
        encrypted = reference.rc4(CIPHER_KEY, raw)
        self.assertEqual(wire.encode_transport(raw, 'udp_rc4', CIPHER_KEY), encrypted)
        self.assertEqual(wire.udp_frame(encrypted, 'udp_rc4', CIPHER_KEY), raw)
        self.assertEqual(wire.udp_frame(raw, 'udp'), raw)
        with self.assertRaises(ValueError):
            wire.udp_frame(raw[:11], 'udp')
        burst = wire.ProbeBurst(frame, 'udp_rc4', CIPHER_KEY, copies=3, start=0.0)
        self.assertIsNone(burst.take(-0.001))
        self.assertEqual(burst.take(0.0), encrypted)
        self.assertIsNone(burst.take(0.019))
        self.assertEqual(burst.take(0.020), encrypted)
        self.assertIsNone(burst.take(0.039))
        self.assertEqual(burst.take(0.040), encrypted)
        self.assertIsNone(burst.take(1.0))
        self.assertTrue(wire.ProbeBurst.matches(frame, wire.SignedFrame.decode(raw), SIGNING_KEY))
        for ident, seq, payload, key in (
            (DESTINATION_ID, 3, stamp, SIGNING_KEY), (SOURCE_ID, 4, stamp, SIGNING_KEY),
            (SOURCE_ID, 3, bytes(8), SIGNING_KEY), (SOURCE_ID, 3, stamp, b'wrong-key'),
        ):
            reply = wire.SignedFrame.build(ident, 100, wire.MODULE, seq, key, payload)
            self.assertFalse(wire.ProbeBurst.matches(frame, reply, SIGNING_KEY))
