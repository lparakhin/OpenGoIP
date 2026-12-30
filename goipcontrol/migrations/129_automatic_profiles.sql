-- The old identity rows can combine fields from several reports.
-- Wait for one complete report before selecting a template.
ALTER TABLE device_identity_reports
    ADD COLUMN provision_profile TEXT CHECK (provision_profile IN ('goip1-ghsfvt','goip-gst','goip-gs','smbt32')),
    ADD COLUMN provision_capacity SMALLINT,
    ADD COLUMN provision_model TEXT,
    ADD COLUMN provision_rejected_at TIMESTAMPTZ,
    ADD CONSTRAINT provision_identity_complete CHECK (
        num_nonnulls(provision_profile,provision_capacity,provision_model) IN (0,3));

ALTER TABLE device_setup DROP CONSTRAINT device_setup_profile_check,
    ADD CHECK (profile IN ('auto','goip1-ghsfvt','goip-gst','goip-gs','smbt32'));

CREATE VIEW detected_device_profiles AS
    SELECT d.id AS device_id, i.provision_profile AS profile
    FROM device_identity_reports i JOIN devices d ON d.id=i.device_id
    WHERE d.enabled=1 AND i.provision_profile IS NOT NULL AND i.serial=d.serial
        AND i.firmware=d.firmware AND i.provision_capacity=d.capacity AND i.provision_model=d.model
        AND (i.provision_profile='smbt32')=(d.kind='simbank');

-- Keep the modem, SMS and call profiles independent of PC/SC.
-- A manual selection takes precedence. An ambiguous match grants nothing.
CREATE VIEW pcsc_gateway_profiles AS
    SELECT d.id AS device_id, choice.profile_id,
        CASE WHEN d.profile_id=choice.profile_id THEN 'manual' ELSE 'automatic' END AS origin
    FROM devices d
    LEFT JOIN detected_device_profiles detected ON detected.device_id=d.id
    LEFT JOIN device_profiles selected ON selected.id=d.profile_id
    CROSS JOIN LATERAL (
        SELECT min(f.id) AS profile_id FROM device_profiles f
        WHERE f.device_kind='gateway' AND f.firmware=d.firmware
          AND f.evidence_kind='hardware' AND btrim(f.evidence_ref)<>''
          AND f.capabilities @> '["pcsc.t0","sim.bind"]'::jsonb
          AND ((f.id=d.profile_id AND f.model=d.model) OR
               (detected.profile IS NOT NULL AND (d.profile_id IS NULL OR
                    (selected.evidence_kind='static' AND selected.code=selected.id
                        AND selected.id IN ('ghsfvt-68-2-sms-bench','ghsfvt-68-2-dial-bench','ghsfvt-68-9-m26-bench',
                                            'ghsfvt-68-2-dial-bench-ogip002','ghsfvt-68-9-m26-bench-ogip002')))
                AND ((f.model=d.model AND (lower(d.model)<>'goip' OR detected.profile='goip1-ghsfvt'))
                     OR (lower(d.model)='goip' AND f.model='GoIP-'||d.capacity::text))))
        HAVING count(*)=1
    ) choice
    WHERE d.kind='gateway' AND d.enabled=1;
