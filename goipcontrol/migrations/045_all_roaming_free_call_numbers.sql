ALTER TABLE free_call_destinations
    ADD COLUMN all_roaming_networks BOOLEAN NOT NULL DEFAULT FALSE,
    DROP CONSTRAINT free_call_source_scope,
    ADD CONSTRAINT free_call_source_scope CHECK (
        (sms_event_id IS NOT NULL AND serving_plmn IS NOT NULL AND sim_id IS NOT NULL
         AND source_url IS NULL AND source_note IS NULL)
        OR (sms_event_id IS NULL AND source_note IS NOT NULL AND approved_by IS NOT NULL
            AND (all_roaming_networks OR serving_plmn IS NOT NULL OR (sim_id IS NULL AND source_url IS NOT NULL)))
    ),
    ADD CONSTRAINT free_call_all_roaming_scope CHECK (
        NOT all_roaming_networks
        OR (serving_plmn IS NULL AND sim_id IS NULL AND sms_event_id IS NULL AND dial ~ '^\+[1-9][0-9]{2,14}$')
    );

DROP INDEX free_call_home_number;
CREATE UNIQUE INDEX free_call_home_number ON free_call_destinations(home_plmn,brand,dial)
    WHERE serving_plmn IS NULL AND NOT all_roaming_networks AND retired_at IS NULL;

CREATE UNIQUE INDEX free_call_all_roaming_number ON free_call_destinations(home_plmn,brand)
    WHERE all_roaming_networks AND retired_at IS NULL;
