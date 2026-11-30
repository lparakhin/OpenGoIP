ALTER TABLE softsim_profiles ADD COLUMN removed_at TIMESTAMPTZ;
ALTER TABLE softsim_profiles ALTER COLUMN mnc_length DROP NOT NULL;

ALTER TABLE native_sim_routes ALTER COLUMN bank_session DROP NOT NULL;
ALTER TABLE native_sim_routes ALTER COLUMN slot_id DROP NOT NULL;
ALTER TABLE native_sim_routes ADD COLUMN softsim_fence BIGINT REFERENCES softsim_sessions(fence);
ALTER TABLE native_sim_routes ADD CHECK (
    (softsim_fence IS NULL AND bank_session IS NOT NULL AND slot_id IS NOT NULL) OR
    (softsim_fence IS NOT NULL AND bank_session IS NULL AND slot_id IS NULL)
);
