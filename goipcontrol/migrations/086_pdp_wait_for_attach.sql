-- Only a completed read without any change can wait for a later GPRS report.
-- Existing attempts, including unknown outcomes, stay final.
ALTER TABLE line_pdp_defaults
    ADD COLUMN wait_for_attach_since TIMESTAMPTZ,
    ADD CHECK (wait_for_attach_since IS NULL OR (enabled AND recovery_apn IS NULL AND NOT recovery_used));
