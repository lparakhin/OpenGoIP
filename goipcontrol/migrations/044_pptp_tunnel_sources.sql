CREATE TABLE pptp_tunnel_sources (
    device_id text PRIMARY KEY REFERENCES devices(id) ON DELETE CASCADE,
    address inet NOT NULL UNIQUE CHECK (
        family(address) = 4 AND masklen(address) = 32
        AND address BETWEEN inet '10.243.84.10' AND inet '10.243.84.249'
    )
);

CREATE FUNCTION device_source_allowed(endpoint_device_id text, allowed_source text, observed_source text)
RETURNS boolean LANGUAGE sql STABLE AS $$
    SELECT CASE
        WHEN observed_source IS NULL THEN false
        WHEN observed_source::inet <<= inet '10.243.84.0/24' THEN EXISTS (
            SELECT 1 FROM pptp_tunnel_sources
            WHERE device_id = endpoint_device_id AND address = observed_source::inet
        )
        ELSE allowed_source IS NULL OR allowed_source = observed_source
    END
$$;
