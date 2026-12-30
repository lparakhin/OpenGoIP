-- This adapter is for the job plan only. It grants no general device operations.
INSERT INTO device_profiles
    (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
VALUES ('pcsc-auto-t0','pcsc-auto-t0',1,'gateway','','','static',
        'docs/EXTERNAL_DEVELOPER_API_EN.md#check-the-gateway-before-binding','[]',clock_timestamp()::text);

-- Keep a successful test in its own group. Do not copy card data or change
-- the device profile for SMS, calls or modem commands.
CREATE TABLE pcsc_verified_profiles (
    id TEXT PRIMARY KEY,
    group_id TEXT NOT NULL REFERENCES groups(id),
    model TEXT NOT NULL,
    capacity SMALLINT NOT NULL,
    firmware TEXT NOT NULL,
    job_id TEXT UNIQUE NOT NULL REFERENCES jobs(id),
    verified_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    -- Use one cursor order for the external catalog of both profile types.
    _row_order BIGINT NOT NULL DEFAULT nextval(pg_get_serial_sequence('device_profiles','_row_order')),
    UNIQUE (group_id,model,capacity,firmware)
);

-- A conflicting or ambiguous hardware selection must not start a new test.
-- Only the gateway releases with a checked Long Command path can use this adapter.
CREATE VIEW pcsc_auto_targets AS
    SELECT d.id AS device_id,d.group_id,d.serial,d.model,d.capacity,d.firmware,v.id AS profile_id,v.verified_at
    FROM detected_device_profiles detected JOIN devices d ON d.id=detected.device_id
    LEFT JOIN device_profiles chosen ON chosen.id=d.profile_id
    LEFT JOIN pcsc_verified_profiles v ON (v.group_id,v.model,v.capacity,v.firmware)=
                                         (d.group_id,d.model,d.capacity,d.firmware)
    WHERE d.kind='gateway' AND d.group_id IS NOT NULL AND d.serial<>''
      AND ((detected.profile='goip1-ghsfvt' AND d.firmware IN (
               'GHSFVT-1.1-68-2-OGIP008','GHSFVT-1.1-68-9-OGIP008',
               'GHSFVT-1.1-68-10-OGIP008','GHSFVT-1.1-68-11-OGIP008'))
           OR (detected.profile='goip-gst' AND d.firmware IN (
               'GST1610-1.01-70-19-OGIP008','GST1610-1.01-70-19-OGIP009')))
      AND (d.profile_id IS NULL OR (chosen.evidence_kind='static' AND chosen.code=chosen.id
           AND chosen.id IN ('ghsfvt-68-2-sms-bench','ghsfvt-68-2-dial-bench','ghsfvt-68-9-m26-bench',
                             'ghsfvt-68-2-dial-bench-ogip002','ghsfvt-68-9-m26-bench-ogip002')))
      AND NOT EXISTS (
          SELECT 1 FROM device_profiles f WHERE f.device_kind='gateway' AND f.firmware=d.firmware
          AND f.evidence_kind='hardware' AND f.capabilities @> '["pcsc.t0","sim.bind"]'::jsonb
          AND (f.model=d.model OR (lower(d.model)='goip' AND f.model='GoIP-'||d.capacity::text)));

-- Pin the exact equipment and both credential generations to the request.
-- A parallel test can verify the same model without changing an active plan.
CREATE VIEW pcsc_line_profiles AS
    SELECT l.id AS line_id,l.device_id,p.profile_id AS adapter,NULL::jsonb AS target,p.profile_id
    FROM lines l JOIN pcsc_gateway_profiles p ON p.device_id=l.device_id
    JOIN remote_sim_credentials m ON m.device_id=l.device_id AND m.ordinal=l.ordinal AND m.role=2
    WHERE m.data_format='long'
    UNION ALL
    SELECT l.id,l.device_id,'pcsc-auto-t0',
           jsonb_build_array(t.device_id,t.group_id,t.serial,t.model,t.capacity,t.firmware,m.generation,c.generation),
           t.profile_id
    FROM lines l JOIN pcsc_auto_targets t ON t.device_id=l.device_id
    JOIN remote_sim_credentials m ON m.device_id=l.device_id AND m.ordinal=l.ordinal AND m.role=2
    JOIN gateway_credentials c ON c.device_id=l.device_id AND c.line=l.ordinal AND c.protocol='sms'
    WHERE l.ordinal BETWEEN 1 AND t.capacity AND m.data_format='long';

CREATE VIEW pcsc_job_profiles AS
    SELECT p.*,a.job_id,a.snapshot->>'pcsc_source' AS source_id
    FROM pcsc_line_profiles p JOIN external_job_authority a ON a.snapshot->>'line_id'=p.line_id
    WHERE a.snapshot->>'pcsc_source' IS NOT NULL
      AND (a.snapshot->'pcsc_target') IS NOT DISTINCT FROM p.target;
