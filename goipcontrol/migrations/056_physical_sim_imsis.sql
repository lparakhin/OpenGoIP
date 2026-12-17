-- A reported identity is evidence for display, never a transport credential.
CREATE TABLE physical_sim_imsis (
    sim_id TEXT NOT NULL REFERENCES sims(id) ON DELETE CASCADE,
    group_id TEXT,
    iccid TEXT NOT NULL CHECK (iccid ~ '^[0-9]{18,22}$' AND iccid !~ '^0+$'),
    imsi TEXT NOT NULL CHECK (imsi ~ '^[0-9]{6,15}$' AND imsi !~ '^0+$'),
    first_seen TIMESTAMPTZ NOT NULL,
    last_seen TIMESTAMPTZ NOT NULL CHECK (last_seen >= first_seen),
    last_source TEXT NOT NULL CHECK (last_source IN ('bank', 'gateway')),
    last_slot_id TEXT REFERENCES slots(id) ON DELETE SET NULL,
    UNIQUE NULLS NOT DISTINCT (sim_id, group_id, iccid, imsi)
);
CREATE INDEX physical_sim_last_slot ON physical_sim_imsis(last_slot_id);
CREATE INDEX sims_reported_iccid ON sims(iccid,group_id);

-- Seed only an actual complete slot report. Inventory text alone is not evidence.
INSERT INTO physical_sim_imsis
SELECT s.id,s.group_id,o.iccid,o.imsi,o.observed_at,o.observed_at,'bank',s.slot_id
FROM sims s JOIN slots sl ON sl.id=s.slot_id
JOIN devices d ON d.id=sl.device_id AND d.enabled=1 AND d.group_id IS NOT DISTINCT FROM s.group_id
JOIN simbank_card_observations o ON o.slot_id=sl.id
WHERE o.presence='present' AND o.power='on' AND s.iccid=o.iccid AND s.imsi=o.imsi
AND o.iccid ~ '^[0-9]{18,22}$' AND o.iccid !~ '^0+$'
AND o.imsi ~ '^[0-9]{6,15}$' AND o.imsi !~ '^0+$'
AND NOT EXISTS (SELECT 1 FROM softsim_profiles p WHERE p.sim_id=s.id)
AND NOT EXISTS (SELECT 1 FROM sims x WHERE x.id<>s.id AND x.iccid=s.iccid
                AND x.group_id IS NOT DISTINCT FROM s.group_id);
