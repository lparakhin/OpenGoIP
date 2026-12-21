-- Existing SIMTEST logins stay independent until an administrator links them.
-- A linked check must match the gateway generation and the current login nonce.
ALTER TABLE device_simtest ALTER COLUMN ciphertext DROP NOT NULL;
COMMENT ON COLUMN device_simtest.ciphertext IS
    'NULL selects the uptime login for the same gateway registration and nonce.';
