"""Run existing offline suites; never start device services."""
from pathlib import Path
import subprocess,sys,shutil
root=Path(__file__).resolve().parents[1]
commands=[
 [sys.executable,'-m','unittest','discover','-s','tests','-v'],
 [sys.executable,'-m','unittest','discover','-s','tools/protocol_reference_v0_13','-v'],
 ['node','--check','portal/app.js']]
if shutil.which('node') is None:
 print('Node.js is required for portal syntax validation',file=sys.stderr);raise SystemExit(2)
for cmd in commands:
 print('RUN '+' '.join(cmd),flush=True)
 result=subprocess.run(cmd,cwd=root)
 if result.returncode:raise SystemExit(result.returncode)
print('Offline baseline passed; hardware compatibility remains unverified.')
