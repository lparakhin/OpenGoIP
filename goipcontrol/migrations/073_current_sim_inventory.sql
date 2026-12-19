-- Only the latest observation can put a discovered bank card in the live inventory.
-- Leave manually provisioned SIMs and the other providers available before first contact.
CREATE VIEW current_sim_inventory AS
SELECT s.id, o.iccid AS bank_iccid, o.imsi AS bank_imsi
FROM sims s
LEFT JOIN sim_sources src ON src.id=s.source_id
LEFT JOIN slots sl ON sl.id=s.slot_id
LEFT JOIN devices bank ON bank.id=sl.device_id AND bank.group_id IS NOT DISTINCT FROM s.group_id
LEFT JOIN simbank_card_observations o ON o.slot_id=sl.id AND bank.enabled=1
WHERE NOT EXISTS (SELECT 1 FROM softsim_profiles p WHERE p.sim_id=s.id AND p.removed_at IS NOT NULL)
AND CASE
    WHEN s.slot_id IS NULL THEN NOT s.auto_discovered AND src.kind IS DISTINCT FROM 'dbl_sim_bank'
    WHEN o.slot_id IS NULL THEN NOT s.auto_discovered
    WHEN o.presence='present' AND o.power='on' THEN
        CASE WHEN o.iccid IS NOT NULL AND s.iccid<>'' THEN o.iccid=s.iccid
             WHEN o.imsi IS NOT NULL AND s.imsi<>'' THEN o.imsi=s.imsi
             ELSE NOT s.auto_discovered END
    ELSE FALSE
END;
