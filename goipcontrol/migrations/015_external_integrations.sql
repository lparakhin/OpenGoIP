CREATE TABLE external_principals (
    id TEXT PRIMARY KEY REFERENCES users(id),
    label TEXT NOT NULL,
    cursor_key BYTEA NOT NULL,
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);
CREATE TABLE external_tokens (
    id TEXT PRIMARY KEY,
    principal_id TEXT NOT NULL REFERENCES external_principals(id),
    verifier BYTEA NOT NULL UNIQUE,
    scopes TEXT[] NOT NULL,
    expires_at TIMESTAMPTZ NOT NULL,
    revoked_at TIMESTAMPTZ,
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);
CREATE INDEX external_tokens_principal ON external_tokens(principal_id);
CREATE TABLE external_rate_windows (
    principal_id TEXT NOT NULL REFERENCES external_principals(id),
    bucket TEXT NOT NULL,
    minute TIMESTAMPTZ NOT NULL,
    used INTEGER NOT NULL CHECK (used > 0),
    PRIMARY KEY(principal_id, bucket, minute)
);

CREATE TABLE integration_events (
    seq BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    id TEXT UNIQUE NOT NULL DEFAULT gen_random_uuid()::text,
    event_type TEXT NOT NULL,
    resource_type TEXT NOT NULL,
    resource_id TEXT NOT NULL,
    group_id TEXT REFERENCES groups(id),
    line_id TEXT REFERENCES lines(id),
    sim_id TEXT REFERENCES sims(id),
    job_id TEXT REFERENCES jobs(id),
    source_key TEXT UNIQUE NOT NULL,
    occurred_at TIMESTAMPTZ NOT NULL,
    recorded_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    data JSONB NOT NULL
);
CREATE INDEX integration_events_group ON integration_events(group_id,seq);
CREATE INDEX integration_events_job ON integration_events(job_id,seq) WHERE job_id IS NOT NULL;

CREATE FUNCTION external_job_event() RETURNS trigger LANGUAGE plpgsql AS $$
DECLARE device_group TEXT; line_ref TEXT; sim_ref TEXT;
BEGIN
    SELECT d.group_id, p.line_id, p.sim_id INTO device_group,line_ref,sim_ref
        FROM job_plans p JOIN devices d ON d.id=p.device_id WHERE p.job_id=NEW.job_id;
    IF device_group IS NULL THEN
        SELECT d.group_id,l.id,m.sim_id INTO device_group,line_ref,sim_ref
            FROM jobs j JOIN messages m ON j.target_id=m.id JOIN lines l ON l.id=m.line_id
            JOIN devices d ON d.id=l.device_id WHERE j.id=NEW.job_id AND j.kind='sms.send';
    END IF;
    IF device_group IS NULL THEN
        SELECT d.group_id,l.id,b.sim_id INTO device_group,line_ref,sim_ref
            FROM jobs j JOIN bindings b ON j.target_id=b.id JOIN lines l ON l.id=b.line_id
            JOIN devices d ON d.id=l.device_id WHERE j.id=NEW.job_id AND j.kind IN ('sim.bind','sim.unbind');
    END IF;
    IF device_group IS NULL THEN
        SELECT d.group_id,l.id INTO device_group,line_ref FROM jobs j JOIN ussd q ON j.target_id=q.id
            JOIN lines l ON l.id=q.line_id JOIN devices d ON d.id=l.device_id WHERE j.id=NEW.job_id AND j.kind='ussd.start';
    END IF;
    IF device_group IS NULL THEN
        SELECT d.group_id INTO device_group FROM jobs j JOIN devices d ON j.target_id=d.id
            WHERE j.id=NEW.job_id AND j.kind IN ('device.reboot','device.config_backup');
    END IF;
    IF device_group IS NULL THEN
        SELECT d.group_id INTO device_group FROM jobs j JOIN remotes r ON j.target_id=r.id
            JOIN devices d ON d.id=r.device_id WHERE j.id=NEW.job_id AND j.kind='remote.open';
    END IF;
    INSERT INTO integration_events(event_type,resource_type,resource_id,group_id,line_id,sim_id,job_id,source_key,occurred_at,data)
        VALUES ('job.updated','job',NEW.job_id,device_group,line_ref,sim_ref,NEW.job_id,'job:'||NEW.event_id,NEW.occurred_at,
                jsonb_build_object('kind',NEW.job_kind,'status',NEW.status));
    RETURN NEW;
