-- The latest event in a minute bucket owns both samples. No card data is stored.
ALTER TABLE device_connections
    ADD COLUMN sim_tx_age_ms BIGINT CHECK (sim_tx_age_ms >= 0),
    ADD COLUMN sim_rx_age_ms BIGINT CHECK (sim_rx_age_ms >= 0);

-- Keep a specific timeout from the reader when it closes the socket.
CREATE OR REPLACE FUNCTION fence_slot_read() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    IF OLD.identity_read IN ('reading','interrupted') AND NEW.generation=OLD.generation AND
       (NEW.connection_id IS NULL OR NEW.iccid IS NULL OR NEW.imsi IS NULL) THEN
        NEW.identity_read = 'interrupted';
        NEW.identity_read_at = OLD.identity_read_at;
        NEW.identity_note = CASE WHEN OLD.identity_read='interrupted' THEN OLD.identity_note
            ELSE 'The SIM Bank connection changed during card identification.' END;
    ELSE
        NEW.identity_read = NULL;
        NEW.identity_read_at = NULL;
        NEW.identity_note = NULL;
    END IF;
    RETURN NEW;
END $$;

-- Old readers lost the reason on disconnect. Show a recorded timeout only
-- for a single matching close during the read. Keep the retry limit intact.
WITH timed_out AS (
    SELECT n.slot_id, min(d.reason) AS reason
    FROM simbank_native_slots n
    JOIN remote_sim_credentials c ON c.generation=n.generation AND c.role=1
    JOIN device_connections d ON d.device_id=c.device_id AND d.endpoint=c.ordinal
        AND d.wire_id=c.wire_id AND d.native_role=1 AND d.service='sim' AND d.result='closed'
        AND d.last_at BETWEEN n.identity_read_at AND n.identity_read_at + interval '60 seconds'
    WHERE n.identity_read='interrupted'
      AND n.identity_note='The previous card read was interrupted. Check the slot before a restart.'
    GROUP BY n.slot_id HAVING sum(d.count)=1
)
UPDATE simbank_native_slots n SET identity_note=CASE timed_out.reason
    WHEN 'bank_slot_reset_timeout' THEN 'SIM Bank reset (ATR) timed out during the previous read.'
    WHEN 'bank_slot_response_timeout' THEN 'SIM Bank card command timed out during the previous read.'
END FROM timed_out WHERE timed_out.slot_id=n.slot_id
    AND timed_out.reason IN ('bank_slot_reset_timeout','bank_slot_response_timeout');
