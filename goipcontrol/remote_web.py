"""Separate ASGI origin and reverse-web broker for offline RADMIN fixtures."""
import asyncio
from contextlib import asynccontextmanager
from dataclasses import dataclass, field
import re
import time
from urllib.parse import parse_qs

import h11
import psycopg
from fastapi import FastAPI, Request
from starlette.responses import HTMLResponse, PlainTextResponse, Response

from goipcore.remote import RadminStream, WIRE_ID
from portal.resources import APIError

from . import remote_http as http
from .remote_lease import LeaseAuthority


COOKIE = '__Host-goip_remote'
DEVICE_HOST = re.compile(r'[a-z0-9](?:[a-z0-9-]{0,61}[a-z0-9])?\.test')


@dataclass(frozen=True)
class Admission:
    device_id: str
    wire_id: str
    key: bytes = field(repr=False)
    host: str
    authorization: bytes | None = field(default=None, repr=False)

    def __post_init__(self):
        if (not self.device_id or not WIRE_ID.fullmatch(self.wire_id) or not self.key
                or not DEVICE_HOST.fullmatch(self.host)):
            raise ValueError('Invalid offline remote device profile')
        if self.authorization is not None and not re.fullmatch(rb'Basic [A-Za-z0-9+/=]{1,512}', self.authorization):
            raise ValueError('Invalid offline device authorization')


class OfflineBroker:
    def __init__(self, admissions):
        self.devices = {admission.device_id: admission for admission in admissions}
        self.idle = {}
        self.active = {}
        self.cookies = {}
        self.closed = False

    async def register(self, device_id, transport):
        device = self.devices.get(device_id)
        if device is None or self.closed:
            await transport.close()
            raise ValueError('Unknown offline remote device')
        stream = await RadminStream.accept(transport, device.wire_id, device.key)
        if self.closed:
            await stream.close()
            raise ValueError('The remote web broker is closed')
        previous = self.idle.get(device_id)
        self.idle[device_id] = stream, time.monotonic()
        if previous:
            await previous[0].close()

    async def close(self):
        self.closed = True
        streams = [stream for stream, _ in self.idle.values()] + list(self.active.values())
        self.idle.clear()
        self.cookies.clear()
        await asyncio.gather(*(stream.close() for stream in streams))

    async def _watch(self, authorize):
        while await authorize():
            await asyncio.sleep(0.10)
        raise APIError(403, 'The remote web lease ended')

    async def fetch(self, remote_id, device_id, authorize, method, target, body, content_type):
        if self.closed or remote_id in self.active:
            raise APIError(503, 'The remote web session is busy')
        now = time.monotonic()
        self.cookies = {key: (jar, last) for key, (jar, last) in self.cookies.items()
                        if key in self.active or now - last < 300}
        if remote_id not in self.cookies and len(self.cookies) >= 64:
            raise APIError(503, 'The remote web broker is busy')
        available = self.idle.pop(device_id, None)
        if available is None:
            raise APIError(503, 'The device has no waiting reverse connection')
        stream, registered = available
        self.active[remote_id] = stream
        tasks = []
        try:
            if now - registered > 300:
                raise APIError(503, 'The waiting reverse connection expired')
            if not await authorize(start=True):
                raise APIError(403, 'The remote web lease ended')
            jar, _ = self.cookies.get(remote_id, (http.DeviceCookies(), now))
            self.cookies[remote_id] = jar, now
            exchange = asyncio.create_task(http.exchange(stream, self.devices[device_id], method, target, body,
                                                         content_type, jar))
            guard = asyncio.create_task(self._watch(authorize))
            tasks.extend((exchange, guard))
            async with asyncio.timeout(10):
                finished, _ = await asyncio.wait(tasks, return_when=asyncio.FIRST_COMPLETED)
                if guard in finished:
                    guard.result()
                result = exchange.result()
                if not await authorize(touch=True):
                    raise APIError(403, 'The remote web lease ended')
                return result
        except APIError as error:
            if error.status == 403:
                self.cookies.pop(remote_id, None)
            raise
        finally:
            for task in tasks:
                task.cancel()
            await asyncio.gather(*tasks, return_exceptions=True)
            try:
                await stream.close()
            finally:
                self.active.pop(remote_id, None)


