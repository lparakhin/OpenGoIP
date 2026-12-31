"""Protected service transactions on a synthetic P-CSCF."""

from time import monotonic
import unittest
from unittest.mock import Mock, patch

from goipcore.ims import sip, sip_tcp as tcp, sms
from goipcore.ims.dialog import MMTEL, USSI, ussi_text, xml
from goipcore.ims.esp import Discard, Packets, udp
from goipcore.ims.services import Services
from goipcore.ims.uicc import Uicc
from tests.test_ims import LOCAL, PROFILE, PROXY


def deliver(text='', *, dcs=8, header=b'', raw=None, length=None):
    data = header + (text.encode('utf-16-be') if raw is None else raw)
    tp = (bytes([64 if header else 0]) + b'\x05\x91\x21\x43\xf5\x00' + bytes([dcs]) + bytes(7)
          + bytes([len(data) if length is None else length]) + data)
    return b'\x01\x05\x03\x91\x21\x43\x00' + bytes([len(tp)]) + tp


class ServicesTest(unittest.TestCase):
    def setUp(self):
        self.store = Mock()
        self.store.claim.return_value = None
        self.reg = sip.Registrar(PROFILE, None, Packets(LOCAL, PROXY, Mock(), Mock()), Mock())
        self.reg.registered = True
        self.reg.security.verify = 'ipsec-3gpp'
        self.reg.associated = 'sip:+1234@ims.example.test'
        self.reg.route = ['<sip:pcscf.example.test;lr>']
        self.service = self.reg.services = Services(self.reg, self.store)
        self.sent = []
        self.reg.send_tcp = lambda data: self.sent.append((data, True))
        self.reg.send = lambda data, protected: self.sent.append((data, False))

    def last(self):
        return sip.parse(self.sent[-1][0])

    def respond(self, code, index=-1, extra=(), body=b''):
        raw, tcp = self.sent[index]
        _, headers, _ = sip.parse(raw)
        fields = [k+': '+headers[k][0] for k in ('call-id','from','via','cseq')]
        to = headers['to'][0]
        if ';tag=' not in to:
            to += ';tag=network'
        self.reg.dispatch(sip.serialize([f'SIP/2.0 {code} Test', 'To: '+to, *fields, *extra], body), tcp, None)

    def incoming(self, method, content, body, seq=1, cid='sms', local='local', peer='network'):
        data = sip.serialize([f'{method} sip:{LOCAL} SIP/2.0', 'Via: SIP/2.0/UDP proxy;branch=z9hG4bKfoo',
                              'Call-ID: '+cid, f'From: <sip:gateway@ims.test>;tag={peer}',
                              f'To: <sip:ue@ims.test>;tag={local}', f'CSeq: {seq} {method}',
                              'Info-Package: g.3gpp.ussd', 'Content-Type: '+content], body)
        self.reg.dispatch(data, False, None)

    def test_udp_message_retransmits_same_bytes_without_resubmitting_sms(self):
        with patch('goipcore.ims.services.monotonic', return_value=100) as clock:
            job = dict(action='sms', recipient='+12345', smsc='+9876', text='Hello', gateway='')
            self.service.start(job, 100)
            [original] = self.sent
            self.assertFalse(original[1])
            self.assertEqual(self.service.tick(100.49, False), 100.5)
            for now in (100.5, 101.5, 103.5):
                self.service.tick(now, False)
            self.assertEqual(self.sent, [original]*4)
            clock.return_value = 104
            self.respond(100)
            self.service.tick(107.99, False)
            self.assertEqual(len(self.sent), 4)
            self.service.tick(108, False)
            self.assertEqual(self.sent, [original]*5)
            self.respond(202)
            self.service.tick(116, False)
            self.assertEqual(len(self.sent), 5)
            self.store.reference.assert_called_once()
            self.assertEqual(self.service.dialog.state, 'waiting')

    def test_udp_invite_stops_at_provisional_and_bye_stops_at_final(self):
        with patch('goipcore.ims.services.monotonic', return_value=100) as clock:
            self.service.start(dict(action='dial', destination='+12345', duration_seconds=3, target_id='v'), 100)
            [invite] = self.sent
            for now in (100.5, 101.5, 103.5, 107.5, 111.5):
                self.service.tick(now, False)
            self.assertEqual(self.sent, [invite]*5)
            self.respond(100)
            self.service.tick(115.5, False)
            self.assertEqual(len(self.sent), 5)
            clock.return_value = 116
            self.respond(200, 0, ['Content-Type: application/sdp'],
                         b'v=0\r\nc=IN IP4 192.0.2.2\r\nm=audio 4000 RTP/AVP 8\r\n')
            self.assertTrue(self.last()[0].startswith('ACK '))
            self.service.start(dict(action='hangup', target_id='v'), 116)
            bye = self.sent[-1]
            self.assertTrue(self.last()[0].startswith('BYE '))
            self.service.tick(116.5, False)
            self.assertEqual(self.sent[6:], [bye, bye])
            self.respond(200)
            self.service.tick(119, False)
            self.assertEqual(len(self.sent), 8)

    def test_tcp_and_expired_udp_never_resend(self):
        self.reg.route = ['<sip:pcscf.example.test;transport=tcp;lr>']
        self.service.start(dict(action='sms', recipient='+12345', smsc='+9876', text='Hi', gateway=''), monotonic())
        self.assertTrue(self.sent[0][1])
        self.service.tick(monotonic()+1, False)
        self.assertEqual(len(self.sent), 1)
        self.reg.route = []
        self.service.request(self.service.new({}, 'sip:gw@ims.test'), 'MESSAGE')
        self.assertFalse(self.sent[-1][1])
        self.service.tick(monotonic()+sip.TIMER_F, False)
        self.assertEqual(len(self.sent), 2)

    def test_incoming_dial_symbols_and_message_waiting_alphabets(self):
        length, data = sms.pack_gsm7('hello', b'')
        for dcs in (0xF0, 0xF1, 0xF3, 0xD0, 0xDB):
            frame = bytearray(deliver(dcs=dcs, raw=data, length=length))
            frame[11:14] = bytes.fromhex('1a32fb')
            report = sms.parse(bytes(frame))
            self.assertEqual((report.kind, report.peer, report.text), ('incoming', '+*123#', 'hello'))
        self.assertRaises(ValueError, sms.bcd, '*123#')
        self.assertRaises(ValueError, sms.address, bytes.fromhex('811a32fb'))
        self.assertEqual(sms.parse(deliver('Test', dcs=0xE8)).text, 'Test')
        for dcs in (0xC0, 0xCB):
            report = sms.parse(deliver(dcs=dcs, raw=data, length=length))
            self.assertEqual((report.kind, report.text), ('mwi', ''))
        for dcs in (0xF2, 0xF4, 0xC4, 0xD4, 0x20):
            self.assertEqual(sms.parse(deliver(dcs=dcs, raw=data, length=length)).kind, 'unsupported')

    def test_multipart_split_utf16_pair_retains_wire_units(self):
        for part, raw in enumerate((bytes.fromhex('0041d83d'), bytes.fromhex('de000021')), 1):
            frame = deliver(header=bytes([5, 0, 3, 42, 2, part]), raw=raw)
            report = sms.parse(frame)
            self.assertEqual((report.kind, report.fragment, report.undecoded), ('incoming', raw, frame[8:]))
            self.assertEqual(report.concat.part, part)

    def test_submit_rp_ack_and_error_are_separate_from_sip(self):
        for kind, expected in ((3,'submitted'),(5,'failed')):
            job = dict(action='sms', recipient='+12345', smsc='+9876', text='Привет', gateway='sip:sc@ims.test')
            self.service.start(job, monotonic())
            start, headers, body = self.last()
            self.assertEqual(start, 'MESSAGE sip:sc@ims.test SIP/2.0')
            self.assertEqual(headers['p-preferred-identity'], ['<sip:+1234@ims.example.test>'])
            ref = body[1]
            self.assertEqual(body[:8], bytes([0,ref,0,3,0x91,0x89,0x67,len(body)-8]))
            self.assertIn(b'\x05\x91\x21\x43\xf5\0\x08\x0c', body)
            self.respond(202)
            self.assertEqual(self.store.update.call_args.args[1], 'waiting')
            packet = bytes([kind,ref]) if kind == 3 else bytes([kind,ref,1,42])
            self.incoming('MESSAGE', 'application/vnd.3gpp.sms', packet, cid=str(kind))
            self.assertEqual(self.store.update.call_args.args[1], expected)
            self.assertIsNone(self.service.dialog)
        for text in ('', 'a'*161, 'Б'*71, '😀'*36):
            self.assertRaises(ValueError, sms.submit, '123', '456', text, 1)

    def test_submit_selects_one_alphabet_and_counts_escapes(self):
        self.assertEqual(sms.submit('123','456','hello',1).hex(), '000100038154f60e2101038121f3000005e8329bfd06')
        self.assertEqual(sms.submit('123','456','{}€',1)[-8:], bytes.fromhex('00061bd426b52903'))
        for text, sizes in [('A'*160,[160]), ('A'*161,[153,8]), ('€'*80,[80]), ('€'*81,[76,5]),
                            ('A'*152+'^'+'X'*7,[152,8]), ('Б'*70,[70]), ('Б'*71,[67,4])]:
            with self.subTest(sizes=sizes):
                parts = sms.segments(text)
                self.assertEqual(list(map(len, parts)), sizes)
                self.assertEqual(''.join(parts), text)
        # Six header octets require one fill bit. TP-UDL counts seven header septets.
        first = sms.submit('123','456','hello',1,group=1,total=2,part=1)
        self.assertEqual(first.hex(),'000100038154f6146101038121f300000c050003010201d06536fb0d')
        self.assertRaises(ValueError, sms.submit, '123','456','A'*154,1,total=2)
        self.assertRaises(ValueError, sms.submit, '123','456','€'*81,1)
        for text in [''.join(sms.GSM), 'A'*161, '€'*81]:
            parts = sms.segments(text)
            for n, value in enumerate(parts, 1):
                packet = sms.submit('123','456',value,2,group=17,total=len(parts),part=n)
                self.assertEqual(packet[15], 0)
                skip = 7 if len(parts)>1 else 0
                self.assertEqual(sms.gsm7(packet[17:],skip,packet[16]-skip), value)

    def test_deliver_concatenation_headers_and_invalid_lengths(self):
        frame = deliver(dcs=0,header=bytes.fromhex('050003010201'),raw=bytes.fromhex('d06536fb0d'),length=12)
        report = sms.parse(frame)
        self.assertEqual((report.concat,report.text), (sms.Concat(b'\x01',2,1),'hello'))
        header = bytes.fromhex('0a04021234080400010202')
        report = sms.parse(deliver('End',header=header))
        self.assertEqual((report.concat, report.ports, report.text), (sms.Concat(b'\x00\x01',2,2),b'\x12\x34','End'))
        for raw in ('050003000001','050003000200','050003000203','050004000201',
                    '0400020002','0a00030002010003000202','0100'):
            self.assertRaises(ValueError, sms.parse, deliver('A', header=bytes.fromhex(raw)))
        self.assertRaises(ValueError, sms.parse, deliver(dcs=4, raw=b'a', length=4))
        shifted = deliver(dcs=0, header=bytes.fromhex('03250101'), raw=b'\x00', length=5)
        self.assertEqual(sms.parse(shifted).kind,'unsupported')

    def test_submit_mixed_alphabets_uses_the_same_dcs_for_every_part(self):
        for text, dcs, lengths in [('A'*161,0,[160,15]), ('A'*70+'Б',8,[140,14])]:
            self.service.start(dict(action='sms',recipient='+12345',smsc='+9876',text=text,gateway=''), monotonic())
            for n, length in enumerate(lengths,1):
                _, _, body = self.last()
                self.assertEqual(body[8], 0x61)
                self.assertEqual(body[16:18], bytes((dcs,length)))
                self.assertEqual(body[18:21], bytes((5,0,3)))
                self.assertEqual(body[22:24], bytes((2,n)))
                self.respond(202)
                self.incoming('MESSAGE','application/vnd.3gpp.sms',bytes([3,body[1]]),cid=f'{dcs}-{n}')
            self.assertIsNone(self.service.dialog)

    def test_unsupported_incoming_text_is_stored_before_ack(self):
        for dcs, raw in [(4,b'binary'),(0x20,b'compressed'),(8,b'\xd8\x00')]:
            body = deliver(dcs=dcs, raw=raw)
            self.incoming('MESSAGE','application/vnd.3gpp.sms',body,cid='unsupported'+str(dcs))
            report = self.store.received.call_args.args[0]
            self.assertEqual((report.kind,report.dcs,report.undecoded),('unsupported',dcs,body[8:]))
            self.assertEqual(self.last()[2],bytes.fromhex('020541020000'))
        self.store.received.side_effect = RuntimeError('Database unavailable')
        sent = len(self.sent)
        self.assertRaises(RuntimeError,self.incoming,'MESSAGE','application/vnd.3gpp.sms',body,cid='db')
        self.assertEqual(len(self.sent),sent)

    def test_protected_udp_replies_use_client_sa_and_tcp_reuses_server_flow(self):
        s = self.reg.security
        s.pc, s.ps, s.spi_pc, s.spi_ps, s.aes = 6101, 6102, 1000, 1001, False
        s.bind(Mock(ik=bytes(16)))
        request = sip.serialize(['OPTIONS sip:local SIP/2.0', 'Via: SIP/2.0/UDP proxy;branch=z9hG4bKfoo',
                                 'Call-ID: options','CSeq: 1 OPTIONS','To: <sip:ue@ims.test>',
                                 'From: <sip:proxy@ims.test>;tag=peer'])
        packets = self.reg.packets
        del self.reg.send  # Use Registrar.send to check the actual protected UDP port pair.
        packets.receive_transport = Mock(return_value=(s.spi_s,17,udp(PROXY,LOCAL,s.pc,s.server,request)))
        packets.send = Mock(return_value=[])
        data, server = self.reg.transport(b'', True, None)
        self.reg.dispatch(data, False, None, server=server)
        self.assertEqual(packets.send.call_args.args[1:],(s.client,s.ps,s.outbound))
        _, options, _ = sip.parse(packets.send.call_args.args[0])
        self.assertIn('INVITE', sip.get(options, 'allow'))
        self.assertIn('application/sdp', sip.get(options, 'accept'))
        self.assertIn(f':{s.server}>', sip.get(options, 'contact'))
        self.assertEqual(s.reply_sa.spi,s.spi_pc)
        self.assertEqual(s.outbound.spi,s.spi_ps)
        packets.send_transport = Mock(return_value=[])
        def feed(port,seq,ack,flags,data=b''):
            segment = tcp.segment(PROXY,LOCAL,port,s.server,seq,ack,flags,data)
            packets.receive_transport.return_value = (s.spi_s,6,segment)
            self.reg.transport(b'',True,None)
        self.assertRaises(Discard,feed,s.ps,1,0,tcp.SYN)
        self.assertIsNone(self.reg.server_flow)
        feed(s.pc,1,0,tcp.SYN)
        seg = packets.send_transport.call_args.args[1]
        sport,dport,seq,ack,flags,*_ = tcp.decode(LOCAL,PROXY,seg)
        self.assertEqual((sport,dport,ack,flags),(s.server,s.pc,2,tcp.SYN|tcp.ACK))
        feed(s.pc,2,(seq+1)&tcp.MASK,tcp.ACK,request.replace(b'/UDP ',b'/TCP '))
        self.reg.link.receive_esp.return_value = None
        self.reg.receive(monotonic()+1)
        _,seg,sa = packets.send_transport.call_args.args
        self.assertIs(sa,s.reply_sa)
        self.assertTrue(tcp.decode(LOCAL,PROXY,seg)[-1].startswith(b'SIP/2.0 200 OK'))
        self.assertIsNone(self.reg.flow)

    def test_inbound_diagnostics_cover_drops_and_rejections_without_headers(self):
        reg = self.reg
        reg.trace.generation = 1
        raw = sip.serialize(['INVITE sip:private@ims.test SIP/2.0', 'Call-ID: secret-id'])
        reg.receive_message(raw, True, None, server=True)
        reg.receive_message(raw, False, None, server=True)
        self.voice(extra=['Content-Type: application/sdp'], body=b'v=0\r\nm=video 5000 RTP/AVP 99\r\n')
        reg.services = None
        self.voice()
        self.store.incoming_call.assert_not_called()
        reg.security.inbound = {}
        reg.packets.receive_transport = Mock(side_effect=Discard('IMS ESP unknown SPI.'))
        reg.link.receive_esp.side_effect = [b'untrusted'] * 25 + [None]
        reg.receive(monotonic()+1)
        log = str(reg.trace.events)
        for expected in ('Ignored INVITE over TCP', 'Ignored INVITE over UDP', 'Invalid SIP request headers',
                         'No supported voice offer', 'IMS services are off', 'IMS ESP unknown SPI.',
                         'Further packet samples suppressed'):
            self.assertIn(expected, log)
        self.assertEqual(len(reg.trace.events), 13)
        reg.services = self.service
        self.voice()
        self.assertIn('Saved incoming call', str(reg.trace.events))
        for value in ('private', 'secret-id', 'untrusted', 'ims.test', 'm=video'):
            self.assertNotIn(value, str(reg.trace.events))

    def test_sms_routes_read_optional_telecom_files_and_leave_usim_deselected(self):
        card = Mock(bank=True)
        uri = b'sip:+98765@ims.example.test'
        smsp = bytes(13) + b'\x04\x91\x89\x67\xf5' + bytes(10)
        fcp = bytes.fromhex('62078205020000')
        card.transmit.side_effect = [
            b'\x90\0', b'\x62\0\x90\0',
            fcp + bytes([len(uri)+2, 1, 0x90, 0]), bytes([128,len(uri)]) + uri + b'\x90\0',
            fcp + bytes([28, 1, 0x90, 0]), smsp + b'\x90\0']
        uicc = Uicc(card, Mock())
        uicc.usim_ready = True
        self.assertEqual(uicc.sms_routes(), ('+98765',uri.decode()))
        self.assertFalse(uicc.usim_ready)
        card.transmit.side_effect = [b'\x90\0', b'\x6a\x82']
        self.assertEqual(uicc.sms_routes(), (None,None))
        card.transmit.side_effect = [TimeoutError()]
        self.assertRaises(TimeoutError,uicc.sms_routes)

    def test_long_text_sends_one_part_per_rp_ack_and_stops_on_error(self):
        text = 'A'*66 + '😀' + 'Б'*95
        parts = sms.segments(text)
        self.assertEqual((''.join(parts),len(parts[0]),len(parts)), (text,66,3))
        self.assertRaises(ValueError,sms.segments,'Б'*1501)
        self.service.start(dict(action='sms', recipient='+12345', smsc='+9876', text=text, gateway=''), monotonic())
        _, headers, first = self.last()
        self.assertIn(b'\x05\x00\x03',first)
        self.assertIn(b'\x03\x01'+parts[0].encode('utf-16-be'),first)
        self.respond(202)
        self.assertEqual(len(self.sent),1)
        self.incoming('MESSAGE','application/vnd.3gpp.sms',bytes([3,first[1]]))
        _, next_headers, second = self.last()
        self.assertNotEqual(headers['call-id'],next_headers['call-id'])
        self.assertIn(b'\x03\x02'+parts[1].encode('utf-16-be'),second)
        self.incoming('MESSAGE','application/vnd.3gpp.sms',bytes([5,second[1],1,42]),cid='error')
        self.assertEqual(self.store.update.call_args.args[1],'failed')
        self.assertEqual(self.store.reference.call_count,2)
        self.assertIsNone(self.service.dialog)

    def test_incoming_text_status_report_and_duplicate_sip(self):
        body = deliver('Тест')
        report = sms.parse(body)
        self.assertEqual((report.peer, report.centre, report.text), ('+12345', '+1234', 'Тест'))
        self.incoming('MESSAGE','application/vnd.3gpp.sms',body)
        self.store.received.assert_called_once()
        self.assertTrue(self.sent[0][0].startswith(b'SIP/2.0 200'))
        self.assertEqual(self.last()[2], bytes.fromhex('020541020000'))
        self.incoming('MESSAGE','application/vnd.3gpp.sms',body)
        self.store.received.assert_called_once()
        self.assertEqual(self.sent[0], self.sent[-1])
        self.incoming('MESSAGE','application/vnd.3gpp.sms',body[:-1], cid='invalid')
        self.assertTrue(self.last()[0].startswith('SIP/2.0 400'))
        tp = b'\x02\x55\x05\x91\x21\x43\xf5' + bytes(15)
        status = sms.parse(body[:7] + bytes([len(tp)]) + tp)
        self.assertEqual((status.kind,status.message_ref,status.status), ('delivery',85,0))
        self.assertEqual(sms.gsm7(bytes.fromhex('e8329bfd06'),0,5), 'hello')

    def test_ussi_menu_info_reply_and_final_bye(self):
        self.service.start(dict(action='ussd',command='*111#',target_id='u'),monotonic())
        start, headers, offer = self.last()
        self.assertIn('*111%23;phone-context=',start)
        self.assertEqual(ussi_text(headers['content-type'][0],offer),'*111#')
        self.assertTrue(self.sent[-1][1])
        self.respond(200,extra=['Contact: <sip:ussd@ims.test>'])
        self.assertTrue(self.last()[0].startswith('ACK sip:ussd@ims.test'))
        d = self.service.dialog
        self.incoming('INFO',USSI,xml('1>Баланс'),cid=d.cid,local='bad')
        self.assertTrue(self.last()[0].startswith('SIP/2.0 481'))
        self.incoming('INFO',USSI,xml('1>Баланс'),cid=d.cid,local=d.local,seq=2)
        self.assertEqual(self.store.update.call_args.args[1::2],('interactive','1>Баланс'))
        self.service.start(dict(action='reply',command='1',target_id='u'),monotonic())
        start, headers, body = self.last()
        self.assertEqual(start,'INFO sip:ussd@ims.test SIP/2.0')
        self.assertEqual(ussi_text(USSI,body),'1')
        self.respond(200)
        self.incoming('BYE',USSI,xml('10 ₽'),seq=3,cid=d.cid,local=d.local)
        self.assertEqual(self.store.update.call_args.args[1::2],('answered','10 ₽'))
        self.assertIsNone(self.service.dialog)
        self.assertIsNone(ussi_text(USSI,b'<!DOCTYPE x><ussd-data/>'))

    def voice(self, method='INVITE', *, seq=1, cid='incoming', branch='voice', to='', extra=(),
              origin='<sip:101@ims.test>', body=b'', tcp=False, server=False, tx=None):
        data = sip.serialize([f'{method} sip:{LOCAL} SIP/2.0',
                              f'Via: SIP/2.0/{"TCP" if tcp else "UDP"} proxy;branch=z9hG4bK{branch}',
                              'Call-ID: '+cid, 'From: '+origin+';tag=peer', 'To: '+(to or '<sip:ue@ims.test>'),
                              f'CSeq: {seq} {method}', *extra], body)
        self.reg.dispatch(data, tcp, tx, server=server)

    def test_incoming_voice_waits_for_network_even_after_sip_timers(self):
        extra = ['P-Asserted-Identity: <sip:alias@ims.test>, <tel:+1-202-555-0123;phone-context=example>',
                 'Record-Route: <sip:proxy.test;lr>', 'Supported: 100rel', 'Content-Type: application/sdp']
        body = b'v=0\r\nm=audio 49000 RTP/AVP 8\r\n'
        self.voice(extra=extra,body=body)
        self.store.incoming_call.assert_called_once_with('incoming','peer','+12025550123',ringing=True,cause=None)
        self.assertEqual([x.split()[1] for x,_ in self.sent], [b'100',b'180'])
        _, headers, content = self.last()
        self.assertEqual(headers['record-route'],['<sip:proxy.test;lr>'])
        self.assertNotIn('rseq',headers)
        self.assertIn(';tag=',headers['to'][0])
        self.assertEqual(content,b'')
        self.assertIsNone(self.service.dialog)
        for seconds in (30,32,90,600,3600):
            self.service.tick(monotonic()+seconds, True)
        self.assertEqual(len(self.sent),2)
        self.store.end_call.assert_not_called()
        self.voice(extra=extra,body=body)
        self.assertEqual(self.sent[1], self.sent[2])
        self.store.incoming_call.assert_called_once()
        self.incoming('MESSAGE','application/vnd.3gpp.sms',deliver('hello'))
        self.store.received.assert_called_once()
        # Confirm the separate RP-ACK MESSAGE before testing INVITE timers.
        self.assertTrue(self.last()[0].startswith('MESSAGE '))
        self.respond(202)
        self.voice('CANCEL', branch='foreign')
        self.assertIn('481',self.last()[0])
        self.assertTrue(self.service.calls.busy)
        self.voice('CANCEL',extra=['Reason: Q.850;cause=16;text="private"'])
        self.assertEqual([x.split()[1] for x,_ in self.sent[-2:]], [b'200',b'487'])
        self.assertEqual(self.last()[1]['to'], headers['to'])
        self.assertEqual(self.last()[1]['cseq'],['1 INVITE'])
        self.assertEqual(sip.parse(self.sent[-2][0])[1]['cseq'],['1 CANCEL'])
        self.store.end_call.assert_called_once_with(self.store.incoming_call.return_value,
                                                     'Caller cancelled · Q.850 16 · SIP 487')
        self.assertFalse(self.service.calls.busy)
        self.voice('CANCEL')
        self.assertIn('200',self.last()[0])
        self.voice()
        self.assertIn('487',self.last()[0])
        self.service.tick(monotonic()+1,False)
        self.assertEqual(self.sent[-2],self.sent[-1])
        count = len(self.sent)
        self.voice('ACK',to=headers['to'][0])
        self.service.tick(monotonic()+10,False)
        self.assertEqual(len(self.sent),count)
        self.store.end_call.assert_called_once()
        self.assertNotIn('12025550123',str(self.reg.trace.events))

    def test_voice_prack_and_cancel_on_protected_server_tcp(self):
        stream = self.reg.server_flow = Mock(closed=False)
        def request(*args, **kw):
            self.voice(*args,tcp=True,server=True,**kw)
            return sip.parse(stream.write.call_args.args[0])
        start, h, _ = request(extra=['Require: sec-agree, 100rel','Privacy: id','P-Asserted-Identity: <tel:+123>'])
        self.assertIn('180',start)
        self.assertEqual(h['require'],['100rel'])
        self.assertIsNone(self.store.incoming_call.call_args.args[2])
        self.service.tick(monotonic()+.6,False)
        self.assertEqual(stream.write.call_args_list[1].args[0],stream.write.call_args_list[2].args[0])
        dialog = dict(to=h['to'][0],seq=2,branch='prack')
        self.assertIn('481',request('PRACK',extra=['RAck: 0 1 INVITE'],**dialog)[0])
        dialog['branch'] = 'prack2'
        for _ in range(2):
            self.assertIn('200',request('PRACK',extra=['RAck: '+h['rseq'][0]+' 1 INVITE'],**dialog)[0])
        count = stream.write.call_count
        for seconds in (3,40,120):
            self.service.tick(monotonic()+seconds,False)
        self.assertEqual(stream.write.call_count,count)
        self.assertIn('487',request('CANCEL')[0])
        self.assertEqual(stream.write.call_count,count+2)
        self.assertFalse(self.sent)

    def test_voice_preconditions_wait_for_prack_and_update(self):
        offer = (b'v=0\r\nm=audio 41000 RTP/AVP 99 101\r\na=rtpmap:99 AMR/8000/1\r\n'
                 b'a=curr:qos local none\r\na=des:qos mandatory local sendrecv\r\n')
        sdp = ['Content-Type: application/sdp']
        self.voice(body=offer,extra=sdp)
        start,h,body = self.last()
        self.assertIn('183',start)
        self.assertIn(b'a=conf:qos remote sendrecv',body)
        self.assertNotIn(b'sendrecv\r\na=curr:',body)
        self.assertFalse(self.store.incoming_call.call_args.kwargs['ringing'])
        to = h['to'][0]
        self.voice('PRACK',to=to,seq=2,branch='prack',extra=['RAck: '+h['rseq'][0]+' 1 INVITE'])
        self.assertIn('200',self.last()[0])
        self.store.ringing.assert_not_called()
        self.voice('UPDATE',to=to,seq=3,branch='update',body=offer.replace(b'local none',b'local sendrecv'),extra=sdp)
        self.store.ringing.assert_called_once_with(self.store.incoming_call.return_value)
        self.assertEqual([x.split()[1] for x,_ in self.sent], [b'100',b'183',b'200',b'200',b'180'])
        self.assertEqual(int(self.last()[1]['rseq'][0]),int(h['rseq'][0])+1)
        self.service.tick(monotonic()+100,False)
        self.store.end_call.assert_not_called()
        self.voice('BYE',to=to,seq=4,branch='bye')
        self.assertIn('487',self.last()[0])
        self.store.end_call.assert_called_once()

    def test_voice_isolation_busy_privacy_unsupported_and_stale_calls(self):
        self.assertRaises(Discard,self.voice,tx=Mock(secure=False))
        self.voice(extra=['Content-Type: application/sdp'],body=b'v=0\r\nm=video 5000 RTP/AVP 99\r\n')
        self.assertIn('488',self.last()[0])
        self.voice(extra=['Content-Type: '+USSI],body=xml('prompt'))
        self.voice(to='<sip:user@ims.test>;tag=unrelated')
        self.store.incoming_call.assert_not_called()
        self.voice(origin='"Anonymous" <sip:anonymous@anonymous.invalid>',extra=['P-Asserted-Identity: <tel:+123>'])
        self.assertIsNone(self.store.incoming_call.call_args.args[2])
        self.voice(cid='second',branch='second')
        self.assertIn('486',self.last()[0])
        self.assertEqual(self.store.incoming_call.call_args.kwargs['cause'],'SIP 486 Busy Here')
        self.assertTrue(self.service.calls.busy)
        self.voice('CANCEL')
        self.service.tick(monotonic()+60,False)
        self.assertFalse(self.service.calls.invites)
        self.store.incoming_call.return_value = None
        self.voice()
        self.assertIn('482',self.last()[0])
        self.assertFalse(self.service.calls.busy)
        self.store.incoming_call.side_effect = RuntimeError('database unavailable')
        sent = len(self.sent)
        self.assertRaises(RuntimeError,self.voice)
        self.assertEqual(sent,len(self.sent))

    def test_preconditions_do_not_claim_local_qos_or_leak_restricted_numbers(self):
        offer = (b'v=0\r\nm=audio 41000 RTP/AVP 8\r\na=des:qos mandatory remote sendrecv\r\n')
        self.voice(extra=['Content-Type: application/sdp','Privacy: user;id',
                          'P-Asserted-Identity: <sip:%2B12025550129@example.test>'],body=offer)
        self.assertIn('580',self.last()[0])
        self.store.incoming_call.assert_called_once_with('incoming','peer',None,ringing=False,
                                                          cause='SIP 580 Precondition Failure')
        self.assertFalse(self.service.calls.busy)
        self.assertNotIn('12025550129',str(self.reg.trace.events))

    def test_simultaneous_invite_does_not_replace_a_dial_test(self):
        job = dict(action='dial',destination='+12345',duration_seconds=3,target_id='v')
        self.service.start(job,monotonic())
        outgoing = self.service.dialog
        self.voice()
        self.assertIn('486',self.last()[0])
        self.assertIs(self.service.dialog,outgoing)

    def test_waiting_call_blocks_dial_and_does_not_follow_an_unrelated_tcp_stream(self):
        job = dict(action='dial',destination='+12345',duration_seconds=3,target_id='v')
        first = self.reg.server_flow = Mock(closed=False)
        self.voice(cid='other',tcp=True,server=True,extra=['Require: 100rel'])
        self.assertEqual(first.write.call_count,2)
        replacement = self.reg.server_flow = Mock(closed=False)
        self.service.tick(monotonic()+1,False)
        replacement.write.assert_not_called()
        self.service.start(job,monotonic())
        self.store.update.assert_called_once_with(job,'failed','Another operation is active.')
        self.voice(cid='other',tcp=True,server=True,extra=['Require: 100rel'])
        self.assertEqual(replacement.write.call_args.args[0],first.write.call_args.args[0])
        self.voice('CANCEL',cid='other',tcp=True,server=True)
        self.assertEqual(replacement.write.call_count,3)
        self.assertFalse(self.service.calls.busy)

    def test_call_progress_and_timed_hangup(self):
        self.service.start(dict(action='dial',destination='+12345',duration_seconds=3,target_id='v'), monotonic())
        start, headers, body = self.last()
        self.assertEqual(start, 'INVITE tel:+12345 SIP/2.0')
        self.assertIn(MMTEL,headers['contact'][0])
        self.assertIn(b'm=audio ',body)
        self.respond(183,0,['RSeq: 33', 'Contact: <sip:callee@ims.test>'])
        self.assertEqual(self.last()[1]['rack'], ['33 1 INVITE'])
        self.respond(200)
        self.respond(200,0,['Content-Type: application/sdp'],b'v=0\r\nc=IN IP4 192.0.2.2\r\nm=audio 4000 RTP/AVP 8\r\n')
        self.assertTrue(self.last()[0].startswith('ACK '))
        d = self.service.dialog
        self.assertEqual(d.state,'connected')
        self.service.tick(monotonic(),True)
        self.reg.link.send_esp.assert_called_once()
        self.service.tick(d.deadline+.1,True)
        self.assertTrue(self.last()[0].startswith('BYE '))
        self.respond(200)
        self.assertIsNone(self.service.dialog)

    def test_cancel_ringing_call_and_ack_late_final(self):
        self.service.start(dict(action='dial',destination='+12345',duration_seconds=5,target_id='v'), monotonic())
        self.respond(180)
        self.service.start(dict(action='hangup',target_id='v'), monotonic())
        self.assertTrue(self.last()[0].startswith('CANCEL '))
        self.assertEqual(self.last()[1]['via'], sip.parse(self.sent[0][0])[1]['via'])
        self.respond(487,0)
        self.assertTrue(self.last()[0].startswith('ACK '))
        self.assertEqual(self.store.update.call_args.args[1], 'cancelled')
        self.assertIsNone(self.service.dialog)
        self.respond(487,0)
        self.assertEqual(self.sent[-1],self.sent[-2])

    def test_cancel_after_trying_and_terminate_late_answer(self):
        self.service.start(dict(action='dial',destination='+12345',duration_seconds=5,target_id='v'), monotonic())
        self.respond(100)
        self.service.start(dict(action='hangup',target_id='v'), monotonic())
        self.assertTrue(self.last()[0].startswith('CANCEL '))
        self.service.tick(self.service.dialog.deadline + 1, True)
        self.assertIsNone(self.service.dialog)
        self.respond(200, 0, ['Contact: <sip:late@ims.test>'])
        self.assertTrue(self.sent[-2][0].startswith(b'ACK sip:late@ims.test '))
        self.assertTrue(self.last()[0].startswith('BYE sip:late@ims.test '))