END;
$$;
CREATE TRIGGER external_job_event AFTER INSERT ON event_outbox
    FOR EACH ROW EXECUTE FUNCTION external_job_event();

CREATE FUNCTION external_network_event() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    INSERT INTO integration_events(event_type,resource_type,resource_id,group_id,line_id,sim_id,source_key,occurred_at,data)
        SELECT NEW.kind,'line',NEW.line_id,d.group_id,NEW.line_id,NEW.sim_id,'network:'||NEW.id,NEW.created_at,
               jsonb_build_object('domain',NEW.domain,'roaming_state',NEW.payload->'roaming_state',
                                  'home_plmn',NEW.payload->'home_plmn','serving_plmn',NEW.payload->'serving_plmn',
                                  'freshness',NEW.payload->'freshness')
        FROM lines l JOIN devices d ON d.id=l.device_id WHERE l.id=NEW.line_id;
    RETURN NEW;
END;
$$;
CREATE TRIGGER external_network_event AFTER INSERT ON network_events
    FOR EACH ROW EXECUTE FUNCTION external_network_event();

CREATE FUNCTION external_subscription_event() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    INSERT INTO integration_events(event_type,resource_type,resource_id,group_id,sim_id,source_key,occurred_at,data)
        SELECT NEW.kind,'sim',s.id,s.group_id,s.id,'subscription:'||NEW.id,NEW.created_at,
               jsonb_build_object('state',NEW.state)
        FROM sims s WHERE s.id=NEW.sim_id;
    RETURN NEW;
END;
$$;
CREATE TRIGGER external_subscription_event AFTER INSERT ON subscription_events
    FOR EACH ROW EXECUTE FUNCTION external_subscription_event();

CREATE FUNCTION external_delivery_event() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    INSERT INTO integration_events(event_type,resource_type,resource_id,group_id,line_id,sim_id,job_id,source_key,occurred_at,data)
        SELECT 'sms.delivery_state.changed','job',j.id,d.group_id,p.line_id,p.sim_id,j.id,
               'dlr:'||NEW.native_id||':'||NEW.delivery_state,clock_timestamp(),jsonb_build_object('segment',NEW.ordinal,'state',NEW.delivery_state)
        FROM job_plans p JOIN devices d ON d.id=p.device_id JOIN jobs j ON j.id=p.job_id WHERE p.job_id=NEW.job_id
        ON CONFLICT(source_key) DO NOTHING;
    RETURN NEW;
END;
$$;
CREATE TRIGGER external_delivery_event AFTER UPDATE OF delivery_state ON sms_lab_parts
    FOR EACH ROW WHEN(OLD.delivery_state IS DISTINCT FROM NEW.delivery_state)
    EXECUTE FUNCTION external_delivery_event();

CREATE TABLE integration_channels (
    id TEXT PRIMARY KEY,
    principal_id TEXT NOT NULL REFERENCES external_principals(id),
    group_id TEXT NOT NULL REFERENCES groups(id),
    name TEXT NOT NULL,
    provider TEXT NOT NULL CHECK(provider IN ('webhook','telegram','email')),
    destination JSONB NOT NULL,
    secret_ref TEXT NOT NULL,
    inbound_ref TEXT,
    key_id TEXT NOT NULL,
    event_types TEXT[] NOT NULL,
    enabled BOOLEAN NOT NULL DEFAULT false,
    inbound_enabled BOOLEAN NOT NULL DEFAULT false,
    revision INT NOT NULL DEFAULT 1 CHECK(revision>0),
    cursor_seq BIGINT NOT NULL DEFAULT 0,
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);

