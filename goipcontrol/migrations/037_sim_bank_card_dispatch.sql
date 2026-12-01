ALTER TABLE native_sim_routes ADD COLUMN card_started_at TIMESTAMPTZ;

-- Older releases recorded the reset and the first response. The absence of a
-- response does not establish that the bank did not receive a command.
UPDATE native_sim_routes SET card_started_at=COALESCE(card_at,reset_at)
WHERE slot_id IS NOT NULL AND reset_at IS NOT NULL;
