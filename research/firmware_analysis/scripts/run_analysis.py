from pathlib import Path
import subprocess,json,time,sys
base=Path(__file__).resolve().parents[1]
programs=[('gst_ata','gst_app/bin/ata'),('gst_smb_module','gst_app/bin/smb_module'),('smb_sim','smb_app_lzma/bin/smb_sim'),('smb_scheduler','smb_app_lzma/bin/smb_scheduler'),('gst_mg','gst_app/bin/mg'),('gst_radmcli','gst_base/bin/radmcli'),('smb_radmcli','smb_base_lzma/bin/radmcli'),('gst_httpd','gst_base/sbin/httpd'),('smb_httpd','smb_base_lzma/sbin/httpd'),('gst_smpp_client','gst_app/bin/smpp_client'),('gst_smpp_smsc','gst_app/bin/smpp_smsc'),('g1_ata','goip1_root/usr/bin/ata'),('g1_smb_module','goip1_root/usr/bin/smb_module'),('g1_radmcli','goip1_root/usr/bin/radmcli'),('g1_httpd','goip1_root/usr/sbin/httpd'),('g1_smpp_smsc','goip1_root/usr/bin/smpp_smsc'),('g1_mg','goip1_root/usr/bin/mg'),('gs_ata','gs_app/bin/ata'),('gs_smb_module','gs_app/bin/smb_module'),('gs_radmcli','gs_app/bin/radmcli'),('gs_httpd','gs_app/sbin/httpd'),('gs_smpp_smsc','gs_app/bin/smpp_smsc')]
status=base/'analysis_status.json'
results=json.loads(status.read_text()) if status.exists() else []
if len(sys.argv)>1:programs=[x for x in programs if x[0] in sys.argv[1:]]
for name,relative in programs:
 out=base/'results'/name;out.mkdir(parents=True,exist_ok=True)
 command=[str(base/'tools/ghidra_11.4.3_PUBLIC/support/analyzeHeadless'),str(base/'ghidra_projects'),('firmware_gs' if name.startswith('gs_') else 'firmware_g1' if name.startswith('g1_') else 'firmware'),'-import',str(base/'derived_elf'/(relative.rsplit('/',1)[-1]+'.elf')) if name.startswith('gs_') else str(base/'extracted'/relative),'-overwrite','-analysisTimeoutPerFile','240','-scriptPath',str(base/'scripts'),'-postScript','ExportFirmware.java',str(out)]
 started=time.time()
 with (out/'analysis.log').open('w') as log:
  process=subprocess.run(command,stdout=log,stderr=subprocess.STDOUT)
 results=[x for x in results if x['name']!=name]
 results.append({'name':name,'source':relative,'exit_code':process.returncode,'seconds':round(time.time()-started,1)})
 (base/'analysis_status.json').write_text(json.dumps(results,indent=2))
 print(name,results[-1],flush=True)
