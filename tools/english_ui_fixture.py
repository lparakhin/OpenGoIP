"""Start an isolated local portal for the English DOM smoke test."""
from pathlib import Path
import argparse
import json
import secrets
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from portal.db import initialize, connect, add_user
from portal.http import Server

def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--state', required=True)
    args = parser.parse_args()
    state = Path(args.state)
    state.mkdir(parents=True, exist_ok=True)
    database = state / 'portal.db'
    initialize(database)
    password = secrets.token_urlsafe(24)
    connection = connect(database)
    add_user(connection, 'englishqa', password, 'admin')
    connection.close()
    server = Server(('127.0.0.1', 0), database)
    credentials = state / 'fixture.json'
    credentials.write_text(json.dumps({'url': 'http://127.0.0.1:' + str(server.server_port),
                                       'username': 'englishqa', 'password': password}))
    credentials.chmod(0o600)
    try:
        server.serve_forever()
    finally:
        server.server_close()

if __name__ == '__main__':
    main()
