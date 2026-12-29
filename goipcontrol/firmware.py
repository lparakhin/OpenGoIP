"""Private firmware library and short-lived HTTP downloads for legacy GoIP clients."""

from hashlib import md5, sha256
from ipaddress import IPv4Address, IPv4Network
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
    '136499cc719a7d83d0c74f00e2247aa986efd95332ef007e4ad7c36d0667c214': '',
    '27b8045556dfb6bc31a77c83ec36bf1179d5fa550bc401e0accc4688de486478': '.cm',
    'b130d0b6b4855576a3c1a5641613d1a103f092f1c6db85e90f9d7b50d45ac66f': '.fv',
    '2a4a208763812292bb7ebd6586cda909053abf4c2f006a1677c421830078e8f0': '.cm',
    '4043f5e46fd56f16a15ca56ae2fe6733f0642c173377d28ac7e8d9513d384c71': '',
    '984f769f07c6f705b21e377b140d07ddb6bc66638866d3066092224970d7c894': '',
    '018e5bdc21044d0b042daaf153746a41098b1a60c129f90c8faebe22c745c740': '.cm',
}


# File names alone do not identify a vendor image or a working VPN client.
ORIGINALS = {
    'GHSFVT-1.1-68-2.pkg': '869cc98fe79c0d672e311d842bbe3d94110ba2de015f7be906e2140fc7b147fd',
    'GHSFVT-1.1-68-9.pkg': 'd17b949477a9570bc4b1bcb291e6aa58e60a2b73caa09ac8b01dbcdbababfa16',
    'GHSFVT-1.1-68-10.pkg': '33a6436a4a585bdf2dc7c2890410294583d327c52aa2a1fda24be25f37d808bb',
    'GHSFVT-1.1-68-11.pkg': 'e655637e72c4bf45bf64a2bf93638d70fc9911e74d6716810888f98edff9b3de',
    'GST1610-1.01-70-18.pkg': '950253068b36807b17802c50ba0e91854a3d6c88acfb28b60684aa6010128330',
    'SMBT32-1.01-4-10.pkg': '92037db6f9b54e2455384941a89b6007ebafa60506555d54f0bb47d55819d638',
}
GOIP1_PPTP = {
    ORIGINALS['GHSFVT-1.1-68-2.pkg'], ORIGINALS['GHSFVT-1.1-68-9.pkg'],
    'c8347008c7949c76458181e1e8ec980ed9ce99f483e9bce36cde21884eb43fda',
    '36231dbc518dd969ed93adc922c5a9b42fe145a970d205b9863dfefae9207174',
}
MISSING_PPTP = {
    ORIGINALS['GHSFVT-1.1-68-10.pkg'], ORIGINALS['GHSFVT-1.1-68-11.pkg'],
    '638491de1bef889e78c3f5181033d03d0e77c3d5ee02a69f883af74c498f28a3',
    '8c8684d1bf36eff4cfa61639e95a8143519e6b3f2c3235daa4cb23057e8d6984',
}
GOIP1_LAB = {
    'cc9e00b610c957378c2b182842759d106772bb73539754dfb079c869cd77d133',
    '1947b3ebbec711fd545544e58a54abdb42e14bc2bb0d9440fec29facf4bf27cf',
}
BANK_LAB_NAME = 'SMBT32-1.01-4-10-OGIP005.pkg'
BANK_LAB_HASH = 'd4581159346d9b75e4b60e7babc2c80d50e7abfa65a722513eb89dcb353f7734'
MONITOR_LAB = {
    'GST1610-1.01-70-19-OGIP006.pkg': 'df6d1f76938b1de160b3a41b1ffaf68da5bfa6bf3d4753c729e5d285035a5b6d',
    'GST1610-1.01-70-19-OGIP006.pkg.cm': '9a6bec9072b141ea777edf5f6bd34cfc1f48765369c686a0b4c1e8cc356cdf8d',
    'GST1610-1.01-70-19-OGIP006.pkg.fv': '5e9bad3ffcc8dadf86a1697ea5c7d615109eb8f056479d35db1df77aee215b04',
    'GHSFVT-1.1-68-10-OGIP006.pkg': 'c585a7da1374314251d989bf0c08c8bc8c48970ff3e4fb771424673617ef23bd',
    'GHSFVT-1.1-68-11-OGIP006.pkg': 'ea6532abff5e87d86500a5973c45151cade0845a4380c16b983a8f029702df22',
    'GHSFVT-1.1-68-2-OGIP006.pkg': 'cd454b7c7d1bb3efeb0023508d1a2c2d1c372eaeb7518ddb6d304f82f719fdc5',
    'GHSFVT-1.1-68-9-OGIP006.pkg': '210ad75f889ad7e023aeb293f2e9515608fcbe3c5033c01da187138b6d1631a6',
    'SMBT32-1.01-4-10-OGIP006.pkg': '078fed8d5eda1016049e88cd271d580ead9cf99697b13520a3d36e69be83fd9a',
}
MPPE128_LAB = {
    'GST1610-1.01-70-19-OGIP007.pkg': 'a38f34da8704d0399855bb18d3576161298a1e7f4960b7d6abeadda541a84605',
    'GST1610-1.01-70-19-OGIP007.pkg.cm': '8edfefa38d7b4216ef181387ae72fec00da1449fcc70376434da09b822515cb9',
    'GST1610-1.01-70-19-OGIP007.pkg.fv': 'c5c1dbdd22b1c94c9eafd457d2e9a8910564e8eb86f1a1bdda9c89420f12692c',
    'GHSFVT-1.1-68-10-OGIP007.pkg': 'a8d7241b0c48f8a1dc5e95143c01fdab43dd86ce9f7ce9964f36f7c11925d95c',
    'GHSFVT-1.1-68-11-OGIP007.pkg': 'f650cc56cdc693321c06de6d266dafab1476e56b8529a54db90c63cb4e7a5fc6',
    'GHSFVT-1.1-68-2-OGIP007.pkg': 'f217d166ccabed99e443bb74e5e742446e9bcd4d02aee5aefc5181121064b84c',
    'GHSFVT-1.1-68-9-OGIP007.pkg': '9bb697d4a0482fb1b30ec8dcd729fe61945d3729ec027a0ea23c84173245d55f',
    'SMBT32-1.01-4-10-OGIP007.pkg': '03ad361fd2175a15ac6fe981763519c756f795ae4ea39e24c08e54e176f739ad',
}
LIVE_LAB = {
    'GHSFVT-1.1-68-10-OGIP008.pkg': 'f76c7078ee96e9d8105f8f98debb1b21e6705197dcdfb57d745b1da13f2570ee',
    'GHSFVT-1.1-68-11-OGIP008.pkg': '82656637fb47f263b00198eec7c26ac9e7c2a616cb53ff9bca4435a59630903a',
    'GHSFVT-1.1-68-2-OGIP008.pkg': 'a948393cf286987ebebf75431639efc162e1ba77d7aeaf43d39f1560c30bcc56',
    'GHSFVT-1.1-68-9-OGIP008.pkg': 'd252036eee9d62273b127ef32651eb48fe8eec34148b42d1cfb6bc99d4d4862e',
    'GST1610-1.01-70-19-OGIP008.pkg': '025bc4493f458e09eb3e2780df10752c31844438b91d84f09479da93aaad7483',
    'GST1610-1.01-70-19-OGIP008.pkg.cm': 'd5c148bfde4da0b59888dbd885bfe18944d504399d223a5c98dd876c5bd80166',
    'GST1610-1.01-70-19-OGIP008.pkg.fv': 'a6b048d5e3b1e430129a95269da947063f2cb4994114a9caf0c7b7075cc59ff8',
    'SMBT32-1.01-4-10-OGIP008.pkg': 'b052c4d1ad4428dc4ce6dcd3cc6f58ad85025a83a341f2050f58adde4bd749db',
}
GST_MONITOR_LAB = {
    'GST1610-1.01-70-19-OGIP009.pkg': 'b16a10eccd2aaf8c2b50829910af9b415fc22696ce60d17e0b646f98d6c2530b',
    'GST1610-1.01-70-19-OGIP009.pkg.cm': '6e223313b7a3d3fac8dbcec93c8a074425be23de3d853c6946af70a68623486f',
    'GST1610-1.01-70-19-OGIP009.pkg.fv': '190755427072dc33428754e1dcc670af3f6e8e159245bddc952c504483fde0cb',
}
BANK_FACTORY_BASE = '0b04d74a5a9ccaebdcf4812fa4990b2e6caeff97005dc14177f49e88252352c0'
REGIONAL_LAB = {
    '702dc72ecbbf1893a50b2284bac5161085520d9395d63c0fc620b492c4684019',
    'a2f0d022ea70f954676ee289106fef08801583524c65768b642ba901edda509a',
    '44eb234a149d8ad0588c07bc05e2b4eb465cb223c0702b9c01ec14677a50954c',
    'b62a549b8b4bffd3deebc66252ea7caade2f977feedf0b066c15e7a7b4eec786',
    '9177c8eb93f3fc496dd040a995ea7ed4ddf9475326294f3a0962421d797b8076',
    '8530e3bcf3daebdf2dd7f8ce23bf0adc36f51fe1132d4e5ec1d2a658e5503a61',
    'b867e430f83c84f08ca68e0561ea2d00e3de8ec4ee52801430ca9e96309335ce',
}
TUNNEL = IPv4Network('10.243.84.0/24')


