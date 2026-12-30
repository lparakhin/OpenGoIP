"""Source-restricted HTTP listener for the firmware's serial-number configuration request."""

import hmac
from ipaddress import IPv4Address
import logging
import re

from cryptography.exceptions import InvalidTag
from fastapi import FastAPI, Request
import psycopg
from starlette.responses import Response

from portal.resources import APIError

from . import device_connections, device_setup, firmware, gateway_registration
from .database import Connection, require_current_schema
from .device_networks import DeviceNetworks
from . import voice_profiles


LOG = logging.getLogger(__name__)
TICKET = re.compile(r'([0-9a-f]{32})\.([0-9a-f]{32})')
NAME = re.compile(rb'([A-Za-z0-9][A-Za-z0-9_-]{0,63})\.cfg(?:&type=5vt)?')
HEADERS = {'Cache-Control': 'no-store', 'X-Content-Type-Options': 'nosniff'}


def create_app(settings, network):
    allowed = DeviceNetworks(network)
    key = gateway_registration.wrapping_key(settings)
    with Connection(settings) as db:
        require_current_schema(db)
    app = FastAPI(openapi_url=None, docs_url=None, redoc_url=None, redirect_slashes=False)

    @app.get('/fw/{ticket}/{name}')
    def package(request: Request, ticket: str, name: str):
        missing = Response(status_code=404, headers=HEADERS)
        match = firmware.DOWNLOAD.fullmatch(request.scope['path'])
        if not match or not request.client or request.scope['query_string']:
            return missing
        try:
            source = IPv4Address(request.client.host)
        except ValueError:
            return missing
        try:
            with Connection(settings) as db:
                data = firmware.download(db, ticket, match[2] or '', str(source), admitted=source in allowed)
        except psycopg.Error:
            LOG.error('The firmware database is unavailable')
            return Response(status_code=503, headers=HEADERS)
        if data is None:
            LOG.info('Firmware request rejected. Source in device networks=%s, variant=%s',
                     source in allowed, match[2] or 'standard')
            return missing
        LOG.info('Firmware request accepted. Bytes=%d, variant=%s', len(data), match[2] or 'standard')
        return Response(data, media_type='application/octet-stream', headers=HEADERS)

    @app.get('/cfg/{ticket}')
    def profile(request: Request, ticket: str):
        proof = TICKET.fullmatch(ticket)
        name = NAME.fullmatch(request.scope['query_string'])
        if not (proof and name and request.client):
            return Response(status_code=404, headers=HEADERS)
        try:
            source = IPv4Address(request.client.host)
        except ValueError:
            return Response(status_code=404, headers=HEADERS)
        if source not in allowed or not hmac.compare_digest(device_setup.token(key, proof[1]), proof[2]):
            return Response(status_code=404, headers=HEADERS)
        serial = name[1].decode('ascii')
        try:
            with Connection(settings) as db, db.write_transaction():
                setup = db.execute(
                    'SELECT c.*,d.capacity,d.serial FROM device_setup c JOIN devices d ON d.id=c.device_id '
                    'WHERE c.token_id=? AND device_source_allowed(c.device_id,c.source_ip,?) '
                    "AND d.serial IN ('',?) AND d.enabled=1",
                    (proof[1], str(source), serial),
                ).fetchone()
                if not setup:
                    return Response(status_code=404, headers=HEADERS)
                # A public HTTP fallback can keep the earlier services working, but it
                # must never receive SIP credentials or count as a SIP profile response.
                sip = setup['sip'] and bool(db.execute(
                    'SELECT 1 FROM pptp_tunnel_sources WHERE device_id=? AND address=?::inet',
                    (setup['device_id'], str(source)),
                ).fetchone())
                if not (sip or setup['radmin'] or setup['sms'] or setup['sim']):
                    return Response(status_code=404, headers=HEADERS)
                body = device_setup.render(db, key, setup['device_id'], settings.server_ipv4 or setup['server_ip'], setup['source_ip'],
                                           setup['profile'], setup['refresh_seconds'], setup['capacity'],
                                           setup['radmin'], setup['sms'], setup['sim'], sip=sip)
                if sip:
                    voice_profiles.downloaded(db, setup['device_id'], setup['capacity'])
                if not setup['serial']:
                    db.execute("UPDATE devices SET serial=? WHERE id=? AND serial=''", (serial, setup['device_id']))
                db.execute('UPDATE device_setup SET last_download=clock_timestamp() WHERE token_id=?', (proof[1],))
                device_connections.write(db, 'provision', 'http', 'accepted',
                                         (str(source), request.client.port), setup['device_id'])
            return Response(body, media_type='text/plain', headers=HEADERS)
        except (APIError, InvalidTag):
            return Response(status_code=404, headers=HEADERS)
        except psycopg.Error:
            LOG.error('The Auto-provision database is unavailable')
            return Response(status_code=503, headers=HEADERS)

    return app
