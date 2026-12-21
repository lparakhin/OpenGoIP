-- SIP credentials for GoIP lines and the server side of SIP registration.
ALTER TABLE gateway_credentials DROP CONSTRAINT gateway_credentials_protocol_check;
ALTER TABLE gateway_credentials ADD CONSTRAINT gateway_credentials_protocol_check
    CHECK (protocol IN ('sms', 'radmin', 'sip'));
ALTER TABLE gateway_credentials DROP CONSTRAINT gateway_credentials_check;
ALTER TABLE gateway_credentials ADD CONSTRAINT gateway_credentials_check
    CHECK ((protocol = 'radmin' AND line = 0) OR (protocol IN ('sms', 'sip') AND line BETWEEN 1 AND 256));

ALTER TABLE device_connections DROP CONSTRAINT device_connections_service_check;
ALTER TABLE device_connections ADD CONSTRAINT device_connections_service_check
    CHECK (service IN ('radmin', 'sms', 'sim', 'provision', 'sip'));

-- One row per registered contact. A credential rotation removes the bindings.
CREATE TABLE sip_bindings (
    generation TEXT NOT NULL REFERENCES gateway_credentials(generation) ON DELETE CASCADE,
    contact TEXT NOT NULL CHECK (char_length(contact) BETWEEN 5 AND 512),
    peer_ip INET NOT NULL,
    peer_port INTEGER NOT NULL CHECK (peer_port BETWEEN 1 AND 65535),
    call_id TEXT NOT NULL CHECK (char_length(call_id) BETWEEN 1 AND 512),
    sequence BIGINT NOT NULL CHECK (sequence >= 0),
    registered_at TIMESTAMPTZ NOT NULL,
    expires_at TIMESTAMPTZ NOT NULL,
    PRIMARY KEY (generation, contact)
);
CREATE INDEX sip_bindings_expiry ON sip_bindings (expires_at);

CREATE FUNCTION clear_sip_bindings_on_rotation() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM sip_bindings WHERE generation = OLD.generation;
    RETURN NEW;
END;
$$;

CREATE TRIGGER clear_sip_bindings_on_rotation BEFORE UPDATE OF generation ON gateway_credentials
FOR EACH ROW WHEN (OLD.protocol = 'sip' AND OLD.generation IS DISTINCT FROM NEW.generation)
EXECUTE FUNCTION clear_sip_bindings_on_rotation();

-- Every authenticated INVITE from a gateway. The SIP side is kept apart from
-- GSM call reports until a later stage can match the two.
CREATE TABLE sip_invites (
    id TEXT PRIMARY KEY,
    line_id TEXT NOT NULL REFERENCES lines(id) ON DELETE CASCADE,
    generation TEXT NOT NULL,
    peer_ip INET NOT NULL,
    peer_port INTEGER NOT NULL CHECK (peer_port BETWEEN 1 AND 65535),
    call_id TEXT NOT NULL CHECK (char_length(call_id) BETWEEN 1 AND 512),
    caller TEXT CHECK (caller ~ '^[+]?[0-9*#]{1,32}$'),
    called TEXT CHECK (char_length(called) BETWEEN 1 AND 64),
    status INTEGER NOT NULL CHECK (status BETWEEN 100 AND 699),
    received_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);
CREATE INDEX sip_invites_line_time ON sip_invites (line_id, received_at DESC, id DESC);
CREATE INDEX sip_invites_time ON sip_invites (received_at DESC, id DESC);
