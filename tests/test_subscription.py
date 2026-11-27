from datetime import UTC, datetime, timedelta
import unittest

from goipcore.subscription import amount, balance_profile, destination, jitter, next_occurrence, occurrence, parse_wallets, within_window


PROFILE = {
    'plmn':'25002','method':'ussd','command':'*100#','separator':',','ttl_seconds':600,'response_seconds':60,
    'provenance':'synthetic carrier fixture','validity_label':'Valid until','low':'10.00','critical':'2.00',
    'wallets':[{'kind':'main','label':'Main','symbol':'₽','unit':'RUB'},
               {'kind':'bonus','label':'Bonus','symbol':'₽','unit':'RUB'},
               {'kind':'allowance','label':'Data','symbol':'MB','unit':'MB'}],
}


class SubscriptionCoreTests(unittest.TestCase):
    def test_decimal_separators_wallets_and_explicit_status(self):
        profile = balance_profile(PROFILE)
        wallets, validity = parse_wallets('Main: −1\u202f234,50 ₽; Bonus: 5,25 ₽; Data: 800 MB; Valid until: 2026-12-31', profile)
        self.assertEqual(wallets,[{'kind':'main','amount':'-1234.50','unit':'RUB'},
                                  {'kind':'bonus','amount':'5.25','unit':'RUB'},
                                  {'kind':'allowance','amount':'800','unit':'MB'}])
        self.assertEqual(validity,'2026-12-31')
        self.assertEqual(amount('1,204.60','.'),'1204.60')
        for bad in ('No account', 'Main: 1,,,34 ₽', 'Main: 1 ₽. Main: 9 ₽'):
            with self.assertRaises(ValueError):
                parse_wallets(bad,profile)

    def test_e164_and_dst_policy(self):
        self.assertEqual(destination('+12025550123'),'+12025550123')
        with self.assertRaises(ValueError):
            destination('1234')
        self.assertEqual(destination('1234',service=True),'1234')
        origin=datetime(2026,1,1,tzinfo=UTC)
        spec={'mode':'daily','timezone':'America/New_York','at':'02:30','window':['23:00','04:00']}
        spring=datetime(2026,3,8,7,30,tzinfo=UTC)
        self.assertEqual(occurrence(spec,origin,None,spring),spring)
        self.assertTrue(within_window(spec,spring))
        self.assertFalse(within_window(spec,spring+timedelta(hours=1)))
        first=datetime(2026,11,1,5,30,tzinfo=UTC)
        fall={**spec,'at':'01:30'}
        self.assertEqual(occurrence(fall,origin,None,first),first)
        self.assertIsNone(occurrence(fall,origin,first,first+timedelta(hours=1)))
        self.assertEqual(next_occurrence(fall,origin,first,first),datetime(2026,11,2,6,30,tzinfo=UTC))
        monthly={'mode':'monthly','timezone':'UTC','at':'12:00','day':31}
        end=datetime(2026,2,28,12,tzinfo=UTC)
        self.assertEqual(occurrence(monthly,origin,None,end),end)

    def test_restart_coalesces_interval_and_uses_distinct_jitter(self):
        origin=datetime(2026,1,1,tzinfo=UTC)
        now=origin+timedelta(seconds=402)
        spec={'mode':'interval','seconds':60}
        self.assertEqual(occurrence(spec,origin,None,now),origin+timedelta(seconds=360))
        self.assertIsNone(occurrence(spec,origin,origin+timedelta(seconds=360),now))
        inactive={'mode':'inactivity','seconds':60}
        self.assertIsNone(occurrence(inactive,origin,now-timedelta(seconds=31),now))
        self.assertEqual(jitter('sim1','sms',origin,30),jitter('sim1','sms',origin,30))
        self.assertLessEqual(jitter('sim1','call',origin,30),timedelta(seconds=30))
