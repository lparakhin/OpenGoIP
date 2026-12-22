"""Collect one private, time-limited OpenGoIP test trace on a native Linux host."""

import argparse
from contextlib import contextmanager, ExitStack
import csv
from datetime import datetime, timezone
import fcntl
import json
import os
from pathlib import Path
import pwd
import re
import selectors
import shutil
import signal
import socket
import struct
import subprocess
import tarfile
import tempfile
import time

from goipcore.ims.capture import MAX_FRAME, SOCKET_PATH, peer_credentials


ROOT = Path(__file__).resolve().parents[1]
PSQL = ('runuser', '-u', 'postgres', '--', 'env',
        'PGOPTIONS=-c default_transaction_read_only=on -c timezone=UTC -c client_encoding=UTF8',
        'psql', '-Xq', '-v', 'ON_ERROR_STOP=1', '-d', 'opengoip', '-c')
EVENTS = 'SELECT * FROM vowifi_ims_events ORDER BY line_id,seq'
LINES = 'SELECT id,state,reason,generation,updated_at,ims_session FROM vowifi_lines ORDER BY id'
UNITS = ('opengoip@remote-sim-listen.service', 'opengoip-vowifi.service')


def export_db(folder):
    for name, query in [('ims-events', EVENTS), ('lines', LINES)]:
        with (folder / (name + '.csv')).open('wb') as output:
            subprocess.run([*PSQL, f'COPY ({query}) TO STDOUT WITH CSV HEADER'],
                           cwd='/', stdout=output, check=True)
    with (folder / 'ims-events.csv').open(encoding='utf-8', newline='') as data, \
            (folder / 'ims.txt').open('w', encoding='utf-8') as text:
        text.write('UTC | Line | Sequence | Run | Stage | Event\n')
        for row in csv.DictReader(data):
            text.write(' | '.join(row[f] for f in ('at', 'line_id', 'seq', 'attempt', 'stage', 'detail')) + '\n')


def snapshot(path):
    with path.open('wb') as output:
        for args in (['date', '-u', '--iso-8601=ns'], ['git', '-C', str(ROOT), 'rev-parse', 'HEAD'],
                     ['ip', '-details', 'link'], ['ip', 'addr'], ['ip', 'rule'],
                     ['ip', 'route', 'show', 'table', 'all'], ['ss', '-uan'], ['nft', '-nn', 'list', 'ruleset'],
                     ['nstat', '-az'], ['sysctl', 'net.netfilter.nf_conntrack_udp_timeout',
                                         'net.netfilter.nf_conntrack_udp_timeout_stream', 'net.ipv4.ip_local_port_range'],
                     ['systemctl', 'show', *UNITS, '-p', 'ActiveState,MainPID,PrivateNetwork,IPAddressDeny']):
            output.write(('$ ' + ' '.join(args) + '\n').encode())
            output.flush()
            try:
                subprocess.run(args, stdout=output, stderr=subprocess.STDOUT, timeout=15, check=True)
            except (OSError, subprocess.SubprocessError) as error:
                output.write((str(error) + '\n').encode())


@contextmanager
def listener(account):
    # Only root can create this path. An exclusive lock also protects stale socket cleanup.
    path = Path(SOCKET_PATH)
    marker = Path(SOCKET_PATH + '.slot')
    with Path(SOCKET_PATH + '.lock').open('a') as lock, socket.socket(socket.AF_UNIX, socket.SOCK_SEQPACKET) as server:
        fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
        marker.unlink(missing_ok=True)
        if path.is_socket() and path.lstat().st_uid == os.getuid():
            path.unlink()
        server.bind(str(path))
        try:
            os.chown(path, -1, account.pw_gid)
            path.chmod(0o620)
            server.listen(64)
            server.setblocking(False)
            yield server
        finally:
            marker.unlink(missing_ok=True)
            path.unlink(missing_ok=True)


