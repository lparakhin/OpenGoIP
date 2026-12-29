-- A native SMS Server endpoint addresses one modem. Jobs without a line
-- (including device restart) and other transports retain the device lock.
CREATE VIEW job_modem_scopes AS
    SELECT job_id,device_id,line_id,execution_mode,
           CASE WHEN execution_mode='sms_native' THEN line_id END AS modem_line_id
    FROM job_plans;

-- Derive the lock from the original plan, including leases from before the
-- upgrade. Do not copy lease state or infer completion from an expired timer.
CREATE VIEW active_job_scopes AS
    SELECT a.id,a.job_id,a.device_id,p.modem_line_id
    FROM job_attempts a JOIN job_modem_scopes p USING(job_id,device_id)
    WHERE a.phase IN ('claimed','dispatching');

CREATE FUNCTION check_modem_claim() RETURNS trigger LANGUAGE plpgsql AS $$
DECLARE
    modem text;
BEGIN
    -- Serialize only the short claim transaction, never the wire exchange.
    -- This also protects inserts outside the normal worker write lock.
    PERFORM 1 FROM devices WHERE id=NEW.device_id FOR NO KEY UPDATE;
    SELECT modem_line_id INTO STRICT modem FROM job_modem_scopes
        WHERE job_id=NEW.job_id AND device_id=NEW.device_id;
    IF EXISTS (SELECT 1 FROM active_job_scopes a
               WHERE a.device_id=NEW.device_id AND a.id<>NEW.id
                 AND (modem IS NULL OR a.modem_line_id IS NULL OR a.modem_line_id=modem)) THEN
        RAISE unique_violation USING MESSAGE='The modem or device already has an active job';
    END IF;
    RETURN NEW;
END;
$$;
CREATE TRIGGER check_modem_claim BEFORE INSERT OR UPDATE OF job_id,device_id,phase ON job_attempts
    FOR EACH ROW WHEN (NEW.phase IN ('claimed','dispatching')) EXECUTE FUNCTION check_modem_claim();

CREATE INDEX active_device_attempts ON job_attempts (device_id,job_id)
    WHERE phase IN ('claimed','dispatching');
DROP INDEX one_active_device_attempt;
