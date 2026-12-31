"""MM1 transport checks with synthetic DNS, streams and TLS. No network access."""

import os
import socket
import ssl
from threading import Event
import unittest
from unittest.mock import patch

from goipcontrol import mmsc


HOST = 'mms.example.test'
ORIGIN = 'https://' + HOST
SIGNED = '/r/%2FA+1;v=1?key=private-value%3D%2B&x=a%20b'
URL = ORIGIN + SIGNED
V4 = '93.184.216.34'
V6 = '2606:4700:4700::1111'
PDU = b'\x8c\x84\x00\xff'
OK = b'HTTP/1.1 200 OK\r\nContent-Type: application/vnd.wap.mms-message\r\n'


def record(ip):
    family = socket.AF_INET6 if ':' in ip else socket.AF_INET
    return family, socket.SOCK_STREAM, socket.IPPROTO_TCP, '', (ip, 443)


class MmscTest(unittest.TestCase):
    def setUp(self):
        self.resolve = self.enterContext(patch.object(socket, 'getaddrinfo', return_value=[record(V4)]))
        self.socket = self.enterContext(patch.object(socket, 'socket'))
        self.raw = self.socket.return_value.__enter__.return_value
        self.tls = self.enterContext(patch.object(mmsc, 'tls_context')).return_value
        self.stream = self.tls.wrap_socket.return_value.__enter__.return_value

    def rejected(self, url=URL, origin=ORIGIN):
        with self.assertRaises(mmsc.MmscError) as caught:
            mmsc.fetch(url, origin)
        for token in ('private-value', HOST, V4, '://'):
            self.assertNotIn(token, str(caught.exception))
        return str(caught.exception)

    def test_preview_and_configuration_are_offline_and_normalize_only_the_origin(self):
        for value, normalized in [
            ('HTTPS://MMS.Example.Test:443/', ORIGIN),
            ('http://MMS.example.test:80', 'http://' + HOST),
            ('http://' + V4 + ':8080', 'http://' + V4 + ':8080'),
            ('https://[2606:4700:4700:0:0::1111]:8443/', f'https://[{V6}]:8443'),
        ]:
            self.assertEqual(mmsc.validate_origin(value), normalized)
            self.assertEqual(mmsc.validate_location(value.rstrip('/') + SIGNED), normalized)
        for suffix in ('?', '/?', '/path', '?secret', '/a%2fb', '/#'):
            self.assertRaises(ValueError, mmsc.validate_origin, ORIGIN + suffix)
        self.resolve.assert_not_called()
        self.socket.assert_not_called()

    def test_reject_unsafe_locations_before_dns(self):
        bad = [
            None, 123, '', '//mms.example.test', 'ftp://mms.example.test', 'https://', 'https:/mms.example.test',
            'https://u:private-value@' + HOST, 'https://@' + HOST, 'https://%6dms.example.test',
            'https://mms.example.test%40other.test', 'https://mms.example.test\\@other.test',
            'https://mms.example.test./', 'https://mms..test', 'https://-foo.test', 'https://mms-.test',
            'https://mms_t.test', 'https://mé.test', 'https://a.' + 'x'*64 + '.test',
            'https://localhost', 'https://a.local', 'https://a.localhost', 'https://a.internal', 'https://a.onion',
            'https://2130706433', 'http://0x7f.1', 'https://0177.0.0.1', 'http://[::1%25lo]',
            'http://[2606:4700:4700::1111]x', 'https://[' + V4 + ']', 'https://[v1.a]',
            'https://mms.example.test:0', ORIGIN + ':', ORIGIN + ':65536', ORIGIN + ':-1',
            ' ' + URL, '\t' + URL, URL + '\x7f', URL + '\r\nX:A', URL + ' ', URL + '\\', URL + '#',
            URL + '%', URL + '%1g', URL + '%00', URL + '%7f', URL + '%0d%0A', URL + '%5c',
            ORIGIN + '//other.test', ORIGIN + '/<bad>', URL + '"', ORIGIN + '/' + 'x'*4096,
        ]
        for value in bad:
            with self.subTest(value=value):
                self.assertRaises(ValueError, mmsc.validate_origin, value)
                self.assertRaises(ValueError, mmsc.validate_location, value)
                self.rejected(value)
        for equivalent in ('https://other.'+HOST, ORIGIN + '.other.test', 'http://'+HOST, ORIGIN+':8443'):
            self.rejected(equivalent + SIGNED)
        self.rejected(origin=URL)
        self.resolve.assert_not_called()
        self.socket.assert_not_called()

    def test_all_answers_and_ip_literals_must_be_public_unicast(self):
        for address in ('0.0.0.0', '127.1.2.3', '10.0.0.2', '169.254.169.254', '168.63.129.16',
                        '172.20.1.1', '192.168.10.1', '192.0.0.9', '192.88.99.1', '100.64.1.1',
                        '192.0.2.1', '198.19.0.1', '224.0.0.1', '255.255.255.255', '::', '::1',
                        '::ffff:127.0.0.1', '::ffff:8.8.8.8', '2001:db8::1', '64:ff9b::7f00:1',
                        '2002:7f00:1::1', 'fc00::1', 'fe80::a', 'fec0::1', 'ff00::1', '3fff::1'):
            with self.subTest(address=address):
                host = f'[{address}]' if ':' in address else address
                self.assertRaises(ValueError, mmsc.validate_origin, 'http://' + host)
                self.assertRaises(ValueError, mmsc.validate_location, 'https://' + host + SIGNED)
                self.resolve.return_value = [record(V4), record(address)]
                self.rejected()
        self.resolve.return_value = []
        self.rejected()
        self.resolve.side_effect = socket.gaierror(URL)
        self.rejected()
        self.socket.assert_not_called()

    def test_pinned_https_does_not_forward_credentials_and_preserves_signed_target(self):
        self.resolve.side_effect = [[record(V6), record(V4)], [record('127.0.0.1')]]
        self.stream.recv.side_effect = [OK[:5], OK[5:] + b'Set-Cookie: id=a\r\nContent-Length: 4\r\n\r\n', PDU]
        with patch.dict(os.environ, HTTPS_PROXY='http://user:pass@proxy.test/', ALL_PROXY='http://proxy.test'):
            self.assertEqual(mmsc.fetch('https://MMS.example.test:443' + SIGNED, ORIGIN), PDU)
        self.resolve.assert_called_once_with(HOST + '.', 443, type=socket.SOCK_STREAM)
        self.socket.assert_called_once_with(socket.AF_INET6, socket.SOCK_STREAM)
        self.raw.connect.assert_called_once_with((V6, 443))
        self.tls.wrap_socket.assert_called_once_with(self.raw, server_hostname=HOST, suppress_ragged_eofs=False)
        self.stream.sendall.assert_called_once()
        request = self.stream.sendall.call_args.args[0]
        self.assertTrue(request.startswith(b'GET ' + SIGNED.encode() + b' HTTP/1.1\r\n'))
        self.assertIn(b'\r\nHost: ' + HOST.encode() + b'\r\n', request)
        self.assertIn(b'\r\nAccept-Encoding: identity\r\n', request)
        for forbidden in (b'authorization', b'cookie', b'proxy', b'referer'):
            self.assertNotIn(forbidden, request.lower())
        self.raw.sendall.assert_not_called()
        self.rejected()
        self.socket.assert_called_once()

    def test_http_custom_port_ip_literals_and_chunked_response(self):
        origin = 'http://[' + V6 + ']:8080'
        self.raw.recv.side_effect = [b'HTTP/1.1 200 OK\r\nContent-Type: Application/Octet-Stream; version=1\r\n'
                                     b'Transfer-Encoding: chunked\r\n\r\n2\r\n' + PDU[:2],
                                     b'\r\n2\r\n' + PDU[2:] + b'\r\n0\r\n\r\n']
        self.assertEqual(mmsc.fetch(origin + '?k=v', origin + '/'), PDU)
        self.resolve.assert_not_called()
        self.raw.connect.assert_called_once_with((V6, 8080))
        self.tls.wrap_socket.assert_not_called()
        request = self.raw.sendall.call_args.args[0]
        self.assertTrue(request.startswith(b'GET /?k=v HTTP/1.1\r\n'))
        self.assertIn(b'\r\nHost: [' + V6.encode() + b']:8080\r\n', request)

    def test_tls_verification_and_no_plaintext_fallback(self):
        self.tls.wrap_socket.side_effect = ssl.SSLCertVerificationError(URL)
        self.rejected()
        self.socket.assert_called_once()
        self.raw.sendall.assert_not_called()
        self.stream.sendall.assert_not_called()
        self.socket.return_value.__exit__.assert_called_once()

    def test_refuse_redirects_unsupported_and_incomplete_http_responses(self):
        for packet in (
            b'HTTP/1.1 302 Found\r\nLocation: ' + URL.encode() + b'\r\n\r\n',
            b'HTTP/1.1 206 Partial Content\r\nContent-Type: application/octet-stream\r\n\r\n' + PDU,
            b'HTTP/1.1 200 OK\r\nContent-Type: text/html\r\n\r\n' + PDU,
            b'HTTP/1.1 200 OK\r\n\r\n' + PDU,
            OK + b'Content-Type: application/octet-stream\r\n\r\n' + PDU,
            OK + b'Content-Encoding: gzip\r\n\r\n' + PDU,
            OK + b'Content-Length: 0\r\n\r\n',
            OK + b'Content-Length: 5\r\n\r\n' + PDU,
            OK + b'Transfer-Encoding: chunked\r\nContent-Length: 4\r\n\r\n4\r\n' + PDU + b'\r\n0\r\n\r\n',
            OK + b'Transfer-Encoding: chunked\r\n\r\n4\r\n' + PDU,
            OK + b'X-Test: ' + b'x' * 32768,
            b'Invalid ' + URL.encode(),
        ):
            with self.subTest(packet=packet[:60]):
                self.socket.reset_mock()
                self.stream.reset_mock()
                self.stream.recv.side_effect = [packet, b'']
                self.rejected()
                self.socket.assert_called_once()
                self.stream.sendall.assert_called_once()

    def test_reject_large_content_length_before_body_and_bound_streaming_data(self):
        self.stream.recv.side_effect = [OK + b'Content-Length: 8388609\r\n\r\n']
        self.assertIn('8 MiB', self.rejected())
        self.stream.recv.assert_called_once()
        block = bytes(65536)
        self.stream.recv.side_effect = [OK + b'Content-Length: 8388608\r\n\r\n'] + [block] * 128
        self.assertEqual(len(mmsc.fetch(URL, ORIGIN)), 8388608)
        self.stream.recv.side_effect = [OK + b'\r\n'] + [block] * 128 + [b'x']
        self.assertIn('8 MiB', self.rejected())

    def test_timeout_includes_slow_headers_and_every_read(self):
        now = 100

        def trickle(size):
            nonlocal now
            now += 4
            return b'x'

        self.stream.recv.side_effect = trickle
        with patch.object(mmsc, 'monotonic', side_effect=lambda: now):
            self.assertIn('timed out', self.rejected())
        self.assertEqual(self.stream.recv.call_count, 4)
        self.assertEqual(self.stream.settimeout.call_args.args, (3,))

    def test_dns_timeout_never_opens_a_late_connection(self):
        release = Event()
        done = Event()

        def slow(*args, **kwargs):
            release.wait(2)
            done.set()
            return [record(V4)]

        self.resolve.side_effect = slow
        try:
            with patch.object(mmsc, 'TIMEOUT', 0.02):
                self.assertIn('timed out', self.rejected())
        finally:
            release.set()
        self.assertTrue(done.wait(2))
        self.socket.assert_not_called()
