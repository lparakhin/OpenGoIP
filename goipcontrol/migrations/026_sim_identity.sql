ALTER TABLE simbank_observations ADD COLUMN msisdn TEXT;

CREATE OR REPLACE VIEW simbank_card_observations AS
SELECT DISTINCT ON (slot_id) slot_id, presence, power, iccid, imsi, observed_at, msisdn
FROM (
    SELECT slot_id,presence,power,iccid,imsi,observed_at,msisdn FROM simbank_observations
    UNION ALL
    SELECT slot_id,presence,power,iccid,imsi,observed_at,NULL FROM simbank_native_slots
) AS observations
ORDER BY slot_id, observed_at DESC;

CREATE TABLE gateway_sim_observations (
    line_id TEXT PRIMARY KEY REFERENCES lines(id) ON DELETE CASCADE,
    generation TEXT NOT NULL,
    peer_ip INET,
    peer_port INTEGER,
    sequence BIGINT NOT NULL,
    iccid TEXT,
    imsi TEXT,
    msisdn TEXT,
    serving_operator TEXT,
    registration TEXT NOT NULL CHECK (registration IN ('registered', 'not_registered', 'unknown')),
    observed_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);

ALTER TABLE device_connections DROP CONSTRAINT device_connections_result_check;
ALTER TABLE device_connections ADD CHECK (result IN ('accepted', 'rejected', 'closed', 'pending'));
ALTER TABLE device_connections DROP CONSTRAINT device_connections_device_id_service_transport_result_endpo_key;
ALTER TABLE device_connections ADD CONSTRAINT device_connections_event_bucket UNIQUE NULLS NOT DISTINCT
    (device_id, service, transport, result, endpoint, peer_ip, minute, reason);


WITH retired AS (
    UPDATE jobs j
    SET status='cancelled', reason='Submit a new USSD request after the assigned SIM registers'
    FROM ussd u
    JOIN lines l ON l.id=u.line_id JOIN devices d ON d.id=l.device_id
    LEFT JOIN device_profiles p ON p.id=d.profile_id
    WHERE j.kind='ussd.start' AND j.target_id=u.id AND j.status IN ('waiting_adapter','queued')
      AND p.evidence_kind IS DISTINCT FROM 'synthetic'
    RETURNING j.target_id
)
UPDATE ussd SET status='cancelled' WHERE id IN (SELECT target_id FROM retired);
