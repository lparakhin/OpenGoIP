"""Card identities, observed ATRs, and bounded card exchange diagnostics."""

from collections import deque
from datetime import datetime, timezone
import json

from goipcore.card_transport import ATR
from goipcore.softsim import TEMPLATES
from portal.permissions import visibility
from portal.resources import APIError, row

from .simbank_observations import matches_card


TRACE_LIMIT = 24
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


def line_trace(db, user, line_id, *, sim_id=None):
    line = row(db, 'lines', line_id, user)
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
            'SELECT r.apdu_trace AS items, r.closed_at IS NULL '
            'AND EXISTS (SELECT 1 FROM remote_sim_credentials c WHERE c.device_id=? AND c.ordinal=? '
            'AND c.role=2 AND c.tcp_connection_id=r.line_session) '
            'AND (r.bank_session IS NULL OR EXISTS (SELECT 1 FROM simbank_native_slots n '
            'WHERE n.slot_id=r.slot_id AND n.connection_id=r.bank_session)) AS connected '
            'FROM native_sim_routes r WHERE r.binding_id=? AND r.generation=?',
            (line['device_id'], line['ordinal'], binding['id'], binding['generation']),
        ).fetchone()
        if route and route['items']:
            return route
    scope, values = visibility(db, user, 'bindings')
    previous = db.execute(
        'SELECT r.apdu_trace AS items FROM native_sim_routes r JOIN bindings ON bindings.id=r.binding_id '
        "WHERE bindings.line_id=? AND bindings.sim_id=COALESCE(?,bindings.sim_id) AND bindings.desired_state='released' "
        f"AND r.closed_at IS NOT NULL AND r.apdu_trace<>'[]'::jsonb AND ({scope}) "
        'ORDER BY r.closed_at DESC,bindings.id LIMIT 1',
        (line_id, binding['sim_id'] if binding else None, *values),
    ).fetchone()
    if previous:
        return {'items': previous['items'], 'connected': False, 'previous_assignment': True}
    return route or {'items': [], 'connected': False}


def hex_bytes(value):
    return value.hex(' ').upper()


class Trace:
    def __init__(self):
        self.items = deque(maxlen=TRACE_LIMIT)
        self.dirty = False
        self.phase = 'opaque'
        self.instruction = None
        self.width = 0
        self.pending_select = None
        self.select_result_pending = False
        self.show_response = False

    def add(self, direction, kind, size, code=None, *, wire_data=None):
        event = {'at': datetime.now(timezone.utc).isoformat(timespec='milliseconds'),
                 'direction': direction, 'kind': kind, 'bytes': size, 'code': code}
        if wire_data is not None:
            event['wire_hex'] = hex_bytes(wire_data)
        self.items.append(event)
        self.dirty = True

    def reset(self):
        self.phase = 'opaque'
        self.pending_select = None
        self.select_result_pending = self.show_response = False
        self.add('to_card', 'reset', 0)

    def atr(self, raw, *, decode_t0=False):
        parsed = valid_atr(raw)
        if parsed is None:
            self.add('from_card', 'fragment', len(raw))
            return
        self.add('from_card', 'atr', len(raw), wire_data=raw)
        if decode_t0 and parsed.protocols - {15} == {0}:
            self.phase = 'startup'

    def command(self, data):
        if self.phase in ('startup', 'pps') and data == DEFAULT_PPS:
            self.phase = 'pps'
            self.add('to_card', 'pps', len(data), wire_data=data)
            return
        if self.phase == 'write_data' and len(data) == self.width:
            self.phase = 'response'
            self.add('to_card', 'fragment', len(data))
            return
        if self.phase == 'response' and data == self.pending_select:
            self.add('to_card', 'command', len(data), hex_bytes(data[:5]), wire_data=data)
            return
        if self.phase in ('startup', 'ready') and self.read_header(data):
            safe_select = self.instruction == 0xA4 and data[2:5] == b'\x00\x00\x02' and len(data) == 7
            self.pending_select = data if safe_select else None
            self.add('to_card', 'command', len(data), hex_bytes(data[:5]), wire_data=self.pending_select)
            return
        self.phase = 'opaque'
        self.pending_select = None
        self.select_result_pending = self.show_response = False
        self.add('to_card', 'fragment', len(data))

    def read_header(self, data):
        if len(data) < 5 or data[0] not in (0x00, 0x80, 0xA0):
            return False
        ins, p3 = data[1], data[4]
        if ins in READ and len(data) == 5:
            self.phase, self.width = 'read', p3 or 256
        elif ins in WRITE and p3 and len(data) in (5, 5 + p3):
            self.phase, self.width = ('write_header' if len(data) == 5 else 'response'), p3
        else:
            return False
        self.instruction = ins
        self.show_response = self.select_result_pending and ins == 0xC0
        self.select_result_pending = False
        return True

    def response(self, data):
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
            exact = len(data) == 2 or (self.phase == 'read' and len(data) == self.width + 3
                                      and data[0] == self.instruction)
            if exact and data[-2] != 0x60 and data[-2] >> 4 in (6, 9):
                self.phase = 'ready'
                self.pending_select = None
                self.select_result_pending = self.instruction == 0xA4 and data[-2] in (0x61, 0x9F)
                self.add('from_card', 'status', len(data), hex_bytes(data[-2:]),
                         wire_data=data if self.show_response else None)
                return 'status'
        self.phase = 'opaque'
        self.pending_select = None
        self.select_result_pending = self.show_response = False
        self.add('from_card', 'fragment', len(data))
        return 'fragment'

    def local_exchange(self, data, reply, exchange):
        if exchange is not None:
            size, header, status = exchange
            select = header == b'\xa0\xa4\x00\x00\x02' and len(data) == 7 and data.startswith(header)
            show_response = self.select_result_pending and header[1] == 0xC0
            self.select_result_pending = header[1] == 0xA4 and status[0] in (0x61, 0x9F)
            self.add('to_card', 'command', size, hex_bytes(header), wire_data=data if select else None)
            self.add('from_card', 'status', len(reply), hex_bytes(status), wire_data=reply if show_response else None)
        elif reply and data == DEFAULT_PPS and reply == DEFAULT_PPS[1:]:
            self.add('to_card', 'pps', len(data), wire_data=data)
            self.add('from_card', 'pps', len(reply), wire_data=reply)
        else:
            self.select_result_pending = False
            self.add('to_card', 'fragment', len(data))
            if reply:
                self.add('from_card', 'fragment', len(reply))

    def persist(self, db, route, *, items=None):
        db.execute(
            'UPDATE native_sim_routes SET apdu_trace=?::jsonb WHERE binding_id=? AND generation=? '
            'AND line_session=? AND bank_session IS NOT DISTINCT FROM ? AND closed_at IS NULL',
            (json.dumps(list(self.items) if items is None else items), route.binding_id, route.generation,
             route.line.connection_id,
             route.bank.connection_id if route.bank else None),
        )
