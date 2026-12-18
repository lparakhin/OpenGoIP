import { useState } from 'react';
import { geoEquirectangular, geoPath } from 'd3-geo';
import { feature } from 'topojson-client';
import type { GeometryCollection, Topology } from 'topojson-specification';
import land from 'world-atlas/land-110m.json';

import type { Inspect, Point, Site, Snapshot } from './types';
import { label, time } from './types';

const series = [['submitted','Submitted'],['received','Received'],['failed','Failed or unknown attempts']] as const;
const mapProjection=geoEquirectangular().scale(71).translate([250,124]).precision(0.6);
const mapPath=geoPath(mapProjection);
const geometry=land as unknown as Topology<{land:GeometryCollection}>;
const landPath=mapPath(feature(geometry,geometry.objects.land)) || '';

function segments(values:(number|null)[], x:(index:number)=>number, y:(value:number)=>number) {
  let previous=false;
  return values.map((value,index)=>{
    if (value===null) { previous=false; return ''; }
    const command=previous?'L':'M';
    previous=true;
    return command+x(index).toFixed(2)+' '+y(value).toFixed(2);
  }).join(' ');
}

export function Sparkline({points}:{points:(number|null)[]}) {
  if (!points.some(value=>value!==null)) return <span className="noc-spark-empty" aria-hidden="true"/>;
  const scale=Math.max(1,...points.filter(value=>value!==null));
  return <svg className="noc-spark" viewBox="0 0 100 28" aria-hidden="true">
    <path d={segments(points,i=>i*100/Math.max(1,points.length-1),v=>24-v*21/scale)}/>
    {points.map((value,index)=>value===null?null:<circle key={index} cx={index*100/Math.max(1,points.length-1)}
      cy={24-value*21/scale} r="2"/>)}
  </svg>;
}

export function TrafficChart({points,totals,submitted,zone,end,inspect,range,wallboard}:{points:Point[];
    totals:Snapshot['sms'];submitted:number|null;zone:string;end:string;inspect:Inspect;
    range:(start:string,end:string)=>void;wallboard:boolean}) {
  const [hidden,setHidden]=useState<string[]>([]);
  const [selection,setSelection]=useState<[number,number]|null>(null);
  const [drag,setDrag]=useState<number|null>(null);
  const [low,high]=selection??[0,Math.max(0,points.length-1)];
  const keys=series.filter(([name])=>!hidden.includes(name));
  const amounts={submitted,received:totals.received,failed:totals.failed};
  const hasPoints=points.some(point=>series.some(([key])=>point[key]!==null));
  const max=Math.max(1,...points.flatMap(point=>keys.map(([key])=>point[key]??0)));
  const ticks=[0,1,2,3,4].map(value=>Math.round(max*value/4)).filter((v,i,a)=>a.indexOf(v)===i);
  const x=(i:number)=>45+i*523/Math.max(points.length-1,1);
  const y=(value:number)=>154-value*133/max;
  const position=(event:React.PointerEvent<SVGSVGElement>)=>{
    const box=event.currentTarget.getBoundingClientRect();
    return Math.max(0,Math.min(points.length-1,Math.round(((event.clientX-box.left)*590/box.width-45)/523*(points.length-1))));
  };
  return <>
    <div className="noc-traffic-totals" aria-label="SMS totals for the selected period">{series.map(([name,title])=><button key={name} type="button"
      className={'noc-key '+name} aria-pressed={!hidden.includes(name)} disabled={wallboard||!hasPoints||amounts[name]===null}
      onClick={()=>setHidden(values=>values.includes(name)?values.filter(key=>key!==name):[...values,name])}>
      <span>{title}</span><strong>{amounts[name]?.toLocaleString('en-GB')??'N/A'}</strong></button>)}</div>
    {hasPoints?<div className="noc-chart-wrap">
      <svg viewBox="0 0 590 184" className="noc-chart" role="img" aria-label="SMS history by time bucket"
        onPointerDown={wallboard?undefined:event=>{setDrag(position(event));event.currentTarget.setPointerCapture(event.pointerId);}}
        onPointerMove={wallboard?undefined:event=>{if(drag!==null){const end=position(event);setSelection([Math.min(drag,end),Math.max(drag,end)]);}}}
        onPointerUp={()=>setDrag(null)} onPointerCancel={()=>setDrag(null)}>
        {ticks.map(tick=><g key={tick}><line x1="45" x2="573" y1={y(tick)} y2={y(tick)}/><text x="37" y={y(tick)+4} textAnchor="end">{tick}</text></g>)}
        {points.filter((_,i)=>i===0||i===points.length-1||i===Math.floor(points.length/2)).map(point=>
          <text key={point.time} x={x(points.indexOf(point))} y="176" textAnchor={points.indexOf(point)===0?'start':'end'}>{time(point.time,zone)}</text>)}
        {selection&&high>low&&<rect className="noc-selection" x={x(low)} width={x(high)-x(low)} y="18" height="137"/>}
        {keys.map(([name])=><g key={name} className={name}>
          <path d={segments(points.map(point=>point[name]),x,y)}/>
          {points.map((point,index)=>point[name]===null?null:<circle key={point.time} cx={x(index)} cy={y(point[name])} r="2.5">
            <title>{time(point.time,zone,true)} · {point[name]}</title>
          </circle>)}
        </g>)}
      </svg>
      {!points.some(point=>keys.some(([key])=>point[key]!==null))&&<p className="noc-chart-empty">No events in the visible series</p>}
    </div>:<p className="noc-empty">{Object.values(amounts).every(value=>value===null)?'SMS history is unavailable for these filters.':'No SMS events in this period.'}</p>}
    {!wallboard&&<div className="noc-panel-actions"><button type="button" onClick={()=>inspect('sms')}>View data table</button>
      {selection&&points[low]&&high>low&&<button type="button" onClick={()=>range(points[low].time,points[high+1]?.time||end)}>Use selected interval</button>}
    </div>}
  </>;
}

