-- The old TTL cache has no line or registration provenance. Keep the policy
-- and operator mappings. Only fresh observations can populate the new cache.
DELETE FROM cell_location_cache;
ALTER TABLE cell_location_cache
    DROP CONSTRAINT cell_location_cache_pkey,
    DROP COLUMN retry_at,
    ADD COLUMN line_id TEXT NOT NULL REFERENCES lines(id) ON DELETE CASCADE,
    ADD COLUMN registration_key TEXT NOT NULL,
    ADD COLUMN request_id UUID NOT NULL,
    ADD PRIMARY KEY (line_id, cell_key);

CREATE INDEX cell_registration_loss ON network_observations(epoch, domain, id DESC)
    WHERE kind='registration' AND normalized->>'registration' IN ('not_registered','denied','searching');

-- PostgreSQL delivers the signal on commit and coalesces identical signals
-- in one transaction. No identifiers or coordinates go into the payload.
CREATE FUNCTION wake_cell_lookup() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    IF EXISTS (SELECT 1 FROM cell_lookup_policy WHERE enabled) THEN
        PERFORM pg_notify('opengoip_cell_lookup', '');
    END IF;
    RETURN NULL;
END $$;

CREATE TRIGGER cell_lookup_first_report AFTER INSERT ON gateway_sim_observations
    FOR EACH ROW WHEN (NEW.registration='registered')
    EXECUTE FUNCTION wake_cell_lookup();

CREATE TRIGGER cell_lookup_changed_report AFTER UPDATE ON gateway_sim_observations
    FOR EACH ROW WHEN (NEW.registration='registered' AND (
        (OLD.registration,OLD.registration_since,OLD.serving_operator,OLD.cell_info)
        IS DISTINCT FROM
        (NEW.registration,NEW.registration_since,NEW.serving_operator,NEW.cell_info)
        OR NEW.observed_at >= OLD.observed_at + interval '60 seconds'))
    EXECUTE FUNCTION wake_cell_lookup();

CREATE TRIGGER cell_lookup_modem AFTER INSERT ON network_observations
    FOR EACH ROW WHEN (NEW.normalized->>'registration' IN ('registered_home','registered_roaming')
        OR NEW.normalized ? 'serving_plmn' OR NEW.normalized ? 'cell')
    EXECUTE FUNCTION wake_cell_lookup();

CREATE TRIGGER cell_lookup_check AFTER INSERT OR UPDATE ON line_registration_checks
    FOR EACH ROW WHEN (NEW.observation->>'registration' IN ('1','5'))
    EXECUTE FUNCTION wake_cell_lookup();

CREATE TRIGGER cell_lookup_radio AFTER INSERT ON line_radio_results
    FOR EACH ROW WHEN (NEW.observation->>'registration' IN ('1','5'))
    EXECUTE FUNCTION wake_cell_lookup();

CREATE TRIGGER cell_lookup_manual_code AFTER INSERT OR UPDATE ON cell_operator_codes
    FOR EACH ROW EXECUTE FUNCTION wake_cell_lookup();

CREATE TRIGGER cell_lookup_enable AFTER UPDATE ON cell_lookup_policy
    FOR EACH ROW WHEN (NEW.enabled AND NOT OLD.enabled)
    EXECUTE FUNCTION wake_cell_lookup();

CREATE TRIGGER cell_lookup_unlocated AFTER UPDATE OF latitude ON sites
    FOR EACH ROW WHEN (OLD.latitude IS NOT NULL AND NEW.latitude IS NULL)
    EXECUTE FUNCTION wake_cell_lookup();

CREATE TRIGGER cell_lookup_moved AFTER UPDATE OF site_id ON devices
    FOR EACH ROW WHEN (OLD.site_id IS DISTINCT FROM NEW.site_id AND NEW.kind='gateway')
    EXECUTE FUNCTION wake_cell_lookup();
