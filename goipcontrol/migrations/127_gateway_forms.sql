-- Count deferred commands, not worker ticks or inferred collisions.
ALTER TABLE sms_lab_sessions ADD COLUMN gateway_poll_delays bigint NOT NULL DEFAULT 0;

-- Persist only normalized per-port operator choices and the global GPRS flag.
-- The web form and its other controls never enter the database.
CREATE TABLE gateway_radio_forms (
    generation text NOT NULL REFERENCES gateway_uptime(generation) ON DELETE CASCADE,
    kind text NOT NULL CHECK (kind IN ('operator','gprs')),
    nonce bytea NOT NULL,
    boot_at timestamptz NOT NULL,
    serial text NOT NULL,
    firmware text NOT NULL,
    capacity integer NOT NULL,
    checked_at timestamptz NOT NULL DEFAULT clock_timestamp(),
    result text NOT NULL CHECK (result IN ('ok','unavailable','invalid','denied','unknown')),
    snapshot text NOT NULL,
    settings jsonb,
    -- Hold activation across a lost response or a failed refresh.
    gprs_hold boolean NOT NULL DEFAULT false,
    PRIMARY KEY (generation,kind),
    CHECK ((settings IS NOT NULL) = (result='ok'))
);

CREATE VIEW current_gateway_radio_forms AS
    SELECT f.*,d.id AS device_id FROM gateway_radio_forms f
    JOIN gateway_uptime u USING(generation) JOIN gateway_credentials c USING(generation)
    JOIN devices d ON d.id=c.device_id
    WHERE d.enabled=1 AND c.protocol='radmin' AND u.result='ok'
      AND u.observed_at>clock_timestamp()-interval '5 minutes'
      AND (f.nonce,f.boot_at,f.serial,f.firmware,f.capacity)=(u.nonce,u.boot_at,d.serial,d.firmware,d.capacity)
      AND f.checked_at>clock_timestamp()-interval '5 minutes';

-- The POST marker commits before I/O. A worker crash cannot replay it.
CREATE TABLE gateway_radio_changes (
    id text PRIMARY KEY,
    generation text NOT NULL,
    kind text NOT NULL,
    FOREIGN KEY (generation,kind) REFERENCES gateway_radio_forms(generation,kind) ON DELETE CASCADE,
    actor_id text NOT NULL REFERENCES users(id),
    line_id text NOT NULL REFERENCES lines(id) ON DELETE CASCADE,
    profile_id text NOT NULL,
    binding_id text NOT NULL,
    binding_generation integer NOT NULL,
    epoch bigint NOT NULL,
    operator_job text REFERENCES jobs(id),
    snapshot text NOT NULL,
    desired jsonb NOT NULL,
    created_at timestamptz NOT NULL DEFAULT clock_timestamp(),
    state text NOT NULL CHECK (state IN ('queued','writing','verified','conflict','expired','unknown','failed')),
    drain_until timestamptz,
    hold_until timestamptz
);
CREATE INDEX gateway_radio_pending ON gateway_radio_changes(generation,kind,created_at);
CREATE INDEX gateway_radio_inflight ON gateway_radio_changes(state,generation)
    WHERE state IN ('queued','writing');
CREATE INDEX gateway_radio_hold ON gateway_radio_changes(hold_until) WHERE hold_until IS NOT NULL;
CREATE UNIQUE INDEX one_gateway_gprs_change ON gateway_radio_changes(generation)
    WHERE kind='gprs' AND state IN ('queued','writing');

-- CFGOPER and CFGCSIMSET can make the firmware reload the whole table.
-- Only this bounded save holds all ports. Ordinary AT work stays per modem.
ALTER VIEW gateway_radio_owners RENAME TO modem_radio_owners;
CREATE VIEW gateway_radio_owners AS
    SELECT * FROM modem_radio_owners
    UNION ALL
    SELECT l.device_id,l.id,'configuration',x.hold_until
    FROM gateway_radio_changes x JOIN gateway_credentials c USING(generation)
    JOIN lines l ON l.device_id=c.device_id WHERE x.hold_until>clock_timestamp();
