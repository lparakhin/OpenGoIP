CREATE INDEX login_failures_at ON login_failures (at);
CREATE INDEX login_failures_ip ON login_failures (ip);
CREATE INDEX sessions_expiration ON sessions (expires);
CREATE UNIQUE INDEX ussd_active_line ON ussd (line_id)
    WHERE status IN ('waiting_adapter', 'waiting', 'interactive');

CREATE TABLE legacy_import (
    source_schema INTEGER PRIMARY KEY CHECK (source_schema = 1),
    imported_at TIMESTAMPTZ NOT NULL DEFAULT CURRENT_TIMESTAMP
);
