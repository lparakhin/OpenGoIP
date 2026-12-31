"""Synthetic WSP Push and OMA MMS frames. No operator data or network calls."""

from dataclasses import FrozenInstanceError
import unittest

from goipcore.ims import mms


def integer(n):
    result = bytes((n % 128,))
    while n >= 128:
        n >>= 7
        result = bytes((128 | n % 128,)) + result
    return result


def block(data):
    first = bytes((len(data),)) if len(data) < 31 else b'\x1f' + integer(len(data))
    return first + data


def part(headers, data):
    return integer(len(headers)) + integer(len(data)) + headers + data


def push(location=b'https://mmsc.example/p?a=%2F', headers=b'\xbe\xaf\x84', tail=b''):
    return (b'\x10\x06' + integer(len(headers)) + headers + b'\x8c\x82\x98TXID\0\x8d\x92'
            b'\x89\x01\x81\x8a\x80\x8e\x02\x01\xff\x88\x03\x81\x01\x7f\x83' + location + b'\0' + tail)


RETRIEVE = b'\x8c\x84\x98TXID\0\x8d\x92\x85\x04\x00\x02\x03\x04\x99\x80\x84'
MIXED = RETRIEVE + b'\xa3'


class BinaryMms(unittest.TestCase):
    def test_notification(self):
        for headers in (b'\xbe', b'\xbe\xaf\x84', block(b'\xbe\x81\xea'),
                        b'application/vnd.wap.mms-message\0X-Wap-Application-Id\0x-wap-application:mms.ua\0',
                        b'\xbeX-Extension\0' + b'A'*135 + b'\0'):
            frame = push(headers=headers, tail=b'\x96\x04\xeaHi\0')
            self.assertEqual(mms.notification(frame), 'https://mmsc.example/p?a=%2F')
            self.assertEqual(mms.notification(b'\0\x07' + frame[2:]), 'https://mmsc.example/p?a=%2F')
        self.assertEqual(mms.notification(push(b'http://mmsc.example:8080/id')), 'http://mmsc.example:8080/id')
        self.assertEqual(mms.notification(push(b'https://[2001:db8::1]/path')), 'https://[2001:db8::1]/path')

    def test_reject_other_push_or_ambiguous_location(self):
        for frame in (push(headers=b'\x83'), push(headers=b'\xbe\xaf\x81'), push(headers=b''),
                      b'\x01\x05' + push()[2:], push()[:-1], push(tail=b'\x83https://two.example/\0'),
                      push(tail=b'\x8c\x82'), push().replace(b'\x8c\x82', b'\x8c\x84'),
                      b'\x01\x06\x01\xbe\x8c\x82', b'\x01\x06\xff\xff\xff\xff\xff\0'):
            with self.assertRaises(ValueError):
                mms.notification(frame)
        for url in (b'', b'/relative', b'file:///tmp/id', b'http:///path', b'http://user@a/p',
                    b'http://a/p#abc', b'http://a:100000/p', b'http://a:0', b'http://a:',
                    b'http://a\\b/p', b'https://a/\xff', b'https://a/ x', b'http://a/%',
                    b'http://a/\r\n', b'https://[bad', b'http://%61.example/path', b'http://-test',
                    b'http://[::1]junk', b'http://mmsc..test', b'http://a/<bad>'):
            with self.assertRaises(ValueError):
                mms.notification(push(url))

    def test_related_smil_image_and_text(self):
        smil = b'<smil><body><img src="cid:test"/></body></smil>'
        photo = bytes(range(256))
        headers = b'\x8a<root>\0\x89application/smil\0'
        body = (RETRIEVE + block(b'\xb3' + headers) + b'\x03'
                + part(block(b'application/smil\0\x85demo.smil\0') + b'\xc0"<root>\0', smil)
                + part(b'\x9e\x8ephoto.jpg\0\xc0"<test>\0', photo)
                + part(block(b'\x83\x81\xea\x97message.txt\0'), 'Текст'.encode()))
        parts = mms.retrieve(body)
        self.assertEqual(parts, [mms.Attachment('demo.smil', 'application/smil', smil),
                                 mms.Attachment('photo.jpg', 'image/jpeg', photo),
                                 mms.Attachment('message.txt', 'text/plain', 'Текст'.encode())])
        self.assertNotIn('cid:test', repr(parts[0]))
        with self.assertRaises(FrozenInstanceError):
            parts[0].name = 'bad'
        for end in range(len(body)):
            with self.assertRaises(ValueError):
                mms.retrieve(body[:end])

    def test_safe_names_and_disposition(self):
        name = b'\xc5' + block(b'\x81\x98"../a.jpg\0')
        frames = [part(b'\x9e\x8ewrong\0' + name, b'1'), part(b'\x9e\x8eA.JPG\0', b'2'),
                  part(b'\x83\x8eCON.txt\0', b'3'), part(b'\x83\x8e..\\folder\\x.txt?q=token\0', b'4'),
                  part(b'\x83\x8e../../..\0', b'5'), part(b'\x83Content-Disposition\0attachment; filename="a b"\0', b'6'),
                  part(b'\x83\x8e' + b'A'*200 + b'\0', b'7')]
        result = mms.retrieve(MIXED + integer(len(frames)) + b''.join(frames))
        self.assertEqual([x.name for x in result],
                         ['a.jpg', 'part-2.jpg', 'part-3.txt', 'x.txt', 'part-5.txt', 'a_b', 'part-7.txt'])

    def test_single_and_transfer_encoding(self):
        self.assertEqual(mms.retrieve(RETRIEVE + b'\x83hello'), [mms.Attachment('part-1.txt', 'text/plain', b'hello')])
        self.assertEqual(mms.retrieve(RETRIEVE + block(b'audio/amr\0\x86ring.amr\0') + b'#!AMR\n'),
                         [mms.Attachment('ring.amr', 'audio/amr', b'#!AMR\n')])
        self.assertEqual(mms.retrieve(MIXED + b'\x01' + part(b'\xa0Content-Transfer-Encoding\0base64\0', b'AAEC\n/w==')),
                         [mms.Attachment('part-1.png', 'image/png', b'\x00\x01\x02\xff')])

    def test_multipart_limits_and_errors(self):
        item = part(b'\x83', b'A')
        self.assertEqual(len(mms.retrieve(MIXED + b'\x40' + 64 * item)), 64)
        for data in (b'', b'\x8c\x84', b'\x8c\x82\x84\x83Hi', RETRIEVE + b'\x83',
                     RETRIEVE.replace(b'\x99\x80', b'\x99\xc0') + b'\x83Hello',
                     MIXED + b'\x00', MIXED + b'\x41' + 65 * item, MIXED + b'\x01' + item + b'Z',
                     MIXED + b'\x01' + part(b'\xb3', b'\x01' + item),
                     MIXED + b'\x01' + part(b'\x9eContent-Transfer-Encoding\0base64\0', b'!!!'),
                     MIXED + b'\x01' + part(b'\x9eContent-Transfer-Encoding\0unsupported\0', b'a'),
                     MIXED + b'\x01' + part(b'text/plain\r\n\0', b'hello'), MIXED + b'\x80' * 8,
                     MIXED + b'\x01\xff\xff\xff\xff\x7f', RETRIEVE + b'\x83' + bytes(mms.MAX_BYTES)):
            with self.assertRaises(ValueError):
                mms.retrieve(data)


if __name__ == '__main__':
    unittest.main()
