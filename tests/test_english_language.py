"""English system text must not alter multilingual message payload support."""
from pathlib import Path
import http.client
import json
import tempfile
import threading
import unittest
from portal.db import initialize
from portal.http import Server

class EnglishLanguageTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.directory = tempfile.TemporaryDirectory()
        database = Path(cls.directory.name) / 'portal.db'
        initialize(database)
        cls.server = Server(('127.0.0.1', 0), database)
        cls.thread = threading.Thread(target=cls.server.serve_forever, daemon=True)
        cls.thread.start()

    @classmethod
    def tearDownClass(cls):
        cls.server.shutdown()
        cls.server.server_close()
        cls.thread.join()
        cls.directory.cleanup()

    def request(self, path):
        client = http.client.HTTPConnection('127.0.0.1', self.server.server_port)
        client.request('GET', path)
        result = client.getresponse()
        response = result.status, dict(result.getheaders()), result.read().decode()
        client.close()
        return response

    def test_english_document_and_response_language(self):
        status, headers, text = self.request('/')
        self.assertEqual(status, 200)
        self.assertEqual(headers.get('Content-Language'), 'en')
        self.assertIn('lang="en"', text)

    def test_english_session_error(self):
        status, headers, text = self.request('/api/v1/me')
        self.assertEqual(status, 401)
        self.assertEqual(headers.get('Content-Language'), 'en')
        self.assertEqual(json.loads(text)['error'], 'Sign in to the portal')

    def test_portal_system_sources_remain_english(self):
        root = Path(__file__).resolve().parents[1] / 'portal'
        for path in root.iterdir():
            if path.suffix in {'.html', '.js', '.py'}:
                self.assertNotRegex(path.read_text(), r'[\u0400-\u04ff]', path.name)
