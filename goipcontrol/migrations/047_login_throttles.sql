CREATE TABLE login_throttles (
    scope TEXT PRIMARY KEY,
    expires_at DOUBLE PRECISION NOT NULL,
    failures INTEGER NOT NULL DEFAULT 0,
    last_failure DOUBLE PRECISION NOT NULL DEFAULT 0,
    retry_at DOUBLE PRECISION NOT NULL DEFAULT 0,
    attempt_id TEXT,
    attempt_ip TEXT,
    attempt_until DOUBLE PRECISION NOT NULL DEFAULT 0
);
CREATE INDEX login_throttles_expires ON login_throttles (expires_at);
CREATE INDEX login_throttles_pending_ip ON login_throttles (attempt_ip, attempt_until);
