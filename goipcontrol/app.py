from asyncio import sleep
from datetime import UTC, datetime
from functools import partial
from hashlib import sha256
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
from portal.resources import row
from portal.openapi import contract

from .database import Connection, CURRENT_VERSION, SchemaError, require_current_schema
from . import card_diagnostics, channel_ingress, dashboard, dashboard_api, external_api, external_auth, integration_api
from . import device_connections, device_setup, firmware, gateway_registration, network_api, remote_lease, softsim_api, subscription_api
from . import bank_diagnostics, system_logs, gateway_calls, gateway_uptime, simtest, line_restart, operations, pptp_api, radio_api, toolkit_api, vowifi
from .pcsc_store import metadata as pcsc_metadata
from .sim_lab import binding_status as sim_binding_status
from .simbank import card_slot_status
from .remote_lease import control as remote_control, native_config
from .settings import Settings
from . import message_files, voice_api, voice_prompts


MAX_BODY = 1_000_000
REMOTE_CONTROL = re.compile(r'/api/v1/remotes/([^/]+)/(lease|revoke)')
SIM_LAB_STATUS = re.compile(r'/api/v1/bindings/([^/]+)/sim-lab')
SIMBANK_SLOT_STATUS = re.compile(r'/api/v1/slots/([^/]+)/card')
USSD_TRANSCRIPT = re.compile(r'/api/v1/ussd/([^/]+)/transcript')
MESSAGE_FILES = re.compile(r'/api/v1/messages/([^/]+)/(binary|mmsc|retrieve|attachments/([1-9][0-9]?))')
LINE_APDU = re.compile(r'/api/v1/lines/([^/]+)/apdu')
STATIC = Path(portal.__file__).resolve().parent
PORTAL_SCRIPT = '/assets/app-' + sha256((STATIC / 'app.js').read_bytes()).hexdigest()[:16] + '.js'
JSON_HEADERS = {'Content-Language': 'en', 'Cache-Control': 'no-store', 'X-Content-Type-Options': 'nosniff'}
STATIC_HEADERS = {
    **JSON_HEADERS,
    'Cache-Control': 'no-cache',
    'Content-Security-Policy': (
        "default-src 'self'; script-src 'self'; style-src 'self'; connect-src 'self'; "
        "img-src 'self' data:; frame-ancestors 'none'; base-uri 'none'; form-action 'self'"
    ),
}


def bearer_only(path):
    if path == '/api/v1/token' or path.startswith(('/api/v1/pcsc-agents/', '/api/v1/pcsc-readers/',
                                                     '/api/v1/call-history/')):
        return True
    if path.startswith('/api/v1/devices/') and path.endswith(('/monitoring','/capabilities')):
        return True
    return path == '/api/v1/events' or path.startswith('/api/v1/inbox/') or (
        path.startswith('/api/v1/messages/') and path.endswith(('/parts','/attempts')))


def response(value, status=200, headers=None):
    return JSONResponse(value, status_code=status, headers={**JSON_HEADERS, **(headers or {})})


async def bounded_body(request):
    limit = (firmware.MAX_BYTES if request.method == 'POST' and request.scope['path'] == firmware.UPLOAD
             else MAX_BODY)
    if request.method == 'POST' and voice_api.UPLOAD.fullmatch(request.scope['path']):
        limit = voice_prompts.MAX_BYTES
    length = request.headers.get('content-length')
    if length is not None:
        try:
            size = int(length)
        except ValueError:
            raise APIError(400, 'Invalid Content-Length') from None
        if not 0 <= size <= limit:
            raise APIError(413, 'Request size limit exceeded')
    data = bytearray()
    async for chunk in request.stream():
        if len(data) + len(chunk) > limit:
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


def tls(request):
    if request.scope['scheme'] != 'https':
        raise APIError(403, 'HTTPS is required for integration requests')


