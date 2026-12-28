import { useState } from 'react';
import { geoEquirectangular, geoPath } from 'd3-geo';
import { feature } from 'topojson-client';
import type { GeometryCollection, Topology } from 'topojson-specification';
import land from 'world-atlas/land-110m.json';

import type { CellEstimate, Inspect, Site, Snapshot } from './types';
import { label, registrationLabel, registrationStatus, time } from './types';

const smsSeries = [['submitted','Submitted'],['received','Received'],['failed','Failed / unknown']] as const;
const reportSeries = [['login','GSM login'],['logout','GSM logout'],['reset','SIM reset']] as const;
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
  return <svg className="noc-spark" viewBox="0 0 100 28" preserveAspectRatio="none" aria-hidden="true">
    <path d={segments(points,i=>i*100/Math.max(1,points.length-1),v=>24-v*21/scale)}/>
    {points.map((value,index)=>value===null?null:<circle key={index} cx={index*100/Math.max(1,points.length-1)}
      cy={24-value*21/scale} r="2"/>)}
  </svg>;
}

type ChartProps = {data:Snapshot;zone:string;inspect:Inspect;range:(start:string,end:string)=>void;wallboard:boolean};

// A trend bucket sums reports actually recorded in the source intervals.
// Empty intervals remain gaps. Drilldown always uses the original time buckets.
function trendBuckets(points:Snapshot['gateway_reports']) {
  const size=Math.ceil(points.length/12);
  return points.filter((_,i)=>i%size===0).map((first,index)=>{
    const rows=points.slice(index*size,(index+1)*size);
    const total=(key:'login'|'logout'|'reset')=>rows.some(row=>row[key]!==null)
      ?rows.reduce((sum,row)=>sum+(row[key]??0),0):null;
    return {time:first.time,login:total('login'),logout:total('logout'),reset:total('reset')};
  });
}

export function TrafficChart(props:ChartProps & {reports:boolean;trend:boolean}) {
  const {data,reports}=props;
  const [detail,setDetail]=useState(false);
  if (reports) {
    const points=data.gateway_reports;
    const sum=(key:'login'|'logout'|'reset')=>points.reduce((total,row)=>total+(row[key]??0),0);
    const trend=props.trend&&!detail;
    return <History {...props} key={String(trend)} points={trend?trendBuckets(points):points} series={reportSeries}
      trend={trend} toggle={props.trend?()=>setDetail(value=>!value):undefined}
      amounts={{login:sum('login'),logout:sum('logout'),reset:sum('reset')}}/>;
  }
  const submitted=data.metrics.find(item=>item.metric_id==='sms_submitted')?.value??null;
  return <History {...props} points={data.series} series={smsSeries}
    amounts={{submitted,received:data.sms.received,failed:data.sms.failed}}/>;
}

