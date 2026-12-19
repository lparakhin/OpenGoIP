-- Existing named lines keep their ownership and never start on upgrade.
CREATE SEQUENCE vowifi_binding_number;
ALTER TABLE vowifi_lines
    ADD COLUMN binding_number BIGINT UNIQUE,
    DROP CONSTRAINT vowifi_lines_state_check,
    DROP CONSTRAINT vowifi_lines_check1,
    ADD CONSTRAINT vowifi_lines_owner_state_check
        CHECK ((owner IS NULL) = (state IN ('idle','waiting','queued','failed','unknown'))),
    ADD CONSTRAINT vowifi_lines_state_check CHECK (state IN
        ('idle','waiting','queued','card','ike','aka','registering','registered','stopping','failed','unknown')),
    ADD CHECK (binding_number IS NULL OR sim_id IS NOT NULL),
    ADD CHECK (state <> 'waiting' OR
        (binding_number IS NOT NULL AND card_snapshot IS NOT NULL AND owner IS NULL));
ALTER SEQUENCE vowifi_binding_number OWNED BY vowifi_lines.binding_number;
