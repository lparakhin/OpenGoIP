-- Keep the login generation (nonce) and its encrypted diagnostics stable across
-- a verified firmware change. Use a fresh encryption nonce for each new AAD.
ALTER TABLE device_simtest
    ADD COLUMN bank_seal_nonce bytea CHECK (bank_seal_nonce IS NULL OR
        (octet_length(bank_seal_nonce)=12 AND ciphertext IS NOT NULL AND bank_seal_nonce<>nonce)),
    ADD COLUMN bank_status_due_at timestamptz;
