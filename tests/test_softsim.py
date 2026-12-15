"""Public 3GPP vectors and synthetic virtual card exchanges."""
import unittest
from dataclasses import replace

from goipcore.milenage import Milenage, operator_variant, xor
from goipcore.softsim import ATR, GSM_TEMPLATE, SHORT_IDS, USIM_TEMPLATE, CardApplications, CardEngine, Selection, imsi_file


OK = bytes.fromhex('9000')
KEY = bytes.fromhex('465b5ce8b199b49faa5f0a2ee238a6bc')
OP = bytes.fromhex('cdc202d5123e20f62b6d676ac72cb318')
OPC = bytes.fromhex('cd63cb71954a9f4e48a5994e37a02baf')
RAND = bytes.fromhex('23553cbe9637a89d218ae64dae47bf35')
SQN = bytes.fromhex('ff9bb4d0b607')
AMF = bytes.fromhex('b9b9')
MAC_A = bytes.fromhex('4a9ffac354dfafb3')
MAC_S = bytes.fromhex('01cfaf9ec4e871e9')
RES = bytes.fromhex('a54211d5e3ba50bf')
CK = bytes.fromhex('b40ba9a3c58b2a05bbf0d987b21bf8cb')
IK = bytes.fromhex('f769bcd751044604127672711c6d3441')
AK = bytes.fromhex('aa689c648370')
AK_STAR = bytes.fromhex('451e8beca43b')
GSM_RESULT = bytes.fromhex('46f8416aeae4be823af9a08b')
AKA_RESPONSE = b'\xdb\x08' + RES + b'\x10' + CK + b'\x10' + IK
AKA_WITH_KC = AKA_RESPONSE + b'\x08' + GSM_RESULT[4:]
AUTN = xor(SQN, AK) + AMF + MAC_A
WATERMARK = int.from_bytes(SQN, 'big')
AUTH_COMMAND = b'\x00\x88\x00\x81\x22\x10' + RAND + b'\x10' + AUTN


class MilenageTests(unittest.TestCase):
    def test_35208_set_one_and_gsm_conversion(self):
        self.assertEqual(operator_variant(KEY, OP), OPC)
        crypto = Milenage(KEY, OPC, RAND)
        self.assertEqual(crypto.mac(SQN, AMF), (MAC_A, MAC_S))
        self.assertEqual(crypto.response(), (RES, CK, IK, AK, AK_STAR))
        self.assertEqual(crypto.gsm(), GSM_RESULT)
        for key, opc, rand in ((KEY[:-1], OPC, RAND), (KEY, OPC[:-1], RAND), (KEY, OPC, b'')):
            with self.assertRaises(ValueError):
                Milenage(key, opc, rand)

    def test_bad_mac_and_sqn_boundary_with_verified_auts_shape(self):
        crypto = Milenage(KEY, OPC, RAND)
        self.assertEqual(crypto.usim(AUTN, WATERMARK - 2, 2), (AKA_RESPONSE, WATERMARK))
        self.assertEqual(crypto.usim(AUTN[:-1] + b'\x00', WATERMARK - 1, 7), (None, None))
        for last, window in ((WATERMARK, 8), (WATERMARK + 1, 8), (WATERMARK - 2, 1)):
            with self.subTest(last=last, window=window):
                response, advanced = crypto.usim(AUTN, last, window)
                self.assertIsNone(advanced)
                self.assertEqual(response[:2], b'\xdc\x0e')
                unmasked = xor(response[2:8], AK_STAR)
                self.assertEqual(unmasked, last.to_bytes(6, 'big'))
                self.assertEqual(response[8:], crypto.mac(unmasked, b'\0\0')[1])


class MemoryCard:
    def __init__(self):
        self.files = {}
        self.last = WATERMARK - 1
        self.by_ind = None

    def contents(self, entry):
        return self.files.get(entry.key, imsi_file('001010123456789') if entry.identity == 'imsi' else entry.data)

    def write(self, entry, value):
        self.files[entry.key] = value

    def keys(self):
        return KEY, OPC

    def sqn(self):
        if self.by_ind is None:
            self.by_ind = [self.last] * 32
        return self.last, self.by_ind

    def advance(self, previous, accepted):
        assert previous == self.last
        self.by_ind[accepted & 31] = accepted
        self.last = max(previous, accepted)


