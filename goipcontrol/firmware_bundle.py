"""Validate the checkout's firmware releases and add missing variants during installation."""

from hashlib import sha256
from pathlib import Path
import re

from portal.resources import APIError, audit

from . import firmware


def read_packages(root: Path, *, stage: Path | None = None):
    """Only import regular files named in a release checksum list."""
    if root.is_symlink() or not root.is_dir():
        raise ValueError('Missing FW directory.')
    releases = {}
    for folder in sorted(root.iterdir()):
        manifest = folder / 'SHA256SUMS'
        if folder.is_symlink() or manifest.is_symlink():
            raise ValueError('Firmware directories and checksum lists must not be symbolic links.')
        if not manifest.is_file():
            if folder.is_dir() and any(firmware.NAME.fullmatch(f.name) for f in folder.iterdir()):
                raise ValueError(f'Missing checksum list in {folder.name}.')
            continue
        notes = folder / 'CHANGELOG.md'
        if notes.is_symlink() or not notes.is_file() or notes.stat().st_size > 16384:
            raise ValueError(f'Missing or invalid change log in {folder.name}.')
        changelog = notes.read_text(encoding='utf-8').strip()
        if not changelog or '\0' in changelog:
            raise ValueError(f'Empty or invalid change log in {folder.name}.')
        entries = manifest.read_text(encoding='ascii').splitlines()
        if not entries:
            raise ValueError(f'Empty checksum list in {folder.name}.')
        if stage is not None:
            # The service account cannot necessarily read the checkout.
            target = stage / folder.name
            target.mkdir()
            (target / 'CHANGELOG.md').write_text(changelog, encoding='utf-8')
        for line in entries:
            match = re.fullmatch(r'([a-f0-9]{64})  (.+)', line)
            if not match or not firmware.NAME.fullmatch(match[2]) or '..' in match[2]:
                raise ValueError(f'Invalid checksum entry in {folder.name}.')
            digest, filename = match.groups()
            path = folder / filename
            if path.is_symlink() or not path.is_file() or path.stat().st_size > firmware.MAX_BYTES:
                raise ValueError(f'Missing or invalid firmware file {filename}.')
            data = path.read_bytes()
            if sha256(data).hexdigest() != digest:
                raise ValueError(f'Firmware checksum failed for {filename}.')
            try:
                name, suffix, models = firmware.inspect(filename, data)
            except APIError as error:
                raise ValueError(f'{filename} - {error.message}') from error
            variants = releases.setdefault(name, {})
            if suffix in variants:
                raise ValueError(f'Duplicate firmware file {filename}.')
            variants[suffix] = (models, digest, data, changelog)
            if stage is not None:
                (target / filename).write_bytes(data)
        if stage is not None:
            (target / 'SHA256SUMS').write_text('\n'.join(entries) + '\n', encoding='ascii')
    if not releases:
        raise ValueError('No firmware checksum lists found in FW.')
    return releases


def import_packages(db, root: Path):
    releases = read_packages(root)
    added = 0
    conflicts = []
    with db.raw.transaction():
        db.execute("SELECT pg_advisory_xact_lock(hashtext('opengoip.firmware'))")
        for name, variants in releases.items():
            stored = {r['suffix']: r['digest'] for r in db.execute(
                'SELECT suffix,digest FROM gateway_firmware WHERE name=?', (name,))}
            if any(stored[s] != variants[s][1] for s in stored.keys() & variants.keys()):
                # Never mix a manually uploaded build with a different build under the same name.
                conflicts.append(name)
                continue
            for suffix, (models, digest, data, changelog) in sorted(variants.items()):
                if suffix not in stored:
                    firmware.add_variant(db, name, suffix, models, digest, data)
                    audit(db, {'username': 'installer'}, 'firmware.import', name + suffix, digest)
                    added += 1
                db.execute('UPDATE gateway_firmware SET changelog=? WHERE name=? AND suffix=? '
                           'AND digest=? AND changelog IS DISTINCT FROM ?',
                           (changelog, name, suffix, digest, changelog))
    return added, conflicts