CREATE TABLE integration_deliveries (
    id TEXT PRIMARY KEY,
    channel_id TEXT NOT NULL REFERENCES integration_channels(id),
    event_seq BIGINT NOT NULL REFERENCES integration_events(seq),
    revision INT NOT NULL,
    replay_of TEXT REFERENCES integration_deliveries(id),
    status TEXT NOT NULL DEFAULT 'pending' CHECK(status IN
        ('pending','dispatching','retrying','acknowledged','failed_terminal','unknown','expired','suspended')),
    attempts INT NOT NULL DEFAULT 0,
    next_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    lease_until TIMESTAMPTZ,
    expires_at TIMESTAMPTZ NOT NULL,
    last_code TEXT,
    provider_ref TEXT,
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);
CREATE UNIQUE INDEX integration_delivery_original ON integration_deliveries(channel_id,event_seq) WHERE replay_of IS NULL;
CREATE INDEX integration_delivery_ready ON integration_deliveries(next_at,id) WHERE status IN ('pending','retrying');
CREATE TABLE integration_delivery_attempts (
    delivery_id TEXT NOT NULL REFERENCES integration_deliveries(id),
    number INT NOT NULL,
    started_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    finished_at TIMESTAMPTZ,
    outcome TEXT,
    result_code TEXT,
    PRIMARY KEY(delivery_id,number)
);

CREATE TABLE integration_pairings (
    verifier BYTEA PRIMARY KEY,
    channel_id TEXT NOT NULL REFERENCES integration_channels(id),
    portal_actor TEXT NOT NULL REFERENCES users(id),
    provider_actor TEXT NOT NULL,
    expires_at TIMESTAMPTZ NOT NULL,
    consumed_at TIMESTAMPTZ
);
CREATE TABLE integration_identities (
    channel_id TEXT NOT NULL REFERENCES integration_channels(id),
    provider_actor TEXT NOT NULL,
    portal_actor TEXT NOT NULL REFERENCES users(id),
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    revoked_at TIMESTAMPTZ,
    PRIMARY KEY(channel_id,provider_actor)
);
CREATE TABLE integration_inbox (
    channel_id TEXT NOT NULL REFERENCES integration_channels(id),
    provider_event TEXT NOT NULL,
    fingerprint BYTEA NOT NULL,
    channel_revision INT NOT NULL,
    result JSONB NOT NULL,
    received_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    PRIMARY KEY(channel_id,provider_event)
);
CREATE TABLE integration_reply_routes (
    id TEXT PRIMARY KEY,
    channel_id TEXT NOT NULL REFERENCES integration_channels(id),
    event_seq BIGINT NOT NULL REFERENCES integration_events(seq),
    channel_revision INT NOT NULL,
    snapshot JSONB NOT NULL,
    expires_at TIMESTAMPTZ NOT NULL,
    consumed_at TIMESTAMPTZ,
    UNIQUE(channel_id,event_seq,channel_revision)
);
CREATE TABLE integration_commands (
    id TEXT PRIMARY KEY,
    channel_id TEXT NOT NULL REFERENCES integration_channels(id),
    provider_actor TEXT NOT NULL,
    portal_actor TEXT NOT NULL REFERENCES users(id),
    channel_revision INT NOT NULL,
    reply_id TEXT NOT NULL REFERENCES integration_reply_routes(id),
    body_cipher BYTEA NOT NULL,
    body_nonce BYTEA NOT NULL,
    expires_at TIMESTAMPTZ NOT NULL,
    confirmed_at TIMESTAMPTZ,
    job_id TEXT REFERENCES jobs(id),
    created_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);
CREATE TABLE external_job_authority (
    job_id TEXT PRIMARY KEY REFERENCES jobs(id),
    token_id TEXT REFERENCES external_tokens(id),
    command_id TEXT REFERENCES integration_commands(id),
    snapshot JSONB,
    expires_at TIMESTAMPTZ NOT NULL,
    CHECK ((token_id IS NULL) <> (command_id IS NULL))
);