def recovery_source(value):
    try:
        address = IPv4Address(value) if isinstance(value, str) else None
    except ValueError:
        address = None
    if (not address or address in TUNNEL or address.is_loopback or address.is_link_local
            or address.is_multicast or address.is_reserved or address.packed[0] == 0):
        raise APIError(422, 'Enter one IPv4 address for the gateway or its NAT router. Do not enter a network.')
    return str(address)


def vpn_warning(name, digest):
    if digest in GST_MONITOR_LAB.values() or name.endswith('-OGIP009.pkg'):
        return ('GST1610 OGIP009 lab build. VPN requires MPPE-128. BASE matches OGIP008. An upgrade from '
                'an earlier version can write BASE. Verify the DSP and test on a spare gateway with local recovery.')
    if name.startswith('GST1610-') and name.endswith(('-OGIP006.pkg', '-OGIP007.pkg', '-OGIP008.pkg')):
        return ('The monitoring command can hang on this GST1610 build. Use the matching OGIP009 variant '
                'for monitoring. Check the DSP. An upgrade can write BASE. OGIP007 and later require MPPE-128.')
    if digest in LIVE_LAB.values() or name.endswith('-OGIP008.pkg'):
        return ('OGIP008 lab build. VPN requires MPPE-128. This update writes BASE. Verify the hardware '
                'and DSP. Test monitoring and VPN reconnection on a spare device with local recovery.')
    if digest in MPPE128_LAB.values() or name.endswith('-OGIP007.pkg'):
        return ('OGIP007 lab build. VPN requires MPPE-128. GST1610 updates both APP and BASE from OGIP006. '
                'Check the DSP and test on a spare device with local recovery.')
    if digest in MONITOR_LAB.values() or name.endswith('-OGIP006.pkg'):
        return 'OGIP006 lab build. Verify the VPN and flash readings on a spare device with local recovery.'
    if name == BANK_LAB_NAME or digest == BANK_LAB_HASH:
        return ('SIM Bank lab build. VPN requires MPPE-128. The update writes APP and BASE and interrupts '
                'all slots. Use a spare bank with local recovery.')
    if digest in MISSING_PPTP:
        return 'This build has no PPTP client. After restart the gateway cannot reconnect by VPN.'
    if digest in REGIONAL_LAB or (name.endswith('-OGIP005.pkg') and name.startswith(('GST1610-', 'GHSFVT-'))):
        return 'Regional lab build. Test boot, Remote SIM and VPN on a spare gateway with local recovery.'
    if digest in GOIP1_LAB:
        return 'Lab build with PPTP. Boot and VPN reconnection still need hardware tests. Use a spare gateway with local recovery.'
    if name.startswith('GHSFVT-') and digest not in GOIP1_PPTP:
        return 'PPTP support is unverified for this GoIP-1 package. Use local recovery.'
    return None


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
    digest = sha256(data).hexdigest()
    if ((name.endswith('-OGIP009.pkg') or digest in GST_MONITOR_LAB.values())
            and GST_MONITOR_LAB.get(name + suffix) != digest):
        raise APIError(422, 'The OGIP009 package must match its model and DSP variant.')
    if ((name.endswith('-OGIP008.pkg') or digest in LIVE_LAB.values())
            and LIVE_LAB.get(name + suffix) != digest):
        raise APIError(422, 'The OGIP008 package must match its model and DSP variant.')
    if ((name.endswith('-OGIP007.pkg') or digest in MPPE128_LAB.values())
            and MPPE128_LAB.get(name + suffix) != digest):
        raise APIError(422, 'The OGIP007 package must match its model and DSP variant.')
    if name.endswith('-OGIP006.pkg') and MONITOR_LAB.get(name + suffix) != digest:
        raise APIError(422, 'The OGIP006 package must match its model and DSP variant.')
    if name.startswith('SMBT32-'):
        # Refuse renamed gateway files or a different bank board or BASE.
        bank_header = b'MODEL\x00SMBT-32\x00'
        # The new BASE is admissible only as part of this exact, named package.
        expected = (BANK_LAB_HASH if name == BANK_LAB_NAME else
                    MONITOR_LAB.get(name) or MPPE128_LAB.get(name) or LIVE_LAB.get(name))
        valid_image = (digest == expected if expected
                       else sha256(memoryview(data)[offset:]).hexdigest() == BANK_FACTORY_BASE)
        if (suffix or models != [b'SMBT-32'] or bank_header not in base
                or b'CPU\x005VT1310\x00' not in app or b'CPU\x005VT1310\x00' not in base
                or not valid_image):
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
        'CASE WHEN expires_at > now() THEN ticket END AS active,expires_at,host(direct_source) AS direct_source '
        'FROM gateway_firmware ORDER BY name DESC,suffix'
    ).fetchall()
    groups = {}
    for row in rows:
        name = row['name']
        if name not in groups:
            ticket = row['active']
            path = f":{PORT}/fw/{ticket}/g.pkg"
            locked = row['direct_source'] if ticket else None
            warning = vpn_warning(name, row['digest'])
            groups[name] = {
                'direct_source': locked, 'vpn_warning': warning,
                'original': True,
                'name': name, 'files': [], 'changelog': row['changelog'],
                'expires_at': row['expires_at'].isoformat() if ticket else None,
                'direct_url': f'http://{settings.server_ipv4}{path}' if ticket and settings.server_ipv4 else None,
                'pptp_url': f'http://10.243.84.1{path}' if ticket and not locked and not warning else None,
            }
        if ORIGINALS.get(name + row['suffix']) != row['digest']:
            groups[name]['original'] = False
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
    db.execute('UPDATE gateway_firmware SET ticket=NULL,expires_at=NULL,direct_source=NULL WHERE name=? AND ticket IS NOT NULL',
               (name,))
    db.execute('INSERT INTO gateway_firmware(name,suffix,models,digest,package) VALUES(?,?,?,?,?)',
               (name, suffix, models, digest, data))


