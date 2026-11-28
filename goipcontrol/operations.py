"""Bounded operational measurements and an allowlisted HTTP access log."""

from collections import Counter
import json
import logging
from threading import Lock
from time import monotonic
from uuid import uuid4

from starlette.responses import JSONResponse

from portal.resources import APIError


METRICS_PATH = '/api/v1/server/metrics'
BUCKETS_MS = (5, 10, 25, 50, 100, 250, 500, 1000, 3000, 10000)
METHODS = frozenset(('GET', 'POST', 'PATCH', 'DELETE', 'HEAD', 'OPTIONS', 'PUT'))
ACCESS_LOG = logging.getLogger('goipcontrol.access')


class Measurements:
    def __init__(self):
        self.started = monotonic()
        self.lock = Lock()
        self.requests = Counter()
        self.latency = {}

    def observe(self, method, route, status, elapsed_ms):
        with self.lock:
            self.requests[method, route, status] += 1
            counts = self.latency.setdefault(route, [0]*(len(BUCKETS_MS)+1))
            index = next((i for i, limit in enumerate(BUCKETS_MS) if elapsed_ms <= limit), len(BUCKETS_MS))
            counts[index] += 1

    def snapshot(self):
        with self.lock:
            return {
                'uptime_seconds': round(monotonic()-self.started, 3),
                'bucket_upper_bounds_ms': [*BUCKETS_MS, None],
                'requests': [{'method':method, 'route':route, 'status':status, 'count':count}
                             for (method, route, status), count in sorted(self.requests.items())],
                'response_headers_ms': {route: list(counts) for route, counts in sorted(self.latency.items())},
            }


class AccessMeasurements:
    def __init__(self, app, measurements):
        self.app = app
        self.measurements = measurements

    async def __call__(self, scope, receive, send):
        if scope['type'] != 'http':
            return await self.app(scope, receive, send)
        started = monotonic()
        state = scope.setdefault('state', {})
        state['request_id'] = uuid4().hex
        reported = False

        async def emit(message):
            nonlocal reported
            if message['type'] == 'http.response.start':
                reported = True
                route = getattr(scope.get('route'), 'path', '<unmatched>')
                method = scope['method'] if scope['method'] in METHODS else 'OTHER'
                elapsed_ms = round((monotonic()-started)*1000, 2)
                status = message['status']
                self.measurements.observe(method, route, status, elapsed_ms)
                values = {'request_id':state['request_id'], 'method':method, 'route':route,
                          'actor_id':state.get('actor_id'), 'status':status, 'duration_ms':elapsed_ms}
                ACCESS_LOG.info('%s', json.dumps(values, separators=(',', ':')))
                headers = [(key, value) for key, value in message.get('headers', ()) if key.lower()!=b'x-request-id']
                message['headers'] = [*headers, (b'x-request-id', state['request_id'].encode('ascii'))]
            await send(message)

        try:
            await self.app(scope, receive, emit)
        except Exception:
            ACCESS_LOG.error('Request %s failed inside the application', state['request_id'])
            if not reported:
                error = JSONResponse({'error':'Internal server error','request_id':state['request_id']},
                                     status_code=500, headers={'Cache-Control':'no-store','Content-Language':'en'})
                await error(scope, receive, emit)


def metrics(db, actor, measurements, *, service=False):
    if service:
        if 'ops.metrics.read' not in actor['scopes']:
            raise APIError(403, 'The token does not grant this operation')
    elif actor['role'] != 'admin':
        raise APIError(403, 'Administrator access is required')
    started = monotonic()
    values = db.execute(
        "SELECT COUNT(*) FILTER(WHERE status IN ('waiting_adapter','queued','claimed','dispatching')) AS pending, "
        "COUNT(*) FILTER(WHERE status='unknown') AS unknown, "
        "EXTRACT(EPOCH FROM clock_timestamp()-MIN(CASE WHEN pg_input_is_valid(created_at,'timestamp with time zone') "
        "THEN created_at::timestamptz END) FILTER("
        "WHERE status IN ('waiting_adapter','queued','claimed','dispatching'))) AS oldest_seconds FROM jobs"
    ).fetchone()
    deliveries = db.execute(
        "SELECT status,COUNT(*) AS count FROM integration_deliveries GROUP BY status ORDER BY status"
    )
    integration = {record['status']:record['count'] for record in deliveries}
    sessions = db.execute(
        'SELECT COUNT(*) FILTER(WHERE network_valid_until>clock_timestamp()) AS fresh,'
        'COUNT(*) FILTER(WHERE network_valid_until<=clock_timestamp()) AS expired,'
        'COUNT(*) FILTER(WHERE network_valid_until IS NULL) AS unobserved '
        'FROM sms_lab_sessions WHERE retired_at IS NULL'
    ).fetchone()
    return {'process':measurements.snapshot(),
            'database':{'status':'connected','query_ms':round((monotonic()-started)*1000,2)},
            'jobs':{**values,'oldest_seconds':float(values['oldest_seconds']) if values['oldest_seconds'] is not None else None},
            'deliveries':integration, 'transport_sessions':sessions}