def select_slot(account, slot):
    marker = Path(SOCKET_PATH + '.slot')
    with marker.open('xb') as file:
        file.write(f'{os.getpid()} {slot}'.encode())
    os.chown(marker, -1, account.pw_gid)
    marker.chmod(0o640)


class Writer:
    def __init__(self, folder, files):
        self.folder = folder
        self.events = files.enter_context((folder / 'ims-live.jsonl').open('w', encoding='utf-8'))
        self.pcap = files.enter_context((folder / 'inner.pcap').open('wb'))
        self.pcap.write(struct.pack('<IHHIIII', 0xa1b2c3d4, 2, 4, 0, 0, 65535, 101))  # LINKTYPE_RAW
        self.frames = self.packets = self.registers = self.dropped = self.forced = 0

    def record(self, frame):
        header, _, payload = frame.partition(b'\n')
        event = json.loads(header)
        seconds, nanos = divmod(event['ns'], 1_000_000_000)
        event['utc'] = datetime.fromtimestamp(seconds, timezone.utc).strftime('%Y-%m-%dT%H:%M:%S') + f'.{nanos:09d}Z'
        self.dropped += event['dropped']
        if event['kind'] == 'nat_request' and event['forced_udp']:
            self.forced += 1
        elif event['kind'] == 'ipv4':
            self.packets += 1
            event['packet'] = self.packets
            self.pcap.write(struct.pack('<IIII', seconds, nanos // 1000, len(payload), len(payload)) + payload)
        elif event['kind'] == 'initial_register':
            self.registers += 1
            event['file'] = f'register-{self.registers:04d}.sip'
            (self.folder / event['file']).write_bytes(payload)
        self.events.write(json.dumps(event, ensure_ascii=False) + '\n')
        self.frames += 1


def collect(server, uid, writer, proc, seconds):
    deadline = time.monotonic() + seconds
    with selectors.DefaultSelector() as selector:
        selector.register(server, selectors.EVENT_READ)
        try:
            while (remaining := deadline - time.monotonic()) > 0:
                if proc.poll() is not None:
                    raise RuntimeError('tcpdump stopped early. Check tcpdump.log.')
                for key, _ in selector.select(min(remaining, 0.5)):
                    sock = key.fileobj
                    if sock is server:
                        client, _ = server.accept()
                        if peer_credentials(client)[1] != uid:
                            client.close()
                            continue
                        client.setblocking(False)
                        selector.register(client, selectors.EVENT_READ)
                        continue
                    try:
                        frame = sock.recv(MAX_FRAME)
                    except ConnectionResetError:
                        frame = b''
                    if not frame:
                        selector.unregister(sock)
                        sock.close()
                        continue
                    try:
                        writer.record(frame)
                    except (ValueError, KeyError, TypeError, OverflowError, struct.error):
                        writer.dropped += 1
        finally:
            for key in list(selector.get_map().values()):
                if key.fileobj is not server:
                    key.fileobj.close()


def capture(folder, account, seconds, force_udp_slot=None):
    log = folder / 'tcpdump.log'
    with ExitStack() as files:
        server = files.enter_context(listener(account))
        writer = Writer(folder, files)
        outer = files.enter_context((folder / 'all.pcap').open('wb'))
        errors = files.enter_context(log.open('wb'))
        # No packet filter. Open the output as root before tcpdump drops privileges.
        proc = subprocess.Popen(['tcpdump', '-i', 'any', '-nn', '-s', '0', '-B', '32768', '-U', '-w', '-'],
                                stdout=outer, stderr=errors, start_new_session=True)
        try:
            for _ in range(100):
                if proc.poll() is not None:
                    raise RuntimeError(log.read_text())
                if 'listening on' in log.read_text():
                    break
                time.sleep(0.1)
            else:
                raise RuntimeError('tcpdump did not confirm startup.')
            if force_udp_slot is not None:
                select_slot(account, force_udp_slot)
            print(f'READY for {seconds} seconds. Start one VoWiFi registration now.', flush=True)
            collect(server, account.pw_uid, writer, proc, seconds)
        finally:
            if force_udp_slot is not None:
                Path(SOCKET_PATH + '.slot').unlink(missing_ok=True)
            if proc.poll() is None:
                proc.send_signal(signal.SIGINT)
            try:
                proc.wait(timeout=15)
            except subprocess.TimeoutExpired:
                proc.kill()
                proc.wait()
            print(log.read_text(), flush=True)
        if proc.returncode:
            raise RuntimeError(f'tcpdump exit code {proc.returncode}')
        return writer


def journal(folder):
    with (folder / 'services.export').open('wb') as output:
        subprocess.run(['journalctl', '--no-pager', '-a', '-o', 'export', '-u', UNITS[0], '-u', UNITS[1]],
                       stdout=output, check=True)


def run(folder, account, seconds, force_udp_slot=None):
    notes = []

    def report(message):
        notes.append(message)
        print(message, flush=True)

    def step(name, function, *args):
        try:
            return function(*args)
        except KeyboardInterrupt:
            report(f'Interrupted during {name}. Keeping the available data.')
        except (OSError, RuntimeError, subprocess.SubprocessError, csv.Error, ValueError, KeyError) as error:
            report(f'Incomplete {name} - {error}')

    step('initial snapshot', snapshot, folder / 'before.txt')
    if force_udp_slot is not None:
        report(f'Request UDP encapsulation on new IKE sessions for SIM Bank slot {force_udp_slot} only.')
    writer = step('capture', capture, folder, account, seconds, force_udp_slot)
    if writer:
        report(f'Inner packets {writer.packets}, initial REGISTER files {writer.registers}, '
               f'live events {writer.frames}, reported local losses {writer.dropped}')
        if force_udp_slot is not None or writer.forced:
            report(f'IKE requests with forced UDP across all lines, including saved line settings - {writer.forced}')
        if not writer.registers:
            report('No new initial REGISTER. Check ims-live.jsonl and ims.txt.')
        if writer.dropped:
            report('The worker reported local capture losses.')
    log = folder / 'tcpdump.log'
    if log.exists():
        drops = re.search(rb'(\d+) packets dropped by kernel', log.read_bytes())
        if not drops or int(drops[1]):
            report('Check tcpdump.log for packet loss or missing counters.')
    step('final snapshot', snapshot, folder / 'after.txt')
    step('worker checkpoint', time.sleep, 5)
    step('IMS database export', export_db, folder)
    step('system journal', journal, folder)
    (folder / 'summary.txt').write_text('\n'.join(notes) + '\n', encoding='utf-8')
    archive = Path(str(folder) + '.tar.gz')
    with tarfile.open(archive, 'x:gz', compresslevel=1) as tar:
        tar.add(folder, arcname=folder.name)
    print(f'Archive {archive} ({archive.stat().st_size} bytes)', flush=True)
    return archive


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--seconds', default=300, type=int)
    parser.add_argument('--force-udp-slot', type=int, help='Request ESP over UDP for this SIM Bank wire ID during capture.')
    args = parser.parse_args()
    if os.getuid() != 0 or not 1 <= args.seconds <= 3600:
        parser.error('Run as root and select 1 to 3600 seconds.')
    if args.force_udp_slot is not None and not 1 <= args.force_udp_slot <= 0xffffffff:
        parser.error('Select a SIM Bank wire ID from 1 to 4294967295.')
    os.umask(0o077)
    os.environ['LC_ALL'] = 'C'
    account = pwd.getpwnam('opengoip')
    if not shutil.which('tcpdump'):
        parser.error('Install tcpdump on the VPS before capture.')
    subprocess.run([*PSQL, EVENTS + ' LIMIT 0'], cwd='/', check=True, stdout=subprocess.DEVNULL)
    folder = Path(tempfile.mkdtemp(prefix='ims-full-', dir='/root'))
    print(f'Private capture directory {folder}', flush=True)
    run(folder, account, args.seconds, args.force_udp_slot)


if __name__ == '__main__':
    main()
