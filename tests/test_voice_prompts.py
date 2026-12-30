"""Exercise the local voice prompt store without systemd, a modem or PostgreSQL."""
from concurrent.futures import ThreadPoolExecutor
from hashlib import sha256
from io import BytesIO
import os
from pathlib import Path
from struct import pack
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import Mock, patch
import wave

from goipcontrol import voice_prompts as prompts
from portal.resources import APIError


DEMO = Path(__file__).resolve().parents[1] / 'deploy' / 'native' / 'voice-demo.wav'


def wav(samples=160, channels=1, rate=8000, width=2):
    buffer = BytesIO()
    with wave.open(buffer, 'wb') as stream:
        stream.setparams((channels, width, rate, 0, 'NONE', 'PCM'))
        stream.writeframes(bytes(samples * channels * width))
    return buffer.getvalue()


def riff(chunks):
    return b'RIFF' + pack('<I', len(chunks) + 4) + b'WAVE' + chunks


class VoicePrompts(unittest.TestCase):
    def setUp(self):
        root = Path(self.enterContext(TemporaryDirectory()))
        self.marker = root / 'enabled'
        self.marker.touch()
        self.directory = root / 'voice' / 'prompts'
        self.directory.mkdir(mode=0o700, parents=True)
        self.demo = self.directory / 'voice-demo.wav'
        self.demo.write_bytes(DEMO.read_bytes())
        self.demo.chmod(0o600)
        self.enterContext(patch.multiple(prompts, PROMPTS=self.directory, VOICE_UNIT=self.marker))

    def rejected(self, status, data):
        with self.assertRaises(APIError) as error:
            prompts.upload(data)
        self.assertEqual(error.exception.status, status)

    def test_strip_metadata_and_deduplicate_with_no_changes_to_demo(self):
        self.assertTrue(prompts.installed())
        self.assertEqual(prompts.available(), [self.demo.name])
        data = wav()
        meta = b'JUNK' + pack('<I', 5) + b'title\0'
        name = prompts.upload(riff(meta + data[12:] + meta))
        self.assertEqual(name, 'prompt-' + sha256(data).hexdigest() + '.wav')
        self.assertEqual(prompts.upload(data), name)
        self.assertEqual((self.directory / name).read_bytes(), data)
        self.assertEqual((self.directory / name).stat().st_mode & 0o777, 0o600)
        self.assertEqual(prompts.available(), [name, self.demo.name])
        self.assertEqual(self.demo.read_bytes(), DEMO.read_bytes())
        with wave.open(str(self.directory / name), 'rb') as stream:
            self.assertEqual(stream.getnframes(), 160)

    def test_extensible_pcm_is_saved_in_standard_format(self):
        data = wav()
        fmt = b'\xfe\xff' + data[22:36] + pack('<HHI', 22, 16, 4)
        fmt += bytes.fromhex('0100000000001000800000aa00389b71')
        name = prompts.upload(riff(b'fmt ' + pack('<I', 40) + fmt + data[36:]))
        self.assertEqual((self.directory / name).read_bytes(), data)
        self.rejected(422, riff(b'fmt ' + pack('<I', 40) + fmt[:-1] + b'\0' + data[36:]))

    def test_reject_incomplete_or_incompatible_wav(self):
        data = wav()
        for value in (None, b'', data[:45], data[:-1], data + b'junk', wav(0), wav(channels=2),
                      wav(rate=44100), wav(width=1), wav(width=3), riff(data[12:-1]),
                      riff(data[12:] + data[36:]), riff(data[12:] + data[12:36]),
                      riff(data[12:36] + b'data\x01\0\0\0\0\0'), riff(data[12:] + b'INFO'),
                      riff(data[12:] + b'JUNK\xff\xff\xff\xff'), riff(data[12:] + b'JUNK\x01\0\0\0a'),
                      riff(data[12:28] + pack('<I', 8000) + data[32:])):
            with self.subTest(header=str(value)[:80]):
                self.rejected(422, value)
        self.rejected(413, bytes(prompts.MAX_BYTES + 1))
        self.assertEqual(list(self.directory.iterdir()), [self.demo])

    def test_require_enabled_service_and_a_private_directory_without_links(self):
        self.marker.unlink()
        self.assertFalse(prompts.installed())
        self.assertEqual(prompts.available(), [])
        self.rejected(503, wav())
        self.marker.touch()
        self.directory.chmod(0o755)
        self.assertFalse(prompts.installed())
        self.rejected(503, wav())
        self.directory.chmod(0o700)
        parent = self.directory.parent
        parent.rename(parent.with_name('real'))
        parent.symlink_to(parent.with_name('real'))
        self.assertFalse(prompts.installed())
        self.rejected(503, wav())
        self.assertEqual(prompts.available(), [])

    def test_ignore_untrusted_local_files_and_never_replace_a_symlink(self):
        data = wav()
        dest = self.directory / ('prompt-' + sha256(data).hexdigest() + '.wav')
        dest.symlink_to(self.demo)
        self.rejected(409, data)
        self.assertEqual(self.demo.read_bytes(), DEMO.read_bytes())
        dest.unlink()
        dest.symlink_to(self.directory / 'missing')
        self.rejected(409, data)
        self.assertTrue(dest.is_symlink())
        public = self.directory / 'public.wav'
        public.write_bytes(data)
        public.chmod(0o644)
        (self.directory / 'invalid.wav').write_bytes(b'bad')
        (self.directory / 'directory.wav').mkdir()
        os.mkfifo(self.directory / 'pipe.wav')
        hard = self.directory / 'file.wav'
        hard.write_bytes(data)
        hard.chmod(0o600)
        (self.directory / 'link.wav').hardlink_to(hard)
        self.assertEqual(prompts.available(), [self.demo.name])

    def test_deletion_rejects_unmanaged_changed_or_linked_files(self):
        db = Mock()
        db.execute.return_value.fetchone.return_value = None
        name = prompts.upload(wav())
        file = self.directory / name
        for unsafe in (self.demo.name, '../' + name, '/' + name, 'prompt-test.wav'):
            with self.assertRaises(APIError):
                prompts.remove(db, unsafe)
        db.execute.assert_not_called()
        file.write_bytes(wav(200))
        with self.assertRaises(APIError):
            prompts.remove(db, name)
        self.assertEqual(file.read_bytes(), wav(200))
        file.unlink()
        file.symlink_to(self.demo)
        with self.assertRaises(APIError):
            prompts.remove(db, name)
        self.assertTrue(file.is_symlink())
        self.assertEqual(self.demo.read_bytes(), DEMO.read_bytes())

    def test_parallel_upload_quota_and_retry(self):
        data = wav()
        with patch.object(prompts, 'MAX_FILES', 2), ThreadPoolExecutor(4) as pool:
            names = list(pool.map(prompts.upload, [data] * 8))
            self.assertEqual(len(set(names)), 1)
            self.rejected(409, wav(200))
            self.assertEqual(prompts.upload(data), names[0])
        self.assertEqual(len(list(self.directory.iterdir())), 2)
        with patch.object(prompts, 'MAX_STORAGE', len(data) + self.demo.stat().st_size):
            self.rejected(409, wav(1))
            self.assertEqual(prompts.upload(data), names[0])

    def test_cleanup_if_publication_fails(self):
        with patch.object(prompts.os, 'link', side_effect=OSError):
            self.rejected(503, wav())
        self.assertEqual(list(self.directory.iterdir()), [self.demo])
