-- Earlier releases kept only the maximum SQN. No lower value can be
-- proved unused, so preserve that replay floor for every IND.
ALTER TABLE softsim_auth_state ADD COLUMN sqn_by_ind BIGINT[];
DROP TRIGGER softsim_monotonic_sqn ON softsim_auth_state;
UPDATE softsim_auth_state SET sqn_by_ind = array_fill(last_sqn, ARRAY[32]);
ALTER TABLE softsim_auth_state ALTER COLUMN sqn_by_ind SET NOT NULL;

CREATE OR REPLACE FUNCTION softsim_monotonic_sqn() RETURNS trigger LANGUAGE plpgsql AS $$
DECLARE
    changed INTEGER := 0;
    candidate BIGINT;
BEGIN
    IF TG_OP = 'INSERT' THEN
        NEW.sqn_by_ind := array_fill(NEW.last_sqn, ARRAY[32]);
        RETURN NEW;
    END IF;
    IF NEW.state_version <> OLD.state_version + 1
        OR array_dims(NEW.sqn_by_ind) IS DISTINCT FROM '[1:32]' THEN
        RAISE EXCEPTION 'Invalid SoftSIM authentication state transition' USING ERRCODE='check_violation';
    END IF;
    FOR i IN 1..32 LOOP
        IF NEW.sqn_by_ind[i] IS DISTINCT FROM OLD.sqn_by_ind[i] THEN
            candidate := NEW.sqn_by_ind[i];
            IF candidate IS NULL OR candidate <= OLD.sqn_by_ind[i] OR candidate % 32 <> i - 1 THEN
                RAISE EXCEPTION 'Invalid SoftSIM sequence index' USING ERRCODE='check_violation';
            END IF;
            changed := changed + 1;
        END IF;
    END LOOP;
    IF changed <> 1 OR NEW.last_sqn <> greatest(OLD.last_sqn, candidate) THEN
        RAISE EXCEPTION 'Invalid SoftSIM authentication watermark' USING ERRCODE='check_violation';
    END IF;
    RETURN NEW;
END;
$$;

CREATE TRIGGER softsim_monotonic_sqn BEFORE INSERT OR UPDATE ON softsim_auth_state
    FOR EACH ROW EXECUTE FUNCTION softsim_monotonic_sqn();
