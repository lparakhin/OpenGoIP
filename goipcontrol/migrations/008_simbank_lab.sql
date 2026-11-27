CREATE TABLE simbank_slot_state (
    slot_id TEXT PRIMARY KEY REFERENCES slots(id),
    bank_epoch BIGINT NOT NULL REFERENCES sim_lab_sessions(epoch),
    source_epoch BIGINT NOT NULL CHECK (source_epoch > 0),
    event_seq BIGINT NOT NULL CHECK (event_seq >= 0),
    presence TEXT NOT NULL CHECK (presence IN ('unknown','absent','present')),
    power TEXT NOT NULL CHECK (power IN ('unknown','off','on')),
    sim_id TEXT REFERENCES sims(id),
    observed_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    CHECK ((power <> 'on' AND sim_id IS NULL) OR presence = 'present')
);

CREATE TABLE simbank_card_leases (
    id TEXT PRIMARY KEY,
    slot_id TEXT NOT NULL REFERENCES simbank_slot_state(slot_id),
    sim_id TEXT NOT NULL REFERENCES sims(id),
    job_id TEXT NOT NULL REFERENCES sim_lab_runs(job_id),
    source_epoch BIGINT NOT NULL CHECK (source_epoch > 0),
    module_epoch BIGINT NOT NULL REFERENCES sim_lab_sessions(epoch),
    bank_epoch BIGINT NOT NULL REFERENCES sim_lab_sessions(epoch),
    manager_epoch BIGINT NOT NULL REFERENCES sim_lab_managers(epoch),
    profile TEXT NOT NULL CHECK (profile IN ('synthetic-native','synthetic-t0')),
    expires_at TIMESTAMPTZ NOT NULL,
    ended_at TIMESTAMPTZ
);

CREATE UNIQUE INDEX simbank_slot_owner ON simbank_card_leases(slot_id) WHERE ended_at IS NULL;
CREATE UNIQUE INDEX simbank_card_owner ON simbank_card_leases(sim_id) WHERE ended_at IS NULL;
