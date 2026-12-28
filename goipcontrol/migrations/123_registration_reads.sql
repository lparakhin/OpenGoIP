-- Store at most one normalized result per target for the current registration.
ALTER TABLE line_registration_checks ADD COLUMN reads jsonb NOT NULL DEFAULT '{}';
-- A LOGIN can omit the operator. Retain the last value for comparison only
-- within the same attachment. Do not refresh its timestamp on empty reports.
ALTER TABLE gateway_sim_observations
    ADD COLUMN last_operator text,
    ADD COLUMN operator_seen_at timestamptz;
UPDATE gateway_sim_observations SET last_operator=serving_operator,operator_seen_at=observed_at
    WHERE registration='registered' AND serving_operator IS NOT NULL;
