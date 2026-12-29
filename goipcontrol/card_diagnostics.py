"""Card identities, observed ATRs, and bounded card exchange diagnostics."""

from collections import deque
from datetime import datetime, timezone
import json
from typing import NamedTuple
from uuid import uuid4

from goipcore.card_transport import ATR
from goipcore.softsim import TEMPLATES
from portal.permissions import visibility
from portal.resources import APIError, row

from . import card_files, card_timing, card_updates
from .simbank_observations import matches_card
from .toolkit_trace import ToolkitTrace


TRACE_LIMIT = card_updates.TRACE_LIMIT
SOFTSIM_STARTUP_TRACE_LIMIT = 128
DEFAULT_PPS = b'\xff\x00\xff'
READ = frozenset((0xB0, 0xB2, 0xC0, 0xF2))
WRITE = frozenset((0xA4, 0x88, 0xD6, 0xDC))


def valid_atr(raw):
    try:
        return ATR.parse(raw)
    except ValueError:
        return None


def save_atr(db, card, raw, source):
    if valid_atr(raw) is None:
        return
    db.execute(
        'INSERT INTO sim_atrs (sim_id,iccid,imsi,atr,source) VALUES (?,?,?,?,?) '
        'ON CONFLICT (sim_id) DO UPDATE SET iccid=EXCLUDED.iccid,imsi=EXCLUDED.imsi,'
        'atr=EXCLUDED.atr,source=EXCLUDED.source,observed_at=EXCLUDED.observed_at',
        (card['id'], card['iccid'], card['imsi'], raw, source),
    )


def save_slot_atr(db, slot, connection, raw, source, at=None):
    """Keep the last validated answer on this connection. It cannot identify a SIM."""
    if not connection or not valid_atr(raw):
        return
    at = at or datetime.now(timezone.utc)
    db.execute(
        "UPDATE simbank_native_slots SET slot_atr=?,slot_atr_at=?,slot_atr_source=? "
        "WHERE slot_id=? AND connection_id=? AND presence='present' AND power='on' "
        "AND (slot_atr_at IS NULL OR slot_atr_at<=?)",
        (raw, at, source, slot, connection, at),
    )


def observe_bank_atr(db, slot, connection, raw=None, *, sim_id=None):
    card = db.execute(
        "SELECT c.id,c.iccid,c.imsi,n.iccid AS bank_iccid,n.imsi AS bank_imsi,n.startup_atr "
        "FROM sims c JOIN simbank_native_slots n ON n.slot_id=c.slot_id "
        "JOIN slots p ON p.id=n.slot_id JOIN devices d ON d.id=p.device_id "
        "WHERE c.slot_id=? AND n.connection_id=? AND n.presence='present' "
        "AND c.group_id IS NOT DISTINCT FROM d.group_id",
        (slot, connection),
    ).fetchone()
    if not card or (sim_id is not None and card['id'] != sim_id):
        return
    if raw is None:
        if not card['bank_iccid'] or card['bank_iccid'] != card['iccid']:
            return
        raw = card['startup_atr']
        if raw is None:
            return
    if matches_card(card, card['bank_iccid'], card['bank_imsi']):
        save_atr(db, card, raw, 'sim_bank')
        db.execute('UPDATE simbank_native_slots SET startup_atr=NULL WHERE slot_id=? AND connection_id=?',
                   (slot, connection))


def card_atr(db, sim):
    profile = db.execute('SELECT template FROM softsim_profiles WHERE sim_id=? AND removed_at IS NULL',
                         (sim['id'],)).fetchone()
    if profile:
        return {'atr': TEMPLATES[profile['template']].metadata()['atr'], 'source': 'softsim', 'observed_at': None}
    observed = db.execute('SELECT atr,source,observed_at,iccid,imsi FROM sim_atrs WHERE sim_id=?',
                          (sim['id'],)).fetchone()
    if observed and ((sim['iccid'], sim['imsi']) == (observed['iccid'], observed['imsi'])
                     or matches_card(sim, observed['iccid'], observed['imsi'])):
        return {'atr': observed['atr'].hex().upper(), 'source': observed['source'],
                'observed_at': observed['observed_at'].isoformat()}
    return {'atr': None, 'source': None, 'observed_at': None}


