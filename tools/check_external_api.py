"""Validate HTTP samples against the published token contract in a temporary PostgreSQL schema.

Use the PostgreSQL test environment with jsonschema 4.x. This is an optional
development check. The package is not required on the application server.
"""
import json
from pathlib import Path
import sys
import unittest

from jsonschema import Draft202012Validator

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT), str(ROOT / 'tests_postgres'), str(ROOT / 'tests')]
from test_service_api import ServiceAPI

DOCUMENT = json.loads((ROOT / 'docs/openapi-external.json').read_text(encoding='utf-8'))


class ContractSamples(ServiceAPI):
    covered = set()

    def check_schema(self, schema, value, context):
        validator = Draft202012Validator({'components': DOCUMENT['components'], **schema})
        for failure in validator.iter_errors(value):
            # A failed sample can contain credentials. Report the field and the rule only.
            self.fail(f'{context} {failure.json_path} violates {failure.validator}')

    def validate_http(self, method, route, status, result, data=None):
        parts = route.split('/')
        path = '/api/v1/' + route
        if path not in DOCUMENT['paths']:
            parts[1] = '{id}'
            path = '/api/v1/' + '/'.join(parts)
        operation = DOCUMENT['paths'][path][method]
        key = f'{method.upper()} {path}'
        schema = operation['responses'][str(status)]['content']['application/json']['schema']
        self.check_schema(schema, result, f'{key} response {status}')
        if method == 'post' and status < 300:
            schema = operation['requestBody']['content']['application/json']['schema']
            self.check_schema(schema, data, f'{key} request')
        self.covered.add((method, path))
        return result

    def get(self, route, auth=None, status=200, **query):
        result = super().get(route, auth, status, **query)
        return self.validate_http('get', route, status, result)

    def send(self, route, data, status=200, auth=None, key=None):
        result = super().send(route, data, status, auth, key)
        return self.validate_http('post', route, status, result, data)


def main():
    for schema in DOCUMENT['components']['schemas'].values():
        Draft202012Validator.check_schema(schema)
    suite = unittest.defaultTestLoader.loadTestsFromTestCase(ContractSamples)
    if not unittest.TextTestRunner(verbosity=2).run(suite).wasSuccessful():
        return 1
    expected = {(method, path) for path, methods in DOCUMENT['paths'].items() for method in methods}
    print(f'Checked JSON samples for {len(ContractSamples.covered)} operations.')
    if missing := expected - ContractSamples.covered:
        print('Missing HTTP samples', sorted(missing))
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main())
