-- A resource grant uses the verified login of its own device kind.
ALTER TABLE gateway_resources
    DROP COLUMN web_generation,
    DROP COLUMN bank_generation;
ALTER TABLE gateway_resources
    ADD COLUMN web_generation text GENERATED ALWAYS AS
        (CASE WHEN firmware NOT LIKE 'SMBT32-%' THEN generation END) STORED
        REFERENCES gateway_uptime(generation) ON DELETE CASCADE,
    ADD COLUMN bank_generation text GENERATED ALWAYS AS
        (CASE WHEN firmware LIKE 'SMBT32-%' THEN generation END) STORED
        REFERENCES device_simtest(generation) ON DELETE CASCADE;

-- Samples do not confer permission to poll. Retain them across a change of login
-- or firmware on the same unit, but discard them with its RADMIN registration.
CREATE TABLE resource_history (
    generation text NOT NULL REFERENCES gateway_credentials(generation) ON DELETE CASCADE,
    serial text NOT NULL CHECK (serial <> ''),
    firmware text NOT NULL,
    sampled_at timestamptz NOT NULL,
    busy_tenths integer NOT NULL CHECK (busy_tenths BETWEEN 0 AND 1000),
    total_kib integer NOT NULL CHECK (total_kib > 0),
    free_kib integer NOT NULL CHECK (free_kib BETWEEN 0 AND total_kib),
    disk_total_kib integer CHECK (disk_total_kib > 0),
    disk_free_kib integer CHECK (disk_free_kib BETWEEN 0 AND disk_total_kib),
    disk_readonly boolean,
    CHECK (num_nonnulls(disk_total_kib,disk_free_kib,disk_readonly) IN (0,3)),
    PRIMARY KEY (generation, serial, sampled_at)
);
CREATE INDEX resource_history_expiry ON resource_history(sampled_at);
INSERT INTO resource_history(generation,serial,firmware,sampled_at,busy_tenths,total_kib,free_kib)
SELECT generation,serial,firmware,sampled_at,busy_tenths,total_kib,free_kib
FROM gateway_resources WHERE sampled_at >= now() - interval '7 days';

CREATE FUNCTION release_resource_history() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM resource_history WHERE generation=OLD.generation;
    RETURN NEW;
END $$;
CREATE TRIGGER release_resource_history BEFORE UPDATE OF generation ON gateway_credentials
    FOR EACH ROW WHEN (OLD.protocol='radmin' AND OLD.generation IS DISTINCT FROM NEW.generation)
    EXECUTE FUNCTION release_resource_history();

-- A gateway updated before the server may have been parked indefinitely.
-- Allow one fresh HTML read. Never infer firmware or retry a rejected login.
UPDATE gateway_uptime u SET checked_at=NULL
FROM gateway_credentials c JOIN devices d ON d.id=c.device_id
JOIN device_identity_reports i ON i.device_id=d.id
WHERE c.protocol='radmin' AND c.generation=u.generation AND u.result='firmware_changed'
  AND u.ciphertext IS NOT NULL AND d.enabled=1 AND d.kind='gateway'
  AND d.serial<>'' AND i.serial=d.serial AND (i.reported_capacity IS NULL OR i.reported_capacity=d.capacity)
  AND ((d.capacity=1 AND d.firmware LIKE 'GHSFVT-1.1-68-%' AND i.firmware LIKE 'GHSFVT-1.1-68-%')
       OR (d.capacity IN (1,4,8,16,32) AND d.firmware LIKE 'GST1610-%' AND i.firmware LIKE 'GST1610-%'));
