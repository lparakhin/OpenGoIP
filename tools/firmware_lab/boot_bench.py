"""Run the pinned monitor and VPN status paths under a packaged init in isolated QEMU."""
import argparse
from concurrent.futures import ThreadPoolExecutor
import gzip
from hashlib import sha256
import os
from pathlib import Path
import re
import stat
import subprocess
from tempfile import TemporaryDirectory

from goipcontrol.firmware import LIVE_LAB, GST_MONITOR_LAB
from goipcore.gateway_resources import parse_sample
from inventory import describe, require, ROOT

MODULES = ('brd', 'squashfs', 'jffs2', 'mtd_blkdevs', 'mtdblock', 'mtdram')


def unpack(reader, section, directory):
    image = directory.with_suffix('.sq')
    image.write_bytes(section)
    result = subprocess.run([reader, '-p', '1', '-n', '-d', directory, image],
                            capture_output=True, timeout=60)
    # An unprivileged user cannot create the original board device nodes.
    # The probe makes the required virtual device nodes in the guest.
    errors = (result.stdout + result.stderr).splitlines()
    require(result.returncode in (0, 2) and (directory/'bin').is_dir() and
            not any(b'failed' in line.lower() and b'device' not in line for line in errors),
            'Cannot unpack SquashFS with the supplied reader')


def initramfs(base, extra):
    """Write Linux newc in memory. Never follow firmware symlinks or copy device nodes."""
    buf = bytearray()
    ino = 0

    def put(name, data=b'', mode=0o100755, dev=(0, 0)):
        nonlocal ino
        require(not name.startswith('/') and '..' not in name.split('/'), 'Invalid archive path')
        ino += 1
        path = name.encode() + b'\0'
        fields = [ino, mode, 0, 0, 1, 0, len(data), 0, 1, *dev, len(path), 0]
        buf.extend(b'070701' + b''.join(b'%08X' % v for v in fields) + path)
        buf.extend(b'\0' * (-len(buf) % 4))
        buf.extend(data)
        buf.extend(b'\0' * (-len(buf) % 4))

    for f in sorted(base.rglob('*')):
        mode = f.lstat().st_mode
        if stat.S_ISLNK(mode):
            data = os.readlink(f).encode()
        elif stat.S_ISREG(mode):
            data = f.read_bytes()
        elif stat.S_ISDIR(mode):
            data = b''
        else:
            continue
        name = f.relative_to(base).as_posix()
        require(name not in extra, 'Conflicting initramfs file')
        put(name, data, mode)
    put('dev/console', mode=0o020600, dev=(5, 1))
    for name, data in extra.items():
        put(name, data)
    put('TRAILER!!!', mode=0)
    buf.extend(b'\0' * (-len(buf) % 512))
    return gzip.compress(buf, compresslevel=1, mtime=0)


def verify(log, version):
    log = log.replace(b'\r', b'')
    require(b'LAB END\n' in log and b'LAB FAILED' not in log, 'Probe did not finish')
    require(b'-'+version.encode()+b'\nLAB [/version] 0' in log, 'Installed version mismatch')
    require(re.findall(rb'^PROBE=(.*)$', log, re.M) == [b'128', b'0', b'40', b'0', b'128', b'0'],
            'VPN status did not follow the injected events')
    for command in (b'actual1', b'via_shell', b'actual2'):
        start = b'LAB [' + command + b']\n'
        end = b'LAB [/' + command + b'] 0\n'
        require(log.count(start) == log.count(end) == 1, 'Monitor did not exit successfully')
        sample = parse_sample(log.split(start)[1].split(end)[0].splitlines())
        require(sample and sample.disk_total_kib, 'Missing CPU, RAM or storage sample')


def run(args, package):
    name, digest = package
    version = name.split('.pkg')[0].split('-')[-1]
    source, = (ROOT/'FW').glob(version+'*/'+name)
    blob = source.read_bytes()
    require(sha256(blob).hexdigest() == digest, 'Unrecognized package')
    layout = describe(source, blob)
    lab = args.lab
    with TemporaryDirectory() as work:
        root = Path(work)
        unpack(args.reader, blob[layout[11]:layout[11]+layout[12]], root/'base')
        app = blob[layout[5]:layout[5]+layout[6]]
        extra = {'init': (lab/'probe').read_bytes(),
                 'counter.sh': b'#!/bin/sh\ninfogsmres\n',
                 'read.sh': b'#!/bin/sh\nvpn=`getsyscfg VPN_STATUS`\necho PROBE=$vpn\n'}
        if name.startswith('GHS'):
            extra['goip1'] = b''
        else:
            unpack(args.reader, app, root/'app')
            subprocess.run(['mksquashfs', root/'app', root/'app.raw', '-all-root', '-no-progress',
                            '-noappend', '-processors', '1', '-comp', 'gzip', '-quiet'], check=True, timeout=60)
            app = (root/'app.raw').read_bytes()
        extra['app.raw'] = app
        if name.startswith('GST'):
            board = ['-M', 'virt', '-cpu', 'cortex-a15', '-m', '128M', '-kernel', lab/'vmlinuz']
            extra['gst'] = b''
            for module in MODULES:
                filename = module+'.ko'
                extra[filename] = (lab/filename).read_bytes()
        else:
            board = ['-M', 'versatilepb', '-cpu', 'arm926', '-m', '64M', '-kernel', lab/'zImage',
                     '-dtb', lab/'versatile-pb.dtb']
        rd = root/'initramfs.gz'
        rd.write_bytes(initramfs(root/'base', extra))
        cmd = ['qemu-system-arm', *board, '-audio', 'none', '-nic', 'none', '-nodefaults', '-no-reboot',
               '-display', 'none', '-monitor', 'none', '-serial', 'stdio', '-sandbox',
               'on,obsolete=deny,elevateprivileges=deny,spawn=deny,resourcecontrol=deny',
               '-initrd', rd, '-append', 'console=ttyAMA0 rdinit=/init panic=1 loglevel=4 mtdram.total_size=512']
        result = subprocess.run(cmd, stdin=subprocess.DEVNULL, stdout=subprocess.PIPE,
                                stderr=subprocess.STDOUT, timeout=150, check=True,
                                env={k: os.environ[k] for k in ('PATH', 'LD_LIBRARY_PATH') if k in os.environ})
        verify(result.stdout, version)
    print(name, 'PASS: two direct reads, shell invocation and six status events', flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--lab', type=Path, required=True, help='Kernel, module and ARM probe directory')
    parser.add_argument('--reader', type=Path, required=True, help='Legacy unsquashfs with LZMA support')
    parser.add_argument('--jobs', choices=(1, 2), type=int, default=1)
    args = parser.parse_args()
    require(os.geteuid() != 0, 'Use an unprivileged account')
    targets = {k: v for k, v in LIVE_LAB.items() if not k.startswith('GST')} | GST_MONITOR_LAB
    with ThreadPoolExecutor(args.jobs) as pool:
        list(pool.map(lambda p: run(args, p), sorted(targets.items())))


if __name__ == '__main__':
    main()
