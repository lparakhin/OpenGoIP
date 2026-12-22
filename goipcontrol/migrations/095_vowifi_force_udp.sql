-- Keep the existing transport until an administrator selects the option for an assignment.
ALTER TABLE vowifi_lines ADD COLUMN force_udp BOOLEAN NOT NULL DEFAULT FALSE;

-- A repeated A76 or A77 does not supersede a direct read on this connection.
-- The timestamp refers to physical_sim_imsis. Keep the original bank fields intact.
ALTER TABLE simbank_native_slots ADD COLUMN usim_read_at TIMESTAMPTZ;

CREATE FUNCTION clear_slot_usim_read() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    NEW.usim_read_at = NULL;
    RETURN NEW;
END $$;
CREATE TRIGGER clear_slot_usim_read BEFORE UPDATE ON simbank_native_slots
    FOR EACH ROW WHEN (OLD.usim_read_at IS NOT NULL AND
      (NEW.connection_id IS DISTINCT FROM OLD.connection_id OR NEW.generation <> OLD.generation OR
       NEW.presence <> 'present' OR NEW.power <> 'on' OR
       NEW.iccid IS DISTINCT FROM OLD.iccid OR NEW.imsi IS DISTINCT FROM OLD.imsi))
    EXECUTE FUNCTION clear_slot_usim_read();
