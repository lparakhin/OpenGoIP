"""Offline audit probes. No sockets, no device commands, no claim of hardware testing."""
from pathlib import Path
import sys,json,struct
ROOT=Path(__file__).resolve().parents[1]
if not (ROOT/"goipcore").is_dir():
    raise SystemExit("Run tools/audit_compatibility.py from the GoIP_Control development tree")
sys.path.insert(0,str(ROOT))
from goipcore.sms import parse_event
from goipcore.remote import Registration
from goipcore.sim import DevicePacket,split_encrypted_tcp_plaintext

def probe(name,fn,expected):
 try:
  fn();observed='accepted';error=None
 except ValueError as exc:observed='rejected';error=str(exc)
 return {'id':name,'observed':observed,'expected_current_baseline':expected,'baseline_reproduced':observed==expected,'error':error}

def run():
 cases=[
  probe('sms_basic_receive',lambda:parse_event(b'RECEIVE:7;id:lab;password:key;srcnum:123;msg:a;b:c'),'accepted'),
  probe('sms_extended_receive',lambda:parse_event(b'RECEIVE:7;id:lab;password:key;srcnum:123;smscnum:456;senttime:raw;msg:a;b:c'),'accepted'),
  probe('native_at_event_missing',lambda:parse_event(b'AT:7;count:1;id:lab;password:key;receive:OK'),'rejected'),
  probe('signed_sequence_edge_missing',lambda:parse_event(b'RECEIVE:-1;id:lab;password:key;srcnum:123;msg:x'),'rejected'),
  probe('radmin_registration',lambda:Registration({'lab'}).feed(b'RADMIN: lab\n'),'accepted'),
  probe('telnet_intentionally_excluded',lambda:Registration({'lab'}).feed(b'TELNET: lab\n'),'rejected'),
  probe('device_minimum_header_only',lambda:DevicePacket.parse(struct.pack('<II4B',0x43215678,1,0,0,1,0)),'accepted'),
  probe('plaintext_tcp_split_only',lambda:split_encrypted_tcp_plaintext(struct.pack('<IIII',0x43215678,16,1,0)),'accepted')]
 return {'date':'2026-11-11','scope':'offline_core_probes_only','hardware_verified':False,'full_compatibility_confirmed':False,'cases':cases,'notes':['Acceptance of a 12-byte generic header does not validate command-specific payloads.','TCP plaintext splitter does not implement encrypted-frame boundary discovery.','Rejected native AT events and signed sequences are compatibility gaps, not successful device support.','TELNET is intentionally outside the current RADMIN web scope.']}

if __name__=='__main__':
 data=run();print(json.dumps(data,ensure_ascii=False,indent=2))
 if not all(x['baseline_reproduced'] for x in data['cases']):raise SystemExit(1)
