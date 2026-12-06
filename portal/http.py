from http.server import ThreadingHTTPServer,BaseHTTPRequestHandler
from urllib.parse import urlsplit,parse_qs
from pathlib import Path
import json
import sqlite3
from . import db as database
from .api import dispatch,APIError
from . import auth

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
    def send(self,status,value,headers=None,*,cookies=()):
        raw=json.dumps(value,ensure_ascii=False).encode()
        self.send_response(status)
        self.send_header('Content-Type','application/json; charset=utf-8')
        self.send_header('Content-Language','en')
        self.send_header('Content-Length',str(len(raw)))
        self.send_header('Cache-Control','no-store')
        self.send_header('X-Content-Type-Options','nosniff')
        for key,val in (headers or {}).items():self.send_header(key,val)
        for cookie in cookies:self.send_header('Set-Cookie',cookie)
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
                auth.check_origin(self.headers.get('Origin'), self.headers.get('Host'))
                cookie = auth.cookie_value(self.headers.get('Cookie', ''), auth.KNOWN_BROWSER_COOKIE)
                value, token, browser = auth.sign_in(db, self.body(), self.client_address[0], cookie)
                self.send(200, value, cookies=(auth.session_cookie(token, self.server.secure_cookie),
                                               auth.known_browser_cookie(browser)))
                return
            user = auth.session(db, self.headers.get('Cookie', ''))
            if self.command=='GET' and path=='/api/v1/me':
                self.send(200, auth.current_user(user))
                return
            if self.command in ('POST','PATCH'):
                auth.check_csrf(user, self.headers.get('X-CSRF-Token', ''))
                auth.check_origin(self.headers.get('Origin'), self.headers.get('Host'))
            if self.command=='POST' and path=='/api/v1/logout':
                auth.sign_out(db, user)
                self.send(200, {'ok': True}, {'Set-Cookie': auth.session_cookie('', self.server.secure_cookie, expire=True)})
                return
            query={k:v[-1] for k,v in parse_qs(urlsplit(self.path).query).items()}
            value=dispatch(db,user,self.command,path,self.body() if self.command in ('POST','PATCH') else None,query,self.headers.get('Idempotency-Key'))
            self.send(202 if isinstance(value,dict) and 'job_id' in value else 200,value)
        except APIError as e:
            retry_after = getattr(e, 'retry_after', None)
            headers = {'Retry-After': str(retry_after)} if retry_after is not None else None
            self.send(e.status, {'error': e.message}, headers)
        except (ValueError,TypeError) as e:self.send(422,{'error':str(e)})
        except sqlite3.OperationalError:self.send(503,{'error':'Storage is temporarily unavailable'})
        except Exception:self.send(500,{'error':'Internal error. Check the server configuration'})
        finally:db.close()
    def do_GET(self):self.route()
    def do_POST(self):self.route()
    def do_PATCH(self):self.route()

