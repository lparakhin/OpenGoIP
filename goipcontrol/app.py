from asyncio import sleep
from functools import partial
import json
from pathlib import Path
import re
from urllib.parse import parse_qs

from fastapi import FastAPI, Request
import psycopg
from starlette.concurrency import run_in_threadpool
from starlette.exceptions import HTTPException
from starlette.responses import FileResponse, JSONResponse, Response, StreamingResponse

import portal
from portal import auth
from portal.api import APIError, dispatch
from portal.openapi import contract

from .database import Connection, CURRENT_VERSION, SchemaError, require_current_schema
from . import dashboard, dashboard_api, network_api, softsim_api, subscription_api
from .pcsc_store import metadata as pcsc_metadata
from .sim_lab import binding_status as sim_binding_status
from .simbank import card_slot_status
from .remote_lease import control as remote_control
from .settings import Settings


MAX_BODY = 1_000_000
REMOTE_CONTROL = re.compile(r'/api/v1/remotes/([^/]+)/(lease|revoke)')
SIM_LAB_STATUS = re.compile(r'/api/v1/bindings/([^/]+)/sim-lab')
SIMBANK_SLOT_STATUS = re.compile(r'/api/v1/slots/([^/]+)/card')
STATIC = Path(portal.__file__).resolve().parent
JSON_HEADERS = {'Content-Language': 'en', 'Cache-Control': 'no-store', 'X-Content-Type-Options': 'nosniff'}
STATIC_HEADERS = {
    **JSON_HEADERS,
    'Cache-Control': 'no-cache',
    'Content-Security-Policy': (
        "default-src 'self'; script-src 'self'; style-src 'self'; connect-src 'self'; "
        "img-src 'self' data:; frame-ancestors 'none'; base-uri 'none'; form-action 'self'"
    ),
}


def response(value, status=200, headers=None):
    return JSONResponse(value, status_code=status, headers={**JSON_HEADERS, **(headers or {})})


async def bounded_body(request):
    length = request.headers.get('content-length')
    if length is not None:
        try:
            size = int(length)
        except ValueError:
            raise APIError(400, 'Invalid Content-Length') from None
        if not 0 <= size <= MAX_BODY:
            raise APIError(413, 'Request size limit exceeded')
    data = bytearray()
    async for chunk in request.stream():
        if len(data) + len(chunk) > MAX_BODY:
            raise APIError(413, 'Request size limit exceeded')
        data.extend(chunk)
    return data


def parse_body(request, data):
    media_type = request.headers.get('content-type', '').partition(';')[0].strip().lower()
    if media_type != 'application/json':
        raise APIError(415, 'Required: application/json')
    try:
        value = json.loads(data.decode('utf-8'))
    except (ValueError, RecursionError):
        raise APIError(400, 'Invalid JSON') from None
    if not isinstance(value, dict):
        raise APIError(400, 'Expected a JSON object')
    return value


def serve_api(settings, request, data, remote_lab=None):
    method = request.method
    path = request.scope['path']
    origin = request.headers.get('origin')
    host = request.headers.get('host')
    with Connection(settings) as db:
        require_current_schema(db)
        if path == '/api/v1/login':
            auth.check_origin(origin, host)
            ip = request.client.host if request.client else 'unknown'
            value, token = auth.sign_in(db, parse_body(request, data), ip)
            return response(value, headers={'Set-Cookie': auth.session_cookie(token, settings.secure_cookie)})

        user = auth.session(db, request.headers.get('cookie', ''))
        query = {key: values[-1] for key, values in parse_qs(request.url.query).items()}
        wallboard = request.headers.get(dashboard_api.WALLBOARD_HEADER)
        if wallboard is not None:
            query = dashboard_api.wallboard_scope(db, user, wallboard, method, path, query)
        if path == '/api/v1/me':
            return response(auth.current_user(user))
        if method in ('POST', 'PATCH', 'DELETE'):
            auth.check_csrf(user, request.headers.get('x-csrf-token', ''))
            auth.check_origin(origin, host)
        if path == '/api/v1/logout':
            auth.sign_out(db, user)
            cookie = auth.session_cookie('', settings.secure_cookie, expire=True)
            return response({'ok': True}, headers={'Set-Cookie': cookie})
        body = parse_body(request, data) if method in ('POST', 'PATCH', 'DELETE') else None
        if match := REMOTE_CONTROL.fullmatch(path):
            if remote_lab is None or request.scope['scheme'] != 'https' or host != remote_lab.portal_host:
                raise APIError(503, 'The offline remote web broker is unavailable')
            return response(remote_control(db, remote_lab, user, match[1], method, match[2], body,
                                           request.headers.get('idempotency-key')))
        if path.startswith(dashboard_api.ROOT):
            route = path.removeprefix(dashboard_api.ROOT)
            if method in ('POST', 'PATCH', 'DELETE'):
                return response(dashboard_api.write(db, user, route, method, body, request.headers.get('idempotency-key')))
            value = dashboard_api.read(db, user, route, query, wallboard=wallboard is not None)
            if isinstance(value, bytes):
                return Response(value, media_type='text/csv', headers={
                    **JSON_HEADERS, 'Content-Disposition': 'attachment; filename="noc-summary.csv"',
                })
            return response(value)
        if subscription_api.handles(path):
            if method in ('POST','PATCH','DELETE'):
                return response(subscription_api.write(db,user,path,method,body,request.headers.get('idempotency-key')))
            value = subscription_api.read(db,user,path,query)
            if isinstance(value,bytes):
                return Response(value,media_type='text/csv',headers={
                    **JSON_HEADERS, 'Content-Disposition':'attachment; filename="sim-summary.csv"',
                })
            return response(value)
        if softsim_api.known_route(path):
            if method == 'POST':
                return response(softsim_api.write(db, settings, user, path, body,
                                                  request.headers.get('idempotency-key'), request.scope['scheme'] == 'https'))
            return response(softsim_api.read(db, user, path, query))
        if match := SIM_LAB_STATUS.fullmatch(path):
            return response(sim_binding_status(db, user, match[1]))
        if match := SIMBANK_SLOT_STATUS.fullmatch(path):
            return response(card_slot_status(db, user, match[1]))
        if path in ('/api/v1/pcsc-agents', '/api/v1/pcsc-readers'):
            return response(pcsc_metadata(db, user, path.removeprefix('/api/v1/')))
        if network_api.handles(path):
            network_path = path.removeprefix(network_api.ROOT)
            if method == 'POST':
                return response(network_api.configure(db, user, network_path, body,
                                                      request.headers.get('idempotency-key')))
            value = network_api.read(db, user, network_path, query)
            if isinstance(value, bytes):
                return Response(value, media_type='text/csv', headers={
                    **JSON_HEADERS, 'Content-Disposition': 'attachment; filename="network.csv"',
                })
            return response(value)
        value = dispatch(db, user, method, path, body, query, request.headers.get('idempotency-key'))
        return response(value, 202 if 'job_id' in value else 200)


