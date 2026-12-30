"""Bounded UDP input with an overflow counter per listener."""
import asyncio
from time import monotonic


class DatagramQueue(asyncio.Queue):
    def __init__(self, size, service, logger):
        super().__init__(maxsize=size)
        self.service = service
        self.logger = logger
        self.dropped = 0
        self.reported = 0
        self.next_warning = 0

    def offer(self, packet, peer):
        try:
            self.put_nowait((packet, peer))
        except asyncio.QueueFull:
            self.dropped += 1
        # Report the first drop immediately and aggregate further warnings.
        # Packet contents and peer addresses do not belong in this log.
        if self.dropped != self.reported and monotonic() >= self.next_warning:
            self.logger.warning('%s UDP queue full. Dropped %d datagrams since startup.', self.service, self.dropped)
            self.reported = self.dropped
            self.next_warning = monotonic() + 30
