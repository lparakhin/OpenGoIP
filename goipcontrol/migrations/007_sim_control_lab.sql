ALTER TABLE job_plans DROP CONSTRAINT job_plans_execution_mode_check;
ALTER TABLE job_plans ADD CHECK (execution_mode IN ('simulation','sms_lab','sim_lab'));

CREATE TABLE sim_lab_sessions (
    epoch BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    role SMALLINT NOT NULL CHECK (role IN (1,2)),
    wire_id BIGINT NOT NULL CHECK (wire_id BETWEEN 1 AND 4294967295),
    endpoint_id TEXT NOT NULL,
    profile_id TEXT NOT NULL REFERENCES device_profiles(id),
    peer TEXT NOT NULL,
    transport TEXT NOT NULL CHECK (transport IN ('udp','udp_rc4','tcp_rc4')),
    credential_version INTEGER NOT NULL CHECK (credential_version > 0),
    valid_until TIMESTAMPTZ NOT NULL,
    retired_at TIMESTAMPTZ,
    UNIQUE (role, wire_id, peer)
);

CREATE UNIQUE INDEX sim_lab_active_wire ON sim_lab_sessions(role,wire_id) WHERE retired_at IS NULL;
CREATE UNIQUE INDEX sim_lab_active_endpoint ON sim_lab_sessions(role,endpoint_id) WHERE retired_at IS NULL;

CREATE TABLE sim_lab_managers (
    epoch BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    channel_id TEXT NOT NULL,
    peer TEXT NOT NULL,
    valid_until TIMESTAMPTZ NOT NULL,
    retired_at TIMESTAMPTZ,
    UNIQUE (channel_id,peer)
);
CREATE UNIQUE INDEX sim_lab_active_manager ON sim_lab_managers(channel_id) WHERE retired_at IS NULL;

CREATE TABLE sim_lab_runs (
    job_id TEXT PRIMARY KEY REFERENCES jobs(id),
    attempt_id TEXT NOT NULL UNIQUE REFERENCES job_attempts(id),
    binding_id TEXT NOT NULL REFERENCES bindings(id),
    generation INTEGER NOT NULL,
    module_epoch BIGINT NOT NULL REFERENCES sim_lab_sessions(epoch),
    bank_epoch BIGINT NOT NULL REFERENCES sim_lab_sessions(epoch),
    manager_epoch BIGINT NOT NULL REFERENCES sim_lab_managers(epoch),
    manager_sim BIGINT NOT NULL,
    manager_line BIGINT NOT NULL,
    manager_group INTEGER NOT NULL,
    phase TEXT NOT NULL CHECK (phase IN ('awaiting_report','waiting_reset','reset_pending','ready','exchanging',
                                        'unknown','detached','released')),
    echoed BOOLEAN NOT NULL DEFAULT false,
    manager_round BIGINT NOT NULL DEFAULT 1,
    manager_deadline TIMESTAMPTZ,
    confirmed_round BIGINT,
    card_epoch BIGINT NOT NULL DEFAULT 0,
    exchange_epoch BIGINT NOT NULL DEFAULT 0,
    last_reset_at TIMESTAMPTZ
);
CREATE INDEX sim_lab_runs_binding ON sim_lab_runs(binding_id, generation DESC);

CREATE TABLE sim_lab_fragments (
    job_id TEXT NOT NULL REFERENCES sim_lab_runs(job_id),
    card_epoch BIGINT NOT NULL,
    exchange_epoch BIGINT NOT NULL,
    source_epoch BIGINT NOT NULL REFERENCES sim_lab_sessions(epoch),
    sequence INTEGER NOT NULL,
    PRIMARY KEY(job_id,card_epoch,exchange_epoch,source_epoch,sequence)
);

CREATE FUNCTION expire_sim_lab_attempt() RETURNS trigger
LANGUAGE plpgsql AS $$
BEGIN
    UPDATE sim_lab_runs SET phase='unknown' WHERE attempt_id=NEW.id AND phase='awaiting_report';
    RETURN NEW;
END;
$$;

CREATE TRIGGER expire_sim_lab_attempt AFTER UPDATE OF phase ON job_attempts
    FOR EACH ROW WHEN (NEW.phase='unknown' AND OLD.phase IS DISTINCT FROM NEW.phase)
    EXECUTE FUNCTION expire_sim_lab_attempt();
