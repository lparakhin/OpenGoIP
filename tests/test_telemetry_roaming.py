from datetime import datetime, timedelta, timezone
import unittest

from goipcore.roaming import apply_network_match, network_match, policy_verdict, project_registration, resolve_operators
from goipcore.telemetry import EC25, GSM_HEX, QUECCELL, modem_observation, native_observation


class TelemetryTests(unittest.TestCase):
    def test_registration_domains_ranges_and_widths(self):
        cs = modem_observation('+CREG: 2,1,"001a","00ab",0', EC25, 'query')
        ps = modem_observation('+CGREG: 5,"00c3","ABCDE12",2,"A1"', EC25, 'urc')
        eps = modem_observation('+CEREG: 2,5,"000F","FFFFFFF",7', EC25, 'query')
        self.assertEqual((cs.domain, ps.domain, eps.domain), ('CS','PS','EPS'))
        self.assertEqual(cs.values['registration'], 'registered_home')
        self.assertEqual(cs.values['cell']['bits'], 16)
        self.assertEqual(ps.values['cell']['bits'], 28)
        self.assertEqual(ps.raw['routing_area'], 'A1')
        self.assertEqual(eps.values['tac'], {'decimal':'15','hex':'000F','bits':16})
        self.assertEqual(eps.values['cell']['value_decimal'], '268435455')
        self.assertEqual(modem_observation('+CEREG: 8', EC25, 'urc').values['registration'], 'unknown')
        with self.assertRaises(ValueError):
            modem_observation('+CEREG: 2,5,"0001","10000000",7', EC25, 'query')
        with self.assertRaises(ValueError):
            modem_observation('+CREG: 2,5', EC25, 'urc')

    def test_plmn_signal_and_profile_specific_cells(self):
        numeric = modem_observation('+COPS: 0,2,"00101",7', EC25, 'query')
        self.assertEqual(numeric.values['serving_plmn'], '00101')
        with self.assertRaises(ValueError):
            modem_observation('+COPS: 0,0,"Carrier",7', EC25, 'query')
        signal = modem_observation('+CSQ: 31,99', EC25, 'query').values['signal']
        self.assertEqual(signal, {'unit':'dBm','value':-51,'bound':'ge'})
        serving = modem_observation('+QENG: 0,001,001,0026,0100,92,18,-77,0', QUECCELL, 'urc')
        self.assertEqual(serving.values['serving_plmn'], '001001')
        self.assertEqual(serving.values['arfcn'], 92)
        self.assertEqual(serving.values['cell']['value_hex'], '0100')
        for payload, profile in (('+QENG: "servingcell","NOCONN","LTE",1,2', QUECCELL),
                                 ('+QENG: 0,001,01,001A,00AB,92,17,-79', EC25),
                                 ('+CRSM: 144,0,"FFFFFFFF"', EC25)):
            with self.assertRaises(ValueError):
                modem_observation(payload, profile, 'urc')

    def test_native_diagnostics_are_independent_of_registration(self):
        observation = native_observation('req', 1, 'wire', {
            'gsm_status':'LOGIN','signal':'10','CELLINFO':'LAC:001A,CELL ID:00AB','BCCH':'40,50','password':'private',
        }, GSM_HEX)
        self.assertEqual(observation.values['cell']['value_decimal'], '171')
        self.assertEqual(observation.values['signal']['unit'], 'dBm')
        self.assertNotIn('password', observation.raw)
        self.assertNotIn('registration', observation.values)
        bcch = native_observation('BCCH', 2, 'wire', {'BCCH':'40,50'}, None)
        self.assertNotIn('cell',bcch.values)
        self.assertIsNone(native_observation('req', 2, 'wire', {'password':'x'}, None))


