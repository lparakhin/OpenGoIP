"""Private, immutable PCM prompts shared by the portal and the voice service."""
from contextlib import contextmanager
import fcntl
from hashlib import sha256
import os
from pathlib import Path
import re
import secrets
from stat import S_ISREG
from struct import pack, unpack_from

from portal.resources import APIError


PROMPTS = Path('/var/lib/opengoip/voice/prompts')
VOICE_UNIT = Path('/etc/systemd/system/opengoip-pptp.service.wants/opengoip-voice.service')
MAX_BYTES = 2 * 1024 * 1024
MAX_FILES = 64
MAX_STORAGE = 64 * 1024 * 1024
NAME = re.compile(r'[A-Za-z0-9][A-Za-z0-9_.-]{0,95}\.wav')
UPLOADED = re.compile(r'prompt-[a-f0-9]{64}\.wav')
PCM = pack('<HHIIHH', 1, 1, 8000, 16000, 2, 16)
PCM_GUID = bytes.fromhex('0100000000001000800000aa00389b71')


@contextmanager
def _directory():
    if not VOICE_UNIT.is_file() or not PROMPTS.is_absolute():
        raise APIError(503, 'Enable the voice service before you upload a prompt.')
    # Pin every component, including the parent of the writable directory.
    flags = os.O_DIRECTORY | os.O_NOFOLLOW | os.O_RDONLY
    directory = os.open('/', flags)
    try:
        for component in PROMPTS.parts[1:]:
            child = os.open(component, flags, dir_fd=directory)
            os.close(directory)
            directory = child
        info = os.fstat(directory)
        if info.st_uid != os.geteuid() or info.st_mode & 0o077:
            raise APIError(503, 'Check the owner and permissions of the voice prompt directory.')
        yield directory
    finally:
        os.close(directory)


def installed() -> bool:
    try:
        with _directory():
            return True
    except (APIError, OSError):
        return False


def _canonical(data: bytes) -> bytes:
    """Validate all RIFF boundaries, then retain only the format and PCM samples."""
    invalid = APIError(422, 'Use a complete mono 8 kHz 16-bit PCM WAV file.')
    if not isinstance(data, bytes):
        raise invalid
    if len(data) > MAX_BYTES:
        raise APIError(413, 'Use a WAV file of at most 2 MiB.')
    if (len(data) < 46 or data[:4] != b'RIFF' or data[8:12] != b'WAVE'
            or unpack_from('<I', data, 4)[0] != len(data) - 8):
        raise invalid
    offset, formatted, samples = 12, False, None
    for _ in range(128):
        if offset == len(data):
            break
        if offset + 8 > len(data):
            raise invalid
        tag, size = unpack_from('<4sI', data, offset)
        start = offset + 8
        offset = start + size + size % 2
        if offset > len(data):
            raise invalid
        if tag == b'fmt ':
            if formatted or size not in (16, 18, 40):
                raise invalid
            fmt = data[start:start + size]
            if size == 40:
                # WAVE_FORMAT_EXTENSIBLE with a PCM subformat and one channel.
                extra, bits, mask = unpack_from('<HHI', fmt, 16)
                if (fmt[:16] != b'\xfe\xff' + PCM[2:] or (extra, bits) != (22, 16)
                        or mask.bit_count() > 1 or fmt[24:] != PCM_GUID):
                    raise invalid
            elif fmt not in (PCM, PCM + b'\0\0'):
                raise invalid
            formatted = True
        elif tag == b'data':
            if not formatted or samples is not None or not size or size % 2:
                raise invalid
            samples = data[start:offset]
    if offset != len(data) or samples is None:
        raise invalid
    return (b'RIFF' + pack('<I', len(samples) + 36) + b'WAVEfmt ' + pack('<I', 16)
            + PCM + b'data' + pack('<I', len(samples)) + samples)


