"""One outbound HTTPS reader. Embed ReaderClient with your terminal's card adapter."""
import argparse
from http.client import HTTPException, HTTPSConnection
import json
import os
import re
import ssl
import sys
from time import monotonic, sleep
from typing import Protocol
from urllib.parse import urlsplit
from uuid import uuid4

from .card_transport import ATR, CardSessionError, response_apdu, short_apdu
from .pcsc import SystemPcsc


class Terminal(Protocol):
    def presence(self) -> tuple[str, int]:
        """Return state and a change counter. Count replacements with the same ATR."""
        ...

    def reset(self) -> bytes:
        """Reserve the local card exclusively. Reset it and return its T=0 ATR."""
        ...

    def transmit(self, apdu: bytes) -> bytes: ...
    def release(self) -> None: ...


class LocalReader:
    """Standalone PC/SC adapter. An embedded client can supply its own Terminal."""
    def __init__(self, name):
        self.name = name
        self.driver = SystemPcsc()
        self.handle = None

    def presence(self):
        reader = self.driver.watch({self.name: 0}).get(self.name)
        if not reader or not reader.available:
            return 'unavailable', 0
        return ('present' if reader.present else 'empty'), reader.event

    def reset(self):
        if self.handle is None:
            self.handle = self.driver.connect(self.name)
        info = self.driver.reset(self.handle, 'warm')
        if info.protocol != 1:
            raise CardSessionError('Unsupported protocol')
        return info.atr

    def transmit(self, apdu):
        return self.driver.transmit(self.handle, apdu)

    def release(self):
        if self.handle:
            handle, self.handle = self.handle, None
            self.driver.disconnect(handle)


class Transport:
    """Verify the server. Do not follow redirects or repeat ambiguous requests."""
    def __init__(self, origin, token, ca=None):
        url = urlsplit(origin)
        if (url.scheme != 'https' or not url.hostname or url.username is not None
                or url.path not in ('', '/') or url.query or url.fragment or not token):
            raise ValueError('Set an HTTPS origin and a reader token')
        self.http = HTTPSConnection(url.hostname, url.port, timeout=6, context=ssl.create_default_context(cafile=ca))
        self._token = token

    def post(self, path, body, key):
        self.http.request('POST', '/api/v1/' + path, json.dumps(body).encode(), {
            'Authorization': 'Bearer ' + self._token, 'Content-Type': 'application/json',
            'Idempotency-Key': key, 'Cache-Control': 'no-store'})
        reply = self.http.getresponse()
        if reply.status != 200:
            self.http.close()
            raise ConnectionError(f'HTTPS status {reply.status}')
        return json.loads(reply.read(8192))


def identifier(value):
    if not isinstance(value, str) or not re.fullmatch('[a-zA-Z0-9_-]{1,64}', value):
        raise ValueError('Invalid identifier')
    return value


class ReaderClient:
    """Run on a single owner thread. Never repeat a card operation on timeout."""
    def __init__(self, post, terminal: Terminal):
        self.post, self.terminal = post, terminal
        self.lease = self.presence = self.path = None
        self.card_epoch = self.sequence = 0

    def start(self, agent, reader, platform):
        self.close()
        result = self.post(f'pcsc-agents/{identifier(agent)}/sessions',
                           {'reader_id': identifier(reader), 'os': platform}, uuid4().hex)
        self.path = 'pcsc-readers/' + identifier(result['source_id'])
        self.epoch = result['connection_epoch']
        self.presence = None
        self.card_epoch = self.sequence = 0

    def release(self):
        self.lease = None
        self.terminal.release()

    def close(self):
        self.path = None
        self.release()

    def poll(self):
        if self.path is None:
            raise ValueError('Start a new session')
        try:
            self._poll()
        except BaseException:
            self.close()
            raise

    def _poll(self):
        presence = self.terminal.presence()
        if presence != self.presence:
            self.release()
            self.card_epoch += 1
            self.presence = presence
        epochs = {'connection_epoch': self.epoch, 'card_epoch': self.card_epoch}
        self.sequence += 1
        page = self.post(self.path + '/exchange',
                         dict(epochs, sequence=self.sequence, state=presence[0], wait_ms=1000),
                         f'{self.epoch}-{self.sequence}')
        command = page['command']
        if page['lease'] != self.lease:
            self.release()
        if not command:
            return
        deadline = monotonic() + command['timeout_ms'] / 1000
        request = identifier(command['request_id'])
        if (not page['lease'] or presence[0] != 'present' or command['timeout_ms'] <= 0
                or self.terminal.presence() != presence):
            raise CardSessionError('The card or lease changed')
        answer = dict(epochs, request_id=request, status='ok')
        try:
            if command['operation'] == 'reset':
                atr = self.terminal.reset()
                if ATR.parse(atr).protocols != {0}:
                    raise CardSessionError('Unsupported ATR')
                answer.update(protocol='T=0', data=atr.hex())
                self.lease = page['lease']
            elif command['operation'] == 'transmit' and self.lease == page['lease']:
                apdu = short_apdu(bytes.fromhex(command['data']))
                answer['data'] = response_apdu(self.terminal.transmit(apdu)).hex()
            else:
                raise CardSessionError('No matching reset')
        except (CardSessionError, ValueError, OSError):
            self.release()
            answer = dict(epochs, request_id=request, status='error')
        if self.terminal.presence() != presence or monotonic() >= deadline:
            raise CardSessionError('The card changed or timed out')
        if not self.post(self.path + '/reply', answer, request)['accepted']:
            raise CardSessionError('Unconfirmed reply')


def main():
    parser = argparse.ArgumentParser(description='Connect a local PC/SC reader to OpenGoIP.')
    for field in ('agent', 'reader', 'name'):
        parser.add_argument('--' + field, required=True)
    parser.add_argument('--ca')
    args = parser.parse_args()
    try:
        transport = Transport(os.environ['OPENGOIP_URL'], os.environ['OPENGOIP_TOKEN'], args.ca)
        client = ReaderClient(transport.post, LocalReader(args.name))
        try:
            client.start(args.agent, args.reader, 'windows' if sys.platform == 'win32' else 'linux')
            while True:
                started = monotonic()
                client.poll()
                sleep(max(0, .06 - (monotonic() - started)))
        finally:
            client.close()
            transport.http.close()
    except KeyboardInterrupt:
        return
    except (OSError, HTTPException, RuntimeError, KeyError, ValueError, TypeError):
        sys.exit('Reader stopped. Check the HTTPS session, card and reader. Start a new session.')


if __name__ == '__main__':
    main()
