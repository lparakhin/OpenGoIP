-- Keep the old profile ID so existing job plans retain their snapshot.
UPDATE device_profiles SET capabilities='["sms.send","ussd.start","call.dial"]'
WHERE id='ghsfvt-68-2-sms-bench';

CREATE FUNCTION select_known_gateway_profile() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    IF NEW.kind='gateway' AND NEW.capacity=1 AND NEW.firmware='GHSFVT-1.1-68-2'
       AND lower(trim(NEW.model)) IN ('','goip','goip-1','goip-1 with g610')
       AND (NEW.profile_id IS NULL OR NEW.profile_id IN ('ghsfvt-68-2-sms-bench','ghsfvt-68-2-dial-bench')) THEN
        NEW.model := 'GoIP-1 with G610';
        NEW.profile_id := COALESCE(NEW.profile_id,'ghsfvt-68-2-dial-bench');
    END IF;
    RETURN NEW;
END;
$$;

CREATE TRIGGER select_known_gateway_profile BEFORE INSERT OR UPDATE OF model,firmware,profile_id ON devices
FOR EACH ROW EXECUTE FUNCTION select_known_gateway_profile();

UPDATE devices SET model=model
WHERE kind='gateway' AND capacity=1 AND firmware='GHSFVT-1.1-68-2' AND
      (profile_id IS NULL OR profile_id IN ('ghsfvt-68-2-sms-bench','ghsfvt-68-2-dial-bench'));

ALTER TABLE ussd ADD COLUMN interactive BOOLEAN NOT NULL DEFAULT FALSE;

ALTER TABLE sms_lab_ussd_steps
    ADD COLUMN command TEXT,
    ADD COLUMN operation TEXT NOT NULL DEFAULT 'request' CHECK (operation IN ('request','close')),
    ADD COLUMN sent_at TIMESTAMPTZ,
    ADD COLUMN replied_at TIMESTAMPTZ,
    ADD COLUMN reply_kind TEXT,
    ADD COLUMN reply_detail TEXT,
    ADD COLUMN queued_action TEXT CHECK (queued_action IN ('reply','close')),
    ADD COLUMN queued_command TEXT,
    ADD COLUMN queued_by TEXT REFERENCES users(id);
