-- A web login belongs to one RADMIN registration and one hardware identity.
-- No row means no polling and no permission to submit a form.
CREATE TABLE device_simtest (
    generation TEXT PRIMARY KEY REFERENCES gateway_credentials(generation) ON DELETE CASCADE,
    serial TEXT NOT NULL CHECK (serial <> ''),
    firmware TEXT NOT NULL,
    nonce BYTEA NOT NULL CHECK (octet_length(nonce)=12),
    ciphertext BYTEA NOT NULL,
    automatic BOOLEAN NOT NULL DEFAULT false,
    due_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    checked_at TIMESTAMPTZ,
    result TEXT CHECK (result IN ('ok','unavailable','denied','credential_error','invalid','identity_changed','busy')),
    active BOOLEAN,
    observed_at TIMESTAMPTZ,
    since_at TIMESTAMPTZ,
    off_at TIMESTAMPTZ,
    attempted_at TIMESTAMPTZ,
    outcome TEXT CHECK (outcome IN ('pending','confirmed','unconfirmed')),
    restored_at TIMESTAMPTZ,
    restorations INTEGER NOT NULL DEFAULT 0,
    CHECK ((observed_at IS NULL) = (active IS NULL)),
    CHECK ((attempted_at IS NULL) = (outcome IS NULL))
);
CREATE FUNCTION clear_device_simtest() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM device_simtest WHERE generation=OLD.generation;
    RETURN NEW;
END $$;
CREATE TRIGGER release_device_simtest BEFORE UPDATE OF generation ON gateway_credentials
    FOR EACH ROW WHEN (OLD.protocol='radmin' AND OLD.generation IS DISTINCT FROM NEW.generation)
    EXECUTE FUNCTION clear_device_simtest();
