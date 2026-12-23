-- Prefer a confirmed group only when DNS returns the same ePDG address again.
-- The preference cannot add an endpoint or enable an unsupported group.
CREATE TABLE vowifi_epdg_ike_groups (
    host TEXT NOT NULL CHECK (host ~ '^epdg\.epc\.mnc[0-9]{3}\.mcc[0-9]{3}\.pub\.3gppnetwork\.org$'),
    address INET NOT NULL CHECK (family(address) = 4 AND masklen(address) = 32),
    dh_group SMALLINT NOT NULL CHECK (dh_group IN (14, 19, 20)),
    confirmed_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    PRIMARY KEY (host, address)
);
