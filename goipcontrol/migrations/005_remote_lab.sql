CREATE TABLE remote_lab_leases (
    remote_id TEXT PRIMARY KEY REFERENCES remotes(id),
    job_id TEXT NOT NULL UNIQUE REFERENCES jobs(id),
    owner_id TEXT NOT NULL REFERENCES users(id),
    profile_id TEXT NOT NULL REFERENCES device_profiles(id),
    portal_session_hash TEXT NOT NULL,
    bootstrap_hash TEXT NOT NULL,
    web_session_hash TEXT,
    request_key TEXT NOT NULL,
    ttl_seconds INTEGER NOT NULL CHECK (ttl_seconds BETWEEN 15 AND 300),
    idle_seconds INTEGER NOT NULL CHECK (idle_seconds BETWEEN 5 AND ttl_seconds),
    expires_at TIMESTAMPTZ NOT NULL,
    last_activity TIMESTAMPTZ NOT NULL,
    state TEXT NOT NULL CHECK (state IN ('issued', 'ready', 'active', 'revoked', 'expired')),
    CHECK (state NOT IN ('ready', 'active') OR web_session_hash IS NOT NULL)
);

CREATE INDEX remote_lab_lease_expiry ON remote_lab_leases (expires_at)
    WHERE state IN ('issued', 'ready', 'active');
