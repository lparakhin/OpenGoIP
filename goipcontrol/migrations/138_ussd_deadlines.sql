-- Limit the initial USSD request, including requests queued before upgrade.
-- An external deadline may shorten the window. An active dialogue keeps its
-- own response window and token checks.
CREATE INDEX open_ussd_jobs ON jobs(id)
    WHERE kind='ussd.start' AND status IN ('waiting_adapter','queued','claimed','dispatching');
CREATE INDEX ussd_steps_by_job ON sms_lab_ussd_steps(job_id,native_id DESC);

CREATE VIEW ussd_submission_deadlines AS
SELECT j.id AS job_id, j.target_id AS session_id, j.status,
       LEAST(j.created_at::timestamptz + interval '5 minutes', a.expires_at) AS expires_at
FROM jobs j
LEFT JOIN external_job_authority a ON a.job_id=j.id
WHERE j.kind='ussd.start' AND j.status IN ('waiting_adapter','queued','claimed','dispatching')
  AND NOT EXISTS (SELECT FROM sms_lab_ussd_steps s WHERE s.job_id=j.id);
