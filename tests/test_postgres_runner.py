"""GitHub Actions receives locations without fixture data or exception text."""

from contextlib import redirect_stdout
from io import StringIO
import unittest

from tools.postgres_tests import AnnotatedResult


class PostgresRunnerTests(unittest.TestCase):
    def test_failed_checks_keep_the_failure_and_annotate_only_the_location(self):
        class Fixture(unittest.TestCase):
            def test_error(self):
                raise ValueError('confidential fixture value')

            def test_failure(self):
                self.fail('confidential assertion text')

            def test_subtest(self):
                with self.subTest(payload='confidential parameter'):
                    self.fail('confidential subtest assertion')

        output = StringIO()
        runner = unittest.TextTestRunner(stream=StringIO(), resultclass=AnnotatedResult)
        with redirect_stdout(output):
            result = runner.run(unittest.defaultTestLoader.loadTestsFromTestCase(Fixture))
        self.assertFalse(result.wasSuccessful())
        self.assertEqual((len(result.errors), len(result.failures)), (1, 2))
        messages = output.getvalue()
        self.assertEqual(messages.count('::error'), 3)
        self.assertIn('test_error ValueError', messages)
        self.assertIn('test_failure AssertionError', messages)
        self.assertIn('test_subtest AssertionError', messages)
        self.assertIn('tests/test_postgres_runner.py:', messages)
        self.assertNotIn('confidential', messages)
