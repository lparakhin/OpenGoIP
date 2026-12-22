import type { Snapshot } from './types';
import { label } from './types';

export function printScope(data:Snapshot,zone:string) {
  const filters=Object.entries(data.applied_filters).map(([key,value])=>{
    const name=data.options?.[key]?.find(([id])=>id===value)?.[1]||value;
    return label(key)+' '+name;
  });
  const format=new Intl.DateTimeFormat('en-GB',{timeZone:zone,dateStyle:'medium',timeStyle:'medium'});
  const stamp=(value:string)=>format.format(new Date(value));
  return ['OpenGoIP',data.effective_scope,zone,'As of '+stamp(data.as_of),'Window '+stamp(data.window.from)+' – '+stamp(data.window.to),
    filters.length?filters.join(' · '):'All permitted objects'].join(' | ');
}

export function saveSummaryImage(data:Snapshot,zone:string) {
  const canvas=document.createElement('canvas');
  canvas.width=1520;canvas.height=660;
  const paint=canvas.getContext('2d');
  if (!paint) throw Error('PNG export is unavailable');
  paint.fillStyle='#0b1020';paint.fillRect(0,0,1520,660);
  paint.fillStyle='#e6edf7';paint.font='650 52px system-ui';paint.fillText('GoIP Summary',48,79);
  const scope=printScope(data,zone);
  let line='';
  let y=119;
  paint.font='18px system-ui';paint.fillStyle='#a0afc4';
  for (const word of scope.split(' ')) {
    const next=line?line+' '+word:word;
    if (paint.measureText(next).width>1422&&line) {
      paint.fillText(line,48,y);y+=26;line=word;
    } else line=next;
  }
  paint.fillText(line,48,y);
  const start=Math.max(184,y+46);
  data.metrics.forEach((item,index)=>{
    const x=48+(index%4)*360, top=start+Math.floor(index/4)*183;
    paint.fillStyle='#121a2c';paint.strokeStyle='#29364e';
    paint.fillRect(x,top,344,155);paint.strokeRect(x,top,344,155);
    paint.fillStyle='#a0afc4';paint.font='600 19px system-ui';paint.fillText(item.title,x+16,top+32,315);
    const value=item.metric_id==='server_health'?'Ready':item.value===null?'N/A':
      item.value.toLocaleString('en-GB')+(item.unit==='%'?'%':'');
    paint.fillStyle='#e6edf7';paint.font='650 46px system-ui';
    paint.fillText(value+(item.unit!=='%'&&item.denominator?' / '+item.denominator:''),x+16,top+91,315);
    paint.fillStyle='#a0afc4';paint.font='16px system-ui';
    paint.fillText(item.reason||item.detail||item.coverage||item.definition,x+16,top+128,313);
  });
  canvas.toBlob(file=>{
    if(!file)return;
    const url=URL.createObjectURL(file);
    const link=document.createElement('a');
    link.href=url;link.download='noc-summary.png';link.click();
    window.setTimeout(()=>URL.revokeObjectURL(url),1000);
  },'image/png');
}
