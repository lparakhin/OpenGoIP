ALTER TABLE free_call_destinations
    DROP CONSTRAINT free_call_destinations_check3,
    ADD CONSTRAINT free_call_sim_identity CHECK ((sim_id IS NULL) = (identity IS NULL)),
    ADD CONSTRAINT free_call_source_scope CHECK (
        (sms_event_id IS NOT NULL AND serving_plmn IS NOT NULL AND sim_id IS NOT NULL
         AND source_url IS NULL AND source_note IS NULL)
        OR (sms_event_id IS NULL AND source_note IS NOT NULL AND approved_by IS NOT NULL
            AND (serving_plmn IS NOT NULL OR (sim_id IS NULL AND source_url IS NOT NULL)))
    );

CREATE UNIQUE INDEX free_call_manual_roaming_number
    ON free_call_destinations(home_plmn,brand,serving_plmn,sim_id,identity,dial) NULLS NOT DISTINCT
    WHERE serving_plmn IS NOT NULL AND sms_event_id IS NULL AND retired_at IS NULL;
