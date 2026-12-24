-- A reconnect preserves the last reservation and the number of attempts
-- since the last card response. Neither an A3 nor a bank login clears it.
ALTER TABLE native_sim_routes ADD COLUMN gst_recovery_misses SMALLINT NOT NULL DEFAULT 0
    CHECK (gst_recovery_misses BETWEEN 0 AND 2);

UPDATE native_sim_routes SET gst_recovery_misses=1
WHERE gst_recovery_at IS NOT NULL AND (card_at IS NULL OR card_at<gst_recovery_at);
