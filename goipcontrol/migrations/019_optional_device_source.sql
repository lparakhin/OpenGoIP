ALTER TABLE gateway_credentials ALTER COLUMN source_ip DROP NOT NULL;
ALTER TABLE remote_sim_credentials ALTER COLUMN source_ip DROP NOT NULL;
ALTER TABLE device_setup ALTER COLUMN source_ip DROP NOT NULL;

CREATE UNIQUE INDEX gateway_credentials_dynamic_id
    ON gateway_credentials (protocol, wire_id) WHERE source_ip IS NULL;
