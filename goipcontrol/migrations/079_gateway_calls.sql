-- GSM call reports from the native SMS channel: RECORD, STATE, EXPIRY and HANGUP.
-- A report shows what the gateway saw on its GSM side. It does not show that a SIP call reached the server.
CREATE TABLE gateway_calls (
    id TEXT PRIMARY KEY,
    line_id TEXT NOT NULL REFERENCES lines(id),
    -- Gateway session that reported the call: sms:<lab epoch> or credential:<SMS credential generation>.
    session_key TEXT NOT NULL,
    direction TEXT NOT NULL CHECK (direction IN ('incoming', 'outgoing', 'unknown')),
    number TEXT CHECK (char_length(number) BETWEEN 1 AND 64),
    phase TEXT NOT NULL CHECK (phase IN ('ringing', 'dialing', 'alerting', 'connected', 'ended', 'unknown')),
    gsm_state TEXT,
    started_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    connected_at TIMESTAMPTZ,
    ended_at TIMESTAMPTZ,
    reported_seconds INTEGER CHECK (reported_seconds >= 0),
    hangup_cause TEXT CHECK (char_length(hangup_cause) <= 128),
    updated_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    _row_order BIGINT GENERATED ALWAYS AS IDENTITY
);

CREATE INDEX gateway_calls_line_recent ON gateway_calls (line_id, _row_order DESC);

CREATE TABLE gateway_call_events (
    id BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    line_id TEXT NOT NULL REFERENCES lines(id),
    session_key TEXT NOT NULL,
    kind TEXT NOT NULL CHECK (kind IN ('RECORD', 'STATE', 'EXPIRY', 'HANGUP')),
    sequence INTEGER NOT NULL,
    fingerprint TEXT NOT NULL,
    collision BOOLEAN NOT NULL,
    metadata JSONB NOT NULL,
    call_id TEXT REFERENCES gateway_calls(id),
    received_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);

-- A report with the same session, kind and sequence within ten minutes is a retransmission or a collision.
-- The gateway restarts its sequence counter, so an older match is a new report.
CREATE INDEX gateway_call_events_replay ON gateway_call_events (session_key, kind, sequence, received_at DESC);

CREATE INDEX gateway_call_events_call ON gateway_call_events (call_id) WHERE call_id IS NOT NULL;
