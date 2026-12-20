-- Reserve at most one fresh identification cycle after a lost connection.
-- Migration 078 keeps the interrupted marker until the new TCP admission.
ALTER TABLE simbank_native_slots
    ADD COLUMN identity_recovery_used BOOLEAN NOT NULL DEFAULT FALSE;
