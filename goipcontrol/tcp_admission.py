"""Separate pending TCP handshakes from authenticated device connections."""

import asyncio
from threading import Lock


class TcpAdmission:
    def __init__(self, *, pending_limit, pending_per_source, registered_limit):
        self.pending_limit = pending_limit
        self.pending_per_source = pending_per_source
        self.registered_limit = registered_limit
        self._pending = {}
        self._registered = set()
        self._lock = Lock()

    def start(self, writer, source):
        task = asyncio.current_task()
        evicted = None
        with self._lock:
            same_source = [pending for pending, (address, _) in self._pending.items() if address == source]
            if len(same_source) >= self.pending_per_source:
                evicted = same_source[0]
            elif len(self._pending) >= self.pending_limit:
                evicted = next(iter(self._pending))
            if evicted is not None:
                _, oldest_task = self._pending.pop(evicted)
            self._pending[writer] = (source, task)
        if evicted is not None:
            evicted.close()
            oldest_task.cancel()

    def promote(self, writer):
        # Authentication and its database writes run in a worker thread.
        with self._lock:
            if writer not in self._pending or len(self._registered) >= self.registered_limit:
                return False
            del self._pending[writer]
            self._registered.add(writer)
            return True

    def remove(self, writer):
        with self._lock:
            self._pending.pop(writer, None)
            self._registered.discard(writer)
