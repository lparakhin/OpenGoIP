"""Run unittest with source annotations for the GitHub Actions checks page."""

import re
import traceback
import unittest
from pathlib import Path


ROOT = Path(__file__).resolve().parents[1]


class AnnotatedResult(unittest.TextTestResult):
    def annotate(self, test, err):
        # Do not put exception messages, test parameters or source lines in annotations.
        frames = []
        for frame in traceback.extract_tb(err[2]):
            path = Path(frame.filename).resolve()
            if path.is_relative_to(ROOT) and path.relative_to(ROOT).parts[0] in (
                    'tests_postgres', 'tests', 'goipcontrol', 'goipcore', 'portal'):
                frames.append((path.relative_to(ROOT).as_posix(), frame.lineno))
        origin = next((f for f in reversed(frames) if f[0].startswith('tests_postgres/')), None)
        location = f' file={origin[0]},line={origin[1]}' if origin else ''
        name = test.id().split(' ', 1)[0]
        trace = ' '.join(f'{path}:{line}' for path, line in frames[-6:])
        description = re.sub(r'[^a-zA-Z0-9._:/ -]', '_', f'{name} {err[0].__name__} {trace}')
        print(f'\n::error{location}::{description}', flush=True)

    def addError(self, test, err):
        super().addError(test, err)
        self.annotate(test, err)

    def addFailure(self, test, err):
        super().addFailure(test, err)
        self.annotate(test, err)

    def addSubTest(self, test, subtest, err):
        super().addSubTest(test, subtest, err)
        if err is not None:
            self.annotate(test, err)


if __name__ == '__main__':
    unittest.main(module=None, testRunner=unittest.TextTestRunner(verbosity=2, resultclass=AnnotatedResult))
