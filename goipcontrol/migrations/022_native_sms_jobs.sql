ALTER TABLE job_plans DROP CONSTRAINT job_plans_execution_mode_check;
ALTER TABLE job_plans ADD CHECK (execution_mode IN (
    'simulation','sms_lab','sim_lab','pcsc_lab','softsim_lab','activity_call_lab','sms_native'
));
ALTER TABLE job_attempts DROP CONSTRAINT job_attempts_phase_check;
ALTER TABLE job_attempts ADD CHECK (phase IN (
    'claimed','dispatching','abandoned','simulated','failed','unknown','succeeded'
));

CREATE FUNCTION mark_native_sms_failure() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    IF NOT EXISTS (SELECT 1 FROM job_plans WHERE job_id=NEW.id AND execution_mode='sms_native') THEN
        RETURN NEW;
    END IF;
    IF NEW.kind='sms.send' THEN
        UPDATE messages SET status=NEW.status WHERE id=NEW.target_id;
    ELSIF NEW.kind='ussd.start' THEN
        UPDATE ussd SET status=NEW.status WHERE id=NEW.target_id;
    END IF;
    RETURN NEW;
END;
$$;
CREATE TRIGGER mark_native_sms_failure AFTER UPDATE OF status ON jobs
    FOR EACH ROW WHEN (OLD.status IS DISTINCT FROM NEW.status AND NEW.status IN ('failed','unknown','cancelled'))
    EXECUTE FUNCTION mark_native_sms_failure();
