import {useState, type ReactNode} from 'react';
import type {Inspect, Line, Service, Snapshot, VirtualLine} from './types';
import {label,providerNames,registrationLabel,registrationStatus,time} from './types';

const symbols={
  bank:'M3 3h18v8H3zM3 13h18v8H3zM6 7h1m3 0h1m-5 10h1m3 0h1',
  chip:'M5 5h14v14H5zM9 9h6v6H9zM9 2v3m6-3v3M9 19v3m6-3v3M2 9h3m-3 6h3m14-6h3m-3 6h3',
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
    <i><Icon name={icon}/></i>
    <span className="flow-copy"><strong title={name}>{name}</strong><span>{detail}</span></span>
    {markers}
  </span>;
}

function sourceName(line:Line|VirtualLine) {
  return line.source_label||(line.source&&providerNames[line.source])||('assigned' in line&&!line.assigned?'Unassigned':'Unknown source');
}

function elapsed(from:string,now:number) {
  const age=Math.max(0,Math.floor((now-Date.parse(from))/1000));
  return age<60?age+'s':age<3600?Math.floor(age/60)+'m '+age%60+'s':Math.floor(age/3600)+'h '+Math.floor(age%3600/60)+'m';
}

function networkTitle(line:Line) {
  const d=line.roaming_detail;
  return ['Serving PLMN '+(line.serving_plmn||'unknown'),'Home PLMN '+(line.home_plmn||'unknown'),
    'Home operator '+(line.home_operator||'unknown'),line.roaming_domain,line.roaming_source,
    d?.kind==='plmn'&&(d.basis==='equivalent_home_plmn'?'Equivalent home PLMN':'IMSI / PLMN'),
    d?.kind==='plmn'&&(d.source||'Modem')+' · '+label(d.modem),line.roaming_observed_at]
    .filter((item,i,all)=>item&&all.indexOf(item)===i).join(' · ');
}

