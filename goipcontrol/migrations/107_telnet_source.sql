-- The terminal and web connections can use different routes to the same listener.
ALTER TABLE device_system_logs
    ADD COLUMN login_stage text CHECK (login_stage IN ('terminal','login','password','command','shell')),
    ADD COLUMN login_timeout boolean;

ALTER TABLE gateway_credentials
    ADD COLUMN telnet_peer_ip inet,
    ADD COLUMN telnet_connection_id uuid,
    ADD CONSTRAINT telnet_channel_pair CHECK (
        (telnet_peer_ip IS NULL) = (telnet_connection_id IS NULL)
        AND (telnet_peer_ip IS NULL OR protocol='radmin')
    );

-- A general RADMIN registration can have a dynamic source. A terminal login
-- needs either the fixed source or the assigned tunnel on this very socket.
CREATE FUNCTION log_source_allowed(device text, fixed_ip text, peer text)
RETURNS boolean LANGUAGE sql STABLE AS $$
    SELECT device_source_allowed(device, fixed_ip, peer)
        AND (fixed_ip IS NOT NULL OR EXISTS (
            SELECT 1 FROM pptp_tunnel_sources p WHERE p.device_id=device AND p.address=peer::inet
        ))
$$;

CREATE OR REPLACE FUNCTION release_device_system_logs() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM device_system_logs WHERE generation=OLD.generation;
    NEW.telnet_registered_at = NULL;
    NEW.telnet_peer_ip = NULL;
    NEW.telnet_connection_id = NULL;
    RETURN NEW;
END $$;
