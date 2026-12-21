-- Match a pending IMS reset timeout to the next authenticated slot session.
-- The internal generation is never part of a log export.
ALTER TABLE vowifi_ims_events ADD COLUMN atr_wait_generation TEXT;
CREATE INDEX vowifi_atr_wait ON vowifi_ims_events(atr_wait_generation)
    WHERE atr_wait_generation IS NOT NULL;
