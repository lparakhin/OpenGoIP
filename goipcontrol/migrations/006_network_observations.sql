ALTER TABLE sms_lab_sessions ADD COLUMN network_valid_until TIMESTAMPTZ;

CREATE TABLE network_registry_revisions (
    revision INTEGER GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    owner_id TEXT NOT NULL REFERENCES users(id),
    source TEXT NOT NULL,
    data JSONB NOT NULL,
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);

CREATE TABLE network_sim_evidence (
    sim_id TEXT PRIMARY KEY REFERENCES sims(id),
    identity_stamp TEXT NOT NULL,
    evidence JSONB NOT NULL,
    changed_by TEXT NOT NULL REFERENCES users(id),
    changed_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);

CREATE TABLE network_policy_revisions (
    revision INTEGER GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    sim_id TEXT REFERENCES sims(id),
    group_id TEXT REFERENCES groups(id),
    policy JSONB NOT NULL,
    changed_by TEXT NOT NULL REFERENCES users(id),
    changed_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    CHECK ((sim_id IS NULL) <> (group_id IS NULL))
);
CREATE INDEX network_policy_sim ON network_policy_revisions(sim_id, revision DESC);
CREATE INDEX network_policy_group ON network_policy_revisions(group_id, revision DESC);

CREATE TABLE network_observations (
    id BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    line_id TEXT NOT NULL REFERENCES lines(id),
    sim_id TEXT REFERENCES sims(id),
    epoch BIGINT NOT NULL REFERENCES sms_lab_sessions(epoch),
    binding_id TEXT REFERENCES bindings(id),
    binding_generation INTEGER,
    context_stamp TEXT NOT NULL,
    kind TEXT NOT NULL CHECK (kind IN ('registration','operator','cell','signal','native')),
    domain TEXT NOT NULL CHECK (domain IN ('CS','PS','EPS','unspecified')),
    source TEXT NOT NULL,
    profile TEXT NOT NULL,
    observed_at TIMESTAMPTZ,
    received_at TIMESTAMPTZ NOT NULL,
    valid_until TIMESTAMPTZ NOT NULL,
    raw JSONB NOT NULL,
    normalized JSONB NOT NULL,
    fingerprint TEXT NOT NULL,
    UNIQUE(epoch, fingerprint)
);
CREATE INDEX network_current_lookup ON network_observations
    (line_id, context_stamp, (COALESCE(observed_at, received_at)) DESC, id DESC);

CREATE TABLE network_events (
    id BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    observation_id BIGINT NOT NULL REFERENCES network_observations(id),
    line_id TEXT NOT NULL REFERENCES lines(id),
    sim_id TEXT REFERENCES sims(id),
    domain TEXT NOT NULL,
    kind TEXT NOT NULL CHECK (kind IN ('network.roaming.changed','network.roaming.policy_blocked')),
    payload JSONB NOT NULL,
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    UNIQUE(observation_id, domain, kind)
);