export function RoamingBadge({line,now}:{line:Line;now?:number}) {
  if(!line.enabled)return null;
  if(!line.roaming_badge){
    const detail=line.roaming_detail;
    if(registrationStatus(line)!=='registered')return null;
    if(detail?.kind!=='packet')return <b className="noc-roam-detail unconfirmed" title="Roaming unknown" aria-label="Roaming unknown">?</b>;
    const title=['Packet roaming',detail.domain,detail.source,detail.observed_at,networkTitle(line),'Voice roaming unknown'].join(' · ');
    return <b className="noc-roam-detail packet" title={title} aria-label={title}>R {detail.domain}</b>;
  }
  const stale=line.roaming_badge==='stale';
  const at=line.roaming_observed_at;
  const title=[stale?'Roaming last observed':'Roaming',stale&&at&&now&&elapsed(at,now)+' ago',
    networkTitle(line)].filter(Boolean).join(' · ');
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

type Route = Line|VirtualLine;
const routeNames=new Intl.Collator('en',{numeric:true,sensitivity:'base'});
const sourceOrder=['dbl_sim_bank','software_sim','pcsc_reader','gateway_local'];

function compareRoutes(a:Route,b:Route) {
  const rank=(r:Route)=>r.source&&sourceOrder.includes(r.source)?sourceOrder.indexOf(r.source):sourceOrder.length;
  const destination=(r:Route)=>'gateway' in r?r.gateway:r.name;
  return rank(a)-rank(b)||routeNames.compare(a.source_label||'',b.source_label||'')||
    routeNames.compare(a.source_id||'',b.source_id||'')||
    (a.bank_slot??Number.MAX_SAFE_INTEGER)-(b.bank_slot??Number.MAX_SAFE_INTEGER)||routeNames.compare(destination(a),destination(b))||
    ('ordinal' in a?a.ordinal:0)-('ordinal' in b?b.ordinal:0)||routeNames.compare(a.id||'',b.id||'');
}

export function RouteGraph({data,inspect,wallboard,signal,now}:{data:Snapshot;now:number;inspect:Inspect;wallboard:boolean;signal:(line:Line)=>ReactNode}) {
  const [filter,setFilter]=useState('All');
  const [search,setSearch]=useState('');
  const virtual=data.vowifi_lines||[];
  const routes=[...data.lines,...virtual].sort(compareRoutes);
  if(!routes.length)return <p className="noc-empty">No lines match this scope.</p>;
  const attention=new Set(data.incidents.filter(item=>!item.suppressed).map(item=>item.line_id));
  const groups:Record<string,(line:Route)=>boolean>={
    All:()=>true,
    Registered:r=>'assigned' in r?r.state==='registered':registrationStatus(r).startsWith('registered'),
    Roaming:r=>'gateway' in r&&r.enabled&&(r.roaming_badge==='current'||r.roaming_detail?.kind==='packet'),
    'Needs review':r=>'assigned' in r?r.state!=='registered':attention.has(r.id)||!registrationStatus(r).startsWith('registered')||
      r.binding==='mismatch'||r.policy_blocked,
    GPRS:r=>'gateway' in r&&r.enabled&&r.packet_attached===true,
    PDP:r=>'gateway' in r&&r.enabled&&r.pdp_active===true,
  };
  const query=search.trim().toLowerCase();
  const shown=wallboard?routes:routes.filter(r=>groups[filter](r)&&(!query||
    [sourceName(r),r.bank_slot&&'Slot '+r.bank_slot,r.home_operator,'gateway' in r?
      [r.gateway,'Line '+r.ordinal,r.sim_label,r.channel,r.serving_operator,r.serving_plmn,r.home_plmn].join(' '):'VoWiFi '+r.name]
      .join(' ').toLowerCase().includes(query)));
  const unknown=data.lines.some(line=>registrationStatus(line)==='registered'&&!line.roaming_badge&&!line.roaming_detail);
  const roaming=data.lines.some(line=>line.roaming_badge==='current');
  const packet=data.lines.some(line=>line.roaming_detail?.kind==='packet');
  return <div className="flow-map">
    {!wallboard&&<>
      <div className="flow-controls" role="group" aria-label="Filter routes">
        {Object.entries(groups).map(([key,test])=><button type="button" key={key} aria-pressed={filter===key}
          title={key==='Roaming'?'Confirmed roaming in the selected domain or a packet network':undefined}
          onClick={()=>setFilter(key)}>{key} <b>{routes.filter(test).length}</b></button>)}
        <input type="search" aria-label="Search routes" placeholder="Find SIM, gateway or PLMN" value={search}
          onChange={event=>setSearch(event.target.value)}/>
      </div>
      <div className="flow-head" aria-hidden="true"><span>Source</span><span>SIM / slot</span>
        <span>Gateway / line</span><span>Serving network</span></div>
    </>}
    <ul className="noc-route-list flow-list" aria-label="Routes by SIM source and physical slot" tabIndex={0}>
      {shown.map(line=>{
        const ims='assigned' in line;
        const assigned=ims?line.assigned:line.desired==='bound';
        const state=ims?line.state:registrationStatus(line);
        const end=nodeTone(state);
        const binding=ims?(assigned?'assigned':'unassigned'):line.binding;
        const dataset=ims?'vowifi':'lines';
        const bank=line.source==='dbl_sim_bank';
        const software=line.source==='software_sim';
        const origin=(line.source&&providerNames[line.source])||(assigned?'Unknown source':'Unassigned');
        const slot=bank&&line.bank_slot?'Slot '+line.bank_slot:'';
        const carrier=assigned&&!wallboard?line.home_operator:null;
        const card=slot||(!ims&&!wallboard&&line.sim_label)||carrier||(assigned?'Assigned SIM':'No SIM');
        const status=binding==='matching'?'Matched':label(binding);
        const seen=!ims&&line.slot_last_seen;
        const note=[carrier!==card&&carrier,status].filter(Boolean).join(' · ');
        return <li key={dataset+(ims?line.id||line.name:line.id)} className={!ims&&attention.has(line.id)?'attention':''}>
          <button type="button" className="flow-path" disabled={wallboard} onClick={()=>inspect(dataset,line.id,ims?'VoWiFi line':'GoIP line')}>
            <Node icon={bank?'bank':software?'chip':'sim'} name={origin} tone={bank?'bank':software?'software':'quiet'}
              detail={<span title={line.source_label||undefined}>{line.source_label||'—'}</span>}/>
            <Node icon="sim" name={card} detail={<span title={seen?note+' · Last slot report '+seen:note}>{note}</span>}
              tone={ims?(assigned?'assigned':'quiet'):nodeTone(binding)}/>
            <Node icon={ims?'wifi':'radio'} name={ims?line.name:line.gateway} markers={!ims&&<PacketBadges line={line}/>}
              detail={ims?'Virtual line':<>Line {line.ordinal}{line.channel?' · Channel '+line.channel:''}
                {!wallboard&&line.observed_at&&<span className="flow-age" title="Time since registration report"> · {elapsed(line.observed_at,now)}</span>}</>} tone={end}/>
            <Node icon={ims?'ims':'globe'} name={ims?'IMS':line.serving_operator||line.serving_plmn||'Unknown PLMN'}
              markers={!ims&&<RoamingBadge line={line} now={now}/>}
              detail={<>{!ims&&line.serving_plmn&&line.serving_operator&&<span>{line.serving_plmn} · </span>}
                <span className="flow-registration" title={ims?label(state):(state==='registered'?'Registered · roaming unknown':label(state))+' · '+networkTitle(line)}>
                {state==='registered_roaming'?'Registered':registrationLabel(state)}</span>
                {ims&&line.expires_at&&<span className="flow-age"> · SIP {expires(line.expires_at,now)}</span>}
                {!ims&&signal(line)}</>} tone={end}/>
          </button>
        </li>;
      })}
    </ul>
    {!shown.length&&<p className="noc-empty">No routes match. <button onClick={()=>{setFilter('All');setSearch('');}}>Clear filters</button></p>}
    {!wallboard&&<div className="noc-panel-actions">
      <button onClick={()=>inspect('lines',undefined,'GoIP lines')}>GoIP lines · {data.lines.length}</button>
      {data.vowifi_lines&&<button onClick={()=>inspect('vowifi',undefined,'VoWiFi lines')}>VoWiFi lines · {virtual.length}</button>}
      <span className="flow-key">{shown.length!==routes.length&&<span role="status">{shown.length} of {routes.length} · </span>}
        {[packet&&'R PS / EPS · Packet roaming',roaming&&'R · Roaming',unknown&&'? · Roaming unknown'].filter(Boolean).join('   ')}</span>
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
          <small>{[line.source&&providerNames[line.source],line.source_label].filter(Boolean).join(' · ')||sourceName(line)}</small></>}</span>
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