class CardEngineTests(unittest.TestCase):
    def run_card(self, template):
        engine, selection, storage = CardEngine(template), Selection(), MemoryCard()
        return (lambda command: engine.transmit(selection, storage, bytes.fromhex(command) if isinstance(command, str) else command)), storage

    def test_m26_startup_terminal_profile_and_counter_queries_before_imsi(self):
        engine, selection, state = CardEngine(USIM_TEMPLATE), Selection(), MemoryCard()

        def tx(command):
            return engine.transmit(selection, state, bytes.fromhex(command))

        def select(path):
            sw = tx(f'00a40804{len(path) // 2:02x}' + path)
            self.assertEqual(sw[0], 0x61)
            data = tx(f'00c00000{sw[1]:02x}')
            self.assertEqual(data[-2:], b'\x90\x00')
            self.assertEqual(len(data), sw[1] + 2)
            return data[:-2]

        for path, read in (('2fe2', '00b000000a'), ('2f00', '00b2010420'), ('2f05', '00b0000002')):
            select(path)
            self.assertEqual(tx(read)[-2:], b'\x90\x00')
        profile = 'ffffffff7f' + '00' * 13
        self.assertEqual(tx('8010000012' + profile), b'\x90\x00')
        self.assertEqual(selection.terminal_profile, bytes.fromhex(profile))
        self.assertEqual(tx('8010000000'), b'\x67\x00')
        self.assertEqual(tx('801001000101'), b'\x6a\x86')
        self.assertEqual(tx('00a4040c07a0000000871002'), b'\x90\x00')
        select('7fff6fb7')
        self.assertEqual(tx('00b2010404'), b'\xff' * 4 + b'\x90\x00')
        select('7fff6f05')
        self.assertEqual(tx('00b0000002'), b'\xff\xff\x90\x00')
        self.assertEqual(tx('00a40004027fff'), b'\x61\x26')
        self.assertIn(bytes.fromhex('c609900140830101830181'), tx('00c0000026'))
        self.assertIn(bytes.fromhex('880118'), select('7fff6fad'))
        for _ in range(2):
            self.assertEqual(tx('0020000100'), b'\x63\xc3')
            self.assertEqual(tx('002c000100'), b'\x63\xca')
        self.assertEqual(tx('0020000200'), b'\x6a\x88')
        self.assertEqual(tx('002000010831323334ffffffff'), b'\x6d\x00')
        self.assertEqual(tx('002c000110' + '00' * 16), b'\x6d\x00')
        self.assertEqual(tx('00b0000004'), bytes(4) + b'\x90\x00')
        self.assertEqual(state.files, {})
        self.assertEqual(state.last, WATERMARK - 1)
        select('7fff6f07')
        self.assertEqual(tx('00b0000009'), bytes.fromhex('0809101010325476989000'))

    def test_usim_directory_advertises_the_selectable_aid_and_label(self):
        tx, state = self.run_card(USIM_TEMPLATE)
        record = tx('00b201f420')
        self.assertEqual(record, bytes.fromhex('610f4f07a000000087100250045553494d') + b'\xff' * 15 + OK)
        aid = record[4:4 + record[3]]
        # A longer, unadvertised DF name is not a prefix of this AID.
        self.assertEqual(tx(bytes.fromhex('00a4040c10') + aid + bytes(9)), b'\x6a\x82')
        self.assertEqual(tx('00b0870009'), b'\x6a\x82')
        self.assertEqual(tx(AUTH_COMMAND), b'\x69\x85')
        self.assertEqual(state.last, WATERMARK - 1)
        self.assertEqual(tx(bytes.fromhex('00a4040c07') + aid), OK)
        self.assertEqual(tx('80f2000109'), b'\x84\x07' + aid + OK)
        self.assertEqual(tx('00b0870009'), imsi_file('001010123456789') + OK)

    def test_usim_short_ids_are_scoped_and_preserve_access_conditions(self):
        tx, state = self.run_card(USIM_TEMPLATE)
        self.assertEqual(tx('00b0870009'), b'\x6a\x82')
        self.assertEqual(tx('00a4040c07a0000000871002'), b'\x90\x00')
        self.assertEqual(tx('00b2010c04'), b'\xff' * 4 + b'\x90\x00')
        self.assertEqual(tx('00b0870009'), imsi_file('001010123456789') + b'\x90\x00')
        self.assertEqual(tx('00d687000100'), b'\x69\x82')
        self.assertEqual(tx('00b0800009'), b'\x6a\x86')
        self.assertEqual(tx('00b0a70009'), b'\x6a\x86')
        self.assertEqual(tx('00b09c0009'), b'\x6a\x82')
        self.assertEqual(tx('00b0000009'), imsi_file('001010123456789') + b'\x90\x00')
        self.assertEqual(tx('00b0840005'), bytes.fromhex('010a0004219000'))
        self.assertEqual(tx('00a4080c047fff5f3b'), b'\x90\x00')
        self.assertEqual(tx('00b0810009'), b'\xff' * 8 + b'\x07\x90\x00')
        self.assertEqual(tx('00d681080102'), b'\x90\x00')
        self.assertEqual(tx('00b0000801'), b'\x02\x90\x00')
        self.assertEqual(tx('00b0820801'), b'\x07\x90\x00')
        self.assertEqual(list(state.files), ['3F00/7FFF/5F3B/4F20'])

    def test_m26_usim_network_parameters_by_path_and_short_id(self):
        tx, state = self.run_card(USIM_TEMPLATE)
        self.assertEqual(tx('00a4040c07a0000000871002'), OK)
        self.assertEqual(tx('00b0850001'), b'\x00' + OK)
        self.assertEqual(tx('00d685000101'), b'\x69\x82')
        self.assertEqual(tx('00b08f0006'), bytes.fromhex('f00000f00000') + OK)
        self.assertEqual(tx('00d68f0006f00001f00002'), OK)
        self.assertEqual(tx('00a4080c047fff6f5b'), OK)
        self.assertEqual(tx('80f2010c00'), OK)
        self.assertEqual(tx('80f2000109'), bytes.fromhex('8407a0000000871002') + OK)
        self.assertEqual(tx('80f2030c00'), b'\x6a\x86')
        self.assertEqual(tx('00b0000006'), bytes.fromhex('f00001f00002') + OK)
        self.assertEqual(tx('00b0900003'), b'\xff' * 3 + OK)
        self.assertEqual(tx('00d690000100'), b'\x69\x82')
        for fid, size in (('6fc4', 128), ('6fcd', 17), ('6fd9', 15), ('6f14', 16), ('6f18', 8)):
            with self.subTest(file=fid):
                self.assertEqual(tx('00a4080c047fff' + fid), OK)
                self.assertEqual(tx(f'00b00000{size:02x}'), b'\xff' * size + OK)
                self.assertEqual(tx('00d600000100'), OK if fid == '6fc4' else b'\x69\x82')
        for fid, size, count in (('6fc5', 16, 10), ('6fc6', 8, 5)):
            with self.subTest(file=fid):
                self.assertEqual(tx('00a4080c047fff' + fid), OK)
                self.assertEqual(tx(f'00b2{count:02x}04{size:02x}'), b'\xff' * size + OK)
                self.assertEqual(tx(f'00dc0104{size:02x}' + 'ff' * size), b'\x69\x82')
        self.assertEqual(set(state.files), {'3F00/7FFF/6F5B', '3F00/7FFF/6FC4'})

    def test_usim_gsm_context_challenge_uses_lengths_and_does_not_change_sqn(self):
        tx, state = self.run_card(USIM_TEMPLATE)
        command = bytes.fromhex('008800801110') + RAND
        self.assertEqual(tx(command), b'\x69\x85')
        self.assertEqual(tx('00a4040c07a0000000871002'), b'\x90\x00')
        self.assertEqual(tx(command[:5] + b'\x0f' + RAND), b'\x67\x00')
        self.assertEqual(tx(command[:3] + b'\x81' + command[4:]), b'\x67\x00')
        self.assertEqual(tx('00c000000e'), b'\x69\x85')
        self.assertEqual(tx(command), b'\x61\x0e')
        self.assertEqual(tx('00c000000e'), b'\x04' + GSM_RESULT[:4] + b'\x08' + GSM_RESULT[4:] + b'\x90\x00')
        self.assertEqual(state.last, WATERMARK - 1)

    def test_file_access_identifies_the_selected_application_and_attempted_target(self):
        engine = CardEngine(USIM_TEMPLATE)
        selection = Selection()
        access = lambda raw: engine.file_access(selection, bytes.fromhex(raw))
        self.assertEqual(access('00a4040007a0000000871002'), ('select', '3F00/7FFF', 'ADF_USIM'))
        self.assertEqual(access('00a4040007a0000000871004'), ('select', 'AID A0000000871004', None))
        self.assertEqual(access('00a40800047fff6ffe'), ('select', '3F00/7FFF/6FFE', None))
        self.assertEqual(access('008800812210'), None)
        selection.current = (0x3f00, 0x7fff, 0x6f7e)
        self.assertEqual(access('00b000000b'), ('read', '3F00/7FFF/6F7E', 'EF_LOCI'))
        self.assertEqual(access('00d6000a0100'), ('write', '3F00/7FFF/6F7E', 'EF_LOCI'))
        self.assertEqual(access('00b2011c20'), ('read', '3F00/7FFF/6FAD', 'EF_AD'))
        self.assertEqual(access('80f2000000'), ('status', '3F00/7FFF', 'ADF_USIM'))

    def test_gsm_sms_status_and_bcch_files(self):
        tx, _ = self.run_card(GSM_TEMPLATE)
        self.assertEqual(tx('a0a40000027f10'), b'\x9f\x17')
        self.assertEqual(tx('a0a40000026f43'), b'\x9f\x0f')
        self.assertEqual(tx('a0b0000002'), bytes.fromhex('00ff9000'))
        self.assertEqual(tx('a0d600000201fe'), b'\x90\x00')
        self.assertEqual(tx('a0b0000002'), bytes.fromhex('01fe9000'))
        self.assertEqual(tx('a0a40000026f42'), b'\x9f\x0f')
        self.assertEqual(tx('a0c000000f')[-4:], bytes.fromhex('011c9000'))
        self.assertEqual(tx('a0b201041c'), b'\xff' * 28 + b'\x90\x00')
        self.assertEqual(tx('a0a40000027f20'), b'\x9f\x17')
        self.assertEqual(tx('a0a40000026f74'), b'\x9f\x0f')
        self.assertEqual(tx('a0b0000010'), bytes(16) + b'\x90\x00')
        for fid, size, initial in (
            ('6fb5', 2, bytes(2)), ('6fb6', 1, bytes(1)), ('6fae', 1, b'\x03'),
            ('6f31', 1, b'\x0a'), ('6f52', 9, b'\xff' * 8 + b'\x07'),
            ('6f53', 14, b'\xff' * 13 + b'\x01'), ('6f7e', 11, b'\xff' * 10 + b'\x01'),
            ('6f7b', 12, b'\xff' * 12), ('6f30', 24, b'\xff' * 24),
        ):
            with self.subTest(file=fid):
                self.assertEqual(tx('a0a4000002' + fid), b'\x9f\x0f')
                self.assertEqual(int.from_bytes(tx('a0c000000f')[2:4], 'big'), size)
                self.assertEqual(tx(f'a0b00000{size:02x}'), initial + b'\x90\x00')
        self.assertEqual(tx('a0a40000026fb7'), b'\x94\x04')
        self.assertEqual(tx('a0a40000026f38'), b'\x9f\x0f')
        self.assertEqual(tx('a0b0000008'), b'\xc0\x00\xc0' + bytes(5) + b'\x90\x00')

    def test_gsm_directory_read_update_records_and_auth(self):
        tx, state = self.run_card(GSM_TEMPLATE)
        self.assertEqual(tx('a0b0000009'), b'\x94\x00')
        self.assertEqual(tx('a0a40000027f20'), b'\x9f\x17')
        self.assertEqual(tx('a0c0000018'), b'\x67\x17')
        response = bytes.fromhex('000000007f200200000000000a9b00190400838a838a009000')
        self.assertEqual(tx('a0c0000017'), response)
        self.assertEqual(tx('a0f2000017'), response)
        self.assertEqual(tx('a0a40000026f07'), b'\x9f\x0f')
        self.assertEqual(tx('a0b0000009'), bytes.fromhex('0809101010325476989000'))
        self.assertEqual(tx('a0d600000100'), b'\x98\x04')
        self.assertEqual(tx('a0b000000a'), b'\x67\x09')
        self.assertEqual(tx('a0b0000a01'), b'\x6b\x00')
        self.assertEqual(tx('a0b0000802'), b'\x94\x02')
        self.assertEqual(tx(bytes.fromhex('a088000010') + RAND), b'\x9f\x0c')
        self.assertEqual(tx('a0c000000b'), b'\x67\x0c')
        self.assertEqual(tx('a0c000000c'), GSM_RESULT + b'\x90\x00')
        self.assertEqual(tx('a0a40000027f10'), b'\x9f\x17')
        self.assertEqual(tx('a0a40000026f3c'), b'\x9f\x0f')
        record = b'\x01' + b'\xf5' * 175
        self.assertEqual(tx('a0b20104b0'), b'\x00' + b'\xff' * 175 + b'\x90\x00')
        self.assertEqual(tx(bytes.fromhex('a0dc0104b0') + record), b'\x90\x00')
        self.assertEqual(tx('a0b20104b0'), record + b'\x90\x00')
        self.assertEqual(tx('a0b20104af'), b'\x67\xb0')
        self.assertEqual(tx('a0b20304b0'), b'\x94\x02')
        self.assertEqual(tx('a0200000'), b'\x6d\x00')
        self.assertEqual(tx('00b0000001'), b'\x6e\x00')
        self.assertEqual(tx('a0dc010405aa'), b'\x67\x00')
        self.assertEqual(state.last, WATERMARK - 1)

    def test_active_usim_can_be_reselected_after_access_to_the_gsm_files(self):
        tx, _ = self.run_card(USIM_TEMPLATE)
        self.assertEqual(tx('00a4080c047f206f07'), OK)
        self.assertEqual(tx('00a4000c027fff'), b'\x6a\x82')
        self.assertEqual(tx('00a4040c07a0000000871002'), OK)
        for path in ('7f206f07', '7f106f42', '7fff5f3b4f20'):
            with self.subTest(path=path):
                self.assertEqual(tx(f'00a4080c{len(path) // 2:02x}' + path), OK)
                self.assertEqual(tx('00a40004027fff'), b'\x61\x26')
                self.assertIn(bytes.fromhex('8407a0000000871002'), tx('00c0000026'))
                self.assertEqual(tx('00a4000c026f07'), OK)
        self.assertEqual(len({entry.path for entry in USIM_TEMPLATE.files}), len(USIM_TEMPLATE.files))

    def test_usim_aid_fcp_status_and_aka_fail_closed(self):
        tx, state = self.run_card(USIM_TEMPLATE)
        self.assertEqual(tx(AUTH_COMMAND), b'\x69\x85')
        self.assertEqual(tx('00a4000c022f00'), b'\x90\x00')
        self.assertEqual(tx('00b2010420'), tx('00b201f420'))
        self.assertEqual(tx('00a40000027fff'), b'\x6a\x82')
        response = tx('00a4040407a0000000871002')
        self.assertEqual(response[0], 0x61)
        fcp = tx(bytes([0, 0xc0, 0, 0, response[1]]))
        self.assertEqual(fcp[0], 0x62)
        self.assertIn(bytes.fromhex('8407a0000000871002'), fcp)
        self.assertIn(bytes.fromhex('c609900140830101830181'), fcp)
        self.assertEqual(tx(bytes([0x80, 0xf2, 0, 0, response[1]])), fcp)
        for fid, size in (('6fad', 4), ('6f08', 33), ('6f09', 33), ('6f73', 14), ('6f7e', 11),
                          ('6f7b', 12), ('6f60', 40), ('6fb5', 2)):
            with self.subTest(file=fid):
                response = tx('00a4000402' + fid)
                self.assertEqual(response[0], 0x61)
                self.assertIn(bytes([0x80, 2, 0, size]), tx(bytes([0, 0xc0, 0, 0, response[1]])))
                self.assertEqual(len(tx(f'00b00000{size:02x}')), size + 2)
        self.assertEqual(tx('00a4080c047fff6f7b'), b'\x90\x00')
        self.assertEqual(tx('00d6000203010203'), b'\x90\x00')
        self.assertEqual(tx('00b0000203'), b'\x01\x02\x03\x90\x00')
        self.assertEqual(tx(AUTH_COMMAND[:-1] + b'\x00'), b'\x98\x62')
        self.assertEqual(tx(AUTH_COMMAND + b'\x01'), b'\x67\x00')
        self.assertEqual(state.last, WATERMARK - 1)
        self.assertEqual(tx(AUTH_COMMAND), b'\x61\x35')
        self.assertEqual(state.last, WATERMARK)
        self.assertEqual(tx('00c0000035'), AKA_WITH_KC + b'\x90\x00')
        self.assertEqual(tx(AUTH_COMMAND), b'\x61\x10')
        self.assertEqual(tx('00c0000010')[:2], b'\xdc\x0e')
        self.assertEqual(tx('00c0000010'), b'\x69\x85')

    def test_usim_startup_language_and_emergency_files(self):
        tx, _ = self.run_card(USIM_TEMPLATE)
        for path, read, descriptor, contents in (
            ('2f05', '00b000001c', '82024121', 'ff' * 28),
            ('7fff6f05', '00b0000002', '82024121', 'ffff'),
            ('7fff6fb7', '00b2010404', '82054221000401', 'ffffffff'),
        ):
            with self.subTest(path=path):
                if path.startswith('7fff'):
                    self.assertEqual(tx('00a4040c07a0000000871002'), b'\x90\x00')
                response = tx(f'00a40804{len(path) // 2:02x}' + path)
                self.assertEqual(response[0], 0x61)
                fcp = tx(bytes([0, 0xc0, 0, 0, response[1]]))
                self.assertIn(bytes.fromhex(descriptor), fcp)
                self.assertIn(bytes.fromhex(f'800200{len(contents) // 2:02x}'), fcp)
                self.assertEqual(tx(read), bytes.fromhex(contents + '9000'))
        self.assertEqual(tx('00b2020404'), b'\x6a\x83')
        self.assertEqual(tx('00a40804047fff6f07')[0], 0x61)
        self.assertEqual(tx('00b0000009'), bytes.fromhex('0809101010325476989000'))

    def test_usim_compatibility_files_and_update_access(self):
        tx, state = self.run_card(USIM_TEMPLATE)
        pbr = bytes.fromhex('a804c0024f3a').ljust(32, b'\xff')
        adn = b'\xff' * 30
        extension = b'\x00' + b'\xff' * 12
        self.assertEqual(tx('00a40804067fff5f3a4f30'), b'\x6a\x82')
        self.assertEqual(tx('00a4040c07a0000000871002'), b'\x90\x00')
        for path, read, contents in (
            ('7f206f13', '00b0000001', b'\x55'),
            ('7fff6fc8', '00b201040d', extension),
            ('7fff6fcb', '00b2010410', b'\x01\x00' + b'\xff' * 14),
            ('7f105f3a4f30', '00b2010420', pbr),
            ('7fff5f3a4f30', '00b2010420', pbr),
            ('7f106f3a', '00b201041e', adn),
            ('7f206f11', '00b0000001', b'\x55'),
        ):
            with self.subTest(path=path):
                response = tx(f'00a40804{len(path) // 2:02x}' + path)
                self.assertEqual(response[0], 0x61)
                fcp = tx(bytes([0, 0xc0, 0, 0, response[1]]))
                self.assertIn(bytes([0x80, 2, 0, len(contents)]), fcp)
                self.assertEqual(tx(read), contents + b'\x90\x00')
        for path in ('7f105f3a', '7fff5f3a'):
            self.assertEqual(tx('00a4080c06' + path + '4f30'), b'\x90\x00')
            self.assertEqual(tx(bytes.fromhex('00dc010420') + bytes(32)), b'\x69\x82')
            self.assertEqual(tx('00a4000c024f3a'), b'\x90\x00')
            self.assertEqual(tx('00b201041e'), adn + b'\x90\x00')
        self.assertEqual(tx(bytes.fromhex('00dc01041e') + b'A' + adn[1:]), b'\x90\x00')
        self.assertEqual(tx('00a4080c067f105f3a4f3a'), b'\x90\x00')
        self.assertEqual(tx('00b201041e'), adn + b'\x90\x00')
        self.assertIn('3F00/7FFF/5F3A/4F3A', state.files)
        self.assertEqual(tx('00a4080c047f206f11'), b'\x90\x00')
        self.assertEqual(tx('00d60000015a'), b'\x90\x00')
        self.assertEqual(tx('00b0000001'), b'\x5a\x90\x00')
        self.assertEqual(tx('00a4080c047f206f13'), b'\x90\x00')
        self.assertEqual(tx('00b0000001'), b'\x55\x90\x00')
        self.assertEqual(tx('80f2000000'), b'\x6c\x1a')
        self.assertEqual(tx('80f200001a'), bytes.fromhex('62188202782183027f208a01058b032f0606c6069001008301019000'))
        self.assertEqual(tx('00a4080c047fff6fcb'), b'\x90\x00')
        cfis = b'\x01\x03' + b'\xff' * 14
        self.assertEqual(tx(bytes.fromhex('00dc010410') + cfis), b'\x90\x00')
        self.assertEqual(tx('00b2010410'), cfis + b'\x90\x00')
        self.assertEqual(tx('00a4080c047fff6f38'), b'\x90\x00')
        self.assertEqual(tx('00b0000010'), bytes.fromhex('010a0004210000000000100000000002') + b'\x90\x00')
        self.assertEqual(tx('00a4000c023f00'), OK)
        # TS 31.102 section 7.1.1 also requires the current DF to be
        # ADF_USIM or a child. Returning to the active ADF restores access.
        self.assertEqual(tx(AUTH_COMMAND), b'\x69\x85')
        self.assertIsNone(state.by_ind)
        self.assertEqual(tx('00a4000c027fff'), OK)
        self.assertEqual(tx(AUTH_COMMAND), b'\x61\x35')


