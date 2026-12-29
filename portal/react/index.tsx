import { useCallback, useEffect, useRef, useState } from 'react';
import type { FormEvent, ReactNode } from 'react';
import { createRoot } from 'react-dom/client';

import { QueueBars, Registration, SiteMap, Sparkline, TrafficChart } from './charts';
import type { Api, CellEstimate, Filters, Incident, Inspect, Layout, Line, Metric, PanelId, PanelSetting, Settings, Site, Snapshot, User } from './types';
import { label, panelTitles, providerNames, registrationLabel, registrationStatus, time, transportNames } from './types';
import { Connections, PacketBadges, PresetIcon, RoamingBadge, RouteGraph, VirtualLines } from './operations';
import { CountryMap } from './countries';
import { mountRecords } from './records';
import { printScope, saveSummaryImage, saveConsolePDF } from './export';

type Drilldown = {dataset:string; item?:string; title?:string; state?:string};
type Board = {id:string; token:string; expires_at:string};
type Props = {user:User; api:Api; onWallboard:(active:boolean)=>void; onExpired:()=>void};

const panelIds=Object.keys(panelTitles) as PanelId[];
const overviewPanels:PanelId[]=['topology','reports','vowifi','network','incidents','events','traffic','matrix','sources','services','map'];
const periods=['15m','1h','6h','24h','7d','today','yesterday'];
const domainNames:Record<string,string>={CS:'Voice (CS)',PS:'Mobile data (PS)',EPS:'LTE (EPS)',unspecified:'Other reports'};
const simPaths:Record<string,string>={
  assigned_card_reported:'Gateway confirmed the assigned SIM',
  bank_sim_registration_missing:'SIM Bank slot has no Remote SIM session',
  bank_sim_selected_slot_offline:'Assigned SIM Bank slot is offline',
  bank_sim_card_unavailable:'Assigned SIM Bank slot has no available card',
  bank_sim_card_identity_pending:'Waiting for the SIM Bank to report the card',
  bank_sim_card_identity_mismatch:'SIM Bank slot reports a different card',
  gateway_sim_registration_missing:'GoIP line has no Remote SIM connection',
  remote_sim_setup_required:'Remote SIM configuration is incomplete',
  relay_transport_unsupported:'Settings do not support TCP card transfer',
  softsim_disabled:'Assigned SoftSIM is disabled',
  softsim_group_mismatch:'Assigned SoftSIM belongs to another group',
  softsim_profile_required:'Gateway requires a SoftSIM profile',
  softsim_route_wait:'Waiting for the SoftSIM worker',
  softsim_atr_sent:'SoftSIM answered reset. Waiting for the SIM identifiers',
  relay_wait_reset:'Waiting for the gateway to request a card reset',
  relay_reset:'Waiting for the SIM Bank reset response',
  relay_atr_received:'Reset response forwarded to GoIP',
  relay_confirming:'Waiting for the gateway to report the assigned SIM',
  relay_reconnecting:'Reopening the SIM path',
  relay_closed:'Card exchange stopped',
};
const nativeEvents:Record<string,string>={
  module_login:'Gateway reported GSM registration', module_logout:'Gateway reported GSM logout',
  card_reset_repeat_relay:'Repeated card reset forwarded to SIM Bank',
  card_reset_relay:'Card reset forwarded to SIM Bank', bank_reset_response_relay:'SIM Bank reset response forwarded',
  bank_identity_refresh:'SIM Bank is reporting its card identifiers again',
  card_response_relay:'First card response forwarded', softsim_data:'SoftSIM sent a SIM identifier',
  gateway_sim_reconnected:'GoIP Remote SIM reconnected',
  gateway_sim_disconnected:'GoIP Remote SIM connection closed', gateway_sim_frame_rejected:'GoIP Remote SIM frame rejected',
  gateway_sim_idle_timeout:'GoIP line stopped sending Remote SIM traffic',
  bank_slot_response_timeout:'Selected SIM Bank slot stopped responding',
  bank_slot_reset_timeout:'SIM Bank reset response timed out',
  bank_slot_idle_timeout:'SIM Bank slot stopped sending Remote SIM traffic',
  bank_reset_tcp_acked:'SIM Bank TCP acknowledged the complete reset request',
  bank_reset_tcp_unacked:'TCP acknowledgment of the complete reset was pending at timeout',
  bank_slot_disconnected:'SIM Bank slot disconnected', bank_slot_frame_rejected:'SIM Bank slot frame rejected',
  tcp_peer_reset:'Peer reset the TCP connection',
};
const filterFields=['site_id','group_id','device_id','line_id','model','firmware','profile_id','source_id','source','home_plmn','serving_plmn','roaming','rat','status'];
const defaultSettings:Settings={
  panels:overviewPanels.map(id=>({id,width:'normal'})),theme:'dark',start_page:'dashboard',refresh:5,rotation:30,timezone:'UTC',
};
const svgMarks=[
  'M3 4h14v12H3zM5 7h9M5 11h5',
  'M3 15h14M5 12V8m5 4V5m5 7V2',
  'M7 2h5l4 4v10H5V2zM8 9h5v4H8z',
  'M3 4h14v9H9l-3 3v-3H3z',
  'M4 9l4 4 8-8',
  'M3 6h14M3 10h14M3 14h14M5 3h10',
  'M10 2l8 14H2zM10 7v4m0 2v1',
  'M3 4h14v5H3zm0 7h14v5H3zM6 6v1m0 6v1',
];

function Glyph({index}:{index:number}) {
  return <svg viewBox="0 0 20 20" aria-hidden="true"><path d={svgMarks[index%svgMarks.length]}/></svg>;
}

function statusTone(status:string) {
  if (['registered_home','registered_roaming','registered','online','matching','connected','responding','healthy'].includes(status)) return 'good';
  if (['critical','denied','mismatch'].includes(status)) return 'bad';
  if (['searching','not_registered','warning','stale','pending','unconfirmed','laboratory evidence'].includes(status)) return 'warn';
  return 'neutral';
}
function State({value}:{value:string}) {
  return <span className={'noc-state-label '+statusTone(value)}>{registrationLabel(value)}</span>;
}

function LineMark({line}:{line:Line}) {
  if (!line.enabled) return <State value="disabled"/>;
  const state=registrationStatus(line);
  return <span className="noc-line-state"><State value={state==='registered_roaming'?'registered':state}/>
    <RoamingBadge line={line}/>
    <PacketBadges line={line}/>
    {line.status==='registered'&&line.freshness==='fresh'&&<State value="roaming_unknown"/>}
    {line.policy_blocked&&<State value="critical"/>}
  </span>;
}