def bearer(db, request):
    tls(request)
    if len(request.headers.getlist('authorization')) > 1:
        raise APIError(400, 'Send only one Authorization header')
    if 'goip_session' in request.cookies or dashboard_api.WALLBOARD_HEADER in request.headers:
        raise APIError(400, 'Use only one authentication method')
    return external_auth.authenticate(db, request.headers.get('authorization'))


def integration_response(value, request_id, headers=None):
    headers = {'X-Request-ID': request_id, **(headers or {})}
    if 'job_id' in value:
        headers['Location'] = '/api/v1/jobs/' + value['job_id']
        return response({**value, 'request_id': request_id}, 202, headers)
    return response(value, headers=headers)


def integration_error(error, request_id):
    status = error.status
    headers = {'X-Request-ID': request_id}
    if status == 401:
        headers['WWW-Authenticate'] = 'Bearer'
    if status == 429:
        headers['Retry-After'] = str(getattr(error, 'retry_after', 60))
    codes = {400:'bad_request',401:'unauthorized',403:'forbidden',404:'not_found',409:'conflict',
             413:'payload_too_large',415:'unsupported_media_type',422:'invalid_request',429:'rate_limited',
             500:'internal_error',503:'unavailable'}
    return response({'error':error.message,'message':error.message,'code':codes.get(status,'request_failed'),
                     'field_errors':[],'request_id':request_id,'retryable':status in (429,503)},status,headers)


