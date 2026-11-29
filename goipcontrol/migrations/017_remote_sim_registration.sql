CREATE TABLE remote_sim_credentials (
    device_id TEXT NOT NULL REFERENCES devices(id) ON DELETE CASCADE,
    ordinal INTEGER NOT NULL CHECK (ordinal BETWEEN 1 AND 99),
    role SMALLINT NOT NULL CHECK (role IN (1,2)),
    base_id BIGINT NOT NULL CHECK (base_id > 0),
    wire_id BIGINT NOT NULL CHECK (wire_id BETWEEN 1 AND 4294967295 AND wire_id = base_id * 100 + ordinal),
    source_ip TEXT NOT NULL,
    transport TEXT NOT NULL CHECK (transport IN ('udp','tcp','udp_rc4','tcp_rc4')),
    data_format TEXT NOT NULL CHECK ((role=1 AND data_format='') OR (role=2 AND data_format IN ('short','long'))),
    generation TEXT NOT NULL UNIQUE,
    nonce BYTEA NOT NULL CHECK (octet_length(nonce)=12),
    ciphertext BYTEA NOT NULL,
    last_seen TIMESTAMPTZ,
    last_command SMALLINT CHECK (last_command IN (1,3,101)),
    PRIMARY KEY (device_id,ordinal),
    UNIQUE (role,wire_id)
);

CREATE INDEX remote_sim_credentials_source ON remote_sim_credentials (source_ip,transport);