def portal_file(name, media_type):
    return FileResponse(STATIC / name, media_type=media_type, headers=STATIC_HEADERS)


def create_app(settings: Settings | None = None, *, remote_lab=None) -> FastAPI:
    if settings is None:
        settings = Settings()
    app = FastAPI(title='GoIP Control', openapi_url=None, docs_url=None, redoc_url=None, redirect_slashes=False)
    document = contract(postgres=True)
    app.openapi = lambda: document

    @app.get('/openapi.json', include_in_schema=False)
    def openapi_json():
        return response(app.openapi())

    @app.exception_handler(HTTPException)
    async def http_error(request: Request, error: HTTPException):
        return response({'error': error.detail}, error.status_code, error.headers)

    @app.get('/health')
    def health():
        return response({'portal': 'ok', 'mode': 'development'})

    @app.get('/ready')
    def ready():
        try:
            with Connection(settings) as db:
                require_current_schema(db)
        except (psycopg.Error, SchemaError):
            return response({'error': 'Storage is temporarily unavailable'}, 503)
        return response({'database': 'ok', 'schema_version': CURRENT_VERSION})

    async def api(request: Request):
        try:
            has_body = request.method in ('POST', 'PATCH', 'DELETE') and request.scope['path'] != '/api/v1/logout'
            data = await bounded_body(request) if has_body else b''
            return await run_in_threadpool(serve_api, settings, request, data, remote_lab)
        except APIError as error:
            return response({'error': error.message}, error.status)
        except (psycopg.OperationalError, psycopg.errors.UndefinedTable, SchemaError):
            return response({'error': 'Storage is temporarily unavailable'}, 503)
        except (ValueError, TypeError) as error:
            return response({'error': str(error)}, 422)
        except psycopg.Error:
            return response({'error': 'Internal error. Check the server configuration'}, 500)

    @app.get('/api/v1/dashboards/events')
    async def dashboard_events(request: Request):
        cookie = request.headers.get('cookie', '')
        if request.headers.get(dashboard_api.WALLBOARD_HEADER) is not None:
            return response({'error': 'The wallboard uses read-only snapshot requests'}, 403)
        query = dict(request.query_params)

        def marker():
            with Connection(settings) as db:
                require_current_schema(db)
                return dashboard.event_marker(db, auth.session(db, cookie), query)

        try:
            initial = await run_in_threadpool(marker)
        except APIError as error:
            return response({'error': error.message}, error.status)
        except (psycopg.Error, SchemaError):
            return response({'error': 'Storage is temporarily unavailable'}, 503)

        async def updates():
            previous = initial
            yield ': connected\n\n'
            for _ in range(9):
                await sleep(5)
                if await request.is_disconnected():
                    break
                try:
                    current = await run_in_threadpool(marker)
                except (APIError, psycopg.Error, SchemaError):
                    break
                if current != previous:
                    yield 'event: refresh\ndata: {}\n\n'
                    previous = current
                else:
                    yield ': heartbeat\n\n'

        return StreamingResponse(updates(), media_type='text/event-stream', headers=JSON_HEADERS)

    for path, methods in document['paths'].items():
        if path.startswith('/api/v1/') and path!='/api/v1/dashboards/events':
            app.add_api_route(path, api, methods=[method.upper() for method in methods])
    for path, name, media_type in (
        ('/', 'index.html', 'text/html'),
        ('/app.js', 'app.js', 'text/javascript'),
        ('/style.css', 'style.css', 'text/css'),
        ('/summary.js', 'summary.js', 'text/javascript'),
        ('/summary.css', 'summary.css', 'text/css'),
    ):
        app.add_api_route(path, partial(portal_file, name, media_type), methods=['GET'], include_in_schema=False)
    return app
