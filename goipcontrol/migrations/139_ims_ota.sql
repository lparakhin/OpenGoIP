-- Consent belongs to an assigned physical card. A new assignment starts with it off.
ALTER TABLE vowifi_lines ADD COLUMN ota_sms BOOLEAN NOT NULL DEFAULT FALSE,
    ADD CONSTRAINT ota_needs_services CHECK (NOT ota_sms OR (services AND sim_id IS NOT NULL));

CREATE FUNCTION reset_ota_consent() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    IF NEW.sim_id IS DISTINCT FROM OLD.sim_id OR NOT NEW.services THEN
        NEW.ota_sms := FALSE;
    END IF;
    RETURN NEW;
END $$;
CREATE TRIGGER reset_ota_consent BEFORE UPDATE OF sim_id, services ON vowifi_lines
    FOR EACH ROW EXECUTE FUNCTION reset_ota_consent();

-- Commit the reservation before any card I/O. A missing reply means that the
-- outcome is uncertain. Reconnecting a line must never repeat an ENVELOPE.
CREATE TABLE vowifi_ota_receipts (
    fingerprint TEXT PRIMARY KEY,
    message_id TEXT NOT NULL UNIQUE REFERENCES messages(id) ON DELETE CASCADE,
    route TEXT NOT NULL,
    reply BYTEA CHECK (octet_length(reply) BETWEEN 6 AND 154),
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);
CREATE INDEX ota_receipts_created ON vowifi_ota_receipts(created_at) WHERE reply IS NOT NULL;

-- No outbound packet queue. Only the current USIM session can originate a PoR.
CREATE TABLE vowifi_ota_submits (
    message_id TEXT PRIMARY KEY REFERENCES messages(id) ON DELETE CASCADE,
    incoming_id TEXT NOT NULL REFERENCES messages(id) ON DELETE CASCADE,
    part INTEGER NOT NULL CHECK(part BETWEEN 1 AND 255),
    reference INTEGER NOT NULL CHECK(reference BETWEEN 0 AND 255),
    sent_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    UNIQUE(incoming_id, part)
);
CREATE INDEX ota_submit_ref ON vowifi_ota_submits(reference,sent_at);

-- Keep service indications in the inbox without generating user SMS alerts.
DROP TRIGGER external_sms ON messages;
CREATE TRIGGER external_sms AFTER INSERT ON messages FOR EACH ROW
    WHEN (NEW.direction='incoming' AND NEW.status NOT IN
          ('ota_unknown','ota_blocked','ota_busy','sms_report','message_waiting','wap_push','sim_data'))
    EXECUTE FUNCTION external_traffic_event();