function MetricTile({item,index,points,inspect,wallboard,samples}:{samples:(number|null)[];item:Metric;index:number;points:Snapshot['series'];inspect:Inspect;wallboard:boolean}) {
  const value=item.metric_id==='server_health'&&item.status==='observed'?'Ready':item.value===null?'N/A':
    item.value.toLocaleString('en-GB')+(item.unit==='%'?'%':'');
  const annotation=item.unit!=='%'&&item.denominator?'of '+item.denominator.toLocaleString('en-GB'):null;
  const note=item.value===null?item.reason||item.detail||item.coverage:
    item.detail||(item.metric_id==='gateway_online_now'?'Server connections':item.reason||item.coverage);
  const delta=item.previous!==null&&item.previous>0&&item.value!==null?item.value-item.previous:null;
  const tone=(item.metric_id==='incident_counts'&&item.value)?'bad':item.value===null&&item.status!=='observed'?'neutral':'data';
  return <button type="button" className={'noc-metric '+tone+' metric-'+item.metric_id} disabled={wallboard} title={[item.definition,item.coverage,note,
    'Samples '+(item.sample_count??'unavailable'),'Unknown '+item.unknown_count,'As of '+item.as_of].filter(Boolean).join(' · ')}
    onClick={()=>inspect(item.dataset,undefined,item.title)}>
    <span className="noc-metric-top"><span>{item.metric_id==='line_registered_now'?'GoIP registered':item.title}</span><Glyph index={index}/></span>
    <span className="noc-metric-value" key={value}>{value}{annotation&&<small>{annotation}</small>}</span>
    <span className="noc-metric-bottom"><span>{item.metric_id==='server_health'?'API and PostgreSQL':note}</span>
      {delta!==null&&<small>{delta>0?'+':''}{delta} vs prior</small>}</span>
    {item.denominator!==null&&item.denominator>0&&item.numerator!==null&&item.value!==null&&
      <svg className="noc-ratio" viewBox="0 0 100 3" preserveAspectRatio="none" aria-hidden="true">
        <rect width="100" height="3"/><rect width={Math.min(100,100*item.numerator/item.denominator)} height="3"/>
      </svg>}
    {item.metric_id==='sms_submitted'&&points.some(point=>point.submitted!==null)
      ?<Sparkline points={points.map(p=>p.submitted)}/>
      :samples.length>1&&samples.some(value=>value!==null)&&<Sparkline points={samples}/>}
  </button>;
}

function duration(seconds:number) {
  return Math.floor(seconds/3600)+'h '+Math.floor(seconds%3600/60)+'m';
}

function GridMatrix({data,zone,inspect,wallboard}:{data:Snapshot;zone:string;inspect:Inspect;wallboard:boolean}) {
  const groups=new Map<string,Line[]>();
  data.lines.forEach(line=>groups.set(line.device_id,[...groups.get(line.device_id)||[],line]));
  const rows=data.gateways.slice(0,wallboard?4:12);
  return rows.length?<div className="noc-matrix">
    {rows.map(device=><div key={device.id} className="noc-matrix-row">
      <button type="button" className="noc-device" disabled={wallboard} onClick={()=>inspect('gateways',device.id,device.name)}>
        <strong>{device.name}</strong>
        {!wallboard&&<small>{label(device.state)}{device.uptime_seconds!=null&&
          <span title={'Measured '+time(device.uptime_at,zone,true)}> · {device.uptime_fresh?'Uptime':'Last uptime'} {duration(device.uptime_seconds)} · Boot {time(device.boot_at,zone,true)}</span>}</small>}
      </button><div>
      {(groups.get(device.id)||[]).slice(0,wallboard?12:undefined).map(line=>{
        const tone=!line.enabled?'neutral':line.policy_blocked||line.binding==='mismatch'?'bad':statusTone(registrationStatus(line));
        const detail=[line.gateway+' · Line '+line.ordinal,registrationStatus(line)==='registered'?'Registered, roaming unknown':label(registrationStatus(line)),label(line.freshness),'Binding '+label(line.binding),
          line.source?providerNames[line.source]:null,line.policy_blocked?'Roaming policy blocks activity':null,line.observed_at].filter(Boolean).join(' · ');
        return <button type="button" disabled={wallboard} className={'noc-matrix-cell '+tone} key={line.id} title={detail}
          aria-label={detail} onClick={()=>inspect('lines',line.id,'Line '+line.ordinal+' details')}>
          {line.ordinal} <RoamingBadge line={line} now={Date.parse(data.as_of)}/></button>;
      })}</div>
      {!wallboard&&<div className="noc-links">{Object.entries(transportNames).map(([kind,title])=>{
        const status=device.transports[kind];
        return <span key={kind} className={statusTone(status)}>
          {title} <b>{status==='waiting_registration'?'Waiting':status?label(status):'N/A'}</b>
        </span>;
      })}</div>}
    </div>)}
    <div className="noc-matrix-legend"><State value="registered"/><State value="warning"/><State value="critical"/><State value="unknown"/></div>
    {data.gateways.length>rows.length&&!wallboard&&<button onClick={()=>inspect('lines')}>View all lines</button>}
  </div>:<Empty>No lines match this scope.</Empty>;
}

function Signal({signal}:{signal:Line['signal']}) {
  if(!signal||signal.value===null||signal.unit==='RSSI'&&signal.value===99)return <small>Unavailable</small>;
  const {value,unit,bound}=signal;
  const level=unit==='RSSI'&&value>=0&&value<=31?value:unit==='dBm'?(value+113)/2:null;
  return <span className="noc-signal">
    {level!==null&&<svg viewBox="0 0 23 14" aria-hidden="true">{[0,6,12,18,24].map((n,i)=>
      <rect key={n} className={n<=level?'lit':''} x={i*5} y={10-i*2.5} width="3" height={4+i*2.5}/>)}</svg>}
    {bound==='le'?'≤':bound==='ge'?'≥':''}{value} {unit}
  </span>;
}

function Topology({data,inspect,wallboard,zone}:{data:Snapshot;inspect:Inspect;wallboard:boolean;zone:string}) {
  const attention=new Set(data.incidents.filter(item=>!item.suppressed).map(item=>item.line_id));
  const routes=[...data.lines].sort((a,b)=>Number(attention.has(b.id))-Number(attention.has(a.id))).slice(0,wallboard?3:6);
  if (!routes.length) return <Empty>No lines match this scope.</Empty>;
  return <div className="noc-topology">
    <div className="noc-route-head" aria-hidden="true"><span>Gateway / channel</span><span>Registration</span>
      <span>Serving PLMN</span><span>SIM / source</span><span>Assignment</span></div>
    <ul className="noc-route-list">{routes.map(line=>{
      const source=line.source?providerNames[line.source]:null;
      const provider=line.source_label&&line.source_label!==line.sim_label?line.source_label:null;
      const title=line.remote_sim_path&&(simPaths[line.remote_sim_path]||label(line.remote_sim_path));
      return <li key={line.id} className={attention.has(line.id)?'attention':''}>
        <button type="button" className="noc-route-action" disabled={wallboard} onClick={()=>inspect('lines',line.id)}>
          <strong>{line.gateway}</strong><small>{line.channel?'Channel '+line.channel:'Line '+line.ordinal}</small>
        </button>
        <div><LineMark line={line}/>{!wallboard&&<small>{time(line.observed_at,zone,true)}</small>}</div>
        {!wallboard&&<div className="noc-radio">
          <strong>{Array.from(new Set([line.serving_operator,line.serving_plmn].filter(Boolean))).join(' · ')||'Unknown PLMN'}</strong>
          <Signal signal={line.signal}/>
        </div>}
        <div><strong>{line.bank_slot?[line.home_operator,'Slot '+line.bank_slot].filter(Boolean).join(' · '):line.sim_label||source||(line.desired==='bound'?'Unknown SIM':'No portal assignment')}</strong>
          {source&&(line.sim_label||line.bank_slot)&&<small>{provider?.startsWith(source)?provider:[source,provider].filter(Boolean).join(' · ')}</small>}</div>
        {line.desired?<button type="button" className="noc-route-action" disabled={wallboard} title={title||undefined} onClick={()=>inspect('bindings',line.id)}>
          <State value={line.binding}/>{!wallboard&&title&&<small>{line.remote_sim_path==='assigned_card_reported'?'SIM confirmed':title}</small>}
        </button>:<State value="unbound"/>}
      </li>;
    })}</ul>
    {data.lines.length>routes.length&&!wallboard&&<button type="button" onClick={()=>inspect('lines')}>View all {data.lines.length} lines</button>}
  </div>;
}

