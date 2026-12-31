"""Compressed SMS-DELIVER. TS 23.040 section 3.9 and TS 23.042 sections 5 to 7."""

import unittest

from goipcore.ims import compression, sms
from tests.test_ims_services import deliver


class CompressedText(unittest.TestCase):
    def test_etsi_reference_streams(self):
        # C000_003, C000_007 and C000_015. Compare the raw DS stage before display conversion.
        for encoded, alphabet, expected in (
                ('7840c2', 'gsm7', b'    '),
                ('7840fc06', 'gsm7', b' '*8),
                ('7840ff0ad1bd', 'gsm7', b' '*10 + b'\n  \r  '),
                ('f8200080c0b034', 'utf-16-be', bytes.fromhex('0000000100020003')),
                ('f81080018140c2', 'binary', bytes(range(4))),
                ('08c5018a0714162834', 'cp437', bytes(range(4))),
                ('8fb041806038160607', 'cp437', bytes(range(4)) + b'.')):
            with self.subTest(encoded=encoded):
                self.assertEqual(compression.decompress(bytes.fromhex(encoded)), (alphabet, expected))

    def test_text_profile_and_udh(self):
        # TP-UDL counts octets. DCS alphabet bits are ignored for compressed text.
        for dcs in (0x20, 0x24, 0x28, 0x2c, 0x30, 0x31, 0x33):
            for encoded, text in (('788207', 'A'), ('7837ca07', '€'), ('f8241000', '\u0410'),
                                  ('8eb0418004', 'About.'), ('82b0418004', 'abend')):
                with self.subTest(dcs=dcs, encoded=encoded):
                    body = deliver(dcs=dcs, header=bytes.fromhex('03700100'), raw=bytes.fromhex(encoded))
                    report = sms.parse(body)
                    self.assertEqual((report.kind, report.dcs, report.text), ('incoming', dcs, text))

    def test_no_guessing_or_partial_text_on_bad_data(self):
        for encoded in ('', '78', '7800', '7806', '78ff01', '78838307', '783607',
                        'f8200000', 'f880', 'f87000', 'f81080018140c2', 'f8a0110000',
                        'f8a0a0200000', 'a01000', '887000', 'f83007', '88310006'):
            with self.subTest(encoded=encoded):
                body = deliver(dcs=0x20, raw=bytes.fromhex(encoded))
                report = sms.parse(body)
                self.assertEqual((report.kind, report.text, report.undecoded), ('unsupported', '', body[8:]))

    def test_binary_port_sim_class_and_bad_length_keep_original_tpdu(self):
        for dcs, header, length in ((0x32, '', 3), (0x20, '0404021234', 8),
                                    (0x20, '03250101', 7), (0x20, '', 4)):
            body = deliver(dcs=dcs, raw=bytes.fromhex('788207'), header=bytes.fromhex(header), length=length)
            report = sms.parse(body)
            self.assertEqual((report.kind, report.undecoded), ('unsupported', body[8:]))

    def test_adaptive_tree_rescales_and_bounds_expansion(self):
        data = bytes.fromhex('7882') + b'\xff' * 4200 + b'\x00'
        self.assertEqual(sms.compressed_text(data), 'A' * 33602)
        with self.assertRaisesRegex(ValueError, 'output'):
            compression.decompress(bytes.fromhex('7882') + b'\xff' * 11000 + b'\x00')
        with self.assertRaisesRegex(ValueError, 'size'):
            compression.decompress(bytes(compression.MAX_INPUT + 1))
