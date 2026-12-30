"""An admitted Long Command gateway can own one outbound HTTPS reader."""
from dataclasses import dataclass

from goipcore.pcsc_bridge import GoIPSimBridge
from . import jobs, native_softsim, pcsc_https

LIVE_PAIR = f"""
    SELECT b.id,b.generation,b.line_id,b.sim_id,s.source_id,r.agent_id,r.id AS reader_id,
      r.card_epoch,a.connection_epoch,m.wire_id AS line_wire,m.generation AS line_generation,
      m.line_session_id AS line_session,m.data_format,d.firmware,d.capacity,
      {jobs.ghsfvt_softsim_ready('m')} AS ghsfvt
    FROM bindings b JOIN lines l ON l.id=b.line_id JOIN devices d ON d.id=l.device_id AND d.enabled=1
    JOIN device_profiles f ON f.id=d.profile_id AND f.model=d.model AND f.firmware=d.firmware
    JOIN sims s ON s.id=b.sim_id AND s.enabled=1 AND s.group_id=d.group_id AND s.slot_id IS NULL
    JOIN sim_sources src ON src.id=s.source_id AND src.enabled=1 AND src.group_id=d.group_id
    JOIN pcsc_readers r ON r.source_id=src.id AND r.sim_id=s.id AND r.state='present'
    JOIN pcsc_agents a ON a.id=r.agent_id AND a.group_id=d.group_id
    JOIN external_tokens t ON t.id=a.exchange_token_id
    JOIN remote_sim_credentials m ON m.device_id=d.id AND m.ordinal=l.ordinal AND m.role=2 AND {jobs.SIM_LINE_TRANSPORT}
    WHERE b.desired_state='bound' AND src.kind='pcsc_reader' AND m.line_session_id IS NOT NULL
    AND m.data_format='long' AND f.evidence_kind='hardware' AND jsonb_exists(f.capabilities,'pcsc.t0')
    AND jsonb_exists(f.capabilities,'sim.bind') AND {pcsc_https.ACTIVE}
    AND (s.imsi<>'' OR s.iccid<>'')
"""


@dataclass(frozen=True)
class CardGrant:
    sim_id: str
    fence: int


class ReaderCard:
    # LocalCard owns the streaming TPDU and procedure-byte state. GoIPSimBridge
    # accepts only complete T=0 APDUs. Do not copy card data to diagnostics.
    file_update = file_access = response_kind = None

    def __init__(self, provider, grant):
        self.grant = grant
        self.bridge = GoIPSimBridge(provider, profile=jobs.PCSC_T0)
        self.identity_read = False

    def begin_tpdu(self, cla, ins):
        return None

    def reset(self):
        self.identity_read = False
        return self.bridge.reset()

    def transmit(self, apdu):
        result = self.bridge.transmit(apdu)
        # Enable a later identity report. Only a matching gateway report
        # can confirm this assignment, never the read itself.
        self.identity_read = apdu[1] in (0xB0, 0xB2) and len(result) > 2 and result[-2:] == b'\x90\x00'
        return result


def open_card(db, settings, pair, job):
    db.execute('UPDATE pcsc_leases SET ended_at=clock_timestamp() WHERE expires_at<=clock_timestamp() '
               'AND (source_id=? OR sim_id=?) AND ended_at IS NULL', (pair['source_id'], pair['sim_id']))
    owner = db.execute("""INSERT INTO pcsc_leases
        (job_id,binding_id,generation,sim_id,source_id,agent_id,reader_id,connection_epoch,card_epoch,expires_at)
        VALUES(?,?,?,?,?,?,?,?,?,clock_timestamp()+interval '20 seconds') ON CONFLICT DO NOTHING RETURNING fence""",
        (job,pair['id'],pair['generation'],pair['sim_id'],pair['source_id'],pair['agent_id'],pair['reader_id'],
         pair['connection_epoch'],pair['card_epoch'])).fetchone()
    if not owner:
        raise ValueError('This reader already has an owner')
    grant = CardGrant(pair['sim_id'], owner['fence'])
    return native_softsim.LocalCard(ReaderCard(pcsc_https.Provider(settings, grant.fence), grant), long_command=True)


def valid(db, fence):
    if not db.execute(pcsc_https.OWNER + ' AND p.fence=?', (fence,)).fetchone():
        return False
    return bool(db.execute("""UPDATE pcsc_leases SET expires_at=clock_timestamp()+interval '20 seconds'
                              WHERE fence=? AND ended_at IS NULL AND expires_at>clock_timestamp()""", (fence,)).rowcount)
