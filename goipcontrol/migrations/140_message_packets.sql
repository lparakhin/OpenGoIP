-- Exact binary SMS frames are available only in the HTTPS administrator portal.
-- Keep the display archive separate from the short-lived network retry cache.
ALTER TABLE vowifi_ota_receipts ADD COLUMN attempt INTEGER NOT NULL DEFAULT 1 CHECK (attempt > 0);
CREATE TABLE ims_message_packets (
    message_id TEXT NOT NULL REFERENCES messages(id) ON DELETE CASCADE,
    kind TEXT NOT NULL CHECK (kind IN ('mt_data','mt_reply','mo_data','mo_reply')),
    packet BYTEA NOT NULL CHECK (octet_length(packet) BETWEEN 2 AND 272),
    attempt INTEGER NOT NULL DEFAULT 1 CHECK (attempt > 0),
    PRIMARY KEY (message_id, attempt, kind)
);
INSERT INTO ims_message_packets(message_id,kind,packet)
    SELECT message_id,'mt_reply',reply FROM vowifi_ota_receipts WHERE reply IS NOT NULL;

-- Only an administrator can set the permitted operator origin for the SIM.
CREATE TABLE ims_mmsc (
    sim_id TEXT PRIMARY KEY REFERENCES sims(id) ON DELETE CASCADE,
    origin TEXT NOT NULL CHECK (length(origin) BETWEEN 1 AND 300)
);

-- One validated M-Retrieve.conf per notification. The first segment owns
-- the retrieval lease. Never hold the global write lock across HTTP I/O.
CREATE TABLE ims_mms_files (
    message_id TEXT PRIMARY KEY REFERENCES messages(id) ON DELETE CASCADE,
    request_id TEXT NOT NULL,
    started_at TIMESTAMPTZ NOT NULL DEFAULT clock_timestamp(),
    retrieved_at TIMESTAMPTZ,
    pdu BYTEA CHECK (octet_length(pdu) BETWEEN 1 AND 8388608),
    CHECK ((pdu IS NULL) = (retrieved_at IS NULL))
);
CREATE TABLE ims_mms_sources (
    source_id TEXT PRIMARY KEY REFERENCES messages(id) ON DELETE CASCADE,
    message_id TEXT NOT NULL REFERENCES ims_mms_files(message_id) ON DELETE CASCADE
);
CREATE INDEX ims_mms_sources_owner ON ims_mms_sources(message_id);
CREATE INDEX ims_wap_candidates ON messages(vowifi_id,sim_id,sender,_row_order)
    WHERE status IN ('wap_push','unsupported_encoding');
