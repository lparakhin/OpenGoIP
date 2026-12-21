-- TCP sockets and authenticated UDP peers have separate lifetimes. A route
-- always refers to one session, even when the device changes transport.
ALTER TABLE remote_sim_credentials
    ADD COLUMN udp_session_id TEXT
        CHECK (udp_session_id IS NULL OR (role = 2 AND transport IN ('udp','udp_rc4'))),
    ADD COLUMN line_session_id TEXT GENERATED ALWAYS AS
        (COALESCE(tcp_connection_id, udp_session_id)) STORED;

-- Do not retain an occupant for two minutes after a UDP session closes.
CREATE OR REPLACE VIEW current_slot_reports AS
SELECT slot_id,
       CASE WHEN disconnected THEN 'unknown' ELSE presence END AS presence,
       CASE WHEN disconnected THEN 'unknown' ELSE power END AS power,
       CASE WHEN NOT disconnected THEN iccid END AS iccid,
       CASE WHEN NOT disconnected THEN imsi END AS imsi,
       observed_at,
       CASE WHEN NOT disconnected THEN msisdn END AS msisdn
FROM (
    SELECT o.*, n.slot_id IS NOT NULL AND n.connection_id IS NULL AS disconnected
    FROM simbank_card_observations o
    LEFT JOIN simbank_native_slots n ON n.slot_id=o.slot_id AND n.observed_at=o.observed_at
) AS reports;
