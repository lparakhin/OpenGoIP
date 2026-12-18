-- A LOGIN packet confirms registration. It cannot confirm home or roaming service.
ALTER TABLE gateway_sim_observations ADD COLUMN registration_since TIMESTAMPTZ;

-- One short AT lease and the most recent normalized answer per line.
-- Recurrent reads must not accumulate administrator jobs or raw AT logs.
CREATE TABLE line_registration_checks (
    line_id TEXT PRIMARY KEY REFERENCES lines(id) ON DELETE CASCADE,
    epoch BIGINT NOT NULL,
    profile_id TEXT NOT NULL,
    binding_id TEXT,
    binding_generation INTEGER,
    session_id INTEGER NOT NULL,
    started_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    lease_until TIMESTAMPTZ,
    observed_at TIMESTAMPTZ,
    observation JSONB,
    CHECK ((binding_id IS NULL) = (binding_generation IS NULL)),
    CHECK ((observation IS NULL) = (observed_at IS NULL))
);
