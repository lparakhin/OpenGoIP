from hashlib import sha256
from pathlib import Path
from tempfile import TemporaryDirectory
from unittest.mock import patch

from goipcontrol import firmware_bundle
from goipcontrol.database import Connection
import test_firmware


class BundledFirmwareTests(test_firmware.FirmwareCase):
    def bundle(self, name=test_firmware.NAME, suffixes=('', '.cm', '.fv')):
        root = Path(self.enterContext(TemporaryDirectory()))
        folder = root / 'build'
        folder.mkdir()
        (folder / 'CHANGELOG.md').write_text('Test release')
        entries = []
        for suffix in suffixes:
            data = test_firmware.package(suffix)
            (folder / (name + suffix)).write_bytes(data)
            entries.append(f'{sha256(data).hexdigest()}  {name}{suffix}\n')
        (folder / 'SHA256SUMS').write_text(''.join(entries))
        return root

    def test_native_install_and_repeat_with_live_links(self):
        checkout = Path(__file__).resolve().parents[1]
        stage = Path(self.enterContext(TemporaryDirectory()))
        for folder in (checkout / 'FW').glob('*/SHA256SUMS'):
            self.assertTrue(folder.with_name('CHANGELOG.md').read_text().strip(), folder.parent.name)
        releases = firmware_bundle.read_packages(checkout / 'FW', stage=stage)
        self.assertIn('GST1610-1.01-70-19-OGIP002.pkg', releases)
        self.assertIn('SMBT32-1.01-4-10-OGIP002.pkg', releases)
        self.assertIn('SMBT32-1.01-4-10-OGIP003.pkg', releases)
        for version in (2, 9, 10, 11):
            self.assertIn(f'GHSFVT-1.1-68-{version}-OGIP002.pkg', releases)
            self.assertIn(f'GHSFVT-1.1-68-{version}.pkg', releases)
        for version in (10, 11):
            self.assertIn(f'GHSFVT-1.1-68-{version}-OGIP003.pkg', releases)
        files = sum(map(len, releases.values()))
        with Connection(self.settings) as db:
            self.assertEqual(firmware_bundle.import_packages(db, stage), (files, []))
            self.assertEqual({group['name'] for group in self.releases()}, set(releases))
            for group in self.releases():
                self.assertTrue(group['changelog'])
                if group['name'] == 'SMBT32-1.01-4-10-OGIP003.pkg':
                    self.assertIn('454, 455, 460 or 466', group['changelog'])
                self.assertIsNone(group['direct_url'])
                self.assertIsNone(group['pptp_url'])
                self.assertEqual({f['suffix'] for f in group['files']},
                                 {'', '.cm', '.fv'} if group['name'].startswith('GST1610-') else {''})
            self.assertEqual(self.change('publish').status_code, 200)
            before = self.releases()
            active, = [group for group in before if group['direct_url']]
            self.assertEqual(firmware_bundle.import_packages(db, stage), (0, []))
            self.assertEqual(self.releases(), before)
            self.assertEqual(db.execute("SELECT count(*) AS n FROM audit WHERE action='firmware.import'").fetchone()['n'], files)
            for entry in active['files']:
                download = self.fetch(active['direct_url'] + entry['suffix'])
                self.assertEqual(sha256(download.content).hexdigest(), entry['sha256'])

    def test_manual_versions_and_conflicting_releases_remain_intact(self):
        name = test_firmware.NAME
        self.assertEqual(self.upload(filename='GST1610-manual.pkg').status_code, 200)
        self.assertEqual(self.upload(data=test_firmware.package('.cm')).status_code, 200)
        self.assertEqual(self.change('publish', next(g for g in self.releases() if g['name'] == name)).status_code, 200)
        before = self.releases()
        with Connection(self.settings) as db:
            self.assertEqual(firmware_bundle.import_packages(db, self.bundle()), (0, [name]))
        self.assertEqual(self.releases(), before)

    def test_new_variant_revokes_old_links_and_deleted_bundle_returns_next_install(self):
        self.assertEqual(self.upload().status_code, 200)
        self.assertEqual(self.change('publish').status_code, 200)
        before, = self.releases()
        with Connection(self.settings) as db:
            root = self.bundle()
            self.assertEqual(firmware_bundle.import_packages(db, root), (2, []))
            self.assertEqual(self.fetch(before['direct_url']).status_code, 404)
            group, = self.releases()
            self.assertIsNone(group['direct_url'])
            self.assertEqual(group['files'][0], before['files'][0])
            self.assertEqual(self.change('delete').status_code, 200)
            self.assertEqual(self.releases(), [])
            self.assertEqual(firmware_bundle.import_packages(db, root), (3, []))
            self.assertIsNone(self.releases()[0]['direct_url'])

    def test_notes_require_a_match_and_can_change_without_republishing(self):
        root = self.bundle(suffixes=('',))
        notes = root / 'build' / 'CHANGELOG.md'
        self.assertEqual(self.upload().status_code, 200)
        self.assertEqual(self.change('publish').status_code, 200)
        before, = self.releases()
        self.assertIsNone(before['changelog'])
        with Connection(self.settings) as db:
            for text in ['Test release', 'Corrected notes']:
                notes.write_text(text)
                self.assertEqual(firmware_bundle.import_packages(db, root), (0, []))
                self.assertEqual(self.releases(), [dict(before, changelog=text)])
            notes.unlink()
            with self.assertRaisesRegex(ValueError, 'change log'):
                firmware_bundle.import_packages(db, root)
            notes.symlink_to(root / 'build' / 'SHA256SUMS')
            with self.assertRaisesRegex(ValueError, 'change log'):
                firmware_bundle.import_packages(db, root)
        self.assertEqual(self.upload('.cm').status_code, 200)
        self.assertIsNone(self.releases()[0]['changelog'])

    def test_bad_bundle_never_partially_loads(self):
        root = self.bundle()
        folder = root / 'build'
        sums = folder / 'SHA256SUMS'
        original = sums.read_text()
        with Connection(self.settings) as db:
            for invalid in [original[:-5] + 'missing.pkg', original + original,
                            original.replace('  GST', '  ../GST'), '0' * 64 + original[64:]]:
                sums.write_text(invalid)
                with self.assertRaises(ValueError):
                    firmware_bundle.import_packages(db, root)
            sums.unlink()
            with self.assertRaisesRegex(ValueError, 'Missing checksum list'):
                firmware_bundle.import_packages(db, root)
            file = folder / (test_firmware.NAME + '.fv')
            data = b'invalid'
            sums.write_text(original.replace(sha256(file.read_bytes()).hexdigest(), sha256(data).hexdigest()))
            file.write_bytes(data)
            with self.assertRaisesRegex(ValueError, 'checksum is invalid'):
                firmware_bundle.import_packages(db, root)
            sums.write_text(original)
            file.unlink()
            file.symlink_to(folder / test_firmware.NAME)
            with self.assertRaises(ValueError):
                firmware_bundle.import_packages(db, root)
            self.assertEqual(self.releases(), [])
            with patch.object(firmware_bundle, 'audit', side_effect=RuntimeError('test rollback')):
                with self.assertRaises(RuntimeError):
                    firmware_bundle.import_packages(db, self.bundle())
            self.assertEqual(self.releases(), [])
