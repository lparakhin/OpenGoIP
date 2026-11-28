ALTER TABLE sites ADD COLUMN latitude DOUBLE PRECISION CHECK (latitude BETWEEN -90 AND 90);
ALTER TABLE sites ADD COLUMN longitude DOUBLE PRECISION CHECK (longitude BETWEEN -180 AND 180);
ALTER TABLE sites ADD COLUMN location_source TEXT;
ALTER TABLE sites ADD CHECK ((latitude IS NULL AND longitude IS NULL AND location_source IS NULL)
    OR (latitude IS NOT NULL AND longitude IS NOT NULL AND location_source IS NOT NULL));

CREATE TABLE dashboard_layouts (
    id TEXT PRIMARY KEY,
    owner_id TEXT NOT NULL REFERENCES users(id),
    name TEXT NOT NULL,
    shared BOOLEAN NOT NULL,
    revision INTEGER NOT NULL CHECK (revision > 0),
    settings JSONB NOT NULL,
    updated_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);

CREATE TABLE dashboard_wallboards (
    id TEXT PRIMARY KEY,
    token_hash TEXT NOT NULL UNIQUE,
    portal_session_hash TEXT NOT NULL REFERENCES sessions(token_hash) ON DELETE CASCADE,
    user_id TEXT NOT NULL REFERENCES users(id),
    scope JSONB NOT NULL,
    expires_at TIMESTAMPTZ NOT NULL,
    revoked_at TIMESTAMPTZ
);

CREATE TABLE dashboard_incident_actions (
    id TEXT PRIMARY KEY,
    line_id TEXT NOT NULL REFERENCES lines(id),
    actor_id TEXT NOT NULL REFERENCES users(id),
    acknowledged_at TIMESTAMPTZ,
    suppressed_until TIMESTAMPTZ,
    suppression_reason TEXT
);

CREATE INDEX dashboard_inbound_time ON sms_lab_events(received_at,epoch) WHERE kind='RECEIVE';
CREATE INDEX dashboard_submission_time ON sms_lab_parts(submitted_at,job_id) WHERE submitted_at IS NOT NULL;
CREATE INDEX dashboard_network_event_time ON network_events(created_at,line_id);
