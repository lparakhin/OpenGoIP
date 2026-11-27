from http.server import ThreadingHTTPServer,BaseHTTPRequestHandler
from http.cookies import SimpleCookie
from urllib.parse import urlsplit,parse_qs
from pathlib import Path
import hashlib
import hmac
import json
import secrets
import time
import sqlite3
from . import db as database
from .api import dispatch,APIError,audit

STATIC=Path(__file__).resolve().parent

class Server(ThreadingHTTPServer):
    daemon_threads=True
    def __init__(self,address,db_path,secure_cookie=False):
        self.db_path=str(db_path);self.secure_cookie=secure_cookie
        super().__init__(address,Handler)

class Handler(BaseHTTPRequestHandler):
    server_version='GoIPPortal/0.2'
    def log_message(self,fmt,*args):
        # Do not log request bodies or URL parameters.
        pass
    def send(self,status,value,headers=None):
        raw=json.dumps(value,ensure_ascii=False).encode()
        self.send_response(status)
        self.send_header('Content-Type','application/json; charset=utf-8')
        self.send_header('Content-Language','en')
        self.send_header('Content-Length',str(len(raw)))
        self.send_header('Cache-Control','no-store')
        self.send_header('X-Content-Type-Options','nosniff')
        for key,val in (headers or {}).items():self.send_header(key,val)
        self.end_headers();self.wfile.write(raw)
    def body(self):
        try:size=int(self.headers.get('Content-Length','0'))
        except ValueError:raise APIError(400,'Invalid Content-Length')
        if not 0<=size<=1000000:raise APIError(413,'Request size limit exceeded')
        if self.headers.get_content_type()!='application/json':raise APIError(415,'Required: application/json')
        try:body=json.loads(self.rfile.read(size))
        except (json.JSONDecodeError,UnicodeDecodeError):raise APIError(400,'Invalid JSON')
        if not isinstance(body,dict):raise APIError(400,'Expected a JSON object')
        return body
    def session(self,db):
        cookie=SimpleCookie()
        try:cookie.load(self.headers.get('Cookie',''))
        except Exception:raise APIError(401,'Sign in to the portal')
        token=cookie['goip_session'].value if 'goip_session' in cookie else ''
        result=db.execute('SELECT u.id,u.username,u.role,s.csrf,s.token_hash FROM sessions s JOIN users u ON u.id=s.user_id WHERE token_hash=? AND expires>? AND u.enabled=1',
            (hashlib.sha256(token.encode()).hexdigest(),time.time())).fetchone()
        if not result:raise APIError(401,'Sign in to the portal')
        return dict(result)
    def csrf(self,user):
        if not hmac.compare_digest(self.headers.get('X-CSRF-Token',''),user['csrf']):raise APIError(403,'Invalid CSRF token')
        origin=self.headers.get('Origin')
        if origin:
            parsed=urlsplit(origin)
            if parsed.netloc!=self.headers.get('Host'):raise APIError(403,'Invalid Origin')
    def route(self):
        path=urlsplit(self.path).path
        if self.command=='GET' and path in ('/','/app.js','/style.css'):
            name={'/':'index.html','/app.js':'app.js','/style.css':'style.css'}[path]
            raw=(STATIC/name).read_bytes();self.send_response(200)
            self.send_header('Content-Type',{'index.html':'text/html; charset=utf-8','app.js':'text/javascript; charset=utf-8','style.css':'text/css; charset=utf-8'}[name])
            self.send_header('Content-Language','en')
            self.send_header('Content-Length',str(len(raw)));self.send_header('Cache-Control','no-cache')
            self.send_header('Content-Security-Policy',"default-src 'self'; script-src 'self'; style-src 'self'; connect-src 'self'; img-src 'self' data:; frame-ancestors 'none'; base-uri 'none'; form-action 'self'")
            self.send_header('X-Content-Type-Options','nosniff');self.end_headers();self.wfile.write(raw);return
        db=database.connect(self.server.db_path)
        try:
            if self.command=='GET' and path=='/health':self.send(200,{'portal':'ok','mode':'development'});return
            if self.command=='POST' and path=='/api/v1/login':
                origin=self.headers.get('Origin')
                if origin and urlsplit(origin).netloc!=self.headers.get('Host'):raise APIError(403,'Invalid Origin')
                body=self.body();ip=self.client_address[0];at=time.time()
                db.execute('DELETE FROM login_failures WHERE at<?',(at-60,))
                failures=db.execute('SELECT COUNT(*) FROM login_failures WHERE ip=?',(ip,)).fetchone()[0]
                if failures>=5:raise APIError(429,'Try signing in again in one minute')
                username=body.get('username','')
                if not isinstance(username,str):raise APIError(422,'Invalid username')
                user=db.execute('SELECT * FROM users WHERE username=? AND enabled=1',(username,)).fetchone()
                if not user or not database.password_verify(body.get('password',''),user['password']):
                    db.execute('INSERT INTO login_failures VALUES(?,?)',(ip,at));raise APIError(401,'Invalid username or password')
                token=secrets.token_urlsafe(32);csrf=secrets.token_urlsafe(24)
                db.execute('INSERT INTO sessions VALUES(?,?,?,?)',(hashlib.sha256(token.encode()).hexdigest(),user['id'],csrf,at+8*3600))
                audit(db,dict(user),'user.login',user['id'])
                cookie='goip_session='+token+'; Path=/; HttpOnly; SameSite=Strict'+('; Secure' if self.server.secure_cookie else '')
                self.send(200,{'username':user['username'],'role':user['role'],'csrf':csrf}, {'Set-Cookie':cookie});return
            user=self.session(db)
            if self.command=='GET' and path=='/api/v1/me':self.send(200,{k:user[k] for k in ('id','username','role','csrf')});return
            if self.command in ('POST','PATCH'):self.csrf(user)
            if self.command=='POST' and path=='/api/v1/logout':
                db.execute('DELETE FROM sessions WHERE token_hash=?',(user['token_hash'],));self.send(200,{'ok':True},{'Set-Cookie':'goip_session=; Path=/; Max-Age=0; HttpOnly; SameSite=Strict'});return
            query={k:v[-1] for k,v in parse_qs(urlsplit(self.path).query).items()}
            value=dispatch(db,user,self.command,path,self.body() if self.command in ('POST','PATCH') else None,query,self.headers.get('Idempotency-Key'))
            self.send(202 if isinstance(value,dict) and 'job_id' in value else 200,value)
        except APIError as e:self.send(e.status,{'error':e.message})
        except (ValueError,TypeError) as e:self.send(422,{'error':str(e)})
        except sqlite3.OperationalError:self.send(503,{'error':'Storage is temporarily unavailable'})
        except Exception:self.send(500,{'error':'Internal error. Check the server configuration'})
        finally:db.close()
    def do_GET(self):self.route()
    def do_POST(self):self.route()
    def do_PATCH(self):self.route()