async def body_bytes(request, limit):
    data = bytearray()
    async with asyncio.timeout(5):
        async for chunk in request.stream():
            if len(data) + len(chunk) > limit:
                raise APIError(413, 'The remote web request is too large')
            data.extend(chunk)
    return bytes(data)


def only_header(request, name):
    values = request.headers.getlist(name)
    if len(values) > 1:
        raise APIError(400, 'Ambiguous remote web header')
    return values[0] if values else ''


def create_remote_lab_app(settings, config, broker):
    authority = LeaseAuthority(settings)

    @asynccontextmanager
    async def lifespan(_app):
        try:
            yield
        finally:
            await broker.close()

    app = FastAPI(openapi_url=None, docs_url=None, redoc_url=None, redirect_slashes=False, lifespan=lifespan)

    async def web(request: Request):
        try:
            if request.scope['scheme'] != 'https':
                raise APIError(403, 'HTTPS is required for remote web access')
            remote_id = config.remote_id(only_header(request, 'host'))
            origin = only_header(request, 'origin')
            if request.url.path == '/_goip/bootstrap':
                if (request.method != 'POST' or origin != config.portal_origin
                        or only_header(request, 'content-type').partition(';')[0] != 'application/x-www-form-urlencoded'):
                    raise APIError(403, 'The remote web grant requires the portal origin')
                fields = parse_qs((await body_bytes(request, 256)).decode('ascii'), strict_parsing=True)
                codes = fields.get('code', [])
                token = await asyncio.to_thread(authority.redeem, remote_id, codes[0]) if (
                    fields.keys() == {'code'} and len(codes) == 1
                ) else None
                if token is None:
                    raise APIError(403, 'The remote web grant is invalid or expired')
                result = HTMLResponse('<!doctype html><title>Remote web</title><a href="/">Open device</a>',
                                      headers=http.POLICY)
                result.set_cookie(COOKIE, token, path='/', secure=True, httponly=True, samesite='strict')
                return result
            if request.method == 'POST' and origin != config.origin(remote_id):
                raise APIError(403, 'The remote web form requires the session origin')
            if request.headers.get('upgrade'):
                raise APIError(403, 'Protocol upgrade is unavailable')
            token = request.cookies.get(COOKIE, '')

            async def authorize(**options):
                return await asyncio.to_thread(authority.authorize, remote_id, token, **options)

            device_id = await authorize()
            if device_id is None:
                raise APIError(403, 'The remote web lease is invalid or expired')
            raw_path = request.scope.get('raw_path') or request.scope['path'].encode('ascii')
            query = request.scope['query_string']
            target = (raw_path + (b'?' + query if query else b'')).decode('ascii')
            http.target_path(target)
            body = await body_bytes(request, http.REQUEST_LIMIT)
            content_type = only_header(request, 'content-type')
            status, headers, payload = await broker.fetch(remote_id, device_id, authorize, request.method,
                                                         target, body, content_type)
            return Response(payload, status_code=status, headers=headers)
        except APIError as error:
            return PlainTextResponse(error.message, status_code=error.status, headers=http.POLICY)
        except psycopg.Error:
            return PlainTextResponse('Remote web storage is unavailable', status_code=503, headers=http.POLICY)
        except (ValueError, h11.ProtocolError, ConnectionError, TimeoutError):
            return PlainTextResponse('The remote web exchange was rejected', status_code=502, headers=http.POLICY)

    app.add_api_route('/{path:path}', web, methods=list(http.METHODS), include_in_schema=False)
    return app
