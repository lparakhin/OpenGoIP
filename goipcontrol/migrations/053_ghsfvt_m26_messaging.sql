-- The SMS Server parser, DIAL handler and SMS/USSD formatters were read from the
-- GHSFVT-1.1-68-9 package. They do not depend on the modem branch. Radio control
-- uses G610 commands and stays limited to the 68-2 G610 profile.
INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
VALUES ('ghsfvt-68-9-m26-bench','ghsfvt-68-9-m26-bench',1,'gateway','GoIP-1 with M26',
        'GHSFVT-1.1-68-9','static','GHSFVT-1.1-68-9 SMS Server DIAL, SMS and USSD handlers; M26 registration in stage 15',
        '["sms.send","ussd.start","call.dial"]',clock_timestamp()::text);

CREATE OR REPLACE FUNCTION select_known_gateway_profile() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    IF NEW.kind='gateway' AND NEW.capacity=1 AND NEW.firmware='GHSFVT-1.1-68-2'
       AND lower(trim(NEW.model)) IN ('','goip','goip-1','goip-1 with g610')
       AND (NEW.profile_id IS NULL OR NEW.profile_id IN ('ghsfvt-68-2-sms-bench','ghsfvt-68-2-dial-bench')) THEN
        NEW.model := 'GoIP-1 with G610';
        NEW.profile_id := COALESCE(NEW.profile_id,'ghsfvt-68-2-dial-bench');
    ELSIF NEW.kind='gateway' AND NEW.capacity=1 AND NEW.firmware='GHSFVT-1.1-68-9'
       AND lower(trim(NEW.model)) IN ('','goip','goip-1','m26','goip-1 with m26')
       AND (NEW.profile_id IS NULL OR NEW.profile_id='ghsfvt-68-9-m26-bench') THEN
        NEW.model := 'GoIP-1 with M26';
        NEW.profile_id := 'ghsfvt-68-9-m26-bench';
    END IF;
    RETURN NEW;
END;
$$;

UPDATE devices SET model=model
WHERE kind='gateway' AND capacity=1 AND firmware='GHSFVT-1.1-68-9' AND profile_id IS NULL;
