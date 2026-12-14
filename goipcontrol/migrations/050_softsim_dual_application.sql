-- Older GSM profiles never had an AKA watermark. Initialize it once at
-- upgrade. Never recreate a missing USIM watermark during a card exchange.
INSERT INTO softsim_auth_state (sim_id, last_sqn)
SELECT sim_id, 0 FROM softsim_profiles
WHERE template = 'gsm-milenage-v1' AND removed_at IS NULL
ON CONFLICT (sim_id) DO NOTHING;