def _read(directory, name):
    fd = os.open(name, os.O_RDONLY | os.O_NOFOLLOW | os.O_NONBLOCK, dir_fd=directory)
    try:
        info = os.fstat(fd)
        if (not S_ISREG(info.st_mode) or info.st_nlink != 1 or info.st_uid != os.geteuid()
                or info.st_mode & 0o077 or info.st_size > MAX_BYTES):
            return None
        with os.fdopen(fd, 'rb', closefd=False) as stream:
            return stream.read(MAX_BYTES + 1)
    finally:
        os.close(fd)


def preview(name: str) -> bytes:
    """Return only the PCM payload in a canonical WAV container."""
    if NAME.fullmatch(name):
        try:
            with _directory() as directory:
                fcntl.flock(directory, fcntl.LOCK_SH)
                data = _read(directory, name)
                if data:
                    return _canonical(data)
        except (APIError, OSError):
            pass
    raise APIError(404, 'Prompt unavailable.')


def available() -> list[str]:
    result = []
    try:
        with _directory() as directory:
            fcntl.flock(directory, fcntl.LOCK_SH)
            for name in sorted(os.listdir(directory)):
                if not NAME.fullmatch(name):
                    continue
                try:
                    if not S_ISREG(os.stat(name, dir_fd=directory, follow_symlinks=False).st_mode):
                        continue
                    data = _read(directory, name)
                    if data and _canonical(data):
                        result.append(name)
                except (APIError, OSError):
                    continue
    except (APIError, OSError):
        return []
    return result


def _name(data):
    return 'prompt-' + sha256(data).hexdigest() + '.wav'


def remove(db, name: str):
    """Run under the same database write lock as line edits and CLI configuration."""
    if not UPLOADED.fullmatch(name):
        raise APIError(422, 'Only prompts uploaded from the portal can be deleted.')
    if db.execute('SELECT 1 FROM voice_accounts WHERE prompt=? LIMIT 1', (name,)).fetchone():
        raise APIError(409, 'A saved line still uses this prompt. Change its settings first, even if calls are off.')
    try:
        with _directory() as directory:
            fcntl.flock(directory, fcntl.LOCK_EX)
            data = _read(directory, name)
            if not data or _name(data) != name or _canonical(data) != data:
                raise APIError(409, 'The prompt file changed. Check the prompt directory.')
            os.unlink(name, dir_fd=directory)
            os.fsync(directory)
    except FileNotFoundError:
        raise APIError(404, 'Prompt unavailable.') from None
    except OSError:
        raise APIError(503, 'Cannot delete the prompt. Check the prompt directory.') from None


def _save(directory, data):
    name = _name(data)
    # Serialize the quota and publication across portal processes. A duplicate
    # succeeds even at the limit. No file name comes from the HTTP client.
    fcntl.flock(directory, fcntl.LOCK_EX)
    count = used = 0
    with os.scandir(directory) as files:
        for entry in files:
            info = entry.stat(follow_symlinks=False)
            if entry.name == name:
                if S_ISREG(info.st_mode) and _read(directory, name) == data:
                    return name
                raise APIError(409, 'The prompt name is already in use. Check the prompt directory.')
            if S_ISREG(info.st_mode):
                count += 1
                used += info.st_size
    if count >= MAX_FILES or used + len(data) > MAX_STORAGE:
        raise APIError(409, 'The prompt directory is full. Select an unused upload and choose Delete prompt.')
    temp = '.upload-' + secrets.token_hex(16)
    fd = os.open(temp, os.O_WRONLY | os.O_CREAT | os.O_EXCL | os.O_NOFOLLOW, 0o600, dir_fd=directory)
    try:
        with os.fdopen(fd, 'wb') as stream:
            stream.write(data)
            stream.flush()
            os.fsync(stream.fileno())
        # A concurrent local file, even a dangling symlink, cannot be replaced.
        os.link(temp, name, src_dir_fd=directory, dst_dir_fd=directory, follow_symlinks=False)
    finally:
        os.unlink(temp, dir_fd=directory)
    os.fsync(directory)
    return name


def upload(data: bytes) -> str:
    try:
        with _directory() as directory:
            return _save(directory, _canonical(data))
    except OSError as exc:
        raise APIError(503, 'Cannot store the voice prompt. Check the directory and free space.') from exc
