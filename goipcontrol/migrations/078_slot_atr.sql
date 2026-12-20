-- Keep one answer for the current slot connection, even before the SIM is identified.
-- startup_atr is temporary evidence for sim_atrs and has no reliable receipt time on upgrade.
ALTER TABLE simbank_native_slots
    ADD COLUMN identity_due_at TIMESTAMPTZ NOT NULL DEFAULT (clock_timestamp() + interval '30 seconds'),
    ADD COLUMN identity_read TEXT CHECK (identity_read IN ('reading','confirmed','failed','interrupted')),
    ADD COLUMN identity_note TEXT,
    ADD COLUMN identity_read_at TIMESTAMPTZ,
    ADD COLUMN slot_atr BYTEA CHECK (octet_length(slot_atr) BETWEEN 2 AND 33),
    ADD COLUMN slot_atr_at TIMESTAMPTZ,
    ADD COLUMN slot_atr_source TEXT CHECK (slot_atr_source IN ('startup','goip_reset','slot_restart','slot_read','ims_reset')),
    ADD CONSTRAINT slot_read_complete CHECK (num_nonnulls(identity_read,identity_note,identity_read_at) IN (0,3)),
    ADD CONSTRAINT slot_atr_complete CHECK (num_nonnulls(slot_atr,slot_atr_at,slot_atr_source) IN (0,3));

-- A socket loss must not turn a command with an unknown outcome into an automatic retry.
CREATE FUNCTION fence_slot_read() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    IF OLD.identity_read IN ('reading','interrupted') AND NEW.generation=OLD.generation AND
       (NEW.connection_id IS NULL OR NEW.iccid IS NULL OR NEW.imsi IS NULL) THEN
        NEW.identity_read = 'interrupted';
        NEW.identity_read_at = OLD.identity_read_at;
        NEW.identity_note = 'The previous card read was interrupted. Check the slot before a restart.';
    ELSE
        NEW.identity_read = NULL;
        NEW.identity_read_at = NULL;
        NEW.identity_note = NULL;
    END IF;
    RETURN NEW;
END $$;
CREATE TRIGGER fence_slot_read BEFORE UPDATE OF connection_id ON simbank_native_slots
    FOR EACH ROW WHEN (NEW.connection_id IS DISTINCT FROM OLD.connection_id) EXECUTE FUNCTION fence_slot_read();

CREATE FUNCTION clear_slot_atr() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    IF NEW.connection_id IS DISTINCT FROM OLD.connection_id OR NEW.generation <> OLD.generation OR
       NEW.presence <> 'present' OR NEW.power <> 'on' OR
       (OLD.iccid IS NOT NULL AND NEW.iccid IS DISTINCT FROM OLD.iccid) OR
       (OLD.imsi IS NOT NULL AND NEW.imsi IS DISTINCT FROM OLD.imsi) THEN
        NEW.slot_atr = NULL;
        NEW.slot_atr_at = NULL;
        NEW.slot_atr_source = NULL;
    END IF;
    RETURN NEW;
END $$;
CREATE TRIGGER clear_slot_atr BEFORE UPDATE ON simbank_native_slots
    FOR EACH ROW WHEN (OLD.slot_atr IS NOT NULL) EXECUTE FUNCTION clear_slot_atr();
