"""Serve the original device pages on the native remote web origin."""

import asyncio
from dataclasses import dataclass, field
from datetime import UTC, datetime
from html import escape
from html.parser import HTMLParser
import re
from urllib.parse import parse_qs, urljoin
from weakref import WeakValueDictionary

import h11
import psycopg
from fastapi import FastAPI, Request
from starlette.responses import PlainTextResponse, RedirectResponse

from portal.resources import APIError

from . import device_identity, gateway_uptime
from . import remote_http as http
from .remote_lease import LeaseAuthority, lease_path
from .remote_web import body_bytes, only_header
from .simbank_observations import STATUS_PATH, parse_status


COOKIE = '__Secure-goip_remote'
PATH = re.compile(r'/device/([0-9a-f]{32})(/.*)')
CARD_STATUS = '/_goip/sim-slots'
DEVICE_INFO = '/_goip/device-info'
VIEWS = {'web':'', 'sim-slots':CARD_STATUS[1:], 'device-info':DEVICE_INFO[1:]}
BASIC = re.compile(r'Basic [A-Za-z0-9+/=]{1,1024}', re.IGNORECASE)
DEVICE_HOST = re.compile(r'[a-z0-9](?:[a-z0-9.-]{0,251}[a-z0-9])?(?::[0-9]{1,5})?')
POLICY = {**http.POLICY, 'X-Frame-Options': 'SAMEORIGIN', 'Referrer-Policy': 'same-origin'}
POLICY['Content-Security-Policy'] = POLICY['Content-Security-Policy'].replace(
    "frame-ancestors 'none'", "frame-src 'self'; frame-ancestors 'self'",
)
URL_ATTRIBUTES = frozenset(('href', 'src', 'action', 'formaction', 'poster', 'background'))
REFRESH = re.compile(r'(\d{1,4})\s*;\s*url\s*=\s*(.+)', re.IGNORECASE)


class DevicePage(HTMLParser):
    def __init__(self, host, target, prefix):
        super().__init__(convert_charrefs=False)
        self.host, self.target, self.prefix = host, target, prefix
        self.output = []

    def route(self, value):
        if value.startswith('#'):
            return value
        try:
            path = http.redirect(self.host, self.target, urljoin(self.target, value))
        except ValueError:
            return None
        return self.prefix + path.lstrip('/')

    def tag(self, name, attrs, end):
        if name == 'base':
            return
        if name == 'meta' and any(
            key == 'http-equiv' and (value or '').lower() == 'refresh' for key, value in attrs
        ):
            refresh = REFRESH.fullmatch(dict(attrs).get('content') or '')
            if refresh and (target := self.route(refresh[2].strip().strip("'\""))):
                self.output.append(f'<meta http-equiv="refresh" content="{refresh[1]};url={escape(target, quote=True)}">')
            return
        rendered = ['<' + name]
        for key, value in attrs:
            if key in URL_ATTRIBUTES and value is not None:
                value = self.route(value)
                if value is None:
                    if key not in ('action', 'formaction'):
                        continue
                    value = 'about:blank'
            rendered.append(' ' + key + ('="' + escape(value, quote=True) + '"' if value is not None else ''))
        self.output.append(''.join(rendered) + end)

    def handle_starttag(self, tag, attrs):
        self.tag(tag, attrs, '>')

    def handle_startendtag(self, tag, attrs):
        self.tag(tag, attrs, '/>')

    def handle_endtag(self, tag):
        self.output.append(f'</{tag}>')

    def handle_data(self, data):
        self.output.append(data)

    def handle_entityref(self, name):
        self.output.append(f'&{name};')

    def handle_charref(self, name):
        self.output.append(f'&#{name};')

    def handle_decl(self, decl):
        if decl.lower().startswith('doctype '):
            self.output.append(f'<!{decl}>')


class TcpStream:
    def __init__(self, reader, writer):
        self.reader, self.writer = reader, writer
        self.closed = asyncio.Event()

    def online(self):
        return not self.reader.at_eof() and not self.writer.is_closing()

    async def read(self, size):
        return await self.reader.read(size)

    async def write(self, packet):
        self.writer.write(packet)
        await self.writer.drain()
        return len(packet)

    async def close(self):
        self.writer.close()
        self.closed.set()


