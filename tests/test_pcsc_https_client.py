"""Use a terminal fixture. Do not open a reader or a network socket."""
import unittest
from unittest.mock import Mock

from goipcore.pcsc_https_client import CardSessionError, ReaderClient, Transport


class ClientTests(unittest.TestCase):
    def setUp(self):
        self.card = Mock()
        self.card.presence.return_value = ('present', 4)
        self.card.reset.return_value = bytes.fromhex('3b00')
        self.card.transmit.return_value = bytes.fromhex('12349000')
        self.post = Mock(return_value={'connection_epoch': 8, 'source_id': 'remote'})
        self.client = ReaderClient(self.post, self.card)
        self.client.start('test', 'reader', 'linux')
        self.assertEqual(self.post.call_args.args[0], 'pcsc-agents/test/sessions')

    def command(self, operation, lease=9):
        command = {'operation': operation, 'request_id': 'req', 'generation': 1, 'timeout_ms': 1000}
        if operation == 'transmit':
            command['data'] = '00b0000002'
        self.post.side_effect = [{'lease': lease, 'command': command}, {'accepted': True}]
        self.client.poll()
        return self.post.call_args.args

    def test_terminal_ownership(self):
        path, reply, key = self.command('reset')
        self.assertEqual((path, key), ('pcsc-readers/remote/reply', 'req'))
        self.assertEqual(reply, dict(connection_epoch=8, card_epoch=1, request_id='req',
                                     status='ok', protocol='T=0', data='3b00'))
        self.assertEqual(self.command('transmit')[1]['data'], '12349000')
        self.card.transmit.assert_called_once_with(bytes.fromhex('00b0000002'))
        self.assertEqual(self.command('transmit', 10)[1]['status'], 'error')
        self.card.transmit.assert_called_once()
        self.assertIsNone(self.client.lease)

    def test_same_atr_changed_during_io(self):
        self.command('reset')
        self.card.presence.side_effect = [('present', 4), ('present', 4), ('present', 6)]
        with self.assertRaises(CardSessionError):
            self.command('transmit')
        self.assertEqual(self.post.call_args.args[0], 'pcsc-readers/remote/exchange')
        self.assertIsNone(self.client.lease)
        with self.assertRaises(ValueError):
            self.client.poll()
        self.card.transmit.assert_called_once()

    def test_epoch_changes_and_lost_reply(self):
        self.command('reset')
        self.card.presence.return_value = ('present', 6)
        self.post.side_effect = [{'lease': None, 'command': None}]
        self.client.poll()
        self.assertEqual(self.post.call_args.args[1]['card_epoch'], 2)
        self.assertEqual(self.post.call_args.args[2], '8-2')
        self.assertIsNone(self.client.lease)
        self.post.side_effect = [{'lease': 11, 'command': dict(operation='reset', request_id='new',
                                                              timeout_ms=1000)}, TimeoutError()]
        with self.assertRaises(TimeoutError):
            self.client.poll()
        with self.assertRaises(ValueError):
            self.client.poll()
        self.assertEqual(self.card.reset.call_count, 2)

    def test_https_origin_only(self):
        for url in ('http://example.test', 'https://user@example.test', 'https://example.test/?x=1',
                    'https://example.test:443/other'):
            with self.assertRaises(ValueError):
                Transport(url, 'placeholder')
