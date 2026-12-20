-- One display snapshot for the active registration. Never carry it over to another run.
ALTER TABLE vowifi_lines ADD COLUMN ims_session JSONB,
    ADD COLUMN restart_pending BOOLEAN NOT NULL DEFAULT FALSE CHECK (NOT restart_pending OR state='stopping');

CREATE FUNCTION clear_vowifi_session() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    IF NEW.state <> 'registered' OR NEW.generation <> OLD.generation OR
       NEW.sim_id IS DISTINCT FROM OLD.sim_id OR NEW.owner IS DISTINCT FROM OLD.owner THEN
        NEW.ims_session = NULL;
    END IF;
    RETURN NEW;
END $$;
CREATE TRIGGER clear_vowifi_session BEFORE UPDATE ON vowifi_lines
    FOR EACH ROW WHEN (NEW.ims_session IS NOT NULL) EXECUTE FUNCTION clear_vowifi_session();
