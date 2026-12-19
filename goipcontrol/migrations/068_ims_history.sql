-- Sequence numbers preserve receipt order, including events with the same timestamp.
CREATE TABLE vowifi_ims_events (
    line_id TEXT NOT NULL REFERENCES vowifi_lines(id) ON DELETE CASCADE,
    seq BIGINT NOT NULL CHECK (seq > 0),
    at TIMESTAMPTZ NOT NULL,
    attempt BIGINT NOT NULL CHECK (attempt > 0),
    stage TEXT NOT NULL,
    detail TEXT NOT NULL,
    PRIMARY KEY (line_id, seq)
);

INSERT INTO vowifi_ims_events (line_id,seq,at,attempt,stage,detail)
SELECT l.id,e.seq,(e.item->>'at')::timestamptz,(e.item->>'attempt')::bigint,
       e.item->>'stage',e.item->>'detail'
FROM vowifi_lines l CROSS JOIN LATERAL
    jsonb_array_elements(l.ims_log) WITH ORDINALITY AS e(item,seq);
ALTER TABLE vowifi_lines DROP COLUMN ims_log;

-- A named legacy line can survive release. Its history belongs to the old SIM.
CREATE FUNCTION clear_vowifi_history() RETURNS TRIGGER LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM vowifi_ims_events WHERE line_id=OLD.id;
    RETURN NEW;
END $$;
CREATE TRIGGER release_vowifi_history AFTER UPDATE OF sim_id ON vowifi_lines
    FOR EACH ROW WHEN (OLD.sim_id IS DISTINCT FROM NEW.sim_id)
    EXECUTE FUNCTION clear_vowifi_history();