export function SiteMap({sites,gateways,wallboard,select,edit}:{sites:Site[];gateways:Snapshot['gateways'];wallboard:boolean;
    select:(id:string)=>void;edit?:(site:Site)=>void}) {
  const mapped=sites.filter(site=>site.latitude!==null&&site.longitude!==null);
  return <>
    {mapped.length>0&&<svg viewBox="24 12 452 224" className="noc-map" role="img" aria-label="World map with configured gateway sites">
      {[52,112,172,232].map(y=><line key={y} x1="24" x2="476" y1={y} y2={y}/>)}
      {[72,132,192,252,312,372,432].map(x=><line key={x} y1="12" y2="236" x1={x} x2={x}/>)}
      <path d={landPath}/>
      {mapped.map(site=>{
        const xy=mapProjection([site.longitude!,site.latitude!]);
        const online=gateways.some(device=>device.site_id===site.id&&device.state==='online');
        return xy&&<g key={site.id} className={online?'site-online':'site-unconfirmed'}>
          <circle cx={xy[0]} cy={xy[1]} r="7"/><circle cx={xy[0]} cy={xy[1]} r="3.5"/>
          <title>{site.name} · {site.location_source}</title>
        </g>;
      })}
    </svg>}
    <p className="noc-map-caption">{mapped.length?mapped.length+' of '+sites.length+' sites mapped':sites.length?'No site coordinates configured':'No sites in this scope.'}</p>
    {!wallboard&&sites.length>0&&<ul className="noc-site-list">{sites.map(site=><li key={site.id}>
      <button type="button" onClick={()=>select(site.id)}>{site.name} <small>{site.country} · {site.location_source||'Location unavailable'}</small></button>
      {edit&&<button type="button" onClick={()=>edit(site)} aria-label={'Edit location for '+site.name}>Edit</button>}
    </li>)}</ul>}
  </>;
}

export function Registration({lines,inspect,wallboard}:{lines:Snapshot['lines'];inspect:Inspect;wallboard:boolean}) {
  const eligible=lines.filter(line=>line.enabled);
  const names=[
    ['registered_home','Home','home'],
    ['registered_roaming','Roaming','roaming'],
    ['registered','Registered · roaming unknown','registered'],
    ['searching','Searching','warning'],
    ['denied','Denied','critical'],
    ['not_registered','Unregistered','inactive'],
    ['unknown','Unknown or stale','unknown'],
  ];
  const found=names.map(([state,title,tone])=>({state,title,tone,count:eligible.filter(line=>
    state==='unknown'?(line.freshness!=='fresh'||!names.slice(0,-1).some(([key])=>key===line.status)):
      (line.freshness==='fresh'&&line.status===state)).length}));
  let offset=0;
  const ratio=(n:number)=>eligible.length?n*100/eligible.length:0;
  const registered=found[0].count+found[1].count+found[2].count;
  return <div className="noc-registration">
    <svg viewBox="0 0 100 100" className="noc-ring" role="img" aria-label={eligible.length?registered+' registered of '+eligible.length:'No eligible lines'}>
      <circle className="noc-ring-track" cx="50" cy="50" r="38"/>
      {found.filter(item=>item.count).map(item=>{
        const start=offset;
        const amount=ratio(item.count);
        offset+=amount;
        return <circle key={item.state} className={item.tone} cx="50" cy="50" r="38" pathLength="100"
          strokeDasharray={amount+' '+(100-amount)} strokeDashoffset={-start} transform="rotate(-90 50 50)"/>;
      })}
      <text x="50" y="48" textAnchor="middle">{eligible.length?registered+' / '+eligible.length:'—'}</text>
      <text x="50" y="64" className="noc-ring-caption" textAnchor="middle">registered</text>
    </svg>
    <div className="noc-states">{found.map(item=><button key={item.state} type="button" className={'noc-state '+item.tone}
      disabled={wallboard} onClick={()=>inspect('lines',undefined,item.title+' lines',item.state)}>
      <span>{item.title}</span><b>{item.count}</b></button>)}</div>
  </div>;
}

export function QueueBars({counts,inspect,wallboard}:{counts:Record<string,number>;inspect:Inspect;wallboard:boolean}) {
  const states=['waiting_adapter','queued','claimed','dispatching','unknown'];
  if (!Object.values(counts).some(Boolean)) return <p className="noc-empty">No pending SMS jobs.</p>;
  const max=Math.max(1,...Object.values(counts));
  return <div className="noc-bars">{states.map(state=><button key={state} type="button" disabled={wallboard} onClick={()=>inspect('queue',undefined,label(state)+' jobs',state)}>
    <span>{label(state)}</span><svg viewBox="0 0 100 9" preserveAspectRatio="none" aria-hidden="true">
      <rect width="100" height="9" rx="2"/><rect width={100*(counts[state]||0)/max} height="9" rx="2"/></svg>
    <b>{counts[state]||0}</b>
  </button>)}</div>;
}