def write(db, user, path, body, idem, filename=''):
    if not idem or len(idem) > 200:
        raise APIError(400, 'Provide an Idempotency-Key.')
    source = None
    if path == UPLOAD:
        name, suffix, models = inspect(filename, body)
        digest = sha256(body).hexdigest()
        action = 'upload'
        fingerprint = sha256((filename + ':' + digest).encode()).hexdigest()
    else:
        allowed = {'action', 'name', 'revision'}
        if body.get('action') == 'publish' and 'direct_source' in body:
            allowed.add('direct_source')
        if (body.keys() != allowed or body['action'] not in ('publish','revoke','delete')
                or not isinstance(body['name'], str) or not NAME.fullmatch(body['name'])
                or not body['name'].endswith('.pkg') or not isinstance(body['revision'], str)):
            raise APIError(422, 'Select a firmware release and action.')
        action, name = body['action'], body['name']
        if 'direct_source' in body:
            source = recovery_source(body['direct_source'])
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
                db.execute("UPDATE gateway_firmware SET ticket=?,expires_at=now()+interval '30 min',"
                           "direct_source=?::inet,requested_at=NULL WHERE name=?",
                           (secrets.token_urlsafe(16), source, name))
            elif action == 'revoke':
                db.execute('UPDATE gateway_firmware SET ticket=NULL,expires_at=NULL,direct_source=NULL WHERE name=?', (name,))
            else:
                db.execute('DELETE FROM gateway_firmware WHERE name=?', (name,))
        audit(db, live, 'firmware.' + action, filename if action == 'upload' else name,
              digest if action == 'upload' else body['revision'] + (f' direct {source}' if source else ''))
        db.execute('INSERT INTO idempotency VALUES(?,?,?,?,?)', (live['id'], scope, idem, fingerprint, '{"ok":true}'))
    return {'ok': True}


