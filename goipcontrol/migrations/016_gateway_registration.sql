CREATE TABLE gateway_credentials (
    device_id TEXT NOT NULL REFERENCES devices(id) ON DELETE CASCADE,
    protocol TEXT NOT NULL CHECK (protocol IN ('sms', 'radmin')),
    line INTEGER NOT NULL CHECK ((protocol = 'radmin' AND line = 0) OR (protocol = 'sms' AND line BETWEEN 1 AND 256)),
    wire_id TEXT NOT NULL,
    source_ip TEXT NOT NULL,
    generation TEXT NOT NULL UNIQUE,
    nonce BYTEA NOT NULL CHECK (octet_length(nonce) = 12),
    ciphertext BYTEA NOT NULL,
    last_seen TIMESTAMPTZ,
    PRIMARY KEY (device_id, protocol, line),
    UNIQUE (protocol, source_ip, wire_id)
);
