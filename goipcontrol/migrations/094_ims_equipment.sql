-- AES-GCM, with a 12-byte nonce and 16-byte tag. A missing value keeps the previous profile.
ALTER TABLE vowifi_lines ADD COLUMN equipment_ciphertext BYTEA
    CHECK (octet_length(equipment_ciphertext) IN (43, 44));
