-- Preferences belong to one assignment. Keep a single durable attempt per line.
CREATE TABLE line_pdp_defaults (
    line_id TEXT PRIMARY KEY REFERENCES lines(id) ON DELETE CASCADE,
    binding_id TEXT NOT NULL REFERENCES bindings(id) ON DELETE CASCADE,
    binding_generation INTEGER NOT NULL,
    enabled BOOLEAN NOT NULL DEFAULT TRUE,
    roaming BOOLEAN NOT NULL DEFAULT FALSE,
    epoch BIGINT,
    profile_id TEXT,
    session_id INTEGER,
    started_at TIMESTAMPTZ,
    lease_until TIMESTAMPTZ,
    reason TEXT,
    CHECK (enabled OR NOT roaming)
);

-- Preserve a prior explicit switch-off, including an unconfirmed deactivation.
INSERT INTO line_pdp_defaults(line_id,binding_id,binding_generation,enabled)
SELECT line_id,binding_id,binding_generation,FALSE FROM (
    SELECT DISTINCT ON (b.line_id) b.line_id,b.id AS binding_id,b.generation AS binding_generation,
           j.payload::jsonb->>'mode' AS mode
    FROM bindings b JOIN job_plans p ON p.binding_id=b.id AND p.binding_generation=b.generation
    JOIN jobs j ON j.id=p.job_id
    WHERE b.desired_state='bound' AND j.kind='radio.control'
      AND j.payload::jsonb->>'target'='pdp' AND j.payload::jsonb->>'cid'='1'
      AND j.payload::jsonb->>'mode' IN ('activate','deactivate')
    ORDER BY b.line_id,j._row_order DESC
) last_switch WHERE mode='deactivate';