@dataclass(frozen=True)
class Endpoint:
    host: str
    authorization: bytes | None = field(repr=False)


class NativeBroker:
    def __init__(self):
        self.idle = {}
        self.active = set()
        self.waiting = asyncio.Condition()
        self.device_locks = WeakValueDictionary()
        self.cookies = {}

    async def park(self, identity, stream, host):
        device_id, _ = identity
        try:
            async with self.waiting:
                previous = self.idle.get(device_id)
                self.idle[device_id] = (identity, stream, host)
                self.waiting.notify_all()
            if previous:
                await previous[1].close()
            async with asyncio.timeout(1800):
                while (entry := self.idle.get(device_id)) and entry[1] is stream:
                    if not stream.transport.online():
                        return
                    try:
                        await asyncio.wait_for(stream.transport.closed.wait(), 0.5)
                        return
                    except TimeoutError:
                        pass
                # A user stream owns the socket after handoff. It closes the transport.
                await stream.transport.closed.wait()
        finally:
            async with self.waiting:
                if (entry := self.idle.get(device_id)) and entry[1] is stream:
                    self.idle.pop(device_id)
            await stream.close()

    async def take(self, identity):
        device_id, _ = identity
        async with self.waiting:
            while True:
                if (entry := self.idle.get(device_id)) and entry[0] == identity:
                    self.idle.pop(device_id)
                    if entry[1].transport.online():
                        return entry[1], entry[2]
                    await entry[1].close()
                await self.waiting.wait()

    async def close(self):
        await asyncio.gather(*(entry[1].close() for entry in self.idle.values()),
                             *(stream.close() for stream in self.active))

    async def fetch(self, remote_id, identity, authorize, method, target, body, content_type, authorization):
        lock = self.device_locks.setdefault(identity[0], asyncio.Lock())
        try:
            async with asyncio.timeout(15), lock:
                return await self.exchange(remote_id, identity, authorize, method, target,
                                           body, content_type, authorization)
        except TimeoutError as error:
            raise APIError(503, 'No response from the device. Check that Remote Control is connected.') from error

    async def exchange(self, remote_id, identity, authorize, method, target, body, content_type, authorization):
        if await authorize() != identity:
            raise APIError(403, 'The remote web lease ended')
        stream, host = await self.take(identity)
        self.active.add(stream)

        async def watch_lease():
            while await authorize() == identity:
                await asyncio.sleep(0.25)
            raise APIError(403, 'The remote web lease ended')

        tasks = []
        try:
            if await authorize() != identity:
                raise APIError(403, 'The remote web lease ended')
            # Keep the device's cookies in the broker for the lifetime of this lease.
            now = asyncio.get_running_loop().time()
            self.cookies = {key: value for key, value in self.cookies.items() if now - value[1] < 300}
            if remote_id not in self.cookies and len(self.cookies) >= 64:
                raise APIError(503, 'The remote web broker is busy')
            jar, _ = self.cookies.get(remote_id, (http.DeviceCookies(), now))
            self.cookies[remote_id] = jar, now
            endpoint = Endpoint(host, authorization)
            exchange = asyncio.create_task(http.exchange(
                stream, endpoint, method, target, body, content_type, jar, basic_realm=remote_id,
            ))
            guard = asyncio.create_task(watch_lease())
            tasks.extend((exchange, guard))
            done, _ = await asyncio.wait(tasks, return_when=asyncio.FIRST_COMPLETED)
            if guard in done:
                guard.result()
            result = exchange.result()
            if await authorize(start=True) != identity:
                raise APIError(403, 'The remote web lease ended')
            return host, result
        finally:
            for task in tasks:
                task.cancel()
            await asyncio.gather(*tasks, return_exceptions=True)
            self.active.discard(stream)
            await stream.close()


def device_host(value):
    host = value.strip().lower()
    return host if DEVICE_HOST.fullmatch(host) else 'goip.local'


