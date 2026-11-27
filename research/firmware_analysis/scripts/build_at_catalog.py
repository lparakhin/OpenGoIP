"""Build a literal inventory and document locator, without inferring support."""
from pathlib import Path
import re,json,hashlib,subprocess
ROOT=Path(__file__).resolve().parents[1]
DOCS=ROOT/'modem_reference';DOCS.mkdir(exist_ok=True)
manuals=ROOT.parent/'modem_manuals'
records=[]
for manifest in ['initial_downloads.json','additional_downloads.json']:
 for entry in json.loads((manuals/manifest).read_text()):
  if entry['status']!='downloaded':continue
  p=manuals/entry['file'];entry=dict(entry)
  entry['sha256']=hashlib.sha256(p.read_bytes()).hexdigest()
  entry['pdf_pages']=int(re.search(r'^Pages:\s*(\d+)',subprocess.check_output(['pdfinfo',str(p)],text=True),re.M)[1])
  entry['hosting']='manufacturer' if '://quectel.com/' in entry['url'] else 'third_party_mirror_of_manufacturer_document'
  records.append(entry)
records += [
 {'file':None,'title':'Fibocom G600&G610 AT Command User Manual V1.3.9','url':'https://abcdocz.com/doc/308632/g600andamp%3Bg610-gprs-module-at-command-user-manual-version-...','status':'web_text_verified_pdf_not_downloaded','printed_pages':261},
 {'file':None,'title':'Fibocom G600&G610 AT Command User Manual (ADD) V1.2.5, 2012-08-15','url':'https://manualzz.com/doc/6501439/fibocom-g600--g610-gprs-module-user-manual','status':'web_text_verified_pdf_not_downloaded','printed_pages':146},
 {'file':None,'title':'Quectel EC25&EC21 QuecCell V1.1, 2016-09-02','url':'https://manuals.plus/m/fb8e1a7453b1624ae0919f6e2920e7869804058e5bd0e2a57a39ba15983edff8','pdf_url':'https://manuals.plus/m/fb8e1a7453b1624ae0919f6e2920e7869804058e5bd0e2a57a39ba15983edff8.pdf','status':'web_pdf_verified_local_fetch_403','pdf_pages':16}]
(DOCS/'documents.json').write_text(json.dumps(records,ensure_ascii=False,indent=2)+'\n')
sources={'gs_ata':ROOT/'extracted/gs_app/bin/ata','gs_smb_module':ROOT/'extracted/gs_app/bin/smb_module','gst_ata':ROOT/'extracted/gst_app/bin/ata','gst_smb_module':ROOT/'extracted/gst_app/bin/smb_module','g1_ata':ROOT/'extracted/goip1_root/usr/bin/ata','g1_smb_module':ROOT/'extracted/goip1_root/usr/bin/smb_module'}
inventory=[]
for name,p in sources.items():
 data=p.read_bytes()
 for match in re.finditer(rb'[\x20-\x7e]{4,}',data):
  s=match[0].decode('ascii')
  if not re.match(r'^AT[+%][A-Za-z]',s):continue
  token=re.match(r'^AT[+%][A-Za-z0-9]+',s)[0].upper()
  inventory.append({'program':name,'source':str(p.relative_to(ROOT)),'file_offset':match.start(),'token':token,'literal':s,'evidence':'static_literal_only_not_capability_test'})
locators={}
for entry in records:
 if not entry.get('file'):continue
 p=manuals/'text'/(Path(entry['file']).stem+'.txt')
 if not p.exists():continue
 pages=p.read_text().split('\f')
 for token in sorted({x['token'] for x in inventory}):
  indexes=[i+1 for i,s in enumerate(pages) if token in s.upper()]
  if indexes:locators.setdefault(token,[]).append({'document':entry['file'],'pdf_pages_1_based':indexes,'meaning':'text occurrence, may be TOC/example; not confirmation of model/firmware support'})
(DOCS/'firmware_at_literals.json').write_text(json.dumps(inventory,ensure_ascii=False,indent=2)+'\n')
(DOCS/'command_page_locator.json').write_text(json.dumps(locators,ensure_ascii=False,indent=2)+'\n')
lines=['# Указатель AT-команд по строкам прошивок','', 'Это статический инвентарь. Наличие строки не подтверждает поддержку на конкретном устройстве. Литералы с % — шаблоны C, их нельзя отправлять модему без формирования параметров. Номера страниц ниже — PDF, начиная с 1; попадание в оглавление не заменяет проверку раздела.','', '| Команда | Программы | Найденные страницы PDF |','|---|---|---|']
for token in sorted({x['token'] for x in inventory}):
 names=', '.join(sorted({x['program'] for x in inventory if x['token']==token}))
 refs='; '.join(x['document']+': '+','.join(map(str,x['pdf_pages_1_based'])) for x in locators.get(token,[])) or 'Нет совпадения в локально полученных PDF; проверить отдельные приложения и web-руководства'
 lines.append(f'| `{token}` | {names} | {refs} |')
(DOCS/'AT_COMMAND_INDEX_RU.md').write_text('\n'.join(lines)+'\n')
print(json.dumps({'literal_occurrences':len(inventory),'unique_tokens':len({x['token'] for x in inventory}),'documents':len(records)}))
