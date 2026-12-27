-- Only the most recent complete reading. A new uplink or web login revokes the grant.
CREATE TABLE gateway_resources (
    generation text PRIMARY KEY REFERENCES gateway_uptime(generation) ON DELETE CASCADE,
    serial text NOT NULL CHECK (serial <> ''),
    firmware text NOT NULL,
    nonce bytea NOT NULL CHECK (octet_length(nonce) = 12),
    state text NOT NULL DEFAULT 'waiting' CHECK (state IN
        ('waiting','login','denied','unconfirmed','console','invalid','credential_error')),
    session_id uuid,
    due_at timestamptz NOT NULL DEFAULT clock_timestamp(),
    sampled_at timestamptz,
    busy_tenths integer CHECK (busy_tenths BETWEEN 0 AND 1000),
    total_kib integer CHECK (total_kib > 0),
    free_kib integer CHECK (free_kib BETWEEN 0 AND total_kib),
    CHECK ((state = 'login') = (session_id IS NOT NULL)),
    CHECK (num_nonnulls(sampled_at, busy_tenths, total_kib, free_kib) IN (0, 4))
);

CREATE FUNCTION revoke_gateway_resources() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM gateway_resources WHERE generation=OLD.generation;
    RETURN NEW;
END $$;
CREATE TRIGGER revoke_gateway_resources BEFORE UPDATE OF nonce ON gateway_uptime
    FOR EACH ROW WHEN (OLD.nonce IS DISTINCT FROM NEW.nonce)
    EXECUTE FUNCTION revoke_gateway_resources();
