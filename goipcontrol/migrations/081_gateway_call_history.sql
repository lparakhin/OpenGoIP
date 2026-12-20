-- Gateway reports describe real calls independently of outbound dial requests.
ALTER TABLE gateway_sim_observations ADD COLUMN call_reports_disabled BOOLEAN;

CREATE TABLE gateway_call_history (
    id TEXT PRIMARY KEY,
    line_id TEXT NOT NULL REFERENCES lines(id) ON DELETE CASCADE,
    sim_id TEXT REFERENCES sims(id),
    credential_generation TEXT NOT NULL,
    peer_ip INET NOT NULL,
    peer_port INTEGER NOT NULL,
    direction TEXT NOT NULL CHECK (direction IN ('incoming','outgoing','unknown')),
    number TEXT,
    state_seq INTEGER,
    record_seq INTEGER,
    end_seq INTEGER,
    first_at TIMESTAMPTZ NOT NULL,
    updated_at TIMESTAMPTZ NOT NULL,
    alerting_at TIMESTAMPTZ,
    connected_at TIMESTAMPTZ,
    ended_at TIMESTAMPTZ,
    duration_seconds INTEGER CHECK (duration_seconds >= 0),
    cause TEXT
);
CREATE INDEX gateway_call_line_time ON gateway_call_history(line_id, first_at DESC);
CREATE INDEX gateway_call_time ON gateway_call_history(first_at DESC, id DESC);
CREATE INDEX gateway_call_retention ON gateway_call_history(updated_at);
