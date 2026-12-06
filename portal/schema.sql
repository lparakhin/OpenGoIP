PRAGMA foreign_keys=ON;
CREATE TABLE IF NOT EXISTS schema_version(version INTEGER PRIMARY KEY);
INSERT OR IGNORE INTO schema_version VALUES(1);
CREATE TABLE IF NOT EXISTS users(id TEXT PRIMARY KEY, username TEXT UNIQUE NOT NULL, password TEXT NOT NULL, role TEXT NOT NULL CHECK(role IN ('admin','operator','viewer')), enabled INTEGER NOT NULL DEFAULT 1, created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS sessions(token_hash TEXT PRIMARY KEY,user_id TEXT NOT NULL REFERENCES users(id),csrf TEXT NOT NULL,expires REAL NOT NULL);
CREATE TABLE IF NOT EXISTS login_failures(ip TEXT NOT NULL,at REAL NOT NULL);
CREATE INDEX IF NOT EXISTS login_failures_at ON login_failures (at);
CREATE INDEX IF NOT EXISTS login_failures_ip ON login_failures (ip);
CREATE TABLE IF NOT EXISTS login_throttles (
    scope TEXT PRIMARY KEY,
    expires_at REAL NOT NULL,
    failures INTEGER NOT NULL DEFAULT 0,
    last_failure REAL NOT NULL DEFAULT 0,
    retry_at REAL NOT NULL DEFAULT 0,
    attempt_id TEXT,
    attempt_ip TEXT,
    attempt_until REAL NOT NULL DEFAULT 0
);
CREATE INDEX IF NOT EXISTS login_throttles_expires ON login_throttles (expires_at);
CREATE INDEX IF NOT EXISTS login_throttles_pending_ip ON login_throttles (attempt_ip, attempt_until);
CREATE TABLE IF NOT EXISTS groups(id TEXT PRIMARY KEY,name TEXT UNIQUE NOT NULL,description TEXT NOT NULL DEFAULT '',created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS devices(id TEXT PRIMARY KEY,name TEXT UNIQUE NOT NULL,kind TEXT NOT NULL CHECK(kind IN ('gateway','simbank')),model TEXT NOT NULL DEFAULT '',firmware TEXT NOT NULL DEFAULT '',host TEXT NOT NULL DEFAULT '',serial TEXT NOT NULL DEFAULT '',capacity INTEGER NOT NULL,group_id TEXT REFERENCES groups(id),secret_ref TEXT NOT NULL DEFAULT '',enabled INTEGER NOT NULL DEFAULT 1,transport_state TEXT NOT NULL DEFAULT 'unknown',last_seen TEXT,created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS lines(id TEXT PRIMARY KEY,device_id TEXT NOT NULL REFERENCES devices(id),ordinal INTEGER NOT NULL,wire_id TEXT UNIQUE NOT NULL,gsm_state TEXT NOT NULL DEFAULT 'unknown',signal INTEGER,last_seen TEXT,UNIQUE(device_id,ordinal));
CREATE TABLE IF NOT EXISTS slots(id TEXT PRIMARY KEY,device_id TEXT NOT NULL REFERENCES devices(id),ordinal INTEGER NOT NULL,presence TEXT NOT NULL DEFAULT 'unknown',UNIQUE(device_id,ordinal));
CREATE TABLE IF NOT EXISTS sims(id TEXT PRIMARY KEY,label TEXT NOT NULL,iccid TEXT NOT NULL DEFAULT '',imsi TEXT NOT NULL DEFAULT '',phone TEXT NOT NULL DEFAULT '',operator TEXT NOT NULL DEFAULT '',group_id TEXT REFERENCES groups(id),slot_id TEXT UNIQUE REFERENCES slots(id),enabled INTEGER NOT NULL DEFAULT 1,created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS bindings(id TEXT PRIMARY KEY,sim_id TEXT NOT NULL REFERENCES sims(id),line_id TEXT NOT NULL REFERENCES lines(id),desired_state TEXT NOT NULL DEFAULT 'bound',observed_state TEXT NOT NULL DEFAULT 'unknown',generation INTEGER NOT NULL DEFAULT 1,created_at TEXT NOT NULL);
CREATE UNIQUE INDEX IF NOT EXISTS binding_sim_active ON bindings(sim_id) WHERE desired_state!='released';
CREATE UNIQUE INDEX IF NOT EXISTS binding_line_active ON bindings(line_id) WHERE desired_state!='released';
CREATE TABLE IF NOT EXISTS messages(id TEXT PRIMARY KEY,direction TEXT NOT NULL,line_id TEXT REFERENCES lines(id),sim_id TEXT REFERENCES sims(id),recipient TEXT NOT NULL DEFAULT '',sender TEXT NOT NULL DEFAULT '',text TEXT NOT NULL,status TEXT NOT NULL,delivery_state TEXT NOT NULL DEFAULT 'unknown',created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS ussd(id TEXT PRIMARY KEY,line_id TEXT NOT NULL REFERENCES lines(id),command TEXT NOT NULL,status TEXT NOT NULL,response TEXT,created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS remotes(id TEXT PRIMARY KEY,device_id TEXT NOT NULL REFERENCES devices(id),status TEXT NOT NULL,expires_at TEXT,created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS configs(id TEXT PRIMARY KEY,device_id TEXT NOT NULL REFERENCES devices(id),name TEXT NOT NULL,redacted_text TEXT NOT NULL,source TEXT NOT NULL,created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS schedules(id TEXT PRIMARY KEY,name TEXT NOT NULL,group_id TEXT REFERENCES groups(id),timezone TEXT NOT NULL,interval_minutes INTEGER NOT NULL,enabled INTEGER NOT NULL DEFAULT 0,created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS contacts(id TEXT PRIMARY KEY,name TEXT NOT NULL,phone TEXT NOT NULL,group_id TEXT REFERENCES groups(id),created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS templates(id TEXT PRIMARY KEY,name TEXT NOT NULL,text TEXT NOT NULL,created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS webhooks(id TEXT PRIMARY KEY,name TEXT NOT NULL,url TEXT NOT NULL,enabled INTEGER NOT NULL DEFAULT 0,created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS jobs(id TEXT PRIMARY KEY,kind TEXT NOT NULL,target_id TEXT NOT NULL,status TEXT NOT NULL,reason TEXT NOT NULL,payload TEXT NOT NULL,actor_id TEXT NOT NULL REFERENCES users(id),created_at TEXT NOT NULL);
CREATE TABLE IF NOT EXISTS idempotency(actor_id TEXT NOT NULL,scope TEXT NOT NULL,idem TEXT NOT NULL,fingerprint TEXT NOT NULL,response TEXT NOT NULL,PRIMARY KEY(actor_id,scope,idem));
CREATE TABLE IF NOT EXISTS audit(id TEXT PRIMARY KEY,actor TEXT NOT NULL,action TEXT NOT NULL,entity_id TEXT NOT NULL,detail TEXT NOT NULL,created_at TEXT NOT NULL);
CREATE TRIGGER IF NOT EXISTS audit_no_update BEFORE UPDATE ON audit BEGIN SELECT RAISE(ABORT,'audit append only'); END;
CREATE TRIGGER IF NOT EXISTS audit_no_delete BEFORE DELETE ON audit BEGIN SELECT RAISE(ABORT,'audit append only'); END;
CREATE TABLE IF NOT EXISTS settings(key TEXT PRIMARY KEY,value TEXT NOT NULL);
INSERT OR IGNORE INTO settings VALUES('portal_name','GoIP Control');
INSERT OR IGNORE INTO settings VALUES('timezone','Europe/Moscow');
INSERT OR IGNORE INTO settings VALUES('retention_days','90');
