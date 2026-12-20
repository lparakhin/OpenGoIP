-- Only a newly confirmed rejection can arm recovery. Empty APN is a valid
-- network default. NULL means there is no pending recovery for this line.
ALTER TABLE line_pdp_defaults
    ADD COLUMN recovery_apn TEXT,
    ADD COLUMN attached_since TIMESTAMPTZ,
    ADD COLUMN recovery_used BOOLEAN NOT NULL DEFAULT FALSE,
    ADD CHECK (attached_since IS NULL OR recovery_apn IS NOT NULL),
    ADD CHECK (recovery_apn IS NULL OR (enabled AND NOT recovery_used));
