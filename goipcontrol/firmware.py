"""Private firmware library and short-lived HTTP downloads for legacy GoIP clients."""

from hashlib import md5, sha256
import json
import re
import secrets
from struct import unpack_from

from portal.resources import APIError, audit

from .device_setup import PORT


ROOT = '/api/v1/server/firmware'
UPLOAD = ROOT + '/upload'
MAX_BYTES = 8 * 1024 * 1024
NAME = re.compile(r'((?:GST1610|GHSFVT|SMBT32)-[a-zA-Z0-9][a-zA-Z0-9._-]{0,80}\.pkg)(\.cm|\.fv)?')
DOWNLOAD = re.compile(r'/fw/([A-Za-z0-9_-]{22})/g\.pkg(\.cm|\.fv)?')
# In these GST builds the standard and CM APP headers list the same models.
# Reject a renamed BASE when we have identified the vendor variant.
KNOWN_BASE = {
    '2a4a208763812292bb7ebd6586cda909053abf4c2f006a1677c421830078e8f0': '.cm',
    '4043f5e46fd56f16a15ca56ae2fe6733f0642c173377d28ac7e8d9513d384c71': '',
    '984f769f07c6f705b21e377b140d07ddb6bc66638866d3066092224970d7c894': '',
    '018e5bdc21044d0b042daaf153746a41098b1a60c129f90c8faebe22c745c740': '.cm',
}


def inspect(filename, data):
    """Check the DBL envelope and APP/BASE boundaries without unpacking device code."""
    match = NAME.fullmatch(filename)
    if not match or '..' in filename:
        raise APIError(422, 'Select a GST1610, GHSFVT or SMBT32 .pkg, .pkg.cm or .pkg.fv file.')
    name, suffix = match[1], match[2] or ''
    if (len(data) < 84 or len(data) > MAX_BYTES or data[:8] != bytes.fromhex('dbad475e00010000')
            or int.from_bytes(data[8:12], 'big') != len(data)
            or md5(memoryview(data)[28:], usedforsecurity=False).digest() != data[12:28]):
        raise APIError(422, 'The package header, length or vendor checksum is invalid.')
    pos, end = 28, 0
    headers = []
    first = int.from_bytes(data[40:44], 'big')
    for kind in (3, 2):
        if pos + 28 > len(data):
            raise APIError(422, 'Missing package descriptor.')
        length, part, size, offset = unpack_from('>HBxI4xI', data, pos)
        if (part != kind or length < 28 or not size or offset < pos + length
                or (end and offset != end) or offset + size > len(data)):
            raise APIError(422, 'Invalid APP or BASE bounds.')
        headers.append(data[pos + 20:pos + length])
        pos += length
        end = offset + size
    # Single-port GHSFVT packages pad BASE to the end of the flash image.
    padded = name.startswith('GHSFVT-') and len(data) - end < 65536 and not any(data[end:])
    if pos > first or (end != len(data) and not padded):
        raise APIError(422, 'Unexpected package layout.')
    app, base = headers
    models = re.findall(rb'MODEL\x00([A-Za-z0-9_-]{1,32})\x00', app)
    gst = name.startswith('GST1610-')
    cpu = b'5VT1610' if gst else b'5VT1310'
    fv = b'DSP\x00FVDSP\x00'
    if name.startswith('SMBT32-'):
        # Refuse renamed gateway files or a different bank board or BASE.
        bank_header = b'MODEL\x00SMBT-32\x00'
        if (suffix or models != [b'SMBT-32'] or bank_header not in base
                or b'CPU\x005VT1310\x00' not in app or b'CPU\x005VT1310\x00' not in base
                or sha256(memoryview(data)[offset:]).hexdigest() !=
                '0b04d74a5a9ccaebdcf4812fa4990b2e6caeff97005dc14177f49e88252352c0'):
            raise APIError(422, 'The SIM Bank file must match the SMBT-32 board and BASE.')
        return name, suffix, 'SMBT-32'
    if (not models or any(not model.startswith(b'GoIP') for model in models)
            or b'CPU\0' + cpu + b'\0' not in app or (not gst and suffix)
            or (suffix == '.fv') != (fv in app) or (suffix == '.fv') != (fv in base)
            or KNOWN_BASE.get(sha256(memoryview(data)[offset:]).hexdigest(), suffix) != suffix):
        raise APIError(422, 'The hardware profile does not match the package name or DSP suffix.')
    return name, suffix, ', '.join(dict.fromkeys(m.decode('ascii') for m in models))


def inventory(db, settings):
    rows = db.execute(
        'SELECT name,suffix,models,digest,changelog,octet_length(package) AS size,uploaded_at,requested_at,'
        'CASE WHEN expires_at > now() THEN ticket END AS active,expires_at '
        'FROM gateway_firmware ORDER BY name DESC,suffix'
    ).fetchall()
    groups = {}
    for row in rows:
        name = row['name']
        if name not in groups:
            ticket = row['active']
            path = f":{PORT}/fw/{ticket}/g.pkg"
            groups[name] = {
                'name': name, 'files': [], 'changelog': row['changelog'],
                'expires_at': row['expires_at'].isoformat() if ticket else None,
                'direct_url': f'http://{settings.server_ipv4}{path}' if ticket and settings.server_ipv4 else None,
                'pptp_url': f'http://10.243.84.1{path}' if ticket else None,
            }
        if groups[name]['changelog'] != row['changelog']:
            # A manual variant can be part of a bundled release.
            groups[name]['changelog'] = None
        groups[name]['files'].append({
            'suffix': row['suffix'], 'models': row['models'], 'sha256': row['digest'], 'size': row['size'],
            'uploaded_at': row['uploaded_at'].isoformat(),
            'requested_at': row['requested_at'].isoformat() if row['requested_at'] else None,
        })
    for group in groups.values():
        group['revision'] = revision(group['files'])
    return {'items': list(groups.values())}


