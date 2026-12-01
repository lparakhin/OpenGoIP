ALTER TABLE remote_sim_credentials ADD COLUMN tcp_connection_id TEXT
    CHECK (tcp_connection_id IS NULL OR (role = 2 AND transport IN ('tcp', 'tcp_rc4')));
