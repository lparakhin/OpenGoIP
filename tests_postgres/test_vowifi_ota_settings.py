"""Exercise OTA SMS permissions and the IMS inbox with a synthetic USIM and SIP peer."""

from unittest.mock import Mock

from goipcontrol import remote_sim_registration, simbank_observations, vowifi_worker
from goipcontrol.app import create_app
from goipcontrol.database import Connection
from goipcontrol.vowifi_cards import Interrupted, channel
from goipcontrol.vowifi_services import Store
from goipcore.ims import ota_card, sip
from goipcore.ims.services import SMS_TYPE, Services
from goipcore.ims.uicc import Uicc, USIM
from tests import test_ims_services as ims
from tests.test_ota_card import CENTRE, OK, RECEIPT, UST, incoming, pending, proactive, submit
from test_sim_control import SimFixture
import test_softsim_integration as soft


def rp_data(tpdu, ref=3, centre=CENTRE):
    return bytes([1, ref, len(centre)]) + centre + bytes([0, len(tpdu)]) + tpdu


class OtaSettings(SimFixture):
    def current_line(self):
        response = self.http.get('/api/v1/vowifi-lines')
        self.assertEqual(response.status_code, 200, response.text)
        line, = response.json()['items']
        return line

    def action(self, action, status=200, **fields):
        line = self.current_line()
        return self.post('vowifi-lines', dict(action=action, id=line['id'], generation=line['generation'], **fields),
                         status=status)

    def bank_sim(self):
        bank = self.post('devices', dict(name='Bank 8', kind='simbank', capacity=1, group_id=self.group))['id']
        with Connection(self.settings) as db, db.write_transaction():
            slot = db.execute('SELECT id FROM slots WHERE device_id=?', (bank,)).fetchone()['id']
            remote_sim_registration.configure(db, dict(id=bank, kind='simbank'), bytes(32),
                                              dict(base_id=8, secret='fixture', source_ip='127.0.0.1'))
            db.execute("INSERT INTO simbank_native_slots(slot_id,generation,peer_ip,connection_id,presence,power,imsi) "
                       "SELECT ?,generation,'127.0.0.1','connection','present','on','001010000000801' "
                       "FROM remote_sim_credentials WHERE role=1 AND wire_id=801", (slot,))
            simbank_observations.reconcile_card(db, slot)
            return db.execute('SELECT id FROM sims WHERE slot_id=?', (slot,)).fetchone()['id']

    def test_bank_release_and_registration_only_clear_permission(self):
        sim = self.bank_sim()
        self.post('vowifi-lines', dict(action='create', name='Line'))
        self.action('assign', sim_id=sim)
        self.assertFalse(self.current_line()['ota_sms'])
        self.action('equipment', ota_sms=True, status=422)
        with Connection(self.settings) as db:
            self.assertIsNone(vowifi_worker.claim(db, ['dbl_sim_bank']))
        self.action('register', services=True, ota_sms=True)
        self.assertTrue(self.current_line()['ota_sms'])
        self.action('disconnect')
        self.action('register', services=False)
        self.assertFalse(self.current_line()['ota_sms'])
        self.action('disconnect')
        self.action('register', services=True)
        self.assertFalse(self.current_line()['ota_sms'])
        self.action('restart', ota_sms=True)
        self.assertTrue(self.current_line()['ota_sms'])
        self.action('disconnect')
        self.action('release')
        self.assertFalse(self.current_line()['ota_sms'])
        self.action('assign', sim_id=self.sim_id)
        self.assertFalse(self.current_line()['ota_sms'])

    def bank_session(self, *answers, enabled=True, recover=False):
        if not recover:
            self.post('vowifi-lines', dict(action='bind', sim_id=self.bank_sim(), services=True, ota_sms=enabled))
        with Connection(self.settings) as db:
            if recover:
                db.execute("UPDATE vowifi_lines SET lease_until=now()-interval '1 second'")
                self.assertIsNone(vowifi_worker.claim(db, ['dbl_sim_bank']))
                db.execute("UPDATE vowifi_lines SET recovery_at=now()")
            line = vowifi_worker.claim(db, ['dbl_sim_bank'])
        self.assertIsNotNone(line)
        self.assertEqual(line['ota_sms'], enabled)
        vowifi_worker.checkpoint(self.settings, line, 'registered')
        chip = Mock()
        chip.transmit.side_effect = answers
        access = self.enterContext(channel(self.settings, line, None, lambda card: chip))
        card = Uicc(access, lambda force: vowifi_worker.checkpoint(self.settings, line, 'registered'), line['trace'])
        card.usim = USIM
        card.command('RESET')
        card._sms_pp_profile(UST)
        wire = ims.ServicesTest()
        wire.setUp()
        wire.reg.card = card
        wire.store = Store(self.settings, line)
        wire.reg.services = wire.service = Services(wire.reg, wire.store)
        return wire, chip

    def messages(self, direction):
        response = self.http.get('/api/v1/messages?direction=' + direction)
        self.assertEqual(response.status_code, 200, response.text)
        return response.json()['items']

    def packets(self, item, attempt=1):
        with Connection(self.settings) as db:
            return {row['kind']:row['packet'] for row in db.execute(
                'SELECT kind,packet FROM ims_message_packets WHERE message_id=? AND attempt=?', (item['id'], attempt))}

    def archived(self, item):
        response = self.http.get('/api/v1/messages/' + item['id'] + '/binary')
        self.assertEqual(response.status_code, 200)
        return {p['label']: bytes.fromhex(p['hex']) for p in response.json()['packets']}

    def test_download_replay_reuses_card_response_only_on_the_original_route(self):
        wire, chip = self.bank_session(OK, OK, RECEIPT + OK)
        report = incoming()
        wire.incoming('MESSAGE', SMS_TYPE, rp_data(report.tpdu))
        self.assertTrue(wire.sent[0][0].startswith(b'SIP/2.0 200'))
        reply = wire.last()[2]
        self.assertEqual(reply, bytes.fromhex('0203411200077ff60d') + RECEIPT)
        self.assertEqual(chip.transmit.call_args.args[0], ota_card.envelope(report))
        # A new owner has an empty SIP cache. Only the durable receipt can prevent a second ENVELOPE.
        recovered, replacement = self.bank_session(OK, recover=True)
        recovered.incoming('MESSAGE', SMS_TYPE, rp_data(report.tpdu, 65), cid='retry')
        self.assertEqual(recovered.last()[2], b'\x02A' + reply[2:])
        recovered.incoming('MESSAGE', SMS_TYPE, rp_data(report.tpdu, 66, bytes.fromhex('915364')), cid='other')
        self.assertEqual(recovered.last()[2], bytes.fromhex('0442016f410300d500'))
        replacement.transmit.assert_called_once_with(ota_card.PROFILE)
        [item] = self.messages('incoming')
        self.assertEqual(item['status'], 'ota_accepted')
        self.assertNotIn(RECEIPT.hex(), str(item))
        self.assertNotIn(report.tpdu.hex(), str(item))
        self.assertNotIn('ims_receipt', item)
        with Connection(self.settings) as db:
            saved = db.execute('SELECT dcs,tpdu FROM vowifi_sms_undecoded WHERE message_id=?',
                               (item['id'],)).fetchone()
            self.assertEqual((saved['dcs'], saved['tpdu']), (report.dcs, report.tpdu))
        self.assertRaises(Interrupted, wire.incoming, 'MESSAGE', SMS_TYPE, rp_data(report.tpdu), cid='late')
        self.assertRaises(Interrupted, wire.store.receipt_route, item['id'])
        self.assertEqual(self.packets(item), dict(mt_data=rp_data(report.tpdu), mt_reply=reply))
        archived = self.archived(item)
        self.assertEqual(archived['USIM response data'], RECEIPT)
        self.assertEqual(archived['SMS TPDU'], report.tpdu)
        self.assertRaises(Interrupted, wire.store.begin_por, item['id'], 1, '+1234', '+1234', 9, b'\x00\x09')
        self.assertFalse(self.messages('outgoing'))

    def test_definite_busy_allows_a_network_retry_but_never_replays_an_old_command(self):
        wire, chip = self.bank_session(OK, OK, b'\x93\0', OK, OK)
        report = incoming()
        wire.incoming('MESSAGE', SMS_TYPE, rp_data(report.tpdu))
        self.assertEqual(wire.last()[2], bytes.fromhex('0403016f410300d400'))
        [busy] = self.messages('incoming')
        self.assertEqual(busy['status'], 'ota_busy')
        self.assertEqual(chip.transmit.call_count, 3)
        wire.incoming('MESSAGE', SMS_TYPE, rp_data(report.tpdu, 4), cid='retry')
        self.assertEqual(wire.last()[2], bytes.fromhex('020441020000'))
        [accepted] = self.messages('incoming')
        self.assertEqual((accepted['id'], accepted['status']), (busy['id'], 'ota_accepted'))
        self.assertNotIn('9300', accepted['text'])
        with Connection(self.settings) as db:
            db.execute("UPDATE vowifi_ota_receipts SET reply=NULL,created_at=now()-interval '11 minutes'")
        self.assertEqual(self.packets(accepted), dict(mt_data=rp_data(report.tpdu),
                                                     mt_reply=bytes.fromhex('0403016f410300d400')))
        self.assertEqual(self.packets(accepted, 2), dict(mt_data=rp_data(report.tpdu, 4),
                                                        mt_reply=bytes.fromhex('020441020000')))
        view = self.http.get('/api/v1/messages/' + accepted['id'] + '/binary').json()['packets']
        self.assertEqual([p['hex'] for p in view if p['label'].endswith('RP reply')],
                         ['0403016F410300D400', '020441020000'])
        wire.incoming('MESSAGE', SMS_TYPE, rp_data(report.tpdu, 5), cid='expired')
        self.assertEqual(wire.last()[2], bytes.fromhex('0405016f410300d500'))
        self.assertEqual(chip.transmit.call_count, 5)

    def test_inbox_includes_service_messages_even_without_download_permission(self):
        wire, chip = self.bank_session(enabled=False)
        frames = {
            'wap_push': ims.deliver(dcs=4, header=bytes.fromhex('0605040b8423f0'), raw=b'secret-wap'),
            'sim_data': rp_data(incoming(dcs=8, raw=b'secret-sim').undecoded),
            'message_waiting': ims.deliver(dcs=0xc8, raw=b'A', length=1),
            'sms_report': rp_data(bytes([2, 55, 4]) + CENTRE + bytes(15)),
        }
        for status, packet in frames.items():
            wire.incoming('MESSAGE', SMS_TYPE, packet, cid=status)
        chip.transmit.assert_not_called()
        inbox = self.messages('incoming')
        self.assertCountEqual([row['status'] for row in inbox], list(frames))
        self.assertNotIn('secret', str(inbox))
        for item in inbox:
            frame = frames[item['status']]
            if item['status'] == 'message_waiting':
                self.assertEqual(self.packets(item), {})
            else:
                self.assertEqual(self.packets(item), dict(mt_data=frame, mt_reply=bytes([2, frame[1], 65, 2, 0, 0])))
        self.assertFalse(self.messages('outgoing'))
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute("SELECT 1 FROM integration_events WHERE event_type='sms.received'").fetchone())
            self.assertIsNone(db.execute('SELECT 1 FROM integration_deliveries').fetchone())
        wire.incoming('MESSAGE', SMS_TYPE, ims.deliver('Text'), cid='text')
        inbox = self.messages('incoming')
        self.assertCountEqual([row['status'] for row in inbox], [*frames, 'received'])
        self.assertEqual(self.packets(next(row for row in inbox if row['status'] == 'received')), {})

    def test_disabled_download_is_visible_without_card_io_or_forwarding(self):
        wire, chip = self.bank_session(enabled=False)
        report = incoming()
        for ref in (8, 9):
            wire.incoming('MESSAGE', SMS_TYPE, rp_data(report.tpdu, ref), cid=f'disabled-{ref}')
            self.assertEqual(wire.last()[2], bytes([4, ref]) + bytes.fromhex('016f410300d500'))
        chip.transmit.assert_not_called()
        [item] = self.messages('incoming')
        self.assertEqual(item['status'], 'ota_blocked')
        self.assertEqual(self.packets(item), dict(mt_data=rp_data(report.tpdu, 8),
                                                 mt_reply=bytes.fromhex('0408016f410300d500')))
        self.assertIn('Download permission off', item['text'])
        self.assertFalse(self.messages('outgoing'))
        with Connection(self.settings) as db:
            self.assertIsNone(db.execute("SELECT 1 FROM integration_events WHERE event_type='sms.received'").fetchone())
            self.assertIsNone(db.execute('SELECT 1 FROM integration_deliveries').fetchone())

    def test_uncertain_download_is_never_repeated_after_owner_replacement(self):
        wire, chip = self.bank_session(OK, OK, TimeoutError())
        report = incoming()
        self.assertRaises(TimeoutError, wire.incoming, 'MESSAGE', SMS_TYPE, rp_data(report.tpdu))
        self.assertEqual(chip.transmit.call_args.args[0], ota_card.envelope(report))
        [item] = self.messages('incoming')
        self.assertEqual(item['status'], 'ota_unknown')
        self.assertEqual(self.packets(item), dict(mt_data=rp_data(report.tpdu)))
        recovered, replacement = self.bank_session(OK, recover=True)
        self.assertRaises(Interrupted, wire.store.finish_download, item['id'], 'ota_accepted',
                          bytes.fromhex('020341020000'), 0x9000, 0)
        recovered.incoming('MESSAGE', SMS_TYPE, rp_data(report.tpdu, 9), cid='retry')
        self.assertEqual(recovered.last()[2], bytes.fromhex('0409016f410300d500'))
        replacement.transmit.assert_called_once_with(ota_card.PROFILE)
        self.assertEqual(self.messages('incoming'), [item])

    def test_proof_submission_and_delivery_report_reach_separate_message_lists(self):
        command = proactive(submit())
        wire, chip = self.bank_session(OK, OK, pending(command), command + OK, OK)
        report = incoming()
        wire.incoming('MESSAGE', SMS_TYPE, rp_data(report.tpdu))
        self.assertEqual(sip.parse(wire.sent[1][0])[2], bytes.fromhex('020341020000'))
        start, headers, packet = wire.last()
        self.assertEqual(start, 'MESSAGE tel:+1234 SIP/2.0')
        self.assertEqual(headers['content-type'], [SMS_TYPE])
        ref = packet[1]
        self.assertEqual(packet, bytes([0, ref, 0, len(CENTRE)]) + CENTRE +
                         bytes([len(submit()), 0x61, ref]) + submit()[2:])
        wire.respond(202)
        [outgoing] = self.messages('outgoing')
        self.assertEqual(outgoing['status'], 'unknown')
        self.assertNotIn(RECEIPT.hex(), str(outgoing))
        self.assertEqual(self.packets(outgoing), dict(mo_data=packet))
        ack = bytes([3, ref, 0x41, 2, 1, 0])
        wire.incoming('MESSAGE', SMS_TYPE, ack, cid='ack')
        self.assertEqual(self.packets(outgoing), dict(mo_data=packet, mo_reply=ack))
        archived = self.archived(outgoing)
        self.assertEqual(archived['SMS TPDU'], bytes([0x61, ref]) + submit()[2:])
        self.assertEqual(archived['MO · RP reply'], ack)
        self.assertIsNone(wire.service.downloads.pending)
        self.assertEqual(chip.transmit.call_args.args[0][-3:], bytes.fromhex('830100'))
        self.assertEqual(self.messages('outgoing')[0]['status'], 'submitted')
        # A duplicate SMS-PP after the proof was sent must only acknowledge the network.
        before = len(wire.sent)
        wire.incoming('MESSAGE', SMS_TYPE, rp_data(report.tpdu, 7), cid='retry')
        self.assertEqual(len(wire.sent), before + 2)
        self.assertEqual(wire.last()[2], bytes.fromhex('020741020000'))
        self.assertEqual(chip.transmit.call_count, 5)
        delivery = bytes([2, ref, 4]) + CENTRE + bytes(15) + bytes.fromhex('06040200ff')
        wire.incoming('MESSAGE', SMS_TYPE, rp_data(delivery, 10), cid='delivery')
        [sent] = self.messages('outgoing')
        self.assertEqual((sent['id'], sent['delivery_state']), (outgoing['id'], 'delivered'))
        inbox = self.messages('incoming')
        self.assertCountEqual([row['status'] for row in inbox], ['ota_accepted', 'sms_report'])
        dr = next(row for row in inbox if row['status'] == 'sms_report')
        self.assertEqual((dr['recipient'], dr['sender'], dr['delivery_state']), ('+1234', '', 'delivered'))
        self.assertEqual(self.packets(dr), dict(mt_data=rp_data(delivery, 10), mt_reply=bytes.fromhex('020a41020000')))
        self.assertEqual(self.archived(dr)['SMS TPDU'], delivery)
        with Connection(self.settings) as db:
            [proof] = db.execute('SELECT message_id,incoming_id,reference,part FROM vowifi_ota_submits').fetchall()
            original = next(row for row in inbox if row['status'] == 'ota_accepted')
            self.assertEqual(proof, dict(message_id=sent['id'], incoming_id=original['id'], reference=ref, part=1))
            self.assertIsNone(db.execute('SELECT 1 FROM vowifi_operations').fetchone())
            self.assertIsNone(db.execute("SELECT 1 FROM integration_events WHERE event_type='sms.received'").fetchone())

    def test_proof_keeps_complete_negative_rp_result(self):
        command = proactive(submit())
        wire, _ = self.bank_session(OK, OK, pending(command), command + OK, OK)
        wire.incoming('MESSAGE', SMS_TYPE, rp_data(incoming().tpdu))
        packet = wire.last()[2]
        reply = bytes([5, packet[1], 2, 42, 0, 0x41, 2, 1, 0])
        wire.incoming('MESSAGE', SMS_TYPE, reply, cid='error')
        [outgoing] = self.messages('outgoing')
        self.assertEqual(outgoing['status'], 'failed')
        self.assertEqual(self.packets(outgoing), dict(mo_data=packet, mo_reply=reply))

    def test_pcsc_bind_equipment_idempotency_and_permissions(self):
        source = self.post('sim-sources', dict(name='Reader', kind='pcsc_reader', group_id=self.group))['id']
        sim = self.post('sims', dict(label='Card', group_id=self.group, source_id=source, imsi='001010123456789'))['id']
        with Connection(self.settings) as db, db.write_transaction():
            db.execute("INSERT INTO pcsc_agents(id,group_id,certificate_hash,connected,last_seen) "
                       "VALUES('test',?,'example',TRUE,clock_timestamp())", (self.group,))
            db.execute("INSERT INTO pcsc_readers(agent_id,id,source_id,state,sim_id) "
                       "VALUES('test','reader',?,'present',?)", (source, sim))
        request = dict(action='bind', sim_id=sim, ota_sms=True)
        self.post('vowifi-lines', request, status=422)
        result = self.post('vowifi-lines', dict(request, services=True))
        path = '/api/v1/vowifi-lines'
        details = f"{path}/{result['id']}/details"
        line = self.current_line()
        self.assertTrue(self.http.get(details).json()['ota_sms'])
        self.assertEqual(line['state'], 'waiting')
        body = dict(action='equipment', id=result['id'], generation=line['generation'], ota_sms=False)
        for bad in (None, 'true', 1, 0):
            self.post('vowifi-lines', dict(body, ota_sms=bad), status=422)
        self.seed_user('reader', 'operator')
        with self.client() as client:
            headers = {**self.login(client, 'reader'), 'Idempotency-Key': 'other'}
            self.assertEqual(client.post(path, headers=headers, json=body).status_code, 403)
            self.assertEqual(client.get(details).status_code, 403)
        headers = {**self.csrf, 'Idempotency-Key': 'same'}
        for _ in range(2):
            self.assertEqual(self.http.post(path, headers=headers, json=body).status_code, 200)
        self.assertEqual(self.http.post(path, headers=headers, json=dict(body, ota_sms=True)).status_code, 409)
        self.assertEqual(self.current_line()['generation'], line['generation']+1)
        self.assertFalse(self.current_line()['ota_sms'])
        self.action('equipment', ota_sms=True)
        self.action('restart')
        self.assertTrue(self.current_line()['ota_sms'])
        self.action('release')
        self.assertEqual(self.http.get(details).status_code, 404)

    def test_softsim_cannot_opt_in(self):
        self.settings = self.settings.model_copy(update={'softsim_wrapping_key': soft.WRAPPING})
        self.app = create_app(self.settings)
        self.http = self.client()
        self.addCleanup(self.http.close)
        self.csrf = self.login(self.http)
        sim = self.post('software-sims', soft.SoftSimTests.payload(self))['id']
        soft.SoftSimTests.activate(self, sim)
        body = dict(action='bind', sim_id=sim, services=True)
        self.post('vowifi-lines', dict(body, ota_sms=True), status=422)
        self.post('vowifi-lines', body)
        generation = self.current_line()['generation']
        self.action('equipment', status=422, ota_sms=True)
        self.action('restart', status=422, ota_sms=True)
        self.assertEqual(self.current_line()['generation'], generation)
        self.assertFalse(self.current_line()['ota_sms'])
