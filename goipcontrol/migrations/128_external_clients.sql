-- Keep the subscriber identity at the start of the dialogue. Never infer it
-- from today's virtual line assignment for an earlier USSD record.
ALTER TABLE ussd ADD COLUMN sim_id TEXT REFERENCES sims(id);
CREATE FUNCTION capture_ussd_sim() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    IF NEW.vowifi_id IS NOT NULL THEN
        SELECT sim_id INTO NEW.sim_id FROM vowifi_lines WHERE id=NEW.vowifi_id;
    ELSE
        SELECT sim_id INTO NEW.sim_id FROM bindings WHERE line_id=NEW.line_id
            AND desired_state='bound' AND observed_state='bound';
    END IF;
    RETURN NEW;
END $$;
CREATE TRIGGER ussd_sim BEFORE INSERT ON ussd FOR EACH ROW EXECUTE FUNCTION capture_ussd_sim();

-- Native traffic has its own group feed even when no forwarding chat exists.
-- Only include object references and state. Retrieve content through a scoped GET.
CREATE FUNCTION external_traffic_event() RETURNS trigger LANGUAGE plpgsql AS $$
DECLARE
    group_ref TEXT;
    event_name TEXT;
    resource TEXT;
    details JSONB;
BEGIN
    IF NEW.line_id IS NOT NULL THEN
        SELECT d.group_id INTO group_ref FROM lines l JOIN devices d ON d.id=l.device_id WHERE l.id=NEW.line_id;
    ELSE
        SELECT group_id INTO group_ref FROM sims WHERE id=NEW.sim_id;
    END IF;
    IF group_ref IS NULL THEN RETURN NEW; END IF;
    IF TG_TABLE_NAME='messages' THEN
        resource := 'message';
        event_name := 'sms.received';
        details := '{}'::jsonb;
    ELSIF TG_TABLE_NAME='ussd' THEN
        resource := 'ussd';
        event_name := 'ussd.updated';
        details := jsonb_build_object('status',NEW.status,'interactive',NEW.interactive);
    ELSIF TG_TABLE_NAME='bindings' THEN
        resource := 'binding';
        event_name := 'binding.changed';
        details := jsonb_build_object('generation',NEW.generation,'desired_state',NEW.desired_state,
                                      'observed_state',NEW.observed_state);
    ELSE
        resource := 'call';
        IF NEW.direction='unknown' THEN RETURN NEW; END IF;
        IF TG_OP='UPDATE' AND (OLD.direction,OLD.connected_at,OLD.ended_at,OLD.duration_seconds)
              IS NOT DISTINCT FROM (NEW.direction,NEW.connected_at,NEW.ended_at,NEW.duration_seconds)
        THEN RETURN NEW; END IF;
        event_name := CASE WHEN NEW.direction='incoming' AND (TG_OP='INSERT' OR OLD.direction='unknown')
                      THEN 'call.incoming' ELSE 'call.updated' END;
        details := jsonb_build_object('direction',NEW.direction,'connected',NEW.connected_at IS NOT NULL,
                                      'ended',NEW.ended_at IS NOT NULL);
    END IF;
    INSERT INTO integration_events(event_type,resource_type,resource_id,group_id,line_id,sim_id,source_key,occurred_at,data)
        VALUES(event_name,resource,NEW.id,group_ref,NEW.line_id,NEW.sim_id,'traffic:'||gen_random_uuid(),
               clock_timestamp(),details);
    RETURN NEW;
END $$;
CREATE TRIGGER external_sms AFTER INSERT ON messages FOR EACH ROW
    WHEN (NEW.direction='incoming') EXECUTE FUNCTION external_traffic_event();
CREATE TRIGGER external_call AFTER INSERT OR UPDATE ON gateway_call_history
    FOR EACH ROW EXECUTE FUNCTION external_traffic_event();
CREATE TRIGGER external_ussd AFTER INSERT ON ussd FOR EACH ROW EXECUTE FUNCTION external_traffic_event();
CREATE TRIGGER external_ussd_change AFTER UPDATE ON ussd FOR EACH ROW
    WHEN ((OLD.status,OLD.response,OLD.interactive) IS DISTINCT FROM (NEW.status,NEW.response,NEW.interactive))
    EXECUTE FUNCTION external_traffic_event();
CREATE TRIGGER external_binding AFTER INSERT ON bindings FOR EACH ROW EXECUTE FUNCTION external_traffic_event();
CREATE TRIGGER external_binding_change AFTER UPDATE ON bindings FOR EACH ROW
    WHEN ((OLD.desired_state,OLD.observed_state,OLD.generation) IS DISTINCT FROM
          (NEW.desired_state,NEW.observed_state,NEW.generation))
    EXECUTE FUNCTION external_traffic_event();

