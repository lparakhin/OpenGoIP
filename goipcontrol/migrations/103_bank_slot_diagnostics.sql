-- The ordinary device response keeps only the identifier-free comparison.
-- Store each slot's full record separately. Sealed records include the GCM nonce.
CREATE TABLE bank_slot_samples (
    generation text REFERENCES device_simtest(generation) ON DELETE CASCADE,
    slot_id text REFERENCES slots(id) ON DELETE CASCADE,
    sampled_at timestamptz NOT NULL,
    binding_id text,
    binding_generation integer,
    identity_match boolean,
    sealed bytea NOT NULL,
    PRIMARY KEY (generation,slot_id)
);

CREATE TABLE bank_gateway_events (
    id bigint GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    generation text NOT NULL REFERENCES device_simtest(generation) ON DELETE CASCADE,
    slot_id text NOT NULL REFERENCES slots(id) ON DELETE CASCADE,
    binding_id text NOT NULL,
    binding_generation integer NOT NULL,
    line_id text NOT NULL REFERENCES lines(id) ON DELETE CASCADE,
    reason text NOT NULL,
    event_at timestamptz NOT NULL,
    requested_at timestamptz,
    result text NOT NULL DEFAULT 'waiting',
    before_at timestamptz,
    before_data bytea,
    before_match boolean,
    after_at timestamptz,
    after_data bytea,
    after_match boolean
);
CREATE INDEX bank_gateway_recent ON bank_gateway_events(generation,id DESC);

CREATE FUNCTION clear_bank_diagnostics() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    DELETE FROM bank_slot_samples WHERE generation=OLD.generation;
    DELETE FROM bank_gateway_events WHERE generation=OLD.generation;
    RETURN NULL;
END $$;
CREATE TRIGGER bank_diagnostics_login AFTER UPDATE OF nonce ON device_simtest
    FOR EACH ROW WHEN (OLD.nonce IS DISTINCT FROM NEW.nonce) EXECUTE FUNCTION clear_bank_diagnostics();

-- Capture the assignment now. Never infer a historical route from today's SIM,
-- a shared peer address, or a displayed SIM number.
CREATE FUNCTION bank_gateway_event() RETURNS trigger LANGUAGE plpgsql AS $$
DECLARE
    line_key text;
    kind text;
    at_time timestamptz;
    bank text;
    reported_iccid text;
    reported_imsi text;
BEGIN
    IF TG_TABLE_NAME='gateway_sim_observations' THEN
        IF NEW.registration='unknown' OR (TG_OP='UPDATE' AND NEW.registration=OLD.registration
            AND NEW.generation=OLD.generation AND NEW.location_since IS NOT DISTINCT FROM OLD.location_since)
        THEN RETURN NULL; END IF;
        line_key := NEW.line_id;
        kind := CASE WHEN NEW.registration='registered' THEN 'gsm_registered' ELSE 'gsm_unregistered' END;
        at_time := NEW.observed_at;
        reported_iccid := NULLIF(NEW.iccid,'');
        reported_imsi := NULLIF(NEW.imsi,'');
    ELSE
        SELECT id INTO line_key FROM lines WHERE device_id=NEW.device_id AND ordinal=NEW.endpoint;
        kind := NEW.reason;
        at_time := NEW.last_at;
    END IF;

    INSERT INTO bank_gateway_events(generation,slot_id,binding_id,binding_generation,line_id,
                                    reason,event_at,before_at,before_data,before_match)
    SELECT m.generation,p.id,b.id,b.generation,line_key,kind,at_time,
           prev.sampled_at,prev.sealed,prev.identity_match
    FROM bindings b JOIN sims s ON s.id=b.sim_id JOIN slots p ON p.id=s.slot_id
    JOIN gateway_credentials c ON c.device_id=p.device_id AND c.protocol='radmin'
    JOIN device_simtest m ON m.generation=c.generation AND m.ciphertext IS NOT NULL
    LEFT JOIN bank_slot_samples prev ON prev.generation=m.generation AND prev.slot_id=p.id
        AND prev.binding_id=b.id AND prev.binding_generation=b.generation AND prev.identity_match IS NOT FALSE
        AND prev.sampled_at BETWEEN at_time-interval '5 minutes' AND at_time
    WHERE b.line_id=line_key AND b.desired_state='bound' AND b.created_at::timestamptz<=at_time
      AND (reported_iccid IS NULL OR s.iccid='' OR reported_iccid=s.iccid)
      AND (reported_imsi IS NULL OR s.imsi='' OR reported_imsi=s.imsi)
    RETURNING generation INTO bank;

    IF bank IS NOT NULL THEN
        UPDATE bank_status_reads SET changed_at=clock_timestamp() WHERE generation=bank;
        DELETE FROM bank_gateway_events WHERE generation=bank AND id <=
            (SELECT id FROM bank_gateway_events WHERE generation=bank ORDER BY id DESC OFFSET 256 LIMIT 1);
    END IF;
    RETURN NULL;
END $$;
CREATE TRIGGER bank_gsm_change AFTER INSERT OR UPDATE OF registration ON gateway_sim_observations
    FOR EACH ROW EXECUTE FUNCTION bank_gateway_event();
-- The connection log aggregates by minute. Preserve transitions within a bucket.
CREATE TRIGGER bank_remote_change AFTER INSERT OR UPDATE OF last_at ON device_connections
    FOR EACH ROW WHEN (NEW.service='sim' AND NEW.native_role=2 AND NEW.result IN ('observed','closed')
        AND NEW.reason IN ('module_login','module_logout','gateway_sim_disconnected',
                           'gateway_sim_idle_timeout','gateway_sim_reconnected'))
    EXECUTE FUNCTION bank_gateway_event();

-- Existing monitored banks get an initial full sample after upgrade.
UPDATE bank_status_reads SET changed_at=clock_timestamp() WHERE result NOT IN ('denied','credential_error');
