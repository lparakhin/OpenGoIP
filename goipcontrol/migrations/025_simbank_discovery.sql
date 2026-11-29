ALTER TABLE sims ADD COLUMN auto_discovered BOOLEAN NOT NULL DEFAULT FALSE;

CREATE TABLE simbank_native_slots (
    slot_id TEXT PRIMARY KEY REFERENCES slots(id) ON DELETE CASCADE,
    generation TEXT NOT NULL REFERENCES remote_sim_credentials(generation) ON DELETE CASCADE,
    peer_ip INET NOT NULL,
    peer_port INTEGER,
    connection_id TEXT,
    presence TEXT NOT NULL CHECK (presence IN ('present', 'unknown')),
    power TEXT NOT NULL CHECK (power IN ('on', 'unknown')),
    iccid TEXT,
    imsi TEXT,
    iccid_sequence INTEGER,
    imsi_sequence INTEGER,
    observed_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);

CREATE INDEX simbank_native_slots_generation ON simbank_native_slots(generation);

CREATE VIEW simbank_card_observations AS
SELECT DISTINCT ON (slot_id) slot_id, presence, power, iccid, imsi, observed_at
FROM (
    SELECT slot_id,presence,power,iccid,imsi,observed_at FROM simbank_observations
    UNION ALL
    SELECT slot_id,presence,power,iccid,imsi,observed_at FROM simbank_native_slots
) AS observations
ORDER BY slot_id, observed_at DESC;

ALTER TABLE device_connections ADD COLUMN reason TEXT NOT NULL DEFAULT '';
ALTER TABLE device_connections ADD COLUMN wire_id BIGINT;
ALTER TABLE device_connections ADD COLUMN native_role INTEGER;
ALTER TABLE device_connections ADD COLUMN native_command INTEGER;
