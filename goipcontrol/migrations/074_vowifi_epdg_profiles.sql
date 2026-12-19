-- One preference per home ePDG. No SIM, IP address or authentication material.
CREATE TABLE vowifi_epdg_profiles (
    host TEXT PRIMARY KEY CHECK (host ~ '^epdg\.epc\.mnc[0-9]{3}\.mcc[0-9]{3}\.pub\.3gppnetwork\.org$'),
    profile TEXT NOT NULL CHECK (profile ~ '^[A-Za-z][A-Za-z0-9]{0,63}$'),
    confirmed_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp()
);

-- A previous worker logged the selection only after successful registration.
-- Match the DNS name, REGISTER and selection within a single run, in receipt order.
WITH runs AS (
    SELECT line_id, attempt,
           min(substring(detail FROM '^Resolve (epdg\.epc\.mnc[0-9]{3}\.mcc[0-9]{3}\.pub\.3gppnetwork\.org)\.$')) AS host,
           min(seq) FILTER (WHERE stage='DNS') AS resolved,
           min(seq) FILTER (WHERE stage='SIP') AS registered
    FROM vowifi_ims_events
    WHERE (stage='DNS' AND detail LIKE 'Resolve %') OR (stage='SIP' AND detail='REGISTER returned SIP 200.')
    GROUP BY line_id, attempt
    HAVING count(DISTINCT detail) FILTER (WHERE stage='DNS')=1
), selections AS (
    SELECT host, substring(detail FROM '^Selected profile · ([A-Za-z][A-Za-z0-9]{0,63})\.$') AS profile, at
    FROM runs JOIN vowifi_ims_events USING (line_id, attempt)
    WHERE stage='IMS' AND resolved < registered AND registered < seq
)
INSERT INTO vowifi_epdg_profiles(host, profile, confirmed_at)
SELECT DISTINCT ON (host) host, profile, at
FROM selections
WHERE host IS NOT NULL AND profile IS NOT NULL
ORDER BY host, at DESC, profile;
