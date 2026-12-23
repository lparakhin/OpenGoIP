-- Authorize use of the monitoring login only when the administrator selects Start GSM diagnostics.
-- Remove old standalone GSM secrets. Keep the archive and all service shell sessions.
UPDATE device_system_logs SET state='stopped', nonce=NULL, ciphertext=NULL, session_id=NULL
WHERE mode='gsm' AND nonce IS NOT NULL;

-- For GSM, nonce identifies the current gateway_uptime login. No password is copied.
ALTER TABLE device_system_logs
    DROP CONSTRAINT device_system_logs_check,
    DROP CONSTRAINT device_system_logs_check1,
    ADD CONSTRAINT system_log_active_login CHECK ((state='stopped') = (nonce IS NULL)),
    ADD CONSTRAINT system_log_shell_secret CHECK ((ciphertext IS NOT NULL) = (mode='shell' AND nonce IS NOT NULL));
