-- Admit the standard operator commands. The job planner limits GTBCCH to G610.
UPDATE device_profiles
SET capabilities=capabilities || '["radio.control"]'::jsonb,
    evidence_ref=evidence_ref || '. Operator selection via the 68-9 AT bridge (stage 15).'
WHERE id='ghsfvt-68-9-m26-bench' AND code='ghsfvt-68-9-m26-bench'
  AND device_kind='gateway' AND model='GoIP-1 with M26' AND firmware='GHSFVT-1.1-68-9'
  AND evidence_kind='static' AND NOT jsonb_exists(capabilities,'radio.control');
