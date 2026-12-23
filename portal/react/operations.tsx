import {useState} from 'react';
import type {ReactNode} from 'react';
import type {Inspect, Line, Service, Snapshot, VirtualLine} from './types';
import {label,providerNames,registrationLabel,registrationStatus,time} from './types';

const symbols={
  bank:'M3 3h18v8H3zM3 13h18v8H3zM6 7h1m3 0h1m-5 10h1m3 0h1',
  sim:'M6 2h8l5 5v15H5V2zM8 11h8v7H8zM12 11v7m-4-3h8',
  radio:'M8 21l4-13 4 13M9 17h6M8 5a5 5 0 0 0 0 7m8-7a5 5 0 0 1 0 7M5 2a9 9 0 0 0 0 13M19 2a9 9 0 0 1 0 13M11.5 8h1',
  globe:'M22 12a10 10 0 1 1-20 0 10 10 0 0 1 20 0M2 12h20M12 2c-6 5-6 15 0 20 6-5 6-15 0-20',
  wifi:'M2 8q10-9 20 0M5 12q7-7 14 0M8 16q4-4 8 0M11 20h2',
  ims:'M3 17h15a4 4 0 0 0 0-8A7 7 0 0 0 5 9a4 4 0 0 0-2 8M9 21h6m-3-4v4',
  home:'M3 3h7v7H3zM14 3h7v7h-7zM3 14h7v7H3zM14 14h7v7h-7z',
  sms:'M3 4h18v13H9l-5 4v-4H3zM7 9h10m-10 4h6',
  pulse:'M2 12h5l3-9 4 18 3-9h5',
};

function Icon({name}:{name:keyof typeof symbols}) {
  return <svg viewBox="0 0 24 24" fill="none" stroke="currentColor" strokeWidth="1.7" strokeLinecap="round" strokeLinejoin="round" aria-hidden="true">
    <path d={symbols[name]}/></svg>;
}

export function PresetIcon({id}:{id:string}) {
  return <Icon name={id==='operations'?'home':id==='network'?'radio':id==='server'?'pulse':id==='sms'?'sms':'sim'}/>;
}

function nodeTone(state:string) {
  if(['registered','registered_home','registered_roaming','matching'].includes(state))return 'up';
  if(['denied','failed','mismatch','not_registered'].includes(state))return 'down';
  return ['waiting','queued','searching','ike','stopping','pending'].includes(state)?'pending':'quiet';
}

function Node({icon,name,detail,tone,markers}:{icon:keyof typeof symbols;name:string;detail:ReactNode;tone:string;markers?:ReactNode}) {
  return <span className={'flow-node '+tone}>
    <i><Icon name={icon}/>{markers}</i><strong title={name}>{name}</strong><span>{detail}</span>
  </span>;
}

function sourceName(line:Line|VirtualLine) {
  return line.source_label||(line.source&&providerNames[line.source])||('assigned' in line&&!line.assigned?'Unassigned':'Unknown source');
}

function elapsed(from:string,now:number) {
  const age=Math.max(0,Math.floor((now-Date.parse(from))/1000));
  return age<60?age+'s':age<3600?Math.floor(age/60)+'m '+age%60+'s':Math.floor(age/3600)+'h '+Math.floor(age%3600/60)+'m';
}

export function RoamingBadge({line,now}:{line:Line;now?:number}) {
  if(!line.enabled||!line.roaming_badge)return null;
  const stale=line.roaming_badge==='stale';
  const at=line.roaming_observed_at;
  const title=[stale?'Roaming last observed':'Roaming',stale&&at&&now&&elapsed(at,now)+' ago',
    'Serving PLMN '+(line.serving_plmn||'unknown'),'Home operator '+(line.home_operator||line.home_plmn||'unknown'),
    line.roaming_domain,line.roaming_source,at].filter(Boolean).join(' · ');
  return <b className={'noc-r '+line.roaming_badge} title={title} aria-label={title}>R</b>;
}

export function PacketBadges({line}:{line:Line}) {
  if(!line.enabled||(!line.packet_attached&&!line.pdp_active))return null;
  return <span className="noc-packet-badges">
    {line.packet_attached&&<b title="GPRS attached" aria-label="GPRS attached">GPRS</b>}
    {line.pdp_active&&<b className="noc-pdp" title="PDP context active" aria-label="PDP context active">PDP</b>}
  </span>;
}

function expires(until:string,now:number) {
  const left=Math.max(0,Math.ceil((Date.parse(until)-now)/1000));
  return Math.floor(left/60)+':'+String(left%60).padStart(2,'0');
}