function History<K extends string>({data,reports,points,series,amounts,zone,inspect,range,wallboard,trend,toggle}:ChartProps & {
  trend?:boolean;toggle?:()=>void;reports:boolean;points:({time:string} & Record<K,number|null>)[];series:readonly (readonly [K,string])[];
  amounts:Record<K,number|null>;
}) {
  const [hidden,setHidden]=useState<K[]>([]);
  const [selection,setSelection]=useState<[number,number]|null>(null);
  const [drag,setDrag]=useState<number|null>(null);
  const [cursor,setCursor]=useState<number|null>(null);
  const [low,high]=selection??[0,0];
  const keys=series.filter(([name])=>!hidden.includes(name));
  const hasPoints=points.some(point=>series.some(([key])=>point[key]!==null));
  const peak=Math.max(1,...points.flatMap(point=>keys.map(([key])=>point[key]??0)));
  const max=peak<=4?peak:Math.ceil(peak/4)*4;
  const ticks=Array.from({length:Math.min(4,max)+1},(_,i)=>Math.round(i*max/Math.min(4,max)));
  const width=600/Math.max(1,points.length);
  const x=(i:number)=>(i+.5)*width;
  const y=(value:number)=>100-value*100/max;
  const position=(event:React.PointerEvent<SVGSVGElement>)=>{
    const box=event.currentTarget.getBoundingClientRect();
    return Math.max(0,Math.min(points.length-1,Math.floor((event.clientX-box.left)*points.length/box.width)));
  };
  const focus=cursor!==null?points[cursor]:null;
  const long=Date.parse(data.window.to)-Date.parse(data.window.from)>86400000;
  const empty=reports?'No login, logout or reset reports in this period.':
    Object.values(amounts).every(value=>value===null)?'SMS history is unavailable for these filters.':'No SMS events in this period.';
  return <>
    <div className="noc-traffic-totals" aria-label={reports?'Remote SIM message counts':'SMS totals for the selected period'}>
      {series.map(([name,title])=><button key={name} type="button" className={'noc-key '+name}
        title={name==='failed'?'Failed or unknown SMS submission attempts':title}
        aria-pressed={!hidden.includes(name)} disabled={wallboard||!hasPoints||amounts[name]===null}
        onClick={()=>setHidden(values=>values.includes(name)?values.filter(key=>key!==name):[...values,name])}>
        <span>{title}</span><strong key={amounts[name]}>{amounts[name]?.toLocaleString('en-GB')??'N/A'}</strong></button>)}</div>
    {hasPoints?<div className="noc-chart-wrap">
      <div className="noc-axis-y">{ticks.slice().reverse().map(tick=><span key={tick}>{tick}</span>)}</div>
      <div className="noc-plot"><svg viewBox="0 0 600 100" preserveAspectRatio="none" className="noc-chart" role="img"
        aria-label={reports?'Gateway reports by time bucket':'SMS history by time bucket'}
        onPointerDown={wallboard?undefined:event=>{setSelection(null);setDrag(position(event));event.currentTarget.setPointerCapture(event.pointerId);}}
        onPointerMove={wallboard?undefined:event=>{
          const end=position(event);setCursor(end);
          if(drag!==null)setSelection([Math.min(drag,end),Math.max(drag,end)]);
        }}
        onPointerLeave={()=>setCursor(null)} onPointerUp={()=>setDrag(null)} onPointerCancel={()=>{setDrag(null);setSelection(null);}}>
        {ticks.map(tick=><line key={tick} x1="0" x2="600" y1={y(tick)} y2={y(tick)}/>)}
        {[0,1,2,3,4,5,6].map(i=><line key={i} x1={100*i} x2={100*i} y1="0" y2="100"/>)}
        {selection&&high>low&&<rect className="noc-selection" x={low*width} width={(high-low+1)*width} y="0" height="100"/>}
        {cursor!==null&&<rect className="noc-selection" x={cursor*width} width={width} y="0" height="100"/>}
        {keys.map(([name],index)=><g key={name} className={name}>
          {trend&&points.map((point,i)=>{
            const a=point[name],b=points[i+1]?.[name];
            return a==null||b==null?null:<path key={'fill'+i} className="noc-area"
              d={['M',x(i),100,'L',x(i),y(a),'L',x(i+1),y(b),'L',x(i+1),100,'Z'].join(' ')}/>;
          })}
          {(!reports||trend)&&<path d={segments(points.map(point=>point[name]),x,y)}/>}
          {points.map((point,i)=>{
            const value=point[name];
            if(value===null)return null;
            if((!reports||trend)&&(points[i-1]?.[name]!=null||points[i+1]?.[name]!=null)){
              return <circle key={i} className={i===points.length-1?'latest':undefined} cx={x(i)} cy={y(value)} r="2.7"/>;
            }
            const size=width*.86/keys.length;
            return <rect key={i} x={x(i)+(index-keys.length/2)*size} width={size*.94} y={y(value)} height={100-y(value)}/>;
          })}
        </g>)}
      </svg></div>
      <div className="noc-axis-x">{[data.window.from,new Date((Date.parse(data.window.from)+Date.parse(data.window.to))/2).toISOString(),data.window.to]
        .map((stamp,i)=><span key={i}>{time(stamp,zone,long)}</span>)}</div>
      {!points.some(point=>keys.some(([key])=>point[key]!==null))&&<p className="noc-chart-empty">No events in the visible series</p>}
      {focus&&<div className={'noc-chart-tip'+(cursor!<points.length/2?' right':'')}>
        <strong>{time(focus.time,zone,true)}</strong>{keys.map(([key,title])=><span key={key}>{title} · {focus[key]??'—'}</span>)}
      </div>}
    </div>:<p className="noc-empty">{empty}</p>}
    {!wallboard&&<div className="noc-panel-actions">
      <button type="button" onClick={()=>inspect(reports?'reports':'sms',undefined,reports?'Remote SIM report counts':'SMS activity')}>View data table</button>
      {selection&&points[low]&&high>low?<button type="button" onClick={()=>range(points[low].time,points[high+1]?.time||data.window.to)}>Use selected interval</button>:
        toggle?<button type="button" onClick={toggle} title="Recorded messages include repeats">{trend?'Show intervals':'Show trend'}</button>:
        reports?<small>Counts include repeat reports</small>:hasPoints&&<small>Drag to select a period</small>}
    </div>}
  </>;
}

