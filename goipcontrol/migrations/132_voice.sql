-- No lines opt in during upgrade. A SIP login belongs to one physical modem.
CREATE TABLE voice_accounts (
    line_id text PRIMARY KEY REFERENCES lines(id) ON DELETE CASCADE,
    username text NOT NULL UNIQUE,
    generation text NOT NULL UNIQUE,
    ciphertext bytea NOT NULL,
    enabled boolean NOT NULL DEFAULT false,
    target text NOT NULL UNIQUE CHECK (target ~ '^[0-9]{1,20}$'),
    mode text NOT NULL DEFAULT 'reject' CHECK (mode IN ('reject','record','ivr')),
    prompt text,
    actions jsonb NOT NULL DEFAULT '{}' CHECK (jsonb_typeof(actions)='object'),
    max_seconds integer NOT NULL CHECK (max_seconds BETWEEN 10 AND 3600),
    CHECK (mode <> 'ivr' OR (prompt IS NOT NULL AND actions <> '{}'))
);

-- Store the authenticated UDP address separately from the reported Contact.
CREATE TABLE voice_registrations (
    line_id text PRIMARY KEY REFERENCES voice_accounts(line_id) ON DELETE CASCADE,
    generation text NOT NULL,
    peer_ip inet NOT NULL,
    peer_port integer NOT NULL CHECK (peer_port BETWEEN 1 AND 65535),
    call_id text NOT NULL,
    cseq integer NOT NULL CHECK (cseq >= 0),
    contact text NOT NULL,
    expires_at timestamptz NOT NULL
);

-- One row from reservation through termination. Gateway SMS Server call
-- reports keep their own identity. Do not copy SIP events into those reports.
CREATE TABLE voice_calls (
    id text PRIMARY KEY,
    line_id text NOT NULL REFERENCES lines(id) ON DELETE CASCADE,
    generation text NOT NULL,
    binding_id text NOT NULL,
    binding_generation integer NOT NULL,
    sim_id text NOT NULL,
    peer_ip inet NOT NULL,
    peer_port integer NOT NULL CHECK (peer_port BETWEEN 1 AND 65535),
    call_id text NOT NULL,
    caller text,
    called text NOT NULL,
    mode text NOT NULL CHECK (mode IN ('reject','record','ivr')),
    status text NOT NULL DEFAULT 'ringing'
        CHECK (status IN ('ringing','answered','ended','rejected','cancelled','no_ack',
                          'idle','timeout','failed','interrupted')),
    started_at timestamptz NOT NULL DEFAULT clock_timestamp(),
    answered_at timestamptz,
    ended_at timestamptz,
    deadline timestamptz NOT NULL,
    audio_received boolean NOT NULL DEFAULT false,
    digit_count integer NOT NULL DEFAULT 0 CHECK (digit_count >= 0),
    recording text,
    UNIQUE (line_id, call_id),
    CHECK ((status IN ('ringing','answered')) = (ended_at IS NULL))
);
CREATE UNIQUE INDEX one_live_voice_call ON voice_calls(line_id) WHERE ended_at IS NULL;
CREATE INDEX voice_history ON voice_calls(started_at DESC, id DESC);
CREATE INDEX voice_line_time ON voice_calls(line_id, started_at DESC, id DESC);
CREATE VIEW active_voice_lines AS
    SELECT l.device_id,v.line_id FROM voice_calls v JOIN lines l ON l.id=v.line_id
    WHERE v.ended_at IS NULL AND v.deadline>clock_timestamp();

-- A modem can initiate a call without a platform job. Ignore reports from
-- old SMS credentials and addresses. A newer incoming report supersedes
-- an old outgoing report even if the gateway lost the last HANGUP.
CREATE VIEW gateway_outgoing_lines AS
    SELECT l.id AS line_id FROM lines l
    JOIN gateway_credentials c ON c.device_id=l.device_id AND c.line=l.ordinal AND c.protocol='sms'
    JOIN LATERAL (
        SELECT h.direction,h.ended_at,h.updated_at FROM gateway_call_history h
        WHERE h.line_id=l.id AND h.credential_generation=c.generation
          AND h.peer_ip=c.peer_ip AND h.peer_port=c.peer_port
        ORDER BY h.first_at DESC,h.id DESC LIMIT 1
    ) last_call ON true
    WHERE last_call.direction='outgoing' AND last_call.ended_at IS NULL
      AND last_call.updated_at>clock_timestamp()-interval '10 minutes';

CREATE VIEW reserved_call_lines AS
    SELECT line_id FROM active_voice_lines
    UNION ALL SELECT line_id FROM gateway_outgoing_lines
    UNION ALL SELECT line_id FROM calls WHERE status IN ('queued','checking','waiting')
        OR reserve_until>clock_timestamp();

-- SMS Server reports have no SIP Call-ID. Re-evaluate late evidence in
-- either order. Use the same 15 s window as gateway_calls.REORDER_WINDOW.
-- Never pick a nearest timestamp or infer a number from the SIP target.
CREATE VIEW voice_gsm_links AS
WITH candidates AS NOT MATERIALIZED (
    SELECT v.id AS voice_id, g.id AS gateway_call_id
    FROM voice_calls v JOIN gateway_call_history g
      ON g.line_id=v.line_id AND g.sim_id=v.sim_id AND g.number=v.caller
     AND g.first_at BETWEEN v.started_at-interval '15 seconds' AND v.started_at+interval '15 seconds'
    WHERE g.direction='incoming' AND v.caller ~ '^[+]?[0-9]{1,20}$'
)
SELECT c.voice_id,c.gateway_call_id FROM candidates c
WHERE NOT EXISTS (SELECT FROM candidates other WHERE other.voice_id=c.voice_id
                  AND other.gateway_call_id<>c.gateway_call_id)
  AND NOT EXISTS (SELECT FROM candidates other WHERE other.gateway_call_id=c.gateway_call_id
                  AND other.voice_id<>c.voice_id);
