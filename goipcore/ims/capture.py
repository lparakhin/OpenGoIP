"""Optional, local IMS diagnostics. Only a live root collector can receive data."""

import json
import os
import socket
import struct
from time import monotonic, time_ns


SOCKET_PATH = '/run/opengoip-ims-capture.sock'
COLLECTOR_UID = 0
MAX_FRAME = 131072


def peer_credentials(sock):
    return struct.unpack('3i', sock.getsockopt(socket.SOL_SOCKET, socket.SO_PEERCRED, 12))


class Capture:
    """One nonblocking connection per registration. Diagnostics never delay network I/O."""

    def __init__(self, line, attempt):
        self.line, self.attempt = line, attempt
        self.sock = None
        self.retry_at = 0
        self.dropped = 0

    def close(self):
        if self.sock is not None:
            self.sock.close()
            self.sock = None

    def connect(self):
        now = monotonic()
        if now < self.retry_at:
            return False
        self.retry_at = now + 1
        if not os.path.exists(SOCKET_PATH):
            return False
        sock = socket.socket(socket.AF_UNIX, socket.SOCK_SEQPACKET)
        try:
            sock.setblocking(False)
            sock.connect(SOCKET_PATH)
            if peer_credentials(sock)[1] != COLLECTOR_UID:
                return False
            self.sock = sock
        finally:
            if self.sock is None:
                sock.close()
        return True

    def emit(self, kind, payload=b'', **fields):
        try:
            if self.sock is None and not self.connect():
                return
            info = dict(ns=time_ns(), line=self.line, attempt=self.attempt, kind=kind,
                        dropped=self.dropped, **fields)
            frame = json.dumps(info, separators=(',', ':')).encode() + b'\n' + payload
            if len(frame) > MAX_FRAME or self.sock.send(frame) != len(frame):
                self.dropped += 1
                return
            self.dropped = 0
        except BlockingIOError:
            self.dropped += 1
        except (OSError, ValueError, TypeError):
            self.close()
            self.retry_at = monotonic() + 1
