"""Asynchronous native datagram worker for the offline harness."""
import asyncio
from dataclasses import dataclass, field

from .jobs import JobQueue
from .sms_lab import SMS_LAB, SmsLedger


@dataclass(frozen=True)
class Datagram:
    peer: str
    payload: bytes = field(repr=False)

    def __post_init__(self):
        if not self.peer or len(self.peer) > 128 or '\0' in self.peer:
            raise ValueError('Invalid lab peer identifier')


class OfflineSmsWorker:
    def __init__(self, settings, admission, worker_id):
        self.ledger = SmsLedger(settings, admission)
        self.queue = JobQueue(settings)
        self.worker_id = worker_id
        self._transaction = asyncio.Lock()

    async def _call(self, operation, *args, **kwargs):
        async with self._transaction:
            return await asyncio.to_thread(operation, *args, **kwargs)

    async def queue_job(self, job_id):
        await self._call(self.queue.queue_simulation, job_id, mode=SMS_LAB)

    async def claim(self, job_id):
        return await self._call(self.queue.claim, self.worker_id, seconds=120, job_id=job_id, mode=SMS_LAB)

    async def recover(self):
        return await self._call(self.queue.recover)

    async def begin(self, lease, peer):
        return await self._call(self.ledger.begin, lease, peer)

    async def receive(self, datagram: Datagram):
        return await self._call(self.ledger.receive, datagram.peer, datagram.payload)

    async def network_ticket(self, peer):
        return await self._call(self.ledger.network_ticket, peer)

    async def observe_modem(self, ticket, line, *, profile, form, observed_at):
        return await self._call(self.ledger.observe_modem, ticket, line, profile=profile,
                                form=form, observed_at=observed_at)

    async def tick(self, lease, peer):
        return await self._call(self.ledger.tick, lease, peer)

    async def ussd_step(self, lease, peer, command):
        return await self._call(self.ledger.ussd_control, lease, peer, command)

    async def ussd_exit(self, lease, peer):
        return await self._call(self.ledger.ussd_control, lease, peer)

    async def serve(self, inbound, send):
        """Read a bounded fixture queue and transmit each committed response."""
        if inbound.maxsize <= 0:
            raise ValueError('The native worker requires a bounded datagram queue')
        while (datagram := await inbound.get()) is not None:
            for packet in await self.receive(datagram):
                await send(Datagram(datagram.peer, packet))
