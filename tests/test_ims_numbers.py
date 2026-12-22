"""Use public identities from the current registration for display only."""

from datetime import UTC, datetime, timedelta
import unittest

from goipcontrol.ims_numbers import associated_number


class PublicNumberTests(unittest.TestCase):
    def setUp(self):
        self.now = datetime.now(UTC)
        self.imsi = '001010123456789'
        self.iccid = '89010000000000000001'
        self.sip = dict(register_code=200, expires_at=(self.now + timedelta(hours=1)).isoformat(),
                        identities=['tel:+12025550123', 'sip:+12025550123@ims.test'])
        self.session = dict(iccid=self.iccid, imsi=self.imsi, sip=self.sip)

    def number(self):
        return associated_number(self.session, self.iccid, self.imsi, self.now)

    def test_duplicates_and_card_identity(self):
        self.assertEqual(self.number(), '+12025550123')
        self.session['imsi'] = '001010123456780'
        self.assertEqual(self.number(), '+12025550123')
        self.session['iccid'] = '89010000000000000002'
        self.assertIsNone(self.number())
        self.session.pop('iccid')
        self.assertIsNone(self.number())
        self.session['imsi'] = self.imsi
        self.assertEqual(self.number(), '+12025550123')

    def test_no_guess_from_ambiguous_numbers_or_private_identity(self):
        self.sip['identities'].append('tel:+12025550124')
        self.assertIsNone(self.number())
        self.sip.update(identities=['sip:12345@ims.test', 'tel:+'+self.imsi, 'tel:555', None],
                        public_identity='sip:+12025550124@ims.test', identity_source='SIM profile')
        self.assertIsNone(self.number())
        self.sip['identity_source'] = 'P-Associated-URI'
        self.assertEqual(self.number(), '+12025550124')

    def test_registration_must_be_current(self):
        self.sip['register_code'] = 401
        self.assertIsNone(self.number())
        self.sip['register_code'] = 200
        for value in (self.now.isoformat(), None, '', self.now.replace(tzinfo=None).isoformat()):
            self.sip['expires_at'] = value
            self.assertIsNone(self.number())
