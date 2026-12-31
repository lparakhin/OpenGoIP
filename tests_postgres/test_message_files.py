"""Private binary SMS and MM1 retrieval through the portal, with a synthetic MMSC."""

from unittest.mock import patch
from uuid import uuid4

from goipcontrol.database import Connection, migrate
from goipcontrol.mmsc import MmscError
from tests.test_ims_services import deliver
from tests.test_mms import MIXED, part, push

from test_foundation import PostgresCase
from test_sim_control import SimFixture


ORIGIN = 'https://mmsc.example'
LOCATION = ORIGIN + '/mms/private-reference?token=a%2Fb'
PORTS = bytes.fromhex('05 04 0b84 23f0')
PHOTO = b'\xff\xd8\x00sample\xff\xd9'
PDU = (MIXED + b'\x02' + part(b'\x9e\x8ephoto.jpg\0', PHOTO)
       + part(b'application/smil\0\x8edoc.smil\0', b'<smil/>'))
REPLY = bytes.fromhex('02 05 41 02 00 00')


class PacketUpgrade(PostgresCase):
    def test_existing_reply_survives_expiry_without_inventing_a_missing_reply(self):
        migrate(self.settings, target=139)
        with Connection(self.settings) as db:
            for ident, reply in (('saved', REPLY), ('pending', None)):
                db.execute("INSERT INTO messages(id,direction,text,status,created_at) "
                           "VALUES(?,'incoming','USIM','ota_unknown',now()::text)", (ident,))
                db.execute("INSERT INTO vowifi_ota_receipts(fingerprint,message_id,route,reply) VALUES(?,?,?,?)",
                           (ident, ident, 'fixture', reply))
        migrate(self.settings)
        migrate(self.settings)
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_ota_receipts SET reply=NULL")
            self.assertEqual(db.execute("SELECT message_id,kind,packet FROM ims_message_packets").fetchall(),
                             [dict(message_id='saved', kind='mt_reply', packet=REPLY)])
            self.assertIsNone(db.execute("SELECT 1 FROM ims_mmsc").fetchone())
            db.execute("DELETE FROM messages WHERE id='saved'")
            self.assertIsNone(db.execute("SELECT 1 FROM ims_message_packets").fetchone())


