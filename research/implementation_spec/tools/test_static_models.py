import unittest
from static_models import *

class StaticContracts(unittest.TestCase):
    def test_gs_unsolicited_3b_passes(self):self.assertEqual(AtrGate('gs').feed(b'\x3b'),b'\x3b')
    def test_gs_reset_split_suppresses_two_chunks(self):
        g=AtrGate('gs');g.reset();self.assertIsNone(g.feed(b'\x3b'));self.assertIsNone(g.feed(b'\x90\x00'));self.assertEqual(g.feed(b'\x90\x00'),b'\x90\x00')
    def test_gs_reset_coalesced_only_one_drop(self):
        g=AtrGate('gs');g.reset();self.assertIsNone(g.feed(b'\x3b\x00'));self.assertEqual(g.feed(b'\x90\x00'),b'\x90\x00')
    def test_g1_gst_unsolicited_gate_differs(self):
        for family in ('g1','gst'):
            g=AtrGate(family);self.assertIsNone(g.feed(b'\x3b'));self.assertEqual(g.suppress_next,1)
    def test_disabled_gate(self):
        for f in ('gs','g1','gst'):
            g=AtrGate(f,False);g.reset();self.assertEqual(g.feed(b'\x3b'),b'\x3b')
    def test_bank_split_and_coalesced_equal(self):
        for chunks in ([b'\xff\x10\x01\xee'],[b'\xff',b'\x10',b'\x01',b'\xee']):
            r=Rewrite('bank_bytes');self.assertEqual(b''.join(r.feed(c) for c in chunks),bytes.fromhex('ff1011fe'))
    def test_gs_split_and_coalesced_differ(self):
        r=Rewrite('gs_calls');self.assertEqual(r.feed(bytes.fromhex('ff1001ee')),bytes.fromhex('ff1001ee'))
        r=Rewrite('gs_calls');self.assertEqual(b''.join(r.feed(bytes([c])) for c in bytes.fromhex('ff1001ee')),bytes.fromhex('ff1011ee'))
    def test_gs_only_first_byte_modified(self):
        r=Rewrite('gs_calls');r.feed(b'\xff');r.feed(b'\x10');self.assertEqual(r.feed(b'\x00\xaa'),b'\x11\xaa')
    def test_xor_is_not_protocol_proof(self):
        from functools import reduce
        from operator import xor
        self.assertEqual(reduce(xor,bytes.fromhex('ff1011fe')),0)
        self.assertEqual(reduce(xor,bytes.fromhex('ff1011ee')),0x10)
    def test_at_zero_budget_once(self):
        r=RetryEntry(0);self.assertEqual([r.tick(),r.tick()],['send','remove']);self.assertEqual(r.sends,1)
    def test_deliver_two_budget_three(self):
        r=RetryEntry(2);self.assertEqual([r.tick() for _ in range(4)],['send','send','send','remove']);self.assertEqual(r.sends,3)
    def test_ack_stops_remaining_retries(self):
        r=RetryEntry(2);r.tick();r.ack();self.assertEqual(r.tick(),'removed');self.assertEqual(r.sends,1)
    def test_accounting_rounding(self):
        self.assertEqual([rounded_seconds(n,60) for n in (0,1,60,61)],[0,60,60,120])
    def test_zero_unit_rejected(self):
        with self.assertRaises(ValueError):rounded_seconds(1,0)
    def test_first_reset_timeline(self):
        r=InitialBankReset();r.reset();r.advance(500)
        self.assertEqual(r.events,[(0,'power_off_and_clear'),(200,'power_on'),(250,'reset_high'),(500,'unmute')])
    def test_duplicate_reset_extends_unmute_no_new_power(self):
        r=InitialBankReset();r.reset();r.advance(100);r.reset();r.advance(500)
        self.assertEqual(r.guard,1);self.assertEqual(r.power_cycles,1);r.advance(600);self.assertEqual(r.guard,0)
    def test_model_does_not_claim_complete_reader(self):
        r=InitialBankReset();r.reset()
        with self.assertRaises(ValueError):r.advance(4000)


class CatalogContracts(unittest.TestCase):
    def test_catalog_golden_vectors(self):
        import json
        from pathlib import Path
        fixture_path=Path(__file__).resolve().parent/'protocol_fixture_catalog.json'
        if not fixture_path.exists():fixture_path=Path(__file__).resolve().parents[1]/'protocol_fixture_catalog.json'
        catalog=json.loads(fixture_path.read_text())
        for f in catalog['fixtures']:
            with self.subTest(fixture=f['id']):
                if f['id'].startswith('ATR-'):
                    family='g1' if '-G1-' in f['id'] else 'gs';g=AtrGate(family,True)
                    g.armed=f['initial']['armed'];g.suppress_next=f['initial']['suppress_next'];actual=[]
                    for chunk in f['input_chunks']:
                        result=g.feed(bytes.fromhex(chunk));actual.append('drop' if result is None else 'inject:'+result.hex())
                    self.assertEqual(actual,f['expected'])
                elif 'REWRITE' in f['id']:
                    r=Rewrite('bank_bytes' if f['id'].startswith('BANK-') else 'gs_calls')
                    self.assertEqual([r.feed(bytes.fromhex(c)).hex() for c in f['input_chunks']],f['expected'])
                elif f['id'] in ('AT-OUTPUT-ONESHOT','DELIVER-BUDGET2'):
                    r=RetryEntry(f['budget']);self.assertEqual([r.tick() for _ in f['expected']],f['expected'])
                elif f['id']=='BILLING-ROUNDING':
                    self.assertEqual([rounded_seconds(n,f['unit_seconds']) for n in f['elapsed_seconds']],f['expected'])
                elif f['id']=='BANK-INITIAL-RESET':
                    r=InitialBankReset();r.reset();r.advance(500);self.assertEqual([list(x) for x in r.events],f['expected_timeline_ms'])
                else:self.fail('unexecuted fixture')

if __name__=='__main__':unittest.main()