def create_app(settings, config, broker):
    authority = LeaseAuthority(settings, native=True)
    app = FastAPI(openapi_url=None, docs_url=None, redoc_url=None, redirect_slashes=False)

    def check_host(request):
        if request.scope['scheme'] != 'https' or only_header(request, 'host') != config.web_host:
            raise APIError(403, 'Use the HTTPS remote web address')

    @app.get('/_goip/ready')
    async def ready(request: Request):
        try:
            check_host(request)
            return PlainTextResponse('RADMIN ready', headers=POLICY)
        except APIError as error:
            return PlainTextResponse(error.message, status_code=error.status, headers=POLICY)

    @app.post('/_goip/bootstrap')
    async def bootstrap(request: Request):
        try:
            check_host(request)
            if (only_header(request, 'origin') != config.portal_origin
                    or only_header(request, 'content-type').partition(';')[0] != 'application/x-www-form-urlencoded'):
                raise APIError(403, 'The remote web grant requires the portal origin')
            data = parse_qs((await body_bytes(request, 256)).decode('ascii'), strict_parsing=True)
            view = data.pop('view', ['web'])
            if (data.keys() != {'id', 'code'} or len(data['id']) != 1 or len(data['code']) != 1
                    or len(view) != 1 or view[0] not in VIEWS):
                raise APIError(403, 'The remote web grant is invalid or expired')
            remote_id = data['id'][0]
            path = lease_path(remote_id)
            token = await asyncio.to_thread(authority.redeem, remote_id, data['code'][0])
            if not token:
                raise APIError(403, 'The remote web grant is invalid or expired')
            result = RedirectResponse(
                path + VIEWS[view[0]], status_code=303, headers=POLICY,
            )
            result.set_cookie(COOKIE, token, path=path, secure=True, httponly=True, samesite='strict', max_age=300)
            return result
        except APIError as error:
            return PlainTextResponse(error.message, status_code=error.status, headers=POLICY)
        except (ValueError, TimeoutError):
            return PlainTextResponse('The remote web grant is invalid', status_code=400, headers=POLICY)
        except psycopg.Error:
            return PlainTextResponse('Remote web storage is unavailable', status_code=503, headers=POLICY)

    async def web(request: Request):
        try:
            check_host(request)
            raw = request.scope['raw_path'].decode('ascii')
            match = PATH.fullmatch(raw)
            if not match:
                raise APIError(404, 'Remote session not found')
            if request.method == 'POST' and only_header(request, 'origin') != config.origin(match[1]):
                raise APIError(403, 'The remote web form requires the session origin')
            if request.headers.get('upgrade'):
                raise APIError(403, 'Protocol upgrade is unavailable')
            remote_id = match[1]
            prefix = lease_path(remote_id)
            token = request.cookies.get(COOKIE, '')
            query = request.scope['query_string']
            bank_status = match[2] == CARD_STATUS
            info_status = match[2] == DEVICE_INFO
            if (bank_status or info_status) and (request.method != 'GET' or query):
                raise APIError(405, 'Use the status action in the portal')

            async def authorize(**options):
                return await asyncio.to_thread(authority.authorize, remote_id, token, **options)

            identity = await authorize(bank_status=bank_status)
            if identity is None:
                raise APIError(403, 'The remote web lease expired. Open the device again in the portal.')
            target = STATUS_PATH if bank_status else match[2] + ('?' + query.decode('ascii') if query else '')
            info_kind = await authorize(device_kind=True) if info_status else None
            if info_status:
                if info_kind not in device_identity.TARGETS:
                    raise APIError(403, 'The remote web lease ended')
                target = device_identity.TARGETS[info_kind]
            http.target_path(target)
            body = await body_bytes(request, http.REQUEST_LIMIT)
            auth = only_header(request, 'authorization')
            observed_at = datetime.now(UTC)
            host, (status, headers, payload) = await broker.fetch(
                remote_id, identity, authorize, request.method, target, body, only_header(request, 'content-type'),
                auth.encode('ascii') if BASIC.fullmatch(auth) else None,
            )
            if info_status:
                if status == 401 and 'WWW-Authenticate' in headers:
                    return PlainTextResponse('Sign in to the device web interface.', status_code=401,
                                             headers={**POLICY, 'WWW-Authenticate': headers['WWW-Authenticate']})
                if status != 200:
                    raise APIError(502, 'The device did not return its status page')
                try:
                    values = device_identity.parse(info_kind, payload)
                except ValueError as error:
                    raise APIError(502, 'The device returned an unreadable status page') from error
                if not values:
                    raise APIError(502, 'The device status page did not contain equipment details')
                if await authorize(identity_report=(observed_at, values)) != identity:
                    raise APIError(403, 'The remote web lease ended')
                labels = {'serial': 'Serial number', 'firmware': 'Firmware', 'model': 'Model',
                          'reported_capacity': 'Physical line rows', 'capacity_source': 'Status format'}
                fields = '\n'.join(f'{labels[key]}: {value}' for key, value in values.items())
                return PlainTextResponse('Device details saved. Refresh the device list in the portal.\n\n' + fields,
                                         headers=POLICY)
            if bank_status:
                if status == 401 and 'WWW-Authenticate' in headers:
                    return PlainTextResponse('Sign in to the SIM Bank web interface.', status_code=401,
                                             headers={**POLICY, 'WWW-Authenticate': headers['WWW-Authenticate']})
                if status != 200:
                    raise APIError(502, 'The SIM Bank did not return its slot status report')
                try:
                    observations = parse_status(payload)
                except ValueError as error:
                    raise APIError(502, 'The SIM Bank returned an unreadable slot status report') from error
                if await authorize(snapshot=(observed_at, observations)) != identity:
                    raise APIError(403, 'The remote web lease ended')
                present = sum(card.presence == 'present' for card in observations)
                absent = sum(card.presence == 'absent' for card in observations)
                unknown = len(observations) - present - absent
                iccids = sum(card.iccid is not None for card in observations)
                imsis = sum(card.imsi is not None for card in observations)
                numbers = sum(card.msisdn is not None for card in observations)
                return PlainTextResponse(
                    f'SIM Bank status saved. Present: {present}. Empty: {absent}. Unknown: {unknown}.\n'
                    f'Reported by the bank. ICCID: {iccids}. IMSI: {imsis}. MSISDN: {numbers}.\n'
                    'Return to SIM Bank slots and select Refresh.',
                    headers=POLICY,
                )
            if status == 200 and request.method == 'GET' and match[2] in (
                device_identity.GATEWAY_STATUS, device_identity.STATUS_HTML,
            ):
                kind = await authorize(device_kind=True)
                html_status = match[2] == device_identity.STATUS_HTML
                if kind in device_identity.TARGETS and (html_status or kind == 'gateway'):
                    try:
                        values = device_identity.parse(kind, payload, html=html_status)
                        # A filtered view can include just one channel.
                        if kind == 'gateway' and query not in (b'', b'type=base', b'type=list', b'type=all'):
                            values.pop('reported_capacity', None)
                            values.pop('capacity_source', None)
                    except ValueError:
                        values = {}
                    seconds = gateway_uptime.parse(payload) if html_status and kind == 'gateway' else None
                    if values or seconds is not None:
                        await authorize(identity_report=(observed_at, values), uptime=seconds)
            headers.update(POLICY)
            if 'Location' in headers:
                headers['Location'] = prefix + headers['Location'].lstrip('/')
            if payload and headers.get('Content-Type', '').startswith('text/html'):
                page = DevicePage(host, target, prefix)
                page.feed(payload.decode('utf-8', errors='replace'))
                page.close()
                payload = ''.join(page.output).encode('utf-8')
                if len(payload) > 2 * http.RESPONSE_LIMIT:
                    raise ValueError('The resulting device page is too large')
            return PlainTextResponse(payload, status_code=status, headers=headers)
        except APIError as error:
            return PlainTextResponse(error.message, status_code=error.status, headers=POLICY)
        except psycopg.Error:
            return PlainTextResponse('Remote web storage is unavailable', status_code=503, headers=POLICY)
        except (ValueError, h11.ProtocolError, ConnectionError, TimeoutError):
            return PlainTextResponse('The remote web exchange was rejected', status_code=502, headers=POLICY)

    app.add_api_route('/{path:path}', web, methods=list(http.METHODS), include_in_schema=False)
    return app
