"""Volatile EF write diagnostics shared by the native relay and the portal."""

from hashlib import sha256
import json
import logging
from pathlib import Path
from tempfile import NamedTemporaryFile
from threading import Lock


LOG = logging.getLogger(__name__)
TRACE_LIMIT = 24
FILE_LIMIT = 32
_write_lock = Lock()


def location(directory, kind, ident):
    name = sha256(f'{kind}:{ident}'.encode()).hexdigest()
    return directory / (name + '.json')


def read(path):
    try:
        with path.open('rb') as stream:
            data = stream.read(96 * 1024 + 1)
        if len(data) <= 96 * 1024:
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


def store(directory, line_key, sim_id, updates, session=None):
    if not (updates or session) or not directory.is_dir():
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
    except OSError:
        LOG.warning('Could not save volatile EF diagnostics')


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
