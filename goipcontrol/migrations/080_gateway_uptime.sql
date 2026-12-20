-- A replacement registration cannot use the previous gateway's web login or observations.
CREATE TABLE gateway_uptime (
    generation TEXT PRIMARY KEY REFERENCES gateway_credentials(generation) ON DELETE CASCADE,
    nonce BYTEA CHECK (octet_length(nonce) = 12),
    ciphertext BYTEA,
    checked_at TIMESTAMPTZ,
    result TEXT CHECK (result IN ('ok','unavailable','denied','invalid','credential_error','identity_changed')),
    observed_at TIMESTAMPTZ,
    uptime_seconds BIGINT CHECK (uptime_seconds BETWEEN 0 AND 4294967295),
    boot_at TIMESTAMPTZ,
    history JSONB NOT NULL DEFAULT '[]' CHECK (jsonb_array_length(history) <= 32),
    CHECK ((nonce IS NULL) = (ciphertext IS NULL)),
    CHECK ((observed_at IS NULL) = (uptime_seconds IS NULL)),
    CHECK ((observed_at IS NULL) = (boot_at IS NULL))
);

CREATE FUNCTION clear_gateway_uptime() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM gateway_uptime WHERE generation=OLD.generation;
    RETURN NEW;
END $$;
CREATE TRIGGER release_gateway_uptime BEFORE UPDATE OF generation ON gateway_credentials
    FOR EACH ROW WHEN (OLD.protocol='radmin' AND OLD.generation IS DISTINCT FROM NEW.generation)
    EXECUTE FUNCTION clear_gateway_uptime();