export function RouteGraph({data,inspect,wallboard,signal,now}:{data:Snapshot;now:number;inspect:Inspect;wallboard:boolean;signal:(line:Line)=>ReactNode}) {
  const [offset,setOffset]=useState(0);
  const attention=new Set(data.incidents.filter(item=>!item.suppressed).map(item=>item.line_id));
  const virtual=data.vowifi_lines||[];
  const physical=[...data.lines].sort((a,b)=>Number(attention.has(b.id))-Number(attention.has(a.id)));
  const paths:(VirtualLine|Line)[]=[...physical.slice(0,2),...virtual.slice(0,1),...physical.slice(2),...virtual.slice(1)];
  if(!paths.length)return <p className="noc-empty">No lines match this scope.</p>;
  const start=offset<paths.length?offset:0;
  const routes=paths.slice(start,start+3);
  const shared=routes.length===3&&routes[0].source_id&&routes.every(r=>r.source_id===routes[0].source_id);
  return <div className="flow-map">
    <ul className={'noc-route-list flow-list'+(shared?' common-source':'')}>
      {routes.map((line,index)=>{
        const ims='assigned' in line;
        const assigned=ims?line.assigned:line.desired==='bound';
        const state=ims?line.state:registrationStatus(line);
        const end=nodeTone(state);
        const binding=ims?(assigned?'assigned':'unassigned'):line.binding;
        const source=ims?(assigned?'assigned':'quiet'):nodeTone(binding);
        const dataset=ims?'vowifi':'lines';
        const slot=line.bank_slot?'Slot '+line.bank_slot:assigned?'Assigned SIM':'SIM';
        const card=line.home_operator&&assigned&&!wallboard?line.home_operator:slot;
        const seen=!ims&&line.slot_last_seen;
        const status=label(binding);
        return <li key={dataset+(ims?line.id||line.name:line.id)}>
          {shared&&index!==1&&<svg className={'branch '+source} viewBox="0 0 100 100" preserveAspectRatio="none" aria-hidden="true">
            <path vectorEffect="non-scaling-stroke" d="M0 100 C58 100 42 0 100 0"/>
            <path className="branch-flow" pathLength="100" vectorEffect="non-scaling-stroke" d="M0 100 C58 100 42 0 100 0"/>
          </svg>}
          <button type="button" className="flow-path" disabled={wallboard} onClick={()=>inspect(dataset,line.id,ims?'VoWiFi line':'GoIP line')}>
            <Node icon="bank" name={wallboard&&ims?'SIM source':sourceName(line)} detail={line.source?providerNames[line.source]:'—'} tone="quiet"/>
            <Node icon="sim" name={card} detail={<span title={seen?status+' · Last slot report '+seen:status}>
              {card!==slot?slot+' · ':''}{status}</span>} tone={source}/>
            <Node icon={ims?'wifi':'radio'} name={ims?line.name:line.gateway} markers={!ims&&<PacketBadges line={line}/>}
              detail={ims?'Virtual line':<>{line.channel?'Channel '+line.channel:'Line '+line.ordinal}
                {!wallboard&&line.observed_at&&<span className="flow-age" title="Time since registration report"> · {elapsed(line.observed_at,now)}</span>}</>} tone={end}/>
            <Node icon={ims?'ims':'globe'} name={ims?'IMS':line.serving_operator||line.serving_plmn||'Unknown PLMN'}
              markers={!ims&&<RoamingBadge line={line} now={now}/>}
              detail={<><span title={!ims&&state==='registered'?'Registered · roaming unknown':label(state)}>
                {state==='registered_roaming'?'Registered':registrationLabel(state)}</span>
                {ims&&line.expires_at&&<span className="flow-age"> · SIP {expires(line.expires_at,now)}</span>}
                {!ims&&signal(line)}</>} tone={end}/>
          </button>
        </li>;
      })}
    </ul>
    {!wallboard&&<div className="noc-panel-actions">
      <button onClick={()=>inspect('lines',undefined,'GoIP lines')}>GoIP lines · {physical.length}</button>
      {data.vowifi_lines&&<button onClick={()=>inspect('vowifi',undefined,'VoWiFi lines')}>VoWiFi lines · {virtual.length}</button>}
      {paths.length>3&&<button type="button" onClick={()=>setOffset(start+3<paths.length?start+3:0)}>
        {start+1}–{start+routes.length} of {paths.length} · {start+3<paths.length?'Next':'First'} routes</button>}
    </div>}
  </div>;
}

export function VirtualLines({lines,inspect,wallboard,zone}:{lines:VirtualLine[];inspect:Inspect;wallboard:boolean;zone:string}) {
  if(!lines.length)return <p className="noc-empty">No VoWiFi lines in this scope.</p>;
  const rows=lines.slice(0,wallboard?3:4);
  return <>
    <div className="ims-list">
      {rows.map(line=><button className="ims-line" type="button" disabled={wallboard} key={line.id||line.name}
        onClick={()=>inspect('vowifi',line.id,'VoWiFi line')}>
        <Icon name="wifi"/>
        <span><strong>{line.name}</strong>{!wallboard&&<>
          <small className="ims-operator">{[line.home_operator,line.bank_slot?'Slot '+line.bank_slot:null].filter(Boolean).join(' · ')}</small>
          <small>{sourceName(line)}</small></>}</span>
        <span><b className={nodeTone(line.state)}>{label(line.state)}</b>
          {line.expires_at?<small>SIP until {time(line.expires_at,zone,true)}</small>:
            line.updated_at&&<small>Updated {time(line.updated_at,zone,true)}</small>}</span>
      </button>)}
    </div>
    {!wallboard&&<div className="noc-panel-actions"><button onClick={()=>inspect('vowifi',undefined,'VoWiFi lines')}>View all {lines.length} lines</button></div>}
  </>;
}

export function Connections({services,inspect,wallboard}:{services:Service[];inspect:Inspect;wallboard:boolean}) {
  return <section className="noc-panel panel-links" aria-label="Gateway connections">
    <header><h2>Gateway connections</h2></header>
    <div className="link-gauges">{services.filter(item=>item.transport).map(item=>{
      const progress=item.total&&item.online!==undefined?100*item.online/item.total:null;
      return <button type="button" disabled={wallboard} key={item.label} className={item.tone}
        title={item.status} aria-label={item.label+' · '+item.status} onClick={()=>inspect('gateways',undefined,item.label+' connections',item.transport)}>
        <svg viewBox="0 0 100 76" aria-hidden="true">
          <path d="M14 68A40 40 0 1 1 86 68"/>
          {progress!==null&&<path d="M14 68A40 40 0 1 1 86 68" pathLength="100" strokeDasharray={progress+' 100'}/>}
          <text x="50" y="58">{item.total?item.online+' / '+item.total:'N/A'}</text>
        </svg><span>{item.label}</span>
      </button>;
    })}</div>
  </section>;
}
