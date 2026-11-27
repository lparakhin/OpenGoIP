"""Use Ghidra relocation-aware literal exports. No PT_LOAD mapping for ET_REL."""
from pathlib import Path
import re,subprocess
r=Path(__file__).resolve().parents[1]
for name in ['ata','smb_module','radmcli','httpd','smpp_smsc']:
 folder=r/'results'/('gs_'+name)
 cmd=[str(r/'tools/ghidra_11.4.3_PUBLIC/support/analyzeHeadless'),str(r/'ghidra_projects'),'firmware_gs','-process',name+'.elf','-noanalysis','-scriptPath',str(r/'scripts'),'-postScript','ExportGsLiterals.java',str(folder)]
 with (folder/'literal_export.log').open('w') as log:subprocess.run(cmd,stdout=log,stderr=subprocess.STDOUT,check=True)
 vals={k:v for k,v in (line.split('\t',1) for line in (folder/'relocated_literals.tsv').read_text().splitlines()[1:])}
 out=folder/'annotated';out.mkdir(exist_ok=True)
 for p in list((folder/'functions').glob('*.c'))+[folder/'decompiled.c']:
  s=re.sub(r'DAT_[0-9a-fA-F]{8}',lambda m:m[0]+(' /* '+vals[m[0]].replace('*/','* /')+' */' if m[0] in vals else ''),p.read_text())
  (out/p.name).write_text(s)