const lookupText:Record<string,string>={
  no_cell:'Waiting for a fresh LAC or TAC and cell ID',no_plmn:'Serving MCC/MNC required',conflict:'Conflicting serving PLMNs',
  unsupported:'Cell format unconfirmed',pending:'Looking up cell…',disabled:'Cell lookup off',
  awaiting_sim_report:'Waiting for a matching SIM report',registration_conflict:'Conflicting registration reports',
  stale:'Cell report expired',unknown:'Waiting for registration data',
  interrupted:'Cell lookup interrupted',missing:'Cell absent from WLOC',no_location:'No coordinates for this cell',unavailable:'WLOC unreachable',
  http_error:'WLOC request failed',invalid_reply:'Invalid WLOC reply'
};
const simPathText:Record<string,string>={
  relay_wait_reset:'Waiting for the modem to reset the SIM (A50)',
  relay_reset:'Waiting for a SIM Bank reset response',
  relay_atr_received:'Waiting for card data after the reset response',
  relay_confirming:'Card data received. Waiting for the gateway to identify the assigned SIM',
  relay_closed:'SIM connection closed before confirmation',
  relay_reconnecting:'Waiting for the SIM connection to reopen',
  softsim_atr_sent:'Waiting for the gateway to read the SoftSIM',
  bank_sim_card_identity_pending:'Waiting for the SIM Bank to identify the card',
  bank_sim_card_identity_mismatch:'The SIM Bank reported a different card',
  bank_sim_selected_slot_offline:'The assigned SIM Bank slot is offline',
  bank_sim_card_unavailable:'The SIM Bank did not detect the assigned card',
  gateway_sim_registration_missing:'The gateway has no Remote SIM connection',
};
type ChangeCode=(row:CellEstimate,plmn:string|null)=>Promise<void>;
function OperatorCode({row,change}:{row:CellEstimate;change:ChangeCode}) {
  const [editing,setEditing]=useState(false);
  const [busy,setBusy]=useState(false);
  const [error,setError]=useState('');
  async function save(value:string|null) {
    setBusy(true);setError('');
    try {await change(row,value);setEditing(false);}
    catch(e){setError((e as Error).message);}
    finally{setBusy(false);}
  }
  if(!editing)return <button type="button" onClick={()=>setEditing(true)}>{row.plmn?'Edit':'Set'} MCC/MNC</button>;
  return <form className="map-code" onSubmit={e=>{e.preventDefault();void save(String(new FormData(e.currentTarget).get('code')));}}>
    <label>Serving PLMN for {row.operator} · map only
      <input inputMode="numeric" name="code" defaultValue={row.plmn||''} pattern="[0-9]{5,6}" required placeholder="MCCMNC" maxLength={6}/></label>
    <button disabled={busy}>Save</button>
    {row.plmn&&<button type="button" disabled={busy} onClick={()=>void save(null)}>Clear</button>}
    <button type="button" onClick={()=>setEditing(false)}>Cancel</button>
    {error&&<small role="alert">{error}</small>}
  </form>;
}

