-- Keep grants tied to the encrypted login that authorized them. A bank uses
-- its own SIMTEST login. A gateway continues to use the web monitoring login.
ALTER TABLE gateway_resources
    DROP CONSTRAINT gateway_resources_generation_fkey,
    ADD COLUMN web_generation text GENERATED ALWAYS AS
        (CASE WHEN firmware <> 'SMBT32-1.01-4-10-OGIP002' THEN generation END) STORED
        REFERENCES gateway_uptime(generation) ON DELETE CASCADE,
    ADD COLUMN bank_generation text GENERATED ALWAYS AS
        (CASE WHEN firmware = 'SMBT32-1.01-4-10-OGIP002' THEN generation END) STORED
        REFERENCES device_simtest(generation) ON DELETE CASCADE;

CREATE FUNCTION revoke_bank_resources() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM gateway_resources WHERE bank_generation=OLD.generation;
    RETURN NEW;
END $$;
CREATE TRIGGER revoke_bank_resources BEFORE UPDATE OF nonce,serial,firmware ON device_simtest
    FOR EACH ROW WHEN ((OLD.nonce,OLD.serial,OLD.firmware) IS DISTINCT FROM (NEW.nonce,NEW.serial,NEW.firmware))
    EXECUTE FUNCTION revoke_bank_resources();

-- The 68-2 and 68-9 laboratory images have the same modem, call and SMS
-- executables as their respective source packages. Do not select a profile
-- for 68-10, 68-11 or a device with an unrecognized model.
INSERT INTO device_profiles (id,code,revision,device_kind,model,firmware,evidence_kind,evidence_ref,capabilities,created_at)
SELECT id || '-ogip002',code || '-ogip002',1,device_kind,model,firmware || '-OGIP002','static',
       'FW/OGIP002-5VT1310/TESTS.md',capabilities,clock_timestamp()::text
FROM device_profiles WHERE code=id AND evidence_kind='static' AND device_kind='gateway'
    AND ((id='ghsfvt-68-2-dial-bench' AND firmware='GHSFVT-1.1-68-2' AND model='GoIP-1 with G610')
      OR (id='ghsfvt-68-9-m26-bench' AND firmware='GHSFVT-1.1-68-9' AND model='GoIP-1 with M26'));

CREATE FUNCTION select_ogip002_gateway_profile() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    IF NEW.kind='gateway' AND NEW.capacity=1 AND NEW.profile_id IS NULL THEN
        IF NEW.firmware='GHSFVT-1.1-68-2-OGIP002' AND lower(trim(NEW.model)) IN ('','goip','goip-1','goip-1 with g610') THEN
            NEW.model := 'GoIP-1 with G610';
            NEW.profile_id := 'ghsfvt-68-2-dial-bench-ogip002';
        ELSIF NEW.firmware='GHSFVT-1.1-68-9-OGIP002' AND lower(trim(NEW.model)) IN ('','goip','goip-1','m26','goip-1 with m26') THEN
            NEW.model := 'GoIP-1 with M26';
            NEW.profile_id := 'ghsfvt-68-9-m26-bench-ogip002';
        END IF;
    END IF;
    RETURN NEW;
END $$;
CREATE TRIGGER select_ogip002_gateway_profile BEFORE INSERT OR UPDATE OF model,firmware,profile_id ON devices
FOR EACH ROW EXECUTE FUNCTION select_ogip002_gateway_profile();

-- Attach the release notes only to verified bundled bytes.
ALTER TABLE gateway_firmware ADD COLUMN changelog text
    CHECK (octet_length(changelog) BETWEEN 1 AND 16384);
