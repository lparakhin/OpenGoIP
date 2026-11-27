"""Source-derived offline branches. Existing firmware applies these locally.
Do not insert these transformations again in a central relay.
"""
import math

class AtrGate:
    def __init__(self,family,mode_enabled=True):
        if family not in {'gs','g1','gst'}:raise ValueError('family')
        self.family=family;self.enabled=mode_enabled;self.armed=0;self.suppress_next=0
    def reset(self):self.armed=1
    def feed(self,data):
        if not data:raise ValueError('positive-size source fixture required')
        if self.enabled:
            armed=self.armed!=0 if self.family=='gs' else True
            if armed and len(data)==1 and data[0]==0x3b:
                self.armed=0;self.suppress_next=1;return None
            if (armed and len(data)>1 and data[0]==0x3b) or self.suppress_next==1:
                self.armed=0;self.suppress_next=0;return None
        return data

class Rewrite:
    def __init__(self,kind):
        if kind not in {'bank_bytes','gs_calls'}:raise ValueError('kind')
        self.kind=kind;self.state=0
    def one(self,b):
        if self.state==0 and b==0xff:self.state=1
        elif self.state==1 and b==0x10:self.state=2
        elif self.state==2:b=0x11;self.state=3
        elif self.state==3:b=0xfe if self.kind=='bank_bytes' else 0xee;self.state=0
        else:self.state=0
        return b
    def feed(self,data):
        if not data:raise ValueError('empty write')
        if self.kind=='bank_bytes':return bytes(self.one(b) for b in data)
        return bytes([self.one(data[0])])+data[1:]

class RetryEntry:
    """Old counter tested before decrement. One immediate callback, then timer."""
    def __init__(self,budget):self.counter=budget;self.sends=0;self.removed=False
    def tick(self):
        if self.removed:return 'removed'
        old=self.counter;self.counter-=1
        if old<0:self.removed=True;return 'remove'
        self.sends+=1;return 'send'
    def ack(self):self.removed=True

def rounded_seconds(elapsed,unit):
    if elapsed<0 or unit<=0:raise ValueError('enabled accounting profile')
    return ((elapsed+unit-1)//unit)*unit

class InitialBankReset:
    """First-cycle timer relations only; reader/PIN/retry4s not emulated."""
    def __init__(self):self.now=0;self.guard=0;self.power_cycles=0;self.deadlines={};self.events=[]
    def reset(self):
        if not self.guard:
            self.guard=1;self.power_cycles+=1;self.events.append((self.now,'power_off_and_clear'))
            self.deadlines['power_on']=self.now+200
            self.deadlines['no_sim']=self.now+4000
        self.deadlines['unmute']=self.now+500
    def advance(self,to):
        if to<self.now:raise ValueError('monotonic')
        while self.deadlines and min(self.deadlines.values())<=to:
            name,at=min(self.deadlines.items(),key=lambda x:(x[1],x[0]));del self.deadlines[name];self.now=at
            self.events.append((at,name))
            if name=='power_on':self.deadlines['reset_high']=at+50
            elif name=='unmute':self.guard=0
            elif name=='no_sim':raise ValueError('4s retry outside this reference model')
        self.now=to