def line_trace(db, user, line_id, *, sim_id=None, updates_dir=None):
    line = row(db, 'lines', line_id, user)
    line_key = f'{line["device_id"]}:{line["ordinal"]}'
    if user['role'] == 'viewer':
        raise APIError(403, 'An operator or administrator is required')
    binding = db.execute(
        "SELECT id,sim_id,generation FROM bindings WHERE line_id=? AND desired_state<>'released'", (line_id,),
    ).fetchone()
    if sim_id is not None and (not binding or binding['sim_id'] != sim_id):
        raise APIError(409, 'The assigned SIM changed. Reopen the assignment.')
    route = None
    if binding:
        row(db, 'sims', binding['sim_id'], user)
        route = db.execute(
            'SELECT r.apdu_trace AS items, r.softsim_startup_trace AS startup, r.terminal_profile, '
            'r.card_timing,r.card_timeout,r.reset_at,r.closed_at IS NULL '
            'AND EXISTS (SELECT 1 FROM remote_sim_credentials c WHERE c.device_id=? AND c.ordinal=? '
            'AND c.role=2 AND c.line_session_id=r.line_session) '
            'AND (r.bank_session IS NULL OR EXISTS (SELECT 1 FROM simbank_native_slots n '
            'WHERE n.slot_id=r.slot_id AND n.connection_id=r.bank_session)) AS connected '
            'FROM native_sim_routes r WHERE r.binding_id=? AND r.generation=?',
            (line['device_id'], line['ordinal'], binding['id'], binding['generation']),
        ).fetchone()
        if route:
            # Reconnect keeps the rolling audit window but clears the current
            # reset. Separate the retained prefix before pairing APDUs in the UI.
            reset_at = route.pop('reset_at')
            if route['connected'] and reset_at is None:
                route['awaiting_reset'] = True
                prior = len(route['items'])
            else:
                prior = max((i for i, item in enumerate(route['items']) if item['kind'] == 'reset'), default=0)
            if prior:
                route['prior_event_count'] = prior
            timeout = route.pop('card_timeout')
            timing = card_timing.summary(route.pop('card_timing'), timeout if user['role'] == 'admin' else None,
                                         route['connected'])
            if timing:
                route['card_timing'] = timing
            if route['terminal_profile'] is None:
                del route['terminal_profile']
            startup = route.pop('startup')
            if startup:
                # Expose headers, status words and file paths only. Never copy
                # command bodies, authentication data or saved EF updates.
                fields = ('at', 'direction', 'kind', 'bytes', 'code', 'file_path')
                route['startup'] = [{k: entry[k] for k in fields if k in entry}
                                    for entry in startup[:SOFTSIM_STARTUP_TRACE_LIMIT]]
            # An active route with no reset yet takes priority over a released assignment.
            if route['connected'] or route['items'] or startup:
                return card_updates.apply_to_trace(updates_dir, line_key, route)
    scope, values = visibility(db, user, 'bindings')
    previous = db.execute(
        'SELECT r.apdu_trace AS items FROM native_sim_routes r JOIN bindings ON bindings.id=r.binding_id '
        "WHERE bindings.line_id=? AND bindings.sim_id=COALESCE(?,bindings.sim_id) AND bindings.desired_state='released' "
        f"AND r.closed_at IS NOT NULL AND r.apdu_trace<>'[]'::jsonb AND ({scope}) "
        'ORDER BY r.closed_at DESC,bindings.id LIMIT 1',
        (line_id, binding['sim_id'] if binding else None, *values),
    ).fetchone()
    if previous:
        result = {'items': previous['items'], 'connected': False, 'previous_assignment': True}
        return card_updates.apply_to_trace(updates_dir, line_key, result)
    return route or {'items': [], 'connected': False}


def hex_bytes(value):
    return value.hex(' ').upper()


def profile_header(data):
    return (len(data) >= 5 and data[:4] in (b'\xa0\x10\x00\x00', b'\x80\x10\x00\x00')
            and data[4] != 0)


