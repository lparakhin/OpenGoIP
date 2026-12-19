-- A direct read of EF_IMSI is distinct from a bank or a gateway report.
ALTER TABLE physical_sim_imsis
    DROP CONSTRAINT physical_sim_imsis_last_source_check,
    ADD CONSTRAINT physical_sim_imsis_last_source_check CHECK (last_source IN ('bank', 'gateway', 'usim'));

-- Keep the administrator comparison with its event. Release and retention remove both.
ALTER TABLE vowifi_ims_events ADD COLUMN imsis jsonb;
CREATE UNIQUE INDEX vowifi_attempt_imsis ON vowifi_ims_events(line_id,attempt) WHERE imsis IS NOT NULL;
