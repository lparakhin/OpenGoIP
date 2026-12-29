from hashlib import sha256
from pathlib import Path
from tempfile import TemporaryDirectory
from unittest.mock import patch

from goipcontrol import firmware, firmware_bundle
from goipcontrol.database import Connection
import test_firmware


class BundledFirmwareTests(test_firmware.FirmwareCase):
    def test_ogip005_upgrade_imports_eight_files_and_serves_exact_variants(self):
        self.check_lab_upgrade('OGIP005', firmware.REGIONAL_LAB | {firmware.BANK_LAB_HASH})

    def test_ogip006_upgrade_imports_eight_files_and_serves_exact_variants(self):
        self.check_lab_upgrade('OGIP006', set(firmware.MONITOR_LAB.values()))

    def test_ogip007_upgrade_imports_eight_files_and_serves_exact_variants(self):
        self.check_lab_upgrade('OGIP007', set(firmware.MPPE128_LAB.values()))

    def test_ogip008_upgrade_imports_eight_files_and_serves_exact_variants(self):
        self.check_lab_upgrade('OGIP008', set(firmware.LIVE_LAB.values()))

    def test_ogip009_upgrade_imports_only_three_gst_files_and_serves_exact_variants(self):
        self.check_lab_upgrade('OGIP009', set(firmware.GST_MONITOR_LAB.values()))

    def check_lab_upgrade(self, version, expected):
        root = Path(__file__).resolve().parents[1] / 'FW'
        stage = Path(self.enterContext(TemporaryDirectory()))
        prior = Path(self.enterContext(TemporaryDirectory()))
        firmware_bundle.read_packages(root, stage=stage)
        # Simulate the library on the preceding native release, then restore the full stage.
        for folder in sorted(stage.iterdir()):
            if not folder.name.startswith(version):
                folder.rename(prior / folder.name)
        with Connection(self.settings) as db:
            previous = sum(map(len, firmware_bundle.read_packages(prior).values()))
            self.assertEqual(firmware_bundle.import_packages(db, prior), (previous, []))
            bank = stage / (version + '-SMBT32')
            for folder in sorted(stage.iterdir()):
                if folder != bank:
                    folder.rename(prior / folder.name)
            self.assertEqual(firmware_bundle.import_packages(db, prior), (len(expected) - int(bank.exists()), []))
            for folder in sorted(prior.iterdir()):
                folder.rename(stage / folder.name)
            self.assertEqual(firmware_bundle.import_packages(db, stage), (int(bank.exists()), []))
            self.assertEqual(firmware_bundle.import_packages(db, stage), (0, []))
            db.execute("INSERT INTO devices(id,name,kind,capacity,created_at) VALUES('g','G','gateway',1,now()::text)")
            db.execute("INSERT INTO pptp_tunnel_sources VALUES('g',?)", (test_firmware.TUNNEL,))

        # A permitted original must transfer from this same tunnel before we test the lab restriction.
        original = 'GHSFVT-1.1-68-2.pkg'
        control = next(r for r in self.releases() if r['name'] == original)
        self.assertEqual(self.change('publish', control).status_code, 200)
        active = next(r for r in self.releases() if r['name'] == original)
        self.assertEqual(self.fetch(active['pptp_url'], test_firmware.TUNNEL).status_code, 200)
        wanted = {f'GHSFVT-1.1-68-{n}-{version}.pkg': {''} for n in (2, 9, 10, 11)}
        wanted[f'SMBT32-1.01-4-10-{version}.pkg'] = {''}
        if version == 'OGIP009':
            wanted = {}
        wanted[f'GST1610-1.01-70-19-{version}.pkg'] = {'', '.cm', '.fv'}
        groups = {r['name']: r for r in self.releases() if version in r['name']}
        self.assertEqual(set(groups), set(wanted))
        hashes = set()
        for name, group in groups.items():
            self.assertIsNone(group['direct_url'])
            self.assertIsNone(group['pptp_url'])
            self.assertFalse(group['original'])
            self.assertIn(version, group['changelog'])
            self.assertTrue(group['vpn_warning'])
            self.assertEqual({f['suffix'] for f in group['files']}, wanted[name])
            self.assertEqual(self.change('publish', group).status_code, 200)
            active = next(r for r in self.releases() if r['name'] == name)
            self.assertIsNone(active['pptp_url'])
            for entry in active['files']:
                url = active['direct_url'] + entry['suffix']
                response = self.fetch(url)
                self.assertEqual(response.status_code, 200)
                self.assertEqual(int(response.headers['content-length']), entry['size'])
                self.assertEqual(len(response.content), entry['size'])
                self.assertEqual(sha256(response.content).hexdigest(), entry['sha256'])
                hashes.add(entry['sha256'])
                self.assertEqual(self.fetch(url, test_firmware.TUNNEL).status_code, 404)
        self.assertEqual(hashes, expected)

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
        monitor = {name + suffix for name in releases if 'OGIP006' in name
                   for suffix in (('', '.cm', '.fv') if name.startswith('GST') else ('',))}
        self.assertEqual(monitor, set(firmware.MONITOR_LAB))
        self.assertEqual(len(monitor), 8)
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