def serve_api(settings, request, data, remote_lab=None, request_id=None, measurements=None):
    method = request.method
    path = request.scope['path']
    origin = request.headers.get('origin')
    host = request.headers.get('host')
    with Connection(settings) as db:
        require_current_schema(db)
        parameters = parse_qs(request.url.query, keep_blank_values=path == '/api/v1/free-call-destinations')
        query = {key: values[-1] for key, values in parameters.items()
                 if values[-1] or key == 'brand'}
        if match := integration_api.INBOUND.fullmatch(path):
            tls(request)
            if 'authorization' in request.headers or 'goip_session' in request.cookies:
                raise APIError(400, 'Use only provider authentication for inbound requests')
            value = channel_ingress.receive(db, settings, match[2], match[1], parse_body(request, data),
                                            bytes(data), request.headers)
            return response(value, headers={'X-Request-ID':request_id})
        if 'authorization' in request.headers:
            if len(request.headers.getlist('idempotency-key')) > 1 or any(
                    len(request.query_params.getlist(key)) != 1 for key in request.query_params):
                raise APIError(400, 'Send one value for each parameter and Idempotency-Key')
            if method == 'POST' and request.url.query:
                raise APIError(422, 'Use the JSON request body for this operation')
            actor = bearer(db, request)
            request.state.actor_id = actor['id']
            if method == 'GET':
                headers = external_auth.charge(db, actor['id'], 'read')
                value = (operations.metrics(db, actor, measurements, service=True) if path == operations.METRICS_PATH
                         else external_api.read(db, actor, path, query))
                return response(value, headers={**headers, 'X-Request-ID':request_id})
            if method != 'POST':
                raise APIError(403, 'This method is unavailable to a service token')
            body = parse_body(request, data)
            scope, bucket = external_api.write_contract(path.removeprefix(external_api.ROOT).split('/'), body)
            external_auth.requires(actor, scope)
            headers = external_auth.charge(db, actor['id'], bucket)
            idem = request.headers.get('idempotency-key')
            if bucket == 'card':
                from . import pcsc_https
                value = pcsc_https.transfer(db, settings, actor, *path.rsplit('/', 2)[-2:], body, idem)
            else:
                value = external_api.write(db, actor, path, body, idem)
            return integration_response(value, request_id, headers)
        if bearer_only(path) or (method == 'POST' and path in ('/api/v1/pcsc-agents', '/api/v1/pcsc-readers')):
            raise APIError(401, 'A valid Bearer token is required')
        if path == '/api/v1/login':
            auth.check_origin(origin, host)
            ip = request.client.host if request.client else 'unknown'
            cookie = auth.cookie_value(request.headers.get('cookie', ''), auth.KNOWN_BROWSER_COOKIE)
            value, token, browser = auth.sign_in(db, parse_body(request, data), ip, cookie)
            result = response(value, headers={'Set-Cookie': auth.session_cookie(token, settings.secure_cookie)})
            result.headers.append('Set-Cookie', auth.known_browser_cookie(browser))
            return result

        user = auth.session(db, request.headers.get('cookie', ''))
        request.state.actor_id = user['id']
        wallboard = request.headers.get(dashboard_api.WALLBOARD_HEADER)
        if wallboard is not None:
            query = dashboard_api.wallboard_scope(db, user, wallboard, method, path, query)
        if path == '/api/v1/me':
            info = auth.current_user(user)
            if info['role'] == 'admin':
                info['voice_installed'] = voice_prompts.installed()
            return response(info)
        if path == operations.METRICS_PATH:
            return response(operations.metrics(db, user, measurements))
        if method in ('POST', 'PATCH', 'DELETE'):
            auth.check_csrf(user, request.headers.get('x-csrf-token', ''))
            auth.check_origin(origin, host)
        if match := MESSAGE_FILES.fullmatch(path):
            if wallboard is not None or request.scope['scheme'] != 'https' or user['role'] != 'admin':
                raise APIError(403, 'Use an HTTPS administrator session for binary messages.')
            if request.url.query:
                raise APIError(422, 'Do not include query parameters.')
            ident, action, part = match.groups()
            if method == 'GET' and action == 'binary':
                return response(message_files.binary(db, user, ident))
            if method == 'GET' and part:
                payload, disposition = message_files.attachment(db, user, ident, int(part))
                return Response(payload, media_type='application/octet-stream', headers={
                    **JSON_HEADERS, 'Content-Disposition': disposition, 'Content-Security-Policy': 'sandbox',
                    'Cross-Origin-Resource-Policy': 'same-origin',
                })
            if method == 'POST' and action in ('mmsc', 'retrieve'):
                if len(request.headers.getlist('idempotency-key')) != 1:
                    raise APIError(400, 'Send one Idempotency-Key.')
                return response(message_files.change(db, user, ident, action, parse_body(request, data),
                                                     request.headers['idempotency-key']))
            raise APIError(405, 'Method not allowed.')
        prompt = voice_api.PREVIEW.fullmatch(path)
        if prompt and method == 'GET':
            if wallboard is not None:
                raise APIError(403, 'Use an administrator session to preview a prompt.')
            wav = voice_api.preview(db, user, prompt[1], prompt[2], https=request.scope['scheme'] == 'https')
            return Response(wav, media_type='audio/wav', headers={
                **JSON_HEADERS, 'Cross-Origin-Resource-Policy': 'same-origin',
            })
        upload = voice_api.UPLOAD.fullmatch(path)
        if match := prompt or upload or voice_api.ROUTE.fullmatch(path):
            if wallboard is not None:
                raise APIError(403, 'Use a portal session for voice calls.')
            https = request.scope['scheme'] == 'https'
            if (method == 'POST' and (upload or not match[2])) or (method == 'DELETE' and prompt):
                if not https or user['role'] != 'admin':
                    raise APIError(403, 'Voice settings require an HTTPS administrator session.')
                if upload and request.headers.get('content-type', '').lower() != 'audio/wav':
                    raise APIError(415, 'Send a WAV prompt as audio/wav.')
                if len(request.headers.getlist('idempotency-key')) != 1:
                    raise APIError(400, 'Send one Idempotency-Key.')
                if prompt:
                    if data:
                        raise APIError(400, 'Delete a prompt without a request body.')
                    payload, action = prompt[2], 'delete'
                elif upload:
                    payload, action = bytes(data), 'upload'
                else:
                    payload, action = parse_body(request, data), 'save'
                return response(voice_api.write(db, settings, user, match[1], payload,
                                                request.headers.get('idempotency-key'), action=action))
            if method != 'GET' or upload:
                raise APIError(405, 'Unsupported voice operation.')
            if match[2]:
                return voice_api.download(db, user, match[1], match[2], https=https)
            return response(voice_api.read(db, user, match[1], https=https))
        if path in (firmware.ROOT, firmware.UPLOAD):
            if wallboard is not None or request.scope['scheme'] != 'https' or user['role'] != 'admin':
                raise APIError(403, 'Firmware management requires an HTTPS administrator session.')
            if method == 'GET' and path == firmware.ROOT:
                return response(firmware.inventory(db, settings))
            if method != 'POST':
                raise APIError(405, 'Use POST for firmware changes.')
            filename = ''
            if path == firmware.UPLOAD:
                if request.headers.get('content-type', '').lower() != 'application/octet-stream':
                    raise APIError(415, 'Send a binary package as application/octet-stream.')
                filename = request.headers.get('x-firmware-name', '')
                payload = data
            else:
                payload = parse_body(request, data)
                if 'direct_source' in payload and not settings.server_ipv4:
                    raise APIError(409, 'Set the server IPv4 address before creating a direct recovery link.')
            return response(firmware.write(db, user, path, payload, request.headers.get('idempotency-key'), filename))
        if path == '/api/v1/logout':
            auth.sign_out(db, user)
            cookie = auth.session_cookie('', settings.secure_cookie, expire=True)
            return response({'ok': True}, headers={'Set-Cookie': cookie})
        body = parse_body(request, data) if method in ('POST', 'PATCH', 'DELETE') else None
        if path in (pptp_api.ROOT, pptp_api.STATUS, pptp_api.FIREWALL, pptp_api.RESTART) or pptp_api.PEER.fullmatch(path):
            if wallboard is not None or request.scope['scheme'] != 'https':
                raise APIError(403, 'PPTP management requires an HTTPS administrator session')
            return response(pptp_api.dispatch(db, settings, user, method, path, body,
                                              request.headers.get('idempotency-key')))
        if match := re.fullmatch(vowifi.ROOT + r'/([^/]+)/details', path):
            tls(request)
            if method != 'GET':
                raise APIError(405, 'Use GET to read the VoWiFi line.')
            return response(vowifi.details(db, user, match[1]))
        if match := re.fullmatch(vowifi.ROOT + r'/([^/]+)/services', path):
            tls(request)
            if method != 'POST':
                raise APIError(405, 'Use POST for IMS service requests.')
            from .vowifi_services import queue
            return response(queue(db, user, match[1], body, request.headers.get('idempotency-key')))
        if match := re.fullmatch(vowifi.ROOT + r'/([^/]+)/log(\.txt)?', path):
            tls(request)
            if method != 'GET':
                raise APIError(405, 'Use GET to read the IMS log.')
            if match[2]:
                snapshot = vowifi.log_snapshot(db, user, match[1])
                stamp = datetime.now(UTC).strftime('%Y%m%dT%H%M%SZ')
                return StreamingResponse(vowifi.log_text(settings, match[1], snapshot), media_type='text/plain',
                                         headers={**JSON_HEADERS, 'X-Accel-Buffering': 'no',
                                                  'Content-Disposition': f'attachment; filename="ims-log-{stamp}.txt"'})
            return response(vowifi.read_log(db, user, match[1], query))
        if path == vowifi.ROOT:
            tls(request)
            if method == 'GET':
                return response(vowifi.read(db, user))
            if method == 'POST':
                return response(vowifi.write(db, settings, user, body, request.headers.get('idempotency-key')))
            raise APIError(405, 'Use GET or POST for VoWiFi lines.')
        if integration_api.handles(path):
            tls(request)
            auth.current_user(user)
            if method == 'GET':
                value = integration_api.read(db, settings, user, path)
                return response(value, headers={'X-Request-ID':request_id})
            value = integration_api.write(db, settings, user, path, method, body, request.headers.get('idempotency-key'))
            return integration_response(value, request_id)
        if match := REMOTE_CONTROL.fullmatch(path):
            if remote_lab is None or request.scope['scheme'] != 'https' or host != remote_lab.portal_host:
                raise APIError(503, 'The remote web broker is unavailable at this portal address')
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
        if match := softsim_api.REVEAL.fullmatch(path):
            tls(request)
            return response(softsim_api.reveal(db, settings, user, match[1], body))
        if match := softsim_api.FILE_UPDATES.fullmatch(path):
            return response(softsim_api.file_updates(db, settings, user, match[1], request.scope['scheme'] == 'https'))
        if match := LINE_APDU.fullmatch(path):
            content = user['role'] == 'admin' and request.scope['scheme'] == 'https'
            return response(card_diagnostics.line_trace(db, user, match[1], sim_id=query.get('sim_id'),
                                                        updates_dir=settings.card_diagnostics_dir if content else None))
        if match := toolkit_api.ROUTE.fullmatch(path):
            if request.scope['scheme'] != 'https' or wallboard is not None:
                raise APIError(403, 'SIM Toolkit requires an HTTPS administrator session')
            if method == 'GET':
                return response(toolkit_api.read(db, settings, user, match[1]))
            if method == 'POST':
                return integration_response(toolkit_api.write(db, settings, user, match[1], body,
                                                              request.headers.get('idempotency-key')), request_id)
            raise APIError(405, 'Use GET or POST for SIM Toolkit')
        if match := line_restart.ROUTE.fullmatch(path):
            if request.scope['scheme'] != 'https' or wallboard is not None:
                raise APIError(403, 'Restart requires an HTTPS administrator session')
            if method != 'POST':
                raise APIError(405, 'Use POST to restart a device, line or slot')
            return integration_response(line_restart.write(db, user, match[1], match[2], body,
                                                            request.headers.get('idempotency-key')), request_id)
        if match := radio_api.ROUTE.fullmatch(path):
            if request.scope['scheme'] != 'https' or wallboard is not None:
                raise APIError(403, 'Radio control requires an HTTPS administrator session')
            if method == 'GET':
                return response(radio_api.read(db, settings, user, match[1]))
            if method == 'POST':
                return integration_response(radio_api.write(db, settings, user, match[1], body,
                                                            request.headers.get('idempotency-key')), request_id)
            raise APIError(405, 'Use GET or POST for radio control')
        if softsim_api.known_route(path):
            if method in ('POST', 'PATCH', 'DELETE'):
                return response(softsim_api.write(db, settings, user, path, body,
                                                  request.headers.get('idempotency-key'), request.scope['scheme'] == 'https',
                                                  method=method))
            return response(softsim_api.read(db, user, path, query))
        if method == 'GET' and path == '/api/v1/call-history':
            return response(gateway_calls.read(db, user, query))
        if path == '/api/v1/device-connections':
            return response(device_connections.read(db, user, query))
        if method == 'GET' and path == '/api/v1/radmin-devices':
            return response(remote_lease.devices(db, user, query))
        if match := USSD_TRANSCRIPT.fullmatch(path):
            from .ussd_sessions import transcript
            return response(transcript(db, user, match[1]))
        if match := re.fullmatch(r'/api/v1/devices/([^/]+)/slot-diagnostics', path):
            if request.scope['scheme'] != 'https' or wallboard is not None:
                raise APIError(403, 'SIM Bank diagnostics require an HTTPS administrator session.')
            if method != 'GET':
                raise APIError(405, 'Use GET to read SIM Bank diagnostics.')
            return response(bank_diagnostics.report(db, settings, user, match[1]))
        if match := re.fullmatch(r'/api/v1/devices/([^/]+)/system-log(/entries)?', path):
            if request.scope['scheme'] != 'https' or wallboard is not None:
                raise APIError(403, 'System logs require an HTTPS administrator session.')
            if method == 'GET':
                return response(system_logs.report(db, settings, user, match[1], download=bool(match[2]),
                                                   history_version=request.headers.get('If-Resource-History')))
            if method != 'POST' or match[2]:
                raise APIError(405, 'Use POST for log settings and GET to read the log.')
            return response(system_logs.configure(db, settings, user, match[1], body,
                                                  request.headers.get('idempotency-key')))
        if match := re.fullmatch(r'/api/v1/devices/([^/]+)/simtest', path):
            if request.scope['scheme'] != 'https' or wallboard is not None:
                raise APIError(403, 'SIMTEST settings require an HTTPS administrator session.')
            if method != 'POST':
                raise APIError(405, 'Use POST to configure SIMTEST monitoring.')
            return response(simtest.configure(
                db, settings, user, match[1], body, request.headers.get('idempotency-key')
            ))
        if match := re.fullmatch(r'/api/v1/devices/([^/]+)/uptime', path):
            if request.scope['scheme'] != 'https' or wallboard is not None:
                raise APIError(403, 'Uptime settings require an HTTPS administrator session.')
            if method != 'POST':
                raise APIError(405, 'Use POST to configure uptime monitoring.')
            return response(gateway_uptime.configure(db, settings, user, match[1], body,
                                                     request.headers.get('idempotency-key')))
        if match := device_setup.ROUTE.fullmatch(path):
            tls(request)
            if method == 'GET':
                return response(device_setup.read(db, settings, user, match[1]))
            return response(device_setup.write(db, settings, user, match[1], body,
                                               request.headers.get('idempotency-key'), request.url.hostname,
                                               preferences=method == 'PATCH'))
        if method == 'POST' and path == '/api/v1/devices' and 'setup' in body:
            tls(request)
            return response(device_setup.write(db, settings, user, None, body,
                                               request.headers.get('idempotency-key'), request.url.hostname))
        if match := gateway_registration.REVEAL_ROUTE.fullmatch(path):
            tls(request)
            return response(gateway_registration.reveal(db, settings, user, match[1], body))
        if match := gateway_registration.ROUTE.fullmatch(path):
            if method == 'GET':
                return response(gateway_registration.read(db, settings, user, match[1]))
            return response(gateway_registration.write(db, settings, user, match[1], method, body,
                                                        request.headers.get('idempotency-key'),
                                                        request.scope['scheme'] == 'https'))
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


