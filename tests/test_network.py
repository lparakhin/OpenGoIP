import copy
import json
from pathlib import Path
import unittest
from datetime import date
from goipcore.sms import parse_event, ack
from goipcore.network import cell_identity, numeric_plmn, normalize_event, ef_ad_mnc_length
from goipcore.operators import resolve_home, choose_ussd

class NetworkTests(unittest.TestCase):
    def test_keepalive_extensions_preserved_without_credentials(self):
        raw=b'req:7;id:lab1;pass:synthetic;signal:15;gsm_status:LOGIN;pro:Test network;CELLINFO:LAC:001A,CELL ID:00AB;CGATT:Y;'
        e=parse_event(raw)
        n=normalize_event(e,profile='goip-gsm-cellinfo-hex-v1')
        self.assertEqual(n['normalized']['lac']['decimal'],'26')
        self.assertEqual(n['normalized']['cell']['value_decimal'],'171')
        self.assertEqual(n['normalized']['rssi_dbm'],-83)
        self.assertTrue(n['normalized']['packet_attached'])
        self.assertNotIn('synthetic',json.dumps(n))
        self.assertNotIn('serving_plmn',n['normalized'])
    def test_unknown_profile_does_not_guess_cell_base_or_rat(self):
        e=parse_event(b'req:1;id:lab;pass:x;CELLINFO:LAC:1234,CELL ID:5678;')
        self.assertNotIn('cell',normalize_event(e)['normalized'])
    def test_standalone_report_and_commit_before_ack(self):
        e=parse_event(b'CELLINFO:9;id:lab;password:x;data:LAC:001A,CELL ID:00AB')
        self.assertTrue(e.authenticated({'lab':'x'}))
        self.assertEqual(normalize_event(e,profile='goip-gsm-cellinfo-hex-v1')['normalized']['cell']['value_decimal'],'171')
        with self.assertRaises(ValueError):ack(e,False)
        self.assertEqual(ack(e,True),b'CELLINFO 9 OK')
    def test_standalone_ambiguous_data_rejected(self):
        e=parse_event(b'BCCH:2;id:lab;password:x;data:12;x:13')
        with self.assertRaises(ValueError):normalize_event(e)
    def test_bcch_not_invented_as_neighbours(self):
        e=parse_event(b'BCCH:2;id:lab;password:x;data:12,13,14')
        n=normalize_event(e)
        self.assertEqual(n['reported']['BCCH'],'12,13,14')
        self.assertNotIn('neighbours',n['normalized'])
    def test_csq_unknown_and_saturated_edges(self):
        for raw, bound in [(99,None),(0,'le_-113'),(31,'ge_-51'),(50,None)]:
            n=normalize_event(parse_event(f'req:1;id:lab;pass:x;signal:{raw};'.encode()),profile='goip-gsm-cellinfo-hex-v1')['normalized']
            self.assertIsNone(n['rssi_dbm']);self.assertEqual(n['rssi_bound'],bound)
    def test_nci_36_bits_and_cell_ranges(self):
        self.assertEqual(cell_identity('FFFFFFFFF','NR',16)['value_decimal'],'68719476735')
        for rat,bits in [('GSM',16),('UMTS',28),('LTE',28),('NR',36)]:
            self.assertEqual(cell_identity(str((1<<bits)-1),rat,10)['bits'],bits)
            with self.assertRaises(ValueError):cell_identity(str(1<<bits),rat,10)
    def test_numeric_plmn_leading_zero(self):
        self.assertEqual(numeric_plmn('001001')['mnc'],'001')
        self.assertNotEqual(numeric_plmn('00101')['plmn'],numeric_plmn('001001')['plmn'])
        with self.assertRaises(ValueError):numeric_plmn('Test network')
    def test_ef_ad_service130_and_reserved(self):
        self.assertEqual(ef_ad_mnc_length(bytes.fromhex('00000002'),service130_available=False),2)
        for available in (True,None):
            self.assertIsNone(ef_ad_mnc_length(bytes.fromhex('00000002'),service130_available=available))
        self.assertIsNone(ef_ad_mnc_length(bytes.fromhex('0000000F'),service130_available=False))

