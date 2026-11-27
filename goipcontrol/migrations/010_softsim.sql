ALTER TABLE job_plans DROP CONSTRAINT job_plans_execution_mode_check;
ALTER TABLE job_plans ADD CHECK (execution_mode IN ('simulation','sms_lab','sim_lab','pcsc_lab','softsim_lab'));

CREATE TABLE softsim_vault (
    singleton BOOLEAN PRIMARY KEY DEFAULT true CHECK (singleton),
    key_confirmation BYTEA NOT NULL CHECK (octet_length(key_confirmation)=32)
);

CREATE TABLE softsim_profiles (
    sim_id TEXT PRIMARY KEY REFERENCES sims(id),
    source_id TEXT NOT NULL UNIQUE REFERENCES sim_sources(id),
    template TEXT NOT NULL CHECK (template IN ('gsm-milenage-v1','usim-aka-v1')),
    mnc_length SMALLINT NOT NULL CHECK (mnc_length IN (2,3)),
    imsi_tag BYTEA NOT NULL UNIQUE CHECK (octet_length(imsi_tag)=32),
    enabled BOOLEAN NOT NULL DEFAULT false,
    revision INTEGER NOT NULL DEFAULT 1 CHECK (revision>0),
    credential_version INTEGER NOT NULL DEFAULT 1 CHECK (credential_version>0)
);

CREATE TABLE softsim_credentials (
    sim_id TEXT NOT NULL REFERENCES softsim_profiles(sim_id),
    version INTEGER NOT NULL CHECK (version>0),
    nonce BYTEA NOT NULL CHECK (octet_length(nonce)=12),
    ciphertext BYTEA NOT NULL CHECK (octet_length(ciphertext)>16),
    PRIMARY KEY (sim_id,version)
);
ALTER TABLE softsim_profiles ADD FOREIGN KEY (sim_id,credential_version)
    REFERENCES softsim_credentials(sim_id,version) DEFERRABLE INITIALLY DEFERRED;

CREATE TABLE softsim_auth_state (
    sim_id TEXT PRIMARY KEY REFERENCES softsim_profiles(sim_id),
    last_sqn BIGINT NOT NULL CHECK (last_sqn BETWEEN 0 AND 281474976710655),
    state_version BIGINT NOT NULL DEFAULT 0 CHECK (state_version>=0)
);

CREATE FUNCTION softsim_monotonic_sqn() RETURNS trigger LANGUAGE plpgsql AS $$
BEGIN
    IF NEW.last_sqn <= OLD.last_sqn OR NEW.state_version <> OLD.state_version + 1 THEN
        RAISE EXCEPTION 'Invalid SoftSIM authentication state transition' USING ERRCODE='check_violation';
    END IF;
    RETURN NEW;
END;
$$;

CREATE TRIGGER softsim_monotonic_sqn BEFORE UPDATE ON softsim_auth_state
    FOR EACH ROW EXECUTE FUNCTION softsim_monotonic_sqn();

CREATE TABLE softsim_files (
    sim_id TEXT NOT NULL REFERENCES softsim_profiles(sim_id),
    path TEXT NOT NULL,
    nonce BYTEA NOT NULL CHECK (octet_length(nonce)=12),
    ciphertext BYTEA NOT NULL CHECK (octet_length(ciphertext)>16),
    PRIMARY KEY (sim_id,path)
);

CREATE TABLE softsim_sessions (
    fence BIGINT GENERATED ALWAYS AS IDENTITY PRIMARY KEY,
    job_id TEXT NOT NULL REFERENCES jobs(id),
    binding_id TEXT NOT NULL REFERENCES bindings(id),
    binding_generation INTEGER NOT NULL,
    line_id TEXT NOT NULL REFERENCES lines(id),
    sim_id TEXT NOT NULL REFERENCES softsim_profiles(sim_id),
    profile_revision INTEGER NOT NULL,
    credential_version INTEGER NOT NULL,
    expires_at TIMESTAMPTZ NOT NULL,
    ended_at TIMESTAMPTZ,
    FOREIGN KEY (sim_id,credential_version) REFERENCES softsim_credentials(sim_id,version)
);

CREATE UNIQUE INDEX softsim_card_owner ON softsim_sessions(sim_id) WHERE ended_at IS NULL;
CREATE UNIQUE INDEX softsim_line_owner ON softsim_sessions(line_id) WHERE ended_at IS NULL;
