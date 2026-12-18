-- A virtual UE is not a GoIP port. Only the SIM owner is shared.
CREATE TABLE vowifi_lines (
    id TEXT PRIMARY KEY,
    name TEXT NOT NULL UNIQUE,
    sim_id TEXT UNIQUE REFERENCES sims(id),
    generation BIGINT NOT NULL DEFAULT 1,
    state TEXT NOT NULL DEFAULT 'idle' CHECK (state IN
        ('idle','queued','card','ike','aka','registering','registered','stopping','failed','unknown')),
    reason TEXT,
    owner TEXT UNIQUE,
    card_snapshot TEXT,
    lease_until TIMESTAMPTZ,
    updated_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    CHECK ((owner IS NULL) = (lease_until IS NULL)),
    CHECK ((owner IS NULL) = (state IN ('idle','queued','failed','unknown'))),
    CHECK (sim_id IS NOT NULL OR state='idle')
);
CREATE TABLE vowifi_workers (
    kind TEXT PRIMARY KEY,
    available_until TIMESTAMPTZ NOT NULL
);

-- Also guard scheduled bindings and reassignment outside the portal.
CREATE FUNCTION check_vowifi_owner() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    IF NEW.sim_id IS NULL THEN RETURN NEW; END IF;
    PERFORM 1 FROM sims WHERE id=NEW.sim_id FOR UPDATE;
    IF TG_TABLE_NAME='bindings' THEN
        IF NEW.desired_state<>'released' AND EXISTS (SELECT FROM vowifi_lines WHERE sim_id=NEW.sim_id) THEN
            RAISE EXCEPTION 'SIM reserved for VoWiFi' USING ERRCODE='23505';
        END IF;
    ELSIF EXISTS (SELECT FROM bindings WHERE sim_id=NEW.sim_id AND desired_state<>'released') THEN
        RAISE EXCEPTION 'SIM assigned to GoIP' USING ERRCODE='23505';
    END IF;
    RETURN NEW;
END $$;
CREATE TRIGGER reserve_goip_sim BEFORE INSERT OR UPDATE OF sim_id,desired_state ON bindings
    FOR EACH ROW EXECUTE FUNCTION check_vowifi_owner();
CREATE TRIGGER reserve_vowifi_sim BEFORE INSERT OR UPDATE OF sim_id ON vowifi_lines
    FOR EACH ROW EXECUTE FUNCTION check_vowifi_owner();
