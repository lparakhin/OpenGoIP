ALTER TABLE job_plans DROP CONSTRAINT job_plans_execution_mode_check;
ALTER TABLE job_plans ADD CHECK (execution_mode IN ('simulation','sms_lab','sim_lab','pcsc_lab'));

CREATE TABLE pcsc_agents (
    id TEXT PRIMARY KEY,
    group_id TEXT NOT NULL REFERENCES groups(id),
    certificate_hash TEXT NOT NULL UNIQUE,
    connection_epoch BIGINT NOT NULL DEFAULT 0,
    os TEXT CHECK (os IN ('linux','windows')),
    last_seen TIMESTAMPTZ,
    connected BOOLEAN NOT NULL DEFAULT false,
    revoked BOOLEAN NOT NULL DEFAULT false
);

CREATE TABLE pcsc_readers (
    agent_id TEXT NOT NULL REFERENCES pcsc_agents(id),
    id TEXT NOT NULL,
    source_id TEXT NOT NULL UNIQUE REFERENCES sim_sources(id),
    state TEXT NOT NULL DEFAULT 'unknown' CHECK (state IN ('unknown','unavailable','needs_approval','empty','present')),
    card_epoch BIGINT NOT NULL DEFAULT 0,
    sim_id TEXT REFERENCES sims(id),
    PRIMARY KEY (agent_id,id)
);

CREATE TABLE pcsc_leases (
    fence BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    job_id TEXT NOT NULL REFERENCES jobs(id),
    binding_id TEXT NOT NULL REFERENCES bindings(id),
    generation INTEGER NOT NULL CHECK (generation > 0),
    sim_id TEXT NOT NULL REFERENCES sims(id),
    source_id TEXT NOT NULL REFERENCES sim_sources(id),
    agent_id TEXT NOT NULL,
    reader_id TEXT NOT NULL,
    connection_epoch BIGINT NOT NULL,
    card_epoch BIGINT NOT NULL,
    expires_at TIMESTAMPTZ NOT NULL,
    ended_at TIMESTAMPTZ,
    FOREIGN KEY (agent_id,reader_id) REFERENCES pcsc_readers(agent_id,id)
);

CREATE UNIQUE INDEX pcsc_source_owner ON pcsc_leases(source_id) WHERE ended_at IS NULL;
CREATE UNIQUE INDEX pcsc_sim_owner ON pcsc_leases(sim_id) WHERE ended_at IS NULL;
