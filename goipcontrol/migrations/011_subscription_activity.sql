ALTER TABLE job_plans DROP CONSTRAINT job_plans_execution_mode_check;
ALTER TABLE job_plans ADD CHECK (execution_mode IN ('simulation','sms_lab','sim_lab','pcsc_lab','softsim_lab','activity_call_lab'));
ALTER TABLE sms_lab_events ADD COLUMN subscription_context TEXT;

CREATE TABLE balance_profiles (
    id BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    code TEXT NOT NULL,
    revision INTEGER NOT NULL CHECK (revision > 0),
    spec JSONB NOT NULL,
    actor_id TEXT NOT NULL REFERENCES users(id),
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    UNIQUE (code,revision)
);

CREATE TABLE balance_requests (
    id TEXT PRIMARY KEY,
    sim_id TEXT NOT NULL REFERENCES sims(id),
    profile_id BIGINT REFERENCES balance_profiles(id),
    actor_id TEXT NOT NULL REFERENCES users(id),
    line_id TEXT REFERENCES lines(id),
    job_id TEXT UNIQUE REFERENCES jobs(id),
    context JSONB,
    method TEXT NOT NULL CHECK (method IN ('ussd','sms')),
    status TEXT NOT NULL,
    reason TEXT NOT NULL,
    token TEXT,
    menu_index INTEGER NOT NULL DEFAULT 0,
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    deadline TIMESTAMPTZ NOT NULL,
    started_at TIMESTAMPTZ
);
CREATE UNIQUE INDEX balance_one_query ON balance_requests(sim_id) WHERE status IN ('queued','awaiting');

CREATE TABLE balance_observations (
    id BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    sim_id TEXT NOT NULL REFERENCES sims(id),
    identity TEXT NOT NULL,
    request_id TEXT UNIQUE REFERENCES balance_requests(id),
    event_id BIGINT UNIQUE REFERENCES sms_lab_events(id),
    ussd_step INTEGER UNIQUE REFERENCES sms_lab_ussd_steps(native_id),
    profile_id BIGINT REFERENCES balance_profiles(id),
    actor_id TEXT REFERENCES users(id),
    method TEXT NOT NULL CHECK (method IN ('ussd','sms','passive_sms','manual')),
    status TEXT NOT NULL CHECK (status IN ('recognized','unparsed')),
    confidence TEXT NOT NULL,
    wallets JSONB NOT NULL,
    service_valid_until DATE,
    observed_at TIMESTAMPTZ,
    received_at TIMESTAMPTZ NOT NULL,
    valid_until TIMESTAMPTZ NOT NULL
);
CREATE INDEX balance_by_sim ON balance_observations(sim_id, id DESC);

CREATE TABLE activity_policies (
    id TEXT PRIMARY KEY,
    name TEXT NOT NULL,
    scope TEXT NOT NULL CHECK (scope IN ('all','group','sim')),
    subject TEXT NOT NULL,
    owner TEXT NOT NULL REFERENCES users(id),
    revision INTEGER NOT NULL CHECK (revision>0),
    enabled BOOLEAN NOT NULL DEFAULT false,
    spec JSONB NOT NULL,
    effective_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    retired_at TIMESTAMPTZ
);
CREATE UNIQUE INDEX activity_policy_scope ON activity_policies(scope,subject) WHERE retired_at IS NULL;
CREATE TABLE activity_policy_history (
    policy_id TEXT NOT NULL REFERENCES activity_policies(id),
    revision INTEGER NOT NULL,
    enabled BOOLEAN NOT NULL,
    spec JSONB NOT NULL,
    actor_id TEXT NOT NULL REFERENCES users(id),
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    PRIMARY KEY(policy_id,revision)
);

CREATE TABLE activity_runs (
    id TEXT PRIMARY KEY,
    policy_id TEXT NOT NULL,
    revision INTEGER NOT NULL,
    sim_id TEXT NOT NULL REFERENCES sims(id),
    identity TEXT NOT NULL,
    line_id TEXT REFERENCES lines(id),
    job_id TEXT UNIQUE REFERENCES jobs(id),
    spec JSONB NOT NULL,
    context JSONB,
    kind TEXT NOT NULL CHECK (kind IN ('sms','call')),
    destination TEXT NOT NULL,
    occurrence TIMESTAMPTZ NOT NULL,
    next_try TIMESTAMPTZ NOT NULL,
    deadline TIMESTAMPTZ NOT NULL,
    state TEXT NOT NULL,
    reason TEXT NOT NULL,
    dispatched_at TIMESTAMPTZ,
    completed_at TIMESTAMPTZ,
    FOREIGN KEY(policy_id,revision) REFERENCES activity_policy_history(policy_id,revision),
    UNIQUE(policy_id,sim_id,kind,occurrence)
);
CREATE INDEX activity_due ON activity_runs(next_try,occurrence) WHERE completed_at IS NULL;
CREATE INDEX activity_budget ON activity_runs(kind,dispatched_at);

CREATE TABLE activity_attachments (
    run_id TEXT PRIMARY KEY REFERENCES activity_runs(id),
    line_id TEXT NOT NULL REFERENCES lines(id),
    sim_id TEXT NOT NULL REFERENCES sims(id),
    binding_id TEXT UNIQUE NOT NULL REFERENCES bindings(id),
    generation INTEGER NOT NULL,
    attach_job TEXT NOT NULL REFERENCES jobs(id),
    release_job TEXT REFERENCES jobs(id),
    provider_mode TEXT NOT NULL CHECK (provider_mode IN ('sim_lab','pcsc_lab','softsim_lab')),
    ready BOOLEAN NOT NULL DEFAULT false,
    ended_at TIMESTAMPTZ
);
CREATE UNIQUE INDEX activity_attachment_line ON activity_attachments(line_id) WHERE ended_at IS NULL;
CREATE UNIQUE INDEX activity_attachment_sim ON activity_attachments(sim_id) WHERE ended_at IS NULL;

CREATE TABLE activity_calls (
    run_id TEXT PRIMARY KEY REFERENCES activity_runs(id),
    line_id TEXT NOT NULL REFERENCES lines(id),
    attempt_id TEXT NOT NULL UNIQUE REFERENCES job_attempts(id),
    context JSONB NOT NULL,
    reference TEXT UNIQUE NOT NULL,
    phase TEXT NOT NULL,
    deadline TIMESTAMPTZ NOT NULL,
    rang_at TIMESTAMPTZ,
    connected_at TIMESTAMPTZ,
    hangup_sent BOOLEAN NOT NULL DEFAULT false,
    cancel_requested BOOLEAN NOT NULL DEFAULT false,
    closed_at TIMESTAMPTZ
);
CREATE UNIQUE INDEX activity_call_line ON activity_calls(line_id) WHERE closed_at IS NULL;

CREATE TABLE subscription_events (
    id BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    sim_id TEXT NOT NULL REFERENCES sims(id),
    kind TEXT NOT NULL,
    reference TEXT NOT NULL,
    state TEXT NOT NULL,
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    UNIQUE(kind,reference,state)
);
