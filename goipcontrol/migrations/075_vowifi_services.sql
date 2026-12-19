-- Keep the physical and virtual line namespaces separate, including after a SIM release.
ALTER TABLE vowifi_lines ADD COLUMN services BOOLEAN NOT NULL DEFAULT FALSE,
    ADD COLUMN smsc TEXT, ADD COLUMN sms_gateway TEXT;
ALTER TABLE messages ADD COLUMN vowifi_id TEXT, ADD COLUMN ims_receipt TEXT,
    ADD CONSTRAINT message_one_line CHECK (vowifi_id IS NULL OR line_id IS NULL);
CREATE UNIQUE INDEX ims_receipts ON messages(vowifi_id,ims_receipt) WHERE ims_receipt IS NOT NULL;
ALTER TABLE ussd ALTER COLUMN line_id DROP NOT NULL, ADD COLUMN vowifi_id TEXT,
    ADD CONSTRAINT ussd_one_line CHECK (num_nonnulls(line_id, vowifi_id)=1);
ALTER TABLE calls ALTER COLUMN line_id DROP NOT NULL, ADD COLUMN vowifi_id TEXT,
    ADD CONSTRAINT call_one_line CHECK (num_nonnulls(line_id, vowifi_id)=1);

CREATE TABLE vowifi_operations (
    seq BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    line_id TEXT NOT NULL,
    generation BIGINT NOT NULL,
    target_id TEXT NOT NULL,
    action TEXT NOT NULL CHECK (action IN ('sms','ussd','reply','close','dial','hangup')),
    phase TEXT NOT NULL DEFAULT 'queued',
    command TEXT,
    response TEXT,
    detail TEXT,
    gateway TEXT,
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    sent_at TIMESTAMPTZ,
    replied_at TIMESTAMPTZ
);
CREATE INDEX vowifi_history ON vowifi_operations(target_id, seq);
CREATE TABLE vowifi_sms_parts (
    operation BIGINT NOT NULL REFERENCES vowifi_operations(seq) ON DELETE CASCADE,
    part INTEGER NOT NULL,
    total INTEGER NOT NULL CHECK(part BETWEEN 1 AND total AND total <= 255),
    reference INTEGER NOT NULL CHECK(reference BETWEEN 0 AND 255),
    delivery TEXT NOT NULL DEFAULT 'unknown' CHECK(delivery IN ('delivered','failed','unknown')),
    PRIMARY KEY(operation,part)
);
CREATE INDEX vowifi_sms_reference ON vowifi_sms_parts(reference,operation);
CREATE UNIQUE INDEX vowifi_active_operation ON vowifi_operations(line_id)
    WHERE phase IN ('queued','dispatching','waiting','ringing','connected','interactive','stopping');

-- Never replay a service request on a new worker, a new SIM or a recovered tunnel.
CREATE FUNCTION stop_ims_services() RETURNS TRIGGER LANGUAGE plpgsql AS $$
DECLARE op RECORD;
BEGIN
    IF TG_OP='UPDATE' AND NEW.sim_id IS DISTINCT FROM OLD.sim_id THEN
        NEW.smsc=NULL;
        NEW.sms_gateway=NULL;
    END IF;
    IF TG_OP='DELETE' OR NEW.generation<>OLD.generation OR
       (OLD.state IN ('registered','stopping') AND NEW.state NOT IN ('registered','stopping')) THEN
        FOR op IN UPDATE vowifi_operations SET phase='unknown', detail='The IMS session ended.', replied_at=clock_timestamp()
            WHERE line_id=OLD.id AND phase IN ('queued','dispatching','waiting','ringing','connected','interactive','stopping')
            RETURNING target_id,action
        LOOP
            IF op.action='sms' THEN
                UPDATE messages SET status='unknown' WHERE id=op.target_id;
            ELSIF op.action IN ('dial','hangup') THEN
                UPDATE calls SET status='unknown', reason='The IMS session ended.' WHERE id=op.target_id;
            ELSE
                UPDATE ussd SET status='unknown', interactive=FALSE WHERE id=op.target_id;
            END IF;
        END LOOP;
    END IF;
    IF TG_OP='DELETE' THEN RETURN OLD; END IF;
    RETURN NEW;
END $$;
CREATE TRIGGER stop_ims_services BEFORE UPDATE OR DELETE ON vowifi_lines
    FOR EACH ROW EXECUTE FUNCTION stop_ims_services();
