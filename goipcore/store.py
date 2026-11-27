"""Transactional jobs, incoming events, and binding reservations."""
import hashlib
import json
import sqlite3
from .sms import Event

class Conflict(ValueError):
    pass

class Store:
    def __init__(self, path):
        self.db = sqlite3.connect(path, isolation_level=None)
        self.db.execute('PRAGMA foreign_keys=ON')
        self.db.execute('PRAGMA journal_mode=WAL')
        self.db.execute('PRAGMA synchronous=FULL')
        self.db.executescript('''
        CREATE TABLE IF NOT EXISTS jobs(
          id INTEGER PRIMARY KEY, idem TEXT NOT NULL UNIQUE,
          payload TEXT NOT NULL, state TEXT NOT NULL DEFAULT 'queued');
        CREATE TABLE IF NOT EXISTS inbound(
          id INTEGER PRIMARY KEY, fingerprint TEXT NOT NULL UNIQUE,
          device TEXT NOT NULL, epoch TEXT NOT NULL,
          event TEXT NOT NULL);
        CREATE TABLE IF NOT EXISTS bindings(
          sim TEXT PRIMARY KEY, line TEXT NOT NULL UNIQUE,
          version INTEGER NOT NULL);
        CREATE TABLE IF NOT EXISTS binding_versions(
          sim TEXT PRIMARY KEY, version INTEGER NOT NULL);
        ''')

    def close(self):
        self.db.close()

    def submit(self, idem: str, payload: dict) -> int:
        if not idem:
            raise ValueError('An idempotency key is required')
        body = json.dumps(payload, sort_keys=True, ensure_ascii=False, separators=(',', ':'))
        self.db.execute('BEGIN IMMEDIATE')
        try:
            old = self.db.execute('SELECT id,payload FROM jobs WHERE idem=?', (idem,)).fetchone()
            if old:
                if old[1] != body:
                    raise Conflict('The key was already used with different content')
                result = old[0]
            else:
                result = self.db.execute('INSERT INTO jobs(idem,payload) VALUES(?,?)', (idem,body)).lastrowid
            self.db.execute('COMMIT')
            return result
        except Exception:
            self.db.execute('ROLLBACK')
            raise

    def accept(self, event: Event, epoch: str) -> bool:
        # Call only after verification of credentials; secrets are not stored.
        clean = {k:v for k,v in event.fields.items() if k.lower() not in ('pass','password')}
        value = {'kind':event.kind,'sequence':event.sequence,'fields':clean,'text':event.text}
        body = json.dumps(value,sort_keys=True,ensure_ascii=False,separators=(',', ':'))
        fp = hashlib.sha256((epoch+'\0'+body).encode()).hexdigest()
        cur = self.db.execute('INSERT OR IGNORE INTO inbound(fingerprint,device,epoch,event) VALUES(?,?,?,?)',
                              (fp,clean['id'],epoch,body))
        return cur.rowcount == 1

    def reserve(self, sim: str, line: str, expected_version=0) -> int:
        if not sim or not line:
            raise ValueError('Empty identifier')
        self.db.execute('BEGIN IMMEDIATE')
        try:
            row = self.db.execute('SELECT version FROM binding_versions WHERE sim=?',(sim,)).fetchone()
            version = row[0] if row else 0
            if version != expected_version:
                raise Conflict('The binding version has changed')
            current = self.db.execute('SELECT line FROM bindings WHERE sim=?',(sim,)).fetchone()
            if current and current[0] != line:
                raise Conflict('The previous line must be confirmed as released first')
            owner = self.db.execute('SELECT sim FROM bindings WHERE line=?',(line,)).fetchone()
            if owner and owner[0] != sim:
                raise Conflict('The line is already reserved')
            new = version+1
            self.db.execute('INSERT INTO bindings(sim,line,version) VALUES(?,?,?) ON CONFLICT(sim) DO UPDATE SET line=excluded.line,version=excluded.version',(sim,line,new))
            self.db.execute('INSERT INTO binding_versions(sim,version) VALUES(?,?) ON CONFLICT(sim) DO UPDATE SET version=excluded.version',(sim,new))
            self.db.execute('COMMIT')
            return new
        except Exception:
            self.db.execute('ROLLBACK')
            raise

    def release(self, sim: str, expected_version: int) -> int:
        self.db.execute('BEGIN IMMEDIATE')
        try:
            row = self.db.execute('SELECT version FROM bindings WHERE sim=?',(sim,)).fetchone()
            if not row or row[0] != expected_version:
                raise Conflict('Stale release operation')
            self.db.execute('DELETE FROM bindings WHERE sim=?',(sim,))
            version = expected_version+1
            self.db.execute('UPDATE binding_versions SET version=? WHERE sim=?',(version,sim))
            self.db.execute('COMMIT')
            return version
        except Exception:
            self.db.execute('ROLLBACK')
            raise
