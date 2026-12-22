-- The ePDG pause belongs to this SIM assignment and survives worker restarts.
ALTER TABLE vowifi_lines
    ADD COLUMN backoff_until TIMESTAMPTZ,
    ADD COLUMN backoff_deactivated BOOLEAN NOT NULL DEFAULT FALSE,
    ADD CONSTRAINT epdg_timer_state CHECK (NOT backoff_deactivated OR backoff_until IS NULL);
