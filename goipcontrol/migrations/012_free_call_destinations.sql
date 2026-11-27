CREATE TABLE free_call_destinations (
    id TEXT PRIMARY KEY,
    home_plmn TEXT NOT NULL CHECK (home_plmn ~ '^[0-9]{5,6}$'),
    brand TEXT NOT NULL DEFAULT '',
    serving_plmn TEXT CHECK (serving_plmn ~ '^[0-9]{5,6}$'),
    dial TEXT NOT NULL CHECK (dial ~ '^\+[1-9][0-9]{2,14}$' OR (serving_plmn IS NULL AND dial ~ '^[0-9]{2,8}$')),
    priority INTEGER NOT NULL CHECK (priority BETWEEN 0 AND 1000),
    source_url TEXT,
    source_note TEXT,
    sms_event_id BIGINT REFERENCES sms_lab_events(id),
    sim_id TEXT REFERENCES sims(id),
    identity TEXT,
    observed_at TIMESTAMPTZ NOT NULL,
    expires_at TIMESTAMPTZ NOT NULL CHECK (expires_at > observed_at),
    approved_by TEXT REFERENCES users(id),
    approved_at TIMESTAMPTZ,
    retired_at TIMESTAMPTZ,
    CHECK ((approved_by IS NULL) = (approved_at IS NULL)),
    CHECK ((serving_plmn IS NULL AND sim_id IS NULL AND identity IS NULL AND sms_event_id IS NULL
             AND source_url IS NOT NULL AND source_note IS NOT NULL AND approved_by IS NOT NULL)
        OR (serving_plmn IS NOT NULL AND sim_id IS NOT NULL AND identity IS NOT NULL AND sms_event_id IS NOT NULL
             AND source_url IS NULL AND source_note IS NULL)),
    UNIQUE (sms_event_id,dial)
);
CREATE UNIQUE INDEX free_call_home_number ON free_call_destinations(home_plmn,brand,dial)
    WHERE serving_plmn IS NULL AND retired_at IS NULL;
CREATE INDEX free_call_roaming_scope ON free_call_destinations(sim_id,identity,home_plmn,brand,serving_plmn)
    WHERE serving_plmn IS NOT NULL AND retired_at IS NULL;

ALTER TABLE activity_runs ADD COLUMN call_destination_id TEXT REFERENCES free_call_destinations(id);