export function SiteMap({sites,lines,gateways,wallboard,select,edit,cells,zone,changeCode,inspect}:{sites:Site[];lines:Snapshot['lines'];gateways:Snapshot['gateways'];wallboard:boolean;
    select:(id:string)=>void;edit?:(site:Site)=>void;cells?:Snapshot['cell_locations'];zone:string;changeCode?:ChangeCode;inspect:Inspect}) {
  const [focus,setFocus]=useState('');
  const byLine=new Map(lines.map(line=>[line.id,line]));
  const points:{key:string;xy:[number,number];title:string;tone:string}[]=[];
  for(const site of sites) {
    if(site.latitude===null||site.longitude===null)continue;
    const xy=mapProjection([site.longitude,site.latitude]);
    const online=gateways.some(device=>device.site_id===site.id&&device.state==='online');
    if(xy)points.push({key:site.id,xy,title:site.name+' · '+site.location_source+(online?' · Gateway online':''),tone:online?'site-online':'site-unconfirmed'});
  }
  const configured=points.length;
  const rows=(cells?.items||[]).filter(row=>byLine.has(row.line_id));
  for(const row of rows){
    if(row.latitude==null||row.longitude==null)continue;
    const xy=mapProjection([row.longitude,row.latitude]);
    if(xy)points.push({key:row.line_id,xy,title:row.gateway+' · WLOC '+row.status+' · ±'+row.accuracy_m+' m',tone:'estimated-'+row.status});
  }
  const chosen=points.find(p=>p.key===focus);
  const zoom=chosen?5:1;
  const [cx,cy]=chosen?.xy||[250,124];
  const estimated=points.length-configured;
  return <>
    <svg viewBox="24 12 452 224" className="noc-map" role="img" aria-label="Gateway sites and approximate serving cell locations">
      {[52,112,172,232].map(y=><line key={y} x1="24" x2="476" y1={y} y2={y}/>)}
      {[72,132,192,252,312,372,432].map(x=><line key={x} x1={x} x2={x} y1="12" y2="236"/>)}
      <g transform={'translate(250 124) scale('+zoom+') translate('+(-cx)+' '+(-cy)+')'}>
        <path vectorEffect="non-scaling-stroke" d={landPath}/>
        {points.map(point=><g key={point.key} className={point.tone}
          transform={'translate('+point.xy.join(' ')+') scale('+1/zoom+')'}
          onClick={wallboard?undefined:()=>setFocus(chosen===point?'':point.key)}>
          <circle r="7"/><circle r="3.5"/><title>{point.title}</title>
        </g>)}
      </g>
    </svg>
    <div className="noc-map-caption">
      {configured} configured · {estimated} estimated{cells&&!cells.enabled?' · WLOC off':''}
      {chosen&&<button type="button" onClick={()=>setFocus('')}>World view</button>}
      {!sites.length&&!rows.length&&' · No locations in this scope'}
    </div>
    {!wallboard&&<ul className="noc-site-list">
      {sites.map(site=><li key={site.id}>
        <button type="button" onClick={()=>select(site.id)}>{site.name} <small>{site.country} · {site.location_source||'No fixed coordinates'}</small></button>
        {site.latitude!==null&&<button type="button" onClick={()=>setFocus(site.id)}>Locate</button>}
        {edit&&<button type="button" onClick={()=>edit(site)} aria-label={'Edit location for '+site.name}>Edit</button>}
      </li>)}
      {rows.map(row=>{
        const located=row.latitude!=null&&row.longitude!=null;
        const line=byLine.get(row.line_id)!;
        const id=line.gateway+' · '+(line.channel?'Channel '+line.channel:'Line '+line.ordinal);
        const state=registrationStatus(line);
        const operator=state.startsWith('registered')&&[line.serving_operator,line.serving_plmn].filter(Boolean).join(' · ');
        const source=[operator,line.observed_source?.replace(/_/g,' '),
          line.observed_at&&time(line.observed_at,zone,false,true)+' '+zone].filter(Boolean).join(' · ');
        const reason=row.status==='awaiting_sim_report'&&line.remote_sim_path?
          simPathText[line.remote_sim_path]||lookupText[row.status]:lookupText[row.status];
        return <li key={row.line_id} className={row.line_id===chosen?.key?'map-selected':''}>
          <div className="map-evidence">
            <button type="button" onClick={()=>inspect('lines',row.line_id,'GoIP line')}>{id}</button>
            <small className="map-registration">
              <strong className={'registration-'+state}>{registrationLabel(state)}</strong>
              {source&&' · '+source}
            </small>
            {row.rat&&<small>{[row.cell_domain,row.rat,row.operator!==operator&&row.operator,row.plmn,row.manual&&row.plmn?'Manual code':'',
              (row.rat==='LTE'||row.rat==='NR'?'TAC ':'LAC ')+row.area,'Cell '+row.cell].filter(Boolean).join(' · ')}</small>}
            {(located||reason)&&<small className={'estimate-'+row.status}>{located?
              'WLOC · Approx. '+(row.status==='area'?'area only':'cell')+' · '+row.latitude!.toFixed(5)+', '+row.longitude!.toFixed(5)+' · ±'+row.accuracy_m+' m':
              reason}</small>}
            {row.checked_at&&<small>Checked {time(row.checked_at,zone,true)} · {zone}</small>}
          </div>
          {located&&<button type="button" onClick={()=>setFocus(row.line_id)}>Locate</button>}
          {row.manual&&changeCode&&<OperatorCode key={row.operator} change={changeCode} row={row}/>}
        </li>;
      })}
    </ul>}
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
    state==='unknown'?!names.slice(0,-1).some(([key])=>key===registrationStatus(line)):
      registrationStatus(line)===state).length}));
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
  const max=Math.max(1,...Object.values(counts));
  return <div className="noc-bars">{states.map(state=><button key={state} type="button" disabled={wallboard} onClick={()=>inspect('queue',undefined,label(state)+' jobs',state)}>
    <span>{label(state)}</span><svg viewBox="0 0 100 9" preserveAspectRatio="none" aria-hidden="true">
      <rect width="100" height="9" rx="2"/><rect width={100*(counts[state]||0)/max} height="9" rx="2"/></svg>
    <b>{counts[state]||0}</b>
  </button>)}</div>;
}
