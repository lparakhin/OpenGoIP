ALTER TABLE job_plans ADD COLUMN execution_mode TEXT NOT NULL DEFAULT 'simulation'
    CHECK (execution_mode IN ('simulation', 'sms_lab'));

CREATE SEQUENCE sms_lab_native_id AS INTEGER START WITH 1 NO CYCLE;

CREATE TABLE sms_lab_sessions (
    epoch BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    line_id TEXT NOT NULL REFERENCES lines(id),
    peer TEXT NOT NULL UNIQUE,
    credential_version INTEGER NOT NULL CHECK (credential_version > 0),
    profile_name TEXT NOT NULL,
    identity_stamp TEXT NOT NULL,
    observation JSONB NOT NULL,
    last_seen TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    retired_at TIMESTAMPTZ
);

CREATE UNIQUE INDEX sms_lab_current_line ON sms_lab_sessions(line_id) WHERE retired_at IS NULL;

CREATE TABLE sms_lab_runs (
    job_id TEXT PRIMARY KEY REFERENCES jobs(id),
    attempt_id TEXT NOT NULL UNIQUE REFERENCES job_attempts(id),
    epoch BIGINT NOT NULL REFERENCES sms_lab_sessions(epoch),
    kind TEXT NOT NULL CHECK (kind IN ('sms.send', 'ussd.start')),
    state TEXT NOT NULL CHECK (state IN ('active', 'submitted', 'responded', 'closed', 'failed', 'unknown')),
    deadline TIMESTAMPTZ NOT NULL
);

CREATE TABLE sms_lab_parts (
    native_id INTEGER PRIMARY KEY DEFAULT nextval('sms_lab_native_id'),
    job_id TEXT NOT NULL REFERENCES sms_lab_runs(job_id),
    ordinal INTEGER NOT NULL,
    destination TEXT NOT NULL,
    text TEXT NOT NULL,
    phase TEXT NOT NULL DEFAULT 'pending'
        CHECK (phase IN ('pending', 'announce', 'authenticate', 'await_result', 'submitted', 'failed', 'unknown')),
    retries INTEGER NOT NULL DEFAULT 0,
    send_at TIMESTAMPTZ,
    submitted_at TIMESTAMPTZ,
    reference INTEGER,
    delivery_state TEXT NOT NULL DEFAULT 'unknown' CHECK (delivery_state IN ('unknown', 'delivered', 'failed')),
    UNIQUE (job_id, ordinal)
);

CREATE INDEX sms_lab_parts_reference ON sms_lab_parts(reference, destination) WHERE reference IS NOT NULL;

CREATE TABLE sms_lab_ussd_steps (
    native_id INTEGER PRIMARY KEY DEFAULT nextval('sms_lab_native_id'),
    job_id TEXT NOT NULL REFERENCES sms_lab_runs(job_id),
    phase TEXT NOT NULL CHECK (phase IN ('waiting', 'interactive', 'answered', 'closing', 'closed', 'failed', 'unknown')),
    response TEXT
);

CREATE TABLE sms_lab_events (
    id BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    epoch BIGINT NOT NULL REFERENCES sms_lab_sessions(epoch),
    kind TEXT NOT NULL CHECK (kind IN ('RECEIVE', 'DELIVER', 'USSN')),
    sequence INTEGER NOT NULL,
    fingerprint TEXT NOT NULL,
    collision BOOLEAN NOT NULL,
    metadata JSONB NOT NULL,
    text TEXT,
    part_id INTEGER REFERENCES sms_lab_parts(native_id),
    received_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    UNIQUE (epoch, kind, sequence, fingerprint)
);

CREATE INDEX sms_lab_unmatched_reports ON sms_lab_events (epoch, received_at)
    WHERE kind = 'DELIVER' AND part_id IS NULL;

CREATE TABLE sms_lab_outbox (
    event_id BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    observation_id BIGINT NOT NULL UNIQUE REFERENCES sms_lab_events(id),
    kind TEXT NOT NULL,
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);

CREATE FUNCTION mark_sms_lab_result() RETURNS trigger
LANGUAGE plpgsql AS $$
BEGIN
    IF NOT EXISTS (SELECT 1 FROM job_plans WHERE job_id = NEW.id AND execution_mode = 'sms_lab') THEN
        RETURN NEW;
    END IF;
    IF NEW.kind = 'ussd.start' THEN
        UPDATE ussd SET status = 'simulated'
        WHERE id = NEW.target_id AND status = 'waiting_adapter';
    ELSE
        UPDATE messages SET status = 'simulated'
        WHERE id = NEW.target_id AND status = 'waiting_adapter';
    END IF;
    RETURN NEW;
END;
$$;

CREATE TRIGGER mark_sms_lab_result AFTER UPDATE OF status ON jobs
    FOR EACH ROW WHEN (OLD.status IS DISTINCT FROM NEW.status AND NEW.status IN ('simulated', 'failed', 'unknown'))
    EXECUTE FUNCTION mark_sms_lab_result();

CREATE FUNCTION recover_sms_lab_attempt() RETURNS trigger
LANGUAGE plpgsql AS $$
BEGIN
    UPDATE sms_lab_runs SET state = 'unknown'
    WHERE attempt_id = NEW.id AND state = 'active';
    UPDATE sms_lab_parts SET phase = 'unknown'
    WHERE job_id IN (SELECT job_id FROM sms_lab_runs WHERE attempt_id = NEW.id)
        AND phase IN ('announce', 'authenticate', 'await_result');
    UPDATE sms_lab_ussd_steps SET phase = 'unknown'
    WHERE job_id IN (SELECT job_id FROM sms_lab_runs WHERE attempt_id = NEW.id)
        AND phase IN ('waiting', 'interactive', 'closing');
    RETURN NEW;
END;
$$;

CREATE TRIGGER recover_sms_lab_attempt AFTER UPDATE OF phase ON job_attempts
    FOR EACH ROW WHEN (NEW.phase = 'unknown' AND OLD.phase IS DISTINCT FROM NEW.phase)
    EXECUTE FUNCTION recover_sms_lab_attempt();