class OperatorTests(unittest.TestCase):
    registry=[{'plmn':'00101','name':'Lab 2'},{'plmn':'001010','name':'Lab 3'}]
    def test_imsi_ambiguity(self):
        r=resolve_home('001010123456789',self.registry,registry_complete=True)
        self.assertEqual(r['state'],'ambiguous');self.assertIsNone(r['home_plmn'])
    def test_length_from_ef_ad_disambiguates(self):
        r=resolve_home('001010123456789',self.registry,mnc_length=2,length_source='EF_AD lab fixture')
        self.assertEqual(r['home_plmn']['plmn'],'00101');self.assertEqual(r['brand_state'],'unresolved')
    def test_incomplete_registry_cannot_confirm(self):
        r=resolve_home('001010123456789',self.registry[:1])
        self.assertEqual(r['state'],'candidate');self.assertIsNone(r['home_plmn'])
    def test_numeric_plmn_not_brand(self):
        r=resolve_home('001010123456789',self.registry[:1],registry_complete=True)
        self.assertEqual(r['state'],'registry_unique');self.assertEqual(r['brand_state'],'unresolved')
    def test_length_needs_provenance_and_imsi_is_digits(self):
        with self.assertRaises(ValueError):resolve_home('001010123456789',[],mnc_length=2)
        with self.assertRaises(ValueError):resolve_home('user@example.test',[])
    def setUp(self):
        self.p={'id':'lab-balance','operator_id':'lab-brand','purpose':'balance','command':'*123#',
                'billing':'prepaid','roaming':'home','source':'https://example.test/lab',
                'verified_at':'2026-11-08','review_after':'2027-02-06','risk':'read','auto_enabled':False}
        self.c={'operator_id':'lab-brand','brand_verified':True,'billing':'prepaid','roaming':'home',
                'identity_current':True,'gateway_profile_admitted':True}
        self.today=date(2026,11,8)
    def choose(self,profiles=None,context=None,automatic=False,today=None):
        return choose_ussd(profiles or [self.p],self.c if context is None else context,
                           purpose='balance',today=today or self.today,automatic=automatic)
    def test_choose_verified_home_profile(self):
        self.assertEqual(self.choose()['state'],'selected')
    def test_serving_network_alone_never_selects_home_ussd(self):
        self.assertEqual(self.choose(context={'serving_plmn':'00101'})['reason'],'brand_unresolved')
    def test_roaming_and_billing_constraints(self):
        for key,value in [('roaming','unknown'),('roaming','roaming'),('billing','postpaid')]:
            c={**self.c,key:value};self.assertEqual(self.choose(context=c)['state'],'unavailable')
    def test_expired_profile(self):
        self.assertEqual(self.choose(today=date(2027,3,1))['rejected'][0]['reason'],'review_required')
    def test_automatic_requires_policy_current_identity_and_gateway_admission(self):
        self.assertEqual(self.choose(automatic=True)['state'],'unavailable')
        p={**self.p,'auto_enabled':True}
        self.assertEqual(self.choose([p],automatic=True)['state'],'selected')
        self.assertEqual(self.choose([p],{**self.c,'identity_current':False},True)['reason'],'identity_stale')
        self.assertEqual(self.choose([p],{**self.c,'gateway_profile_admitted':False},True)['state'],'unavailable')
        self.assertEqual(self.choose([{**p,'risk':'charge'}],automatic=True)['state'],'unavailable')
    def test_ambiguous_profiles_are_not_fallback_probe(self):
        self.assertEqual(self.choose([self.p,{**self.p,'id':'second','command':'*456#'}])['state'],'ambiguous')
    def test_seed_profiles_have_provenance_and_are_not_auto_enabled(self):
        profiles=json.loads((Path(__file__).resolve().parents[1]/'catalogs/ussd_seed.json').read_text())['profiles']
        self.assertEqual(len(profiles),3)
        for p in profiles:
            self.assertTrue(p['source']);self.assertFalse(p['auto_enabled'])

if __name__=='__main__':unittest.main()