class CardApplicationsTests(unittest.TestCase):
    def setUp(self):
        self.applications = CardApplications()
        self.gsm, self.usim = CardEngine(GSM_TEMPLATE), CardEngine(USIM_TEMPLATE)
        self.state = MemoryCard()

    def tx(self, packet):
        if isinstance(packet, str):
            packet = bytes.fromhex(packet)
        self.applications, result, self.kind, self.access = self.applications.exchange(
            self.gsm, self.usim, self.state, packet)
        return result

    def test_m26_reads_mandatory_gsm_directory_bytes_before_usim_selection(self):
        tx, h = self.tx, bytes.fromhex
        self.assertEqual(tx('a0a40000027f20'), h('9f17'))
        self.assertEqual(tx('a0c0000016'), h('000000007f200200000000000a9b00190400838a838a9000'))
        self.assertEqual(self.kind, 'select')
        self.assertEqual(tx('a0c0000001'), h('6f00'))
        self.assertEqual(tx('a0a40000026f07'), h('9f0f'))
        self.assertEqual(tx('a0c0000006'), h('000000096f079000'))
        self.assertEqual(tx('00a4040c07a0000000871002'), OK)
        self.assertEqual(tx('80f2000000'), h('6c26'))
        self.assertEqual(len(tx('80f2000026')), 38 + 2)

    def test_m26_gsm_status_returns_current_directory_without_changing_the_selected_file(self):
        tx, h = self.tx, bytes.fromhex
        for fid, ef in (('3f00', '2fe2'), ('7f20', '6f05'), ('7f10', '6f42')):
            with self.subTest(directory=fid):
                self.assertEqual(tx('a0a4000002' + fid), h('9f17'))
                full = tx('a0c0000017')
                self.assertEqual((len(full), full[4:6], full[-2:]), (25, h(fid), OK))
                self.assertEqual(tx('a0f2000016'), full[:22] + OK)
                self.assertEqual(tx('a0a4000002' + ef), h('9f0f'))
                for _ in range(2):
                    self.assertEqual(tx('a0f2000016'), full[:22] + OK)
                    self.assertEqual(self.access[:2], ('status', '3F00' if fid == '3f00' else '3F00/' + fid.upper()))
                self.assertEqual(tx('a0f2000017'), full)
                self.assertEqual(self.applications.sim.current[-1], int(ef, 16))
                self.assertEqual(tx('a0c000000f'), h('6f00'))
        self.assertEqual(tx('a0f20000'), h('6700'))
        self.assertEqual(tx('a0f2000018'), h('6717'))
        self.assertEqual(tx('80f2000016'), h('6c22'))

    def test_gsm_get_response_after_activation_and_after_status(self):
        # TS 51.017 6.6.2.18.4, steps b-d. MF is implicit just after reset.
        tx, h = self.tx, bytes.fromhex
        self.assertEqual(tx('a0c0000008'), h('000000003f0001009000'))
        self.assertEqual(self.kind, 'select')
        self.assertEqual(tx('a0f2000017')[4:7], h('3f0001'))
        self.assertEqual(tx('a0c0000005'), h('6f00'))
        self.assertEqual(self.kind, '')
        self.assertEqual(tx('a0f2000015'), h('6716'))
        self.assertEqual(tx('a0f2010016'), h('6b00'))
        self.assertEqual(tx('a0f2000116'), h('6b00'))
        self.assertEqual(tx('a0c0000108'), h('6b00'))

    def test_first_uicc_command_ends_the_implicit_gsm_mf_response(self):
        self.assertEqual(self.tx('00a4000c023f00'), OK)
        self.assertEqual(self.tx('a0c0000008'), bytes.fromhex('6f00'))

    def test_sim_parameters_use_gsm_status_words(self):
        tx, h = self.tx, bytes.fromhex
        self.assertEqual(tx('a0a40000027fff'), h('9404'))
        self.assertEqual(tx('a0a40400023f00'), h('6b00'))
        self.assertEqual(tx('a01001000101'), h('6b00'))
        self.assertEqual(tx('a0a40000027f10'), h('9f17'))
        self.assertEqual(tx('a0a40000026f42'), h('9f0f'))
        self.assertEqual(tx('a0b201051c'), h('6b00'))
        self.assertEqual(tx('a0b201041d'), h('671c'))
        self.assertEqual(tx('a0b201041c')[-2:], OK)

    def test_m26_duplicate_gsm_get_response_keeps_the_ef_selected(self):
        tx, h = self.tx, bytes.fromhex
        self.assertEqual(tx('a0a40000027f20'), h('9f17'))
        self.assertEqual(tx('a0a40000026f11'), h('9f0f'))
        self.assertEqual(tx('a0c000000f')[4:6], h('6f11'))
        for _ in range(2):
            self.assertEqual(tx('a0c000000f'), h('6f00'))
            self.assertEqual(self.kind, '')
        self.assertEqual(tx('a0b0000001')[-2:], OK)
        self.assertEqual(self.access[1], '3F00/7F20/6F11')

    def test_sim_language_files_are_shared_by_path_but_distinct_from_usim_li(self):
        tx, h = self.tx, bytes.fromhex
        self.assertEqual(tx('a0a40000022f05'), h('9f0f'))
        self.assertEqual(tx('a0c000000f'), h('0000001c2f05040001ff44010200009000'))
        self.assertEqual(tx('a0b0000002'), b'\xff\xff' + OK)
        self.assertEqual(tx('a0b000001c'), b'\xff' * 28 + OK)
        self.assertEqual(tx('a0d6000002656e'), OK)
        self.assertEqual(tx('00a4080c022f05'), OK)
        self.assertEqual(tx('00b0000002'), b'en' + OK)
        self.assertEqual(tx('a0a40000027f20'), h('9f17'))
        self.assertEqual(tx('a0a40000026f05'), h('9f0f'))
        self.assertEqual(tx('a0c000000f'), h('000000016f05040001ff44010200009000'))
        self.assertEqual(tx('a0b0000001'), b'\xff' + OK)
        self.assertEqual(tx('00a4080c047f206f05'), OK)
        self.assertEqual(tx('00d600000101'), OK)
        self.assertEqual(tx('a0b0000001'), b'\x01' + OK)
        self.assertEqual(tx('00a4040c07a0000000871002'), OK)
        self.assertEqual(tx('00a4080c047fff6f05'), OK)
        self.assertEqual(tx('00b0000002'), b'\xff\xff' + OK)

    def test_g610_and_m26_read_different_lengths_of_the_short_cphs_name(self):
        tx, h = self.tx, bytes.fromhex
        self.assertEqual(tx('a0a40000027f20'), h('9f17'))
        self.assertEqual(tx('a0a40000026f18'), h('9f0f'))
        self.assertEqual(tx('a0c000000f')[2:6], h('000a6f18'))
        self.assertEqual(tx('a0b000000a'), b'\xff' * 10 + OK)
        self.assertEqual(tx('a0b0000008'), b'\xff' * 8 + OK)
        self.assertEqual(tx('a0b000000b'), h('670a'))

        # CLA 00 can address the same DF.GSM file or the separate ADF.USIM file.
        self.assertEqual(tx('00a4040c07a0000000871002'), OK)
        for parent, size in (('7f20', 10), ('7fff', 8)):
            with self.subTest(parent=parent):
                sw = tx('00a4080404' + parent + '6f18')
                self.assertEqual(sw[0], 0x61)
                self.assertIn(h('800200') + bytes([size]), tx(h('00c00000') + sw[1:]))
                self.assertEqual(tx(f'00b00000{size:02x}'), b'\xff' * size + OK)
                self.assertEqual(tx('00d600000100'), h('6982'))

    def test_gsm_operator_file_probes_and_access_conditions(self):
        tx, h = self.tx, bytes.fromhex
        self.assertEqual(tx('a0a40000027f20'), h('9f17'))
        for fid, first, records, access in (
            ('6f11', h('55'), 0, '11'), ('6f13', h('55'), 0, '11'),
            ('6f14', b'\xff' * 16, 0, '14'), ('6f16', h('020000'), 0, '14'),
            ('6f18', b'\xff' * 10, 0, '14'), ('6fc5', b'\xff' * 16, 10, '04'),
            ('6fc6', b'\xff' * 8, 5, '04'), ('6fcb', h('0100') + b'\xff' * 14, 1, '11'),
            ('6fcd', b'\xff' * 17, 0, '14'),
        ):
            with self.subTest(fid=fid):
                self.assertEqual(tx('a0a4000002' + fid), h('9f0f'))
                size = len(first) * (records or 1)
                structure = bytes([bool(records), len(first) if records else 0])
                self.assertEqual(tx('a0c000000f'), h(f'0000{size:04x}{fid}0400{access}ff440102') + structure + OK)
                read = h('a0b20104' if records else 'a0b00000') + bytes([len(first)])
                write = h('a0dc0104' if records else 'a0d60000') + bytes([len(first)])
                self.assertEqual(tx(read), first + OK)
                changed = bytes([first[0] ^ 3]) + first[1:]
                writable = access == '11'
                self.assertEqual(tx(write + changed), OK if writable else h('9804'))
                self.assertEqual(tx(read), (changed if writable else first) + OK)
                self.assertEqual(tx('00a4080c047f20' + fid), OK)
                self.assertEqual(tx(b'\0' + read[1:]), (changed if writable else first) + OK)

    def test_unprovisioned_fids_keep_the_selected_file_on_both_interfaces(self):
        tx, h = self.tx, bytes.fromhex
        # A relative SELECT can address a sibling DF. The failed lookup
        # records the directory in use without creating a child there.
        for cla, missing in (('a0', '9404'), ('00', '6a82')):
            for df, fid, probes in (('7f10', '6f43', ('7f40',)), ('7f20', '6f05', ('6f19', '7f66', '7f40'))):
                select = cla + ('a4000002' if cla == 'a0' else 'a4000c02')
                self.assertEqual(tx(select + df), h('9f17') if cla == 'a0' else OK)
                self.assertEqual(tx(select + fid), h('9f0f') if cla == 'a0' else OK)
                before = tx(cla + 'b0000001')
                self.assertEqual(before[-2:], OK)
                for probe in probes:
                    with self.subTest(cla=cla, df=df, fid=probe):
                        self.assertEqual(tx(select + probe), h(missing))
                        self.assertEqual(self.access, ('select', f'3F00/{df}/{probe}'.upper(), None))
                        self.assertEqual(tx(cla + 'b0000001'), before)
        self.assertEqual(tx('00a4040c07a0000000871002'), OK)
        self.assertEqual(tx('00a40804047fff6f19'), h('6a82'))
        self.assertEqual(tx('a0a40000026fcb'), h('9f0f'))
        self.assertEqual(tx(h('a088000010') + RAND), h('9f0c'))
        self.assertEqual(tx('a0c000000c'), GSM_RESULT + OK)
        self.assertEqual(self.kind, 'sim_gsm')

    def test_class_probes_and_authentication_do_not_switch_or_downgrade(self):
        tx, h = self.tx, bytes.fromhex
        self.assertEqual(ATR, h('3b078031e073f62113'))
        self.assertEqual(tx('a010000003010203'), OK)
        self.assertEqual(tx('a0a40000027f20'), h('9f17'))
        self.assertEqual(tx('a0a40000027fff'), h('9404'))
        self.assertEqual(tx('00a4040c05a000000087'), OK)
        self.assertEqual(tx('00a4040c07a0000000871004'), h('6a82'))
        self.assertEqual(tx('00a4040e05a000000087'), h('6a82'))
        self.assertEqual(tx(h('a088000010') + RAND), h('9f0c'))
        self.assertEqual(tx(h('008800801110') + RAND), h('610e'))
        self.assertEqual(tx('a0c000000c'), GSM_RESULT + OK)
        self.assertEqual(self.kind, 'sim_gsm')
        self.assertEqual(tx('00c000000e'), b'\x04' + GSM_RESULT[:4] + b'\x08' + GSM_RESULT[4:] + OK)
        self.assertEqual(self.kind, 'usim_gsm')
        self.assertIsNone(self.state.by_ind)
        for cla, sw in ((0x04, '6882'), (0x40, '6881'), (0x10, '6e00'), (0x80, '6d00'), (0xA0, '6b00')):
            self.assertEqual(tx(bytes([cla]) + AUTH_COMMAND[1:]), h(sw))
        self.assertEqual(tx(AUTH_COMMAND[:-1] + b'\x00'), h('9862'))
        self.assertEqual(tx('00c0000035'), h('6985'))
        self.assertEqual(tx('a0c000000c'), h('6f00'))
        self.assertEqual(self.state.last, WATERMARK - 1)
        self.assertEqual(tx(h('008800801110') + RAND + h('0e')), h('610e'))
        self.assertEqual(tx(AUTH_COMMAND + h('34')), h('6700'))
        self.assertEqual(self.state.last, WATERMARK - 1)
        self.assertEqual(tx(AUTH_COMMAND + h('35')), h('6135'))
        self.assertEqual(tx('00a4044c07a0000000871002'), OK)
        self.assertEqual(tx(AUTH_COMMAND), h('6985'))
        self.assertEqual(tx('00a4000c027fff'), h('6a82'))
        self.assertEqual(tx(h('a088000010') + RAND), h('9f0c'))

    def test_logical_channel_lifecycle_and_independent_get_response(self):
        tx, h = self.tx, bytes.fromhex
        self.assertEqual(tx('00a4040c07a0000000871002'), OK)
        self.assertEqual(tx('0070000000'), h('6c01'))
        self.assertEqual(tx('0070000101'), h('6a86'))
        self.assertEqual(tx('0070800000'), h('6a86'))
        self.assertEqual(tx('0070000001'), h('019000'))
        self.assertEqual(tx('01a4000c027fff'), h('6a82'))
        self.assertEqual(tx('01a4040d06a00000008710'), OK)
        self.assertEqual(tx('01a4010c026f07'), h('6a82'))
        self.assertEqual(tx('01a4010c025fc0'), OK)
        self.assertEqual(tx('01b0811301'), h('019000'))
        self.assertEqual(tx('0170000001'), h('029000'))
        self.assertEqual(tx('02b0000001'), h('6986'))
        self.assertEqual(tx('02b0821301'), h('019000'))
        self.assertEqual(self.access, ('read', '3F00/7FFF/5FC0/4F02', 'EF_5GSN3GPPLOCI'))
        self.assertEqual(tx('02a4030c00'), OK)
        self.assertEqual(tx('82f2000109'), h('8407a00000008710029000'))
        self.assertEqual(tx('0070000001'), h('039000'))
        self.assertEqual(tx('0070000001'), h('6a81'))
        self.assertEqual(tx(b'\x01' + AUTH_COMMAND[1:]), h('6135'))
        self.assertEqual(tx('02c0000035'), h('6985'))
        self.assertEqual(tx('01c0000010'), h('6c35'))
        self.assertEqual(tx('00a40004026f07'), h('6119'))
        self.assertEqual(tx('01c0000035'), AKA_WITH_KC + OK)
        self.assertEqual(self.kind, 'aka')
        self.assertEqual(tx('00c0000019')[0], 0x62)
        self.assertEqual(self.kind, 'select')
        self.assertEqual(tx(b'\x02' + AUTH_COMMAND[1:]), h('6110'))
        self.assertEqual(tx('0070800200'), OK)
        self.assertEqual(tx('02c0000010'), h('6881'))
        self.assertEqual(tx('0070000001'), h('029000'))
        self.assertEqual(tx('02c0000010'), h('6985'))
        self.assertEqual(tx('0270800200'), OK)
        self.assertEqual(tx('0070800200'), h('6881'))

    def test_ust_and_mobility_files_match_the_advertised_services(self):
        tx, h = self.tx, bytes.fromhex
        self.assertEqual(tx('00a4040c07a0000000871002'), OK)
        ust = tx('00b0840010')[:-2]
        self.assertEqual({i+1 for i in range(len(ust)*8) if ust[i//8] & (1 << (i%8))},
                         {1, 10, 12, 27, 33, 38, 85, 122})
        for path, sfi, size, record in (
            ('6fe3', 30, 18, False), ('6fe4', 24, 54, True),
            ('5fc04f01', 1, 20, False), ('5fc04f02', 2, 20, False),
            ('5fc04f03', 3, 57, True), ('5fc04f04', 4, 57, True),
        ):
            with self.subTest(path=path):
                sw = tx(f'00a40804{len(path)//2 + 2:02x}7fff' + path)
                self.assertEqual(sw[0], 0x61)
                fcp = tx(f'00c00000{sw[1]:02x}')
                self.assertIn(bytes([0x88, 1, sfi << 3]), fcp)
                self.assertIn(bytes([0x80, 2, 0, size]), fcp)
                self.assertIn(h('8b036f0604'), fcp)
                if record:
                    self.assertIn(h('8205422100') + bytes([size, 1]), fcp)
                    self.assertEqual(tx(f'00b20104{size:02x}'), b'\xff' * size + OK)
                    self.assertEqual(tx(f'00b20204{size:02x}'), h('6a83'))
                    self.assertEqual(tx('00b0000001'), h('6981'))
                else:
                    self.assertEqual(tx(f'00b00000{size:02x}')[-3:], h('019000'))
                    self.assertEqual(tx(f'00d600{size:02x}0100'), h('6b00'))


class UiccAccessRuleTests(unittest.TestCase):
    def setUp(self):
        self.engine = CardEngine(USIM_TEMPLATE)
        self.selection = Selection()
        self.state = MemoryCard()

    def tx(self, packet):
        raw = bytes.fromhex(packet) if isinstance(packet, str) else packet
        return self.engine.transmit(self.selection, self.state, raw)

    def select(self, path):
        target = bytes.fromhex(''.join(path.split('/')[1:]) or '3f00')
        sw = self.tx(bytes([0, 0xA4, 8, 4, len(target)]) + target)
        self.assertEqual(sw[0], 0x61)
        response = self.tx(bytes([0, 0xC0, 0, 0, sw[1]]))
        self.assertEqual(response[-2:], OK)
        self.assertEqual(len(response), sw[1] + 2)
        self.assertEqual(response[:2], bytes([0x62, sw[1] - 2]))
        return response[:-2]

    def test_mf_and_application_status_and_local_pin_scope(self):
        self.assertEqual(self.tx('0020008100'), bytes.fromhex('6a88'))
        mf = self.select('3F00')
        self.assertEqual(mf, bytes.fromhex('6220 82027821 83023f00 a506800161870100 8a0105 8b032f0606 c606900100830101'))
        self.assertEqual(self.tx('80f2000022'), mf + OK)
        self.assertEqual(self.tx('00b0880005'), bytes.fromhex('0a0a0000009000'))
        self.assertEqual(self.tx('00d688000100'), bytes.fromhex('6982'))
        self.assertEqual(self.tx('00a4040c07a0000000871002'), OK)
        adf = self.select('3F00/7FFF')
        self.assertEqual(adf, bytes.fromhex('6224 82027821 83027fff 8407a0000000871002 8a0105 8b032f0607 '
                                            'c609900140830101830181'))
        self.assertEqual(self.tx('80f200001e'), bytes.fromhex('6c26'))
        self.assertEqual(self.tx('80f2000026'), adf + OK)
        self.assertEqual(self.tx('0020008100'), bytes.fromhex('63c3'))
        self.assertEqual(self.tx('002c008100'), bytes.fromhex('63ca'))
        self.assertEqual(self.tx('0020008108' + '00' * 8), bytes.fromhex('6d00'))
        self.assertEqual(self.tx('00d685000101'), bytes.fromhex('6982'))
        self.assertTrue(self.select('3F00/7FFF/5F3B').endswith(bytes.fromhex('c609900140830101830181')))
        self.assertTrue(self.select('3F00/7F10').endswith(bytes.fromhex('c606900100830101')))
        self.assertEqual(self.tx('0020008100'), bytes.fromhex('6a88'))
        self.assertEqual(self.state.files, {})

    def test_access_rules_by_sfi_and_absolute_record(self):
        public_adm = bytes.fromhex('8001019000 80011aa40683010a950108').ljust(33, b'\xff')
        self.assertEqual(self.tx('00b2013421'), public_adm + OK)  # MF SFI 06
        self.assertEqual(self.tx('00b2023421'), bytes.fromhex('8001019000 800118a40683010a950108').ljust(33, b'\xff') + OK)
        self.assertEqual(self.tx('00b2083421'), bytes.fromhex('6a83'))
        self.assertEqual(self.tx('00a4040c07a0000000871002'), OK)
        self.assertEqual(self.tx('00b201bc21'), public_adm + OK)  # ADF SFI 17
        self.assertEqual(self.tx('00b204bc20'), bytes.fromhex('6c21'))
        self.assertEqual(self.tx('00b204bc21'), bytes.fromhex('800103a406830101950108 800118a40683010a950108').ljust(33, b'\xff') + OK)
        self.assertEqual(self.tx('00dc01bc21' + '00' * 33), bytes.fromhex('6982'))
        self.assertEqual(self.tx('00b207bc21'), bytes.fromhex('6a83'))
        self.assertEqual(self.tx('00a4080c047f106f06'), OK)
        self.assertEqual(self.tx('00b2010421'), public_adm + OK)
        self.assertEqual(self.tx('00b2050421'), bytes.fromhex('6a83'))
        self.assertEqual(self.tx('00b201bc21'), bytes.fromhex('6a82'))

    def test_every_reference_resolves_and_matches_update_access(self):
        self.assertEqual(self.tx('00a4040c07a0000000871002'), OK)
        for entry in USIM_TEMPLATE.files:
            with self.subTest(path=entry.key):
                fcp = self.select(entry.key)
                objects = {}
                pos = 2
                while pos < len(fcp):
                    tag, length = fcp[pos:pos + 2]
                    self.assertNotIn(tag, objects)
                    objects[tag] = fcp[pos + 2:pos + 2 + length]
                    pos += 2 + length
                self.assertEqual(pos, len(fcp))
                tags = [0x82, 0x83]
                if entry.directory:
                    if entry.name == 'MF':
                        tags.append(0xA5)
                    if entry.name == 'ADF_USIM':
                        tags.append(0x84)
                    tags += [0x8A, 0x8B, 0xC6]
                else:
                    tags += [0x8A, 0x8B, 0x80, 0x88]
                self.assertEqual(list(objects), tags)
                hi, lo, number = objects[0x8B]
                if entry.key.startswith('3F00/7FFF/'):
                    table = '3F00/7FFF/6F06'
                elif entry.key.startswith('3F00/7F10/'):
                    table = '3F00/7F10/6F06'
                else:
                    table = '3F00/2F06'
                self.assertTrue(table.endswith(f'/{hi:02X}{lo:02X}'))
                self.select(table)
                rule = self.tx(bytes([0, 0xB2, number, 4, 33]))
                self.assertEqual(rule[-2:], OK)
                if entry.directory:
                    self.assertTrue(rule.startswith(bytes.fromhex('80017fa40683010a950108')))
                    self.assertEqual(bytes.fromhex('840188a406830101950108') in rule,
                                     entry.key.startswith('3F00/7FFF'))
                    continue
                pin_update = any(bytes.fromhex(code) in rule[:-2] for code in
                                 ('800102a406830101950108', '800103a406830101950108'))
                self.select(entry.key)
                read = (bytes([0, 0xB2, 1, 4, entry.record]) if entry.record else bytes.fromhex('00b0000001'))
                self.assertEqual(self.tx(read)[-2:], OK)
                update = (bytes([0, 0xDC, 1, 4, entry.record]) + bytes(entry.record)
                          if entry.record else bytes.fromhex('00d600000100'))
                self.assertEqual(self.tx(update), OK if pin_update else bytes.fromhex('6982'))

    def test_incomplete_or_corrupt_rule_table_rejects_the_template(self):
        files = USIM_TEMPLATE.files
        table = next(f for f in files if f.key == '3F00/7FFF/6F06')
        others = tuple(f for f in files if f != table)
        for bad in (others, others + (replace(table, data=bytes(len(table.data))),)):
            with self.assertRaisesRegex(ValueError, '3F00/7FFF/6F06'):
                CardEngine(replace(USIM_TEMPLATE, files=bad))


class ShortFileIdentifierTests(unittest.TestCase):
    """TS 102 221, 11.1.1.4.8: an absent tag 88 implies the five low FID bits."""

    def setUp(self):
        engine, selection, state = CardEngine(USIM_TEMPLATE), Selection(), MemoryCard()
        self.tx = lambda command: engine.transmit(selection, state, bytes.fromhex(command))

    def fcp(self, path):
        sw = self.tx(f'00a40804{len(path) // 2:02x}' + path)
        self.assertEqual(sw[0], 0x61)
        data = self.tx(f'00c00000{sw[1]:02x}')
        self.assertEqual(data[-2:], OK)
        return data[:-2]

    def test_every_uicc_ef_declares_its_sfi_or_an_empty_sfi_tag(self):
        self.assertEqual(self.tx('00a4040c07a0000000871002'), OK)
        checked = 0
        for entry in USIM_TEMPLATE.files:
            if entry.directory:
                continue
            with self.subTest(file=entry.name, path=entry.key):
                fcp = self.fcp(''.join(f'{fid:04x}' for fid in entry.path[1:]))
                sfi = SHORT_IDS.get(entry.path)
                # Tag 88 is the last FCP data object for an EF in this profile.
                self.assertTrue(fcp.endswith(bytes.fromhex('8800') if sfi is None else bytes([0x88, 1, sfi << 3])),
                                fcp.hex())
                checked += 1
        self.assertGreater(checked, 60)

    def test_iccid_by_sfi_and_no_implicit_sfi_collisions(self):
        # EF_ICCID has SFI 02 under MF.
        self.assertEqual(self.tx('00b082000a'), bytes(10) + OK)
        self.assertIn(bytes.fromhex('880110'), self.fcp('2fe2'))
        self.assertEqual(self.tx('00a4040c07a0000000871002'), OK)
        # EF_SMSP 6F42, EF_EXT6 6FC8 and EF_CFIS 6FCB would otherwise imply
        # SFI 02, 08 and 0B, which belong to EF_LI, EF_Keys and EF_LOCI.
        for path, read, expected in (
            ('7fff6f42', '00b0820002', b'\xff\xff'),
            ('7fff6fc8', '00b0880021', b'\x07' + b'\xff' * 32),
            ('7fff6fcb', '00b08b000b', b'\xff' * 10 + b'\x01'),
        ):
            with self.subTest(path=path):
                fcp = self.fcp(path)
                self.assertTrue(fcp.endswith(bytes.fromhex('8800')), fcp.hex())
                self.assertEqual(self.tx(read), expected + OK)
        self.assertTrue(self.fcp('7fff6fc4').endswith(bytes.fromhex('8800')))

    def test_m26_get_response_after_two_selects_returns_the_last_fcp(self):
        self.assertEqual(self.tx('00a4040c07a0000000871002'), OK)
        # SIM19 asked for the first length after a second SELECT. A wrong
        # Le must preserve only the last FCP for a corrected GET RESPONSE.
        for first, last, first_len, last_len in (
            ('7f105f3a4f3a', '7fff6fb7', '1b', '1c'),
            ('7fff6fcd', '7fff6f43', '19', '18'),
            ('7fff6fc6', '7fff6f42', '1c', '1b'),
        ):
            with self.subTest(first=first, last=last):
                for path, length in ((first, first_len), (last, last_len)):
                    sw = self.tx(f'00a40804{len(path) // 2:02x}' + path)
                    self.assertEqual(sw, bytes.fromhex('61' + length))
                self.assertEqual(self.tx('00c00000' + first_len), bytes.fromhex('6c' + last_len))
                response = self.tx('00c00000' + last_len)
                self.assertEqual(response[-2:], OK)
                self.assertIn(bytes.fromhex('8302' + last[-4:]), response[:-2])
