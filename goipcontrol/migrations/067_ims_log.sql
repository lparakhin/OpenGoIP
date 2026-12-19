-- The history belongs to one SIM assignment. Upgrades start with an empty log.
ALTER TABLE vowifi_lines ADD COLUMN ims_log JSONB NOT NULL DEFAULT '[]'::jsonb
    CHECK (jsonb_typeof(ims_log) = 'array' AND jsonb_array_length(ims_log) <= 256
           AND (sim_id IS NOT NULL OR ims_log = '[]'::jsonb));
