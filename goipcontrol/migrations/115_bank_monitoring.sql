-- A manual request is a short permission to submit once. Never infer one on upgrade.
ALTER TABLE device_simtest
    ADD COLUMN activate_until timestamptz,
    ADD COLUMN blocked_reason text CHECK (blocked_reason IN
        ('job','lease','identity','vowifi','line','call','response','reset','traffic')),
    ADD COLUMN blocked_slot integer CHECK (blocked_slot BETWEEN 1 AND 32);

-- Distinguish the last verified XML sample from an in-progress request.
ALTER TABLE bank_status_reads ADD COLUMN sampled_at timestamptz;
UPDATE bank_status_reads SET sampled_at=checked_at WHERE result='ok' AND snapshot IS NOT NULL;
