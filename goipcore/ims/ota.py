"""Network side of USIM SMS-PP download. Never interpret secured packet contents."""

from dataclasses import dataclass
from time import monotonic

from . import sms

BUSY = 0xd4
DOWNLOAD_ERROR = 0xd5


def deliver_report(ref, dcs, data=b'', *, error=None):
    """TS 24.011 RP-ACK/RP-ERROR with an SMS-DELIVER-REPORT (TS 23.040)."""
    if len(data) > 140:
        raise ValueError('USIM response does not fit an SMS-DELIVER-REPORT.')
    # TS 31.115 section 4. A USIM response can carry a header without TP-UDHI.
    tp = b'\x00' + (bytes([error]) if error is not None else b'')
    tp += bytes([7, 0x7f, dcs, len(data)]) + data if data else b'\x00'
    # Cause 111 (protocol error, unspecified). TP-FCS identifies the card failure.
    rp = bytes([4, ref, 1, 111]) if error is not None else bytes([2, ref])
    return rp + bytes([0x41, len(tp)]) + tp


def result(report, sw, data):
    if sw == 0x9300:
        state, cause, data = 'ota_busy', BUSY, b''
    elif len(data) > 140:
        # The card may already have applied the command. Do not retry.
        state, cause, data = 'ota_unknown', DOWNLOAD_ERROR, b''
    elif sw == 0x9000 or sw >> 8 == 0x91:
        state, cause = 'ota_accepted', None
    elif sw >> 8 in (0x62, 0x63, 0x6f):
        # TS 31.111 section 7.1.1.1 requires acknowledgement even for these warnings.
        state, cause = 'ota_warning', None
    else:
        state, cause = 'ota_failed', DOWNLOAD_ERROR
    return state, deliver_report(report.ref, report.dcs, data, error=cause)


def submit(por, ref, default_centre):
    """Wrap the card-validated PoR in RP-DATA. Keep the binary TP-UD intact."""
    tp = por.tpdu
    if not 9 <= len(tp) <= 255 or tp[0] & 3 != 1 or not 1 <= tp[2] <= 20:
        raise ValueError('Invalid receipt TPDU.')
    recipient = sms.address(tp[3:4+(tp[2]+1)//2], tp[2])
    if not recipient.lstrip('+').isdigit():
        raise ValueError('Invalid receipt destination.')
    sca = por.smsc
    if not sca:
        sca = bytes([0x91 if default_centre.startswith('+') else 0x81]) + sms.bcd(default_centre)
    centre = sms.address(sca)
    # TS 31.111 section 8.13. Assign a local TP-MR and request a status report.
    tp = bytes([tp[0] | 0x60, ref]) + tp[2:]
    return recipient, centre, bytes([0, ref, 0, len(sca)]) + sca + bytes([len(tp)]) + tp


@dataclass(repr=False)
class Pending:
    incoming: str
    part: int
    command: object
    message_id: str
    ref: int
    cid: str
    deadline: float


class Downloads:
    """One outstanding proactive SMS per basic channel. No user dialog is reused."""

    def __init__(self, service):
        self.service = service
        self.card = service.reg.card
        self.store = service.store
        self.pending = None

    def receive(self, report, gateway, cid, cseq):
        available = getattr(self.card, 'sms_pp_available', False) is True
        incoming, reply = self.store.reserve_download(
            report, gateway, cid, cseq, available=available, busy=self.pending is not None)

        def process():
            if reply is not None:
                self.service.report(gateway, cid, reply)
                return
            # The durable receipt already exists. On a lost session, keep the
            # uncertain result and let the existing owner checks stop all I/O.
            sw, response = self.card.sms_pp(report)
            state, packet = result(report, sw, response)
            self.store.finish_download(incoming, state, packet, sw, len(response))
            self.service.report(gateway, cid, packet)
            if sw >> 8 == 0x91:
                self.proactive(incoming, 1, sw, accepted=state == 'ota_accepted')
        return process

    def proactive(self, incoming, part, sw, *, accepted=True):
        por = self.card.fetch_por(sw)
        if por is None:
            return
        if not accepted:
            self.card.finish_por(por, 0x20, 0)
            return
        if part > 255:
            self.card.finish_por(por, 0x30)
            return
        centre, gateway = self.store.receipt_route(incoming)
        ref = self.service.next_ref()
        try:
            destination, centre, packet = submit(por, ref, centre)
        except ValueError:
            self.card.finish_por(por, 0x20, 0)
            return
        dialog = self.service.new({}, gateway or 'tel:' + centre)
        message_id = self.store.begin_por(incoming, part, destination, centre, ref, packet)
        self.pending = Pending(incoming, part, por, message_id, ref, dialog.cid, monotonic() + 60)
        self.service.send_binary(dialog, packet)

    def complete(self, state, code, cause=None, *, reply=None):
        task, self.pending = self.pending, None
        self.service.transactions.pop((task.cid, 'MESSAGE', 1), None)
        self.store.finish_por(task.message_id, state, cause, reply)
        sw = self.card.finish_por(task.command, code, cause)
        if sw >> 8 == 0x91 and code == 0:
            self.proactive(task.incoming, task.part + 1, sw)

    def tick(self, now):
        if self.pending and now >= self.pending.deadline:
            self.complete('unknown', 0x21, 0)
        return self.pending.deadline if self.pending else float('inf')
