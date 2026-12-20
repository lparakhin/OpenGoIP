-- One line owner receives the parts. Keep the receipt across worker restarts.
CREATE TABLE vowifi_sms_fragments (
    line_id TEXT NOT NULL REFERENCES vowifi_lines(id) ON DELETE CASCADE,
    receipt TEXT NOT NULL,
    stream TEXT NOT NULL,
    part INTEGER NOT NULL CHECK (part BETWEEN 1 AND 255),
    digest TEXT NOT NULL,
    body TEXT,
    expires_at TIMESTAMPTZ NOT NULL,
    PRIMARY KEY (line_id, receipt)
);
CREATE INDEX vowifi_fragment_stream ON vowifi_sms_fragments(line_id, stream, part);
CREATE INDEX vowifi_fragment_expiry ON vowifi_sms_fragments(expires_at);

-- A line can keep its ID when it has a new SIM. Never reuse the previous parts.
CREATE FUNCTION clear_vowifi_fragments() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM vowifi_sms_fragments WHERE line_id=OLD.id;
    RETURN NEW;
END $$;
CREATE TRIGGER release_vowifi_fragments AFTER UPDATE OF sim_id ON vowifi_lines
    FOR EACH ROW WHEN (OLD.sim_id IS DISTINCT FROM NEW.sim_id)
    EXECUTE FUNCTION clear_vowifi_fragments();

-- Keep the original data for later decoding. Never project these bytes into logs or integrations.
CREATE TABLE vowifi_sms_undecoded (
    message_id TEXT PRIMARY KEY REFERENCES messages(id) ON DELETE CASCADE,
    dcs INTEGER NOT NULL CHECK (dcs BETWEEN 0 AND 255),
    tpdu BYTEA NOT NULL CHECK (octet_length(tpdu) BETWEEN 1 AND 255)
);
