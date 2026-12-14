"""Volatile card-file diagnostics shared by the native relay and the portal."""

from hashlib import sha256
import json
import logging
from pathlib import Path
from tempfile import NamedTemporaryFile
from threading import Lock


LOG = logging.getLogger(__name__)
TRACE_LIMIT = 24
FILE_LIMIT = 32
ACCESS_SESSION_LIMIT = 3
ACCESS_TARGET_LIMIT = 1024
ACCESS_BYTES_LIMIT = 4 * 1024 * 1024
_write_lock = Lock()


class FileAccessSession:
    def __init__(self, session):
        self.session = session
        self.files = {}
        self.truncated = False
        self.observed = 0

    def record(self, operation, path, name, status):
        self.observed += 1
        entry = self.files.get(path)
        if entry is None and len(self.files) == ACCESS_TARGET_LIMIT:
            self.truncated = True
            return
        operations = entry['operations'] if entry else {}
        previous = operations.get(operation, {})
        # 6C gives the expected Le for a repeat of the same read or STATUS.
        rejected = (status != b'\x90\x00' and status[0] not in (0x61, 0x62, 0x63, 0x6C, 0x9F, 0x91)
                    and not (status[0] == 0x92 and status[1] < 16))
        stats = {'attempts': previous.get('attempts', 0) + 1,
                 'rejected': previous.get('rejected', 0) + int(rejected),
                 'last_status': status.hex(' ').upper()}
        self.files[path] = {'path': path, 'name': name, 'operations': {**operations, operation: stats}}

    def snapshot(self):
        return {**self.session, 'observed': self.observed, 'truncated': self.truncated,
                'items': list(self.files.values())}


def location(directory, kind, ident):
    name = sha256(f'{kind}:{ident}'.encode()).hexdigest()
    return directory / (name + '.json')


def read(path, limit=96 * 1024):
    try:
        with path.open('rb') as stream:
            data = stream.read(limit + 1)
        if len(data) <= limit:
            items = json.loads(data)
            if isinstance(items, dict):
                return items
    except (OSError, ValueError):
        pass
    return {}


def merge(values, items, *, limit):
    for key, item in items.items():
        if key not in values or values[key]['at'] <= item['at']:
            values[key] = item
    newest = sorted(values.values(), key=lambda item: (item['at'], item['id']), reverse=True)[:limit]
    keep = {item['id'] for item in newest}
    return {key: item for key, item in values.items() if item['id'] in keep}


def read_sim(path):
    saved = read(path)
    if 'items' in saved:
        return saved
    return {'session': None, 'items': saved}


def write(path, data):
    temporary = None
    try:
        with NamedTemporaryFile(mode='w', encoding='utf-8', dir=path.parent, delete=False) as stream:
            temporary = Path(stream.name)
            json.dump(data, stream, separators=(',', ':'))
        temporary.replace(path)
    finally:
        if temporary is not None:
            temporary.unlink(missing_ok=True)


def store(directory, line_key, sim_id, updates, session=None, access_sessions=()):
    if not (updates or session or access_sessions) or not directory.is_dir():
        return
    try:
        with _write_lock:
            if updates:
                path = location(directory, 'line', line_key)
                write(path, merge(read(path), {item['id']: item for item in updates}, limit=TRACE_LIMIT))
            if sim_id is not None:
                # The path distinguishes the same file identifier in different applications.
                files = {item['path']:item for item in updates if 'contents_hex' in item}
                path = location(directory, 'sim', sim_id)
                saved = read_sim(path)
                latest_session = saved['session']
                if session and (not latest_session or session['at'] > latest_session['at']):
                    latest_session = session
                if files or latest_session != saved['session']:
                    items = merge(saved['items'], files, limit=FILE_LIMIT)
                    write(path, {'session': latest_session, 'items': items})
                if access_sessions:
                    save_access(directory, sim_id, access_sessions)
    except OSError:
        LOG.warning('Could not save volatile card-file diagnostics')


def save_access(directory, sim_id, access_sessions):
    path = location(directory, 'access', sim_id)
    records = read(path, ACCESS_BYTES_LIMIT)
    changed = False
    for session in access_sessions:
        previous = records.get(session['id'])
        if previous is None or session['observed'] > previous['observed']:
            records[session['id']] = session
            changed = True
    if changed:
        newest = sorted(records.values(), key=lambda item: (item['at'], item['id']), reverse=True)
        write(path, {session['id']: session for session in newest[:ACCESS_SESSION_LIMIT]})


def latest_access(directory, sim_id):
    records = read(location(directory, 'access', sim_id), ACCESS_BYTES_LIMIT)
    return sorted(records.values(), key=lambda item: (item['at'], item['id']), reverse=True)


def apply_to_trace(directory, line_key, result):
    if directory is not None and result['items']:
        updates = read(location(directory, 'line', line_key))
        result['items'] = [{**item, 'ef_update': updates[item['update_id']]}
                           if item.get('update_id') in updates else item for item in result['items']]
    return result


def latest(directory, sim_id):
    saved = read_sim(location(directory, 'sim', sim_id))
    return {'session': saved['session'],
            'items': sorted(saved['items'].values(), key=lambda item: item['at'], reverse=True)}
