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

// Embed the finished snapshot as a single JPEG on a landscape A4 page. Only
// dimensions and stream lengths enter PDF syntax. Labels remain image pixels.
function snapshotPDF(image:Blob,width:number,height:number) {
  const scale=Math.min(818/width,571/height);
  const w=width*scale,h=height*scale;
  const draw='q '+w+' 0 0 '+h+' '+(842-w)/2+' '+(595-h)/2+' cm /Snapshot Do Q\n';
  const parts:BlobPart[]=['%PDF-1.4\n'];
  const offsets=[0];
  let length=9;
  const add=(...body:BlobPart[])=>{
    const item=new Blob([offsets.length+' 0 obj\n',...body,'\nendobj\n']);
    offsets.push(length);length+=item.size;parts.push(item);
  };
  add('<< /Type /Catalog /Pages 2 0 R >>');
  add('<< /Type /Pages /Count 1 /Kids [3 0 R] >>');
  add('<< /Type /Page /Parent 2 0 R /MediaBox [0 0 842 595] /Resources << /XObject << /Snapshot 4 0 R >> >> /Contents 5 0 R >>');
  add('<< /Type /XObject /Subtype /Image /Width '+width+' /Height '+height+
      ' /ColorSpace /DeviceRGB /BitsPerComponent 8 /Filter /DCTDecode /Length '+image.size+' >>\nstream\n',image,'\nendstream');
  add('<< /Length '+draw.length+' >>\nstream\n',draw,'endstream');
  parts.push('xref\n0 6\n0000000000 65535 f\r\n');
  for(const offset of offsets.slice(1))parts.push(String(offset).padStart(10,'0')+' 00000 n\r\n');
  parts.push('trailer\n<< /Size 6 /Root 1 0 R >>\nstartxref\n'+length+'\n%%EOF\n');
  return new Blob(parts,{type:'application/pdf'});
}

export async function saveConsolePDF(element:HTMLElement) {
  // Use only the dashboard stylesheet and the current scoped snapshot. A fixed
  // SVG viewport keeps screen zoom and printer settings out of the layout.
  const sheet=Array.from(document.styleSheets).find(s=>s.href&&new URL(s.href).pathname==='/summary.css');
  if(!sheet)throw Error('Missing dashboard styles');
  const copy=element.cloneNode(true) as HTMLElement;
  copy.querySelectorAll('dialog,nav,.country-reset,.network-layers,.noc-toolbar,.noc-extra-filters,.noc-asof,.noc-head-right,.noc-panel-actions,.noc-chart-tip,.noc-notice:not(.problem),.noc-incidents button,.noc-site-list button+button').forEach(node=>node.remove());
  const container=document.createElement('div');
  container.className='noc-mode';
  const style=document.createElement('style');
  style.textContent='*{box-sizing:border-box}button{font:inherit;font-weight:600}'+
    Array.from(sheet.cssRules,r=>r.cssText).join('\n')+
    '.noc-mode{font:14px system-ui;padding:14px}.noc-console:not(.noc-wallboard){padding:0}'+
    '.noc-print-scope{display:block;color:var(--noc-muted);font-size:13px;margin:6px 0;overflow-wrap:anywhere}'+
    '.noc-home .country-list,.noc-home .flow-list{flex-basis:auto;height:auto;max-height:none;overflow:visible}'+
    '.noc-console .panel-reports{min-height:290px}.noc-console .noc-panel{padding-block:8px}';
  container.append(style,copy);
  const markup=new XMLSerializer().serializeToString(container);
  const svg='<svg xmlns="http://www.w3.org/2000/svg" width="1680" height="2200" viewBox="0 0 1680 2200">'+
    '<foreignObject width="1680" height="2200">'+markup+'</foreignObject></svg>';
  const picture=new Image();
  picture.src='data:image/svg+xml;charset=utf-8,'+encodeURIComponent(svg);
  await picture.decode();
  const canvas=document.createElement('canvas');
  canvas.width=picture.width*1.5;canvas.height=picture.height*1.5;
  const context=canvas.getContext('2d');
  if(!context)throw Error('Canvas unavailable');
  context.drawImage(picture,0,0,canvas.width,picture.height*1.5);
  const edge=context.getImageData(2,0,1,canvas.height).data;
  let height=canvas.height;
  while(height>0&&!edge[height*4-1])height--;
  if(height<600||height===canvas.height)throw Error('Use paged print for this layout');
  canvas.height=height;
  context.drawImage(picture,0,0,canvas.width,picture.height*1.5);
  const image=await new Promise<Blob>((resolve,reject)=>canvas.toBlob(
    file=>file?.type==='image/jpeg'?resolve(file):reject(Error('JPEG unavailable')),'image/jpeg',.97));
  const link=document.createElement('a');
  link.href=URL.createObjectURL(snapshotPDF(image,canvas.width,height));
  link.download='noc-summary.pdf';link.click();
  window.setTimeout(()=>URL.revokeObjectURL(link.href),30000);
}
