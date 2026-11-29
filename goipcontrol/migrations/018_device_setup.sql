CREATE TABLE device_setup (
    device_id TEXT PRIMARY KEY REFERENCES devices(id) ON DELETE CASCADE,
    server_ip TEXT NOT NULL,
    source_ip TEXT NOT NULL,
    radmin BOOLEAN NOT NULL,
    sms BOOLEAN NOT NULL,
    sim BOOLEAN NOT NULL,
    profile TEXT CHECK (profile IN ('goip1-ghsfvt','goip-gst','goip-gs','smbt32')),
    refresh_seconds INTEGER NOT NULL CHECK (refresh_seconds BETWEEN 0 AND 86400),
    token_id TEXT UNIQUE CHECK (token_id ~ '^[0-9a-f]{32}$'),
    last_download TIMESTAMPTZ,
    CHECK (radmin OR sms OR sim),
    CHECK (token_id IS NULL OR profile IS NOT NULL)
);
