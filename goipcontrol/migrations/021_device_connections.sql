CREATE TABLE device_connections (
    id BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    device_id TEXT REFERENCES devices(id) ON DELETE CASCADE,
    service TEXT NOT NULL CHECK (service IN ('radmin', 'sms', 'sim', 'provision')),
    transport TEXT NOT NULL CHECK (transport IN ('tcp', 'udp', 'tcp_rc4', 'udp_rc4', 'http')),
    result TEXT NOT NULL CHECK (result IN ('accepted', 'rejected', 'closed')),
    endpoint INTEGER NOT NULL DEFAULT 0,
    peer_ip INET NOT NULL,
    peer_port INTEGER CHECK (peer_port BETWEEN 0 AND 65535),
    minute TIMESTAMPTZ NOT NULL,
    last_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    count INTEGER NOT NULL DEFAULT 1,
    UNIQUE NULLS NOT DISTINCT (device_id, service, transport, result, endpoint, peer_ip, minute)
);

CREATE INDEX device_connections_recent ON device_connections (last_at DESC, id DESC);
CREATE INDEX device_connections_by_device ON device_connections (device_id, last_at DESC, id DESC);

ALTER TABLE gateway_credentials ADD COLUMN peer_ip INET;
ALTER TABLE gateway_credentials ADD COLUMN peer_port INTEGER CHECK (peer_port BETWEEN 0 AND 65535);

CREATE TABLE native_sms_receive (
    credential_generation TEXT NOT NULL,
    sequence INTEGER NOT NULL,
    fingerprint BYTEA NOT NULL,
    received_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    PRIMARY KEY (credential_generation, sequence, fingerprint)
);
CREATE INDEX native_sms_receive_retention ON native_sms_receive (received_at);
