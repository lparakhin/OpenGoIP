-- One current observation per line. A new AT session supersedes the last one.
CREATE TABLE line_pdp_status (
    line_id TEXT PRIMARY KEY REFERENCES lines(id) ON DELETE CASCADE,
    binding_id TEXT NOT NULL REFERENCES bindings(id) ON DELETE CASCADE,
    binding_generation INTEGER NOT NULL,
    epoch BIGINT NOT NULL,
    profile_id TEXT NOT NULL,
    session_id INTEGER NOT NULL,
    started_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    observed_at TIMESTAMPTZ,
    attached BOOLEAN,
    active BOOLEAN,
    addresses TEXT[] NOT NULL DEFAULT '{}',
    CHECK (active IS TRUE OR cardinality(addresses) = 0)
);
