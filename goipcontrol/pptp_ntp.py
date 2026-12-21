"""Serve basic NTP client requests on one authenticated Linux PPP interface."""

import asyncio
import json
import logging
from pathlib import Path
import socket
from struct import pack
from time import time_ns


LOG = logging.getLogger('opengoip.pptp')
CLOCK = Path('/run/opengoip-pptp/clock.json')
NTP_EPOCH = 2_208_988_800
SECOND = 1_000_000_000
PORT = 123


def clock_sample(now):
    """The host controller samples systemd's clock state every 15 seconds."""
    try:
        sample = json.loads(CLOCK.read_text())
        checked = sample['observed_at']
        if sample['synchronized'] is True and type(checked) is int and 0 <= now - checked <= 90:
            return checked
    except (OSError, KeyError, TypeError, ValueError):
        pass
    return None


def stamp(ns):
    seconds, remainder = divmod(ns, SECOND)
    return pack('!II', (seconds + NTP_EPOCH) & 0xffffffff, (remainder << 32) // SECOND)


def valid_request(packet):
    # No control, private, symmetric, extension or authenticated packets.
    return len(packet) == 48 and (packet[0] & 7) == 3 and 1 <= ((packet[0] >> 3) & 7) <= 4


def reply(request, received, reference, sent):
    # This is a leaf clock for appliances. Never advertise a primary reference.
    # Echo the client's transmit timestamp even when its clock starts at the Unix epoch.
    header = pack('!BBBbII4s', (request[0] & 0x38) | 4, 15, 6, -10, 0, 1 << 16, b'\x7f\0\0\1')
    return header + stamp(reference * SECOND) + request[40:48] + stamp(received) + stamp(sent)


class DeviceTimeServer:
    def __init__(self, interface, local, peer, on_request):
        self.loop = asyncio.get_running_loop()
        self.peer = str(peer)
        self.on_request = on_request
        self.next_request = 0
        self.sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        try:
            # Linux can use the same local address on multiple point-to-point links.
            # Even during firewall repair only this interface can reach the socket.
            self.sock.setsockopt(socket.SOL_SOCKET, socket.SO_BINDTODEVICE, interface.encode() + b'\0')
            self.sock.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
            self.sock.bind((str(local), PORT))
            self.sock.setblocking(False)
            self.loop.add_reader(self.sock.fileno(), self.receive)
        except Exception:
            self.sock.close()
            raise

    def receive(self):
        try:
            packet, source = self.sock.recvfrom(49)
            received = time_ns()
            now = self.loop.time()
            if source[0] != self.peer or not source[1] or not valid_request(packet) or now < self.next_request:
                return
            self.next_request = now + 0.2
            observed = received // SECOND
            self.on_request(observed)
            reference = clock_sample(observed)
            if reference is not None:
                self.sock.sendto(reply(packet, received, reference, time_ns()), source)
        except BlockingIOError:
            pass
        except OSError as error:
            LOG.warning('PPTP NTP socket error: %s', error)

    def close(self):
        self.loop.remove_reader(self.sock.fileno())
        self.sock.close()