function Empty({children}:{children:ReactNode}) {
  return <p className="noc-empty">{children}</p>;
}

function Panel({id,children,width,subtitle,title}:{id:PanelId;title?:string;children:ReactNode;width:string;subtitle?:string}) {
  return <section className={'noc-panel panel-'+id+' panel-width-'+width} aria-label={title||panelTitles[id]}>
    <header><h2>{title||panelTitles[id]}</h2>{subtitle&&<small>{subtitle}</small>}</header>
    {children}
  </section>;
}

function IncidentList({items,lines,inspect,wallboard,manage,action,zone}:{items:Incident[];lines:Line[];inspect:Inspect;wallboard:boolean;manage:boolean;
  action:(item:Incident)=>void;zone:string}) {
  const leaders=lines.map(line=>({line,count:line.reports?.logout||0})).filter(row=>row.count)
    .sort((a,b)=>b.count-a.count).slice(0,3);
  return <>{!wallboard&&<div className="noc-severities">
    {['critical','warning','suppressed'].map(key=><span className={key} key={key}>
      <b>{items.filter(i=>key==='suppressed'?i.suppressed:!i.suppressed&&i.severity===key).length}</b>{label(key)}
    </span>)}
  </div>}
  {!items.length?<Empty>No active incidents in the current observations.</Empty>:<ul className="noc-incidents">{items.slice(0,wallboard?4:12).map(incident=><li key={incident.id}>
    <span className={'noc-incident-dot '+incident.severity} aria-hidden="true"/>
    <div><strong>{incident.title}</strong><small>{incident.gateway} · {incident.line_id ? 'Line '+incident.ordinal :
      incident.affected_gateways+' gateways, '+incident.affected_lines+' lines'} · {time(incident.reported_at,zone,true)}</small>
      <small>{incident.suppressed?'Suppressed until '+time(incident.suppressed_until,zone,true):incident.acknowledged?'Acknowledged':label(incident.severity)}</small>
      {incident.suppression_reason&&!wallboard&&<small>{incident.suppression_reason}</small>}</div>
    {manage&&!wallboard&&incident.line_id&&<button onClick={()=>action(incident)}>Manage</button>}
  </li>)}</ul>}
  {!wallboard&&leaders.length>0&&<div className="noc-leaders">
    <strong>Most GSM logout reports</strong>
    {leaders.map(({line,count})=><button key={line.id} onClick={()=>inspect('lines',line.id)}>
      <span>{line.gateway} · {line.ordinal}</span>
      <svg viewBox="0 0 100 6" preserveAspectRatio="none" aria-hidden="true">
        <rect width="100" height="6"/><rect width={100*count/leaders[0].count} height="6"/>
      </svg><b>{count}</b></button>)}
  </div>}</>;
}

function SourceList({data,wallboard,inspect}:{data:Snapshot;wallboard:boolean;inspect:Inspect}) {
  const slots=data.connected_slots||[];
  return <><ul className="noc-source-list">{data.source_summary.map(item=><li key={item.type}>
    <span>{providerNames[item.type]}{item.connected_slots!==undefined&&<small>{item.connected_slots} connected {item.connected_slots===1?'slot':'slots'}</small>}</span>
    <span className="noc-provider-count">{item.total?(item.type==='gateway_local'?<small>{item.total} in inventory</small>:
      <><b>{item.ready}</b> <small>ready / {item.total}</small></>):<small>No SIM inventory</small>}</span>
  </li>)}</ul>
  {!wallboard&&slots.length>0&&<button type="button" className="noc-slots" aria-label="View connected SIM Bank slots"
    onClick={()=>inspect('slots',undefined,'Connected SIM Bank slots')}>
    {slots.slice(0,16).map((slot,i)=>{
      const read=slot.identity_read;
      const tone=read==='interrupted'||read==='failed'?'warn':slot.presence==='present'?'good':'neutral';
      return <span key={i} className={tone} title={[slot.bank,'Slot '+slot.wire_id,slot.home_operator,label(slot.presence),read&&label(read)].filter(Boolean).join(' · ')}>
        {slot.wire_id}{slot.home_operator&&' · '+slot.home_operator}{tone==='warn'?' !':tone==='neutral'?' ?':''}</span>;
    })}
    {slots.length>16&&<span>+{slots.length-16}</span>}
  </button>}
  {!wallboard&&<div className="noc-source-subs">
    <div><strong>Balance</strong>{data.balances.length?data.balances.slice(0,5).map(item=>
      <small key={item.currency+item.health}>{item.currency!=='Unknown'&&item.currency+' · '}<State value={item.health}/> · {item.count}</small>):<small>No balance observation</small>}</div>
    <div><strong>Scheduled activity</strong>{data.activity.length?data.activity.slice(0,5).map(item=>
      <small key={item.kind+item.state}>{label(item.kind)} · {label(item.state)} · {item.count}</small>):<small>No recorded activity</small>}</div>
  </div>}</>;
}

function Timeline({data,zone,wallboard,inspect}:{data:Snapshot;zone:string;wallboard:boolean;inspect:Inspect}) {
  const groups:{event:Snapshot['events'][number];count:number;first:string}[]=[];
  for (const event of data.events) {
    const previous=groups.at(-1);
    if (previous?.event.kind===event.kind&&previous.event.line_id===event.line_id&&
        Date.parse(previous.event.time)-Date.parse(event.time)<=5*60*1000) {
      previous.count+=event.count;
      previous.first=event.time;
    }else groups.push({event,count:event.count,first:event.time});
  }
  if (!groups.length) return <Empty>No recorded network events in this window.</Empty>;
  const clock=new Intl.DateTimeFormat('en-GB',{timeZone:zone,timeStyle:'medium'});
  return <><ol className="noc-events">{groups.slice(0,wallboard?3:6).map(({event,count,first},index)=><li key={event.time+event.line_id+event.kind+index}>
    <time dateTime={event.time} title={time(event.time,zone,true)}
      className={event.kind==='module_login'?'good':/logout|timeout|disconnect|rejected/.test(event.kind)?'bad':event.kind.includes('reset')?'warn':''}>
      {Date.parse(data.window.to)-Date.parse(event.time)>86400000?time(event.time,zone,true):clock.format(new Date(event.time))}</time>
    <span>{nativeEvents[event.kind]||label(event.kind)}{count>1&&<small> ×{count}{first!==event.time?' since '+time(first,zone):''}</small>}</span>
    <button disabled={wallboard} onClick={()=>inspect('lines',event.line_id)}>{event.gateway} · L{event.ordinal}</button>
  </li>)}</ol>{!wallboard&&<div className="noc-panel-actions"><button onClick={()=>inspect('events')}>View event log</button></div>}</>;
}

function Dialog({title,close,children}:{title:string;close:()=>void;children:ReactNode}) {
  const ref=useRef<HTMLDialogElement>(null);
  useEffect(()=>{ref.current?.showModal();},[]);
  return <dialog ref={ref} className="noc-dialog" onCancel={event=>{event.preventDefault();close();}}>
    <div className="noc-dialog-head"><h2>{title}</h2><button type="button" onClick={close}>Close</button></div>{children}
  </dialog>;
}

