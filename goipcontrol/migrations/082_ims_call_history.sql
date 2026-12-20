-- An automatic VoWiFi line disappears on release. Keep its ID and displayed number at receipt.
ALTER TABLE gateway_call_history
    ALTER COLUMN line_id DROP NOT NULL,
    ALTER COLUMN credential_generation DROP NOT NULL,
    ALTER COLUMN peer_ip DROP NOT NULL,
    ALTER COLUMN peer_port DROP NOT NULL,
    ADD COLUMN vowifi_id TEXT,
    ADD COLUMN vowifi_number INTEGER CHECK (vowifi_number > 0),
    ADD COLUMN ims_receipt TEXT,
    ADD CONSTRAINT call_history_source CHECK (
        (line_id IS NOT NULL AND credential_generation IS NOT NULL AND peer_ip IS NOT NULL AND peer_port IS NOT NULL
            AND vowifi_id IS NULL AND vowifi_number IS NULL AND ims_receipt IS NULL)
        OR (line_id IS NULL AND credential_generation IS NULL AND peer_ip IS NULL AND peer_port IS NULL
            AND vowifi_id IS NOT NULL AND vowifi_number IS NOT NULL AND ims_receipt IS NOT NULL
            AND sim_id IS NOT NULL AND direction='incoming')
    );
CREATE UNIQUE INDEX ims_call_receipt ON gateway_call_history(vowifi_id,sim_id,ims_receipt)
    WHERE vowifi_id IS NOT NULL;

-- A lost worker cannot send a final SIP response. Never keep its call ringing through re-registration.
CREATE FUNCTION close_ims_ringing() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    IF TG_OP='DELETE' OR NEW.owner IS DISTINCT FROM OLD.owner OR NEW.generation<>OLD.generation
       OR NEW.sim_id IS DISTINCT FROM OLD.sim_id OR NEW.state NOT IN ('registering','registered') THEN
        UPDATE gateway_call_history SET ended_at=statement_timestamp(),updated_at=statement_timestamp(),
            duration_seconds=0,cause='IMS session ended'
        WHERE vowifi_id=OLD.id AND ended_at IS NULL;
    END IF;
    RETURN NULL;
END $$;
CREATE TRIGGER close_ims_ringing AFTER UPDATE OR DELETE ON vowifi_lines
    FOR EACH ROW WHEN (OLD.state IN ('registering','registered')) EXECUTE FUNCTION close_ims_ringing();
