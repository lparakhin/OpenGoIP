-- One opt-in log session per RADMIN generation. GSM mode changes the device debug settings.
ALTER TABLE gateway_credentials ADD COLUMN telnet_registered_at timestamptz;
CREATE TABLE device_system_logs (
    generation text PRIMARY KEY REFERENCES gateway_credentials(generation) ON DELETE CASCADE,
    mode text NOT NULL CHECK (mode IN ('shell','gsm')),
    serial text NOT NULL CHECK (serial <> ''),
    firmware text NOT NULL,
    nonce bytea CHECK (octet_length(nonce)=12),
    ciphertext bytea,
    state text NOT NULL CHECK (state IN ('waiting','login','collecting','empty','disconnected',
        'denied','unconfirmed','console','invalid','credential_error','stopped')),
    session_id uuid,
    due_at timestamptz NOT NULL DEFAULT clock_timestamp(),
    checked_at timestamptz,
    received_at timestamptz,
    saved_at timestamptz,
    archive bytea CHECK (octet_length(archive)<=524288),
    size_bytes integer NOT NULL DEFAULT 0 CHECK (size_bytes BETWEEN 0 AND 262144),
    CHECK ((nonce IS NULL) = (ciphertext IS NULL)),
    CHECK ((state='stopped') = (ciphertext IS NULL))
);
CREATE FUNCTION release_device_system_logs() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM device_system_logs WHERE generation=OLD.generation;
    NEW.telnet_registered_at = NULL;
    RETURN NEW;
END $$;
CREATE TRIGGER release_device_system_logs BEFORE UPDATE OF generation ON gateway_credentials
    FOR EACH ROW WHEN (OLD.protocol='radmin' AND OLD.generation IS DISTINCT FROM NEW.generation)
    EXECUTE FUNCTION release_device_system_logs();