const tableFields:Record<string,[string,string][]> = {
  vowifi:[['name','VoWiFi line'],['home_operator','SIM operator'],['state','IMS state'],['assigned','SIM assigned'],['source','Provider'],['source_label','Source'],['bank_slot','Bank slot'],['updated_at','Updated'],['expires_at','SIP expiry']],
  gateways:[['name','Gateway'],['state','Transport'],['transports','Connections'],['model','Model'],['firmware','Firmware'],['uptime_seconds','Last uptime (s)'],['uptime_at','Measured'],['boot_at','Last boot'],['observed_at','Last registration or heartbeat']],
  lines:[['gateway','Gateway'],['ordinal','Line'],['channel','Channel'],['bank_slot','Bank slot'],['status','Registration'],['roaming','Roaming'],['roaming_source','Roaming source'],['roaming_detail','Modem'],['freshness','Freshness'],['home_plmn','Home PLMN'],['home_operator','Home operator'],
    ['serving_plmn','Serving PLMN'],['serving_operator','Serving operator'],['rat','RAT'],['signal','Signal'],['reports','Remote SIM reports'],['cell','Cell ID'],['lac','LAC'],['tac','TAC'],
    ['home_confidence','Operator confidence'],['observed_at','Last observation'],['observed_source','Source']],
  bindings:[['gateway','Gateway'],['ordinal','Line'],['desired','Desired'],['observed','Observed'],['binding','Condition'],['source','Provider'],
    ['remote_sim_path','Remote SIM path'],['slot_last_seen','Last slot registration']],
  incidents:[['gateway','Gateway'],['ordinal','Line'],['title','Condition'],['severity','Severity'],['acknowledged','Acknowledged'],['suppressed','Suppressed']],
  sms:[['time','Bucket start'],['submitted','Submitted'],['received','Received'],['failed','Failed or unknown attempts']],
  queue:[['id','Job'],['status','Job state'],['age_seconds','Age (s)'],['created_at','Queued at']],
  services:[['label','Component'],['status','Evidence'],['detail','Period details']],
  sources:[['type','Provider'],['total','SIMs'],['enabled','Enabled'],['ready','Ready'],['connected_slots','Connected slots']],
  slots:[['bank','SIM Bank'],['wire_id','Slot'],['home_operator','SIM operator'],['presence','Card'],['power','Power'],['identity_read','Card read'],['last_seen','Last report']],
  events:[['time','Time'],['gateway','Gateway'],['ordinal','Line'],['kind','Event'],['count','Count']],
  reports:[['time','Bucket start'],['login','GSM login'],['logout','GSM logout'],['reset','SIM reset']],
};
function tableCell(key:string,value:unknown,zone:string) {
  if (value===null||value===undefined) return '—';
  if (typeof value==='boolean') return value?'Yes':'No';
  if (key==='roaming_detail') {
    const d=value as NonNullable<Line['roaming_detail']>;
    return d.kind==='plmn'?[d.source,label(d.modem)].filter(Boolean).join(' · '):d.source+' · '+d.domain+' roaming';
  }
  if (key==='reports') return Object.entries(value as Record<string,number>).map(([kind,n])=>label(kind)+' ×'+n).join(' · ');
  if (['time','observed_at','uptime_at','boot_at','created_at','slot_last_seen','last_seen','updated_at','expires_at'].includes(key)) return time(String(value),zone,true);
  if (key==='remote_sim_path') return simPaths[String(value)]||label(String(value));
  if (key==='type'||key==='source') return providerNames[String(value)]||label(String(value));
  if (key==='state') return label(String(value));
  if (key==='kind') return nativeEvents[String(value)]||label(String(value));
  if (key==='transports') return Object.entries(value as Record<string,string>).map(([kind,status])=>transportNames[kind]+' · '+label(status)).join(', ')||'—';
  if (typeof value==='object') {
    const fields=value as {value?:number|null;unit?:string;value_hex?:string;hex?:string};
    return fields.value_hex||fields.hex||(fields.value===null?'—':fields.value+' '+fields.unit);
  }
  return typeof value==='string'?value.replace(/_/g,' '):String(value);
}
function Drill({target,params,zone,api,close}:{target:Drilldown;params:URLSearchParams;zone:string;api:Api;close:()=>void}) {
  const [offset,setOffset]=useState(0);
  const [items,setItems]=useState<Record<string,unknown>[]>([]);
  const [total,setTotal]=useState(0);
  const [busy,setBusy]=useState(true);
  const [asOf,setAsOf]=useState('');
  const [error,setError]=useState('');
  const paramsString=params.toString();
  useEffect(()=>{
    let active=true;
    setError('');setBusy(true);
    const query=new URLSearchParams(paramsString);
    query.set('dataset',target.dataset);query.set('offset',String(offset));
    if(target.item)query.set('item',target.item);
    if(target.state)query.set('state',target.state);
    api<{items:Record<string,unknown>[];total:number;as_of:string}>('dashboards/drilldown?'+query)
      .then(data=>{if(active){setItems(data.items);setTotal(data.total);setAsOf(data.as_of);}})
      .catch(error=>{if(active)setError(error.message);}).finally(()=>{if(active)setBusy(false);});
    return ()=>{active=false;};
  },[api,paramsString,target,offset]);
  const fields=tableFields[target.dataset]||[];
  const route=({vowifi:'vowifi',gateways:'gateways',lines:'lines',bindings:'bindings',queue:'jobs',sms:'messages',sources:'sims',services:'server'} as Record<string,string>)[target.dataset];
  return <Dialog title={target.title||label(target.dataset)} close={close}>
    {error?<p role="alert">{error}</p>:busy?<p role="status">Loading scoped results…</p>:<>
      <p>{total} records · As of {time(asOf,zone,true)} · {zone}</p>
      <div className="noc-table-wrap"><table><thead><tr>{fields.map(([key,title])=><th key={key}>{title}</th>)}</tr></thead>
      <tbody>{items.map((item,i)=><tr key={String(item.id||i)}>{fields.map(([key])=><td key={key}> {
        target.dataset==='lines'&&key==='status'?<LineMark line={item as unknown as Line}/>:tableCell(key,item[key],zone)
      }</td>)}</tr>)}</tbody></table></div>
      {!items.length&&<Empty>No matching records.</Empty>}
      <div className="noc-dialog-actions">
        {route&&<a href={'#'+route}>Open {route==='vowifi'?'VoWiFi lines':label(route).toLowerCase()}</a>}
        <button disabled={offset===0} onClick={()=>setOffset(Math.max(0,offset-50))}>Previous</button>
        <button disabled={offset+50>=total} onClick={()=>setOffset(offset+50)}>Next</button>
      </div>
    </>}
  </Dialog>;
}