class ProfileDownload:
    """Observe TERMINAL PROFILE without changing relay framing or retry decisions."""

    def __init__(self):
        self.accepted = None
        self.pending = b''
        self.awaiting_body = False
        self.sw1 = b''

    def command(self, data, *, boundary):
        self.sw1 = b''
        # A T=0 procedure byte authorizes exactly Lc bytes, even if they look
        # like another header. Never search an opaque fragment for a command.
        if self.awaiting_body:
            if 0 < len(data) <= 5 + self.pending[4] - len(self.pending):
                self.pending += data
                self.awaiting_body = len(self.pending) < 5 + self.pending[4]
                return
            self.pending = b''
        elif boundary and profile_header(data) and len(data) in (5, 5 + data[4]):
            self.pending = data
        else:
            self.pending = b''
        self.awaiting_body = False

    def response(self, data):
        if not self.pending or (data == b'\x60' and not self.sw1):
            return
        if self.sw1:
            data = self.sw1 + data
            self.sw1 = b''
        elif len(self.pending) == 5 + self.pending[4] and data in (b'\x90', b'\x91', b'\x10\x90', b'\x10\x91'):
            self.sw1 = data[-1:]
            return
        if len(self.pending) == 5 and not self.awaiting_body and data == b'\x10':
            self.awaiting_body = True
            return
        if len(data) == 2 or (len(data) == 3 and data[0] == 0x10):
            self.complete(self.pending, data[-2:])
        self.pending = b''
        self.awaiting_body = False

    def complete(self, apdu, status):
        if (profile_header(apdu) and len(apdu) == 5 + apdu[4] and len(status) == 2
                and (status == b'\x90\x00' or status[0] == 0x91)):
            self.accepted = {
                'at': datetime.now(timezone.utc).isoformat(timespec='milliseconds'),
                'cla': hex_bytes(apdu[:1]), 'profile_hex': hex_bytes(apdu[5:]), 'status': hex_bytes(status),
            }


class AuthenticationTrace:
    """Follow T=0 boundaries without retaining bodies or changing relay framing."""

    # These sets affect passive decoding only. In particular FETCH and
    # TERMINAL RESPONSE can occur between a profile and authentication.
    reads = READ | {0x12}
    writes = WRITE | {0x10, 0x14, 0xC2, 0x20, 0x2C}

    def __init__(self):
        self.phase = 'header'
        self.prefix = b''
        self.remaining = 0
        self.ins = None

    def command(self, data):
        if self.phase == 'write':
            self.remaining -= len(data)
            if self.remaining <= 0:
                self.phase = 'status' if not self.remaining else 'opaque'
            return
        if self.phase in ('header', 'pps') and not self.prefix and data == DEFAULT_PPS:
            self.phase = 'pps'
            return
        if self.phase != 'header':
            self.phase = 'opaque'
            return
        need = 5 - len(self.prefix)
        header = self.prefix + data[:need]
        if len(header) < 5:
            self.prefix = header
            return
        self.prefix = b''
        extra = len(data) - need
        self.ins, size = header[1], header[4]
        self.phase = 'opaque'
        if header[0] not in (0x00, 0x01, 0x02, 0x03, 0x80, 0xA0):
            return
        if self.ins in (0x10, 0x12, 0x14) and (header[0] not in (0x80, 0xA0) or header[2:4] != bytes(2)):
            return
        if not extra and (self.ins in self.reads or header[1:] == b'\x70\x00\x00\x01'):
            self.remaining = size or 256
            self.phase = 'read'
        elif not extra and not size and (self.ins in (0x20, 0x2C) or header[1:3] == b'\x70\x80'):
            self.phase = 'status'
        elif self.ins in self.writes and size and extra <= size:
            self.remaining = size - extra
            self.phase = 'write' if self.remaining else 'status'
            if (header == b'\xa0\x88\x00\x00\x10' or
                    (header[0] <= 3 and header[1:] in (b'\x88\x00\x80\x11', b'\x88\x00\x81\x22'))):
                return header

    def response(self, data):
        if self.phase == 'pps' and data == DEFAULT_PPS[1:]:
            self.phase = 'header'
            return
        for index, value in enumerate(data):
            if self.phase == 'payload':
                self.remaining -= 1
                if not self.remaining:
                    self.phase = 'status'
            elif self.phase == 'sw2':
                self.phase = 'header'
            elif self.phase not in ('read', 'write', 'status'):
                self.phase = 'opaque'
                return
            elif value == 0x60:
                continue
            elif value >> 4 in (6, 9):
                self.phase = 'sw2'
            elif value == self.ins and self.phase == 'read':
                self.phase = 'payload'
            elif value == self.ins and self.phase == 'write' and index == len(data) - 1:
                return
            elif value == self.ins and self.phase == 'status' and self.ins in self.writes:
                # A bank can return INS and the final status together.
                self.ins = None
            else:
                self.phase = 'opaque'
                return


