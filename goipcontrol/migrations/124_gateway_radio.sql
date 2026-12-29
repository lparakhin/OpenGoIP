-- A worker restart requests observations. It must not renew permission for
-- a SIM exchange, a network change or a packet activation.
ALTER TABLE line_registration_checks
    ADD COLUMN refresh_after timestamptz,
    ADD COLUMN last_turn_at timestamptz NOT NULL DEFAULT clock_timestamp(),
    ADD COLUMN probe_at timestamptz,
    ADD COLUMN probe_backoff smallint NOT NULL DEFAULT 0 CHECK (probe_backoff BETWEEN 0 AND 4),
    ADD COLUMN packet_backoff smallint NOT NULL DEFAULT 0 CHECK (packet_backoff BETWEEN 0 AND 4),
    ADD COLUMN toolkit_status jsonb,
    ADD COLUMN phase text NOT NULL DEFAULT 'registration'
        CHECK (phase IN ('registration','pdp','fplmn','stk'));

-- Project the actual owners. A second copy of the leases could drift on a
-- crash. Claims, transitions and expiry all use the worker write lock.
CREATE VIEW gateway_radio_owners AS
    SELECT l.device_id,r.line_id,r.phase,r.lease_until
    FROM line_registration_checks r JOIN lines l ON l.id=r.line_id
    WHERE r.lease_until>clock_timestamp()
    UNION ALL
    SELECT l.device_id,v.line_id,'activation',v.lease_until
    FROM line_pdp_defaults v JOIN lines l ON l.id=v.line_id
    WHERE v.lease_until>clock_timestamp()
    UNION ALL
    SELECT a.device_id,p.line_id,j.kind,a.lease_until
    FROM job_attempts a JOIN jobs j ON j.id=a.job_id JOIN job_plans p ON p.job_id=j.id
    WHERE a.phase IN ('claimed','dispatching') AND j.kind IN ('radio.control','toolkit.probe','toolkit.session');