function LayoutEditor({settings,current,manage,save,remove,close}:{settings:Settings;current:Layout|undefined;manage:boolean;
    save:(settings:Settings,name:string,shared:boolean,update:boolean)=>Promise<void>;remove?:()=>Promise<void>;close:()=>void}) {
  const [config,setConfig]=useState(settings);
  const [name,setName]=useState(current?.builtin?'':current?.name||'');
  const [shared,setShared]=useState(Boolean(current?.shared&&!current.builtin));
  const [error,setError]=useState('');
  const [busy,setBusy]=useState(false);
  const panel=(arr:PanelSetting[])=>setConfig({...config,panels:arr});
  const change=(id:PanelId,delta:number)=>{
    const next=[...config.panels];
    const pos=next.findIndex(item=>item.id===id);
    if(pos+delta>=0&&pos+delta<next.length){[next[pos],next[pos+delta]]=[next[pos+delta],next[pos]];panel(next);}
  };
  const submit=async(update:boolean)=>{
    setBusy(true);setError('');
    try { await save(config,name,shared,update); }
    catch(error) {setError((error as Error).message);}
    finally {setBusy(false);}
  };
  return <Dialog title="Dashboard layout" close={close}>
    <div className="noc-form-grid">
      <label>Layout name<input value={name} maxLength={80} onChange={e=>setName(e.target.value)}/></label>
      <label>Theme<select value={config.theme} onChange={e=>setConfig({...config,theme:e.target.value as Settings['theme']})}>
        <option value="dark">Dark</option><option value="light">Light</option><option value="system">System</option>
      </select></label>
      <label>Start page<select value={config.start_page} onChange={e=>setConfig({...config,start_page:e.target.value})}>
        {[['dashboard','Summary'],['gateways','GoIP gateways'],['lines','GoIP lines'],['sim-summary','SIM summary'],['messages','SMS'],['server','Server']].map(([id,title])=><option key={id} value={id}>{title}</option>)}
      </select></label>
      <label>Refresh interval<select value={config.refresh} onChange={e=>setConfig({...config,refresh:Number(e.target.value)})}>
        {[5,15,30,60].map(seconds=><option key={seconds} value={seconds}>{seconds} seconds</option>)}</select></label>
      <label>Wallboard rotation (s)<input type="number" min={15} max={120} value={config.rotation}
        onChange={e=>setConfig({...config,rotation:Number(e.target.value)})}/></label>
      <label>IANA time zone<input value={config.timezone} onChange={e=>setConfig({...config,timezone:e.target.value})}/></label>
      {manage&&<label className="noc-check"><input type="checkbox" checked={shared} onChange={e=>setShared(e.target.checked)}/> Shared layout</label>}
    </div>
    <div className="noc-widget-settings">{[...config.panels.map(item=>item.id),...panelIds.filter(id=>!config.panels.some(item=>item.id===id))].map(id=>{
      const placement=config.panels.find(item=>item.id===id);
      return <div key={id}><label className="noc-check"><input type="checkbox" checked={Boolean(placement)} onChange={e=>{
        if(e.target.checked)panel([...config.panels,{id,width:'normal'}]);else panel(config.panels.filter(item=>item.id!==id));
      }}/>{panelTitles[id]}</label>{placement&&<div>
        <button type="button" onClick={()=>change(id,-1)} aria-label={'Move '+panelTitles[id]+' up'}>↑</button>
        <button type="button" onClick={()=>change(id,1)} aria-label={'Move '+panelTitles[id]+' down'}>↓</button>
        <select aria-label={'Width of '+panelTitles[id]} value={placement.width}
          onChange={e=>panel(config.panels.map(item=>item.id===id?{...item,width:e.target.value as PanelSetting['width']}:item))}>
          <option value="normal">Normal</option><option value="wide">Wide</option></select>
      </div>}</div>;
    })}</div>
    {error&&<p role="alert">{error}</p>}
    <div className="noc-dialog-actions"><button onClick={()=>setConfig(defaultSettings)}>Reset suggested layout</button>
      {remove&&<button disabled={busy} onClick={async()=>{try{await remove();}catch(error){setError((error as Error).message);}}}>Delete saved layout</button>}
      {remove&&<button disabled={busy} onClick={()=>void submit(true)}>Update layout</button>}
      <button className="noc-primary" disabled={busy} onClick={()=>void submit(false)}>Save as new layout</button></div>
  </Dialog>;
}

function ActionForm({subject,api,domain,done,close}:{subject:Site|Incident;api:Api;domain:string;done:()=>void;close:()=>void}) {
  const [error,setError]=useState('');
  const [busy,setBusy]=useState(false);
  const submit=async(event:FormEvent<HTMLFormElement>)=>{
    event.preventDefault();setBusy(true);setError('');
    const form=new FormData(event.currentTarget);
    try {
      if('line_id' in subject) {
        const action=(event.nativeEvent as SubmitEvent).submitter?.getAttribute('value')||'acknowledge';
        const body=action==='suppress'?{action,line_id:subject.line_id,domain,seconds:3600,reason:form.get('reason')}:
          {action,line_id:subject.line_id,domain};
        await api('dashboards/incidents/'+subject.id+'/actions',{method:'POST',body:JSON.stringify(body)});
      } else {
        const numeric=(key:string)=>form.get(key)===''?null:Number(form.get(key));
        await api('sites/'+subject.id,{method:'PATCH',body:JSON.stringify({latitude:numeric('latitude'),
          longitude:numeric('longitude'),location_source:form.get('source')||null})});
      }
      done();
    } catch(error){setError((error as Error).message);}
    finally{setBusy(false);}
  };
  return <Dialog title={'line_id' in subject?subject.title:'Location of '+subject.name} close={close}>
    <form className="noc-action-form" onSubmit={submit}>
    {'line_id' in subject?<><p>{subject.gateway} · Line {subject.ordinal}</p>
      <label>Maintenance reason<input name="reason" maxLength={200}/></label>
      <div className="noc-dialog-actions"><button disabled={busy} type="submit" value="acknowledge">Acknowledge</button>
        <button disabled={busy} type="submit" value="suppress">Suppress for one hour</button></div></>:
      <><div className="noc-form-grid"><label>Latitude<input name="latitude" type="number" min={-90} max={90} step="any" defaultValue={subject.latitude??''}/></label>
        <label>Longitude<input name="longitude" type="number" min={-180} max={180} step="any" defaultValue={subject.longitude??''}/></label>
        <label>Source of coordinates<input name="source" maxLength={256} defaultValue={subject.location_source??''}/></label></div>
        <div className="noc-dialog-actions"><button disabled={busy} type="submit">Save location</button></div></>}
      {error&&<p role="alert">{error}</p>}
    </form>
  </Dialog>;
}

function initialQuery() {
  return new URLSearchParams(location.hash.split('?')[1]||'');
}
function queryFrom(filters:Filters,domain:string,period:string,range:[string,string]|null,zone:string) {
  const parameters=new URLSearchParams(Object.entries(filters).filter(([,value])=>value));
  parameters.set('domain',domain);parameters.set('timezone',zone);
  if(range){parameters.set('from',range[0]);parameters.set('to',range[1]);}else parameters.set('period',period);
  return parameters;
}

