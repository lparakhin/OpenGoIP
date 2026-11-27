CREATE TABLE group_memberships (
    group_id TEXT NOT NULL REFERENCES groups(id),
    user_id TEXT NOT NULL REFERENCES users(id),
    PRIMARY KEY (group_id, user_id)
);
CREATE INDEX group_memberships_user ON group_memberships (user_id, group_id);

CREATE TABLE sites (
    id TEXT PRIMARY KEY,
    name TEXT NOT NULL,
    group_id TEXT NOT NULL REFERENCES groups(id),
    country TEXT NOT NULL CHECK (country ~ '^[A-Z]{2}$'),
    timezone TEXT NOT NULL,
    created_at TEXT NOT NULL,
    _row_order BIGINT GENERATED ALWAYS AS IDENTITY,
    UNIQUE (group_id, name)
);

CREATE TABLE device_profiles (
    id TEXT PRIMARY KEY,
    code TEXT NOT NULL,
    revision INTEGER NOT NULL CHECK (revision > 0),
    device_kind TEXT NOT NULL CHECK (device_kind IN ('gateway', 'simbank')),
    model TEXT NOT NULL,
    firmware TEXT NOT NULL,
    evidence_kind TEXT NOT NULL CHECK (evidence_kind IN ('unknown', 'static', 'synthetic', 'hardware')),
    evidence_ref TEXT NOT NULL,
    capabilities JSONB NOT NULL CHECK (jsonb_typeof(capabilities) = 'array'),
    created_at TEXT NOT NULL,
    _row_order BIGINT GENERATED ALWAYS AS IDENTITY,
    UNIQUE (code, revision)
);

ALTER TABLE devices ADD COLUMN site_id TEXT REFERENCES sites(id);
ALTER TABLE devices ADD COLUMN profile_id TEXT REFERENCES device_profiles(id);

CREATE TABLE sim_sources (
    id TEXT PRIMARY KEY,
    name TEXT NOT NULL,
    kind TEXT NOT NULL CHECK (kind IN ('gateway_local', 'dbl_sim_bank', 'pcsc_reader', 'software_sim')),
    group_id TEXT REFERENCES groups(id),
    site_id TEXT REFERENCES sites(id),
    device_id TEXT UNIQUE REFERENCES devices(id),
    enabled INTEGER NOT NULL DEFAULT 1 CHECK (enabled IN (0, 1)),
    created_at TEXT NOT NULL,
    _row_order BIGINT GENERATED ALWAYS AS IDENTITY,
    CHECK ((device_id IS NOT NULL) = (kind IN ('gateway_local', 'dbl_sim_bank')))
);
ALTER TABLE sims ADD COLUMN source_id TEXT REFERENCES sim_sources(id);

INSERT INTO sim_sources (id, name, kind, group_id, site_id, device_id, enabled, created_at)
SELECT id, name, CASE kind WHEN 'simbank' THEN 'dbl_sim_bank' ELSE 'gateway_local' END,
       group_id, site_id, id, enabled, created_at
FROM devices ORDER BY _row_order;

UPDATE sims SET source_id = slots.device_id FROM slots WHERE sims.slot_id = slots.id;

CREATE FUNCTION sync_device_source() RETURNS trigger
LANGUAGE plpgsql AS $$
BEGIN
    INSERT INTO sim_sources (id, name, kind, group_id, site_id, device_id, enabled, created_at)
    VALUES (NEW.id, NEW.name,
            CASE NEW.kind WHEN 'simbank' THEN 'dbl_sim_bank' ELSE 'gateway_local' END,
            NEW.group_id, NEW.site_id, NEW.id, NEW.enabled, NEW.created_at)
    ON CONFLICT (id) DO UPDATE SET name = EXCLUDED.name, group_id = EXCLUDED.group_id,
        site_id = EXCLUDED.site_id, enabled = EXCLUDED.enabled;
    RETURN NEW;
END;
$$;

CREATE TRIGGER sync_device_source AFTER INSERT OR UPDATE OF name, group_id, site_id, enabled ON devices
    FOR EACH ROW EXECUTE FUNCTION sync_device_source();

CREATE FUNCTION sync_slot_source() RETURNS trigger
LANGUAGE plpgsql AS $$
DECLARE
    bank_id TEXT;
