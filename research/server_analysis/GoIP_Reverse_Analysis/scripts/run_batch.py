from pathlib import Path
import concurrent.futures, subprocess, os, json, time
ROOT = Path(__file__).resolve().parents[1]
HEADLESS = os.environ.get('GOIP_HEADLESS', '/tmp/anyconnect_tools/ghidra_12.2_PUBLIC/support/analyzeHeadless')
env = dict(os.environ)
env.setdefault('JAVA_HOME','/tmp/anyconnect_tools/jdk25/usr/lib/jvm/java-25-openjdk-amd64')
files = list((ROOT/'inputs').iterdir())
files.sort(key=lambda p: (0 if 'smb_scheduler' in p.name else 1 if 'goipcron_x64' in p.name else 2 if 'radmsrv' in p.name else 3, p.name))
def run(p):
    out = ROOT/'results'/p.name/'summary.txt'
    if out.exists(): return {'name':p.name,'status':'existing'}
    log=ROOT/'logs'/(p.name+'.log')
    cmd=[HEADLESS,str(ROOT/'projects'),'GoIP_'+str(files.index(p)),'-import',str(p),'-scriptPath',str(ROOT/'scripts'),'-postScript','ExportGoip.java',str(ROOT/'results'),'-analysisTimeoutPerFile','180','-max-cpu','2']
    with log.open('w') as f:
        r=subprocess.run(cmd,env=env,stdout=f,stderr=subprocess.STDOUT)
    return {'name':p.name,'returncode':r.returncode,'exported':out.exists()}
with concurrent.futures.ThreadPoolExecutor(max_workers=2) as pool:
    results=[]
    for f in concurrent.futures.as_completed([pool.submit(run,p) for p in files]):
        r=f.result();results.append(r);print(json.dumps(r),flush=True)
        (ROOT/'batch_status.json').write_text(json.dumps(results,indent=2))
