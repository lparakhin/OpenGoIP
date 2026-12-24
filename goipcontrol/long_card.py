"""Observe complete T=0 file exchanges on admitted physical GoIP Long Command routes."""

from datetime import datetime, timezone

from goipcore.sim_identity import ICCID, identity

from . import simbank_observations


def file_request(data):
    """Only complete, basic-channel file commands. A split SELECT still needs the normal framer."""
    if len(data) not in (5, 7) or data[0] not in (0xA0, 0x00):
        return False
    if data[1] == 0xA4:
        return len(data) == 7 and data[2:5] in (b'\x00\x00\x02', b'\x00\x04\x02', b'\x00\x0c\x02')
    return len(data) == 5 and data[1] in (0xB0, 0xB2, 0xC0)


class FileExchange:
    """Track only the file ID and header. Never retain a response body or send a command."""

    def __init__(self):
        self.header = None
        self.selection = None
        self.selecting = False

    def complete_reply(self, data):
        if not self.header or len(data) < 2 or data[-2] == 0x60 or data[-2] >> 4 not in (6, 9):
            return False
        if len(data) == 2:
            return True
        ins = self.header[1]
        width = 0 if ins == 0xA4 else self.header[4] or 256
        return len(data) == width + 3 and data[0] == ins

    def request(self, data):
        if self.header:
            self.selection = None
        # UICC clients can select an absolute path from the MF. Only
        # recognize the complete EF_ICCID path after the relay forwarded it.
        # Keep file_request() unchanged because it also delimits plain TCP.
        absolute = (len(data) in (7, 9) and data[:3] == b'\x00\xa4\x08' and data[3] in (0x04, 0x0C)
                    and data[4:] in (b'\x02\x2f\xe2', b'\x04\x3f\x00\x2f\xe2'))
        self.header = bytes(data[:5]) if absolute or file_request(data) else None
        self.selecting = absolute or bool(self.header and data[1] == 0xA4 and data[5:] == b'\x2f\xe2')
        if self.selecting:
            self.selection = (data[0], datetime.now(timezone.utc))
        elif not (self.selection and self.header and data[0] == self.selection[0] and
                  (data[1:4] == b'\xc0\x00\x00' or data[1:] == b'\xb0\x00\x00\x0a')):
            self.selection = None

    def reply(self, data):
        if data == b'\x60':
            return
        complete = self.complete_reply(data)
        header, self.header = self.header, None
        if not self.selection or not complete:
            self.selection = None
            return
        if self.selecting and (data[-2] in (0x61, 0x9F) or data[-2:] == b'\x90\x00'):
            return
        if header[1] == 0xC0 and len(data) > 3 and data[-2:] == b'\x90\x00':
            return
        (_, selected_at), self.selection = self.selection, None
        if header[1] == 0xB0 and len(data) == 13 and data[-2:] == b'\x90\x00':
            iccid = identity(''.join(f'{x & 15:x}{x >> 4:x}' for x in data[1:-2]), ICCID)
            if iccid:
                return iccid, selected_at, datetime.now(timezone.utc)


def save_iccid(db, route, startup, evidence):
    """Fill a missing A77 only for the current A76, assignment, reset and sockets."""
    iccid, selected_at, at = evidence
    row = db.execute(
        "UPDATE simbank_native_slots n SET iccid=?,observed_at=?,identity_read=NULL,identity_note=NULL,"
        "identity_read_at=NULL,identity_recovery_used=FALSE "
        "FROM native_sim_routes r JOIN bindings b ON b.id=r.binding_id AND b.generation=r.generation "
        "JOIN sims s ON s.id=b.sim_id AND s.slot_id=r.slot_id "
        "JOIN lines l ON l.id=b.line_id JOIN remote_sim_credentials c ON c.device_id=l.device_id "
        "AND c.ordinal=l.ordinal AND c.role=2 AND c.line_session_id=r.line_session "
        "WHERE r.binding_id=? AND r.generation=? AND r.line_session=? AND r.bank_session=? "
        "AND r.reset_at=? AND r.atr_at IS NOT NULL AND r.closed_at IS NULL AND b.desired_state='bound' "
        "AND n.connection_id=r.bank_session AND n.slot_id=r.slot_id AND n.presence='present' AND n.power='on' "
        "AND n.iccid IS NULL AND n.imsi=s.imsi AND n.observed_at<=? AND (s.iccid='' OR s.iccid=?) "
        "AND NOT EXISTS (SELECT 1 FROM simbank_observations o WHERE o.slot_id=n.slot_id AND o.observed_at>=n.observed_at) "
        "AND NOT EXISTS (SELECT 1 FROM sims x WHERE x.group_id IS NOT DISTINCT FROM s.group_id AND x.id<>s.id AND x.iccid=?) "
        "RETURNING n.slot_id",
        (iccid, at, route.binding_id, route.generation, route.line.connection_id, route.bank.connection_id,
         startup.reset_at, selected_at, iccid, iccid),
    ).fetchone()
    if row:
        simbank_observations.reconcile_card(db, row['slot_id'])
