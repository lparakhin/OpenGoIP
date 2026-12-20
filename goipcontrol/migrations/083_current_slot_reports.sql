-- Keep the last transport evidence for pending assignments. A closed TCP
-- connection or expired UDP registration cannot identify the occupant.
-- Never fall back to an older web snapshot when Remote SIM goes offline.
CREATE VIEW current_slot_reports AS
SELECT slot_id,
       CASE WHEN disconnected THEN 'unknown' ELSE presence END AS presence,
       CASE WHEN disconnected THEN 'unknown' ELSE power END AS power,
       CASE WHEN NOT disconnected THEN iccid END AS iccid,
       CASE WHEN NOT disconnected THEN imsi END AS imsi,
       observed_at,
       CASE WHEN NOT disconnected THEN msisdn END AS msisdn
FROM (
    SELECT o.*, CASE
        WHEN c.transport IN ('tcp','tcp_rc4') THEN n.connection_id IS NULL
        WHEN c.transport IN ('udp','udp_rc4') THEN
            c.last_seen IS NULL OR c.last_seen<=statement_timestamp()-interval '120 seconds'
        ELSE FALSE END AS disconnected
    FROM simbank_card_observations o
    LEFT JOIN simbank_native_slots n ON n.slot_id=o.slot_id AND n.observed_at=o.observed_at
    LEFT JOIN remote_sim_credentials c ON c.generation=n.generation
) AS reports;

CREATE OR REPLACE VIEW current_sim_inventory AS
SELECT s.id, o.iccid AS bank_iccid, o.imsi AS bank_imsi
FROM sims s
LEFT JOIN sim_sources src ON src.id=s.source_id
LEFT JOIN slots sl ON sl.id=s.slot_id
LEFT JOIN devices bank ON bank.id=sl.device_id AND bank.group_id IS NOT DISTINCT FROM s.group_id
LEFT JOIN current_slot_reports o ON o.slot_id=sl.id AND bank.enabled=1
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
