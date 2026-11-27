"""Own offline protocol contracts. No sockets, card emulation or live admission."""
import re
import struct
from sim_wire_reference import MAGIC

class Rc4Stream:
    def __init__(self,key):
        if not key: raise ValueError('empty key')
        self.s=list(range(256)); self.i=self.j=0; j=0
        for i in range(256):
            j=(j+self.s[i]+key[i%len(key)])&255
            self.s[i],self.s[j]=self.s[j],self.s[i]
    def transform(self,data):
        out=bytearray(); s=self.s
        for b in data:
            self.i=(self.i+1)&255; self.j=(self.j+s[self.i])&255
            s[self.i],s[self.j]=s[self.j],s[self.i]
            out.append(b^s[(s[self.i]+s[self.j])&255])
        return bytes(out)

class RadmRegistration:
    """Server-side incremental registration; cipher continues after LF."""
    def __init__(self,key,cap=256):
        self.cipher=Rc4Stream(key); self.buffer=bytearray(); self.identity=None
        self.cap=cap; self.failed=False
    def feed(self,data):
        if self.failed: raise ValueError('closed')
        plain=self.cipher.transform(data)
        if self.identity is not None: return plain
        self.buffer.extend(plain)
        end=self.buffer.find(b'\n')
        if (end<0 and len(self.buffer)>=self.cap) or end>=self.cap:
            self.failed=True; raise ValueError('registration too long')
        if end<0: return b''
        line=bytes(self.buffer[:end]); rest=bytes(self.buffer[end+1:]); self.buffer.clear()
        m=re.fullmatch(rb'(RADMIN|RLOGIN|TELNET): ([^\x00\r\n]+)',line)
        if not m: self.failed=True; raise ValueError('registration grammar')
        self.identity=(m[1],m[2]); return rest
    def eof(self):
        if self.identity is None: raise ValueError('incomplete registration')

class CipherQueue:
    """Transform once, drain arbitrary write sizes without advancing cipher."""
    def __init__(self,key,cap=65536): self.cipher=Rc4Stream(key); self.pending=bytearray(); self.cap=cap
    def enqueue(self,plain):
        if len(self.pending)+len(plain)>self.cap: raise BufferError('backpressure')
        self.pending.extend(self.cipher.transform(plain))
    def drain(self,count):
        if count<0: raise ValueError('count')
        data=bytes(self.pending[:count]); del self.pending[:count]; return data

FIXED_EMPTY={10,11,40,41,42,60,61,90,91,92,201}
CONTROL_WORDS={44:2,45:8,46:2}
TEXT_CONTROLS={102,104,105,130,131}
def control_packet(ident,command,body=b'',aux=0):
    if not 0<=ident<2**32 or not 0<=aux<2**16: raise ValueError('range')
    if command in FIXED_EMPTY:
        if body: raise ValueError('unexpected body')
    elif command in CONTROL_WORDS:
        if len(body)!=4*CONTROL_WORDS[command]: raise ValueError('word count')
    elif command==43:
        if not re.fullmatch(rb'[0-9]{15}',body): raise ValueError('IMEI')
    elif command in TEXT_CONTROLS:
        if not body.endswith(b'\0') or b'\0' in body[:-1]: raise ValueError('text termination')
    else: raise ValueError('unimplemented control schema')
    if command not in {91,92,131} and aux: raise ValueError('reserved aux')
    if len(body)>116: raise ValueError('reference builder cap')
    return struct.pack('<IIHH',MAGIC,ident,command,aux)+body

def token(value):
    if not value or any(c in b' \t\r\n\x00;' for c in value): raise ValueError('token')
    return value

def sms_msg(sendid,text):
    if not 0<=sendid<2**31 or b'\0' in text: raise ValueError('MSG')
    return b'MSG %d %d '%(sendid,len(text))+text+b'\n'

def at_cmd(request,command,key):
    return b'ATCMD %d '%request+token(command)+b' '+token(key)

def sms_result(data):
    # ERROR may contain no telid, e.g. ERROR id PASSWORD.
    m=re.fullmatch(rb'(OK|WAIT|ERROR) (-?\d+)(?: (.*?))?\s*',data,re.S)
    if not m: raise ValueError('result')
    kind=m[1].decode(); ident=int(m[2]); tail=(m[3] or b'').strip(); telid=None; ref=None
    t=re.match(rb'(-?\d+)(?:\s+|$)',tail)
    if t:
        telid=int(t[1]); tail=tail[t.end():].strip()
    if kind in {'OK','WAIT'} and telid is None: raise ValueError('missing recipient')
    if kind=='OK' and tail:
        if not re.fullmatch(rb'\d+',tail): raise ValueError('reference')
        ref=int(tail); tail=b''
    return {'kind':kind,'sendid':ident,'telid':telid,'sms_no':ref,'detail':tail}

def sms_event(data):
    # Last field consumes the entire remainder, including ; and LF.
    m=re.match(rb'(RECEIVE|USSN|DELIVER):(-?\d+);',data)
    if not m: raise ValueError('event')
    kind=m[1].decode(); seq=int(m[2]); rest=data[m.end():]; fields={}
    required=['id','password']+({'RECEIVE':['srcnum'],'USSN':[],'DELIVER':['sms_no','state','num']}[kind])
    if kind=='DELIVER':
        parts=rest.split(b';')
        for part in parts:
            k,sep,v=part.partition(b':')
            if not sep or k.decode('ascii') in fields: raise ValueError('field')
            fields[k.decode('ascii')]=v
    else:
        while not rest.startswith(b'msg:'):
            part,sep,rest=rest.partition(b';')
            k,colon,v=part.partition(b':')
            if not sep or not colon or k.decode('ascii') in fields: raise ValueError('field')
            fields[k.decode('ascii')]=v
        fields['msg']=rest[4:]
    if any(k not in fields for k in required): raise ValueError('required')
    return kind,seq,fields

class SimFence:
    """Our controller policy, not a recovered vendor state struct."""
    def __init__(self): self.generation=0; self.epoch=0; self.state='detached'
    def bind(self):
        self.generation+=1; self.epoch+=1; self.state='waiting_reset'
        return self.generation
    def reset(self):
        if self.state=='detached': raise ValueError('unbound')
        self.epoch+=1; self.state='reset_pending'; return self.generation,self.epoch
    def atr(self,stamp):
        if stamp!=(self.generation,self.epoch) or self.state!='reset_pending': return False
        self.state='ready'; return True
    def exchange(self,stamp):
        if stamp!=(self.generation,self.epoch) or self.state!='ready': return False
        self.state='exchanging'; return True
    def response(self,stamp):
        if stamp!=(self.generation,self.epoch) or self.state!='exchanging': return False
        self.state='ready'; return True
    def unknown(self): self.state='unknown'
    def disconnect(self): self.epoch+=1; self.state='detached'