ALTER TABLE pcsc_agents ADD COLUMN draining BOOLEAN NOT NULL DEFAULT FALSE;
CREATE FUNCTION external_reader_event() RETURNS trigger LANGUAGE plpgsql AS $$
DECLARE
    agent TEXT;
    group_ref TEXT;
    source_ref TEXT;
    details JSONB;
    kind TEXT;
BEGIN
    IF TG_TABLE_NAME='pcsc_agents' THEN
        IF TG_OP='UPDATE' AND (NEW.connected,NEW.connection_epoch,NEW.revoked,NEW.draining)
            IS NOT DISTINCT FROM (OLD.connected,OLD.connection_epoch,OLD.revoked,OLD.draining)
        THEN RETURN NEW; END IF;
        agent := NEW.id;
        group_ref := NEW.group_id;
        kind := 'agent';
        details := jsonb_build_object('connected',NEW.connected,'connection_epoch',NEW.connection_epoch,
                                      'revoked',NEW.revoked,'draining',NEW.draining);
    ELSE
        agent := NEW.agent_id;
        source_ref := NEW.source_id;
        SELECT a.group_id INTO group_ref FROM pcsc_agents a JOIN sim_sources s ON s.group_id=a.group_id
            WHERE a.id=agent AND s.id=source_ref;
        IF group_ref IS NULL THEN RETURN NEW; END IF;
        IF TG_TABLE_NAME='pcsc_readers' THEN
            IF TG_OP='UPDATE' AND (NEW.state,NEW.card_epoch,NEW.sim_id)
                IS NOT DISTINCT FROM (OLD.state,OLD.card_epoch,OLD.sim_id)
            THEN RETURN NEW; END IF;
            kind := 'reader';
            details := jsonb_build_object('state',NEW.state,'card_epoch',NEW.card_epoch,
                                          'identified',NEW.sim_id IS NOT NULL);
        ELSE
            kind := 'lease';
            details := jsonb_build_object('ended',NEW.ended_at IS NOT NULL);
        END IF;
    END IF;
    INSERT INTO integration_events(event_type,resource_type,resource_id,group_id,source_key,occurred_at,data)
        VALUES('pcsc.'||kind||'.changed','pcsc_'||kind,coalesce(source_ref,agent),group_ref,
               'pcsc:'||gen_random_uuid(),clock_timestamp(),details);
    RETURN NEW;
END $$;
CREATE TRIGGER external_pcsc_agent AFTER INSERT OR UPDATE OF connected,connection_epoch,revoked,draining ON pcsc_agents
    FOR EACH ROW EXECUTE FUNCTION external_reader_event();
CREATE TRIGGER external_pcsc_reader AFTER INSERT OR UPDATE ON pcsc_readers
    FOR EACH ROW EXECUTE FUNCTION external_reader_event();
CREATE TRIGGER external_pcsc_lease AFTER INSERT OR UPDATE OF ended_at ON pcsc_leases
    FOR EACH ROW EXECUTE FUNCTION external_reader_event();

-- HTTPS agents have a dedicated service identity instead of a certificate.
ALTER TABLE pcsc_agents ALTER COLUMN certificate_hash DROP NOT NULL;
ALTER TABLE pcsc_agents ADD COLUMN exchange_principal_id TEXT REFERENCES external_principals(id);
ALTER TABLE pcsc_agents ADD COLUMN exchange_token_id TEXT REFERENCES external_tokens(id);
ALTER TABLE pcsc_agents ADD COLUMN poll_sequence BIGINT NOT NULL DEFAULT 0;
ALTER TABLE pcsc_agents ADD CHECK (num_nonnulls(certificate_hash,exchange_principal_id)=1);
ALTER TABLE native_sim_routes DROP CONSTRAINT native_sim_routes_check;
ALTER TABLE native_sim_routes ADD COLUMN pcsc_fence BIGINT REFERENCES pcsc_leases(fence);
ALTER TABLE native_sim_routes ADD CHECK (
    num_nonnulls(bank_session,softsim_fence,pcsc_fence)=1 AND (bank_session IS NULL)=(slot_id IS NULL)
);

-- One short-lived encrypted request per lease. A crash loses outstanding
-- exchanges. A client cannot claim the same command twice.
CREATE UNLOGGED TABLE pcsc_exchanges (
    fence BIGINT PRIMARY KEY REFERENCES pcsc_leases(fence) ON DELETE CASCADE,
    id TEXT NOT NULL UNIQUE,
    operation TEXT NOT NULL CHECK (operation IN ('reset','transmit')),
    expires_at TIMESTAMPTZ NOT NULL,
    request_bytes BYTEA NOT NULL,
    claimed BOOLEAN NOT NULL DEFAULT false,
    result_bytes BYTEA
);
CREATE INDEX pcsc_exchange_expiry ON pcsc_exchanges(expires_at);
