-- Save only the configuration required to undo a temporary change.
-- The credential generation identifies one SMS Server destination.
ALTER TABLE gateway_credentials
    ADD COLUMN operator_restore_format smallint CHECK (operator_restore_format BETWEEN 0 AND 2),
    ADD COLUMN toolkit_restore jsonb CHECK (jsonb_typeof(toolkit_restore)='object'
        AND octet_length(toolkit_restore::text) <= 128);

-- Never carry a cleanup instruction over to a replacement endpoint.
CREATE FUNCTION clear_modem_settings() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    NEW.toolkit_restore := NULL;
    NEW.operator_restore_format := NULL;
    NEW.operator_format_generation := NULL;
    RETURN NEW;
END $$;
CREATE TRIGGER clear_modem_settings_on_rotation BEFORE UPDATE OF generation ON gateway_credentials
    FOR EACH ROW WHEN (OLD.generation IS DISTINCT FROM NEW.generation) EXECUTE FUNCTION clear_modem_settings();

-- Old registration checks did not include operator or lock settings.
ALTER TABLE line_registration_checks ADD COLUMN settings_requested boolean NOT NULL DEFAULT false;