def portal_file(name, media_type, remote_origin=None):
    headers = STATIC_HEADERS
    if name == 'index.html':
        headers = {**headers, 'Cache-Control':'no-store',
                   'Link':'</summary.js>; rel=preload; as=script, </summary.css>; rel=preload; as=style'}
        if remote_origin:
            headers['Content-Security-Policy'] += ' ' + remote_origin
        page = (STATIC / name).read_text(encoding='utf-8').replace('src="/app.js"', f'src="{PORTAL_SCRIPT}"', 1)
        return Response(page, media_type=media_type, headers=headers)
    return FileResponse(STATIC / name, media_type=media_type, headers=headers)


def create_app(settings: Settings | None = None, *, remote_lab=None) -> FastAPI:
    if settings is None:
        settings = Settings()
    native = native_config(settings)
    remote_lab = remote_lab or native
    app = FastAPI(title='GoIP Control', openapi_url=None, docs_url=None, redoc_url=None, redirect_slashes=False)
    measurements = operations.Measurements()
    app.add_middleware(operations.AccessMeasurements, measurements=measurements)
    document = contract(postgres=True)
    app.openapi = lambda: document

    @app.get('/openapi.json', include_in_schema=False)
    def openapi_json():
        return response(app.openapi())

    from portal.external_contract import bearer_document
    service_document = bearer_document(document)

    @app.get('/openapi-external.json', include_in_schema=False)
    def openapi_external():
        return response(service_document)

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
        path = request.scope['path']
        integration = ('authorization' in request.headers or integration_api.handles(path)
                       or path.startswith('/api/v1/inbound/') or bearer_only(path))
        request_id = request.state.request_id
        try:
            has_body = request.method in ('POST', 'PATCH', 'DELETE') and path != '/api/v1/logout'
            data = await bounded_body(request) if has_body else b''
            return await run_in_threadpool(serve_api, settings, request, data, remote_lab, request_id, measurements)
        except APIError as error:
            if integration:
                return integration_error(error, request_id)
            retry_after = getattr(error, 'retry_after', None)
            headers = {'Retry-After': str(retry_after)} if retry_after is not None else None
            return response({'error': error.message}, error.status, headers)
        except (psycopg.OperationalError, psycopg.errors.UndefinedTable, SchemaError):
            if integration:
                return integration_error(APIError(503, 'Storage is temporarily unavailable'), request_id)
            return response({'error': 'Storage is temporarily unavailable'}, 503)
        except (ValueError, TypeError) as error:
            if integration:
                return integration_error(APIError(422, 'One or more fields are invalid'), request_id)
            return response({'error': str(error)}, 422)
        except psycopg.Error:
            if integration:
                return integration_error(APIError(500, 'Internal error. Check the server configuration'), request_id)
            return response({'error': 'Internal error. Check the server configuration'}, 500)

    @app.get('/api/v1/events/stream')
    async def external_events(request: Request):
        request_id = request.state.request_id
        query = dict(request.query_params)
        if 'last-event-id' in request.headers and 'cursor' not in query:
            query['cursor'] = request.headers['last-event-id']

        def page(first=False):
            if len(request.query_params.multi_items()) != len(request.query_params) or len(request.headers.getlist('last-event-id')) > 1:
                raise APIError(400, 'Send each stream parameter once')
            with Connection(settings) as db:
                require_current_schema(db)
                actor = bearer(db, request)
                request.state.actor_id = actor['id']
                headers = external_auth.charge(db, actor['id'], 'read') if first else {}
                return external_api.read(db, actor, '/api/v1/events', query), headers

        try:
            batch, headers = await run_in_threadpool(page, True)
        except APIError as error:
            return integration_error(error, request_id)
        except (psycopg.Error, SchemaError):
            return integration_error(APIError(503, 'Storage is temporarily unavailable'), request_id)

        async def stream_events():
            current = batch
            for index in range(10):
                query['cursor'] = current['cursor']
                yield 'id: '+current['cursor']+'\nevent: page\ndata: '+json.dumps(current)+'\n\n'
                if index == 9:
                    break
                await sleep(5)
                if await request.is_disconnected():
                    break
                try:
                    current, _ = await run_in_threadpool(page)
                except (APIError, psycopg.Error, SchemaError):
                    break

        return StreamingResponse(stream_events(), media_type='text/event-stream', headers={
            **JSON_HEADERS, **headers, 'X-Request-ID':request_id, 'X-Accel-Buffering':'no',
        })

    @app.get('/api/v1/dashboards/events')
    async def dashboard_events(request: Request):
        cookie = request.headers.get('cookie', '')
        if 'authorization' in request.headers:
            error = (APIError(400, 'Use only one authentication method') if 'goip_session' in request.cookies
                     else APIError(403, 'This route is unavailable to a service token'))
            return integration_error(error, request.state.request_id)
        if request.headers.get(dashboard_api.WALLBOARD_HEADER) is not None:
            return response({'error': 'The wallboard uses read-only snapshot requests'}, 403)
        query = dict(request.query_params)

        def marker():
            with Connection(settings) as db:
                require_current_schema(db)
                actor = auth.session(db, cookie)
                request.state.actor_id = actor['id']
                return dashboard.event_marker(db, actor, query)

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
        if path.startswith('/api/v1/') and path not in ('/api/v1/dashboards/events','/api/v1/events/stream'):
            app.add_api_route(path, api, methods=[method.upper() for method in methods])
    for path, name, media_type in (
        ('/', 'index.html', 'text/html'),
        ('/app.js', 'app.js', 'text/javascript'),
        (PORTAL_SCRIPT, 'app.js', 'text/javascript'),
        ('/style.css', 'style.css', 'text/css'),
        ('/summary.js', 'summary.js', 'text/javascript'),
        ('/summary.css', 'summary.css', 'text/css'),
    ):
        origin = 'https://' + native.web_host if native else None
        app.add_api_route(path, partial(portal_file, name, media_type, origin), methods=['GET'], include_in_schema=False)
    return app
