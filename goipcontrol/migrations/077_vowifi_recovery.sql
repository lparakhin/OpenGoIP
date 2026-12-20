-- Keep the confirmed assignment separate from the live connection and worker lease.
-- A named line can also wait for a worker after restart.
ALTER TABLE vowifi_lines
    DROP CONSTRAINT vowifi_lines_check3,
    ADD CONSTRAINT vowifi_waiting_assignment CHECK
        (state <> 'waiting' OR (sim_id IS NOT NULL AND card_snapshot IS NOT NULL AND owner IS NULL)),
    ADD COLUMN recovery_key TEXT,
    ADD COLUMN recovery_tries INTEGER NOT NULL DEFAULT 0 CHECK (recovery_tries >= 0),
    ADD COLUMN recovery_at TIMESTAMPTZ,
    ADD CONSTRAINT vowifi_recovery_wait CHECK
        (recovery_at IS NULL OR (state = 'waiting' AND recovery_key IS NOT NULL));