def download(db, ticket, suffix, source, *, admitted):
    # Check the source, the package and expiry together. A recovery ticket only
    # accepts its designated IPv4, even if other networks are normally admitted.
    tunnel = IPv4Address(source) in TUNNEL
    if tunnel and not admitted:
        return None
    with db.raw.transaction():
        row = db.execute(
            'SELECT name,package,digest FROM gateway_firmware '
            'WHERE ticket=? AND suffix=? AND expires_at>clock_timestamp() AND '
            '((direct_source IS NULL AND ?) OR direct_source=?::inet) AND '
            "(NOT ? OR EXISTS (SELECT 1 FROM pptp_tunnel_sources t "
            "JOIN devices d ON d.id=t.device_id WHERE t.address=?::inet AND d.enabled=1 "
            "AND d.kind=CASE WHEN starts_with(gateway_firmware.name,'SMBT32-') THEN 'simbank' ELSE 'gateway' END)) "
            'FOR UPDATE', (ticket, suffix, admitted, source, tunnel, source)
        ).fetchone()
        if not row or (tunnel and vpn_warning(row['name'], row['digest'])):
            return None
        if sha256(row['package']).hexdigest() != row['digest']:
            return None
        db.execute('UPDATE gateway_firmware SET requested_at=clock_timestamp() WHERE ticket=? AND suffix=?',
                   (ticket, suffix))
        return row['package']