function Summary({api,user,onWallboard,onExpired}:Props) {
  const initial=useRef(initialQuery()).current;
  const [layouts,setLayouts]=useState<Layout[]>([]);
  const [selected,setSelected]=useState(initial.get('preset')||'operations');
  const [settings,setSettings]=useState(defaultSettings);
  const [filters,setFilters]=useState<Filters>(()=>Object.fromEntries(filterFields.filter(key=>initial.has(key)).map(key=>[key,initial.get(key)!])));
  const [domain,setDomain]=useState(initial.get('domain')||'CS');
  const [period,setPeriod]=useState(initial.get('period')||'24h');
  const [range,setRange]=useState<[string,string]|null>(initial.get('from')&&initial.get('to')?[initial.get('from')!,initial.get('to')!]:null);
  const [snapshot,setSnapshot]=useState<{data:Snapshot;query:string;receivedAt:number}|null>(null);
  const settledRequest=useRef('');
  const [error,setError]=useState('');
  const [notice,setNotice]=useState('');
  const [clock,setClock]=useState(Date.now());
  const [pause,setPause]=useState(false);
  const [refresh,setRefresh]=useState(0);
  const [board,setBoard]=useState<Board|null>(null);
  const [rotate,setRotate]=useState(0);
  const [drill,setDrill]=useState<Drilldown|null>(null);
  const [edit,setEdit]=useState(false);
  const [action,setAction]=useState<Site|Incident|null>(null);
  const [expanded,setExpanded]=useState(false);
  const [custom,setCustom]=useState(false);
  const [sharedStatus,setSharedStatus]=useState(false);
  const zone=settings.timezone;
  const params=queryFrom(filters,domain,period,range,zone);
  const isHistory=Boolean(range)||period==='yesterday';
  const query=params.toString();
  const data=snapshot?.query===query?snapshot.data:null;
  const current=layouts.find(layout=>layout.id===selected);
  const wallboardPanels=layouts.find(layout=>layout.id===['wallboard','sim','sms','network','server'][rotate%5])?.settings.panels||defaultSettings.panels;
  const panels=board?wallboardPanels:settings.panels;
  const [trend,setTrend]=useState<{scope:string;points:(number|null)[][]}>({scope:'',points:[]});
  useEffect(()=>{
    if(!data)return;
    const values=data.metrics.map(metric=>metric.value);
    setTrend(old=>({scope:query,points:[...(old.scope===query?old.points.slice(-23):[]),values]}));
  },[data,query]);

  useEffect(()=>{
    let active=true;
    api<{items:Layout[]}>('dashboards/layouts').then(result=>{
      if(!active)return;
      setLayouts(result.items);
      const preset=result.items.find(item=>item.id===(initial.get('preset')||'operations'));
      if(preset)setSettings(preset.settings);
    }).catch(error=>{if(active)setNotice(error.message);});
    return ()=>{active=false;};
  },[api,initial]);

  useEffect(()=>{
    if(board)return;
    const search=new URLSearchParams(query);search.set('preset',selected);
    history.replaceState(null,'','#dashboard?'+search);
  },[query,selected,board]);

  const expire=useCallback(()=>{
    setSnapshot(null);setBoard(null);setDrill(null);setAction(null);setError('');
    onWallboard(false);onExpired();
  },[onWallboard,onExpired]);

  useEffect(()=>{
    let stopped=false;
    let running=false;
    const controller=new AbortController();
    const requestKey=JSON.stringify([query,board?.id,refresh]);
    const fetchData=async()=>{
      if(running)return;
      running=true;
      const signal=AbortSignal.any([controller.signal,AbortSignal.timeout(10000)]);
      try {
        let snapshot:Snapshot;
        if(board) {
          const answer=await fetch('/api/v1/dashboards/summary?'+query,{signal,headers:{'X-GoIP-Wallboard':board.token}});
          if(answer.status===401){if(!stopped)expire();return;}
          if(!answer.ok)throw new Error('Wallboard data is unavailable');
          snapshot=await answer.json() as Snapshot;
        }else{
          snapshot=await api<Snapshot>('dashboards/summary?'+query,{signal});
        }
        if(!stopped){setSnapshot({data:snapshot,query,receivedAt:Date.now()});setError('');}
      }catch(error){
        if(!stopped){setError(signal.aborted?'The snapshot request timed out':(error as Error).message);
          if((error as {status?:number}).status===403)setSnapshot(null);}
      }finally{running=false;if(!stopped)settledRequest.current=requestKey;}
    };
    if(!pause||settledRequest.current!==requestKey)void fetchData();
    const id=!pause&&!isHistory?window.setInterval(fetchData,settings.refresh*1000):null;
    return ()=>{stopped=true;controller.abort();if(id!==null)clearInterval(id);};
  },[query,api,board,pause,refresh,settings.refresh,isHistory,expire]);

  const hasSnapshot=data!==null;
  useEffect(()=>{
    if (!hasSnapshot||board||pause||isHistory||typeof EventSource==='undefined') return;
    const events=new EventSource('/api/v1/dashboards/events?'+query);
    events.addEventListener('refresh',()=>setRefresh(value=>value+1));
    return ()=>events.close();
  },[hasSnapshot,board,pause,isHistory,query]);

  useEffect(()=>{
    const tick=setInterval(()=>setClock(Date.now()),1000);
    return ()=>clearInterval(tick);
  },[]);
  useEffect(()=>{
    if(!board)return;
    const delay=Math.max(0,new Date(board.expires_at).getTime()-Date.now());
    const id=setTimeout(expire,delay);
    return ()=>clearTimeout(id);
  },[board,expire]);
  useEffect(()=>{
    if(!board||pause)return;
    const id=setInterval(()=>setRotate(index=>(index+1)%5),settings.rotation*1000);
    return ()=>clearInterval(id);
  },[board,pause,settings.rotation]);

  async function toggleWallboard() {
    setNotice('');
    if(board) {
      const id=board.id;
      setBoard(null);setSnapshot(null);setRotate(0);setPause(false);onWallboard(false);
      if(document.fullscreenElement)await document.exitFullscreen().catch(()=>undefined);
      await api('dashboards/wallboard-sessions/'+id+'/revoke',{method:'POST',body:'{}'}).catch(error=>setNotice(error.message));
      return;
    }
    const token=Array.from(crypto.getRandomValues(new Uint8Array(32)),byte=>byte.toString(16).padStart(2,'0')).join('');
    try {
      const response=await api<Omit<Board,'token'>>('dashboards/wallboard-sessions',{method:'POST',
        body:JSON.stringify({seconds:1800,filters:Object.fromEntries(Object.entries(filters).filter(([,value])=>value)),token})});
      setSnapshot(null);setPause(false);setBoard({...response,token});setRotate(0);onWallboard(true);
      const entry=document.getElementById('workspace');
      if(entry?.requestFullscreen)await entry.requestFullscreen().catch(()=>undefined);
    } catch(error){setNotice((error as Error).message);}
  }
  useEffect(()=>{
    if(!board)return;
    const keyboard=(event:KeyboardEvent)=>{
      if(event.key==='ArrowRight')setRotate(index=>(index+1)%5);
      else if(event.key==='ArrowLeft')setRotate(index=>(index+4)%5);
      else if(event.key===' ') {event.preventDefault();setPause(value=>!value);}
    };
    document.addEventListener('keydown',keyboard);
    return ()=>document.removeEventListener('keydown',keyboard);
  },[board]);

  const inspect:Inspect=(dataset,item,title,state)=>{if(!board)setDrill({dataset,item,title,state});};
  const choose=(id:string)=>{
    const layout=layouts.find(value=>value.id===id);
    if(!layout)return;
    setSelected(id);setSettings(layout.settings);
    if(layout.settings.filters)setFilters(layout.settings.filters);
    if(layout.settings.period){setPeriod(layout.settings.period);setRange(null);}
    if(layout.settings.domain)setDomain(layout.settings.domain);
  };
  const save=async(config:Settings,name:string,shared:boolean,update:boolean)=>{
    const value={name,shared,settings:{...config,filters:Object.fromEntries(Object.entries(filters).filter(([,value])=>value)),period,domain}};
    const result=await api<Layout>('dashboards/layouts'+(update?'/'+current?.id:''),{
      method:update?'PATCH':'POST',body:JSON.stringify(update?{...value,revision:current?.revision}:value)});
    setLayouts(values=>[...values.filter(item=>item.id!==result.id),result]);
    setSelected(result.id);setSettings(result.settings);
    localStorage.setItem('goip.start.'+user.id,config.start_page);
    setEdit(false);setNotice('Layout saved');
  };
  const remove=async()=>{
    await api('dashboards/layouts/'+current?.id,{method:'DELETE',body:JSON.stringify({revision:current?.revision})});
    setLayouts(values=>values.filter(item=>item.id!==current?.id));choose('operations');setEdit(false);
  };
  const share=async()=>{
    const link=new URL(location.href);
    const query=new URLSearchParams({preset:selected,domain,period});
    if(range){query.set('from',range[0]);query.set('to',range[1]);}
    link.hash='dashboard?'+query;
    try{await navigator.clipboard.writeText(link.href);setNotice('Share link copied');}
    catch{setSharedStatus(true);}
  };
  const updateFilter=(key:string,value:string)=>setFilters(previous=>({...previous,[key]:value}));
  const editRange=(start:string,end:string)=>{setRange([start,end]);setCustom(false);};
  const isAdmin=user.role==='admin';
  const age=data&&snapshot?Math.max(0,Math.floor((clock-snapshot.receivedAt)/1000)):null;
  const blocked=Boolean(error);
  const stale=!pause&&!isHistory&&age!==null&&age>Math.max(15,settings.refresh*3);
  const live=blocked?'Disconnected':pause?'Paused':!data?'Loading':isHistory?'History':stale?'Delayed':'Live';
  const liveClock=data?Date.parse(data.as_of)+(live==='Live'?(age||0)*1000:0):clock;
  const overview=!board&&selected==='operations';
  const consoleView=overview||Boolean(board&&rotate%5===0);
  const title=consoleView?(data?.vowifi_lines===null?'GoIP network':'GSM & VoWiFi'):board?null:'Summary';
  const wallPreset=['Wallboard','SIM operations','SMS operations','Network','Server health'][rotate%5];
  const dateLabel=new Intl.DateTimeFormat('en-GB',{timeZone:zone,dateStyle:'medium',timeStyle:'medium'}).format(clock);
  const component=(id:PanelId,data:Snapshot)=>{
    const readOnly=Boolean(board);
    switch(id){
      case 'reports':
      case 'traffic':return <TrafficChart data={data} reports={id==='reports'} trend={consoleView} zone={zone} inspect={inspect} range={editRange} wallboard={readOnly}/>;
      case 'map':return <CountryMap key={query} countries={overview?data.countries:undefined}><SiteMap key={query} sites={data.sites} cells={data.cell_locations} lines={data.lines} zone={zone}
        changeCode={isAdmin&&!board?async (row:CellEstimate,plmn:string|null)=>{
          await api('dashboards/cell-operator',{method:'POST',body:JSON.stringify({line_id:row.line_id,operator:row.operator,plmn})});
          setRefresh(value=>value+1);
        }:undefined}
        inspect={inspect} gateways={data.gateways} wallboard={readOnly} select={id=>updateFilter('site_id',id)} edit={isAdmin?setAction:undefined}/></CountryMap>;
      case 'network':return <Registration lines={data.lines} inspect={inspect} wallboard={readOnly}/>;
      case 'matrix':return <GridMatrix data={data} zone={zone} inspect={inspect} wallboard={readOnly}/>;
      case 'vowifi':return <VirtualLines lines={data.vowifi_lines||[]} inspect={inspect} wallboard={readOnly} zone={zone}/>;
      case 'topology':return consoleView?<RouteGraph key={query} now={liveClock} data={data} inspect={inspect} wallboard={readOnly} signal={line=><Signal signal={line.signal}/>}/>:<Topology data={data} inspect={inspect} wallboard={readOnly} zone={zone}/>;
      case 'sources':return <SourceList data={data} wallboard={readOnly} inspect={inspect}/>;
      case 'queue':return <QueueBars counts={data.queue_counts} inspect={inspect} wallboard={readOnly}/>;
      case 'incidents':return <IncidentList items={data.incidents} lines={data.lines} inspect={inspect} wallboard={readOnly} manage={user.role!=='viewer'} action={setAction} zone={zone}/>;
      case 'events':return <Timeline data={data} zone={zone} wallboard={readOnly} inspect={inspect}/>;
      case 'services':return <ul className="noc-services">{data.services.filter(item=>!overview||!item.transport).map(item=><li key={item.label}>
        <div><strong>{item.label}</strong>{item.detail&&<small>{item.detail}</small>}</div><span className={'noc-state-label '+item.tone}>{item.status}</span>
      </li>)}</ul>;
    }
  };

  return <article data-live={live==='Live'} className={'noc theme-'+settings.theme+(board?' noc-wallboard':'')+(consoleView?' noc-console':'')+(overview?' noc-home':'')} aria-labelledby="noc-title">
    <header className="noc-head">
      <div><h1 id="noc-title">{consoleView&&<><span className="noc-brand">Network operations</span>{' '}</>}{title||wallPreset}</h1><p>{board?'OpenGoIP':data?.effective_scope==='all'?'All permitted inventory':'Assigned groups'} <span>·</span> {domainNames[domain]} <span>·</span> {zone}</p></div>
      <div className="noc-head-right"><div role="status" className={'noc-live'+(live==='Live'?' active':stale||blocked?' delayed':'')}>{live}</div>
        {board?<><time>{dateLabel} · {zone}</time><button onClick={()=>setRotate(index=>(index+1)%5)}>Next preset</button></>:
          <>{consoleView&&<time className="noc-clock">{dateLabel.split(', ').at(-1)} <small>{zone}</small></time>}<button onClick={()=>void share()}>Share</button></>}
        <button onClick={()=>setPause(value=>!value)}>{pause?'Resume':'Pause'}</button>
        <button className="noc-primary" onClick={()=>void toggleWallboard()}>{board?'Exit wallboard':'Wallboard'}</button>
      </div>
    </header>
    {!board&&<><nav className="noc-tabs" aria-label="Summary layouts"><div className="noc-presets">{layouts.filter(item=>item.builtin&&item.id!=='wallboard').map(layout=>
      <button type="button" key={layout.id} aria-pressed={selected===layout.id} onClick={()=>choose(layout.id)}><PresetIcon id={layout.id}/>{layout.name}</button>)}</div>
      <div className="noc-tabs-end">{layouts.some(item=>!item.builtin)&&<select aria-label="Saved layouts" value={current?.builtin?'':selected} onChange={e=>choose(e.target.value)}>
        <option value="">Saved layouts</option>{layouts.filter(item=>!item.builtin).map(layout=><option key={layout.id} value={layout.id}>{layout.name}</option>)}</select>}
        <button type="button" onClick={()=>setEdit(true)}>Edit layout</button></div>
    </nav><div className="noc-toolbar">
      {([['site_id','Site','All sites'],['group_id','Group','All groups'],['device_id','Gateway','All gateways']] as const).map(([key,title,all])=>
        <label key={key}>{title}<select aria-label={title} value={filters[key]||''} onChange={e=>updateFilter(key,e.target.value)}>
          <option value="">{all}</option>{(snapshot?.data.options?.[key]||[]).map(([id,title])=><option value={id} key={id}>{title}</option>)}</select></label>)}
      <label>Registration<select aria-label="Registration" value={domain} onChange={e=>setDomain(e.target.value)}>{Object.entries(domainNames).map(([domain,name])=><option key={domain} value={domain}>{name}</option>)}</select></label>
      <label>Period<select aria-label="Period" value={range?'custom':period} onChange={e=>{
        if(e.target.value==='custom')setCustom(true);else{setPeriod(e.target.value);setRange(null);}
      }}>{periods.map(period=><option key={period} value={period}>{period==='today'?'Today':period==='yesterday'?'Yesterday':period}</option>)}<option value="custom">Custom</option></select></label>
      <button type="button" aria-expanded={expanded} onClick={()=>setExpanded(value=>!value)}>More filters</button>
      <button type="button" className="noc-refresh" onClick={()=>setRefresh(value=>value+1)}>Refresh</button>
      <a className="noc-download" href={'/api/v1/dashboards/export?'+query} aria-label="Download CSV">CSV</a>
      <button type="button" disabled={!data} aria-label="Download KPI summary PNG" onClick={()=>data&&saveSummaryImage(data,zone)}>PNG</button>
      <button type="button" disabled={!data} aria-label={overview?'Download dashboard PDF':'Print or save as PDF'} onClick={event=>{
        const element=event.currentTarget.closest('article');
        if(overview&&element)void saveConsolePDF(element).catch(()=>window.print());
        else window.print();
      }}>PDF</button>
    </div>
    {expanded&&<div className="noc-extra-filters">{([['home_plmn','Home PLMN'],['serving_plmn','Serving PLMN'],['rat','RAT'],['model','Model'],
      ['firmware','Firmware'],['profile_id','Device profile ID'],['line_id','Line ID']] as const).map(([key,title])=>
      <label key={key}>{title}<input value={filters[key]||''} onChange={e=>updateFilter(key,e.target.value)}/></label>)}
      <label>SIM source<select value={filters.source_id||''} onChange={e=>updateFilter('source_id',e.target.value)}><option value="">All</option>
        {(snapshot?.data.options?.source_id||[]).map(([key,title])=><option key={key} value={key}>{title}</option>)}</select></label>
      <label>Provider type<select value={filters.source||''} onChange={e=>updateFilter('source',e.target.value)}><option value="">All</option>
        {Object.entries(providerNames).map(([key,title])=><option key={key} value={key}>{title}</option>)}</select></label>
      <label>Roaming<select value={filters.roaming||''} onChange={e=>updateFilter('roaming',e.target.value)}><option value="">All</option>
        {['home','roaming','unknown','conflict'].map(value=><option key={value}>{value}</option>)}</select></label>
      <label>Line state<select value={filters.status||''} onChange={e=>updateFilter('status',e.target.value)}><option value="">All</option>
        {['registered_home','registered_roaming','registered','searching','denied','not_registered','unknown'].map(value=><option key={value} value={value}>{label(value)}</option>)}</select></label>
      <button onClick={()=>setFilters({})}>Clear filters</button></div>}</>}
    {live==='Live'&&<div className="noc-refresh-track" aria-hidden="true">
      <i key={data?.snapshot_id} style={{animationDuration:settings.refresh+'s'}}/></div>}
    <p className="noc-asof"  data-snapshot={data?.snapshot_id}>
      {data?'Snapshot '+time(data.as_of,zone,true)+' · '+(age!==null&&age>=60?Math.floor(age/60)+' min':age+' s')+' ago':'Waiting for snapshot'}
      {!board&&data&&<span className="noc-interval">{time(data.window.from,zone,true)} – {time(data.window.to,zone,true)} · {zone}</span>}
      {Object.keys(data?.applied_filters||{}).length>0?' · '+Object.keys(data?.applied_filters||{}).length+' active filters':''}
      {board?' · Session expires '+time(board.expires_at,zone):''}
    </p>
    {notice&&<p className="noc-notice" role="status">{notice} <button onClick={()=>setNotice('')}>Dismiss</button></p>}
    {blocked&&<p className="noc-notice problem" role="alert">{error}. {data?'Showing the last successful snapshot.':'No snapshot is available.'}</p>}
    {stale&&!blocked&&<p className="noc-notice problem" role="status">Live updates are delayed. Showing the last successful snapshot.</p>}
    {data&&<p className="noc-print-scope">{printScope(data,zone)}</p>}
    {isHistory&&<p className="noc-history-note">Traffic and events use the selected window. Inventory and status use the latest observation.</p>}
    {board&&data&&<div className={'noc-wall-alert'+(data.incidents.some(item=>item.severity==='critical'&&!item.suppressed)?' critical':'')} role="status"><strong>{data.incidents.filter(item=>item.severity==='critical'&&!item.suppressed).length} critical incidents</strong>
      <span>{data.incidents.find(item=>item.severity==='critical'&&!item.suppressed)?.title||'No active critical evidence'}</span></div>}
    {data?<><div className="noc-metrics" aria-label="Operational indicators">{data.metrics.map((item,index)=><MetricTile
      key={item.metric_id} samples={trend.scope===query?trend.points.map(row=>row[index]):[]} item={item} index={index} points={data.series} inspect={inspect} wallboard={Boolean(board)}/>)}</div>
      <div className={'noc-grid'+(consoleView?' noc-overview-grid':'')+(data.vowifi_lines===null?' no-ims':'')}>
        {consoleView&&<Connections services={data.services} inspect={inspect} wallboard={Boolean(board)}/>}
        {panels.filter(panel=>panel.id!=='vowifi'||data.vowifi_lines!==null).map(panel=><Panel key={panel.id} id={panel.id} width={panel.width}
        title={overview&&panel.id==='map'&&data.countries?'Network geography':undefined}
        subtitle={panel.id==='traffic'||panel.id==='reports'?range?'Historical window':period:panel.id==='network'||panel.id==='map'?'GoIP · '+domainNames[data.domain]:
          panel.id==='vowifi'?'IMS · '+data.vowifi_lines?.filter(line=>line.state==='registered').length+' / '+data.vowifi_lines?.length+' registered':
          panel.id==='topology'?data.lines.length+' GoIP'+(consoleView&&data.vowifi_lines?' · '+data.vowifi_lines.length+' VoWiFi':''):panel.id==='matrix'?data.gateways.length+(data.gateways.length===1?' gateway':' gateways'):
          panel.id==='events'?'Latest first':undefined}>
        {component(panel.id,data)}
      </Panel>)}</div></>:!blocked&&<div className="loading" role="status">Loading dashboard…</div>}
    {drill&&<Drill target={drill} params={params} zone={zone} api={api} close={()=>setDrill(null)}/>}
    {edit&&<LayoutEditor settings={settings} current={current} manage={isAdmin} save={save} close={()=>setEdit(false)}
      remove={current&&!current.builtin&&(current.owned&&(!current.shared||isAdmin)||current.shared&&isAdmin)?remove:undefined}/>}
    {action&&<ActionForm subject={action} api={api} domain={domain} close={()=>setAction(null)}
      done={()=>{setAction(null);setRefresh(value=>value+1);}}/>}
    {custom&&<Dialog title="Historical interval" close={()=>setCustom(false)}>
      <form className="noc-action-form" onSubmit={event=>{
        event.preventDefault();const form=new FormData(event.currentTarget);
        const start=new Date(String(form.get('start'))+'Z'),end=new Date(String(form.get('end'))+'Z');
        if(start<end&&end.getTime()<=Date.now()&&end.getTime()-start.getTime()<=7*86400000){editRange(start.toISOString(),end.toISOString());setNotice('');}
        else setNotice('Select a past interval of up to seven days');
      }}><div className="noc-form-grid"><label>Start (UTC)<input name="start" type="datetime-local" required/></label>
        <label>End (UTC)<input name="end" type="datetime-local" required/></label></div>
        {notice&&<p role="alert">{notice}</p>}<button type="submit">Apply interval</button></form>
    </Dialog>}
    {sharedStatus&&<Dialog title="Share summary" close={()=>setSharedStatus(false)}>
      <label>Link<input readOnly value={location.origin+location.pathname+'#dashboard?'+new URLSearchParams({preset:selected,period,domain})}/></label>
    </Dialog>}
  </article>;
}

declare global {
  interface Window { GoIPSummary?: { mount:(target:HTMLElement,props:Props)=>()=>void; mountRecords:typeof mountRecords }; }
}

window.GoIPSummary={
  mountRecords,
  mount(target,props){
    const root=createRoot(target);
    root.render(<Summary {...props}/>);
    return ()=>root.unmount();
  },
};
