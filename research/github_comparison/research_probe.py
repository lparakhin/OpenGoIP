"""Read-only research probe: selected reviewed pure functions, no server or PCSC imports."""
from pathlib import Path
import ast,hashlib,struct,json,sys,argparse
parser=argparse.ArgumentParser();parser.add_argument('--repo',type=Path,required=True);parser.add_argument('--output',type=Path,default=Path('differential.json'));args=parser.parse_args()
sys.path.insert(0,str(Path(__file__).resolve().parent/'research_reference'))
from sim_wire_reference import authenticated_packet,digest
root=args.repo;core=root/'src/goip_simbank/goip_sim_server.py';full=root/'src/goip_simbank/goip_sim_server_full.py'
expected_hashes={'src/goip_simbank/goip_sim_server.py': 'c8f288b22236247b314303969e89da7d6691e42f126438f8c2d98326462b3193', 'src/goip_simbank/goip_sim_server_full.py': '0f1ccfe3627c0a6bffe9ed57c48f66534f1cea2a790fc7d0718804f55ca724e5'}
for relative,expected_hash in expected_hashes.items():
 assert hashlib.sha256((root/relative).read_bytes()).hexdigest()==expected_hash,'source hash changed: '+relative
ns={'struct':struct,'hashlib':hashlib,'MAGIC':bytes.fromhex('78562143'),'TOKEN_COMMANDS':{1,3,20,30,31,50,200}}
def pure(path,names):
 tree=ast.parse(path.read_text());nodes=[n for n in tree.body if isinstance(n,ast.FunctionDef) and n.name in names]
 assert {n.name for n in nodes}==set(names)
 exec(compile(ast.Module(body=nodes,type_ignores=[]),str(path),'exec'),ns)
pure(core,['frame','parse_short_apdu_len','infer_frame_len'])
pure(full,['smb_blob','smb_login_token'])
results=[]
for ident in (1,100101,0x7fffffff,0x80000001,0xffffffff):
 for seq in (0,1,0x7fffffff,0x80000000,0xffffffff):
  signed=seq if seq<0x80000000 else seq-0x100000000
  results.append({'case':'digest','id':ident,'seq':seq,'match':ns['smb_blob']('lab-key',ident,seq)==digest(b'lab-key',signed,ident)})
p=authenticated_packet(100101,3,2,100101,b'lab-key')
q=ns['frame'](100101,3,2,struct.pack('<I',100101)+ns['smb_login_token']('lab-key',100101))
results.append({'case':'login_header_digest_bytes','match':p==q,'length':len(p)})
frame=authenticated_packet(100101,0,2,7,b'lab-key',bytes.fromhex('a0a40000026f07'))
results.append({'case':'split_after_four_APDU_bytes','provided':36,'whole_packet_bytes':len(frame),'external_emits_length':ns['infer_frame_len'](frame[:36]),'expected':'wait: APDU continuation not known at4 bytes'})
frame=authenticated_packet(100101,0,2,8,b'lab-key',bytes.fromhex('a0d600000478562143'))
results.append({'case':'magic_inside_APDU_data','whole_packet_bytes':len(frame),'external_emits_length':ns['infer_frame_len'](frame),'expected':len(frame)})
# The receive loop discards the entire buffer if full magic is not found.
results.append({'case':'partial_magic_first_two_bytes','loop_find':b'\x78\x56'.find(ns['MAGIC']),'external_action':'clear_buffer','expected':'retain prefix until more bytes'})
results.append({'case':'C9_base','constant_hex':'0x4e608','decimal':0x4e608,'universal_from_our_firmware':False})
out={'commit':'96609c6fd8d438d97195371cd0ca1844b5e28d64','execution_scope':'pure inspected functions only; no device/card/network/server execution','files':[{'path':str(f.relative_to(root)),'sha256':hashlib.sha256(f.read_bytes()).hexdigest()} for f in (core,full)],'results':results}
args.output.write_text(json.dumps(out,indent=2)+'\n')
print('digest_matches',sum(r.get('match',False) for r in results),'of26 expected comparisons')
for r in results[-4:]:print(json.dumps(r))