BEGIN
    IF NEW.slot_id IS NOT NULL THEN
        SELECT device_id INTO bank_id FROM slots WHERE id = NEW.slot_id;
        IF NEW.source_id IS NOT NULL AND NEW.source_id IS DISTINCT FROM bank_id THEN
            RAISE EXCEPTION 'SIM source must match the slot bank' USING ERRCODE = 'check_violation';
        END IF;
        NEW.source_id := bank_id;
    END IF;
    RETURN NEW;
END;
$$;

CREATE TRIGGER sync_slot_source BEFORE INSERT OR UPDATE OF slot_id, source_id ON sims
    FOR EACH ROW EXECUTE FUNCTION sync_slot_source();

CREATE INDEX devices_group ON devices (group_id);
CREATE INDEX sims_group ON sims (group_id);
CREATE INDEX sim_sources_group ON sim_sources (group_id);
CREATE INDEX sites_group ON sites (group_id);

CREATE TABLE job_plans (
    job_id TEXT PRIMARY KEY REFERENCES jobs(id),
    device_id TEXT NOT NULL REFERENCES devices(id),
    profile_id TEXT NOT NULL REFERENCES device_profiles(id),
    site_id TEXT REFERENCES sites(id),
    line_id TEXT REFERENCES lines(id),
    sim_id TEXT REFERENCES sims(id),
    source_id TEXT REFERENCES sim_sources(id),
    slot_id TEXT REFERENCES slots(id),
    binding_id TEXT REFERENCES bindings(id),
    binding_generation INTEGER,
    CHECK ((binding_id IS NULL) = (binding_generation IS NULL)),
    UNIQUE (job_id, device_id)
);

CREATE TABLE job_attempts (
    id TEXT PRIMARY KEY,
    job_id TEXT NOT NULL,
    device_id TEXT NOT NULL,
    fence BIGINT NOT NULL CHECK (fence > 0),
    worker_id TEXT NOT NULL,
    phase TEXT NOT NULL CHECK (phase IN ('claimed', 'dispatching', 'abandoned', 'simulated', 'failed', 'unknown')),
    claimed_at TIMESTAMPTZ NOT NULL,
    lease_until TIMESTAMPTZ NOT NULL,
    dispatch_started_at TIMESTAMPTZ,
    finished_at TIMESTAMPTZ,
    FOREIGN KEY (job_id, device_id) REFERENCES job_plans(job_id, device_id),
    UNIQUE (job_id, fence),
    CHECK ((finished_at IS NULL) = (phase IN ('claimed', 'dispatching')))
);

CREATE UNIQUE INDEX one_active_job_attempt ON job_attempts (job_id)
    WHERE phase IN ('claimed', 'dispatching');
CREATE UNIQUE INDEX one_active_device_attempt ON job_attempts (device_id)
    WHERE phase IN ('claimed', 'dispatching');
CREATE INDEX job_attempt_expiry ON job_attempts (lease_until)
    WHERE phase IN ('claimed', 'dispatching');
CREATE INDEX job_claim_order ON jobs (_row_order) WHERE status = 'queued';

CREATE TABLE event_outbox (
    event_id BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    event_type TEXT NOT NULL,
    job_id TEXT NOT NULL REFERENCES jobs(id),
    job_kind TEXT NOT NULL,
    status TEXT NOT NULL,
    occurred_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);
CREATE INDEX event_outbox_job ON event_outbox (job_id, event_id);

CREATE FUNCTION record_job_event() RETURNS trigger
LANGUAGE plpgsql AS $$
BEGIN
    IF current_setting('goip.importing_legacy', true) = 'on' THEN
        RETURN NEW;
    END IF;
    IF TG_OP = 'INSERT' THEN
        INSERT INTO event_outbox (event_type, job_id, job_kind, status)
        VALUES ('job.created', NEW.id, NEW.kind, NEW.status);
    ELSIF OLD.status IS DISTINCT FROM NEW.status THEN
        INSERT INTO event_outbox (event_type, job_id, job_kind, status)
        VALUES ('job.status_changed', NEW.id, NEW.kind, NEW.status);
    END IF;
    RETURN NEW;
END;
$$;

CREATE TRIGGER record_job_event AFTER INSERT OR UPDATE OF status ON jobs
    FOR EACH ROW EXECUTE FUNCTION record_job_event();
