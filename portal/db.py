from contextlib import contextmanager
import hashlib
import hmac
from pathlib import Path
import secrets
import sqlite3
from datetime import datetime,timezone

def now():return datetime.now(timezone.utc).isoformat(timespec='seconds')
def uid():return secrets.token_hex(16)

class SQLiteConnection(sqlite3.Connection):
    backend_name = 'SQLite'
    list_order = 'rowid'
    integrity_error = sqlite3.IntegrityError

    def begin_write(self):
        self.execute('BEGIN IMMEDIATE')

    @contextmanager
    def login_transaction(self):
        self.begin_write()
        with self:
            yield

def connect(path):
    db=sqlite3.connect(path,timeout=10,isolation_level=None,factory=SQLiteConnection)
    db.row_factory=sqlite3.Row
    db.execute('PRAGMA foreign_keys=ON');db.execute('PRAGMA journal_mode=WAL');db.execute('PRAGMA synchronous=FULL')
    return db
def initialize(path):
    Path(path).parent.mkdir(parents=True,exist_ok=True)
    db=connect(path);db.executescript(Path(__file__).with_name('schema.sql').read_text());db.close()
def password_hash(password):
    if not isinstance(password,str) or not 12<=len(password)<=256:raise ValueError('Password: from 12 to 256 characters')
    salt=secrets.token_bytes(16)
    result=hashlib.scrypt(password.encode(),salt=salt,n=16384,r=8,p=1)
    return salt.hex()+':'+result.hex()
def password_verify(password,record):
    if not isinstance(password,str) or len(password)>256:return False
    try:
        encoded=password.encode()
    except UnicodeEncodeError:
        return False
    salt,expected=record.split(':')
    actual=hashlib.scrypt(encoded,salt=bytes.fromhex(salt),n=16384,r=8,p=1)
    return hmac.compare_digest(actual.hex(),expected)
def add_user(db,username,password,role='admin'):
    if role not in ('admin','operator','viewer') or not username or len(username)>64:raise ValueError('Invalid user or role')
    ident=uid();db.execute('INSERT INTO users VALUES(?,?,?,?,1,?)',(ident,username,password_hash(password),role,now()));return ident