class RoamingTests(unittest.TestCase):
    def test_current_plmn_compares_imsi_digits_and_mnc_width(self):
        for imsi, network, expected in (
                ('270020123456789', '27002', ('home', '27002')),
                ('270020123456789', '27001', ('roaming', '27002')),
                ('001010123456789', '001010', ('home', '001010')),
                ('310260123456789', '31026', ('home', '310260')),
                ('310261123456789', '31026', ('roaming', '310261')),
                ('310261123456789', '310260', ('roaming', '310261')),
                ('270020123456789', 'LUXGSM', (None, None)),
                ('270020123456789', '00000', (None, None)),
                (None, '27002', (None, None)), ('invalid', '27002', (None, None))):
            with self.subTest(imsi=imsi, network=network):
                self.assertEqual(network_match(imsi, {}, network), expected)
        self.assertEqual(network_match('270020123456789', {'home_basis': 'ambiguous'}, '25001'), ('roaming', None))
        self.assertEqual(network_match('270020123456789', {'home_plmn': '270020'}, '27002'), ('roaming', '270020'))
        self.assertEqual(network_match('270020123456789', {'home_plmn': '27001'}, '27002'), (None, None))
        self.assertEqual(network_match('270020123456789', {'equivalent_home_plmns': ['27001']}, '27001'),
                         ('equivalent', '27002'))

    def test_current_network_policy_keeps_modem_evidence_and_requires_registration(self):
        for stat in ('home', 'roaming', 'unknown'):
            for match in ('home', 'roaming'):
                state = dict(freshness='fresh', registration_state='registered', roaming_state=stat)
                apply_network_match(state, match)
                self.assertEqual((state['roaming_state'], state['modem_roaming_state']), (match, stat))
                self.assertEqual(state['roaming_badge'], 'current' if match == 'roaming' else None)
                verdict = policy_verdict({'mode':'prohibited'}, state['roaming_state'], None, None)
                self.assertEqual(verdict['activity_allowed'], match == 'home')
        for freshness, reg in [('stale','registered'), ('fresh','conflict'), ('fresh','not_registered'), ('fresh','denied')]:
            state = dict(freshness=freshness, registration_state=reg, roaming_state='unknown')
            apply_network_match(state, 'roaming')
            self.assertEqual(state['roaming_state'], 'unknown')

    def test_registry_ambiguous_width_and_mvno_priority_conflict(self):
        catalog = {'networks':[{'plmn':'00101','name':'Two','source':'fixture'},
                              {'plmn':'001010','name':'Three','source':'fixture'}],
                   'complete_mcc':['001'], 'mvno_rules':[]}
        sim = {'imsi':'001010222333444','iccid':'8912234567890123456'}
        self.assertEqual(resolve_operators(sim,{},catalog)['home_basis'],'ambiguous')
        evidence = {'mnc_length':2,'source':'EF_AD fixture','gid1':'AE','equivalent_home_plmns':['001010']}
        rule = {'plmn':'00101','match':{'gid1':'AE','iccid_prefix':'891'},'brand':'Brand A',
                'operator_id':'brand-a','source':'fixture','priority':10}
        catalog['mvno_rules'] += [rule,{**rule,'brand':'Brand B','operator_id':'brand-b','priority':5}]
        result = resolve_operators(sim,evidence,catalog)
        self.assertEqual((result['home_plmn'],result['brand']['brand'],result['confidence']),
                         ('00101','Brand A','high'))
        catalog['mvno_rules'][1]['priority'] = 10
        result = resolve_operators(sim,evidence,catalog)
        self.assertEqual((result['brand_state'],result['brand']),('conflict',None))

    def test_freshness_conflicts_and_policy_are_independent(self):
        now = datetime.now(timezone.utc)
        roam = {'source':'query','profile':EC25,'epoch':1,'valid_until':now+timedelta(seconds=5),
                'values':{'registration':'registered_roaming'}}
        home = {**roam,'source':'urc','values':{'registration':'registered_home'}}
        self.assertEqual(project_registration([roam,home],1,now,True)['roaming_state'],'conflict')
        self.assertEqual(project_registration([roam],1,now,True)['roaming_badge'],'current')
        old = project_registration([roam],1,now,False)
        self.assertEqual((old['roaming_state'],old['roaming_badge']),('unknown','stale'))
        self.assertTrue(policy_verdict({'mode':'allowed'},'roaming','00101','00101')['activity_allowed'])
        blocked = policy_verdict({'mode':'prohibited'},'roaming','00101','00101')
        self.assertEqual((blocked['activity_allowed'],blocked['alert']),(False,True))
        self.assertFalse(policy_verdict({'mode':'allowed','on_unknown':'observe'},'unknown',None,None)['activity_allowed'])
