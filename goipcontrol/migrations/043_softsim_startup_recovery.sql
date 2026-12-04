-- Earlier SoftSIM sessions recorded A50 but did not fence later card writes or authentication.
UPDATE native_sim_routes SET card_started_at=reset_at
WHERE softsim_fence IS NOT NULL AND reset_at IS NOT NULL AND card_started_at IS NULL;
