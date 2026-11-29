CREATE TABLE simbank_observations (
    slot_id TEXT PRIMARY KEY REFERENCES slots(id) ON DELETE CASCADE,
    radmin_generation TEXT NOT NULL REFERENCES gateway_credentials(generation) ON DELETE CASCADE,
    presence TEXT NOT NULL CHECK (presence IN ('present', 'absent', 'unknown')),
    power TEXT NOT NULL CHECK (power IN ('on', 'off', 'unknown')),
    iccid TEXT,
    imsi TEXT,
    observed_at TIMESTAMPTZ NOT NULL,
    CHECK (presence = 'present' OR (iccid IS NULL AND imsi IS NULL))
);

CREATE INDEX simbank_observations_radmin ON simbank_observations(radmin_generation);

CREATE FUNCTION clear_simbank_observations_on_rotation() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM simbank_observations WHERE radmin_generation = OLD.generation;
    RETURN NEW;
END;
$$;

CREATE TRIGGER clear_simbank_observations_on_rotation BEFORE UPDATE OF generation ON gateway_credentials
FOR EACH ROW WHEN (OLD.protocol = 'radmin' AND OLD.generation IS DISTINCT FROM NEW.generation)
EXECUTE FUNCTION clear_simbank_observations_on_rotation();
