INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
VALUES ('ghsfvt-68-2-dial-bench','ghsfvt-68-2-dial-bench',1,'gateway','GoIP-1 with G610',
        'GHSFVT-1.1-68-2','static','GHSFVT SMS Server DIAL request and ACK in stage 15',
        '["sms.send","ussd.start","call.dial"]',clock_timestamp()::text);

CREATE TABLE calls (
    id TEXT PRIMARY KEY,
    line_id TEXT NOT NULL REFERENCES lines(id),
    destination TEXT NOT NULL,
    duration_seconds INTEGER NOT NULL CHECK (duration_seconds BETWEEN 1 AND 60),
    status TEXT NOT NULL CHECK (status IN ('queued','checking','waiting','accepted','rejected','unknown','cancelled')),
    reason TEXT NOT NULL DEFAULT '',
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    reported_at TIMESTAMPTZ,
    native_id INTEGER UNIQUE,
    probe_id INTEGER UNIQUE,
    attempt_id TEXT UNIQUE REFERENCES job_attempts(id),
    epoch BIGINT REFERENCES sms_lab_sessions(epoch),
    reply_until TIMESTAMPTZ,
    reserve_until TIMESTAMPTZ,
    _row_order BIGINT GENERATED ALWAYS AS IDENTITY
);
CREATE INDEX calls_line_pending ON calls(line_id) WHERE status IN ('queued','checking','waiting');
