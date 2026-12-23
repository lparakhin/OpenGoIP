-- Keep a per-attachment key independent of the optional operator display name.
ALTER TABLE gateway_sim_observations ADD COLUMN location_since timestamptz;
UPDATE gateway_sim_observations SET location_since=registration_since;

-- Remember a numeric serving code observed alongside the name for this
-- specific registration only. Manual hints stay in cell_operator_codes.
ALTER TABLE cell_location_cache ADD COLUMN confirmed_mts boolean NOT NULL DEFAULT false;

-- Reserve one read before sending it. A failed or interrupted read is terminal
-- for this attachment. Never persist the XML or the credentials used for it.
CREATE TABLE gateway_gsm_reads (
    line_id text PRIMARY KEY REFERENCES gateway_sim_observations(line_id) ON DELETE CASCADE,
    generation text NOT NULL REFERENCES gateway_uptime(generation) ON DELETE CASCADE,
    since timestamptz NOT NULL,
    binding_id text,
    binding_generation text,
    login_nonce bytea NOT NULL,
    snapshot jsonb,
    checked_at timestamptz NOT NULL DEFAULT clock_timestamp(),
    result text NOT NULL CHECK (result IN ('pending','ok','unavailable','invalid','denied',
                                          'credential_error','identity_changed','unverified','conflict')),
    operator text,
    cell_info text
);
CREATE TRIGGER cell_lookup_gsm_read AFTER UPDATE ON gateway_gsm_reads
    FOR EACH ROW WHEN (NEW.result='ok') EXECUTE FUNCTION wake_cell_lookup();

CREATE INDEX gateway_sim_activity ON device_connections (device_id, last_at DESC, id DESC)
    WHERE service='sim' AND reason IN ('gateway_sim_reconnected','gateway_sim_disconnected','gateway_sim_idle_timeout');

-- The first successful SIM Bank monitoring check enables one slot read.
-- Coalesce subsequent card changes without reacting to heartbeats or RADMIN reconnects.
CREATE TABLE bank_status_reads (
    generation text PRIMARY KEY REFERENCES device_simtest(generation) ON DELETE CASCADE,
    login_nonce bytea NOT NULL,
    checked_at timestamptz NOT NULL DEFAULT clock_timestamp(),
    changed_at timestamptz,
    result text NOT NULL CHECK (result IN ('pending','ok','invalid','denied','unavailable','credential_error')),
    snapshot jsonb
);
CREATE FUNCTION mark_bank_status_changed() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    IF TG_OP='UPDATE' AND (OLD.generation,OLD.presence,OLD.power,OLD.iccid,OLD.imsi)
        IS NOT DISTINCT FROM (NEW.generation,NEW.presence,NEW.power,NEW.iccid,NEW.imsi) THEN
        RETURN NULL;
    END IF;
    UPDATE bank_status_reads r SET changed_at=clock_timestamp()
      FROM slots p JOIN gateway_credentials c ON c.device_id=p.device_id AND c.protocol='radmin'
     WHERE p.id=COALESCE(NEW.slot_id,OLD.slot_id) AND r.generation=c.generation;
    RETURN NULL;
END $$;
CREATE TRIGGER bank_status_changed AFTER INSERT OR UPDATE OF generation,presence,power,iccid,imsi OR DELETE
    ON simbank_native_slots FOR EACH ROW EXECUTE FUNCTION mark_bank_status_changed();
