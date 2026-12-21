"""UDP server transactions (RFC 3261 section 17.2). Time is passed in, so tests need no sleep."""

from dataclasses import dataclass, field

from goipcore.ims.sip import tag

from goipcore.ims.sip import T1, T2

T4 = 5.0
TIMER_H = 64 * T1   # wait for ACK after a final INVITE response
TIMER_J = 64 * T1   # keep a completed non-INVITE transaction for retransmissions
LIMIT = 4096


@dataclass
class Transaction:
    key: tuple
    method: str
    peer: tuple
    state: str = 'proceeding'           # proceeding, completed, confirmed, terminated
    last: bytes | None = None
    final: int | None = None
    interval: float = T1
    resend_at: float | None = None
    expires_at: float | None = None
    context: dict = field(default_factory=dict)
    merge: tuple | None = None


def key(message):
    """Match by branch, sent-by and method; ACK matches its INVITE (RFC 3261 section 17.2.3)."""
    branch = message.branch()
    if branch is None:
        return None
    host, port, _ = message.via()
    method = 'INVITE' if message.method == 'ACK' else message.method
    return branch, host, port, method


def merge_key(message):
    """RFC 3261 section 8.2.2.2: the same request that arrived by another path has a new branch."""
    if tag(message.one('to')):
        return None
    sequence, method = message.cseq()
    return message.one('call-id'), tag(message.one('from')), sequence, method, message.uri


class Transactions:
    def __init__(self):
        self.table = {}
        self.merges = {}

    def __len__(self):
        return len(self.table)

    def find(self, message):
        k = key(message)
        return self.table.get(k) if k else None

    def invite_for_cancel(self, cancel):
        branch, host, port, _ = key(cancel)
        return self.table.get((branch, host, port, 'INVITE'))

    def receive(self, message, peer, now):
        """Return ('new', tx), ('retransmit', bytes or None), ('ack', tx), ('merged', None),
        ('overload', None) or ('stray', None)."""
        k = key(message)
        if k is None:
            return 'stray', None
        tx = self.table.get(k)
        if message.method == 'ACK':
            if tx is None or tx.state not in ('completed', 'confirmed'):
                return 'stray', None
            if tx.state == 'completed':
                tx.state, tx.resend_at, tx.expires_at = 'confirmed', None, now + T4
            return 'ack', tx
        if tx is not None:
            return 'retransmit', tx.last
        merge = merge_key(message)
        if merge is not None and self.merges.get(merge, k) != k:
            return 'merged', None
        if len(self.table) >= LIMIT:
            self.expire(now)
            if len(self.table) >= LIMIT:
                return 'overload', None
        # A transaction without a final response must not stay forever.
        tx = self.table[k] = Transaction(k, message.method, peer, expires_at=now + 180, merge=merge)
        if merge is not None:
            self.merges[merge] = k
        return 'new', tx

    def respond(self, tx, status, data, now):
        """Record the response the transaction user sends. Returns the bytes to send now."""
        tx.last = data
        if status < 200:
            return data
        tx.final = status
        tx.state = 'completed'
        if tx.method == 'INVITE':
            if status < 300:
                # A UAS core retransmits 2xx itself (section 13.3.1.4); stage 2 never sends one.
                tx.state, tx.expires_at = 'terminated', now
            else:
                tx.interval, tx.resend_at, tx.expires_at = T1, now + T1, now + TIMER_H
        else:
            tx.expires_at = now + TIMER_J
        return data

    def tick(self, now):
        """Return (bytes, peer) pairs to retransmit (Timer G) and drop finished transactions."""
        out = []
        for tx in list(self.table.values()):
            if tx.resend_at is not None and tx.state == 'completed' and now >= tx.resend_at:
                out.append((tx.last, tx.peer))
                tx.interval = min(2 * tx.interval, T2)
                tx.resend_at = now + tx.interval
        self.expire(now)
        return out

    def expire(self, now):
        for k, tx in list(self.table.items()):
            if tx.expires_at is not None and now >= tx.expires_at:
                del self.table[k]
                if tx.merge is not None and self.merges.get(tx.merge) == k:
                    del self.merges[tx.merge]