class MessageFiles(SimFixture):
    def setUp(self):
        super().setUp()
        self.fetch = self.enterContext(patch('goipcontrol.mmsc.fetch', return_value=PDU))
        with Connection(self.settings) as db:
            db.execute("INSERT INTO vowifi_lines(id,name,sim_id) VALUES('wifi','Wi-Fi',?)", (self.sim_id,))

    def store(self, raw=None, *, extra=b'', line='wifi', card=None, sender='+12345',
              status='wap_push', packets=False):
        ident = uuid4().hex
        header = bytes([len(PORTS + extra)]) + PORTS + extra
        frame = deliver(dcs=4, header=header, raw=push(LOCATION.encode()) if raw is None else raw)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO messages(id,direction,vowifi_id,ims_receipt,sim_id,sender,smsc,text,status,created_at) "
                       "VALUES(?,'incoming',?,?,?,?,'+1234','Service indication',?,now()::text)",
                       (ident, line, ident, card or self.sim_id, sender, status))
            db.execute('INSERT INTO vowifi_sms_undecoded(message_id,dcs,tpdu) VALUES(?,4,?)', (ident, frame[8:]))
            if packets:
                for kind, packet in (('mt_data', frame), ('mt_reply', REPLY)):
                    db.execute('INSERT INTO ims_message_packets(message_id,kind,packet) VALUES(?,?,?)',
                               (ident, kind, packet))
        return f'messages/{ident}'

    def get(self, path):
        return self.http.get('/api/v1/' + path)

    def binary(self, path):
        result = self.get(path + '/binary')
        self.assertEqual(result.status_code, 200, result.text)
        self.assertIn('no-store', result.headers['cache-control'])
        return result.json()

    def authorize(self, path):
        self.post(path + '/mmsc', dict(origin=ORIGIN, previous_origin=''))

    def test_archived_and_live_frames_are_exact_and_private(self):
        frame = deliver(dcs=4, header=b'\x06' + PORTS, raw=b'\x00\xff\xab')
        for packets in (False, True):
            path = self.store(b'\x00\xff\xab', packets=packets, status='unsupported_encoding')
            value = self.binary(path)
            self.assertIsNone(value['mms'])
            expected = [frame[8:], frame[-10:], b'\x06' + PORTS, b'\x00\xff\xab']
            if packets:
                expected.extend([frame, REPLY, REPLY[4:]])
            self.assertCountEqual([(p['hex'], p['size']) for p in value['packets']],
                                  [(x.hex().upper(), len(x)) for x in expected])
            self.assertTrue(all(p['label'] for p in value['packets']))
            self.assertNotIn(frame[8:].hex().upper(), self.get(path).text)
        self.fetch.assert_not_called()

    def test_confirm_then_retrieve_once_and_download_an_opaque_file(self):
        path = self.store()
        preview = self.binary(path)['mms']
        self.assertEqual((preview['location'], preview['origin']), (LOCATION, ORIGIN))
        self.assertFalse(preview['allowed_origin'])
        self.assertFalse(preview['retrieved_at'])
        self.assertEqual(preview['attachments'], [])
        self.authorize(path)
        self.assertEqual(self.binary(path)['mms']['allowed_origin'], ORIGIN)
        self.fetch.assert_not_called()
        key = {**self.csrf, 'Idempotency-Key': uuid4().hex}
        url = '/api/v1/' + path + '/retrieve'
        for _ in range(2):
            result = self.http.post(url, json=dict(origin=ORIGIN), headers=key)
            self.assertEqual(result.status_code, 200, result.text)
            self.assertTrue(result.json()['retrieved'])
        self.fetch.assert_called_once_with(LOCATION, ORIGIN)
        saved = self.binary(path)['mms']
        self.assertTrue(saved['retrieved_at'])
        self.assertEqual(saved['attachments'], [
            dict(part=1, name='photo.jpg', size=len(PHOTO), content_type='image/jpeg'),
            dict(part=2, name='doc.smil', size=7, content_type='application/smil'),
        ])
        for n, data, name in ((1, PHOTO, 'photo.jpg'), (2, b'<smil/>', 'doc.smil')):
            download = self.get(path + '/attachments/' + str(n))
            self.assertEqual(download.status_code, 200)
            self.assertEqual(download.content, data)
            self.assertIn('no-store', download.headers['cache-control'])
            self.assertEqual(download.headers['x-content-type-options'], 'nosniff')
            self.assertTrue(download.headers['content-disposition'].startswith('attachment'))
            self.assertIn(name, download.headers['content-disposition'])
            self.assertEqual(download.headers['content-type'], 'application/octet-stream')
        self.assertEqual(self.get(path + '/attachments/3').status_code, 404)
        self.assertEqual(self.get(self.store() + '/attachments/1').status_code, 404)
        for reply in (self.get(path), self.get('messages')):
            self.assertNotIn('private-reference', reply.text)
        with Connection(self.settings) as db:
            for sql in ('SELECT detail FROM audit', 'SELECT response FROM idempotency'):
                self.assertNotIn('private-reference', str(db.execute(sql).fetchall()))
        self.fetch.assert_called_once()


    def test_only_admin_even_with_group_and_body_permissions(self):
        path = self.store()
        self.authorize(path)
        self.post(path + '/retrieve', dict(origin=ORIGIN))
        self.fetch.reset_mock()
        url = '/api/v1/' + path
        with self.client() as client:
            self.assertEqual(client.get(url + '/binary').status_code, 401)
        self.assertEqual(self.http.post(url + '/retrieve', json=dict(origin=ORIGIN)).status_code, 403)
        self.assertEqual(self.http.post(url + '/retrieve', headers=self.csrf, json=dict(origin=ORIGIN)).status_code, 400)
        for role in ('viewer', 'operator'):
            uid = self.seed_user(role, role)
            with Connection(self.settings) as db:
                db.execute('INSERT INTO group_memberships(group_id,user_id) VALUES(?,?)', (self.group, uid))
            with self.client() as client:
                csrf = self.login(client, role)
                self.assertEqual(client.get(url).status_code, 200)
                for suffix in ('/binary', '/attachments/1'):
                    self.assertEqual(client.get(url + suffix).status_code, 403)
                for action, body in (('/retrieve', dict(origin=ORIGIN)),
                                     ('/mmsc', dict(origin='', previous_origin=ORIGIN))):
                    result = client.post(url + action, json=body, headers={**csrf, 'Idempotency-Key': uuid4().hex})
                    self.assertEqual(result.status_code, 403)
        principal = self.post('integration-principals', {'label': 'Inbox', 'groups': [self.group]})['id']
        token = self.post(f'integration-principals/{principal}/tokens',
                          {'scopes': ['messages.read', 'messages.body.read'], 'duration_seconds': 600})
        with self.client() as client:
            auth = {'Authorization': 'Bearer ' + token['token']}
            self.assertEqual(client.get(url, headers=auth).status_code, 200)
            for suffix in ('/binary', '/attachments/1'):
                self.assertIn(client.get(url + suffix, headers=auth).status_code, (403, 404))
        self.fetch.assert_not_called()

    def test_requires_an_exact_approved_origin_per_card(self):
        path = self.store()
        self.post(path + '/retrieve', dict(origin=ORIGIN), status=409)
        for value in ('http://127.0.0.1', LOCATION, 'file:///tmp/not-an-mmsc'):
            self.post(path + '/mmsc', dict(origin=value, previous_origin=''), status=422)
            malformed = self.store(push(value.encode()) if value != LOCATION else b'invalid')
            failed = self.binary(malformed)['mms']
            self.assertFalse(failed['origin'])
            self.assertTrue(failed['note'])
            self.post(malformed + '/retrieve', dict(origin=value), status=422)
        self.authorize(path)
        self.post(path + '/mmsc', dict(origin='', previous_origin=''), status=409)
        self.post(path + '/retrieve', dict(origin='https://other.example'), status=409)
        other = self.store(push(b'https://other.example/what'))
        self.post(other + '/retrieve', dict(origin=ORIGIN), status=409)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO sims(id,label,group_id,created_at) VALUES('else','Else',?,now()::text)",
                       (self.group,))
        unapproved = self.store(card='else')
        self.assertFalse(self.binary(unapproved)['mms']['allowed_origin'])
        self.post(unapproved + '/retrieve', dict(origin=ORIGIN), status=409)
        self.post(path + '/mmsc', dict(origin='', previous_origin=ORIGIN))
        self.assertFalse(self.binary(path)['mms']['allowed_origin'])
        self.post(path + '/retrieve', dict(origin=ORIGIN), status=409)
        self.fetch.assert_not_called()

    def test_invalid_retrieve_conf_is_neither_cached_nor_replayed(self):
        path = self.store()
        self.authorize(path)
        self.fetch.return_value = b'invalid'
        headers = {**self.csrf, 'Idempotency-Key': uuid4().hex}
        url = '/api/v1/' + path + '/retrieve'
        for _ in range(2):
            self.assertEqual(self.http.post(url, json=dict(origin=ORIGIN), headers=headers).status_code, 422)
        self.assertEqual(self.http.post(url, json=dict(origin=''), headers=headers).status_code, 409)
        self.assertFalse(self.binary(path)['mms']['retrieved_at'])
        self.assertEqual(self.get(path + '/attachments/1').status_code, 404)
        self.fetch.assert_called_once()

    def test_operator_timeout_and_concurrent_retrieval_do_not_send_again(self):
        path = self.store()
        self.authorize(path)
        url = '/api/v1/' + path + '/retrieve'
        headers = {**self.csrf, 'Idempotency-Key': uuid4().hex}

        def delayed(*_):
            with Connection(self.settings) as db:
                # The carrier must not block other application writes.
                db.execute("SET lock_timeout='500ms'")
                with db.write_transaction():
                    self.assertTrue(db.execute('SELECT 1 FROM ims_mms_files WHERE pdu IS NULL').fetchone())
            self.post(path + '/retrieve', dict(origin=ORIGIN), status=409)
            raise MmscError('The MMSC request timed out.')

        self.fetch.side_effect = delayed
        for _ in range(2):
            self.assertEqual(self.http.post(url, json=dict(origin=ORIGIN), headers=headers).status_code, 503)
        self.fetch.assert_called_once()
        self.fetch.side_effect = None
        self.post(path + '/retrieve', dict(origin=ORIGIN))
        self.assertEqual(self.get(path + '/attachments/1').content, PHOTO)

    def test_changing_the_allowed_origin_during_retrieval_discards_the_response(self):
        path = self.store()
        self.authorize(path)

        def revoke(*_):
            self.post(path + '/mmsc', dict(origin='', previous_origin=ORIGIN))
            return PDU

        self.fetch.side_effect = revoke
        self.post(path + '/retrieve', dict(origin=ORIGIN), status=409)
        self.assertEqual(self.get(path + '/attachments/1').status_code, 404)
        self.fetch.assert_called_once()

    def test_segment_join_is_scoped_and_shares_cache(self):
        payload = push(LOCATION.encode())
        h1, h2 = b'\x00\x03\x03\x02\x01', b'\x00\x03\x03\x02\x02'
        second = self.store(payload[34:], extra=h2)
        with Connection(self.settings) as db:
            db.execute("INSERT INTO vowifi_lines(id,name) VALUES('other','Other')")
            db.execute("INSERT INTO sims(id,label,group_id,created_at) VALUES('else','Else',?,now()::text)",
                       (self.group,))
        for args in (dict(line='other'), dict(card='else'), dict(sender='+12346')):
            self.store(payload[:34], extra=h1, **args)
            self.assertFalse(self.binary(second)['mms']['origin'])
        self.post(second + '/retrieve', dict(origin=ORIGIN), status=422)
        first = self.store(payload[:34], extra=h1)
        for source in (first, second):
            self.assertEqual(self.binary(source)['mms']['location'], LOCATION)
        self.authorize(first)
        self.fetch.assert_not_called()
        for source in (second, first):
            self.post(source + '/retrieve', dict(origin=ORIGIN))
            self.assertEqual(self.get(source + '/attachments/1').content, PHOTO)
        self.fetch.assert_called_once_with(LOCATION, ORIGIN)
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT count(*) AS n FROM ims_mms_files').fetchone()['n'], 1)
            self.assertEqual(db.execute('SELECT count(*) AS n FROM ims_mms_sources').fetchone()['n'], 2)
