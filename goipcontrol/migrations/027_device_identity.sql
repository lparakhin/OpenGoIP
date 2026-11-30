CREATE TABLE device_identity_reports (
    device_id TEXT PRIMARY KEY REFERENCES devices(id) ON DELETE CASCADE,
    serial TEXT NOT NULL,
    firmware TEXT NOT NULL,
    model TEXT NOT NULL,
    observed_at TIMESTAMPTZ NOT NULL
);

ALTER TABLE device_connections DROP CONSTRAINT device_connections_result_check;
ALTER TABLE device_connections ADD CHECK (result IN ('accepted','rejected','closed','pending','observed'));
ALTER TABLE device_connections ADD COLUMN native_payload_bytes INTEGER CHECK (native_payload_bytes BETWEEN 0 AND 4096);