class TraceSnapshot(NamedTuple):
    items: tuple
    startup: tuple
    profile: dict | None
    toolkit: dict | None
    timing: dict | None


class Trace:
    def __init__(self, *, headers_only=False):
        self.headers_only = headers_only
        self.authentication = None
        self.timing = card_timing.RelayTiming()
        self.profile = ProfileDownload()
        self.toolkit = ToolkitTrace()
        self.items = deque(maxlen=TRACE_LIMIT)
        self.updates = deque(maxlen=TRACE_LIMIT)
        self.dirty = False
        self.phase = 'opaque'
        self.instruction = None
        self.width = 0
        self.pending_select = None
        self.select_result_pending = False
        self.show_response = False
        self.selected = None
        self.selected_size = None
        self.header = b''
        self.pending_write = None
        self.file_session = None
        self.softsim_startup = []
        self.file_access_sessions = deque(maxlen=card_updates.ACCESS_SESSION_LIMIT)

    def add(self, direction, kind, size, code=None, *, wire_data=None, update=None, file_path=None):
        event = {'at': datetime.now(timezone.utc).isoformat(timespec='milliseconds'),
                 'direction': direction, 'kind': kind, 'bytes': size, 'code': code}
        if wire_data is not None:
            event['wire_hex'] = hex_bytes(wire_data)
        if update is not None:
            update_id = uuid4().hex
            event['update_id'] = update_id
            self.updates.append({**update, 'id':update_id, 'at':event['at'], 'status':code})
        # Keep the resolved path in both windows. An unrecognized AID is
        # command data, so do not extend its retention to the rolling trace.
        if file_path and not file_path.startswith('AID '):
            event['file_path'] = file_path
            if name := card_files.NAMES.get(file_path):
                event['file_name'] = name
        self.items.append(event)
        if self.file_session and len(self.softsim_startup) < SOFTSIM_STARTUP_TRACE_LIMIT:
            self.softsim_startup.append({**event, 'file_path': file_path} if file_path is not None else event)
        self.dirty = True

    def forwarded(self, now, *, more=False):
        self.timing.forwarded(self.items[-1], now, more=more)

    def reset(self, *, local=False):
        self.authentication = None
        self.profile = ProfileDownload()
        self.toolkit = ToolkitTrace()
        self.phase = 'opaque'
        self.pending_select = None
        self.selected = self.selected_size = self.pending_write = None
        self.select_result_pending = self.show_response = False
        if local:
            self.file_session = {'id': uuid4().hex, 'at': datetime.now(timezone.utc).isoformat()}
            self.file_access_sessions.appendleft(card_updates.FileAccessSession(self.file_session))
            self.softsim_startup.clear()
        self.add('to_card', 'reset', 0)

    def record_file_access(self, access):
        if access is not None and self.file_access_sessions:
            self.file_access_sessions[0].record(*access)
            self.dirty = True

    def access_snapshot(self):
        return tuple(session.snapshot() for session in self.file_access_sessions)

    def atr(self, raw, *, decode_t0=False):
        parsed = valid_atr(raw)
        if parsed is None:
            self.add('from_card', 'fragment', len(raw))
            return
        self.add('from_card', 'atr', len(raw), wire_data=raw)
        if decode_t0 and parsed.protocols - {15} == {0}:
            self.phase = 'startup'
            self.authentication = AuthenticationTrace()

    def command(self, data):
        header = self.authentication.command(data) if self.authentication else None
        self._command(data)
        if header:
            self.items[-1].update(authentication=True, kind='command', code=hex_bytes(header))

    def _command(self, data):
        self.toolkit.command(data)
        self.profile.command(data, boundary=self.phase in ('startup', 'ready'))
        if self.phase in ('startup', 'pps') and data == DEFAULT_PPS:
            self.phase = 'pps'
            self.add('to_card', 'pps', len(data), wire_data=data)
            return
        if self.phase == 'write_data' and len(data) == self.width:
            self.phase = 'response'
            self.track_command_data(self.header + data)
            self.add('to_card', 'fragment', len(data))
            return
        if self.phase == 'response' and data == self.pending_select:
            self.add('to_card', 'command', len(data), hex_bytes(data[:5]), wire_data=data)
            return
        if self.phase in ('startup', 'ready') and self.read_header(data):
            self.header = data[:5]
            self.pending_select = self.pending_write = None
            self.track_command_data(data)
            self.add('to_card', 'command', len(data), hex_bytes(self.header), wire_data=self.pending_select)
            return
        self.phase = 'opaque'
        self.pending_select = None
        self.selected = self.selected_size = self.pending_write = None
        self.select_result_pending = self.show_response = False
        self.add('to_card', 'fragment', len(data))

    def track_command_data(self, data):
        if self.headers_only:
            return
        if self.instruction == 0xA4 and data[2:5] == b'\x00\x00\x02' and len(data) == 7:
            self.pending_select = data
        if self.phase == 'response' and self.selected is not None and self.selected >> 8 not in (0x3F, 0x7F):
            self.pending_write = write_data(data, self.selected)

    def read_header(self, data):
        if len(data) < 5 or data[0] not in (0x00, 0x80, 0xA0):
            return False
        ins, p3 = data[1], data[4]
        if ins in READ and len(data) == 5:
            self.phase, self.width = 'read', p3 or 256
        elif self.headers_only and data in (b'\x00\x20\x00\x01\x00', b'\x00\x2c\x00\x01\x00'):
            self.phase = 'response'
        elif (ins in WRITE or (self.headers_only and profile_header(data))) and p3 and len(data) in (5, 5 + p3):
            self.phase, self.width = ('write_header' if len(data) == 5 else 'response'), p3
        else:
            return False
        self.instruction = ins
        self.show_response = not self.headers_only and self.select_result_pending and ins == 0xC0
        self.select_result_pending = False
        return True

    def response(self, data):
        if self.authentication:
            self.authentication.response(data)
        previous = self.profile.accepted
        self.profile.response(data)
        if self.profile.accepted is not previous:
            self.toolkit.start(bytes.fromhex(self.profile.accepted['status']))
        else:
            self.toolkit.response(data)
        if self.phase == 'pps' and data == DEFAULT_PPS[1:]:
            self.phase = 'ready'
            self.add('from_card', 'pps', len(data), wire_data=data)
            return 'pps'
        if self.phase in ('read', 'response', 'write_header') and data == b'\x60':
            self.add('from_card', 'procedure', 1, wire_data=data)
            return 'procedure'
        if self.phase == 'write_header' and data == bytes([self.instruction]):
            self.phase = 'write_data'
            self.add('from_card', 'procedure', 1, wire_data=data)
            return 'procedure'
        if self.phase in ('read', 'response', 'write_header'):
            # Only passive decoders may also accept a procedure byte
            # with a SELECT or TERMINAL PROFILE result. G610 uses this phase
            # for relay decisions, so its original framing stays unchanged.
            with_ack = self.instruction in (0xD6, 0xDC) or (self.headers_only and self.instruction in (0xA4, 0x10))
            exact = (len(data) == 2 or (len(data) == 3 and self.phase == 'response'
                                       and with_ack and data[0] == self.instruction)
                     or (self.phase == 'read' and len(data) == self.width + 3 and data[0] == self.instruction))
            if exact and data[-2] != 0x60 and data[-2] >> 4 in (6, 9):
                self.phase = 'ready'
                success = (data[-2:] == b'\x90\x00' or data[-2] == 0x91 or (data[-2] == 0x92 and data[-1] <= 0x0F))
                if self.instruction == 0xA4:
                    selected = success or data[-2] in (0x61, 0x9F)
                    self.selected = int.from_bytes(self.pending_select[-2:], 'big') if selected and self.pending_select else None
                    self.selected_size = None
                if self.show_response and success and self.header[0] == 0xA0:
                    payload = data[1:-2]
                    if len(payload) >= 7 and payload[6] == 4 and int.from_bytes(payload[4:6], 'big') == self.selected:
                        self.selected_size = int.from_bytes(payload[2:4], 'big')
                update = self.pending_write if success else None
                if update and update.get('offset') == 0 and update['length'] == self.selected_size:
                    update['contents_hex'] = update['written_hex']
                self.pending_select = None
                self.pending_write = None
                self.select_result_pending = self.instruction == 0xA4 and data[-2] in (0x61, 0x9F)
                self.add('from_card', 'status', len(data), hex_bytes(data[-2:]),
                         wire_data=data if self.show_response else None, update=update)
                return 'status'
        self.phase = 'opaque'
        self.pending_select = None
        self.selected = self.selected_size = self.pending_write = None
        self.select_result_pending = self.show_response = False
        self.add('from_card', 'fragment', len(data))
        return 'fragment'

    def local_exchange(self, data, reply, exchange, access=None, *, procedure_header=None, response_kind=''):
        if exchange is not None:
            apdu, status, file = exchange
            self.profile.complete(apdu, status)
            header = apdu[:5]
            select = header[0] in (0x00, 0xA0) and header[1:] == b'\xa4\x00\x00\x02' and len(apdu) == 7
            # A SELECT in one application can immediately precede the other
            # application's authentication response. Only the card knows its origin.
            show_response = response_kind == 'select' and header[1] == 0xC0
            update = None
            if file is not None and status == b'\x90\x00':
                entry, contents = file
                update = write_data(apdu, entry.path[-1], resolved=True)
                if update is not None:
                    update.update(name=entry.name, path=entry.key, contents_hex=hex_bytes(contents))
                    if self.file_session is not None:
                        update['session_id'] = self.file_session['id']
            self.add('to_card', 'command', len(apdu), hex_bytes(header), wire_data=apdu if select else None,
                     file_path=access[1] if access is not None else None)
            if self.file_access_sessions:
                # The per-session log has no wire data, EF contents or update references.
                command = self.items[-1]
                self.file_access_sessions[0].record_apdu(
                    command['at'], command['code'], hex_bytes(status), file_path=command.get('file_path'),
                    response_kind=response_kind,
                )
            self.add('from_card', 'status', len(reply), hex_bytes(status), wire_data=reply if show_response else None,
                     update=update)
        elif procedure_header is not None:
            self.select_result_pending = False
            self.add('to_card', 'fragment', len(data), hex_bytes(procedure_header))
            if self.file_access_sessions:
                self.file_access_sessions[0].record_apdu(self.items[-1]['at'], self.items[-1]['code'])
            self.add('from_card', 'procedure', len(reply), hex_bytes(reply))
        elif reply and data == DEFAULT_PPS and reply == DEFAULT_PPS[1:]:
            self.add('to_card', 'pps', len(data), wire_data=data)
            self.add('from_card', 'pps', len(reply), wire_data=reply)
        else:
            self.select_result_pending = False
            self.add('to_card', 'fragment', len(data))
            if reply:
                self.add('from_card', 'fragment', len(reply))

    def snapshot(self):
        return TraceSnapshot(tuple(self.items), tuple(self.softsim_startup), self.profile.accepted,
                             self.toolkit.state, dict(self.timing.state) or None)

    def persist(self, db, route, *, snapshot=None, reset_at=None):
        items, startup, profile, toolkit, timing = self.snapshot() if snapshot is None else snapshot
        db.execute(
            'UPDATE native_sim_routes SET apdu_trace=?::jsonb,softsim_startup_trace=?::jsonb,'
            'card_timing=?::jsonb,terminal_profile=?::jsonb,toolkit=?::jsonb WHERE binding_id=? AND generation=? '
            'AND line_session=? AND bank_session IS NOT DISTINCT FROM ? AND closed_at IS NULL '
            'AND (?::timestamptz IS NULL OR reset_at=?)',
            (json.dumps(items), json.dumps(startup), json.dumps(timing) if timing else None,
             json.dumps(profile) if profile else None,
             json.dumps(toolkit) if toolkit else None, route.binding_id, route.generation,
             route.line.connection_id, route.bank.connection_id if route.bank else None, reset_at, reset_at),
        )


def write_data(apdu, fid, *, resolved=False):
    cla, ins, p1, p2, size = apdu[:5]
    if ins not in (0xD6, 0xDC) or not size or len(apdu) != size + 5:
        return None
    # Only the local card engine can confirm the target of an SFI update.
    if resolved and cla < 4:
        if ins == 0xD6 and p1 & 0x80:
            p1 = 0
        if ins == 0xDC:
            p2 &= 7
    if (ins == 0xD6 and p1 & 0x80) or (ins == 0xDC and (p2 != 4 or p1 == 0)):
        return None
    target = {'offset': (p1 << 8) | p2} if ins == 0xD6 else {'record':p1}
    return {'file_id':f'{fid:04X}', 'length':size, 'written_hex':hex_bytes(apdu[5:]), **target}
