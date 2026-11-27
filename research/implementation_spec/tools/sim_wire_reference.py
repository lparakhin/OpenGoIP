"""Offline reference from static evidence. No networking or production admission."""
import struct,hashlib,hmac
MAGIC=0x43215678

def rc4(key,data):
    if not key:raise ValueError('empty key')
    s=list(range(256));j=0
    for i in range(256):
        j=(j+s[i]+key[i%len(key)])&255;s[i],s[j]=s[j],s[i]
    i=j=0;out=bytearray()
    for b in data:
        i=(i+1)&255;j=(j+s[i])&255;s[i],s[j]=s[j],s[i]
        out.append(b^s[(s[i]+s[j])&255])
    return bytes(out)

def digest(key,seq,wire_id):
    if not key or b'\0' in key:raise ValueError('key outside reference profile')
    if not -2**31<=seq<2**31 or not 0<=wire_id<2**32:raise ValueError('range')
    data=key+str(seq).encode('ascii')+format(wire_id,'x').encode('ascii')
    if len(data)>=64:raise ValueError('vendor snprintf boundary requires separate handling')
    return hashlib.md5(data).digest()

def authenticated_packet(wire_id,command,role,seq,key,payload=b''):
    if role not in (1,2) or not 0<=command<=255:raise ValueError('profile')
    return struct.pack('<IIHHi',MAGIC,wire_id,command,role,seq)+digest(key,seq,wire_id)+payload

def verify(packet,key):
    if len(packet)<32:return False
    magic,ident,cmd,role,seq=struct.unpack_from('<IIHHi',packet)
    return magic==MAGIC and hmac.compare_digest(packet[16:32],digest(key,seq,ident))

def encode_encrypted_tcp(normalized,key):
    if len(normalized)<12 or struct.unpack_from('<I',normalized)[0]!=MAGIC:raise ValueError('header')
    frame=normalized[:4]+struct.pack('<I',len(normalized)+4)+normalized[4:]
    return rc4(key,frame)

class EncryptedTcpFrames:
    # This cap is a reference implementation limit, not a measured device capability.
    def __init__(self,key,max_frame=4096):
        if not key:raise ValueError('key')
        self.key=key;self.max_frame=max_frame;self.buffer=bytearray();self.failed=False
    def feed(self,data):
        if self.failed:raise ValueError('parser failed; reconnect required')
        self.buffer.extend(data);out=[]
        try:
            while len(self.buffer)>=8:
                # Fresh RC4 for preview; do not advance state across frames or recv calls.
                magic,size=struct.unpack('<II',rc4(self.key,bytes(self.buffer[:8])))
                if magic!=MAGIC or not 16<=size<=self.max_frame:raise ValueError('invalid encrypted header')
                if len(self.buffer)<size:break
                plain=rc4(self.key,bytes(self.buffer[:size]));del self.buffer[:size]
                out.append(plain[:4]+plain[8:])
            return out
        except ValueError:
            self.failed=True;self.buffer.clear();raise
    def eof(self):
        if self.buffer:raise ValueError('truncated frame')