def revision(files):
    values = [(f['suffix'], f['sha256'], f['uploaded_at']) for f in files]
    return sha256(json.dumps(values).encode()).hexdigest()


def add_variant(db, name, suffix, models, digest, data):
    """Call under the firmware lock. Old links must not grant access to new files."""
    db.execute('UPDATE gateway_firmware SET ticket=NULL,expires_at=NULL WHERE name=? AND ticket IS NOT NULL',
               (name,))
    db.execute('INSERT INTO gateway_firmware(name,suffix,models,digest,package) VALUES(?,?,?,?,?)',
               (name, suffix, models, digest, data))


def write(db, user, path, body, idem, filename=''):
    if not idem or len(idem) > 200:
        raise APIError(400, 'Provide an Idempotency-Key.')
    if path == UPLOAD:
        name, suffix, models = inspect(filename, body)
        digest = sha256(body).hexdigest()
        action = 'upload'
        fingerprint = sha256((filename + ':' + digest).encode()).hexdigest()
    else:
        if (body.keys() != {'action','name','revision'} or body['action'] not in ('publish','revoke','delete')
                or not isinstance(body['name'], str) or not NAME.fullmatch(body['name'])
                or not body['name'].endswith('.pkg') or not isinstance(body['revision'], str)):
            raise APIError(422, 'Select a firmware release and action.')
        action, name = body['action'], body['name']
        fingerprint = sha256(json.dumps(body, sort_keys=True).encode()).hexdigest()
    scope = 'POST' + path
    with db.raw.transaction():
        db.execute("SELECT pg_advisory_xact_lock(hashtext('opengoip.firmware'))")
        live = db.execute("SELECT id,username FROM users WHERE id=? AND enabled=1 AND role='admin' FOR SHARE",
                          (user['id'],)).fetchone()
        if not live:
            raise APIError(403, 'Administrator permissions are required.')
        prior = db.execute('SELECT fingerprint FROM idempotency WHERE actor_id=? AND scope=? AND idem=?',
                           (live['id'], scope, idem)).fetchone()
        if prior:
            if prior['fingerprint'] != fingerprint:
                raise APIError(409, 'Idempotency-Key was used with different content.')
            return {'ok': True}
        files = db.execute('SELECT suffix,digest AS sha256,uploaded_at FROM gateway_firmware '
                           'WHERE name=? ORDER BY suffix', (name,)).fetchall()
        for file in files:
            file['uploaded_at'] = file['uploaded_at'].isoformat()
        if action == 'upload':
            existing = next((f for f in files if f['suffix'] == suffix), None)
            if existing and existing['sha256'] != digest:
                raise APIError(409, 'This file name already has different content. Use a new release name.')
            if not existing:
                add_variant(db, name, suffix, models, digest, bytes(body))
        else:
            if not files or body['revision'] != revision(files):
                raise APIError(409, 'The release changed. Refresh the firmware list.')
            if action == 'publish':
                db.execute("UPDATE gateway_firmware SET ticket=?,expires_at=now()+interval '30 min' WHERE name=?",
                           (secrets.token_urlsafe(16), name))
            elif action == 'revoke':
                db.execute('UPDATE gateway_firmware SET ticket=NULL,expires_at=NULL WHERE name=?', (name,))
            else:
                db.execute('DELETE FROM gateway_firmware WHERE name=?', (name,))
        audit(db, live, 'firmware.' + action, filename if action == 'upload' else name,
              digest if action == 'upload' else body['revision'])
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (live['id'], scope, idem, fingerprint, '{"ok":true}'))
    return {'ok': True}


def download(db, ticket, suffix, source):
    # The native firewall admits assigned tunnel peers. Also reject unknown
    # private addresses if the listener runs without that firewall.
    row = db.execute(
        'UPDATE gateway_firmware SET requested_at=clock_timestamp() '
        "WHERE ticket=? AND suffix=? AND expires_at>clock_timestamp() AND ("
        "NOT (?::inet <<= inet '10.243.84.0/24') OR EXISTS (SELECT 1 FROM pptp_tunnel_sources t "
        "JOIN devices d ON d.id=t.device_id WHERE t.address=?::inet AND d.enabled=1 "
        "AND d.kind=CASE WHEN starts_with(gateway_firmware.name,'SMBT32-') THEN 'simbank' ELSE 'gateway' END)) "
        'RETURNING package,digest', (ticket, suffix, source, source)
    ).fetchone()
    if row and sha256(row['package']).hexdigest() == row['digest']:
        return row['package']
    return None
