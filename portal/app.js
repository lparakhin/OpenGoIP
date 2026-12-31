'use strict';
const $=s=>document.querySelector(s), esc=v=>String(v??'').replace(/[&<>"']/g,c=>({'&':'&amp;','<':'&lt;','>':'&gt;','"':'&quot;',"'":'&#39;'}[c]));
let me=null, csrf='', cache={}, offset=0, search='', requestSerial=0;
let softsimTemplates=[], softsimRows=[];
let simSummaryFilters={};
let summaryEnabled=false, summaryAssets, closeSummary, closeRecords;
const oldSummaryTitle='Platform overview';
const statusNames={unknown:'Unknown',present:'Present',absent:'Empty',on:'On',off:'Off',online:'Online',offline:'Offline',waiting_adapter:'Waiting for adapter',issued:'Grant issued',ready:'Ready',active:'Active',expired:'Expired',revoked:'Closed',queued:'Queued',claimed:'Claimed',dispatching:'Executing',succeeded:'Completed',simulated:'Simulation complete',bound:'Confirmed',registered:'Registered',not_registered:'Not registered',unbound:'Unbound',assignment_requested:'Assign SIM',awaiting_confirmation:'Awaiting gateway confirmation',different_sim:'Different SIM on line',observation_stale:'Gateway report expired',card_unavailable:'Card unavailable',release_requested:'Release requested',released:'Released',sent:'Sent',delivered:'Delivered',failed:'Failed',cancelled:'Cancelled',running:'Running',incoming:'Incoming',outgoing:'Outgoing'};
const labels={reported_capacity:'Physical lines reported',capacity_at:'Line count detected · UTC',capacity_source:'Line count source',simtest:'SIMTEST',gateway_uptime:'Uptime',gateway_boot:'Last boot · UTC',name:'Name',kind:'Type',model:'Model',firmware:'Firmware',host:'Address',serial:'Serial number',reported_serial:'Reported serial number',reported_model:'Reported model',reported_firmware:'Reported firmware',reported_imei:'Modem IMEI',imei_report_source:'IMEI source',imei_reported_at:'IMEI observed at',hardware_reported_at:'Last equipment report',gateway_iccid:'ICCID reported by gateway',gateway_imsi:'IMSI reported by gateway',remote_sim_path:'Remote SIM path',gateway_sim_wire_id:'Remote SIM line ID',bank_sim_wire_id:'Remote SIM slot ID',gateway_sim_seen_at:'Line Remote SIM registration',bank_sim_seen_at:'Slot Remote SIM registration',capacity:'Lines / slots',group_id:'Group',secret_ref:'Secret reference',label:'Label SIM',iccid:'ICCID',imsi:'IMSI',phone:'MSISDN',operator:'Operator override',home_country:'Home country',home_operator:'Home operator',serving_operator:'Serving operator',slot_id:'Slot',sim_id:'SIM',line_id:'GoIP line',device_id:'Device',recipient:'Recipient',text:'Text',command:'Command USSD',timezone:'Time zone',interval_minutes:'Interval, minutes',username:'User',password:'Password',role:'Role',description:'Description',url:'HTTPS URL',wire_id:'Wire ID'};
const specs={
 dashboard:{title:'Platform overview',desc:'Infrastructure status and recent activity.',icon:'grid'},
 gateways:{title:'GoIP gateways',desc:'Gateway inventory, physical lines, and connection status.',table:'devices',filter:'kind=gateway',create:'Add gateway',icon:'device',cols:['name','serial','firmware','model','capacity','transport_state','peer_ip']},
 banks:{title:'SIM Bank',desc:'Remote SIM banks and physical slots.',table:'devices',filter:'kind=simbank',create:'Add SIM Bank',icon:'device',cols:['name','serial','firmware','model','capacity','transport_state','peer_ip']},
 connections:{title:'Device connections',desc:'Registration results and source IP addresses observed by the listeners.',icon:'lines'},
 lines:{title:'GoIP lines',desc:'GSM status, SIM assignments, and Remote SIM registration for each gateway line.',table:'lines',icon:'lines',cols:['device_id','ordinal','wire_id','gsm_state','signal']},
 vowifi:{title:'VoWiFi lines',desc:'Check IMS registration and manage sessions. Use SIM bindings to assign or release a SIM.',icon:'lines'},
 slots:{title:'SIM Bank slots',desc:'Only current card reports supply the identifiers. Open a slot to check an incomplete read.',table:'slots',icon:'grid',cols:['device_id','ordinal','presence']},
 sims:{title:'SIM cards',desc:'Current SIM Bank cards and other configured SIMs.',table:'sims',create:'Add SIM',icon:'sim',cols:['label','iccid','imsi','home_country','home_operator','phone','slot_id','line_id','binding_state','registration_state','serving_operator','enabled']},
 'sim-summary':{title:'SIM summary',desc:'Registration, balances, and scheduled activity.',icon:'sim'},
 softsim:{title:'SoftSIM',desc:'Each virtual card supports both SIM and USIM.',icon:'sim'},
 bindings:{title:'SIM bindings',desc:'Assign SIMs to lines and check their registration status.',table:'bindings',create:'Assign SIM',icon:'link',cols:['sim_id','line_id','desired_state','binding_state','remote_sim_path','registration_state','serving_operator','gateway_observed_at']},
 groups:{title:'Groups',desc:'Shared groups for devices, SIM and contacts.',table:'groups',create:'Create group',icon:'grid',cols:['name','description']},
 messages:{title:'SMS',desc:'Incoming messages, outgoing requests, and delivery results.',table:'messages',create:'Compose SMS',icon:'message',cols:['created_at','direction','line_id','sender','recipient','text','status','delivery_state']},
 ussd:{title:'USSD',desc:'Network requests, balance, and session status.',table:'ussd',create:'New request',icon:'terminal',cols:['created_at','line_id','command','response','status']},
 calls:{title:'Calls',desc:'GoIP and VoWiFi call history, dial tests and scheduled calls.',icon:'clock'},
 remotes:{title:'Remote access',desc:'Open the device web interface through Remote Control.',table:'remotes',create:'Request access',icon:'link',cols:['device_id','status','created_at','expires_at']},
 configs:{title:'Configurations',desc:'Configuration versions and redacted previews.',table:'configs',create:'Import preview',icon:'file',cols:['name','device_id','source','created_at']},
 schedules:{title:'Schedules',desc:'Assignment schedules for SIM. New rules are saved as disabled.',table:'schedules',create:'Create rule',icon:'clock',cols:['name','group_id','timezone','interval_minutes','enabled']},
 contacts:{title:'Contacts',desc:'Address book for messages.',table:'contacts',create:'Add contact',icon:'user',cols:['name','phone','group_id']},
 templates:{title:'SMS templates',desc:'Reusable message templates.',table:'templates',create:'Create template',icon:'file',cols:['name','text','created_at']},
 jobs:{title:'Jobs',desc:'Each action has a separate result and a reason if it is pending.',table:'jobs',icon:'clock',cols:['kind','status','reason','created_at']},
 webhooks:{title:'Integrations',desc:'Event recipients. Outgoing delivery is not implemented yet.',table:'webhooks',create:'Add webhook',icon:'link',cols:['name','url','enabled']},
 server:{title:'Platform server',desc:'Settings, components, and inventory export.',icon:'server'},
 firmware:{title:'Firmware',desc:'Store gateway and SIM Bank packages and create temporary download links for the Upgrade Site field.',icon:'file'},
 pptp:{title:'Device VPN',desc:'Manage PPTP connections for GoIP gateways and SIM Banks.',icon:'link'},
 users:{title:'Users',desc:'User accounts and access roles.',table:'users',create:'Add user',icon:'user',cols:['username','role','enabled','created_at']},
 audit:{title:'Audit log',desc:'User operation history that cannot be changed through the API.',table:'audit',icon:'file',cols:['created_at','actor','action','entity_id']}
};
const captions={multi_imsi:'Card type',observed_imsis:'Observed IMSIs (most recent first)',gateway_report_phase:'Gateway report timing',bank_iccid:'ICCID reported by SIM Bank',bank_imsi:'IMSI reported by SIM Bank',bank_card_reported_at:'Last SIM Bank card report',transport_state:'Connection',peer_ip:'Last source IP',gsm_state:'GSM',ordinal:'№',presence:'Card presence',power:'Power',observed_at:'Last read',identified:'Card identifiers read',enabled:'Enabled',created_at:'Created',expires_at:'Expires',desired_state:'Requested',observed_state:'Observed',binding_state:'Binding status',registration_state:'Cellular registration',gateway_observed_at:'Last gateway report',registration:'Service registrations',last_seen:'Last seen',generation:'Version',direction:'Direction',status:'Result',delivery_state:'Delivery',source:'Source',response:'Response',reason:'Reason',actor:'User',action:'Action',entity_id:'Object'};
Object.assign(captions,{card_identification:'Card identification',observed_at:'Card data updated',remote_sim_status:'Remote SIM connection',remote_sim_seen_at:'Last Remote SIM check-in',observation_source:'Report source'});
Object.assign(captions,{assignment_available:'Can queue assignment',bank_sim_status:'SIM Bank slot connection',
  bank_sim_seen_at:'Last SIM Bank slot check-in',bank_card_updated_at:'Card data updated',bank_card_source:'Card report source',
  bank_card_reported_at:'Identity reported on the current slot connection'});
Object.assign(captions,{signal:'RSSI',cell_info:'Cell ID and LAC',packet_attached:'GPRS attached',ussd_ready:'USSD ready',
  gateway_sim_state:'Remote SIM'});
Object.assign(statusNames,{not_configured:'Not configured',waiting_registration:'Awaiting registration',
  registered_home:'Registered at home',registered_roaming:'Registered while roaming',
  recent_registration:'Recent registration',registration_expired:'Registration expired',disabled:'Disabled',
  starting:'Starting',stopping:'Stopping'});
Object.assign(captions,{forward_failed:'Telegram forwarding',smsc:'Service centre',sender_timestamp:'Reported send time',last_bank_timeout:'Last SIM Bank timeout'});
Object.assign(statusNames,{denied:'Registration denied',submitted:'Submitted',received:'Received',responded:'Responded',waiting:'Awaiting reply',
  modem_not_registered:'Modem · Not registered',modem_registered:'Modem · Registered',modem_unknown:'Modem · Unknown',
  unsupported_encoding:'Unsupported encoding',
  ota_unknown:'USIM result unknown',ota_blocked:'OTA blocked',ota_busy:'USIM busy',
  ota_accepted:'USIM accepted',ota_warning:'USIM warning',ota_failed:'USIM rejected',
  sms_report:'Delivery report',message_waiting:'Message waiting',wap_push:'WAP Push',sim_data:'SIM data',
  notification:'Network notification',gateway_reported:'Delivery report received',awaiting_sim_report:'Waiting for SIM report'});
const smsBenchProfile='ghsfvt-68-2-sms-bench';
const dialBenchProfile='ghsfvt-68-2-dial-bench';
const m26BenchProfile='ghsfvt-68-9-m26-bench';
const goip1Profiles=[smsBenchProfile,dialBenchProfile,m26BenchProfile,dialBenchProfile+'-ogip002',m26BenchProfile+'-ogip002'];
const lineColumns=['device_id','ordinal','gsm_state','signal','serving_operator','pdp_addresses','sim_alias','binding_state','gateway_sim_state','last_seen'];
const lineFields=['device_id','ordinal','cell_info','packet_attached',
  'gateway_sim_wire_id','gateway_sim_seen_at',
  'bank_sim_status','bank_sim_seen_at','bank_card_updated_at','bank_card_source',
  'reported_imei','imei_report_source','imei_reported_at','ussd_ready','wire_id','id'];
const lineLabels={gsm_state:'Cellular registration',pdp_addresses:'IP address',last_seen:'Last GSM report',sim_alias:'Assigned SIM',sim_id:'Assigned SIM'};
const fields={
 devices:[['name','text',true],['kind','kind',true],['model'],['firmware'],['host'],['serial'],['capacity','number',true,16],['group_id','groups'],['secret_ref']],
 sims:[['label','text',true],['iccid'],['imsi'],['phone'],['operator'],['group_id','groups'],['slot_id','slots']],
 bindings:[['sim_id','sims',true],['line_id','lines',true]],messages:[['line_id','lines',true],['recipient','text',true],['text','textarea',true]],
 ussd:[['line_id','lines',true],['command','text',true]],remotes:[['device_id','devices',true]],configs:[['device_id','devices',true],['name','text',true],['text','textarea',true]],
 groups:[['name','text',true],['description','textarea']],schedules:[['name','text',true],['group_id','groups'],['timezone','text',true,'UTC'],['interval_minutes','number',true,60]],
 contacts:[['name','text',true],['phone','text',true],['group_id','groups']],templates:[['name','text',true],['text','textarea',true]],
 webhooks:[['name','text',true],['url','url',true]],users:[['username','text',true],['password','password',true],['role','role',true,'viewer']]
};
function icon(type='grid'){const paths={grid:'M3 3h6v6H3zM15 3h6v6h-6zM3 15h6v6H3zM15 15h6v6h-6z',device:'M4 4h16v16H4zM8 8h8M8 12h8M8 16h3',sim:'M7 3h7l4 4v14H6V3zM9 11h6v6H9z',lines:'M4 6h16M4 12h16M4 18h16M7 3v18',message:'M3 4h18v13H8l-5 4V4z',link:'M10 13a5 5 0 0 0 7 0l3-3a5 5 0 0 0-7-7l-2 2M14 11a5 5 0 0 0-7 0l-3 3a5 5 0 0 0 7 7l2-2',terminal:'M4 5h16v14H4zM7 9l3 3-3 3M13 15h4',file:'M6 3h9l4 4v14H6zM14 3v5h5M9 12h7M9 16h7',clock:'M12 3a9 9 0 1 0 0 18 9 9 0 0 0 0-18M12 7v5l4 2',user:'M8 7a4 4 0 1 0 8 0 4 4 0 0 0-8 0M4 21v-3a8 8 0 0 1 16 0v3',server:'M3 3h18v7H3zM3 14h18v7H3zM7 6h1M7 17h1'};return `<svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="1.5" stroke-linecap="round" stroke-linejoin="round" aria-hidden="true"><path d="${paths[type]||paths.grid}"/></svg>`;}
function requestKey(){return [...crypto.getRandomValues(new Uint8Array(16))].map(x=>x.toString(16).padStart(2,'0')).join('');}
async function api(path,options={}){const res=await fetch('/api/v1/'+path,{...options,headers:{'Content-Type':'application/json',...(csrf?{'X-CSRF-Token':csrf}:{}),...(['POST','PATCH','DELETE'].includes(options.method)?{'Idempotency-Key':requestKey()}:{}),...(options.headers||{})}});
  if(res.status===401&&path!=='login')showLogin();
  let body;
  try{body=await res.json();}
  catch{
    const message='The server returned an invalid response (HTTP '+res.status+'). '+
      (options.method&&options.method!=='GET'?'Check the current state before trying again.':'Refresh the status.');
    throw Object.assign(Error(message),{status:res.status});
  }
  if(!res.ok){throw Object.assign(Error(body.error||'Server error'),{status:res.status});}return body;}
function toast(text){$('#toast').textContent=text;$('#toast').hidden=false;clearTimeout(toast.timer);toast.timer=setTimeout(()=>$('#toast').hidden=true,6500);}
function date(value,seconds=false){if(!value)return '—';try{return new Intl.DateTimeFormat('en-GB',{day:'2-digit',month:'2-digit',hour:'2-digit',minute:'2-digit',second:seconds===true?'2-digit':undefined,timeZone:'UTC'}).format(new Date(value));}catch{return value;}}
function badge(value,label){let cls=['online','sent','delivered','running','active','present','registered','registered_home','registered_roaming','bound','recent_registration'].includes(value)?'good':['starting','stopping','waiting_adapter','queued','claimed','dispatching','release_requested','observation_stale','registration_expired','awaiting_confirmation','awaiting_sim_report'].includes(value)?'warn':['failed','offline','not_registered','denied','different_sim','card_unavailable'].includes(value)?'bad':'';return `<span class="badge ${cls}">${esc(label||statusNames[value]||value||'—')}</span>`;}
function route(){const key=location.hash.slice(1).split('?')[0];if(['vowifi','firmware'].includes(key)&&(!summaryEnabled||me?.role!=='admin'))return 'dashboard';return ['softsim','sim-summary'].includes(key)&&!softsimTemplates.length?'dashboard':key||'dashboard';}
function editable(collection){return me&&me.role!=='viewer'&&(!['devices','sims','groups','configs','schedules','contacts','templates','webhooks','users'].includes(collection)||me.role==='admin');}
function stopSummary(){closeSummary?.();closeSummary=null;closeRecords?.();closeRecords=null;$('#workspace').classList.remove('noc-mode','noc-wallboard-mode');}
function showLogin(){stopSummary();document.body.classList.remove('ops-active');requestSerial++;$('#content').replaceChildren();if($('#modal').open)$('#modal').close();$('#workspace').hidden=true;$('#login').hidden=false;me=null;csrf='';cache={};softsimTemplates=[];softsimRows=[];currentRows=[];summaryEnabled=false;specs.dashboard.title=oldSummaryTitle;}
function startPage(){if(!location.hash&&summaryEnabled){const saved=localStorage.getItem('goip.start.'+me.id);if(saved&&specs[saved]&&(saved!=='users'||me.role==='admin'))history.replaceState(null,'','#'+saved);}}
function loadSummaryAssets(){
  if(summaryAssets)return summaryAssets;
  const css=document.createElement('link');css.rel='stylesheet';css.href='/summary.css';document.head.append(css);
  summaryAssets=new Promise((resolve,reject)=>{
    const script=document.createElement('script');script.src='/summary.js';
    script.onload=resolve;
    script.onerror=()=>{summaryAssets=null;script.remove();css.remove();reject(Error('The Summary frontend is unavailable'));};
    document.head.append(script);
  });
  return summaryAssets;
}
function navigation(){const groups=[['',['dashboard']],['DEVICES',['gateways','banks','lines','vowifi','slots','sims','sim-summary','softsim','bindings','groups','connections']],['OPERATIONS',['messages','ussd','calls','remotes','configs','schedules','contacts','templates','jobs']],['PLATFORM',['server','pptp','firmware','webhooks','users','audit']]];$('#nav').innerHTML=groups.map(([label,items])=>(label?`<div class="nav-section">${label}</div>`:'')+items.filter(k=>(!['users','pptp'].includes(k)||me.role==='admin')&&(k!=='pptp'||summaryEnabled)&&(!['connections','vowifi','firmware'].includes(k)||(summaryEnabled&&me.role==='admin'))&&(k!=='calls'||summaryEnabled)&&(!['softsim','sim-summary'].includes(k)||softsimTemplates.length)).map(k=>`<a href="#${k}" class="${route()===k?'active':''}">${icon(specs[k].icon)}${specs[k].title}</a>`).join('')).join('');$('#current-user').textContent=me.username+' · '+({admin:'Administrator',operator:'Operator',viewer:'Viewer'}[me.role]);}
async function loadFeatures(){
  try { softsimTemplates=(await api('virtual-card-templates')).items;summaryEnabled=true;specs.dashboard.title='Summary'; }
  catch(error){ if(error.status===401)throw error; softsimTemplates=[];summaryEnabled=false; }
  document.body.classList.toggle('ops-active',summaryEnabled);
  $('#sidebar-state').textContent=summaryEnabled?'Running':'Running · Development';
  startPage();
}
async function lookups(){const names=['devices','lines','slots','sims','groups'];const data=await Promise.all(names.map(n=>api(n+'?limit=500')));names.forEach((n,i)=>cache[n]=Object.fromEntries(data[i].items.map(x=>[x.id,x])));}
async function serviceLines(){
  const data=wifiManagement()?await api('vowifi-lines',{cache:'no-store'}).catch(()=>null):null;
  cache.ims=Object.fromEntries((data?.items||[]).map((line,i)=>['wifi:'+line.id,
    {...line,name:'VoWiFi line '+(i+1)+(line.phone?' · '+line.phone:''),online:line.state==='registered'&&line.services&&line.worker&&line.available}]));
}
function wifiOptions(selected,filter=false){
  return Object.entries(cache.ims||{}).filter(([,line])=>line.sim_id).map(([id,line])=>
    `<option value="${esc(id)}" ${id===selected?'selected':''} ${!filter&&!line.online?'disabled':''}>${esc(line.name)} · ${esc(line.label)}${filter||line.online?'':' · '+(line.services?esc(line.state):'Register with services')}</option>`).join('');
}
function defaultServiceLine(lines,ready){
  return lines.find(line=>line[ready])?.id||Object.keys(cache.ims||{}).find(id=>cache.ims[id].online)||
    (lines.length===1?lines[0].id:'');
}
function imsRequest(line,fields){
  return api('vowifi-lines/'+encodeURIComponent(line.id)+'/services',
    {method:'POST',body:JSON.stringify({...fields,generation:line.generation})});
}
function linePosition(line,devices=cache.devices){
  const gateway=devices?.[line.device_id];
  const total=Number(gateway?.capacity);
  return String(line.ordinal)+(gateway?.kind==='gateway'&&[4,8,16,32].includes(total)&&
    line.ordinal>0&&line.ordinal<=total?' of '+total:'');
}
function entityName(kind,id){
  if(kind==='lines'&&String(id).startsWith('wifi:'))return cache.ims?.[id]?.name||'VoWiFi · released';
  if(!id)return '—';
  const x=cache[kind]?.[id];
  if(!x)return String(id).slice(0,10);
  if(kind==='lines'||kind==='slots')return entityName('devices',x.device_id)+' · '+(kind==='lines'?'line '+linePosition(x):'slot '+x.ordinal);
  if(kind==='sims')return [x.home_operator||x.label,x.iccid&&'ICCID '+x.iccid,x.imsi&&'IMSI '+x.imsi,x.phone].filter(Boolean).join(' · ');
  return x.name||x.label||x.id.slice(0,10);
}
const simPaths={assigned_card_reported:'Gateway reported the assigned SIM',
    remote_sim_setup_required:'Configure Remote SIM for the line and bank',
    gateway_sim_registration_missing:'No live Remote SIM connection from the GoIP line',
    pcsc_wait:'Waiting for the PC reader and a confirmed SIM assignment.',
    pcsc_disconnected:'The PC reader session ended. Check the card and the assignment.',
    bank_sim_registration_missing:'No active Remote SIM session for this slot',
    bank_sim_selected_slot_offline:'SIM Bank connected. Selected slot offline.',
    bank_sim_card_unavailable:'Slot connected. Card unavailable.',
    bank_sim_card_identity_pending:'Slot connected. Waiting for ICCID or IMSI.',
    bank_sim_card_identity_mismatch:'Slot reports a different card.',
    relay_unavailable:'Waiting for the Remote SIM sessions and the assigned card in the selected slot.',
    softsim_disabled:'The SoftSIM is disabled.',
    softsim_group_mismatch:'The SoftSIM and the gateway must be in the same group.',
    softsim_profile_required:'Select Automatic in Hardware profile to use native SoftSIM.',
    softsim_route_wait:'Waiting for the SoftSIM worker and the authenticated GoIP line.',
    softsim_atr_sent:'The SoftSIM answered reset. Waiting for the gateway to read the SIM identifiers.',
    relay_transport_unsupported:'For plain TCP, set SIM Data Format to Long Command on the gateway.',
    relay_wait_reset:'Waiting for the modem to request a SIM reset (A50).',
    relay_reset:'Reset sent to SIM Bank. Waiting for its reset response.',
    relay_atr_received:'Reset response forwarded to GoIP. Waiting for the card exchange.',
    relay_confirming:'SIM data passed. Waiting for the gateway to report the assigned card.',
    relay_reconnecting:'Waiting to reopen the SIM path after reconnection.',
    relay_closed:'SIM path closed before gateway confirmation.'};
const slotConnectionNames={not_configured:'Not configured',waiting_registration:'Waiting for registration',online:'Online',recent_udp:'Recent UDP registration',offline:'Offline'};
const slotReportSources={remote_sim:'Remote SIM',radmin:'RADMIN status read'};
// 3GPP TS 24.008 §10.5.3.6 MM causes. Type 1 is manufacturer-specific.
function registrationDiagnostic(reject){
  const meanings={2:'IMSI unknown in HLR',3:'Illegal MS',4:'IMSI unknown in VLR',5:'IMEI not accepted',6:'Illegal ME',
    11:'PLMN not allowed',12:'Location area not allowed',13:'Roaming not allowed in this location area',
    15:'No suitable cells in location area',17:'Network failure',20:'MAC failure',21:'Synchronization failure',
    22:'Congestion',23:'GSM authentication unacceptable',25:'Not authorized for this CSG',
    32:'Service option not supported',33:'Requested service option not subscribed',
    34:'Service option temporarily out of order',38:'Call cannot be identified',
    95:'Semantically incorrect message',96:'Invalid mandatory information',97:'Message type unknown or unsupported',
    98:'Message type incompatible with protocol state',99:'Information element unknown or unsupported',
    100:'Conditional information element error',101:'Message incompatible with protocol state',111:'Unspecified protocol error'};
  const cause=reject.reject_cause;
  const meaning=cause>=48&&cause<=63?'Retry upon entry into a new cell':meanings[cause];
  const detail=Number.isInteger(cause)?[reject.cause_type===0?'MM cause '+cause:'Manufacturer cause '+cause,
    reject.cause_type===0?meaning:null]:['No cause reported'];
  return ['+CREG status 3',...detail,date(reject.observed_at)].filter(Boolean).join(' · ');
}

const bankTimeoutLabels={
  bank_slot_idle_timeout:'SIM Bank slot stopped sending Remote SIM traffic',
  bank_slot_response_timeout:'Selected SIM Bank slot stopped responding',
  bank_slot_reset_timeout:'SIM Bank reset response timed out',
  tcp_transport_timeout:'TCP connection timed out',
  bank_reset_tcp_acked:'TCP acknowledged the reset request',
  bank_reset_tcp_unacked:'TCP acknowledgment of the reset was pending at timeout',
  bank_card_tcp_acked:'TCP acknowledged the card request',
  bank_card_tcp_unacked:'TCP acknowledgment of the card request was pending at timeout'
};

function pendingModem(record){
  return record.gsm_state==='awaiting_sim_report'?record.modem_report:null;
}

function lineRegistration(record){
  const modem=pendingModem(record);
  if(modem)return 'modem_'+modem.registration;
  if(record.roaming_state==='roaming')return 'registered_roaming';
  if(record.roaming_state==='home')return 'registered_home';
  return record.gsm_state;
}

function slotIdentity(record){
  if(record.presence!=='present'&&(record.identity_read!=='interrupted'||record.slot_in_use))return '—';
  if(record.identity_read==='reading')return 'Reading…';
  if(record.slot_in_use&&record.saved_iccid&&!record.iccid)return 'In use';
  if(record.slot_in_use&&(!record.iccid||!record.imsi))return (record.iccid?'ICCID only':record.imsi?'IMSI only':'Not reported')+' · In use';
  if(record.identity_read==='interrupted'){
    const note=record.identity_note||'';
    if(note.startsWith('SIM Bank reset (ATR) timed out'))return 'Reset timed out';
    if(note.startsWith('SIM Bank card command timed out'))return 'Card command timed out';
    if(note.startsWith('The SIM Bank connection changed'))return 'Connection lost';
    if(note.startsWith('The card read expired'))return 'Card read expired';
    if(note.startsWith('The card or connection changed'))return 'Card or connection changed';
    if(note.includes('during slot reservation'))return 'Slot reservation interrupted';
    if(note.includes('during reset (ATR)'))return 'Reset interrupted';
    if(note.includes('during file selection or read'))return 'File read interrupted';
    return 'Read interrupted';
  }
  if(record.identity_read==='failed')return 'Read failed';
  if(record.iccid&&record.imsi)return 'ICCID and IMSI';
  return record.iccid?'ICCID only':record.imsi?'IMSI only':'Not reported';
}
function imsiNote(record){
  return 'Last USIM read · '+date(record.usim_read_at);
}
function gatewayCapacity({capacity,reported_capacity:reported}){
  if(!reported)return capacity+' · Inventory';
  return capacity+(reported===capacity?' · Detected':' · Gateway reports '+reported);
}
function cell(key,value,record=null){
  if(key==='status'&&value==='unsupported_encoding'&&record?.text_recovered)return badge(value,'Decoded from archive');
  if(key==='ordinal'&&record&&cache.devices?.[record.device_id]?.kind==='gateway')return esc(linePosition(record));
  if(key==='transport_state'&&record?.kind==='gateway')return esc(deviceConnection(record));
  if(key==='last_seen'&&record?.registration)return date(latestContact(record),true);
  if(key==='capacity_source')return value==='xml'?'RADMIN · XML':'RADMIN · HTML';
  if(key==='capacity'&&record?.kind==='gateway'&&summaryEnabled)return esc(gatewayCapacity(record));
  if(key==='line_id'&&record?.vowifi_id)return esc(entityName('lines','wifi:'+record.vowifi_id));
  if(key==='iccid'&&!value&&record?.saved_iccid)return esc(record.saved_iccid);
  if(key==='imsi'&&record?.usim_read_at)return esc(value)+'<br><small>'+esc(imsiNote(record))+'</small>';
  if(key==='identified'&&record&&'iccid' in record){
    const read=['iccid','imsi'].filter(field=>record[field]&&!(field==='imsi'&&record.usim_read_at));
    return read.length===2?'ICCID and IMSI':read.length?read[0].toUpperCase()+' only':'None';
  }
  if(key==='forward_failed'&&value)return '<span class="badge bad">Could not queue forwarding to one or more Telegram chats.</span>';
  if(key==='gsm_state'&&record){
    value=lineRegistration(record);
    if(pendingModem(record))return badge(value==='modem_not_registered'?'not_registered':'awaiting_sim_report',statusNames[value]);
  }
  if(key==='serving_operator'&&(record?.roaming_badge||record?.serving_plmn)){
    const code=networkCode(record.serving_plmn);
    const label=code&&(!value||value===record.serving_plmn)?'':esc(value||'—');
    return label+(record.roaming_badge?' '+roamingHtml(roamingIndicator(record)):'')+
      (code?`<small class="muted">${label?'<br>':''}${esc(code)}</small>`:'');
  }
  if(key==='observed_imsis')return value.map(esc).join('<br>');
  if(key==='multi_imsi')return '<span class="badge">Multi-IMSI</span>';
  if(key==='last_bank_timeout')return esc([date(value.at),bankTimeoutLabels[value.reason],
    bankTimeoutLabels[value.delivery]].filter(Boolean).join(' · '));
  if((key==='gsm_state'||key==='registration_state')&&value==='denied'&&record?.registration_reject){
    return badge(value)+'<small>'+esc(registrationDiagnostic(record.registration_reject))+'</small>';
  }
  if(key==='imei_report_source')return ({sim:'Remote SIM',sms:'SMS Server'})[value]||'—';
  if(key==='registration')return Object.entries(value||{}).map(([service,time])=>esc(({radmin:'RADMIN',sms:'SMS Server',sim:'Remote SIM'})[service]||service)+' · '+(time?date(time):'Awaiting registration')).join('<br>')||'—';
  if(key==='desired_state'&&value==='bound')return 'Assign SIM';
  if(key==='gateway_report_phase')return ({before_exchange:'Before the current card exchange',current_exchange:'After the current card exchange',
    after_reconnect:'Gateway confirmed both SoftSIM identifiers after reconnect without a reset'})[value]||'—';
  if(key==='remote_sim_path')return esc(simPaths[value]||'—');
  if(key==='remote_sim_status'||key==='bank_sim_status')return esc(slotConnectionNames[value]||'—');
  if(key==='observation_source'||key==='bank_card_source')return esc(slotReportSources[value]||'—');
  if(['packet_attached','ussd_ready','assignment_available'].includes(key))return value==null?'—':value?'Yes':'No';
if(key.endsWith('_at')||key==='last_seen')return date(value);if(key==='enabled')return `<span class="badge ${value?'good':''}">${value?'Yes':'No'}</span>`;if(['status','transport_state','gsm_state','gateway_sim_state','presence','desired_state','observed_state','binding_state','registration_state','delivery_state','direction'].includes(key))return badge(value);const ref={device_id:'devices',sim_id:'sims',line_id:'lines',slot_id:'slots',group_id:'groups'}[key];if(ref)return esc(entityName(ref,value));return esc(value==null||value===''?'—':value);}
const notice=()=>summaryEnabled?'':`<div class="notice"><span>◉</span><div><strong>Development mode.</strong> Inventory and jobs are stored on this server. Device adapters are not connected. No commands are sent to gateways. Device status is not simulated.</div></div>`;
function pageHead(s,actions=''){return `<div class="page-head"><div><span class="eyebrow teal">GOIP CONTROL</span><h1>${s.title}</h1><p>${s.desc}</p></div><div class="head-actions"><button data-action="refresh">Refresh</button>${actions}${s.create&&editable(s.table)?`<button class="primary" data-action="create">＋ ${s.create}</button>`:''}</div></div>`;}
async function load(){
  if(!me)return;
  const ticket=++requestSerial,key=route(),s=specs[key]||specs.dashboard;
  stopSummary();navigation();$('#breadcrumb').textContent=s.title;
  $('#content').innerHTML='<div class="loading">Loading data...</div>';
  try{
    if(key==='dashboard'&&summaryEnabled){
      $('#workspace').classList.add('noc-mode');
      await loadSummaryAssets();
      if(ticket!==requestSerial||!me)return;
      $('#content').replaceChildren();
      closeSummary=window.GoIPSummary.mount($('#content'),{user:me,api,
        onWallboard:active=>$('#workspace').classList.toggle('noc-wallboard-mode',active),
        onExpired:()=>void api('logout',{method:'POST',body:'{}'}).catch(()=>{}).finally(showLogin)});
      return;
    }
    if(key==='remotes'&&summaryEnabled){
      await radminPage(s,ticket);
      if(ticket===requestSerial)$('#refresh-time').textContent='Updated '+date(new Date().toISOString())+' · UTC';
      return;
    }
    if(key==='vowifi'){await wifiPage(s,ticket);return;}
    if(key==='pptp'||key==='firmware'){
      if(key==='pptp')await pptpPage(s,ticket);
      else await firmwarePage(s,ticket);
      if(ticket===requestSerial)$('#refresh-time').textContent='Updated '+date(new Date().toISOString())+' · UTC';
      return;
    }
    await lookups();
    if(['messages','ussd','calls'].includes(key))await serviceLines();
    if(ticket!==requestSerial)return;
    if(key==='dashboard')await dashboard(s);
    else if(key==='server')await serverPage(s);
    else if(key==='connections')await connectionPage(s,ticket);
    else if(key==='calls')await callsPage(s,ticket);
    else if(key==='softsim')await softsimPage(s,ticket);
    else if(key==='sim-summary')await subscriptionPage(s,ticket);
    else if(key==='webhooks'&&summaryEnabled)await integrationsPage(s,ticket);
    else await listPage(s,ticket);
    $('#refresh-time').textContent='Updated '+date(new Date().toISOString())+' · UTC';
  }catch(e){if(ticket===requestSerial)$('#content').innerHTML=pageHead(s)+`<div class="notice">${esc(e.message)}</div>`;}
}
async function dashboard(s){const d=await api('dashboard');const cards=[['Devices',d.counts.devices,'Online: '+d.counts.online,'device'],['GoIP lines',d.counts.lines,'Physical lines in the inventory','lines'],['SIM cards',d.counts.sims,'SIM cards are counted separately from slots','sim'],['Jobs',d.counts.jobs,'Operations with a complete history','clock']];$('#content').innerHTML=pageHead(s)+notice()+`<div class="kpis">${cards.map(([label,value,note,i])=>`<div class="kpi"><span class="kpi-label">${label}</span><div class="kpi-icon">${icon(i)}</div><div class="kpi-value">${value}</div><span class="kpi-note">${note}</span></div>`).join('')}</div><div class="grid-two"><section class="panel"><div class="panel-title"><h2>Recent activity</h2><a href="#audit">View all activity →</a></div>${d.recent_audit.length?`<div class="timeline">${d.recent_audit.map(e=>`<div class="event"><span class="dot"></span><div><p>${esc(e.action)} <span class="muted">· ${esc(e.actor)}</span></p><small>${date(e.created_at)} · ${esc(e.entity_id.slice(0,12))}</small></div></div>`).join('')}</div>`:'<div class="empty"><h3>Activity will appear here</h3><p>Add devices to start platform setup.</p></div>'}</section><section class="panel"><div class="panel-title"><h2>Platform components</h2></div><div class="module-row"><div>Portal and API<small>Accounts, inventory, and audit log</small></div>${badge('running')}</div>${['SIM / Remote SIM','SMS / USSD','Remote web-access'].map(x=>`<div class="module-row"><div>${x}<small>Waiting for adapter connection</small></div>${badge('waiting_adapter')}</div>`).join('')}<div class="module-row"><div>Voice / Relay<small>Next phase</small></div><span class="badge">Phase 2</span></div></section></div><section class="panel"><div class="panel-title"><h2>Getting started</h2><small>Recommended order</small></div><div class="module-row"><div>01 · Add gateways and SIM Bank<small>Physical lines and slots are created automatically.</small></div><a href="#gateways">Devices →</a></div><div class="module-row"><div>02 · Specify cards and Wire ID lines<small>Use actual identifiers from a verified profile.</small></div><a href="#sims">SIM cards →</a></div><div class="module-row"><div>03 · Connect verified adapters<small>Jobs remain queued until a device worker is available.</small></div><a href="#jobs">Job queue →</a></div></section>`;}
async function firmwarePage(spec,ticket){
  const root='server/firmware',content=$('#content');
  const current=()=>ticket===requestSerial&&me?.role==='admin';
  const state=await api(root);
  if(!current())return;
  content.innerHTML=pageHead(spec)+`
    <section class="panel firmware-panel">
      <form id="fw-upload">
        <label>Package files<input type="file" required multiple accept=".pkg,.fv,.cm" id="fw-input"></label>
        <button class="primary" type="submit">Upload packages</button>
      </form>
      <p class="muted">Upload original or OpenGoIP packages. Extract ZIP files first. For a vendor release, keep the original file name. Only a known SHA-256 match gets the Original label. Back up the settings and verify the board and local recovery method before a downgrade.</p>
      <div class="fw-tools">
        <label>Show releases<select id="fw-filter"><option value="all">All packages</option><option value="original">Original packages</option><option value="other">Other packages</option></select></label>
        <button type="button" id="fw-refresh">Refresh requests</button>
      </div>
      <p class="muted">If a direct download stays at 1%, check the last request. For a VPN-only server, revoke any old links and create a recovery link for the public IPv4 address of the gateway’s router.</p>
      <p id="fw-message" role="status"></p>
    </section>
    <div id="fw-list"></div>`;
  const message=$('#fw-message'),list=$('#fw-list'),form=$('#fw-upload');
  const label={'.fv':'FVDSP','.cm':'CM5001','':'Standard'};
  let busy=false;
  function paint(items){
    const filter=$('#fw-filter').value;
    list.innerHTML=items.map((group,i)=>{
      if(filter!=='all' && (filter==='original')!==!!group.original)return '';
      const active=group.expires_at&&Date.parse(group.expires_at)>Date.now();
      const missing=(group.name.startsWith('GST1610-')?['','.fv','.cm']:[''])
        .filter(suffix=>!group.files.some(file=>file.suffix===suffix));
      const link=(title,url)=>url?`<div class="fw-link">
        <label>${title}<input readonly value="${esc(url)}" spellcheck="false"></label>
        <button type="button" data-fw="copy" aria-label="Copy ${title} URL">Copy</button></div>`
        :'<p class="muted">Set the server IPv4 address to get a direct URL.</p>';
      return `<section class="panel firmware-panel" data-release="${i}">
        ${group.original?'<strong class="fw-original">Original · SHA-256 verified</strong>':''}
        <div class="panel-title"><h2>${esc(group.name)}</h2><div class="head-actions">
          ${active?'<button data-fw="revoke">Revoke links</button>':'<button class="primary" data-fw="publish">Create links</button>'}
          <button data-fw="delete">Delete release</button>
        </div></div>
        ${group.vpn_warning?`<p class="notice">${esc(group.vpn_warning)} PPTP downloads are disabled.</p>`:''}
        ${!active?`<details class="fw-recovery">
          <summary>Recover through a NAT router</summary>
          <div class="fw-tools">
            <label>Router public IPv4<input class="fw-source" type="text" inputmode="decimal" maxlength="15" autocomplete="off" placeholder="Public IPv4 address"></label>
            <button type="button" data-fw="recover">Create direct link</button>
          </div>
          <p>Only this address can download this release for 30 minutes. This also works outside the device networks. Other services keep their access rules.</p>
        </details>`:''}
        ${group.changelog?`<details class="fw-changes"><summary>Changelog</summary><p>${esc(group.changelog)}</p></details>`:''}
        <div class="fw-table"><table><thead><tr><th>Variant</th><th>Models in header</th><th>Size</th><th>Last request · UTC</th><th>SHA-256</th></tr></thead>
        <tbody>${group.files.map(f=>`<tr>
          <td><strong>${label[f.suffix]}</strong> <code>.pkg${esc(f.suffix)}</code></td>
          <td data-label="Models">${esc(f.models)}</td><td data-label="Size">${(f.size/1048576).toFixed(2)} MiB</td>
          <td data-label="Last request · UTC">${date(f.requested_at,true)}</td>
          <td data-label="SHA-256"><details><summary>${esc(f.sha256.slice(0,12))}…</summary><code>${esc(f.sha256)}</code></details></td>
        </tr>`).join('')}</tbody></table></div>
        ${missing.length?`<p class="muted">Unavailable for this release · ${missing.map(s=>'.pkg'+s).join(', ')}</p>`:''}
        ${active?`<p>Copy one URL into <strong>Upgrade Site</strong>. Leave the .pkg ending in place. ${group.name.startsWith('GST1610-')?'The gateway selects its DSP variant.':'Check the device model before you start.'}</p>
          <div class="fw-links">${link('Direct',group.direct_url)}${group.pptp_url?link('PPTP',group.pptp_url):''}</div>
          <p class="muted">Links expire on ${date(group.expires_at,true)} UTC. ${group.direct_source?'Only '+esc(group.direct_source)+' can use this link.':'Direct access requires an admitted source IP.'} A request does not confirm installation.</p>`
        :'<p class="muted">Standard links allow downloads from admitted device networks for 30 minutes.</p>'}
      </section>`;
    }).join('')||'<section class="panel firmware-panel"><h2>No firmware yet</h2><p>Upload a GST1610, GHSFVT or SMBT32 package to create a release. Each file can contain up to 8 MiB.</p></section>';
  }
  paint(state.items);
  $('#fw-filter').onchange=()=>paint(state.items);
  $('#fw-refresh').onclick=()=>change(async()=>'');
  async function change(operation){
    if(busy)return;
    busy=true;
    const buttons=content.querySelectorAll('button,input[type=file]');
    buttons.forEach(el=>el.disabled=true);
    try{
      message.textContent=await operation();
    }catch(error){message.textContent=error.message;}
    try{
      if(current()){
        const next=await api(root);
        if(current()){state.items=next.items;paint(state.items);}
      }
    }catch(error){message.textContent+=' Refresh failed. '+error.message;}
    finally{busy=false;buttons.forEach(el=>el.disabled=false);}
  }
  form.onsubmit=event=>{
    event.preventDefault();
    const files=[...$('#fw-input').files];
    if(!files.length)return;
    if(files.some(f=>!/^([A-Za-z0-9._-]+)\.pkg(\.cm|\.fv)?$/.test(f.name)||f.size>8388608)){
      message.textContent='Select package files up to 8 MiB each. Extract ZIP files first.';return;
    }
    void change(async()=>{
      let count=0;
      for(const file of files){
        if(!current())return '';
        message.textContent=`Uploading ${count+1} of ${files.length} · ${file.name}`;
        try{
          await api(root+'/upload',{method:'POST',headers:{'Content-Type':'application/octet-stream','X-Firmware-Name':file.name},body:file});
        }catch(error){return `${count} of ${files.length} accepted. ${file.name} · ${error.message}`;}
        count++;
      }
      form.reset();
      return `Accepted ${count} of ${files.length} files. Check the models and SHA-256 values before you create links.`;
    });
  };
  list.onclick=async event=>{
    const button=event.target.closest('button[data-fw]');
    if(!button||busy)return;
    const group=state.items[Number(button.closest('[data-release]').dataset.release)],action=button.dataset.fw;
    if(action==='copy'){
      const input=button.parentElement.querySelector('input');
      if(Date.parse(group.expires_at)<=Date.now()){message.textContent='Links expired. Create new links.';paint(state.items);return;}
      try{await navigator.clipboard.writeText(input.value);button.textContent='Copied';}
      catch{input.select();message.textContent='Copy the selected URL.';}
      return;
    }
    if(action==='delete'&&!window.confirm(`Delete all files for ${group.name} and revoke its links? The next VPS update restores bundled releases without links.`))return;
    const request={name:group.name,revision:group.revision,action};
    if(action==='recover'){
      const input=button.closest('[data-release]').querySelector('.fw-source');
      const ip=input.value.trim();
      if(!/^(?:[0-9]{1,3}\.){3}[0-9]{1,3}$/.test(ip)||ip.split('.').some(o=>Number(o)>255)){
        message.textContent='Enter the public IPv4 address of the NAT router.';input.focus();return;
      }
      request.action='publish';request.direct_source=ip;
    }
    if(request.action==='publish'){
      const scope=request.direct_source?'only from '+request.direct_source+' even if it is outside the device networks':'from admitted device networks';
      if(!window.confirm([group.vpn_warning,`Allow HTTP downloads of ${group.name} ${scope} for 30 minutes?`,'Verify the board and local recovery method first.'].filter(Boolean).join('\n')))return;
    }
    void change(async()=>{
      await api(root,{method:'POST',body:JSON.stringify(request)});
      return {delete:'Release deleted.',revoke:'Links revoked.',publish:'Links ready. Verify the selected package before use.'}[request.action];
    });
  };
}

async function pptpPage(spec,ticket){
  const [state,devices]=await Promise.all([api('server/pptp'),api('devices?limit=500').catch(()=>null)]);
  if(ticket!==requestSerial)return;
  if(devices)cache.devices=Object.fromEntries(devices.items.map(device=>[device.id,device]));
  const content=$('#content');
  if(!state.available){
    content.innerHTML=pageHead(spec)+'<div class="notice">PPTP is unavailable. Run the native installer with <code>--with-pptp</code> on this VPS to add the service.</div>';
    return;
  }
  let live=state;
  let switching=false;
  let listenerChange=0;
  const ruleLabel=value=>({
    present:'Rule present',missing:'Rule missing',not_required:'No separate input chain',unknown:'Unavailable',
  })[value]||'Unavailable';
  const waitingLabels={serial_missing:'Use the serial number as the RADMIN ID or set it in Device setup.',
    serial_invalid:'Unsupported serial number',serial_duplicate:'Duplicate serial number',
    radmin_missing:'Configure RADMIN in Device setup.',radmin_pending:'Waiting for an accepted RADMIN registration.',
    radmin_unavailable:'The RADMIN credential is unavailable.',pending:'Waiting for account synchronization'};
  content.innerHTML=pageHead(spec)+notice()+`
    <section class="panel">
      <div class="panel-title pptp-controls"><h2>PPTP server</h2><div class="head-actions">
        <button id="pptp-start" type="button" hidden>Start</button>
        <button id="pptp-restart" type="button" hidden>Restart PPTP</button>
        <button id="pptp-toggle" type="button"></button>
      </div></div>
      <div class="module-row"><span>Listener</span><span id="pptp-listener" role="status"></span></div>
      <div class="module-row"><span>PPTP server address</span><code>${esc(state.server||'—')}</code></div>
      <div class="module-row"><span>Time server (NTP)</span><code>10.243.84.1 · UDP 123</code></div>
      <div class="module-row"><span>VPS clock</span><span id="pptp-clock"></span></div>
      <p class="operation-note">For devices that use PPTP, set Preferences → Time Server to 10.243.84.1. OpenGoIP answers only when the VPS clock is synchronized.</p>
      <div class="module-row">Traffic is limited to Remote SIM, SMS Server, RADMIN, Auto-provision and NTP on this VPS.</div>
      <p class="notice" id="pptp-diagnostic" role="status" hidden></p>
      <p class="notice" id="pptp-result" role="status" hidden></p>
    </section>
    <section class="panel">
      <div class="panel-title"><h2>Device accounts</h2><span id="pptp-summary" class="muted"></span></div>
      <p class="operation-note">Use the device serial number and its RADMIN key for PPTP. All times use UTC. A PPTP service restart clears session details and sign-in errors.</p>
      <div id="pptp-unmatched" class="pptp-refusal" hidden></div>
      <div class="toolbar">
        <input id="pptp-search" type="search" aria-label="Search PPTP accounts" placeholder="Search by device, username, IP or status">
        <span class="count" id="pptp-count"></span>
      </div>
      <div id="pptp-accounts"></div>
      <div class="pager" id="pptp-pager">
        <span id="pptp-range"></span>
        <button type="button" id="pptp-prev">Previous</button><button type="button" id="pptp-next">Next</button>
      </div>
    </section>
    <section class="panel" id="pptp-replacements" hidden>
      <div class="panel-title"><h2>Repeated session replacements</h2></div>
      <div id="pptp-replacement-list" aria-live="polite"></div>
    </section>
    <section class="panel" id="pptp-sim-server" hidden>
      <div class="panel-title"><h2>SIM Server over VPN</h2><a href="#connections">Device connections</a></div>
      <p class="notice" id="pptp-sim-diagnostic" role="status" hidden></p>
      <div id="pptp-sim-settings" hidden>
        <div class="module-row"><span>SIM Server address in the tunnel</span><code id="pptp-sim-address"></code></div>
        <div class="module-row"><span>Available transports</span><span id="pptp-sim-ports"></span></div>
        <div class="module-row" id="pptp-sim-device-row">
          <label>Device <select id="pptp-sim-device"></select></label>
          <button type="button" id="pptp-sim-device-setup">Open device setup</button>
        </div>
        <div id="pptp-sim-details"></div>
        <div class="module-row"><small>On GoIP, open Preferences → Remote SIM. On a SIM Bank, select Use External SIM Server → SIM Server.</small></div>
      </div>
    </section>
    <section class="panel" id="pptp-firewall">
      <div class="panel-title"><h2>VPS firewall</h2>
        <button id="pptp-firewall-apply" type="button">Apply firewall rules</button>
      </div>
      <div class="module-row"><span>Firewall backend</span><span id="pptp-firewall-backend"></span></div>
      <div class="module-row"><span>TCP 1723</span><span id="pptp-firewall-tcp"></span></div>
      <div class="module-row"><span>GRE (IP protocol 47)</span><span id="pptp-firewall-gre"></span></div>
      <div class="module-row"><span>NTP (VPN only)</span><span id="pptp-firewall-ntp"></span></div>
      <div class="module-row"><span>Tunnel source guard <code>opengoip_pptp_source</code></span><span id="pptp-firewall-source-guard"></span></div>
      <p class="notice" id="pptp-firewall-source-help" role="status" hidden></p>
      <div class="module-row"><small>OpenGoIP manages these rules on the VPS. Configure the provider firewall separately.</small></div>
      <p class="notice" id="pptp-firewall-result" role="status" hidden></p>
    </section>`;
  const refusalReasons={
    password_mismatch:'Password check failed. Compare PPTP Password with the Remote Server Key in RADMIN.',
    login_case:'The username has different capitalization. Match the serial number exactly.',
    unknown_login:'No account matched the PPTP username. The server denied access.',
    invalid_login:'Invalid PPTP username format.',
    account_inactive:'Access is disabled for this account.',
    accounts_unavailable:'The server could not read the PPTP accounts.',
    blocked:'The 15-minute block was active at this time. The server skipped the password check. This attempt did not extend the block.',
    replacement_limited:'Too many session replacements. The existing tunnel stays open.',
  };
  function refusal(event,heading){
    return `<strong>${heading}</strong><span>${esc(date(event.observed_at*1000,true))} · ${esc(event.peer_ip)}</span>
      <div>${esc(refusalReasons[event.reason]||'Sign-in failed.')}</div>`;
  }
  function account(id,peer,waiting,revoked){
    const device=cache.devices?.[id];
    const kind=({simbank:'SIM Bank',gateway:'GoIP gateway'})[device?.kind]||'Device';
    const name=device?.name||peer?.username||entityName('devices',id);
    const state=revoked?'denied':waiting?'queued':peer.connected==null?'unknown':peer.connected?'online':'offline';
    const label=revoked?'Revoked':waiting?'Pending':statusNames[state]||state;
    return {id,peer,waiting,revoked,kind,name,label,status:badge(state,label),info:live.device_status?.[id]||{}};
  }
  function accountCard({id,peer,waiting,revoked,kind,name,status,info}){
    const {session,failure,last_ntp_at}=info;
    const current=peer?.connected&&session&&!session.disconnected_at;
    const encryption=session&&(session.tx_bits===session.rx_bits?`MPPE ${session.tx_bits}-bit`:
      `MPPE · TX ${session.tx_bits}-bit / RX ${session.rx_bits}-bit`);
    const detail=(name,value)=>`<div><dt>${esc(name)}</dt><dd>${esc(value||'—')}</dd></div>`;
    const details=peer?`<dl>
      ${detail('PPTP username',peer.username)}${detail('Tunnel IP',peer.address)}
      ${detail(current?'Connected at':'Last connected',session&&date(session.connected_at*1000,true))}
      ${detail('Client IP',session?.peer_ip)}
      ${detail(current?'Session encryption':'Last session encryption',encryption)}
      ${detail('Authentication',session&&'MS-CHAPv2')}
      ${detail('Last NTP request',last_ntp_at&&date(last_ntp_at*1000,true))}
      ${session?.disconnected_at?detail('Disconnected at',date(session.disconnected_at*1000,true)):''}
      ${current?`<div><dt>Duration</dt><dd data-pptp-since="${esc(session.connected_at)}"></dd></div>`:''}
    </dl>`:'';
    return `<article class="pptp-card" data-pptp-device="${esc(id)}">
      <header><div><small>${kind}</small><h3>${esc(name)}</h3></div>${status}</header>
      ${details}
      ${current&&session.ntp_listening===false?'<p class="pptp-refusal">NTP unavailable on this tunnel. Check the PPTP service log.</p>':''}
      ${waiting?`<p>${esc(waitingLabels[waiting]||'Waiting for account synchronization')}</p>`:''}
      ${failure?`<div class="pptp-refusal">${refusal(failure,'Last refused sign-in')}</div>`:''}
      <footer><button type="button" data-open-device-setup="${esc(id)}">Device setup</button>
        ${revoked?`<button type="button" data-pptp-restore="${esc(id)}">Restore access</button>`:
          peer?`<button type="button" data-pptp-revoke="${esc(id)}">Revoke</button>`:''}</footer>
    </article>`;
  }
  const searchBox=$('#pptp-search');
  const pageSize=20;
  let page=0,accounts=[],renderedAccounts,renderedCard;
  function renderList(){
    const query=searchBox.value.trim().toLowerCase();
    const matches=query?accounts.filter(({name,kind,label,peer,info})=>
      [name,kind,label,peer?.username,peer?.address,info.session?.peer_ip].some(value=>value?.toLowerCase().includes(query))):accounts;
    const total=matches.length;
    page=Math.min(page,Math.max(0,Math.ceil(total/pageSize)-1));
    const start=page*pageSize;
    const rows=matches.slice(start,start+pageSize).map(({id,name,kind,peer,status,info})=>
      `<tr data-pptp-account="${esc(id)}">
        <td><strong>${esc(name)}</strong><small>${kind}${peer&&peer.username!==name?' · '+esc(peer.username):''}</small></td>
        <td>${status}</td><td>${esc(peer?.address||'—')}</td>
        <td>${info.last_ntp_at?esc(date(info.last_ntp_at*1000,true)):'—'}</td>
        <td>${info.failure?esc(date(info.failure.observed_at*1000,true)):'—'}</td>
        <td><div class="row-actions"><button type="button" aria-haspopup="dialog" aria-label="Open PPTP account for ${esc(name)}">Open</button></div></td>
      </tr>`).join('');
    const markup=rows?`<div class="table-wrap"><table aria-label="Device accounts"><thead><tr>
      <th>Device</th><th>Connection</th><th>Tunnel IP</th><th>Last NTP request</th><th>Last refused sign-in</th><th>Actions</th>
      </tr></thead><tbody>${rows}</tbody></table></div>`:
      `<div class="empty">${query?'No matching accounts.':'No device accounts.'}</div>`;
    if(renderedAccounts!==markup){
      const focused=document.activeElement.closest('[data-pptp-account]')?.dataset.pptpAccount;
      const list=$('#pptp-accounts');
      list.innerHTML=renderedAccounts=markup;
      if(focused){
        const row=Array.from(list.querySelectorAll('tbody tr')).find(row=>row.dataset.pptpAccount===focused);
        (row?.querySelector('button')||searchBox).focus({preventScroll:true});
      }
    }
    writeText('#pptp-count',`Total: ${total}`);
    writeText('#pptp-range',`${total?start+1:0}–${Math.min(start+pageSize,total)} of ${total}`);
    $('#pptp-prev').disabled=!page;
    $('#pptp-next').disabled=start+pageSize>=total;
  }
  searchBox.oninput=()=>{page=0;renderList();};
  function movePage(delta){
    page+=delta;
    renderList();
    $('#pptp-accounts button')?.focus({preventScroll:true});
    searchBox.scrollIntoView?.({block:'nearest'});
  }
  $('#pptp-prev').onclick=()=>movePage(-1);
  $('#pptp-next').onclick=()=>movePage(1);
  function renderCard(){
    const detail=$('#modal[open] #pptp-detail');
    if(!detail||detail.querySelector('button:disabled'))return;
    const item=accounts.find(item=>item.id===detail.dataset.id);
    if(!item){$('#modal').close();return;}
    const markup=accountCard(item);
    if(renderedCard!==markup){
      const action=['[data-open-device-setup]','[data-pptp-revoke]','[data-pptp-restore]']
        .find(selector=>detail.querySelector(selector)===document.activeElement);
      detail.innerHTML=renderedCard=markup;
      if(action)(detail.querySelector(action)||$('#modal [data-close]')).focus({preventScroll:true});
    }
    const duration=detail.querySelector('[data-pptp-since]');
    if(duration)duration.textContent=uptimeDuration(live.observed_at?Math.max(0,live.observed_at-Number(duration.dataset.pptpSince)):null);
  }
  function renderAccounts(){
    const peers=live.peers||[];
    const revoked=new Set(live.revoked||[]);
    const waiting=(state.waiting||[]).filter(device=>!revoked.has(device.device_id)&&
      !peers.some(peer=>peer.device_id===device.device_id));
    const unmatched=$('#pptp-unmatched');
    unmatched.hidden=!live.unmatched_failure;
    if(!unmatched.hidden)unmatched.innerHTML=refusal(live.unmatched_failure,'Last refused sign-in with no matching account');
    $('#pptp-summary').textContent=peers.some(peer=>peer.connected==null)?'Connection status unavailable':
      `${peers.filter(peer=>peer.connected).length} of ${peers.length} online`;
    accounts=[
      ...peers.map(peer=>account(peer.device_id,peer)),
      ...waiting.map(device=>account(device.device_id,null,device.reason)),
      ...[...revoked].map(id=>account(id,null,null,true)),
    ];
    renderList();
    renderCard();
  }
  const simDevice=$('#pptp-sim-device');
  const inventory=Object.values(cache.devices||{}).filter(device=>device.enabled&&['gateway','simbank'].includes(device.kind));
  for(const device of inventory)simDevice.add(new Option(device.name,device.id));
  $('#pptp-sim-device-row').hidden=!simDevice.options.length;
  simDevice.onchange=()=>renderSimSettings();
  const transportName=mode=>deviceTransports[mode]?.split(' · ')[0]||mode;
  const simSettings=state.sim_settings||{ports:{},devices:{}};
  function writeText(selector,value){
    const node=$(selector);
    if(node.textContent!==value)node.textContent=value;
  }
  function writeNotice(selector,value){
    writeText(selector,value||'');
    $(selector).hidden=!value;
  }
  function renderSimSettings(){
    const sim=live.sim_listener||{};
    const listening=sim.listening||[];
    $('#pptp-sim-server').hidden=!live.active;
    $('#pptp-sim-settings').hidden=!listening.length;
    writeNotice('#pptp-sim-diagnostic',sim.error);
    writeText('#pptp-sim-address',live.sim_server||'—');
    writeText('#pptp-sim-ports',listening.filter(mode=>simSettings.ports[mode]).map(mode=>
      `${transportName(mode)} ${simSettings.ports[mode].port}`).join(' · '));
    const id=simDevice.value;
    $('#pptp-sim-device-setup').dataset.openDeviceSetup=id;
    const config=simSettings.devices[id];
    const target=$('#pptp-sim-details');
    if(!config){
      const message=id?'Set the Remote SIM base ID and password in Device setup.':'';
      writeText('#pptp-sim-details',message);
      target.className=message?'module-row':'';
      return;
    }
    target.className='';
    const modes=Object.keys(simSettings.ports).filter(mode=>mode.endsWith('_rc4')===config.transport.endsWith('_rc4'));
    const peer=live.peers?.find(item=>item.device_id===id);
    const settings=[
      ['SIM ID',config.base_id],['Net protocol','Automatic · TCP or UDP'],
      ...modes.filter(mode=>listening.includes(mode)).flatMap(mode=>[
        [transportName(mode)+' · Firmware base port',simSettings.ports[mode].base_port],
        [transportName(mode)+' · Listener port',simSettings.ports[mode].port],
      ]),
      ...(peer?.address?[['Device tunnel IP',peer.address]]:[]),
      ...(config.kind==='gateway'?[['SIM Data Format',config.data_format==='long'?'Long Command':'Short Command']]:[]),
      ['SIM password','Use the password in Device setup'],
      ['Encryption Key',config.transport.endsWith('_rc4')?'Use the RC4 key in Device setup':'Leave empty'],
    ];
    const content=settings.map(([label,value])=>`<div class="module-row"><span>${esc(label)}</span><code>${esc(value)}</code></div>`).join('')+
      (!modes.some(mode=>listening.includes(mode))?'<p class="notice">Check the Remote SIM listener for these ports.</p>':'');
    if(target.innerHTML!==content)target.innerHTML=content;
  }
  function renderLive(){
    const phase=live.listener_state||'unknown';
    const busy=switching||['starting','stopping'].includes(phase);
    const listener=$('#pptp-listener');
    if(listener.dataset.state!==phase){
      listener.dataset.state=phase;
      listener.innerHTML=phase==='restarting'?badge('starting','Restarting'):badge(phase);
    }
    writeNotice('#pptp-diagnostic',live.startup_error);
    writeText('#pptp-clock',!live.active?'Unavailable':live.ntp_synchronized===true?'Synchronized':
      live.ntp_synchronized===false?'Clock not synchronized · NTP paused':'Clock status unknown · NTP paused');
    $('#pptp-start').hidden=!live.enabled||live.active||phase==='unknown'||busy;
    $('#pptp-restart').hidden=!live.enabled||!['running','restarting'].includes(phase);
    $('#pptp-restart').disabled=busy||!live.active||firewallApplying;
    $('#pptp-toggle').textContent=live.enabled?'Disable':'Enable';
    $('#pptp-toggle').disabled=busy||phase==='unknown';
    $('#pptp-firewall-apply').disabled=busy||!live.enabled||!live.active||firewallApplying;
    const firewall=live.firewall||{};
    writeText('#pptp-firewall-backend',({nftables:'nftables',ufw:'UFW',firewalld:'firewalld'})[firewall.backend]||'Unavailable');
    writeText('#pptp-firewall-tcp',ruleLabel(firewall.tcp_1723));
    writeText('#pptp-firewall-gre',ruleLabel(firewall.gre));
    writeText('#pptp-firewall-ntp',ruleLabel(firewall.ntp)||'Unavailable');
    writeText('#pptp-firewall-source-guard',({present:'Rules present',missing:'Rules missing or incomplete'})[firewall.source_guard]||'Status unavailable');
    let sourceHelp = '';
    if(firewall.source_guard==='missing'){
      sourceHelp = 'OpenGoIP checks the VPS firewall every minute and restores missing rules automatically.' +
        (live.active?' To check now, select Apply firewall rules.':'');
    }
    writeNotice('#pptp-firewall-source-help',sourceHelp);
    const alerts=live.session_replacements||[];
    $('#pptp-replacements').hidden=!alerts.length;
    const replacementList=$('#pptp-replacement-list');
    const replacementMarkup=alerts.map(alert=>`<div class="module-row">
      <span><code>${esc(alert.username)}</code> · ${esc(alert.previous_ip)} → ${esc(alert.new_ip)}</span>
      <span>${alert.throttled?'Replacement limited':'Session replaced'} · ${esc(date(alert.observed_at*1000))}</span>
    </div>`).join('');
    if(replacementList.innerHTML!==replacementMarkup)replacementList.innerHTML=replacementMarkup;
    renderAccounts();
    renderSimSettings();
  }
  let firewallApplying=false;
  async function refreshLive(version=listenerChange){
    let updated;
    try{
      updated=await api('server/pptp/status');
      if(!updated.available)throw new Error('The PPTP management service is unavailable.');
    }catch(error){
      updated={...live,active:false,listener_state:'unknown',startup_error:error.message,sim_listener:{},firewall:{},
        peers:(live.peers||[]).map(peer=>({...peer,connected:null}))};
    }
    if(ticket!==requestSerial||version!==listenerChange)return;
    live=updated;
    renderLive();
  }
  async function poll(){
    if(ticket!==requestSerial)return;
    if(!switching)await refreshLive();
    if(ticket===requestSerial)setTimeout(poll,3000);
  }
  renderLive();
  setTimeout(poll,3000);
  async function changeAccess(event){
    const button=event.target.closest('[data-pptp-restore],[data-pptp-revoke]');
    if(!button||ticket!==requestSerial)return;
    const id=button.dataset.pptpRestore||button.dataset.pptpRevoke;
    const revoke=Boolean(button.dataset.pptpRevoke);
    if(revoke&&!confirm('Revoke this PPTP account? This disconnects active PPTP tunnels.'))return;
    const feedback=$('#pptp-accounts-result');
    button.disabled=true;
    feedback.hidden=true;
    try{
      await api(`server/pptp/peers/${encodeURIComponent(id)}`,{method:revoke?'DELETE':'POST',body:'{}'});
      if(feedback.isConnected&&$('#modal').open)$('#modal').close();
      if(ticket===requestSerial)await load();
    }catch(error){
      feedback.hidden=false;
      feedback.textContent=error.message;
      button.disabled=false;
    }
  }
  async function switchListener(action){
    if(switching||ticket!==requestSerial)return;
    listenerChange++;
    switching=true;
    live={...live,active:false,listener_state:action,startup_error:null};
    writeNotice('#pptp-result',null);
    renderLive();
    try{
      if(action==='restarting'){
        await api('server/pptp/restart',{method:'POST',body:JSON.stringify({confirm:true})});
        if(ticket===requestSerial)writeNotice('#pptp-result','PPTP restarted. Check Device accounts as the devices reconnect.');
      }else{
        await api('server/pptp',{method:'PATCH',body:JSON.stringify({enabled:action==='starting'})});
      }
    }catch(error){
      if(ticket===requestSerial)writeNotice('#pptp-result',error.message);
    }
    switching=false;
    if(ticket===requestSerial)await refreshLive();
  }
  $('#pptp-toggle').onclick=()=>{
    if(live.enabled&&!confirm('Disable PPTP and disconnect its devices?'))return;
    void switchListener(live.enabled?'stopping':'starting');
  };
  $('#pptp-start').onclick=()=>void switchListener('starting');
  $('#pptp-restart').onclick=()=>{
    if(!live.enabled||!live.active||live.listener_state!=='running'||switching||firewallApplying)return;
    if(!confirm('Restart PPTP? This disconnects all gateways and SIM Banks that use PPTP and clears temporary sign-in blocks.'))return;
    void switchListener('restarting');
  };
  $('#pptp-firewall-apply').onclick=async ()=>{
    firewallApplying=true;
    renderLive();
    writeNotice('#pptp-firewall-result',null);
    try{
      await api('server/pptp/firewall',{method:'POST',body:'{}'});
    }catch(error){
      if(ticket===requestSerial)writeNotice('#pptp-firewall-result',error.message);
    }
    firewallApplying=false;
    if(ticket===requestSerial)await refreshLive();
  };
  $('#pptp-accounts').onclick=event=>{
    const id=event.target.closest('[data-pptp-account]')?.dataset.pptpAccount;
    if(!id)return;
    modal('PPTP account',`<div id="pptp-detail" data-id="${esc(id)}"></div>
      <p class="notice" id="pptp-accounts-result" role="status" hidden></p>`);
    $('#pptp-detail').onclick=changeAccess;
    renderedCard=null;
    renderCard();
  };
}

const networkFilters={domain:'CS',roaming:'',site_id:'',home_plmn:'',serving_plmn:''};
function cardTiming(item){
  const tx=item.sim_tx_age_ms,rx=item.sim_rx_age_ms;
  if(!Number.isSafeInteger(tx)&&!Number.isSafeInteger(rx))return '';
  const age=value=>Number.isSafeInteger(value)?(value/1000).toFixed(3)+' s':'—';
  const nearTimer=item.native_command===200&&tx>=49000&&tx<=51000;
  return '<small>Time since last card data at this event · GoIP '+age(tx)+' · SIM Bank '+age(rx)+'</small>'+
    (nearTimer?'<small>GoIP gap near the 50 s timer</small>':'');
}

async function connectionPage(spec,ticket){
  const query=new URLSearchParams(location.hash.split('?')[1]||'');
  const {items}=await api('device-connections?'+query);
  if(ticket!==requestSerial)return;
  const option=(value,label,key)=>`<option value="${value}" ${query.get(key)===value?'selected':''}>${label}</option>`;
  const services={radmin:'RADMIN',sms:'SMS Server',sim:'Remote SIM',provision:'Auto-provision'};
  const results={accepted:'Accepted',rejected:'Rejected',closed:'Closed',pending:'Awaiting SIM path',observed:'Observed'};
  const reasons={...bankTimeoutLabels,invalid_frame:'Invalid packet format',incomplete_frame:'Incomplete packet',
    tcp_frame_timeout:'Timed out while reading a TCP frame',
    tcp_header_timeout:'Timed out while reading the TCP header',
    tcp_peer_reset:'Peer reset the TCP connection',
    unsupported_message:'Unsupported message',unknown_endpoint:'Wire ID not configured',
    transport_mismatch:'Transport mismatch',source_mismatch:'Source address mismatch',
    credential_unavailable:'Credential unavailable',signature_mismatch:'SIM password or signature mismatch',
    encrypted_frame:'Encrypted packet could not be read',endpoint_mismatch:'Endpoint changed on this connection',
    stale_connection:'Newer connection is active',registration_required:'Register before sending a SIM command',
    card_reset_pending:'SIM reset requested. The card path is unavailable.',peer_type_pending:'Peer type requested. The card path is unavailable.',
    gateway_diagnostic:'Gateway diagnostic report',gateway_sms_id:'Gateway reported its SMS Client ID',
    module_sim_disable_report:'Modem reported SIMDisable',module_sim_disable_request:'Gateway reported GoIP Disable SIM',
    module_operator_report:'Modem reported an operator',module_operator_empty:'Empty modem operator report',
    module_signal_report:'Modem reported a CSQ value',module_signal_empty:'Empty modem CSQ report',
    module_login:'Gateway reported GSM login',module_logout:'Gateway reported GSM logout',
    module_call_state:'Gateway reported call state',
    peer_type_relay:'Peer type message forwarded',card_reset_relay:'SIM reset forwarded to bank',
    card_reset_in_progress:'Waiting for the SIM Bank response to the first reset',
    card_reset_repeat_relay:'Repeated reset from GoIP forwarded to SIM Bank',
    card_data_relay:'First SIM data forwarded to gateway',
    bank_registration_timeout:'SIM Bank sent startup reports and the slot registration timed out',
    bank_card_repeat_tcp_acked:'SIM Bank TCP acknowledged the latest repeated card request',
    bank_card_repeat_tcp_unacked:'TCP acknowledgment of the latest repeated card request was pending at timeout',
    bank_sim_change_report:'SIM Bank reported a card change',
    bank_sim_unavailable_report:'SIM Bank reported the card unavailable',
    bank_enable_report:'SIM Bank reported its slot enabled',
    bank_slot_enable_sent:'Sent C92 to enable the registered SIM Bank slot',
    bank_imsi_report:'SIM Bank sent an IMSI report',
    bank_iccid_report:'SIM Bank sent an ICCID report',
    bank_card_unavailable_relay:'Card unavailable report forwarded to GoIP',
    bank_binding_lost_sent:'Sent binding loss to GoIP',
    bank_unbound_sent:'Sent unbound state to GoIP after SIM Bank path loss',
    bank_slot_disconnected:'SIM Bank slot Remote SIM session closed',
    bank_slot_listener_restart:'The Remote SIM listener restarted and cleared the previous slot session',
    sim_listener_processing_error:'The Remote SIM listener closed the session after an internal error',
    bank_slot_frame_rejected:'SIM Bank slot Remote SIM session closed after a rejected frame',
    bank_reset_response_relay:'SIM Bank reset response forwarded to gateway',
    bank_identity_refresh:'SIM Bank is reporting its card identifiers again',
    card_request_relay:'First card command forwarded to SIM Bank',card_response_relay:'First card command response forwarded to gateway',
    card_get_response_pending:'Repeated GET RESPONSE received while the SIM Bank reply is pending',
    card_get_response_tcp_pending:'Repeat held while TCP delivery of the first GET RESPONSE is pending',
    card_get_response_repeat_relay:'Repeated file GET RESPONSE from GoIP forwarded to SIM Bank',
    card_get_response_cached_relay:'Saved file GET RESPONSE reply sent again to GoIP',
    relay_database_unavailable:'Database check timed out for a Remote SIM frame',
    softsim_peer_type:'SoftSIM answered the peer type request',
    binding_ready_sent:'Sent binding state to GoIP',
    modem_restart_for_binding:'Modem restart sent for the assignment',
    modem_restart_for_recovery:'Modem restart sent after a stalled SIM reconnect',
    gst_recovery_armed:'Waiting 45 seconds for the modem to request a SIM reset',
    gst_data_before_reset:'The modem sent data before the SIM reset. The server discarded the data and still waits for A50.',
    gst_recovery_activity:'The modem reported activity. Automatic SIM recovery stopped for this connection.',
    gst_recovery_disconnected:'The connection closed before automatic SIM recovery could finish.',
    gst_recovery_wait:'Waiting for a current route and a fresh GSM report from this line',
    gst_recovery_identity:'Waiting for the SIM Bank to confirm the card identity',
    gst_recovery_busy:'SIM recovery deferred while the line or gateway is busy',
    gst_recovery_exchange:'SIM recovery deferred while the SIM path is busy or unavailable',
    gst_recovery_cancelled:'Recovery conditions changed. No modem restart was sent.',
    gst_recovery_expired:'SIM recovery time expired. No modem restart was sent.',
    modem_restart_after_peer_type:'Modem restart sent after the peer type reply',
    gateway_sim_reconnected:'GoIP line Remote SIM reconnected',
    gateway_sim_disconnected:'GoIP line Remote SIM session closed',
    sim_assignment_reconnect:'The server closed this session to start the new SIM assignment',
    gateway_sim_idle_timeout:'GoIP line stopped sending Remote SIM traffic',
    gateway_sim_frame_rejected:'GoIP line Remote SIM session closed after a rejected frame',
    softsim_atr:'SoftSIM answered the reset request',softsim_data:'SoftSIM sent a SIM identifier',
    softsim_exchange_closed:'The SoftSIM exchange closed. Check the gateway transport profile.',
    softsim_procedure_tcp_acked:'The command data was incomplete at close. TCP acknowledged the procedure byte.',
    softsim_procedure_tcp_pending:'The command data was incomplete at close. The last TCP check still showed the procedure byte in the send queue.',
    softsim_procedure_tcp_unknown:'The command data was incomplete at close. No TCP acknowledgement sample was available.',
    softsim_auth_rejected:'SoftSIM rejected the authentication command.',
    softsim_gsm_auth_staged:'SoftSIM prepared a GSM authentication response for GET RESPONSE.',
    softsim_aka_staged:'SoftSIM prepared a USIM authentication response for GET RESPONSE.',
    softsim_aka_sync:'SoftSIM requested resynchronization of the authentication sequence number.',
    softsim_sim_gsm_sent:'SoftSIM answered GET RESPONSE for SIM authentication (A0 88).',
    softsim_usim_gsm_sent:'SoftSIM answered GET RESPONSE for USIM authentication in GSM mode (00 88, P2 80).',
    softsim_aka_sent:'SoftSIM answered GET RESPONSE for USIM AKA (00 88, P2 81).',
    softsim_aka_sync_sent:'SoftSIM answered GET RESPONSE with the USIM resynchronization request.',
    bank_startup_data_ignored:'SIM Bank sent card data before slot registration',
    bank_startup_data_observed:'SIM Bank sent card data before slot registration',
    tcp_registered_limit:'The listener is at its registered TCP connection limit',
    radmin_registration_invalid:'RADMIN credentials or registration format did not match',
    sms_registration_invalid:'SMS Server credentials or registration format did not match',
    credential_unreadable:'Cannot decrypt the saved SMS Server credential. Check GOIP_GATEWAY_WRAPPING_KEY.',
    sms_event_invalid:'SMS Server credentials or inbound event format did not match',
    call_queue_failed:'Call saved. Could not queue the alert for one or more Telegram chats.',
    call_state:'Call state received',call_record:'Call record received',call_hangup:'Hangup report received',call_expiry:'Call duration received',
    sms_received:'Incoming SMS saved',sms_text_replaced:'Incoming SMS saved with replacements for invalid characters',
    sms_parts_repeated:'Repeated SMS parts of a saved message ignored',ussd_notification:'USSD notification saved'};
  const reportedRoles={1:'SIM Bank slot',2:'GoIP line'};
  $('#content').innerHTML=pageHead(spec)+`<section class="panel">
    <form class="toolbar" id="connection-filters">
      <label>Device<select name="device_id" aria-label="Device"><option value="">All devices</option>${Object.values(cache.devices||{}).map(device=>
        option(esc(device.id),esc(device.name),'device_id')).join('')}</select></label>
      <label>Service<select name="service" aria-label="Service"><option value="">All services</option>${Object.entries(services).map(([value,label])=>
        option(value,label,'service')).join('')}</select></label>
      <label>Result<select name="result" aria-label="Result"><option value="">All results</option>${Object.entries(results).map(([value,label])=>
        option(value,label,'result')).join('')}</select></label>
      <button class="primary" type="submit">Apply filters</button>
    </form>
    ${items.length?`<div class="table-wrap"><table class="connection-log">
      <thead><tr>${['Last event','Device','Service','Result','Details','Source IPv4','Source port','Events'].map(name=>`<th scope="col">${name}</th>`).join('')}</tr></thead>
      <tbody>${items.map(item=>`<tr>
        <td>${date(item.last_at)}</td><td>${esc(item.device_name||'Unknown device')}${item.endpoint?' · '+item.endpoint:''}</td>
        <td>${services[item.service]}<small>${esc(item.transport.toUpperCase().replace('_',' + '))}</small></td>
        <td><span class="badge ${item.result==='accepted'?'good':item.result==='rejected'?'bad':item.result==='pending'?'warn':''}">${results[item.result]}</span></td>
        <td>${esc(reasons[item.reason]||item.reason||'—')}${Number.isInteger(item.wire_id)?
          `<small>Reported ${reportedRoles[item.native_role]||'endpoint'} ${item.wire_id}${Number.isInteger(item.native_command)?' · Message '+item.native_command:''}${item.native_payload_bytes>0?' · '+item.native_payload_bytes+' bytes':''}</small>`:''}${cardTiming(item)}</td>
        <td><code>${esc(item.peer_ip)}</code></td><td>${esc(item.peer_port??'—')}</td><td>${item.count}</td>
      </tr>`).join('')}</tbody></table></div>`:'<div class="empty"><h3>No connection events</h3><p>Events appear after a listener receives a registration.</p></div>'}
  </section>`;
}
let networkRequest=0;
const networkDomains={CS:'Voice (CS)',PS:'Mobile data (PS)',EPS:'LTE (EPS)',unspecified:'Other reports'};

function roamingIndicator(state,domain='CS',serving=state.serving_plmn,homeOperator=state.home_operator,asOf=Date.now()){
    if(!['current','stale'].includes(state.roaming_badge))return null;
    const report=state.report;
    const stamp=state.roaming_observed_at||state.registration_observed_at||report?.observed_at||report?.received_at;
    const stale=state.roaming_badge==='stale';
    const age=stamp?Math.max(0,Math.round((new Date(asOf)-new Date(stamp))/1000)):null;
    const name=stale?'Last observed roaming':'Roaming';
    const basis={imsi_plmn:'IMSI / PLMN',equivalent_home_plmn:'Equivalent home PLMN'}[state.roaming_basis];
    const raw=state.registration_source?'':report?.source||state.modem_source;
    const tooltip=[name,'Serving PLMN '+(serving||'unknown'),state.home_plmn&&'Home PLMN '+state.home_plmn,
        'Home operator '+(homeOperator||'unknown'),networkDomains[domain],stamp||'Unknown time',
        basis||state.roaming_source||raw||'Unknown source',basis&&raw,
        basis&&state.modem_roaming_state&&'Modem · '+state.modem_roaming_state,
        stale&&age!==null?age+' seconds old':''].filter(Boolean).join(' · ');
    return {name,tooltip,stale};
}

function roamingHtml(mark){
    return mark?'<span class="badge network-r'+(mark.stale?' network-stale':'')+
        '" aria-label="'+esc(mark.name)+'" title="'+esc(mark.tooltip)+'">R</span>':'';
}

function networkMark(state,domain,serving,homeOperator,asOf,gateway){
    const titles={...statusNames,searching:'Searching',
        denied:'Registration denied',not_registered:'Unregistered',conflict:'Conflicting sources',unknown:'No registration report'};
    const showGateway=domain==='CS'&&state.registration_state==='unknown'&&
        ['registered','not_registered','awaiting_sim_report'].includes(gateway?.gsm_state);
    const mark=roamingIndicator(state,domain,serving,homeOperator,asOf);
    const tone={registered_home:'good',registered_roaming:'good',registered:'good',searching:'warn',denied:'bad'}[state.registration_state]||'';
    const policy=state.policy?.alert?'<span class="badge bad">Roaming policy blocked</span>':'';
    const registration=showGateway?badge(gateway.gsm_state):
        '<span class="badge '+tone+'">'+esc(titles[state.registration_state])+'</span>';
    const roaming=state.registration_state==='registered'&&!mark?'<span class="badge">Roaming unknown</span>':'';
    const gatewayTime=state.registration_observed_at||(showGateway?gateway.observed_at:null);
    const modemTime=state.report?.observed_at||state.report?.received_at;
    const detail=state.registration_reject?registrationDiagnostic(state.registration_reject):
        mark?.stale?'Last observed roaming · '+date(modemTime):
        state.report?.source?.startsWith('CREG')&&state.registration_source!=='gateway_report'?'+CREG · '+date(modemTime):
        gatewayTime?'Gateway report · '+date(gatewayTime):'';
    return '<div class="network-marks">'+registration+roaming+roamingHtml(mark)+policy+'</div>'+
        (detail?'<small>'+esc(detail)+'</small>':'');
}

async function networkPanel(ticket,background=false){
    const attempt=++networkRequest;
    const params = new URLSearchParams(Object.entries(networkFilters).filter(([,value])=>value));
    try{
        const [data,sites]=await Promise.all([api('network/summary?limit=100&'+params),background?null:api('sites?limit=500')]);
        if(ticket!==requestSerial||attempt!==networkRequest||route()!=='lines')return;
        const choices=(name,label,options)=>'<label>'+esc(label)+'<select name="'+name+'">'+
            options.map(([id,text])=>'<option value="'+esc(id)+'" '+(networkFilters[name]===id?'selected':'')+'>'+
                esc(text)+'</option>').join('')+'</select></label>';
        const plmn=(name,label)=>'<label>'+label+'<input name="'+name+'" value="'+esc(networkFilters[name])+
            '" inputmode="numeric" pattern="[0-9]{5,6}"></label>';
        const form=background?'':'<form id="network-filters" class="network-filters">'+
            choices('domain','Network service',Object.entries(networkDomains))+
            choices('roaming','Roaming state',[['','All'],['home','Home'],['roaming','Roaming'],['unknown','Unknown'],['conflict','Conflict']])+
            choices('site_id','Site',[['','All sites'],...sites.items.map(site=>[site.id,site.name])])+
            plmn('home_plmn','Home network code')+plmn('serving_plmn','Serving network code')+'<button>Apply filters</button></form>';
        const rows=data.items.map(item=>'<tr><td>'+esc(item.gateway)+' · '+esc(item.ordinal)+'</td><td>'+
            esc(item.site||'Unknown')+'</td><td>'+esc(item.sim_alias||'—')+'</td><td>'+esc(item.home_plmn||'—')+
            '</td><td>'+esc(servingLabel(item.serving_operator,item.serving_plmn)||'—')+'</td><td>'+
            networkMark(item,data.domain,item.serving_plmn,item.home_operator,data.as_of,item.gateway_report)+'</td></tr>').join('');
        const section=document.createElement('section');
        section.id='network-panel';
        section.className='panel';
        section.innerHTML='<div class="panel-title"><div><h2>Network observations</h2><small>'+
            esc(networkDomains[data.domain]+' · '+data.total+' lines · '+date(data.as_of))+'</small></div>'+
            '<a href="/api/v1/network/export?'+esc(params.toString())+'">Download CSV</a></div>'+form+
            (rows?'<div class="table-wrap"><table><thead><tr><th>Gateway and line</th><th>Site</th><th>SIM</th>'+
                '<th>Home network code</th><th>Serving network code</th><th>Registration</th></tr></thead><tbody>'+rows+
                '</tbody></table></div>':'<div class="empty">No matching lines.</div>');
        const previous=$('#network-panel');
        if(background){
            // Keep the live form, including focus and any unapplied filter edits.
            if(!previous||!previous.querySelector('#network-filters'))return;
            previous.querySelector('.panel-title small').textContent=section.querySelector('small').textContent;
            const left=previous.lastElementChild.scrollLeft;
            previous.lastElementChild.replaceWith(section.lastElementChild);
            previous.lastElementChild.scrollLeft=left;
        }else if(previous)previous.replaceWith(section);else $('#content').append(section);
    }catch(error){
        if(!background&&error.status!==404&&ticket===requestSerial&&attempt===networkRequest)toast(error.message);
    }
}

function networkRadio(report){
    if(!report)return '';
    const value=report.values, items=[];
    if(value.rat)items.push(value.rat);
    for(const [field,label] of [['lac','LAC'],['tac','TAC']])
        if(value[field])items.push(label+' '+value[field].hex+' ('+value[field].bits+' bits)');
    if(value.cell)items.push('Cell '+value.cell.value_hex+' ('+value.cell.bits+' bits)');
    if(value.signal?.value!==undefined&&value.signal.value!==null)
        items.push('Signal '+({le:'≤ ',ge:'≥ '}[value.signal.bound]||'')+value.signal.value+' '+value.signal.unit);
    if(!items.length)return '';
    return '<p class="muted">'+esc(items.join(' · ')+' · '+report.source+
        (report.freshness?' · '+report.freshness:''))+'</p>';
}

const cardExchangeTime=new Intl.DateTimeFormat('en-GB',{day:'2-digit',month:'2-digit',hour:'2-digit',
    minute:'2-digit',second:'2-digit',fractionalSecondDigits:3,timeZone:'UTC'});
const cardCommandTime=new Intl.DateTimeFormat('en-GB',{hour:'2-digit',minute:'2-digit',second:'2-digit',
    fractionalSecondDigits:3,timeZone:'UTC'});
const cardExchangeNotes={
    fragment:['Data fragment','Unclassified bytes in the card exchange.'],
    procedure:['Procedure byte','Controls the T=0 transfer of command or response data.'],
    reset:['Reset','Restarts communication with the card and requests its Answer to Reset.'],
    atr:['ATR','Answer to Reset. Reports the card convention and supported protocols.'],
    pps:['PPS','Negotiates or confirms the protocol and transmission parameters after reset.'],
    repeat:['GET RESPONSE repeated','The server forwarded a repeat received from GoIP.'],
};
const gsmFileNames={
    '3F00':'MF','7F10':'DF.TELECOM','7F20':'DF.GSM','2FE2':'EF.ICCID','6F07':'EF.IMSI',
    '2F05':'EF.PL','6F05':'EF.LP','6F11':'EF.VMWI.CPHS','6F14':'EF.SPN.CPHS','6F16':'EF.INFO.CPHS',
    '6F13':'EF.CFF.CPHS','6F18':'EF.SPN.SHORT.CPHS','6FC5':'EF.PNN','6FC6':'EF.OPL','6FCB':'EF.CFIS',
    '6F20':'EF.Kc','6F30':'EF.PLMNsel','6F31':'EF.HPPLMN','6F38':'EF.SST','6F3B':'EF.FDN','6F3C':'EF.SMS',
    '6F40':'EF.MSISDN','6F42':'EF.SMSP','6F43':'EF.SMSS','6F46':'EF.SPN','6F52':'EF.KcGPRS','6F53':'EF.LOCIGPRS',
    '6F74':'EF.BCCH','6F78':'EF.ACC','6F7B':'EF.FPLMN','6F7E':'EF.LOCI','6FAD':'EF.AD',
    '6FAE':'EF.Phase','6FB5':'EF.eMLPP','6FB6':'EF.AAeM','6FCD':'EF.SPDI',
};
const cardFilePurposes={
    'EF.ICCID (2FE2)':'the file that stores the card serial number',
    'EF.Kc (6F20)':'the GSM ciphering key and its ciphering key sequence number',
    'EF.KcGPRS (6F52)':'the GPRS ciphering key and its sequence number',
    'EF.LOCI (6F7E)':'the stored circuit-switched location and update status',
    'EF.FPLMN (6F7B)':'the stored forbidden network list',
    'EF.SMSP (6F42)':'SMS parameters including the service centre address',
    'EF.SPDI (6FCD)':'the list of networks for service provider name display',
    'EF.SMSS (6F43)':'the SMS message reference and memory capacity status',
    'EF.BCCH (6F74)':'the stored GSM broadcast channel list',
    'EF.eMLPP (6FB5)':'the provisioned call priority and fast setup levels',
};
const cardStatusNotes={
    '90 00':'Command completed successfully.',
    '92 40':'The card could not complete the update because of a memory problem.',
    '62 82':'The end of the file or record was reached before the requested length.',
    '67 00':'Wrong command length.',
    '68 81':'The logical channel is closed or unavailable.',
    '68 82':'Secure messaging is unavailable.',
    '69 81':'The selected file is incompatible with the command.',
    '69 86':'No current elementary file.',
    '69 82':'Security status does not satisfy the command requirements.',
    '69 85':'Conditions of use are not satisfied.',
    '6A 82':'File or application not found.',
    '6A 83':'Record not found.',
    '6A 86':'Incorrect command parameters P1 or P2.',
    '6A 88':'The referenced data was not found.',
    '6B 00':'Wrong parameters P1 or P2.',
    '6D 00':'Instruction code is not supported.',
    '6E 00':'Command class is not supported.',
    '6F 00':'Technical error. The card gave no diagnostic information.',
    '93 00':'The SIM Toolkit is busy. The card did not execute this command.',
    '94 00':'No elementary file is selected.',
    '94 02':'Address is out of range.',
    '94 04':'File or search pattern not found.',
    '94 08':'The selected file is incompatible with the command.',
    '98 04':'An access condition was not met, or verification or authentication failed.',
    '98 62':'Authentication failed. The USIM rejected the network authentication code (MAC).',
};

function cardStatusMeaning(code,command){
    if(code==='90 00'&&/^A0 F2 00 00 1[67]$/.test(command))return `STATUS completed. The modem requested ${parseInt(command.slice(-2),16)} bytes of directory data. The status word shows only the result.`;
    if(code==='6F 00'&&/^A0 C0 /.test(command))return 'GET RESPONSE failed. Check whether the preceding command still had a response available.';
    if(code==='94 04'&&command==='A0 A4 00 00 02')return 'The SIM did not find the requested file or directory.';
    if(code==='9F 0C'&&command==='A0 88 00 00 10')return 'The SIM prepared a 12-byte GSM result for GET RESPONSE (4 bytes of SRES and 8 bytes of Kc).';
    if(/^0[0-3] 88 00 81 22$/.test(command)){
        if(code==='61 10')return 'The USIM requests SQN resynchronization. GET RESPONSE can retrieve the 16-byte AUTS response.';
        if(code==='61 35')return 'The USIM prepared a 53-byte AKA result for GET RESPONSE. Network registration requires a separate report.';
    }
    if(Object.hasOwn(cardStatusNotes,code))return cardStatusNotes[code];
    const [sw1,sw2]=String(code).split(' ');
    if(!/^[0-9A-F]{2}$/.test(sw2))return '';
    if(sw1==='67'&&/^A0 /.test(command))return `Incorrect length in P3. The SIM expects ${parseInt(sw2,16)} bytes.`;
    if(sw1==='9F'||sw1==='61'){
        const remaining=parseInt(sw2,16);
        return remaining?`${remaining} response bytes are available for GET RESPONSE.`:
            'Response data is available for GET RESPONSE.';
    }
    if(sw1==='6C'&&/^8[0-3] F2 00 00 00$/.test(command))return `STATUS length probe. The card offers ${parseInt(sw2,16)||256} bytes of directory information.`;
    if(sw1==='6C')return `Wrong response length. The card requests ${parseInt(sw2,16)||256} bytes.`;
    if(sw1==='63'&&sw2[0]==='C'&&/^0[0-3] (20|2C) 00 01 00$/.test(command)){
        const counter=command.slice(3,5)==='20'?'PIN1':'PUK1';
        return `${counter} attempts remaining · ${parseInt(sw2[1],16)}. This query does not use an attempt.`;
    }
    if(sw1==='91')return 'Command completed successfully. A proactive SIM command is available for FETCH.';
    if(sw1==='92'&&sw2[0]==='0')return `The card completed the update after ${parseInt(sw2,16)} internal retries.`;
    if(sw1==='62'||sw1==='63')return 'The card completed the command with a warning.';
    return '';
}

// Judge only the retained headers, status words and response sources. A missing
// file, a PIN counter query or an uncollected GSM SELECT is not a protocol error.
function reviewApdus(entries,firstNumber){
    let previousSim,previousUicc;
    return entries.map((entry,index)=>{
        const notes=[];
        const {header,status,file_path:path,response_kind:source}=entry||{};
        if(!/^(?:A0|[08][0-3])(?: [0-9A-F]{2}){4}$/.test(header)||!status){
            previousSim=previousUicc=undefined; // Reset, gap or incomplete command.
            return notes;
        }
        const [cla,ins]=header.split(' ');
        const gsm=cla==='A0';
        const channel=gsm?'SIM':cla[1];
        const previous=gsm?previousSim:previousUicc;
        const last=previous?.channel===channel?previous:null;
        const fileRule=gsm?'TS 51.011 §9.4.4':'ETSI TS 102 221 §10.2.1';
        const parameterRule=gsm?'TS 51.011 §9.4.6':'ETSI TS 102 221 §10.2.1';
        const responseRule=gsm?'TS 51.017 §6.6.2.18':'ETSI TS 102 221 §12.1.1';
        const note=(level,message,rule)=>notes.push({level,message,rule});
        const alternative={B0:'READ RECORD',D6:'UPDATE RECORD',B2:'READ BINARY',DC:'UPDATE BINARY'}[ins];
        if(ins==='A4'&&status===(gsm?'94 04':'6A 82')){
            note('Info','File or application not found. The terminal can probe optional files.',fileRule);
        }else if(alternative&&status===(gsm?'94 08':'69 81')){
            const smsp=/^3F00\/(7F10|7FFF)\/6F42$/.test(path)&&['B0','D6'].includes(ins);
            const reason=smsp?'EF.SMSP has fixed-length records.':'The command does not match the file structure.';
            note('Anomaly',reason+' Use '+alternative+' for this file.',
                smsp&&gsm?'TS 51.011 §10.5.6':fileRule);
        }else if(alternative&&status===(gsm?'94 00':'69 86')){
            note('Anomaly','No current EF. Select the target file before accessing it.',fileRule);
        }else if(ins==='C0'&&(status==='6F 00'||(!gsm&&status==='69 85'))){
            if(!last||/^(61|9F|6C|67) /.test(last.status)){
                note('Review','GET RESPONSE failed. Check whether a response was still pending.',responseRule);
            }else if(last.ins==='C0'){
                note('Anomaly','Repeated GET RESPONSE. The previous request left no data pending.',responseRule);
            }else{
                note('Anomaly','No pending response. GET RESPONSE must immediately follow the command that supplied the data.',responseRule);
            }
        }else if(status.startsWith('67 ')||status==='6B 00'||status==='6A 86'){
            note('Anomaly',cardStatusMeaning(status,header)||'Wrong command length.',parameterRule);
        }else if(status==='94 02'){
            note('Review','The offset or record is out of range. Check the file size and addressing mode.',fileRule);
        }else if(gsm&&/^(61|6C) /.test(status)){
            note('Anomaly','The GSM SIM interface does not use UICC procedure bytes 61 or 6C.','TS 51.011 §9.1');
        }

        // A GSM SELECT can be left uncollected. UICC T=0 requires an immediate
        // GET RESPONSE on the same logical channel, even before a channel switch.
        const next={channel,ins,status,header};
        if(!gsm&&previous?.status.startsWith('61 ')&&!last){
            note('Anomaly',`GET RESPONSE was required on channel ${previous.channel} before using channel ${channel}.`,responseRule);
        }else if(last?.auth&&ins!=='C0'){
            note(gsm?'Review':'Anomaly',`This command replaced the pending authentication result${last.auth}. GET RESPONSE must come first to retrieve it.`,responseRule);
            if(ins==='A4'&&/^(9F|61) /.test(status))next.interruptedSelect=last.auth;
        }else if(!gsm&&last?.status.startsWith('61 ')&&ins!=='C0'){
            note('Anomaly','The preceding UICC response required GET RESPONSE before this command.',responseRule);
        }
        if(ins==='C0'&&source==='select'&&(last?.interruptedSelect||last?.auth)){
            note('Review',`GET RESPONSE returned SELECT data. The authentication result${last.interruptedSelect||last.auth} was not retrieved.`,responseRule);
        }else if(ins==='C0'&&!source&&last?.interruptedSelect&&status==='90 00'){
            note('Review','GET RESPONSE followed SELECT. The status alone cannot confirm retrieval of the authentication result.',responseRule);
        }
        if(!gsm&&previous?.status.startsWith('6C ')){
            const corrected=previous.header.slice(0,-2)+previous.status.slice(-2);
            if(header!==corrected)note('Review',`Expected an immediate length correction to ${corrected}.`,'ETSI TS 102 221 §7.3.1.1.5');
        }
        if(ins==='C0'&&/^(6C|67) /.test(status)){
            next.auth=last?.auth;
            next.interruptedSelect=last?.interruptedSelect;
        }else if(ins==='88'&&status.startsWith(gsm?'9F ':'61 ')){
            next.auth=firstNumber?` from #${firstNumber+index}`:' from the preceding command';
        }
        if(gsm)previousSim=next;
        else previousUicc=next;
        return notes;
    });
}

function apduNotes(notes){
    return notes.map(({level,message,rule})=>
        `<span class="apdu-note" data-level="${level}"><b>${level}</b> ${esc(message)} <small>${esc(rule)}</small></span>`
    ).join('');
}

function cardSelectFile(item,cla,header){
    if(!/^(?:A0|00|80) A4 00 00 02 [0-9A-F]{2} [0-9A-F]{2}$/.test(item.wire_hex||'')||
        !item.wire_hex.startsWith(header+' '))return '';
    const fid=item.wire_hex.slice(-5).replace(' ','');
    // The GSM names apply to the legacy A0 class. A UICC can reuse a file ID.
    const known=Object.hasOwn(gsmFileNames,fid)&&(cla==='A0'||['3F00','2FE2','2F05','6F3C','6F42','6F43'].includes(fid));
    return known?`${gsmFileNames[fid]} (${fid})`:`file ${fid}`;
}

function describeCardExchange(items){
    let channel='',pendingSelection=null,pendingWrite=null;
    const selections=new Map();
    const writes=new Map();
    const operations=items.map((item,index)=>{
        if(item.kind==='status'){
            if(pendingSelection!==null){
                selections.set(channel,/^(?:90 00|(?:61|91|9F) [0-9A-F]{2})$/.test(item.code)?pendingSelection:'');
                pendingSelection=null;
            }
            if(item.ef_update)writes.set(pendingWrite??index,item.ef_update);
            pendingWrite=null;
            return [item.wire_hex&&item.bytes>2?'APDU response':'Status word',cardStatusMeaning(item.code,items[index-1]?.code)];
        }
        if(item.kind==='reset'||item.kind==='atr'||item.kind==='fragment'){
            selections.clear();
            pendingSelection=null;
            if(item.kind!=='fragment'||item.direction!=='to_card')pendingWrite=null;
        }
        if(item.kind==='fragment'&&item.direction==='to_card'&&/^(?:[0-9A-F]{2} ){4}[0-9A-F]{2}$/.test(item.code||'')){
            const [,ins,,,size]=item.code.split(' ');
            const name=({D6:'UPDATE BINARY',DC:'UPDATE RECORD',A4:'SELECT','88':'Authentication','10':'TERMINAL PROFILE'})[ins]||'T=0';
            return [name+' header',`The command specifies ${parseInt(size,16)} bytes of data. The card needs more data to complete it.`];
        }
        if(item.kind==='procedure'&&item.code)return ['Procedure byte','SoftSIM requested the command data. This byte does not confirm completion.'];
        if(item.kind==='procedure'&&item.wire_hex==='60')return ['Procedure byte','The card requests more processing time.'];
        if(item.kind!=='command')return Object.hasOwn(cardExchangeNotes,item.kind)?cardExchangeNotes[item.kind]:['Card exchange',''];

        const previousSelection=pendingSelection;
        pendingSelection=null;
        const header=item.code;
        if(!/^(?:A0|[08][0-3])(?: [0-9A-F]{2}){4}$/.test(header||''))return ['APDU command',''];
        const [cla,ins,p1,p2,p3]=header.split(' ');
        pendingWrite=ins==='D6'||ins==='DC'?index:null;
        const length=parseInt(p3,16);
        channel=cla==='A0'?'SIM':cla[1];
        const path=item.file_path&&item.file_name?`${item.file_name.replaceAll('_','.')} (${item.file_path})`:item.file_path;
        const file=path||selections.get(channel)||'the selected file';
        if((cla==='80'||cla==='A0')&&ins==='10')return ['TERMINAL PROFILE',`Reports ${length} bytes of terminal capabilities to the card.`];
        if(/^0[0-3] 20 00 01 00$/.test(header))return ['VERIFY PIN','Queries the remaining PIN1 attempts without sending a PIN.'];
        if(/^0[0-3] 2C 00 01 00$/.test(header))return ['UNBLOCK PIN','Queries the remaining PUK1 attempts without sending a PUK.'];
        if(/^0[0-3] 88 00 80 11$/.test(header))return ['AUTHENTICATE','Requests GSM authentication from the USIM application. The card uses RAND without SQN.'];
        if(/^0[0-3] 88 00 81 22$/.test(header))return ['AUTHENTICATE','Requests USIM AKA with RAND and AUTN. The card checks the MAC and SQN.'];
        if(/^0[0-3] 70 00 00 01$/.test(header))return ['MANAGE CHANNEL','Requests a new logical channel from the card.'];
        if(/^0[0-3] 70 80 0[1-3] 00$/.test(header)){
            selections.delete(p2[1]);
            return ['MANAGE CHANNEL',`Requests closure of logical channel ${p2[1]}.`];
        }
        switch(ins){
        case 'A4':
            pendingSelection=path||cardSelectFile(item,cla,header);
            if(!pendingSelection)return ['SELECT','Selects a file, directory, or application.'];
            if(previousSelection===pendingSelection)return ['SELECT',`Repeats selection of ${pendingSelection} before a status word was observed.`];
            if(item.file_description)return ['SELECT',`Selects ${pendingSelection}. ${item.file_description}`];
            const purpose=Object.hasOwn(cardFilePurposes,pendingSelection)?`, ${cardFilePurposes[pendingSelection]}`:'';
            return ['SELECT',`Selects ${pendingSelection}${purpose}.`];
        case 'C0': return ['GET RESPONSE',`Requests up to ${length||256} bytes from the preceding command.`];
        case 'B0':
        case 'D6': {
            const high=parseInt(p1,16),low=parseInt(p2,16);
            const shortId=cla!=='A0'&&(high&0x80);
            const offset=shortId?low:(high<<8)+low;
            const target=shortId&&!path?`short file ID ${high&0x1f}`:file;
            return ins==='B0'?['READ BINARY',`Reads up to ${length||256} bytes at offset ${offset} in ${target}.`]:
                ['UPDATE BINARY',`Writes ${length} bytes at offset ${offset} in ${target}.`];
        }
        case 'B2':
        case 'DC': {
            const record=(parseInt(p2,16)&7)===4&&p1!=='00'?`record ${parseInt(p1,16)}`:'a record';
            return ins==='B2'?['READ RECORD',`Reads up to ${length||256} bytes from ${record} in ${file}.`]:
                ['UPDATE RECORD',`Writes ${length} bytes to ${record} in ${file}.`];
        }
        case 'F2':
            if(cla[0]==='8'&&p2==='0C')return ['STATUS','Requests a status word without response data.'];
            if(cla[0]==='8'&&p2==='01')return ['STATUS','Requests the identifier of the active application.'];
            return ['STATUS','Requests status information for the current card application or directory.'];
        case '88': return cla==='A0'?['RUN GSM ALGORITHM','Requests SIM authentication with RAND. The card returns SRES and Kc without SQN.']:
            ['AUTHENTICATE','Passes a network challenge to the selected card application.'];
        default: return ['APDU command',`Instruction ${ins}. Its action depends on the card application.`];
        }
    });
    return operations.map(([label,meaning],index)=>[label,meaning,writes.get(index)]);
}

function efLabel(update){
    const name=update.name?.replace(/_/g,'.')||gsmFileNames[update.file_id];
    return name?`${name} (${update.file_id})`:`EF ${update.file_id}`;
}

function efHex(bytes){
    return bytes.map(byte=>byte.toString(16).padStart(2,'0').toUpperCase()).join(' ');
}

function efPLMN(bytes){
    if(bytes.every(byte=>byte===0xff))return 'Not set';
    const [a,b,c]=bytes;
    const mcc=[a&15,a>>4,b&15];
    const mnc=[c&15,c>>4];
    if(b>>4!==15)mnc.push(b>>4);
    if([...mcc,...mnc].some(digit=>digit>9))return 'Invalid BCD';
    return mcc.join('')+mnc.join('');
}

function efAddress(bytes){
    const [size,ton,...digits]=bytes;
    if(size<2||size>11)return 'Invalid BCD length';
    const bcd=digits.slice(0,size-1).flatMap(byte=>[byte&15,byte>>4]);
    if(bcd.at(-1)===15)bcd.pop();
    if(bcd.some(digit=>digit>14))return 'Invalid BCD';
    return `${(ton&0x70)===0x10?'+':''}${bcd.map(digit=>'0123456789*#abc'[digit]).join('')} · TON/NPI ${efHex([ton])}`;
}

function efAccessTechnologies(bytes){
    const mask=bytes[0]*256+bytes[1];
    const names=[[0x8000,'UTRAN'],[0x0800,'NG-RAN'],[0x0040,'GSM COMPACT'],[0x0020,'cdma2000 HRPD'],
        [0x0010,'cdma2000 1xRTT']].filter(([flag])=>mask&flag).map(([,name])=>name);
    if(mask&0x4000){
        if((mask&0x3000)!==0x1000)names.push('E-UTRAN WB-S1');
        if((mask&0x3000)!==0x2000)names.push('E-UTRAN NB-S1');
    }
    if(mask&0x0080){
        if((mask&0x000c)!==0x0008)names.push('GSM');
        if((mask&0x000c)!==0x0004)names.push('EC-GSM-IoT');
    }
    return names.join(', ')||'None indicated';
}

function efValidityPeriod(value){
    if(value<144)return `${(value+1)*5} min`;
    if(value<168)return `${12+(value-143)/2} h`;
    if(value<197)return `${value-166} days`;
    return `${value-192} weeks`;
}

function smsRecordStatus(byte){
    if(!(byte&1))return 'Free record';
    const state=byte&7;
    if(state===1)return 'Received and read';
    if(state===3)return 'Received and unread';
    if(state===7)return 'Outgoing and unsent';
    return ({5:'Sent without a status report request',13:'Sent, awaiting status report',
        21:'Sent, status report received',29:'Sent, status report stored in EF.SMSR'})[byte&31]||'Reserved';
}

function decodeEfFields(file,bytes,usim){
    const fields=[];
    const add=(name,start,length,value)=>fields.push({name,start,length,value});
    const hex=(name,start,length,unset)=>add(name,start,length,
        unset&&bytes.slice(start,start+length).every(byte=>byte===255)?unset:efHex(bytes.slice(start,start+length)));
    const sequence=(name,index)=>add(name,index,1,
        (bytes[index]&7)===7?'7 (no key available)':String(bytes[index]&7));
    const locationStatus=byte=>['Updated','Not updated','PLMN not allowed','Area not allowed'][byte]||'Reserved';
    const location=(start,packet)=>{
        add('Public land mobile network (PLMN)',start,3,efPLMN(bytes.slice(start,start+3)));
        const lac=bytes[start+3]*256+bytes[start+4];
        add('Location area code (LAC)',start+3,2,
            `${lac} (0x${efHex(bytes.slice(start+3,start+5)).replace(' ','')})${lac===0||lac===0xfffe?' · Reserved':''}`);
        if(packet)add('Routing area code (RAC)',start+5,1,String(bytes[start+5]));
    };
    if((['6F20','6F52'].includes(file)||usim&&['4F20','4F52'].includes(file))&&bytes.length===9){
        hex(file.endsWith('20')?'GSM ciphering key (Kc)':'GPRS ciphering key (KcGPRS)',0,8,'Not set');
        sequence('Ciphering key sequence number (CKSN)',8);
    }else if(['6F08','6F09'].includes(file)&&usim&&bytes.length===33){
        sequence('Key set identifier (KSI)',0);
        hex('Ciphering key (CK)',1,16,'Not set');
        hex('Integrity key (IK)',17,16,'Not set');
    }else if(file==='6F7E'&&bytes.length===11){
        hex('Temporary mobile subscriber identity (TMSI)',0,4,'Not allocated');
        location(4,false);
        add(usim?'Reserved octet':'TMSI time',9,1,efHex(bytes.slice(9,10)));
        add('Location update status',10,1,locationStatus(bytes[10]));
    }else if(['6F53','6F73'].includes(file)&&bytes.length===14){
        hex('Packet TMSI (P-TMSI)',0,4,'Not allocated');
        hex('P-TMSI signature',4,3,'Not set');
        location(7,true);
        add('Routing area update status',13,1,locationStatus(bytes[13]));
    }else if(usim&&((file==='6FE3'&&bytes.length===18)||(['4F01','4F02'].includes(file)&&bytes.length===20))){
        const eps=file==='6FE3',start=eps?12:13,last=bytes.length-1;
        hex(eps?'EPS GUTI':'5G GUTI',0,start,'Not allocated');
        add('Tracking area PLMN',start,3,efPLMN(bytes.slice(start,start+3)));
        hex('Tracking area code (TAC)',start+3,last-start-3,'Not set');
        add(eps?'EPS update status':'5GS update status',last,1,
            ['Updated','Not updated','Roaming not allowed'][bytes[last]&7]||'Reserved');
    }else if(['6F30','6F7B','6F60'].includes(file)){
        const width=file==='6F60'?5:3;
        if(bytes.length%width)return fields;
        for(let start=0;start<bytes.length;start+=width){
            const plmn=efPLMN(bytes.slice(start,start+3));
            const label=`PLMN entry ${start/width+1}`;
            add(label,start,3,plmn);
            if(width===5)add('Access technologies',start+3,2,
                plmn==='Not set'?'Not set':efAccessTechnologies(bytes.slice(start+3,start+5)));
        }
    }else if(file==='6F74'&&!usim&&bytes.length===16){
        if((bytes[0]&0xc0)===0){
            const channels=[];
            for(let channel=1;channel<=124;channel++){
                if(bytes[15-((channel-1)>>3)]&(1<<((channel-1)&7)))channels.push(channel);
            }
            add('Stored BCCH channels (bitmap 0)',0,16,channels.length?channels.join(', '):'Empty list');
        }else{
            add('Stored BCCH data',0,16,'Raw data for this coding format');
        }
    }else if(file==='6F43'&&bytes.length>=2){
        add('Last used SMS message reference (TP-MR)',0,1,String(bytes[0]));
        add('SMS memory capacity',1,1,bytes[1]&1?'Available':'Exceeded');
    }else if(file==='6F42'&&bytes.length>=28){
        const start=bytes.length-28;
        if(start)hex('Alpha identifier',0,start,'Not set');
        add('Parameter indicators',start,1,'A cleared bit means the corresponding parameter is present.');
        add('Default destination address',start+1,12,bytes[start]&1?'Not set':efAddress(bytes.slice(start+1,start+13)));
        add('Default SMS service centre (SMSC)',start+13,12,bytes[start]&2?'Not set':efAddress(bytes.slice(start+13,start+25)));
        add('Protocol identifier (TP-PID)',start+25,1,bytes[start]&4?'Not set':efHex([bytes[start+25]]));
        add('Data coding scheme (TP-DCS)',start+26,1,bytes[start]&8?'Not set':efHex([bytes[start+26]]));
        add('Relative validity period (TP-VP)',start+27,1,bytes[start]&16?'Not set':efValidityPeriod(bytes[start+27]));
    }else if(file==='6F3C'&&bytes.length===176){
        add('SMS record status',0,1,smsRecordStatus(bytes[0]));
        add('SMS data and padding',1,175,'SMS information and unused octets');
    }
    return fields;
}

function efFieldDetails(update){
    // UPDATE RECORD supplies one complete record. UPDATE BINARY can change only part of a field.
    const record=update.record!==undefined;
    const source=record?update.written_hex:update.contents_hex;
    if(!source||!/^(?:[0-9A-F]{2} )*[0-9A-F]{2}$/i.test(source))return '';
    const bytes=source.split(' ').map(value=>parseInt(value,16));
    const usim=update.path?.startsWith('3F00/7FFF/');
    const fields=decodeEfFields(update.file_id,bytes,usim);
    if(!fields.length)return '';
    const standard=usim?'3GPP TS 31.102':'3GPP TS 51.011';
    return `<details class="ef-fields" open><summary>Byte interpretation · ${standard}</summary>
      <dl>${fields.map(({name,start,length,value})=>{
        const changed=record||start<update.offset+update.length&&update.offset<start+length;
        const range=length===1?`Byte ${start+1}`:`Bytes ${start+1}–${start+length}`;
        return `<div><dt><span>${esc(name)}</span><small>${range}${changed?' · Written':''}</small></dt><dd>${esc(value)}</dd></div>`;
    }).join('')}</dl></details>`;
}

function efUpdateDetails(update,{showFile=true,decode=false}={}){
    const location=update.record!==undefined?`record ${update.record}`:`offset ${update.offset}`;
    const full=update.contents_hex;
    const same=full===update.written_hex;
    const cksn=!decode&&update.file_id==='6F20'&&full?.split(' ').length===9?parseInt(full.slice(-2),16)&7:null;
    const target=showFile?efLabel(update)+' · ':'';
    const unit=update.length===1?'byte':'bytes';
    return `<div class="card-update-contents"><small>${esc(`${target}${location} · ${update.length} ${unit} written · SW ${update.status}`)}</small>
      ${!same?`<small>Written bytes</small><code>${esc(update.written_hex)}</code>`:''}
      ${full?`<small>File contents after write</small><code>${esc(full)}</code>`:''}
      ${cksn!==null?`<small>GSM ciphering key sequence number: ${cksn}${cksn===7?' (no key available)':''}</small>`:''}
      ${decode?efFieldDetails(update):''}</div>`;
}

function atrDetails(atr,source,observedAt){
    if(!atr)return '<p class="muted">No ATR has been observed for this card.</p>';
    const sources={softsim:'SoftSIM template',sim_bank:'SIM Bank',pcsc:'PC/SC',
      startup:'SIM Bank startup',goip_reset:'GoIP reset',slot_restart:'Slot restart',
      slot_read:'Card identification',ims_reset:'VoWiFi reset'};
    return '<p><code>'+esc(atr.match(/../g).join(' '))+'</code></p><p class="muted">'+
        esc((sources[source]||'SIM Bank')+(observedAt?' · '+date(observedAt,true):''))+'</p>';
}

function terminalProfileDetails(profile,connected){
    if(!profile)return '<p class="muted">No accepted profile recorded. The modem can send one when the SIM starts.</p>';
    const bytes=profile.profile_hex.split(' ').map(value=>parseInt(value,16));
    // ETSI TS 102 223 §5.2. Both byte and bit numbers start at 1, b1 is the low bit.
    const capabilities=[
        ['Set up menu',4,6],['Menu selection',1,4],['Select item',4,1],
        ['Display text',3,1],['Get inkey',3,2],['Get input',3,3],
        ['Refresh',3,8],['Send USSD',4,4],['Send SMS',4,2],
    ];
    const fields=capabilities.map(([name,byte,bit])=>{
        const present=bytes.length>=byte;
        const supported=present&&!!(bytes[byte-1]&(1<<(bit-1)));
        return `<div title="Byte ${byte}, bit ${bit}"><dt>${name}</dt><dd class="badge${supported?' good':''}">${!present?'Unknown':supported?'Yes':'No'}</dd></div>`;
    }).join('');
    const family=profile.cla==='A0'?'SIM · A0':'UICC · 80';
    const pending=profile.status.startsWith('91 ')?' · Proactive command pending at download':'';
    return `<p class="muted">${connected?'Current':'Closed'} SIM path · ${family} · ${bytes.length} ${bytes.length===1?'byte':'bytes'} · SW ${esc(profile.status)}${pending} · ${esc(date(profile.at))}</p>
        <code>${esc(profile.profile_hex)}</code>
        <dl class="profile-capabilities">${fields}</dl>
        <small class="muted">The modem reports these capabilities. The SIM provides the menu separately.</small>`;
}

function cardDiagnosticsSection(id,{apdu=false,simId=''}={}){
    return `<section class="card-diagnostics${apdu?' apdu-diagnostics':''}" data-card-diagnostics="${esc(id)}" data-assigned-sim="${esc(simId)}">
      ${apdu?'<section class="terminal-profile"><h3>Terminal profile</h3><div data-terminal-profile></div></section>':''}
      <h3>${apdu?'APDU exchange':'ATR'}</h3>
      ${apdu?'<button type="button" class="small" data-card-diagnostics-refresh>Refresh APDU</button>':''}
      <div data-diagnostics-output aria-live="polite"><p class="muted">Loading…</p></div></section>`;
}

function cardTimingDetails(t){
    if(!t)return '';
    const replies=[];
    const stamp=at=>esc(date(at,true));
    const target=kind=>kind==='atr'?'ATR':'card reply';
    const duration=ms=>ms<1000?ms+' ms':(ms/1000).toFixed(2)+' s';
    if(t.waiting_for){
        const label='Waiting for '+target(t.waiting_for)+' · '+duration(t.elapsed_ms);
        replies.push('<p><strong>'+esc(label)+'</strong> · Since '+stamp(t.waiting_since)+'</p>');
        if(t.elapsed_ms>=5000)replies.push('<p class="operation-note">The reply is delayed. A bank keepalive cannot confirm a card response.</p>');
    }
    const last=[];
    if(t.sent_at)last.push('Sent to bank '+stamp(t.sent_at));
    if(t.received_at)last.push('Received from bank '+stamp(t.received_at));
    if(t.reply_ms!=null)last.push('Last reply in '+esc(duration(t.reply_ms)));
    if(last.length)replies.push('<p>'+last.join(' · ')+'</p>');
    if(t.authentication_at)replies.push('<p>Last authentication request · '+stamp(t.authentication_at)+'</p>');
    if(t.last_timeout){
        const failure=t.last_timeout;
        const ack=failure.tcp_acknowledged==null?'':failure.tcp_acknowledged?
            ' TCP acknowledged the request.':' TCP acknowledgment was pending.';
        replies.push('<p class="operation-note">Last timeout · '+stamp(failure.at)+' · No '+target(failure.waiting_for)+
            ' for '+esc(duration(failure.elapsed_ms))+'.'+ack+'</p>');
    }
    return replies.length?'<section class="card-timing"><h3>SIM Bank response</h3>'+replies.join('')+'</section>':'';
}

function cardExchangeTable(items,newestFirst){
    const descriptions=describeCardExchange(items);
    // Pair complete events in wire order before reversing the line view.
    const pairs=items.flatMap((item,i)=>{
        if(item.kind==='command'&&items[i+1]?.kind==='status')return [];
        const command=items[i-1];
        if(item.kind!=='status'||command?.kind!=='command')return [null];
        return [{index:i,header:command.code,file_path:command.file_path,status:item.code}];
    });
    const findings=new Map();
    reviewApdus(pairs).forEach((notes,i)=>{
        if(notes.length)findings.set(pairs[i].index,apduNotes(notes));
    });
    const rows=items.map((item,index)=>{
        const [label,meaning,update]=descriptions[index];
        const hex=item.wire_hex||item.code;
        const gap=item.gap_ms==null?'':'<small>Gap '+esc(item.gap_ms)+' ms</small>';
        const reply=item.reply_ms==null?'':'<small>Reply '+esc(item.reply_ms)+' ms</small>';
        return `<tr role="row"><td role="cell"><time datetime="${esc(item.at)}">${esc(cardExchangeTime.format(new Date(item.at)))}</time>
            <small>${item.direction==='to_card'?'GoIP → SIM':'SIM → GoIP'}</small>${gap}${reply}</td>
            <td role="cell"><strong>${esc(label)}</strong>${meaning?`<span class="card-exchange-meaning">${esc(meaning)}</span>`:''}${findings.get(index)||''}</td>
            <td role="cell">${hex?`<code>${esc(hex)}</code>`:'—'}<small>${esc(item.bytes)} ${item.bytes===1?'byte':'bytes'}</small>
            ${update?efUpdateDetails(update):''}</td></tr>`;
    });
    if(newestFirst)rows.reverse();
    return '<table class="card-exchange" role="table"><thead role="rowgroup"><tr role="row">'+
            '<th scope="col" role="columnheader">Time / Direction</th><th scope="col" role="columnheader">Operation</th>'+
            '<th scope="col" role="columnheader">Hex</th></tr></thead><tbody role="rowgroup">'+rows.join('')+
            '</tbody></table>';
}

function softsimStartup(items){
    if(!items?.length)return '';
    const imsi=items.some((entry,i)=>entry.kind==='command'&&entry.file_path?.endsWith('/6F07')&&
        /^(A0|0[0-3]) B0 (00|87) 00 09$/.test(entry.code)&&items[i+1]?.kind==='status'&&items[i+1].code==='90 00');
    const status=imsi?'IMSI read confirmed':'No full IMSI read in these events';
    return '<details class="softsim-startup"><summary>SoftSIM startup · '+status+'</summary>'+
        '<p class="muted">First '+items.length+' events after reset · Oldest first · Headers, procedure bytes and status words</p>'+
        cardExchangeTable(items,false)+'</details>';
}

async function showCardDiagnostics(pane){
    if(pane.closest('[data-line-trace]:not([open])'))return;
    const output=pane.querySelector('[data-diagnostics-output]');
    const refresh=pane.querySelector('[data-card-diagnostics-refresh]');
    const profile=pane.querySelector('[data-terminal-profile]');
    if(refresh){
        if(refresh.disabled)return;
        clearTimeout(pane.cardTimer);
        refresh.disabled=true;
    }
    try{
        const path=encodeURIComponent(pane.dataset.cardDiagnostics);
        const simId=pane.dataset.assignedSim;
        const scope=simId?'?'+new URLSearchParams({sim_id:simId}):'';
        const result=await api(refresh?'lines/'+path+'/apdu'+scope:'sims/'+path+'/atr');
        if(!pane.isConnected||!$('#modal').open)return;
        if(!refresh){
            output.innerHTML=atrDetails(result.atr,result.source,result.observed_at);
            return;
        }
        const prior=result.items.slice(0,result.prior_event_count||0);
        const current=result.items.slice(prior.length);
        if(result.awaiting_reset)profile.textContent='Remote SIM is online. No card reset reported on this connection.';
        else profile.innerHTML=terminalProfileDetails(result.terminal_profile,result.connected);
        const pathState=result.previous_assignment?'Previous assignment':result.connected?'Current SIM path':'Closed SIM path';
        const empty=result.awaiting_reset?'No APDU exchange on this connection yet.':'No APDU exchange has been recorded for this assignment.';
        output.innerHTML=cardTimingDetails(result.card_timing)+softsimStartup(result.startup)+(current.length?
            '<p class="muted">'+pathState+' · Newest first</p>'+cardExchangeTable(current,true):
            '<p class="muted">'+empty+'</p>')+(prior.length?
            '<details><summary>Earlier card exchange · '+esc(date(prior.at(-1).at,true))+' UTC</summary>'+
            '<p class="muted">Before the current card exchange · Newest first</p>'+cardExchangeTable(prior,true)+'</details>':'');
        if(result.connected&&result.card_timing?.waiting_for){
            pane.cardTimer=setTimeout(()=>{
                if(pane.isConnected&&$('#modal').open&&!document.hidden)void showCardDiagnostics(pane);
            },5000);
        }
    }catch(error){
        if(profile)profile.textContent='';
        if(pane.isConnected)output.textContent=error.status===404?
            'Card diagnostics are unavailable for this record.':error.message;
    }finally{
        if(refresh)refresh.disabled=false;
    }
}

async function showNetworkDetail(id){
    const table=specs[route()].table;
    if(table!=='lines'&&table!=='sims')return;
    const body=$('#modal-content .modal-body');
    const grid=body?.querySelector('[data-line-summary]');
    const ticket=grid?.dataset.request;
    try{
        const result=await api(table+'/'+encodeURIComponent(id)+(table==='lines'?'/network':'/operator-resolution'));
        if(!body?.isConnected||!$('#modal').open||ticket!==grid?.dataset.request)return;
        const network=table==='lines'?result:result.network;
        const subscription=result.subscription;
        const details=grid?[]:['<h3>Network details</h3>'];
        const home=[subscription.home_operator,subscription.home_plmn].filter(Boolean).join(' · ');
        if(home)details.push('<p>SIM home network · '+esc(home)+'</p>');
        if(subscription.brand)details.push('<p>Subscription brand '+esc(subscription.brand.brand)+'</p>');
        if(network){
            const serving=servingLabel(network.serving.operator,network.serving.plmn);
            if(serving)details.push('<p>Serving network · '+esc(serving)+'</p>');
            if(network.site)details.push('<p>Gateway site · '+esc(network.site)+'</p>');
            if(network.provider_country)details.push('<p>SIM source country · '+esc(network.provider_country)+'</p>');
            let hasReport=false;
            for(const [domain,state] of Object.entries(network.domains)){
                const gatewayVoice=domain==='CS'&&['registered','not_registered','denied'].includes(network.gateway_report?.gsm_state);
                if(!state.report&&!gatewayVoice)continue;
                hasReport=true;
                details.push('<p>'+esc(networkDomains[domain])+'</p>'+networkMark({...state,home_plmn:subscription.home_plmn},domain,network.serving.plmn,
                    subscription.home_operator,network.as_of,network.gateway_report)+networkRadio(state.report&&
                        {...state.report,freshness:state.report_freshness||state.freshness}));
            }
            if(!hasReport)details.push('<p class="muted">'+(network.gateway_report?.gsm_state==='awaiting_sim_report'?
                'Waiting for a network report for the assigned SIM.':'No network registration reports.')+'</p>');
            for(const report of network.diagnostics)details.push(networkRadio(report));
        }else details.push('<p>No observed line binding.</p>');
        body.querySelector('.network-detail')?.remove();
        (body.querySelector('[data-line-network]')||body).insertAdjacentHTML('beforeend','<section class="network-detail">'+details.join('')+'</section>');
    }catch(error){
        if(error.status!==404&&body?.isConnected)toast(error.message);
    }
}

let currentRows=[],inboxTimer,lineTimer,subscriptionTimer;
function watchInventory(spec,ticket,params,previous,renderRows){
  clearTimeout(lineTimer);
  const active=()=>ticket===requestSerial&&previous.items===currentRows&&me&&specs[route()]===spec;
  const visible=()=>!document.hidden&&!$('#modal').open;
  lineTimer=setTimeout(async()=>{
    if(!active())return;
    const slot=spec.table==='slots'&&!document.hidden&&$('#modal').open&&$('#modal-content [data-slot-summary]');
    const uptime=spec===specs.gateways&&!document.hidden&&$('#modal').open&&$('#modal-content [data-uptime]');
    const simtest=spec.table==='devices'&&!document.hidden&&$('#modal').open&&$('#modal-content [data-simtest]');
    if(spec.table==='devices'&&!document.hidden&&$('#modal').open)void refreshSystemLog($('#modal-content [data-system-log]'));
    const bank=simtest&&simtest.closest('[data-bank-card]');
    if(bank)await refreshBankCard(bank);
    else if(uptime||simtest){
      try{
        const id=simtest?.dataset.simtest||uptime.dataset.uptime;
        const fresh=await api('devices/'+encodeURIComponent(id),{cache:'no-store'});
        if(active()&&$('#modal').open&&fresh.id===id){
          if(uptime?.isConnected){
            void refreshServingLines();
            uptime.innerHTML=uptimeReadings(fresh);
            const grid=$('#modal-content .detail-grid[data-gateway-details]');
            if(grid&&grid.dataset.gatewayDetails===id)grid.innerHTML=detailFields({...currentRows.find(row=>row.id===id),...fresh},false);
          }
          if(simtest?.isConnected)simtest.innerHTML=simtestReadings(fresh);
          const comparison=$('#modal-content [data-xml-snapshot]');
          if(comparison&&(simtest?.isConnected||uptime?.isConnected)){
            const next=statusPanel(fresh);
            if(comparison.lastSnapshot!==next){
              const scroll=comparison.querySelector('.table-wrap');
              comparison.innerHTML=next;
              comparison.lastSnapshot=next;
              const history=$('#modal-content [data-slot-history]');
              if(history?.open)void history.reload();
              const table=comparison.querySelector('.table-wrap');
              if(scroll&&table){table.scrollTop=scroll.scrollTop;table.scrollLeft=scroll.scrollLeft;}
            }
          }
        }
      }catch{/* Preserve the last reading and any edits to the web login. */}
    }else if(spec.table==='lines'&&!document.hidden&&$('#modal').open&&$('#modal-content [data-line-summary]')){
      await refreshLineStatus();
    }else if(slot){
      try{
        const fresh=await api('slots/'+encodeURIComponent(slot.dataset.slotSummary),{cache:'no-store'});
        if(active()&&slot.isConnected&&$('#modal').open&&fresh.id===slot.dataset.slotSummary){
          slot.innerHTML=slotSummary(fresh);
          const index=currentRows.findIndex(row=>row.id===fresh.id);
          if(index>=0){
            currentRows[index]=fresh;
            if(renderRows)closeRecords.update(renderRows(currentRows));
          }
        }
      }catch{/* Keep the last snapshot on a transient connection error. */}
    }else if(visible()&&!(spec.table==='devices'&&'showPopover' in HTMLElement.prototype&&document.querySelector('.device-more:popover-open'))){
      try{
        const fresh=await api(spec.table+'?'+params,{cache:'no-store'});
        if(!active())return;
        if(visible()){
          if(fresh.total!==previous.total||!!fresh.items.length!==!!previous.items.length||
             (!renderRows&&JSON.stringify(fresh.items)!==JSON.stringify(previous.items))){
            if(!document.activeElement?.matches('input,textarea,select')){
              await listPage(spec,ticket,fresh);
              return;
            }
          }else if(renderRows&&fresh.items.length){
            closeRecords.update(renderRows(fresh.items));
            currentRows=fresh.items;
            previous=fresh;
          }
          if(spec.table==='lines')await networkPanel(ticket,!!$('#network-filters'));
          else $('#refresh-time').textContent='Updated '+date(new Date().toISOString())+' · UTC';
        }
      }catch{/* Keep the last snapshot on a transient connection error. */}
    }
    if(active())watchInventory(spec,ticket,params,previous,renderRows);
  },spec.table==='lines'?30000:spec.table==='slots'?5000:10000);
}
function watchInbox(spec,ticket,params,previous){
  clearTimeout(inboxTimer);
  const active=()=>ticket===requestSerial&&previous.items===currentRows&&me;
  const ready=()=>!document.hidden&&!$('#modal').open&&!document.activeElement?.matches('input,textarea,select');
  inboxTimer=setTimeout(async()=>{
    if(!active())return;
    if(ready()){
      try{
        const fresh=await api('messages?'+params);
        const changed=fresh.items.some((item,index)=>{
          const old=previous.items[index];
          return !old||item.id!==old.id||item.status!==old.status||item.delivery_state!==old.delivery_state||
            item.forward_failed!==old.forward_failed;
        });
        if(active()&&ready()&&(fresh.total!==previous.total||changed)){
          await listPage(spec,ticket,fresh);
          return;
        }
      }catch{/* Leave the last successful inbox visible during transient disconnects. */}
    }
    if(active())watchInbox(spec,ticket,params,previous);
  },3000);
}
async function listPage(s,ticket=requestSerial,refreshed=null){
  const params=new URLSearchParams({q:search,offset,limit:50});
  if(s.filter){const [key,value]=s.filter.split('=');params.set(key,value);}
  const traffic=summaryEnabled&&['messages','ussd'].includes(s.table);
  const trafficQuery=new URLSearchParams(location.hash.split('?')[1]||'');
  if(s.table==='slots'&&trafficQuery.get('device_id'))params.set('device_id',trafficQuery.get('device_id'));
  const bindingHistory=s.table==='bindings'&&trafficQuery.get('history')==='1';
  const showWifi=s.table==='bindings'&&!bindingHistory&&wifiManagement();
  if(s.table==='bindings'&&!bindingHistory)params.set('active','1');
  const history=s.table==='bindings'?
    `<a href="#bindings${bindingHistory?'':'?history=1'}">${bindingHistory?'Current assignments':'Show history'}</a>`:'';
  if(traffic){
    for(const name of ['direction','line_id','status']){
      if(trafficQuery.get(name))params.set(name,trafficQuery.get(name));
    }
  }
  const data=refreshed||await api(s.table+'?'+params);
  if(ticket!==requestSerial)return;
  if(offset&&!data.items.length&&offset>=data.total&&['slots','sims'].includes(s.table)){
    offset=Math.max(0,Math.floor((data.total-1)/50)*50);
    return listPage(s,ticket);
  }
  if(summaryEnabled)await loadSummaryAssets();
  if(ticket!==requestSerial)return;
  closeRecords?.();closeRecords=null;currentRows=data.items;
  const devices=s.table==='devices', selection=devices&&!summaryEnabled, canCreate=s.create&&editable(s.table);
  const slotColumns=['power',...(me.role==='viewer'?[]:['iccid','imsi','phone','card_identification']),'observed_at','remote_sim_status','assignment_available','remote_sim_seen_at'];
  const names=summaryEnabled&&s.table==='lines'?lineColumns:summaryEnabled&&s.table==='slots'?[...s.cols,...slotColumns]:
    s.cols.filter(name=>(summaryEnabled||!['home_country','home_operator','binding_state','registration_state','gateway_observed_at','reported_imei','remote_sim_path'].includes(name))
      &&(me.role!=='viewer'||!['iccid','imsi','phone','reported_imei'].includes(name)));

  if(summaryEnabled&&s===specs.gateways)names.splice(names.indexOf('peer_ip'),0,'gateway_uptime','gateway_boot');
  if(summaryEnabled&&devices)names.splice(names.indexOf('peer_ip'),0,'simtest');
  const columns=names.map(name=>({name,title:(s.table==='lines'&&lineLabels[name])||labels[name]||captions[name]||name}));
  const actions=summaryEnabled?[]:data.items.map(record=>recordActions(s,record));
  const table=summaryEnabled?`<div id="records-table" class="table-wrap${devices?' device-inventory':''}"></div>`:
    `<div class="table-wrap"><table><thead><tr>${selection?'<th><input type="checkbox" id="select-all" aria-label="Select all"></th>':''}
    ${columns.map(col=>`<th>${esc(col.title)}</th>`).join('')}<th>Actions</th></tr></thead><tbody>${data.items.map((r,i)=>
    `<tr>${selection?`<td><input class="row-select" type="checkbox" value="${r.id}" aria-label="Select ${esc(r.name)}"></td>`:''}
    ${columns.map(({name},index)=>`<td title="${esc(typeof r[name]==='string'?r[name]:'')}">${index===0?`<a class="name" data-detail="${r.id}">${cell(name,r[name],r)}</a>`:cell(name,r[name],r)}</td>`).join('')}
    <td><div class="row-actions"><button data-detail="${r.id}">Open</button>${actions[i].map(action=>action.operation==='wire'?`<button data-wire="${r.id}">${action.label}</button>`:
    `<button data-op="${action.operation}" data-id="${r.id}">${action.label}</button>`).join('')}</div></td></tr>`).join('')}</tbody></table></div>`;
  const empty=`<div class="empty"><h3>${search?'No results':s.table==='sims'&&summaryEnabled?'No SIM cards discovered':'No records in this section'}</h3><p>${search?'Change the search query.':traffic?'Records appear after the server receives a message or saves a request.':s.table==='sims'&&summaryEnabled?'SIM cards appear when a SIM Bank reports their identifiers.':'Add an inventory record to get started.'}</p>
    ${canCreate?`<button class="primary" data-action="create">${s.create}</button>`:''}</div>`;
  $('#content').innerHTML=pageHead(s)+(['jobs','bindings','remotes'].includes(s.table)?notice():'')+
    (traffic?trafficToolbar(s,trafficQuery):'')+
    (showWifi?'<div id="wifi-bindings"></div>':'')+
    `<section class="panel">${showWifi?'<div class="panel-title"><h2>GoIP assignments</h2></div>':''}
    <div class="toolbar"><input id="search" aria-label="Search this section" placeholder="Search by name, ID or value..." value="${esc(search)}">
    ${selection&&me.role!=='viewer'?'<button data-action="bulk">Create pending restart jobs</button>':''}${history}<span class="count">Total: ${data.total}</span></div>
    ${data.items.length?table:showWifi&&!search?'<div class="empty">No GoIP assignments</div>':empty}<div class="pager"><span>${data.total?offset+1:0}–${Math.min(offset+data.items.length,data.total)} of ${data.total}</span>
    <button data-page="prev" ${offset===0?'disabled':''}>Previous</button><button data-page="next" ${offset+50>=data.total?'disabled':''}>Next</button></div></section>`;
  if(summaryEnabled&&data.items.length){
    const format=(name,value)=>{
      if(name.endsWith('_at')||name==='last_seen')return date(value);
      if(name==='power')return statusNames[value]||'Unknown';
      if(name==='remote_sim_path')return simPaths[value]||'—';
      if(name==='remote_sim_status')return slotConnectionNames[value]||'—';
      if(name==='assignment_available')return value==null?'—':value?'Yes':'No';
      const ref={device_id:'devices',sim_id:'sims',line_id:'lines',slot_id:'slots',group_id:'groups'}[name];
      return ref?entityName(ref,value):value==null||value===''?'—':String(value);
    };
    const renderRows=items=>items.map(record=>({id:record.id,name:record.name,forwardFailed:record.forward_failed===true,roaming:roamingIndicator(record),
      simStep:s.table==='lines'&&record.gsm_state==='awaiting_sim_report'?simPaths[record.remote_sim_path]:undefined,
      bank:record.bank_sim_status?{state:record.bank_sim_status,label:slotConnectionNames[record.bank_sim_status]}:undefined,
      packet:s.table==='lines'?{attached:record.packet_attached,active:record.pdp_active,
        checked:record.pdp_observed_at?date(record.pdp_observed_at,true):null}:undefined,
      values:columns.map(col=>
      col.name==='simtest'?simtestState(record)+(record.simtest?.automatic?(record.simtest.outcome==='unconfirmed'?' · Paused':' · Auto'):''):
      col.name==='gateway_uptime'?(record.uptime?.seconds!=null?
        uptimeDuration(record.uptime.seconds)+(record.uptime.fresh?'':' · Stale'):
        record.uptime?.enabled?(uptimeIssues[record.uptime.result]?'Check settings':'Waiting'):'—'):
      col.name==='gateway_boot'?date(record.uptime?.boot_at,true):
      col.name==='line_id'&&record.vowifi_id?'wifi:'+record.vowifi_id:
      s.table==='lines'&&col.name==='ordinal'?linePosition(record):
      col.name==='gsm_state'?lineRegistration(record):
      col.name==='serving_operator'?servingLabel(record.serving_operator,record.serving_plmn)||'—':
      devices&&col.name==='last_seen'?latestContact(record):
      col.name==='signal'&&pendingModem(record)?record.modem_report.rssi:
      col.name==='last_seen'&&pendingModem(record)?record.modem_report.observed_at:
      col.name==='iccid'&&record.saved_iccid?record.iccid||record.saved_iccid:
      col.name==='card_identification'?slotIdentity(record):
      col.name==='imsi'&&(record.usim_read_at||record.multi_imsi)?[record.imsi||'—',
        record.usim_read_at&&imsiNote(record),record.multi_imsi&&'Multi-IMSI ('+record.observed_imsis.length+')'].filter(Boolean).join(' · '):
      devices&&col.name==='transport_state'?deviceConnection(record):
      devices&&col.name==='capacity'&&record.kind==='gateway'?gatewayCapacity(record):
      devices&&record['reported_'+col.name]?record['reported_'+col.name]:
      col.name==='desired_state'&&record.desired_state==='bound'?'assignment_requested':record[col.name]),actions:recordActions(s,record)}));
    closeRecords=window.GoIPSummary.mountRecords($('#records-table'),{columns,rows:renderRows(data.items),devices,format,statuses:statusNames});
    if(['devices','lines','slots','sims'].includes(s.table))watchInventory(s,ticket,params,data,renderRows);
  }
  if((!summaryEnabled||!data.items.length)&&['slots','sims'].includes(s.table))watchInventory(s,ticket,params,data,null);
  if(summaryEnabled&&!data.items.length&&s.table==='lines')watchInventory(s,ticket,params,data,null);
  if(showWifi)void wifiPage(s,ticket,$('#wifi-bindings'));
  if(s.table==='lines'){
    await networkPanel(ticket);
  }
  if(traffic&&s.table==='messages'&&!offset)watchInbox(s,ticket,params,data);
}
function trafficToolbar(spec,query){
  const direction=query.get('direction');
  const links=spec.table==='messages'?`<nav class="operation-tabs" aria-label="SMS folders">${[
    ['','All messages'],['incoming','Inbox'],['outgoing','Outbox'],
  ].map(([value,label])=>{
    const next=new URLSearchParams(query);
    // A link from a report can include a status. Folder tabs show every status.
    next.delete('status');
    if(value)next.set('direction',value);else next.delete('direction');
    return `<a href="#messages${next.size?'?'+next:''}" ${(direction||'')===value?'aria-current="page"':''}>${label}</a>`;
  }).join('')}</nav>`:'';
  const inbox=spec.table==='messages'&&direction==='incoming';
  return `<section class="panel traffic-filters">${links}
  ${inbox?'<p class="muted">Incoming SMS includes text, binary message summaries, USIM results and delivery reports.</p>':''}
  <form class="toolbar" id="traffic-filters">
    <label>Line<select name="line_id"><option value="">All lines</option>${Object.values(cache.lines||{}).map(line=>
      `<option value="${esc(line.id)}" ${query.get('line_id')===line.id?'selected':''}>${esc(entityName('lines',line.id))}</option>`).join('')}${wifiOptions(query.get('line_id'),true)}</select></label>
    <button type="submit">Apply filters</button>
  </form></section>`;
}

const callDirections={incoming:'Incoming',outgoing:'Outgoing',unknown:'Unknown'};
function callHistoryPanel(){
  return `<section class="panel call-history" aria-labelledby="call-history-title">
    <div class="panel-title"><h2 id="call-history-title">Call history</h2>
      <span class="count" data-call-count></span></div>
    <form class="toolbar" id="call-history-filters">
      <label>Direction<select name="direction"><option value="">All directions</option>
        ${Object.entries(callDirections).map(([v,name])=>`<option value="${v}">${name}</option>`).join('')}</select></label>
      <label>Line<select name="line_id"><option value="">All lines</option>
        ${Object.values(cache.lines||{}).map(line=>`<option value="${esc(line.id)}">${esc(entityName('lines',line.id))}</option>`).join('')}${wifiOptions('',true)}</select></label>
      ${me.role==='viewer'?'':'<label>Number<input name="q" type="search" placeholder="Search number" maxlength="128" autocomplete="off"></label>'}
      <button type="submit">Apply filters</button>
    </form>
    <p class="error" role="alert" data-call-error></p>
    <div data-call-results></div>
  </section>`;
}
function callSource(item){
  if(!item.vowifi_id)return entityName('lines',item.line_id);
  const phone=cache.ims?.['wifi:'+item.vowifi_id]?.phone;
  return 'VoWiFi line '+item.vowifi_number+(phone?' · '+phone:'');
}
function callEvent(item){
  if(item.ended_at)return 'Ended';
  if(item.connected_at)return 'Connected';
  if(item.vowifi_id)return item.alerting_at?'Ringing':'Setting up';
  return item.alerting_at?'Alerting':'Reported';
}
function showGatewayCall(item,unmatched=false){
  if(unmatched){
    const reason=item.duration_seconds==null?'End report':'Duration report · 0 s';
    modal('Unmatched gateway report',`<dl class="operation-details">
      <dt>Line</dt><dd>${esc(callSource(item))}</dd><dt>Received · UTC</dt><dd>${date(item.first_at,true)}</dd>
      <dt>Report</dt><dd>${reason}</dd>
      ${item.cause?`<dt>Cause</dt><dd>${esc(item.cause)}</dd>`:''}</dl>
      <p class="field-hint">The gateway sent no matching call start, number or connection report. This event does not confirm a call.</p>`);
    return;
  }
  const fields=[
    ['Line',callSource(item)],['Last event',callEvent(item)],
    ['SIM at first report',item.sim_id?entityName('sims',item.sim_id):'Not confirmed'],
    ['Direction',callDirections[item.direction]],
    ...(me.role==='viewer'?[]:[['Number',item.number||'Not reported']]),
    ['First report',date(item.first_at,true)],['Alerting',date(item.alerting_at,true)],
    ['Connected',date(item.connected_at,true)],['Ended',date(item.ended_at,true)],
    ...(item.vowifi_id&&item.ended_at&&item.alerting_at?
      [['Ringing time',Math.max(0,Math.round((Date.parse(item.ended_at)-Date.parse(item.alerting_at))/1000))+' s']]:[]),
    [item.vowifi_id?'Talk time':'Duration',item.duration_seconds==null?'Not reported':item.duration_seconds+' s'],
    ...(me.role==='viewer'?[]:[['Hangup cause',item.cause||'Not reported']]),
    ['Last report',date(item.updated_at,true)]
  ];
  modal('Call details',`<dl class="operation-details">${fields.map(([name,value])=>
    `<dt>${name}</dt><dd>${esc(value)}</dd>`).join('')}</dl>
    <p class="field-hint">${item.vowifi_id?
      'Times use UTC. The line number applies at the time of the call. Ringing time does not count as talk time.':
      'Times show when the SMS Server received each report (UTC). The gateway reports the duration separately.'}</p>`);
}
function gatewayHistory(data,unmatched=false){
  const {items,total,offset,limit}=data;
  const warnings=data.disabled_line_ids.map(id=>esc(entityName('lines',id)));
  const headers=['First report · UTC','Line','Direction','Number','Last event','Duration','Hangup cause','Details'];
  const notice=data.unmatched_total||unmatched?
    `<p class="operation-note">${unmatched?'End reports without a matching call.':'Excluded end reports without a matching call · '+data.unmatched_total}
      <button type="button" data-call-view="${unmatched?'calls':'unmatched'}">${unmatched?'Back to calls':'View reports'}</button></p>`:'';
  return notice+(warnings.length?`<p class="operation-note">Call reports are off for ${warnings.join(', ')}.</p>`:'')+
    (items.length?`<div class="table-wrap"><table><thead><tr>${headers.map(h=>`<th scope="col">${h}</th>`).join('')}</tr></thead>
      <tbody>${items.map((item,index)=>{
        const event=unmatched?'Unmatched end report':item.vowifi_id&&!item.ended_at?
          `<span class="badge warn">${callEvent(item)}</span>`:callEvent(item);
        const cells=[date(item.first_at,true),esc(callSource(item)),
          `<span class="badge ${item.direction==='incoming'?'good':''}">${callDirections[item.direction]}</span>`,
          me.role==='viewer'?'Hidden':esc(item.number||'—'),event,
          item.duration_seconds==null?'—':item.duration_seconds+' s',
          me.role==='viewer'?'Hidden':esc(item.cause||'—'),
          `<button data-gateway-call="${index}">Open</button>`];
        return `<tr>${cells.map((value,i)=>`<td data-label="${headers[i]}"><span>${value}</span></td>`).join('')}</tr>`;
      }).join('')}</tbody></table></div>`:
      '<p class="integration-empty">No matching GoIP or VoWiFi calls.</p>')+
    (total>limit||offset?`<div class="pager"><span>${offset+1}–${offset+items.length} of ${total}</span>
      <button data-call-offset="${offset-limit}" ${offset?'':'disabled'}>Previous</button>
      <button data-call-offset="${offset+limit}" ${offset+limit>=total?'disabled':''}>Next</button></div>`:'');
}
function watchGatewayCalls(ticket){
  const panel=$('.call-history'),form=$('#call-history-filters'),results=panel.querySelector('[data-call-results]');
  let filters=new URLSearchParams(),serial=0,timer,previous;
  const active=()=>me&&ticket===requestSerial&&panel.isConnected;
  async function update(from){
    clearTimeout(timer);
    const current=++serial;
    const params=new URLSearchParams(filters);
    params.set('offset',from);
    params.set('limit',20);
    const error=panel.querySelector('[data-call-error]');
    try{
      const data=await api('call-history?'+params,{cache:'no-store'});
      if(!active()||current!==serial)return;
      error.textContent='';
      const unmatched=params.get('view')==='unmatched';
      panel.querySelector('[data-call-count]').textContent=(unmatched?'Reports ':'Total ')+data.total;
      const snapshot=JSON.stringify([unmatched,data]);
      if(previous!==snapshot){
        previous=snapshot;
        results.innerHTML=gatewayHistory(data,unmatched);
        results.onclick=e=>{
          const button=e.target.closest('button');
          if(button?.dataset.callView){
            filters.set('view',button.dataset.callView);
            void update(0);
          }
          if(button?.dataset.gatewayCall!==undefined)showGatewayCall(data.items[button.dataset.gatewayCall],unmatched);
          if(button?.dataset.callOffset!==undefined)void update(Number(button.dataset.callOffset));
        };
      }
    }catch(err){
      if(active()&&current===serial)error.textContent='Could not refresh call history. '+err.message;
    }
    function refresh(){
      if(!active())return;
      if(document.hidden||$('#modal').open){timer=setTimeout(refresh,5000);return;}
      void update(0);
    }
    if(!from&&active()&&current===serial)timer=setTimeout(refresh,5000);
  }
  form.onsubmit=e=>{
    e.preventDefault();
    e.stopPropagation();
    filters=new URLSearchParams(new FormData(form));
    void update(0);
  };
  void update(0);
}

async function callsPage(spec,ticket){
  const [manual,{items,total}]=await Promise.all([
    api('calls?limit=20'),api('sim-activity-runs?kind=call&limit=50&offset='+offset)
  ]);
  if(ticket!==requestSerial)return;
  const replies={
    queued:['Queued','warn'],checking:['Checking line state','warn'],waiting:['Awaiting gateway reply','warn'],
    accepted:['Dial request accepted',''],rejected:['Rejected','bad'],unknown:['Outcome unknown',''],
    cancelled:['Cancelled','']
  };
  const dial=me.role!=='viewer'?'<button class="primary" data-dial-test>New call</button>':'';
  $('#content').innerHTML=pageHead(spec,dial)+callHistoryPanel()+`<section class="panel">
    <div class="panel-title"><h2>Dial tests</h2></div>
    <p class="operation-note">GoIP confirms receipt of the dial request. Check Call history for a connection report and talk time.</p>
    ${manual.items.length?`<div class="table-wrap"><table><thead><tr>
      ${['Created','Line','Destination','Time limit','Request status'].map(name=>`<th scope="col">${name}</th>`).join('')}
      </tr></thead><tbody>${manual.items.map(item=>{
        const [label,style]=replies[item.status]||['Unknown',''];
        const wifi=item.vowifi_id&&cache.ims?.['wifi:'+item.vowifi_id];
        const hangup=wifi?.online&&item.status==='waiting'?`<button data-ims-end="${esc(item.id)}" data-line="${esc(item.vowifi_id)}">Hang up</button>`:'';
        return `<tr><td>${date(item.created_at)}</td>
        <td>${esc(entityName('lines',item.vowifi_id?'wifi:'+item.vowifi_id:item.line_id))}</td><td>${esc(item.destination||'—')}</td><td>${item.duration_seconds} s</td>
        <td><span class="badge ${style}">${item.vowifi_id?esc(item.reason||label):label}</span> ${hangup}${!item.vowifi_id&&item.reason&&item.status!=='accepted'?`<small class="muted"> ${esc(item.reason)}</small>`:''}</td></tr>`;
      }).join('')}
      </tbody></table></div>`:'<div class="empty"><p>No dial requests</p></div>'}
  </section><section class="panel">
    <div class="toolbar">${me.role==='admin'?'<button class="primary" data-subscription="policies">Activity policies</button><button data-subscription="free-numbers">Free call numbers</button>':''}
      <span class="count">Total ${total}</span></div>
    <p class="operation-note">Scheduled call policies use the laboratory adapter.</p>
    ${items.length?`<div class="table-wrap"><table><thead><tr>${['Scheduled','SIM','Line','State','Action'].map(name=>`<th scope="col">${name}</th>`).join('')}</tr></thead>
      <tbody>${items.map(item=>`<tr><td>${date(item.occurrence)}</td><td>${esc(entityName('sims',item.sim_id))}</td>
        <td>${esc(entityName('lines',item.line_id))}</td><td>${subscriptionBadge(item.state)}</td>
        <td><button data-call-detail="${esc(item.id)}">Open call</button></td></tr>`).join('')}</tbody></table></div>`:
        '<div class="empty"><h3>No call activity</h3></div>'}
    <div class="pager"><button data-page="prev" ${offset===0?'disabled':''}>Previous</button>
      <button data-page="next" ${offset+50>=total?'disabled':''}>Next</button></div>
  </section>`;
  watchGatewayCalls(ticket);
  if(manual.items.some(item=>item.vowifi_id&&['queued','waiting'].includes(item.status))){
    setTimeout(()=>{if(ticket===requestSerial&&route()==='calls'&&!$('#modal').open)void load();},2000);
  }
  for(const button of document.querySelectorAll('[data-ims-end]'))button.onclick=async()=>{
    button.disabled=true;
    try{await imsRequest(cache.ims['wifi:'+button.dataset.line],{action:'hangup',id:button.dataset.imsEnd});await load();}
    catch(error){button.disabled=false;toast(error.message);}
  };
}

function showDialTest(){
  const lines=Object.values(cache.lines||{});
  const selected=defaultServiceLine(lines,'dial_ready');
  modal('New call',`<form id="entity-form" data-dial-form>
    <div class="entity-form-fields">
      <label>Line<select name="line_id" required>${selectOptions('lines',selected)}${wifiOptions(selected)}</select></label>
      <label>Destination<input name="destination" type="tel" inputmode="tel" pattern="[+]?[0-9]{3,20}" required></label>
      <label>Call duration in seconds<input name="duration_seconds" type="number" min="1" max="60" value="5" required></label>
      <p class="field-hint" data-dial-hint></p><div data-dial-setup></div>
    </div>
    <p id="form-error" class="error" role="alert"></p>
    <div class="modal-actions"><button type="button" data-close>Cancel</button><button class="primary" type="submit">Queue call</button></div>
  </form>`);
  const form=$('#entity-form');
  const update=()=>{
    const line=cache.lines?.[form.elements.line_id.value];
    const wifi=cache.ims?.[form.elements.line_id.value];
    if(wifi){
      form.querySelector('[data-dial-hint]').textContent='VoWiFi test call. The timer starts when the destination answers. Operator charges can apply.';
      form.querySelector('[data-dial-setup]').replaceChildren();
      form.querySelector('[type=submit]').disabled=!wifi.online;
      return;
    }
    const registered=line?.binding_state==='bound'&&line.registration_state==='registered';
    form.querySelector('[data-dial-hint]').textContent=!line?'Select a line.':
      !registered?'The line needs a confirmed SIM and current cellular registration.':
      line.dial_busy?'This line has a pending or active call. Wait for the line to become free.':
      !line.dial_ready?'Dial tests are unavailable for this line. Check the hardware profile and cellular registration.':
      'The gateway dials through SMS Server. Its reply confirms that it accepted the test request. The inbound SIP service stays separate.';
    form.querySelector('[data-dial-setup]').innerHTML=registered&&!line.dial_ready&&!line.dial_busy&&me.role==='admin'?
      `<button type="button" data-hardware-settings="${esc(line.device_id)}">Hardware profile</button>`:'';
    form.querySelector('[type=submit]').disabled=!line?.dial_ready;
  };
  form.elements.line_id.addEventListener('change',update);
  update();
}

async function showCall(id){
  const item=await api('sim-activity-runs/'+encodeURIComponent(id));
  const call=item.call;
  modal('Call activity',`<p>${esc(entityName('sims',item.sim_id))} · ${esc(entityName('lines',item.line_id))} · ${subscriptionBadge(item.state)}</p>
    <dl class="operation-details">
      <dt>Scheduled</dt><dd>${date(item.occurrence)}</dd><dt>Destination</dt><dd>${esc(item.destination||'—')}</dd>
      <dt>Call phase</dt><dd>${esc(call?subscriptionLabel(call.phase):'Waiting for a call attempt')}</dd>
      <dt>Rang</dt><dd>${date(call?.rang_at)}</dd><dt>Connected</dt><dd>${date(call?.connected_at)}</dd>
      <dt>Closed</dt><dd>${date(call?.closed_at)}</dd><dt>Reason</dt><dd>${esc(subscriptionLabel(item.reason))}</dd>
    </dl>
    ${call&&!call.closed_at&&!call.cancel_requested&&me.role==='admin'?`<div class="modal-actions">
      <button data-call-cancel="${esc(id)}">Request hangup</button></div>`:''}`);
}

async function showUssd(id,expectedHead){
  const {request,job,steps,can_act:canAct,reply_seconds:replySeconds}=await api('ussd/'+encodeURIComponent(id)+'/transcript');
  if(expectedHead&&(!$('#modal').open||$('#modal-content').firstElementChild!==expectedHead))return;
  if(request.vowifi_id)request.line_id='wifi:'+request.vowifi_id;
  if(request.status==='notification'){
    modal('USSD notification',`<p>${esc(entityName('lines',request.line_id))} · ${date(request.created_at)}</p>
      <pre class="detail-text">${esc(request.response||'')}</pre>`);
    return;
  }
  const current=steps.at(-1);
  const state=canAct?'Reply window open':null;
  modal('USSD session',`<p>${esc(entityName('lines',request.line_id))} · ${date(request.created_at)} · ${state||badge(job?.status||request.status)}</p>
    <dl class="operation-details"><dt>Command</dt><dd><code>${esc(request.command)}</code></dd>
      <dt>Worker status</dt><dd>${esc(job?.reason||'—')}</dd></dl>
    ${steps.length?`<ol class="session-transcript">${steps.map(step=>`<li>
      <span>${step.operation==='close'?'Close session':step.command?`<code>${esc(step.command)}</code>`:'Request'} ·
      ${esc(step.phase==='interactive'?'Reply received':subscriptionLabel(step.phase))}</span>
      ${step.replied_at?`<small> · ${date(step.replied_at)}</small>`:''}
      ${step.response!==null?`<pre class="detail-text">${esc(step.response)}</pre>`:''}
      ${step.reply_detail?`<p>${esc(step.reply_detail)}</p>`:''}</li>`).join('')}</ol>`:
      '<p class="field-hint">No session response has been recorded.</p>'}
    ${canAct?`<form id="ussd-menu-form" data-wifi-id="${esc(request.vowifi_id||'')}" data-generation="${request.generation||0}" data-id="${esc(id)}" data-step="${current.native_id}">
      <label>Menu response<input name="command" maxlength="182" placeholder="1" autocomplete="off" required></label>
      <p class="field-hint">Send a response if the network asks for one. The reply comes from the network.</p>
      <p id="form-error" class="error" role="alert"></p>
      <div class="modal-actions"><button type="button" data-ussd-refresh="${esc(id)}">Refresh</button>
        <button type="submit" value="close" formnovalidate>End session</button>
        <button type="submit" class="primary" value="reply">Send reply</button></div></form>`:
      `<div class="modal-actions"><button type="button" data-ussd-refresh="${esc(id)}">Refresh</button></div>`}`);
  const waiting=['waiting_adapter','waiting'].includes(request.status)||(request.status==='interactive'&&current?.queued_action);
  if(waiting||(canAct&&replySeconds>0)){
    const head=$('#modal-content').firstElementChild;
    setTimeout(()=>{
      if($('#modal').open&&$('#modal-content').firstElementChild===head)void showUssd(id,head).catch(error=>toast(error.message));
    },waiting?1500:replySeconds*1000+600);
  }
}
function latestContact(record){
  return [record.last_seen,...Object.values(record.registration||{})].filter(Boolean)
    .sort((a,b)=>Date.parse(b)-Date.parse(a))[0]||null;
}
function deviceConnection(record){
  if(record.enabled&&((record.uptime||record.simtest)?.connected))return 'RADMIN connected';
  if(!record.enabled)return 'Disabled';
  const registrations=Object.values(record.registration||{});
  if(record.transport_state!=='unknown')return record.transport_state;
  if(registrations.some(Boolean))return 'Registration received';
  return registrations.length?'Waiting for registration':'Setup needed';
}
function recordActions(s,r){
  if(me.role==='viewer')return [];
  const list=[];
  const add=(operation,label)=>list.push({operation,label});
  if(s.table==='bindings'){
    if(r.can_manage_assignment){
      add('replace','Edit');
      add('retry','Retry');
      add('discard','Remove');
    }else if(r.desired_state==='bound'){
      if(r.can_restart_assignment)add('retry','Retry');
      add('release','Release');
    }
  }
  if(s.table==='jobs'&&['waiting_adapter','queued','claimed'].includes(r.status)&&!['sim.bind','sim.unbind'].includes(r.kind))add('cancel','Cancel');
  if(me.role==='admin'&&['lines','slots','devices'].includes(s.table)){
    if(summaryEnabled&&(s.table!=='devices'||r.enabled||r.restart_job_id)){
      add({lines:'restart-line',slots:'restart-slot',devices:'restart-device'}[s.table],r.restart_job_id?'Restarting…':'Restart');
    }
    if(s.table==='lines')add('wire','Wire ID');
  }
  if(['devices','sims','users'].includes(s.table)&&me.role==='admin')add(r.enabled?'disable':'enable',r.enabled?'Disable':'Enable');
  if(!summaryEnabled&&s.table==='devices')add('config_backup','Backup');
  if(summaryEnabled&&s.table==='devices'&&me.role==='admin')add('setup','Device setup');
  if(summaryEnabled&&s.table==='devices'&&r.enabled&&Object.hasOwn(r.registration||{},'radmin')){
    add('remote-web','Web interface');
    add('read-device-info','Read device details');
  }
  if(s.table==='devices'&&summaryEnabled&&me.role==='admin')add('delete','Delete');
  return list;
}
async function radminPage(spec,ticket){
  const params=new URLSearchParams({q:search,offset,limit:50});
  const {items,total}=await api('radmin-devices?'+params);
  if(ticket!==requestSerial)return;
  const actions=r=>{
    if(me.role==='viewer')return '—';
    return `<div class="row-actions"><button type="button" data-op="remote-web" data-id="${esc(r.id)}"
      ${['disabled','waiting_registration'].includes(r.status)?'disabled':''}>Open web interface</button>
      ${r.session_id?`<button type="button" data-op="remote-revoke" data-id="${esc(r.session_id)}">Close session</button>`:''}</div>`;
  };
  const table=items.length?`<div class="table-wrap"><table><thead><tr>
    <th>Device</th><th>RADMIN ID</th><th>Connection</th><th>Last source IP</th><th>Last registration</th><th>Actions</th>
    </tr></thead><tbody>${items.map(r=>`<tr><td><strong>${esc(r.name)}</strong><br><small>${r.kind==='gateway'?'GoIP gateway':'SIM Bank'}</small></td>
    <td>${esc(r.wire_id)}</td><td>${badge({waiting_registration:'Waiting for registration',disabled:'Disabled'}[r.status]||r.status)}</td>
    <td>${r.peer_ip?`<code>${esc(r.peer_ip)}</code>`:'—'}</td><td>${date(r.last_seen)}</td><td>${actions(r)}</td></tr>`).join('')}
    </tbody></table></div>`:`<div class="empty"><h3>${search?'No devices found':'No devices with RADMIN enabled'}</h3>
    <p>${search?'Change the search query.':'Enable RADMIN in Device setup for a gateway or SIM Bank.'}</p></div>`;
  $('#content').innerHTML=pageHead({...spec,create:null})+`<section class="panel">
    <div class="toolbar"><input id="search" aria-label="Search this section" placeholder="Search by device, RADMIN ID or IP..." value="${esc(search)}">
    <span class="count">Total: ${total}</span></div>${table}<div class="pager">
    <span>${total?offset+1:0}–${Math.min(offset+items.length,total)} of ${total}</span>
    <button data-page="prev" ${offset===0?'disabled':''}>Previous</button><button data-page="next" ${offset+50>=total?'disabled':''}>Next</button>
    </div></section>`;
}
async function openRemoteWeb(deviceId, view='web'){
  const target='goip-web-'+requestKey();
  const tab=window.open('about:blank',target);
  if(!tab)throw Error('Allow the portal to open a new tab for the device interface');
  try{
    const {id}=await api('remotes',{method:'POST',body:JSON.stringify({device_id:deviceId})});
    const lease=await api('remotes/'+encodeURIComponent(id)+'/lease',
      {method:'POST',body:JSON.stringify({ttl_seconds:300})});
    if(!lease.bootstrap_url||!lease.bootstrap_code)throw Error('The native web grant is unavailable');
    const bootstrap=new URL(lease.bootstrap_url);
    if(bootstrap.protocol!=='https:'||bootstrap.hostname!==location.hostname){
      throw Error('The native web grant is unavailable');
    }
    const form=document.createElement('form');
    Object.assign(form,{action:bootstrap.href,method:'POST',target,hidden:true});
    for(const [name,value] of [['id',id],['code',lease.bootstrap_code],['view',view]]){
      const input=document.createElement('input');
      Object.assign(input,{name,value,type:'hidden'});
      form.append(input);
    }
    document.body.append(form);
    form.submit();
    form.remove();
  }catch(error){
    tab.close();
    throw error;
  }
}
function selectOptions(kind,current){
  if(kind==='kind')return [['gateway','GoIP gateway'],['simbank','SIM Bank']].map(([id,n])=>`<option value="${id}" ${current===id?'selected':''}>${n}</option>`).join('');
  if(kind==='role')return [['viewer','Viewer'],['operator','Operator'],['admin','Administrator']].map(([id,n])=>`<option value="${id}" ${current===id?'selected':''}>${n}</option>`).join('');
  const assignment=route()==='bindings'&&['sims','lines'].includes(kind);
  const showSlot=assignment&&kind==='sims';
  return '<option value="">Select...</option>'+Object.values(cache[kind]||{}).filter(item=>{
    if(!assignment||item.assignment_available===true)return true;
    return item.id===current&&(!showSlot||item.assignment_eligible===true);
  }).map(item=>{
    const simName=entityName(kind,item.id);
    const label=showSlot&&cache.slots?.[item.slot_id]?`${entityName('slots',item.slot_id)} · ${simName}`:simName;
    return `<option value="${esc(item.id)}" ${current===item.id?'selected':''}>${esc(label)}</option>`;
  }).join('');
}
function field([name,type='text',required=false,value='']){if(name==='kind')value=route()==='banks'?'simbank':'gateway';const isSelect=['kind','role','groups','sims','lines','slots','devices'].includes(type);return `<label>${esc(labels[name]||name)}${required?' *':''}${isSelect?`<select name="${name}" ${required?'required':''}>${selectOptions(type,value)}</select>`:type==='textarea'?`<textarea name="${name}" ${required?'required':''}>${esc(value)}</textarea>`:`<input name="${name}" type="${type}" value="${esc(value)}" ${required?'required':''} ${type==='number'?'min="1" max="525600"':''} ${type==='password'?'autocomplete="new-password" minlength="12"':''}>`}</label>${name==='secret_ref'?'<div class="field-hint">Optional inventory reference. Keep the device password in your secret store.</div>':''}${name==='capacity'?'<div class="field-hint">Physical lines or slots will be created. This count does not change device capabilities.</div>':''}`;}
function modal(title,body){$('#modal-content').innerHTML=`<div class="modal-head"><h2>${esc(title)}</h2><button class="quiet" data-close aria-label="Close">✕</button></div><div class="modal-body">${body}</div>`;$('#modal').showModal();}

const integrationProviders={telegram:'Telegram',email:'Email',webhook:'HTTPS webhook'};
const telegramDeliveryHints={
  update_conflict:'Status commands need a dedicated bot without a webhook or another update reader.',
  invalid_token:'Telegram rejected the token. Check it with @BotFather.',
  unavailable:'Cannot read Telegram commands. Check Bot API connectivity.',
  rate_limit:'Telegram limited command polling. The worker will retry automatically.',
  chat_is_bot:'Chat ID is the bot ID. Edit the connection and select Find my chat.',
  provider_400:'Check the recipient Chat ID and Topic ID. For a private chat, send /start to the bot first.',
  provider_401:'Telegram rejected the token. Check it with @BotFather.',
  provider_403:'Check that the bot can send messages to this chat and that the server can reach Telegram.',
  provider_404:'Check the bot token with @BotFather.',
  provider_429:'Telegram limited the sending rate. The worker will retry automatically.',
  secret_unavailable:'The server could not read the saved token. Check the integration key.',
  provider_unconfirmed:'Check the chat before replaying. Telegram did not confirm delivery.',
};
const integrationEvents={
  'sms.received':'Incoming SMS (notification only)','sms.delivery_state.changed':'SMS delivery status','job.updated':'Job updates',
  'network.roaming.changed':'Roaming changes','network.roaming.policy_blocked':'Roaming policy blocks',
  'balance.*':'Balance events','sim.activity.*':'SIM activity',
};

const wifiSources={software_sim:'SoftSIM',pcsc_reader:'PC/SC',dbl_sim_bank:'SIM Bank'};
const imsPhysicalCard=kind=>kind==='dbl_sim_bank'||kind==='pcsc_reader';
const wifiManagement=()=>summaryEnabled&&me?.role==='admin'&&location.protocol==='https:';
const wifiSourceLabel=card=>[wifiSources[card.kind],card.source_label].filter(Boolean).join(' · ');
const wifiStates={idle:'Idle',waiting:'Waiting',card:'Reading the SIM',ike:'Connecting to the ePDG',aka:'Authenticating the tunnel',
  registering:'Registering with IMS',registered:'Registered',queued:'Queued',stopping:'Disconnecting',
  failed:'Failed',unknown:'Unknown'};
function imsDuration(seconds){
  if(seconds==null)return '—';
  const n=Math.max(0,Math.floor(seconds));
  return [Math.floor(n/3600)+'h',Math.floor(n%3600/60)+'m',n%60+'s'].filter(x=>!x.startsWith('0')).join(' ')||'0s';
}

function imsFacts(entries){
  return '<dl>'+entries.filter(Boolean).map(([name,value])=>`<div><dt>${esc(name)}</dt><dd>${
    (Array.isArray(value)?value:[value]).map(v=>esc(v??'')).filter(Boolean).join('<br>')||'—'
  }</dd></div>`).join('')+'</dl>';
}

function imsRecoveryHint(item){
  if(!item.recovery_at)return '';
  const at='From '+date(item.recovery_at,true)+' UTC.';
  if(!item.worker)return at+' Waiting for the IMS worker.';
  if(!item.available)return at+(item.kind==='pcsc_reader'?' Waiting for the identified card in the reader.':
    item.kind==='dbl_sim_bank'?' Waiting for the assigned SIM Bank slot.':' Check the SIM source.');
  return at+' No manual restart required.';
}

function imsLineView(item){
  const session=item.session,sip=session?.sip,access=session?.access;
  const section=(title,fields)=>`<section class="ims-block"><h3>${esc(title)}</h3>${imsFacts(fields)}</section>`;
  const slot=item.bank_name?[item.bank_name,'Slot '+item.ordinal,item.wire_id&&'ID '+item.wire_id].filter(Boolean).join(' · '):item.source_name;
  const home=session&&[session.operator,session.country,session.plmn.slice(0,3)+'‑'+session.plmn.slice(3)].filter(Boolean).join(' · ');
  const card=section('SIM and subscription',[
    ['Source',[wifiSources[item.kind],slot].filter(Boolean).join(' · ')],['SIM',item.label],
    ['SIM access',item.available?'Available':'Unavailable'],['IMS worker',item.worker?'Online':'Offline'],
    ['ICCID',session?.iccid||item.inventory_iccid],[item.ims_msisdn?'MSISDN from IMS':'MSISDN on file',item.ims_msisdn||item.phone],
    [session?'IMSI used for IMS':'IMSI in inventory',session?.imsi||item.inventory_imsi],
    session&&['IMS application',session.application],session&&['Home network',home],
  ]);
  const services=section('Line services',[
    ['Equipment identity',item.equipment_type?item.equipment_type+' saved':'Not set'],
    ['Force UDP',item.force_udp?'On':'Off'],
    ['Mode',item.services?'SMS · USSD · Call alerts · Dial tests':'Registration only'],
    imsPhysicalCard(item.kind)&&['Binary OTA SMS to USIM',item.ota_sms?'Allowed':'Off'],
    item.services&&['SMS service centre',item.smsc],item.services&&['SMS gateway',item.sms_gateway||(item.smsc&&'tel:'+item.smsc)],
  ]);
  const status=`<div class="ims-overview">
    <div>${badge(item.state,wifiStates[item.state])} <strong>${esc(home||item.label)}</strong></div>
    ${sip?badge(sip.contact_active?'active':'waiting',sip.contact_active?'Contact active':'Contact unconfirmed'):''}
    </div>`;
  if(!session){
    const reason=item.reason||({idle:'No active IMS session.',waiting:'Waiting for the SIM source or worker.',
      queued:'Registration is queued.',stopping:'The worker is closing the session.'})[item.state]||
      'Network parameters appear when the operator confirms registration.';
    const help=item.recovery_at?imsRecoveryHint(item):
      item.restart_pending?'The new registration will start when the previous session stops.':
      !item.worker?'Waiting for the IMS worker for this SIM source.':
      !item.available&&item.kind==='dbl_sim_bank'?'Check the connection and card identifiers in SIM Bank slots. Restart can wait for the assigned slot.':
      !item.available?'Check the SIM source and card identity.':
      ['unknown','failed'].includes(item.state)?'Review the IMS log, then select Restart to request a new registration.':'';
    return status+`<div class="ims-reason"><strong>${esc(date(item.updated_at,true))} · ${esc(reason)}</strong>${esc(help)}</div><div class="ims-grid">${card}${services}</div>`;
  }
  const remaining=(Date.parse(sip.expires_at)-Date.parse(item.checked_at))/1000;
  const overview=imsFacts([['Tunnel IPv4',access.ipv4],['P-CSCF',access.pcscf[0]],['Registration remaining',imsDuration(remaining)]]);
  const registration=section('IMS registration',[
    ['Public identity',sip.public_identity],['Identity source',sip.identity_source],
    ['IMS domain',session.domain],['REGISTER',`SIP ${sip.register_code} · ${sip.register_transport} · ${sip.register_ms} ms`],
    ['Registered since',date(sip.registered_at,true)],['Last confirmation',date(sip.confirmed_at,true)],
    ['Next refresh',date(sip.refresh_at,true)],['Expires',date(sip.expires_at,true)],
    ['Granted lifetime',imsDuration(sip.lifetime)+' · '+sip.lifetime+' s'],['Contact count',sip.contact_count],
    ['SUBSCRIBE',`${sip.subscribe_code?'SIP '+sip.subscribe_code:'Awaiting response'} · ${sip.subscribe_transport}`],
    sip.subscribe_seconds!=null&&['Subscription granted',imsDuration(sip.subscribe_seconds)],
    ['Last NOTIFY',date(sip.notify_at,true)],sip.contact_until&&['Contact confirmed until',date(sip.contact_until,true)],
  ]);
  const tunnel=section('Wi-Fi access and IPsec',[
    ['ePDG',access.epdg],['ePDG address',access.epdg_ip],['IKE profile',access.profile],
    ['NAT-T',`UDP ${access.local_udp_port} → 4500${access.forced_udp?' · Forced':''}`],['Authentication',access.eap+' · Verified'],
    ['IKEv2','AES-CBC-128 · '+access.ike_integrity+' · Group '+access.initial_group],
    ['ESP tunnel',access.esp+' · '+access.esp_integrity],['DNS servers',access.dns],
    access.pcscf.length>1&&['Other P-CSCF addresses',access.pcscf.slice(1)],
  ]);
  const routing=section('SIP routing and protection',[
    ['P-Associated-URI',sip.identities],['Service-Route hosts',sip.routes],
    ['Local ports · client / server',sip.client_port+' / '+sip.server_port],
    ['P-CSCF ports · client / server',sip.proxy_client_port+' / '+sip.proxy_server_port],
    ['IMS IPsec',`ESP · ${sip.ims_cipher} · HMAC-SHA-1-96`],['REGISTER CSeq',sip.sequence],
  ]);
  return status+`<div class="ims-metrics">${overview}</div><div class="ims-grid">
    <div>${registration}${services}</div><div>${card}${tunnel}${routing}</div></div>`;
}

function imsEquipmentField(kind,forceUdp=false){
  return `<div data-equipment>
    <label>IMEI from a gateway<select data-imei-source>
      <option value="">Enter manually</option>
    </select></label>
    <label>IMEI or IMEISV (VoWiFi only)<input name="equipment_identity" inputmode="numeric" autocomplete="off"
      aria-describedby="ims-equipment-hint"
      pattern="[0-9]{15,16}" title="Enter 15 or 16 digits" placeholder="${kind?'Keep saved '+esc(kind):'Optional'}"></label>
    <small class="muted" id="ims-equipment-hint">Select the assigned device to copy its reported IMEI once, or enter 15 digits for IMEI or 16 for IMEISV.
      OpenGoIP encrypts this number and uses it only for this VoWiFi line.
      The GoIP modem keeps its own IMEI.</small>
    ${kind?`<label class="ims-remove"><input type="checkbox" name="clear_equipment"> Remove saved ${esc(kind)}</label>`:''}
    <label class="ims-remove"><input type="checkbox" name="force_udp" ${forceUdp?'checked':''}> Force UDP</label>
    <small class="muted">Request ESP over UDP on port 4500 even when the network detects no NAT. Applies only to this VoWiFi line.</small>
  </div>`;
}

function imsOtaField(allowed=false){
  return `<div data-ims-ota hidden>
    <label class="setup-checkbox"><input type="checkbox" name="ota_sms" disabled ${allowed?'checked':''}
      aria-describedby="ims-ota-hint"> Pass binary OTA SMS to the physical USIM</label>
    <small class="muted" id="ims-ota-hint">The operator can change USIM settings. The USIM can send automatic replies by SMS.
      Your operator may charge for each outgoing SMS.</small>
  </div>`;
}

function showImsOta(form,enabled){
  const ota=form.elements.ota_sms;
  ota.closest('[data-ims-ota]').hidden=ota.disabled=!enabled;
  if(!enabled)ota.checked=false;
}

function setupImsEquipment(form,settings=false,line=null){
  const {equipment_identity:input,clear_equipment:clear,force_udp:force,ota_sms:ota,services}=form.elements;
  if(!input)return;
  const select=form.querySelector('[data-imei-source]');
  const update=()=>{
    select.disabled=input.disabled=Boolean(clear?.checked);
    if(settings)form.querySelector('button.primary').disabled=!input.value&&!clear?.checked&&force.checked===force.defaultChecked&&
      (ota.disabled||ota.checked===ota.defaultChecked);
  };
  if(line){
    const show=()=>showImsOta(form,imsPhysicalCard(line.kind)&&(services?services.checked:line.services));
    if(services)services.onchange=show;
    show();
  }
  ota.onchange=update;
  select.onchange=()=>{input.value=select.value;update();};
  input.oninput=()=>{select.value='';update();};
  if(clear)clear.onchange=update;
  force.onchange=update;
  update();
  const populate=(lines,devices)=>{
    const seen=new Set();
    for(const line of Object.values(lines)){
      const imei=line.reported_imei;
      if(typeof imei!=='string'||!/^[0-9]{15}$/.test(imei)||/^0+$/.test(imei)||seen.has(imei))continue;
      seen.add(imei);
      const name=devices[line.device_id]?.name||'Gateway';
      select.add(new Option(`${imei} · ${name} · line ${linePosition(line,devices)}`,imei));
    }
    if(!seen.size)select.options[0].text='No IMEI reported · Enter manually';
  };
  if(form.id==='entity-form'){
    populate(cache.lines,cache.devices);
    return;
  }
  const current=()=>form.isConnected&&$('#modal').open;
  Promise.all([readChoices('lines',current),readChoices('devices',current)])
    .then(([lines,devices])=>{if(current())populate(lines,devices);})
    .catch(()=>{if(current())select.options[0].text='Gateway list unavailable · Enter manually';});
}

function imsEquipmentInput(form){
  const {equipment_identity:input,clear_equipment:clear,force_udp:force,ota_sms:ota}=form.elements;
  if(!force||force.disabled)return {};
  const fields={};
  if(force.checked!==force.defaultChecked)fields.force_udp=force.checked;
  if(!ota.disabled&&ota.checked!==ota.defaultChecked)fields.ota_sms=ota.checked;
  if(clear?.checked||input.value)fields.equipment_identity=clear?.checked?'':input.value;
  return fields;
}

function imsLineDetails(line,promptAction){
  modal(line.name,`<section class="ims-line">
    <div class="ims-tools"><small class="muted" role="status">Reading line details…</small>
      <div class="head-actions"><button type="button" data-refresh>Refresh</button>
        <button type="button" data-equipment-settings disabled>Settings</button>
        <button type="button" data-restart disabled>Restart</button>
        <button type="button" data-log>IMS Log</button></div>
    </div><div data-details></div></section>`);
  const root=$('.ims-line'),dialog=$('#modal'),refresh=root.querySelector('[data-refresh]');
  const restartButton=root.querySelector('[data-restart]');
  const settingsButton=root.querySelector('[data-equipment-settings]');
  const status=root.querySelector('[role=status]'),content=root.querySelector('[data-details]');
  const visible=()=>root.isConnected&&dialog.open;
  let timer;
  dialog.addEventListener('close',()=>clearTimeout(timer),{once:true});
  async function update(){
    clearTimeout(timer);
    if(!visible())return;
    if(document.hidden){timer=setTimeout(update,5000);return;}
    refresh.disabled=true;
    try{
      const data=await api('vowifi-lines/'+encodeURIComponent(line.id)+'/details',{cache:'no-store'});
      if(!visible())return;
      settingsButton.disabled=restartButton.disabled=true;
      if(data.sim_id!==line.sim_id){
        content.replaceChildren();status.textContent='The SIM assignment changed. Open the line again.';
        root.querySelector('[data-log]').disabled=true;
        return;
      }
      content.innerHTML=imsLineView(data);
      status.textContent='Updated '+date(data.checked_at,true)+' · UTC';
      settingsButton.disabled=restartButton.disabled=data.restart_pending;
      const open=action=>{
        clearTimeout(timer);
        promptAction(action,{...line,generation:data.generation,state:data.state,equipment_type:data.equipment_type,
          force_udp:data.force_udp,kind:data.kind,services:data.services,ota_sms:data.ota_sms});
      };
      restartButton.onclick=()=>open('restart');
      settingsButton.onclick=()=>open('equipment');
    }catch(error){
      if(!visible())return;
      content.replaceChildren();settingsButton.disabled=restartButton.disabled=true;status.textContent=error.message;
      if([401,403,404].includes(error.status)){root.querySelector('[data-log]').disabled=true;return;}
    }
    refresh.disabled=false;
    timer=setTimeout(update,5000);
  }
  refresh.onclick=update;
  root.querySelector('[data-log]').onclick=()=>{clearTimeout(timer);imsLog(line);};
  void update();
}

function imsLog(line){
  modal('IMS Log',`<section class="ims-log">
    <div class="ims-tools">
      <strong>${esc(line.name)}</strong>${line.phone?`<span>${esc(line.phone)}</span>`:''}<span data-state></span>
      <div class="head-actions"><button type="button" data-refresh>Refresh</button>
        <button type="button" data-download class="primary" disabled>Download TXT</button></div>
    </div>
    <div class="ims-reason" hidden><strong>Current issue</strong><span></span></div>
    <section class="ims-identities" hidden>
      <strong>IMSI · Run <span data-attempt></span></strong>
      <dl>
        <div><dt>Assignment</dt><dd data-assigned-imsi></dd><dd data-network></dd><dd data-match></dd></div>
        <div data-bank-source><dt>SIM Bank</dt><dd data-bank-imsi></dd><dd data-network></dd><dd data-match></dd></div>
        <div><dt>USIM · Selected for IMS</dt><dd data-usim-imsi></dd><dd data-network></dd></div>
      </dl>
    </section>
    <div class="ims-pages">
      <span class="muted" role="status">Loading events…</span>
      <div class="head-actions" hidden>
        <button type="button" data-older>Older</button>
        <button type="button" data-newer>Newer</button>
      </div>
    </div>
    <div class="ims-events" tabindex="0" role="region" aria-label="IMS events" hidden></div>
  </section>`);
  const root=$('.ims-log'),dialog=$('#modal'),events=root.querySelector('.ims-events');
  const issue=root.querySelector('.ims-reason');
  const identities=root.querySelector('.ims-identities');
  const refresh=root.querySelector('[data-refresh]'),download=root.querySelector('[data-download]');
  const note=root.querySelector('[role="status"]');
  const older=root.querySelector('[data-older]'),newer=root.querySelector('[data-newer]');
  const path=`vowifi-lines/${encodeURIComponent(line.id)}/log`;
  let timer,first=0,last=0;
  dialog.addEventListener('close',()=>clearTimeout(timer),{once:true});
  download.onclick=()=>{
    const link=document.createElement('a');
    link.href=`/api/v1/${path}.txt`;
    link.download='';
    link.click();
  };
  older.onclick=()=>loadLog(`?before=${first}`);
  newer.onclick=()=>loadLog(`?after=${last}`);
  async function loadLog(cursor='',auto=false){
    clearTimeout(timer);
    if(!root.isConnected||!dialog.open)return;
    refresh.disabled=older.disabled=newer.disabled=true;
    try{
      const page=await api(path+cursor,{cache:'no-store'});
      if(!root.isConnected||!dialog.open)return;
      const {items,state,total,reason,imsis,imsi_networks={},skipped=0}=page;
      identities.hidden=!imsis;
      identities.querySelector('[data-attempt]').textContent=imsis?.attempt??'';
      identities.querySelector('[data-bank-source]').hidden=line.kind==='pcsc_reader';
      for(const source of ['assignment','bank','usim']){
        const field=identities.querySelector('[data-'+(source==='assignment'?'assigned':source)+'-imsi]');
        const value=imsis?.[source], network=imsi_networks[source];
        field.textContent=value||(source==='bank'?'Not reported':'Not recorded');
        const info=field.parentElement.querySelector('[data-network]');
        info.textContent=value?[network?.operator||'Unknown operator',network?.country,network?.plmn].filter(Boolean).join(' · '):'';
        const match=field.parentElement.querySelector('[data-match]');
        if(match){
          const differs=value&&value!==imsis.usim;
          match.textContent=value?(differs?'Differs from USIM':'Matches USIM'):'';
          match.className=differs?'differs':'muted';
        }
      }
      const status=wifiStates[state]||'Unknown';
      root.querySelector('[data-state]').innerHTML=badge(state,status);
      issue.hidden=!reason;
      issue.querySelector('span').textContent=reason||'';
      note.textContent=items.length?`Events ${page.first-skipped}–${page.last-skipped} of ${total} · TXT includes all events.`:
        reason?'No events were saved for this assignment.':
        'No IMS events yet. Events appear when the worker starts a new registration.';
      if(!auto||page.first!==first||page.last!==last){
        const rows=items.map(e=>({...e,time:new Date(e.at).toISOString()}));
        events.hidden=!rows.length;
        events.innerHTML=rows.map((e,i)=>{
          const first=!i||rows[i-1].attempt!==e.attempt||rows[i-1].time.slice(0,10)!==e.time.slice(0,10);
          return `${first?`<h3>Run ${esc(e.attempt)} · ${esc(e.time.slice(0,10))} UTC</h3>`:''}
            <div class="ims-event"><time>${esc(e.time.slice(11,-1))}</time>
            <strong>${esc(e.stage)}</strong><span>${esc(e.detail)}</span></div>`;
        }).join('');
        events.scrollTop=cursor?0:events.scrollHeight;
      }
      first=page.first;last=page.last;
      older.disabled=first<=skipped+1;
      newer.disabled=last>=skipped+total;
      older.parentElement.hidden=older.disabled&&newer.disabled;
      refresh.textContent=cursor?'Latest':'Refresh';
      download.disabled=!total&&!reason;
      if(!cursor&&(page.watch_slot||['queued','card','ike','aka','registering','stopping','waiting'].includes(state))){
        timer=setTimeout(()=>{
          if(events.scrollHeight-events.clientHeight-events.scrollTop<20)loadLog('',true);
        },4000);
      }
    }catch(error){
      note.textContent=error.message;
      root.querySelector('[data-state]').replaceChildren();
      events.replaceChildren();events.hidden=true;
      download.disabled=true;older.parentElement.hidden=true;
    }finally{refresh.disabled=false;}
  }
  refresh.onclick=()=>loadLog();
  loadLog();
}

async function wifiPage(spec,ticket,bindingPanel=null){
  const head=bindingPanel?'':pageHead(spec), root=bindingPanel||$('#content');
  if(location.protocol!=='https:'){
    $('#content').innerHTML=head+'<div class="notice">Open the portal over HTTPS to manage VoWiFi.</div>';
    return;
  }
  let timer,stopped=false,pending=false;
  const closeTable=closeRecords;
  closeRecords=()=>{stopped=true;clearTimeout(timer);closeTable?.();};
  async function refresh(){
    if(stopped)return;
    if(document.hidden||pending||$('#modal').open){timer=setTimeout(poll,3000);return;}
    const data=await api('vowifi-lines',{cache:'no-store'});
    if(stopped||ticket!==requestSerial||!root.isConnected)return;
    if($('#modal').open){timer=setTimeout(poll,3000);return;}
    // Number the current list. Actions and IMS logs always use the permanent line ID.
    const lines=(bindingPanel?data.items.filter(line=>line.sim_id):data.items).map((line,index)=>{
      const number=`VoWiFi line ${index+1}`;
      const custom=!line.automatic&&!/^VoWiFi line \d+$/.test(line.name);
      return {...line,name:custom?`${number} · ${line.name}`:number};
    });
    if(bindingPanel&&!lines.length){root.replaceChildren();return;}
    const button=(action,label,primary=false,disabled=false)=>`<button data-wifi="${action}" class="${primary?'primary':''}" ${disabled?'disabled':''}>${label}</button>`;
    const rows=lines.map((line,index)=>{
      const idle=['idle','failed','unknown'].includes(line.state);
      const queued=['waiting','queued'].includes(line.state);
      let controls;
      if(!line.sim_id)controls=button('delete','Delete');
      else if(bindingPanel&&(idle||queued&&line.automatic))controls=button('release','Release SIM');
      else if(queued)controls=button('disconnect','Cancel start');
      else if(idle)controls=button('register','Register',true,!line.worker||!line.available);
      else controls=button('disconnect','Disconnect',false,line.state==='stopping');
      if(!bindingPanel&&line.sim_id)controls=button('details','Open')+controls+
        button('restart',line.restart_pending?'Restarting…':'Restart',false,line.restart_pending)+button('log','IMS Log');
      const info=!line.sim_id?'Unassigned legacy line.':
        line.recovery_at?imsRecoveryHint(line):
        line.state==='waiting'&&line.kind==='dbl_sim_bank'&&!line.available?'Waiting for the SIM Bank slot to connect.':
        line.kind==='dbl_sim_bank'&&!line.available&&idle?'Check the card in SIM Bank slots. Restart can wait for the slot to connect.':
        !line.available?'Check the SIM source.':
        !line.worker?'Start the VoWiFi worker for this source.':'';
      const stage=['card','ike','aka','registering'].includes(line.state)?'starting':line.state;
      const title=!bindingPanel&&line.sim_id?`<button class="name" data-wifi="details">${esc(line.name)}</button>`:`<strong>${esc(line.name)}</strong>`;
      const showPhone=line.phone&&(!bindingPanel||cache.sims?.[line.sim_id]?.phone!==line.phone);
      return `<tr data-index="${index}"><td>${title}${showPhone?`<br><small>MSISDN · ${esc(line.phone)}</small>`:''}</td>
        <td>${esc(bindingPanel&&cache.sims?.[line.sim_id]?entityName('sims',line.sim_id):line.label||'Unassigned')}<br><small class="muted">${esc(wifiSourceLabel(line))}</small></td>
        <td>${badge(stage,wifiStates[line.state])}
          ${line.state==='registered'?(line.services?'<small>SMS · USSD · Call alerts · Dial tests</small>':'<small>Registration only</small>'):''}
          <br><small class="muted">${esc([line.reason,info].filter(Boolean).join(' '))}</small></td><td><span class="ims-updated">Updated </span>${date(line.updated_at,true)}</td>
        <td><div class="head-actions">${controls}</div></td></tr>`;
    }).join('');
    root.innerHTML=head+`<section class="panel"><div class="panel-title">
      ${bindingPanel?'<h2>VoWiFi assignments</h2><a href="#vowifi">VoWiFi lines</a>':'<h2>IMS registration</h2><a href="#bindings">SIM bindings</a>'}</div>
      <div class="module-row"><span class="muted">${data.workers.length?'Worker online · '+data.workers.map(k=>esc(wifiSources[k])).join(' · '):
        'No VoWiFi worker is online. New assignments wait for the worker.'}</span></div>
      ${rows?`<div class="table-wrap"><table class="ims-lines"><thead><tr><th>Line</th><th>SIM</th><th>IMS status</th>
        <th>Updated</th><th>Actions</th></tr></thead><tbody>${rows}</tbody></table></div>`:
        '<div class="empty"><h3>No VoWiFi lines</h3><p>In SIM bindings, select Assign SIM and then VoWiFi line. IMS registration starts automatically.</p></div>'}
      </section>`;
    if(!bindingPanel)$('#refresh-time').textContent='Updated '+date(new Date().toISOString())+' · UTC';
    for(const control of root.querySelectorAll('[data-wifi]'))control.onclick=()=>{
      const action=control.dataset.wifi;
      const line=lines[control.closest('tr').dataset.index];
      if(action==='details'){imsLineDetails(line,promptAction);return;}
      if(action==='log'){imsLog(line);return;}
      promptAction(action,line);
    };
    function promptAction(action,line){
      const cancel=['queued','waiting'].includes(line.state);
      const settings=action==='equipment';
      if(settings&&!cancel&&!['idle','failed','unknown'].includes(line.state))action='restart';
      const titles={release:'Release SIM',delete:'Delete line',
        equipment:'Save settings',
        restart:'Restart VoWiFi line',
        register:'Register with IMS',disconnect:cancel?'Cancel start':'Disconnect'};
      const hints={
        equipment:cancel?'The pending registration will use these settings.':'Save these settings for the next registration. This keeps the line stopped.',
        restart:'Stop this IMS session and request one new registration with the same SIM and services. This interrupts active calls and USSD. Pending operations will not be sent again. If the bank is offline, the line waits for the assigned slot.',
        register:'Only use a subscription authorized for Wi-Fi Calling. This can change where calls and messages arrive. Incoming calls ring until the network ends the call. OpenGoIP does not answer them.',
        disconnect:cancel?'Cancel the registration request and keep the SIM assigned.':'OpenGoIP requests deregistration and closes the IPsec tunnel. The operator registration can remain until it expires.',
        release:line.automatic?'This cancels any pending start, releases the SIM and removes this VoWiFi line.':'This makes the SIM available to other lines.',
        delete:'This removes the empty virtual line.'};
      modal(settings?'VoWiFi line settings':titles[action],`<form id="wifi-form">
        <p><strong>${esc(line.name)}</strong> ${esc([line.label,line.phone].filter(Boolean).join(' · '))}<br>${esc(wifiSourceLabel(line))}</p>
        ${settings||action==='register'||action==='restart'?imsEquipmentField(line.equipment_type,line.force_udp):''}
        <p class="muted">${hints[action]}</p>
        ${action==='register'?'<label class="setup-checkbox"><input name="services" type="checkbox" checked> Enable SMS, USSD, incoming call alerts and dial tests</label>':''}
        ${settings||action==='register'||action==='restart'?imsOtaField(line.ota_sms):''}
        <p class="error" role="alert"></p><div class="modal-actions"><button type="button" data-close>Cancel</button>
        <button class="primary">${settings&&action==='restart'?'Save and restart':titles[action]}</button></div></form>`);
      const form=$('#wifi-form');
      setupImsEquipment(form,settings,line);
      form.onsubmit=async event=>{
        event.preventDefault();event.stopPropagation();
        if(pending||stopped)return;
        pending=true;
        const submit=form.querySelector('button.primary');
        submit.disabled=true;
        const body={action,id:line.id,generation:line.generation,...imsEquipmentInput(form)};
        if(action==='register')body.services=form.elements.services.checked;
        try{
          await api('vowifi-lines',{method:'POST',body:JSON.stringify(body)});
          if(form.isConnected)$('#modal').close();
          if(action==='restart')toast('Restart requested for '+line.name+'. Check IMS status for the result.');
          if(action==='equipment')toast('Settings saved for '+line.name+'.');
          if(!stopped)await load();
        }catch(error){form.querySelector('.error').textContent=error.message;submit.disabled=false;}
        finally{pending=false;}
      };
    };
    timer=setTimeout(poll,5000);
  }
  async function poll(){
    try{await refresh();}
    catch(error){
      if(stopped)return;
      root.innerHTML=head+`<div class="notice">${esc(error.message)}</div>`;
      timer=setTimeout(poll,10000);
    }
  }
  await poll();
}


async function integrationsPage(spec,ticket){
  const head=pageHead({...spec,create:null,desc:'Service connections, notification delivery, and SMS reply drafts.'});
  if(location.protocol!=='https:'){
    $('#content').innerHTML=head+'<div class="notice">Open the portal over HTTPS to use integrations.</div>';
    return;
  }
  const administrative=me.role==='admin';
  const [channels,drafts,deliveries]=await Promise.all([
    api('integrations'),api('integration-commands'),administrative?api('integration-deliveries'):null,
  ]);
  if(ticket!==requestSerial)return;
  const action=(kind,id,label)=>`<button data-integration="${kind}" data-id="${esc(id)}">${label}</button>`;
  function section(title,rows,empty,control=''){
    return `<section class="panel"><div class="panel-title integration-actions"><h2>${title}</h2>${control}</div>
      ${rows.join('')||`<div class="integration-empty">${empty}</div>`}</section>`;
  }
  const connections=channels.items.map(channel=>{
    const adminControl=administrative?action('edit',channel.id,'Edit')+
      ((channel.enabled||channel.forward_sms)?action('test',channel.id,'Queue test'):''):'';
    const pair=(!administrative||channel.inbound_enabled)?action('pair',channel.id,'Pair account'):'';
    const {host,address,chat_id,thread_id}=channel.destination||{};
    const destination=host||address||(chat_id?`Chat ${chat_id}${thread_id?` · Topic ${thread_id}`:''}`:'');
    const details=[integrationProviders[channel.provider],destination];
    if(administrative)details.push(channel.forward_sms?'Full SMS and call alerts · GoIP and VoWiFi · All lines':entityName('groups',channel.group_id),channel.enabled?'Delivery enabled':'Delivery paused');
    if(channel.detailed_sms)details.push('MT SMS details');
    if(channel.monitor_status)details.push('/status');
    if(channel.offline_alerts)details.push('Offline alerts');
    const warning=channel.token_unavailable?telegramDeliveryHints.secret_unavailable:
      channel.bot_id&&channel.bot_id===chat_id?telegramDeliveryHints.chat_is_bot:telegramDeliveryHints[channel.telegram_error];
    return `<div class="module-row integration-row"><div><strong>${esc(channel.name)}</strong><small>${esc(details.filter(Boolean).join(' · '))}</small>
      ${warning?`<small class="error">${esc(warning)}</small>`:''}</div>
      <div class="integration-actions" data-provider="${esc(channel.provider)}" ${channel.forward_sms?'data-forward-sms':''}>${pair}${adminControl}</div></div>`;
  });
  const replyDrafts=drafts.items.map(draft=>{
    const name=channels.items.find(channel=>channel.id===draft.channel_id)?.name||'SMS reply';
    const expired=new Date(draft.expires_at)<=new Date();
    const control=draft.job_id?`<a href="#jobs">View jobs</a>`:expired?'Expired':action('preview',draft.id,'Preview');
    return `<div class="module-row"><div>${esc(name)}<small>${draft.job_id?'Job '+esc(draft.job_id):'Valid until '+date(draft.expires_at)+' UTC'}</small></div><div>${control}</div></div>`;
  });
  const notifications=deliveries?.items.map(delivery=>{
    const channel=channels.items.find(item=>item.id===delivery.channel_id);
    const hint=channel?.forward_sms&&telegramDeliveryHints[delivery.last_code];
    return `<div class="module-row"><div>${esc(channel?.name||'Connection')}<small>${esc(delivery.status)} · ${delivery.attempts} attempts · ${date(delivery.created_at)} UTC</small>
      ${hint?`<small>${esc(hint)}</small>`:''}</div>${action('delivery',delivery.id,'Details')}</div>`;
  });
  const add=administrative?`<div class="integration-actions">
    <button data-integration="tokens">API tokens</button>
    <button data-integration="forward-sms">Forward SMS to Telegram</button>
    <button class="primary" data-integration="add">Add connection</button></div>`:'';
  $('#content').innerHTML=head+
    section('Connections',connections,administrative?'Add a connection for Telegram, email, or an HTTPS webhook.':
      'Ask an administrator to set up a connection for your group.',add)+
    section('SMS replies',replyDrafts,'Reply drafts appear here after a paired account sends a reply.')+
    (administrative?section('Delivery history',notifications,'Queued tests and notifications appear here.'):'');
}

async function tokenManager(selected=''){
  const [accounts,groups,spec]=await Promise.all([
    api('integration-principals'),api('groups?limit=500'),
    fetch('/openapi-external.json').then(res=>res.json())
  ]);
  if(me?.role!=='admin')return;
  const post=(path,body)=>api(path,{method:'POST',body:JSON.stringify(body)});
  const groupName=id=>groups.items.find(g=>g.id===id)?.name||id;
  const active=accounts.items.filter(a=>a.enabled);
  const principal=active.find(a=>a.id===selected)||active[0];
  const options=active.map(a=>`<option value="${esc(a.id)}" ${a.id===principal.id?'selected':''}>${esc(a.label)}</option>`).join('');
  const choices=groups.items.map(g=>`<label><input type="checkbox" name="groups" value="${esc(g.id)}">${esc(g.name)}</label>`).join('');
  const root='integration-principals/'+(principal?.id||'')+'/tokens';
  const tokens=principal?(await api(root)).items:[];
  if(me?.role!=='admin')return;
  const tokenRows=tokens.map(t=>{
    const current=!t.revoked_at&&new Date(t.expires_at)>new Date();
    const state=t.revoked_at?'Revoked':current?'Expires':'Expired';
    return `<div class="module-row integration-row"><div><strong>${state} · ${date(t.expires_at)} UTC</strong>
      <small>${esc(t.id)}</small><small>${esc(t.scopes.join(' · '))}</small></div>
      ${current?`<div class="integration-actions"><button data-rotate="${esc(t.id)}">Replace</button>
        <button data-revoke="${esc(t.id)}">Revoke</button></div>`:''}</div>`;
  }).join('');
  const scopeOptions=spec['x-token-scopes'].map(s=>`<label><input type="checkbox" name="scopes" value="${esc(s)}">${esc(s)}</label>`).join('');
  modal('API tokens',`<div id="token-manager" data-integration-sensitive>
    <p>Use a separate service identity for each application. <a href="/openapi-external.json" target="_blank" rel="noopener">OpenAPI specification</a></p>
    <details ${principal?'':'open'}><summary>New service identity</summary>
      <form data-account autocomplete="off"><label>Name<input name="label" maxlength="100" required></label>
        <fieldset class="integration-options"><legend>Groups</legend>${choices||'Create a group before you issue a token.'}</fieldset>
        <button type="submit" ${choices?'':'disabled'}>Create service identity</button></form></details>
    ${principal?`<label>Service identity<select data-account-picker>${options}</select></label>
      <p class="muted">${esc(principal.id)} · ${esc(principal.groups.map(groupName).join(', '))}</p>
      ${tokenRows||'<p class="muted">No tokens issued.</p>'}
      <form data-issue autocomplete="off">
        <fieldset class="integration-options"><legend>Token permissions</legend>${scopeOptions}</fieldset>
        <p class="muted">Use pcsc.exchange alone for PC readers. Trusted terminals can share one token. Give each terminal a different agent ID and SIM source. Revoking the token stops all terminals that use it.</p>
        <p class="muted">SMS text, phone numbers and SIM identifiers each need separate permissions.</p>
        <label>Lifetime in days<input type="number" name="days" min="1" max="90" value="30" required></label>
        <div class="modal-actions"><button type="submit" class="primary">Issue token</button></div>
      </form>`:''}<p role="alert"></p></div>`);
  const manager=$('#token-manager');
  const error=manager.querySelector('[role=alert]');
  const run=async action=>{
    if(manager.inert)return;
    manager.inert=true;
    error.textContent='';
    try{await action();}
    catch(e){error.textContent=e.message;toast(e.message);}
    finally{manager.inert=false;}
  };
  const show=issued=>{
    if(!manager.isConnected||!$('#modal').open||me?.role!=='admin')return;
    if(!issued.token)throw Error('The token was already issued. Replace it if you did not save it.');
    modal('Save this token now',`<div data-integration-sensitive>
      <p>The portal shows this token once. Keep it in the application secret store.</p>
      <label>Bearer token<input readonly autocomplete="off" id="issued-token" spellcheck="false"></label>
      <p class="muted">Expires ${date(issued.expires_at)} UTC</p>
      <div class="modal-actions"><button data-close>Done</button></div></div>`);
    const value=$('#issued-token');
    value.value=issued.token;
    value.select();
  };
  manager.querySelector('[data-account-picker]')?.addEventListener('change',e=>run(()=>tokenManager(e.target.value)));
  manager.addEventListener('submit',e=>{
    e.preventDefault();
    const data=new FormData(e.target);
    run(async()=>{
      if(e.target.hasAttribute('data-account')){
        const account=await post('integration-principals',{label:data.get('label'),groups:data.getAll('groups')});
        if(manager.isConnected&&$('#modal').open)await tokenManager(account.id);
      }else{
        const scopes=data.getAll('scopes');
        if(!scopes.length)throw Error('Select at least one permission.');
        show(await post(root,{scopes,duration_seconds:Number(data.get('days'))*86400}));
      }
    });
  });
  manager.addEventListener('click',e=>{
    const {rotate,revoke}=e.target.dataset;
    if(!rotate&&!revoke)return;
    run(async()=>{
      if(revoke&&confirm('Revoke this token now?')){
        await post('integration-tokens/'+revoke+'/revoke',{});
        if(manager.isConnected&&$('#modal').open)await tokenManager(principal.id);
      }else if(rotate&&confirm('Replace this token with the same permissions and the selected lifetime? The old token will stop working now.')){
        const days=Number(manager.querySelector('[name=days]').value);
        const {scopes}=tokens.find(t=>t.id===rotate);
        show(await post(root,{scopes,duration_seconds:days*86400,replace_token:rotate}));
      }
    });
  });
}

function telegramSmsEditor(channel=null){
  const destination=channel?.destination||{};
  modal('Forward SMS to Telegram',`<form id="integration-connection-form" data-id="${esc(channel?.id||'')}"
    data-revision="${channel?.revision||0}" data-telegram-sms data-integration-sensitive autocomplete="off"
    data-bot-id="${esc(channel?.bot_id||'')}" data-was-enabled="${!!channel?.enabled}">
    <p>This chat receives the full text of incoming SMS on all lines and one alert per incoming GoIP or VoWiFi call. This includes lines without a group.</p>
    <label>Name<input name="name" maxlength="100" required value="${esc(channel?.name||'All incoming SMS')}"></label>
    ${credentialInput('bot_token','Bot token',128,{required:!channel,saved:channel?{protocol:'telegram',line:0}:null})}
    <small class="muted">${channel?'Use the eye to view the saved token for 30 seconds. Leave blank to keep it.':'Create a bot with @BotFather and enter its token.'}</small>
    <div class="telegram-target">
      <label>Chat ID<input name="chat_id" inputmode="text" maxlength="20" required pattern="-?[1-9][0-9]{0,18}" aria-describedby="chat-help chat-warning" value="${esc(destination.chat_id||'')}"></label>
      <label>Topic ID (optional)<input name="thread_id" inputmode="numeric" maxlength="10" pattern="[1-9][0-9]{0,9}" value="${esc(destination.thread_id||'')}"></label>
    </div>
    <small id="chat-help" class="muted">Use your personal Telegram ID or the group's numeric chat ID.</small>
    <p id="chat-warning" class="error" role="status" hidden></p>
    <details class="telegram-lookup">
      <summary>Find my chat</summary>
      <p>Send this command to your bot in a private chat. Then check Telegram here within five minutes. Use manual entry if the bot already has a webhook or another update reader.</p>
      <div class="integration-actions"><code></code><button type="button" data-copy-command>Copy command</button>
        <button type="button" data-check-chat>Check Telegram</button></div>
      <p role="status"></p>
    </details>
    <p class="muted">Save with forwarding off and use Queue test to verify the chat. Telegram keeps its copy when you delete an SMS here.</p>
    <fieldset class="integration-options telegram-monitor">
      <legend>Message details and monitoring</legend>
      <label><input type="checkbox" name="detailed_sms" ${!channel||channel.detailed_sms?'checked':''}>Include SIM and network details in MT SMS and call alerts</label>
      <label><input type="checkbox" name="monitor_status" ${channel?.monitor_status?'checked':''}>Allow read-only status commands</label>
      <small data-status-help class="muted">Use a dedicated bot without a webhook. Send /status for IDs, /slot ID or /line ID for details, or /status all for the fleet. Only the configured chat and topic can request status.</small>
      <label data-status-user>Telegram user ID allowed to request status<input name="status_user_id" inputmode="numeric" pattern="[1-9][0-9]{0,18}" maxlength="19" value="${esc(channel?.status_user_id||'')}"></label>
      <label><input type="checkbox" name="offline_alerts" ${channel?.offline_alerts?'checked':''}>Send offline and recovery alerts</label>
      <small class="muted">Monitoring starts with forwarding. The bot alerts you after 3 minutes without GSM registration on an online channel, 2 minutes without a GoIP gateway or channel, or 30 seconds without a SIM Bank or slot. The first confirmed online status for each service closes its own alert.</small>
    </fieldset>
    <div class="integration-options">
      <label><input type="checkbox" name="enabled" ${channel?.enabled?'checked':''}>Enable forwarding</label>
      <label data-chat-confirm><input type="checkbox" name="confirm_full_sms">I authorize everyone in this chat to receive full incoming SMS, including verification codes, and incoming GoIP and VoWiFi caller numbers.</label>
      <label data-monitor-confirm><input type="checkbox" name="confirm_monitor">I authorize this chat to receive the selected fleet data. Detailed SMS, call alerts and status reports show full SIM and device identifiers.</label>
    </div>
    <p class="error" role="alert"></p>
    <div class="modal-actions"><button type="button" data-close>Cancel</button><button type="submit" class="primary">Save connection</button></div>
  </form>`);
  const form=$('#integration-connection-form');
  setupTelegramLookup(form);
  updateIntegrationForm(form);
}

function setupTelegramLookup(form){
  const panel=form.querySelector('.telegram-lookup'),status=panel.querySelector('[role=status]');
  const copy=panel.querySelector('[data-copy-command]'),check=panel.querySelector('[data-check-chat]');
  const code=Array.from(crypto.getRandomValues(new Uint8Array(12)),n=>n.toString(16).padStart(2,'0')).join('');
  const command='/start goip_'+code;
  panel.querySelector('code').textContent=command;
  copy.onclick=async()=>{
    try{await navigator.clipboard.writeText(command);status.textContent='Command copied.';}
    catch{status.textContent='Select and copy the command above.';}
  };
  check.onclick=async()=>{
    const {bot_token,chat_id,thread_id,confirm_full_sms}=form.elements;
    const token=bot_token.value.trim(),previous=chat_id.value,topic=thread_id.value;
    if(!token&&!form.dataset.id){status.textContent='Enter the bot token first.';return;}
    const source=token?{bot_token:token}:{channel_id:form.dataset.id,expected_revision:Number(form.dataset.revision)};
    check.disabled=true;
    status.textContent='Checking for your command…';
    try{
      const result=await api('integrations/telegram/find-chat',{method:'POST',cache:'no-store',body:JSON.stringify({...source,code})});
      if(!form.isConnected||!$('#modal').open)return;
      if(token!==bot_token.value.trim()||previous!==chat_id.value||topic!==thread_id.value){
        status.textContent='The settings changed. Check again.';return;
      }
      chat_id.value=result.chat_id;thread_id.value='';confirm_full_sms.checked=false;form.elements.confirm_monitor.checked=false;
      updateIntegrationForm(form);
      status.textContent='Private Chat ID filled in. Save the connection and use Queue test.';
    }catch(error){status.textContent=error.message;}
    finally{check.disabled=false;}
  };
}

async function watchTelegramTest(id,ticket){
  const active=()=>ticket===requestSerial&&route()==='webhooks'&&me&&!$('#modal').open;
  for(let check=0;check<10;check++){
    await new Promise(resolve=>setTimeout(resolve,2000));
    if(!active())return;
    let delivery;
    try{delivery=await api('integration-deliveries/'+encodeURIComponent(id));}
    catch{return;}
    if(!active())return;
    if(['pending','dispatching'].includes(delivery.status))continue;
    const message=delivery.status==='acknowledged'?'Telegram accepted the test. Check the destination chat.':
      telegramDeliveryHints[delivery.last_code]||'Check Delivery history for the test result.';
    toast(message);
    await load();
    return;
  }
  toast('The test is still queued. Check the telegram-forward service and Delivery history.');
}

function integrationConnectionEditor(channel=null){
  if(!Object.keys(cache.groups||{}).length){
    modal('Add connection','<p>Create a device group first so you can select which devices this connection can access.</p><a href="#groups" data-close>Open Groups</a>');
    return;
  }
  const groups=Object.keys(cache.groups);
  const groupId=channel?.group_id||(groups.length===1?groups[0]:'');
  const provider=channel?.provider||'telegram', destination=channel?.destination||{};
  const secretPattern='GOIP_INTEGRATION_SECRET_[A-Z0-9_]{1,48}';
  const retainSecret=channel?.secret_configured?' Leave blank to keep the current reference.':'';
  const providerFields=channel?`<input type="hidden" name="provider" value="${esc(provider)}"><p>${esc(integrationProviders[provider])}</p>`:
    `<label for="integration-provider">Provider</label><select id="integration-provider" name="provider">
      ${Object.entries(integrationProviders).map(([id,label])=>`<option value="${id}">${label}</option>`).join('')}</select>`;
  modal(channel?'Edit connection':'Add connection',`<form id="integration-connection-form" data-id="${esc(channel?.id||'')}"
    data-revision="${channel?.revision||0}" data-keep-inbound="${Boolean(channel?.inbound_configured)}" data-integration-sensitive>
    <label>Name<input name="name" maxlength="100" value="${esc(channel?.name||'')}" required></label>
    ${providerFields}
    <label for="integration-group">Group</label>
    <select id="integration-group" name="group_id" required>${selectOptions('groups',groupId)}</select>
    <label data-provider-field="webhook">HTTPS URL<input type="url" name="url" maxlength="1024" autocomplete="off" ${channel?'':'required'}>
      ${channel&&provider==='webhook'?`<small>Current host ${esc(destination.host)}. Leave blank to keep the current URL.</small>`:''}</label>
    <label data-provider-field="webhook">Signing key ID<input name="key_id" pattern="[A-Za-z0-9._\\-]{1,64}" maxlength="64" required
      value="${esc(channel?.key_id||'default')}"></label>
    <label data-provider-field="telegram">Chat ID<input name="chat_id" inputmode="text" maxlength="20" required value="${esc(destination.chat_id||'')}"></label>
    <label data-provider-field="telegram">Topic ID (optional)<input name="thread_id" inputmode="numeric" maxlength="10" value="${esc(destination.thread_id||'')}"></label>
    <label data-provider-field="email">Recipient email<input type="email" name="address" maxlength="254" value="${esc(destination.address||'')}" required></label>
    <label>Outbound secret reference<input name="secret_ref" pattern="${secretPattern}" autocomplete="off" ${retainSecret?'':'required'}>
      <small>Name of the server variable starting with GOIP_INTEGRATION_SECRET_.${retainSecret}</small></label>
    <fieldset class="integration-options"><legend>Events to send</legend>
      ${Object.entries(integrationEvents).map(([value,label])=>`<label><input type="checkbox" name="event_type" value="${value}"
        ${(channel?.event_types||['sms.received']).includes(value)?'checked':''}>${label}</label>`).join('')}
    </fieldset>
    <div class="integration-options">
      <label><input type="checkbox" name="enabled" ${channel?.enabled?'checked':''}>Enable delivery</label>
      <label data-integration-inbound><input type="checkbox" name="inbound_enabled" ${channel?.inbound_enabled?'checked':''}>Allow SMS reply drafts</label>
    </div>
    <label data-integration-inbound-secret>Inbound secret reference<input name="inbound_ref" pattern="${secretPattern}" autocomplete="off">
      <small>Use a separate server variable.${channel?.inbound_configured?' Leave blank to keep the current reference.':''}</small></label>
    <p class="error" role="alert"></p>
    <div class="modal-actions"><button type="button" data-close>Cancel</button><button type="submit" class="primary">Save connection</button></div></form>`);
  updateIntegrationForm($('#integration-connection-form'));
}

function updateIntegrationForm(form){
  if(form.hasAttribute('data-telegram-sms')){
    const {enabled,confirm_full_sms,chat_id,bot_token}=form.elements;
    const token=bot_token.value.trim();
    const botId=token?token.split(':')[0]:form.dataset.botId;
    const conflict=botId&&botId===chat_id.value;
    const canPause=form.dataset.wasEnabled==='true'&&!enabled.checked&&!token&&chat_id.value===chat_id.defaultValue;
    const warning=form.querySelector('#chat-warning');
    warning.hidden=!conflict;
    warning.textContent=conflict?'This ID belongs to the bot. Use Find my chat below or enter the recipient chat ID.':'';
    chat_id.setCustomValidity(canPause?'':warning.textContent);
    confirm_full_sms.disabled=!enabled.checked;
    confirm_full_sms.required=enabled.checked;
    if(!enabled.checked)confirm_full_sms.checked=false;
    form.querySelector('[data-chat-confirm]').hidden=!enabled.checked;
    const {detailed_sms,monitor_status,offline_alerts,status_user_id,confirm_monitor}=form.elements;
    const group=monitor_status.checked&&chat_id.value.startsWith('-');
    form.querySelector('[data-status-user]').hidden=!group;
    form.querySelector('[data-status-help]').hidden=!monitor_status.checked;
    status_user_id.disabled=!group;
    status_user_id.required=group;
    const consent=enabled.checked&&(detailed_sms.checked||monitor_status.checked||offline_alerts.checked);
    form.querySelector('[data-monitor-confirm]').hidden=!consent;
    confirm_monitor.disabled=!consent;
    confirm_monitor.required=consent;
    if(!consent)confirm_monitor.checked=false;
    return;
  }
  const {provider,inbound_enabled,inbound_ref}=form.elements;
  for(const field of form.querySelectorAll('[data-provider-field]')){
    field.hidden=field.dataset.providerField!==provider.value;
    field.querySelector('input').disabled=field.hidden;
  }
  form.querySelector('[data-integration-inbound]').hidden=provider.value==='webhook';
  inbound_enabled.disabled=provider.value==='webhook';
  inbound_ref.disabled=inbound_enabled.disabled||!inbound_enabled.checked;
  inbound_ref.required=!inbound_ref.disabled&&form.dataset.keepInbound!=='true';
  form.querySelector('[data-integration-inbound-secret]').hidden=inbound_ref.disabled;
}

function integrationConnectionBody(form, data){
  const {provider,name,group_id,url,chat_id,thread_id,address,secret_ref,inbound_ref}=Object.fromEntries(data);
  if(form.hasAttribute('data-telegram-sms')){
    const token=data.get('bot_token').trim();
    return {name,provider:'telegram',forward_sms:true,destination:{chat_id,...(thread_id?{thread_id}:{})},
      enabled:data.has('enabled'),confirm_full_sms:data.has('confirm_full_sms'),
      detailed_sms:data.has('detailed_sms'),monitor_status:data.has('monitor_status'),
      offline_alerts:data.has('offline_alerts'),confirm_monitor:data.has('confirm_monitor'),
      ...(data.has('status_user_id')?{status_user_id:data.get('status_user_id')}:{}),
      ...(token?{bot_token:token}:{}),...(form.dataset.id?{expected_revision:Number(form.dataset.revision)}:{})};
  }
  const body={provider,name,group_id,event_types:data.getAll('event_type'),
    enabled:data.has('enabled'),inbound_enabled:data.has('inbound_enabled')};
  if(!body.event_types.length)throw Error('Select at least one event to send.');
  if(provider==='webhook'){
    body.key_id=data.get('key_id');
    if(url)body.destination={url};
  }else if(provider==='telegram')body.destination={chat_id,...(thread_id?{thread_id}:{})};
  else body.destination={address};
  if(!form.dataset.id&&provider!=='webhook')body.key_id='default';
  if(secret_ref)body.secret_ref=secret_ref;
  if(inbound_ref)body.inbound_ref=inbound_ref;
  if(form.dataset.id)body.expected_revision=Number(form.dataset.revision);
  return body;
}

document.addEventListener('input',event=>{
  if(event.target.form?.hasAttribute('data-telegram-sms')&&
     ['chat_id','thread_id','bot_token','status_user_id','detailed_sms','monitor_status','offline_alerts'].includes(event.target.name)){
    if(['chat_id','thread_id','bot_token'].includes(event.target.name))event.target.form.elements.confirm_full_sms.checked=false;
    event.target.form.elements.confirm_monitor.checked=false;
    updateIntegrationForm(event.target.form);
  }
});
document.addEventListener('change',event=>{
  if(event.target.form?.id==='integration-connection-form')updateIntegrationForm(event.target.form);
});
document.addEventListener('submit',async event=>{
  const form=event.target;
  if(form.id!=='integration-connection-form')return;
  event.preventDefault();
  const error=form.querySelector('[role=alert]'),save=form.querySelector('[type=submit]');
  const data=new FormData(form);
  error.textContent='';
  save.disabled=true;
  try{
    const id=form.dataset.id,body=integrationConnectionBody(form,data);
    await api(id?'integrations/'+encodeURIComponent(id):'integrations',{
      method:id?'PATCH':'POST',body:JSON.stringify(body),
    });
    $('#modal').close();
    await load();
    toast('Connection saved.');
  }catch(failure){error.textContent=failure.message;}
  finally{save.disabled=false;}
});

document.addEventListener('click',async event=>{
  const button=event.target.closest('[data-integration]');
  if(!button||!me)return;
  const {integration:action,id}=button.dataset;
  const post=(path,body={})=>api(path,{method:'POST',body:JSON.stringify(body)});
  button.disabled=true;
  try{
    if(action==='tokens'){
      await tokenManager();
    }else if(action==='forward-sms'||action==='add'||action==='edit'){
      const channel=action==='edit'?await api('integrations/'+encodeURIComponent(id)):null;
      if(action==='forward-sms'||channel?.forward_sms)telegramSmsEditor(channel);
      else integrationConnectionEditor(channel);
    }else if(action==='preview'){
      const draft=await api('integration-commands/'+id);
      if(draft.job_id){toast('SMS job '+draft.job_id);await load();return;}
      modal('Confirm SMS reply',`<p>Recipient <strong>${esc(draft.recipient)}</strong></p>
        <p>SIM ${esc(entityName('sims',draft.sim_id))} · ${esc(entityName('lines',draft.line_id))}</p>
        <pre class="detail-text" data-integration-sensitive>${esc(draft.text)}</pre><p>SMS parts ${esc(draft.parts??'unknown')}</p>
        <div class="modal-actions"><button data-close>Cancel</button><button class="primary" data-integration="confirm"
        data-id="${esc(id)}" data-confirmation="${esc(draft.confirmation)}">Create SMS job</button></div>`);
    }else if(action==='confirm'){
      const job=await post('integration-commands/'+id+'/confirm',{confirmation:button.dataset.confirmation});
      $('#modal').close();$('#modal-content').replaceChildren();await load();toast('SMS job '+job.job_id+' is waiting for an adapter.');
    }else if(action==='pair'){
      const telegram=button.parentElement.dataset.provider==='telegram';
      if(telegram){
        modal('Pair Telegram account',`<label>Telegram user ID<input id="integration-actor" type="text" inputmode="numeric" maxlength="19"></label>
          <div class="modal-actions"><button data-close>Cancel</button><button class="primary" data-integration="pair-code" data-id="${esc(id)}">Get pairing code</button></div>`);
      }else{
        const pair=await post('integrations/'+id+'/pair');
        modal('Pair email account',`<p>Send this command as plain text from the configured mailbox within five minutes.</p><pre class="detail-text" data-integration-sensitive>${esc('/pair '+pair.pairing_code)}</pre>`);
      }
    }else if(action==='pair-code'){
      const pair=await post('integrations/'+id+'/pair',{provider_actor:$('#integration-actor').value.trim()});
      $('#modal').close();
      modal('Telegram pairing code',`<p>Send this command from your Telegram account in the configured chat within five minutes.</p><pre class="detail-text" data-integration-sensitive>${esc('/pair '+pair.pairing_code)}</pre>`);
    }else if(action==='delivery'){
      const delivery=await api('integration-deliveries/'+id);
      const attempts=delivery.history.map(attempt=>`<li>Attempt ${attempt.number} · ${esc(attempt.result_code??'pending')} · ${date(attempt.started_at)} UTC</li>`);
      const replay=['acknowledged','unknown','expired','failed_terminal','suspended'].includes(delivery.status);
      modal('Delivery history',`<p>Event ${esc(delivery.event_id)}</p><p>${esc(delivery.status)} · ${esc(delivery.last_code??'pending')}</p>
        ${attempts.length?`<ul>${attempts.join('')}</ul>`:''}${replay?`<div class="modal-actions"><button class="primary" data-integration="replay" data-id="${esc(id)}">Replay notification</button></div>`:''}`);
    }else if(action==='test'||action==='replay'){
      const telegramTest=action==='test'&&button.parentElement.hasAttribute('data-forward-sms');
      const result=await post(action==='test'?'integrations/'+id+'/test':'integration-deliveries/'+id+'/replay');
      if($('#modal').open)$('#modal').close();await load();toast('Notification queued.');
      if(telegramTest)void watchTelegramTest(result.id,requestSerial);
    }
  }catch(error){toast(error.message);}
  finally{button.disabled=false;}
});

$('#modal').addEventListener('close',()=>{
  if(!$('#modal').open&&$('#modal-content [data-integration-sensitive]'))$('#modal-content').replaceChildren();
});
function subscriptionLabel(value){const text=String(value||'unknown').replaceAll('_',' ');return text.charAt(0).toUpperCase()+text.slice(1);}
function subscriptionBadge(value){
  const kind=['registered','registered_home','registered_roaming','healthy','succeeded','skipped_covered'].includes(value)?'good':
    ['denied','critical','failed','overdue','blocked'].includes(value)?'bad':
    ['low','searching','due','queued','awaiting_result','deferred_busy','deferred_capacity','deferred_free_call_number','waiting_registration','pending_review'].includes(value)?'warn':'';
  return `<span class="badge ${kind}">${esc(subscriptionLabel(value))}</span>`;
}
function summarySearch(params){return new URLSearchParams(Object.entries(params).filter(([,value])=>value));}
function watchSubscriptions(spec,ticket,previous,query){
  clearTimeout(subscriptionTimer);
  const active=()=>ticket===requestSerial&&me&&route()==='sim-summary';
  const ready=()=>{
    const form=$('#subscription-filters');
    return form&&!document.hidden&&!$('#modal').open&&!form.contains(document.activeElement)
      &&summarySearch(Object.fromEntries(new FormData(form))).toString()===query;
  };
  subscriptionTimer=setTimeout(async()=>{
    if(!active())return;
    if(ready()){
      try{
        const [fresh,cards]=await Promise.all([
          api(`sims/summary?${query}&offset=${offset}&limit=50`,{cache:'no-store'}),
          api('sims?limit=500',{cache:'no-store'}),
        ]);
        if(!active())return;
        if(ready()){
          const inventory=Object.fromEntries(cards.items.map(card=>[card.id,card]));
          $('#refresh-time').textContent='Updated '+date(new Date().toISOString())+' · UTC';
          if(JSON.stringify(previous)!==JSON.stringify(fresh)||JSON.stringify(inventory)!==JSON.stringify(cache.sims)){
            cache.sims=inventory;
            await subscriptionPage(spec,ticket,fresh);
            return;
          }
        }
      }catch{/* Keep the last complete page until the next successful read. */}
    }
    if(active())watchSubscriptions(spec,ticket,previous,query);
  },10000);
}
async function subscriptionPage(spec,ticket,refreshed=null){
  const search=summarySearch(simSummaryFilters);
  const data=refreshed||await api(`sims/summary?${search}&offset=${offset}&limit=50`);
  if(ticket!==requestSerial)return;
  if(offset&&!data.items.length&&offset>=data.total){
    offset=Math.max(0,Math.floor((data.total-1)/50)*50);
    return subscriptionPage(spec,ticket);
  }
  watchSubscriptions(spec,ticket,data,search.toString());
  const choice=(name,values)=>`<select name="${name}"><option value="">All</option>${values.map(value=>`<option value="${value}" ${simSummaryFilters[name]===value?'selected':''}>${esc(subscriptionLabel(value))}</option>`).join('')}</select>`;
  const rows=data.items.map(sim=>{
    const main=sim.balance.current?.wallets.find(wallet=>wallet.kind==='main');
    const financial=sim.balance.health==='unknown'?sim.balance.state:sim.balance.health;
    const roaming=sim.network.roaming_badge==='current'?'<span class="network-r" title="Current roaming observation">R</span>':'';
    const identity=cache.sims[sim.id]?entityName('sims',sim.id):sim.label;
    return `<tr><td><button data-subscription="sim" data-id="${esc(sim.id)}">${esc(identity)}</button></td>
      <td>${esc(sim.slot_id?entityName('slots',sim.slot_id):subscriptionLabel(sim.source))}${sim.binding?`<br><small>${esc(entityName('lines',sim.binding.line_id))} · ${esc(statusNames[sim.binding.state]||sim.binding.state||'Unknown')}</small>`:''}</td>
      <td>${subscriptionBadge(sim.network.registration_state)} ${roaming}
        <small>${esc(servingLabel(sim.network.serving_operator,sim.network.serving))}</small><small>${sim.network.registration_reject?
        esc(registrationDiagnostic(sim.network.registration_reject)):sim.network.observed_at?date(sim.network.observed_at):''}</small></td>
      <td>${subscriptionBadge(financial)} ${main?`<strong>${esc(main.amount)} ${esc(main.unit)}</strong>`:'—'}</td>
      <td>${subscriptionBadge(sim.activity.state)}</td><td>${subscriptionBadge(sim.overall)}</td></tr>`;
  }).join('');
  const counts=[['Total SIM cards',data.counts.total],['Registered',data.counts.registered],['Searching',data.counts.searching],['Denied',data.counts.denied],
    ['Unknown or stale',data.counts.unknown_or_stale],['Unbound',data.counts.unbound],['Low balance',data.counts.low_balance],
    ['Critical balance',data.counts.critical_balance],['Missing balance',data.counts.missing_balance],['Activity due',data.counts.due],
    ['Activity overdue',data.counts.overdue],['Waiting for capacity',data.counts.deferred_capacity],['Activity disabled',data.counts.disabled_activity]];
  $('#content').innerHTML=pageHead(spec)+`<div class="kpis">${counts.map(([label,value])=>`<div class="kpi"><span class="kpi-label">${label}</span><div class="kpi-value">${value}</div></div>`).join('')}</div>
    <section class="panel"><div class="panel-title"><button data-subscription="policies">Activity policies</button>${me.role==='admin'?' <button data-subscription="free-numbers">Free call numbers</button>':''}<a href="/api/v1/sims/summary/export?${esc(search)}" download>Download CSV</a></div>
    <form id="subscription-filters" class="settings-form">
    <label>SIM label<input name="q" value="${esc(simSummaryFilters.q||'')}"></label>
    <label>Source${choice('source',['dbl_sim_bank','pcsc_reader','software_sim','gateway_local'])}</label>
    <label>Roaming${choice('roaming',['home','roaming','unknown','conflict'])}</label>
    <label>Registration${choice('network',['registered','registered_home','registered_roaming','not_registered','searching','denied','unbound','not_observed'])}</label>
    <label>Balance${choice('balance',['recognized','unparsed','no_query','no_response','not_configured','stale','deferred','unsupported'])}</label>
    <label>Balance health${choice('balance_health',['healthy','low','critical','unknown'])}</label>
    <label>Activity${choice('activity',['healthy','unknown','overdue','deferred_capacity','deferred_free_call_number','disabled'])}</label>
    <div><button type="submit">Apply filters</button></div></form>
    ${rows?`<div class="table-wrap"><table><thead><tr><th>SIM</th><th>Source and gateway</th><th>Registration</th><th>Balance</th><th>Activity</th><th>Overall</th></tr></thead><tbody>${rows}</tbody></table></div>`:'<div class="empty"><h3>No SIM records match the filters</h3></div>'}
    <div class="pager"><span>${data.total?offset+1:0}–${Math.min(offset+data.items.length,data.total)} of ${data.total}</span><button data-page="prev" ${offset===0?'disabled':''}>Previous</button><button data-page="next" ${offset+50>=data.total?'disabled':''}>Next</button></div></section>`;
}
async function showSubscription(id){
  const [balances,activity]=await Promise.all([api(`sims/${id}/balances`),api(`sims/${id}/activity`)]);
  const main=balances.current?.wallets.map(wallet=>`<li>${esc(subscriptionLabel(wallet.kind))} · ${esc(wallet.amount)} ${esc(wallet.unit)}</li>`).join('');
  const actionRows=Object.entries(activity.actions).map(([kind,value])=>`<div class="module-row"><div>${esc(subscriptionLabel(kind))}<small>Last confirmed ${date(value.last_success)} · Next due ${date(value.next_due)}</small></div>${subscriptionBadge(value.state)}</div>`).join('');
  const history=activity.history.slice(0,10).map(run=>`<div class="module-row"><div>${date(run.occurrence)} · ${esc(subscriptionLabel(run.kind))}<small>${esc(subscriptionLabel(run.reason))}</small></div>${subscriptionBadge(run.state)}</div>`).join('');
  modal(entityName('sims',id),`<h3>Balance observation</h3>${subscriptionBadge(balances.state)}
    ${main?`<ul>${main}</ul><small>${date(balances.current.observed_at||balances.current.received_at)} · ${esc(subscriptionLabel(balances.current.method))} · ${esc(subscriptionLabel(balances.current.confidence))}</small>`:''}
    ${me.role!=='viewer'?`<form id="subscription-query" data-id="${esc(id)}"><label>Query method<select name="method"><option value="ussd">USSD</option><option value="sms">SMS</option></select></label><button type="submit">Request balance</button><p id="form-error" class="error" role="alert"></p></form>`:''}
    <h3>Activity</h3>${actionRows||'<p>No activity policy</p>'}${history?`<h3>Recent runs</h3>${history}`:''}`);
}
async function showPolicies(){
  const policies=await api('sim-activity-policies?limit=100');
  const rows=policies.items.map(policy=>`<div class="module-row"><div>${esc(policy.name)}<small>${esc(subscriptionLabel(policy.scope))} · Revision ${policy.revision} · ${policy.enabled?'Enabled':'Paused'}</small></div>
    <div class="row-actions"><button data-subscription="preview" data-id="${esc(policy.id)}">Preview</button>
    ${me.role==='admin'?`<button data-subscription="edit" data-id="${esc(policy.id)}">Edit</button>
    <button data-subscription="${policy.enabled?'pause':'enable'}" data-id="${esc(policy.id)}" data-revision="${policy.revision}">${policy.enabled?'Pause':'Enable'}</button>
    ${policy.enabled?`<button data-subscription="run" data-id="${esc(policy.id)}" data-revision="${policy.revision}">Run now</button>`:''}`:''}</div></div>`).join('');
  modal('Activity policies',`${rows||'<p>No activity policies</p>'}${me.role==='admin'?'<div class="modal-actions"><button data-subscription="add" class="primary">Add policy</button></div>':''}`);
}
function subscriptionEditor(record){
  const initial=record?.spec||{actions:{sms:{mode:'interval',seconds:86400,timezone:'UTC',destination:'',qualify:'submitted',text:''}}};
  modal(record?'Edit activity policy':'Add activity policy',`<form id="subscription-policy" data-id="${esc(record?.id||'')}" data-revision="${record?.revision||0}">
    <label>Name<input name="name" required value="${esc(record?.name||'')}"></label>
    ${record?'':'<label>Scope<select name="scope"><option value="all">All SIM cards</option><option value="group">Group</option><option value="sim">SIM</option></select></label><label data-scope hidden>Scope member<select name="subject"><option value="">Select scope member</option></select></label>'}
    <label>Policy settings<textarea name="spec" rows="12" required>${esc(JSON.stringify(initial,null,2))}</textarea></label>
    <p class="field-hint">Use an IANA timezone for each action and an E.164 destination for SMS. Calls use the free call directory for the current network. A new or edited policy is paused.</p><p id="form-error" class="error" role="alert"></p>
    <div class="modal-actions"><button type="button" data-close>Cancel</button><button class="primary" type="submit">Save</button></div></form>`);
}
function freeOperatorTitle(operator){
  return operator.name||`PLMN ${operator.home_plmn}`;
}
function freeOperatorContext(operator){
  return [operator.name?`PLMN ${operator.home_plmn}`:'',operator.brand?operator.network_name:'',operator.country]
    .filter(Boolean).join(' · ');
}
function freeOperatorAttrs(operator){
  return `data-home-plmn="${esc(operator.home_plmn)}" data-brand="${esc(operator.brand||'')}"
    data-operator-name="${esc(operator.name||'')}" data-network-name="${esc(operator.network_name||'')}" data-country="${esc(operator.country||'')}"`;
}
function operatorFromButton(button){
  const {homePlmn,brand,operatorName,networkName,country}=button.dataset;
  return {home_plmn:homePlmn,brand,name:operatorName,network_name:networkName,country};
}
function freeNumbersPager(list,action,attrs=''){
  const {offset,limit,total,items}=list;
  if(total<=limit)return '';
  return `<div class="pager"><span>${offset+1}–${offset+items.length} of ${total}</span>
    <button data-subscription="${action}" ${attrs} data-offset="${Math.max(0,offset-limit)}" ${offset===0?'disabled':''}>Previous</button>
    <button data-subscription="${action}" ${attrs} data-offset="${offset+limit}" ${offset+limit>=total?'disabled':''}>Next</button></div>`;
}
function operatorSearchForm(id,search){
  return `<form id="${id}" class="free-operator-search">
    <label>Home operator<input type="search" name="q" maxlength="160" placeholder="Operator name or PLMN" value="${esc(search)}"></label>
    <button type="submit">Search</button>
    <p id="form-error" class="error" role="alert"></p>
  </form>`;
}
function freeNumberCount(dial,count){
  const total=count?`${count} ${count===1?'entry':'entries'}`:'—';
  return dial?`<code>${esc(dial)}</code>${count>1?`<small>${total}</small>`:''}`:total;
}
async function showFreeNumbers(offset=0,search=''){
  const params=new URLSearchParams({limit:25,offset,q:search});
  const list=await api(`free-call-operators?${params}`);
  const rows=list.items.map(operator=>`<div class="free-operator-row">
    <div><button data-subscription="free-operator" ${freeOperatorAttrs(operator)}>${esc(freeOperatorTitle(operator))}</button>
      <small>${esc(freeOperatorContext(operator))}</small></div>
    <div><small>Home network</small>${freeNumberCount(operator.home_dial,operator.home_count)}</div>
    <div><small>From roaming</small>${freeNumberCount(operator.roaming_dial,operator.roaming_count)}</div>
  </div>`).join('');
  modal('Free call numbers',`${operatorSearchForm('subscription-free-directory',search)}
    <div class="modal-actions"><button class="primary" data-subscription="free-picker">Find an operator</button></div>
    ${rows||`<p>${search?'No matching operators with saved numbers.':'No operators with saved free call numbers.'}</p>`}
    ${freeNumbersPager(list,'free-numbers',`data-query="${esc(search)}"`)}`);
}
async function showFreeOperatorPicker(offset=0,search=''){
  const params=new URLSearchParams({view:'catalog',limit:20,offset,q:search});
  const list=await api(`free-call-operators?${params}`);
  const rows=list.items.map(operator=>`<div class="module-row"><div>
    <button data-subscription="free-operator" ${freeOperatorAttrs(operator)}>${esc(freeOperatorTitle(operator))}</button>
    <small>${esc(freeOperatorContext(operator))}</small></div></div>`).join('');
  modal('Find a home operator',`${operatorSearchForm('subscription-free-picker',search)}
    <p class="field-hint">Search by operator name or enter its exact PLMN.</p>
    ${rows||'<p>No matching operators.</p>'}
    ${freeNumbersPager(list,'free-picker',`data-query="${esc(search)}"`)}
    <div class="modal-actions"><button data-subscription="free-numbers">Back</button></div>`);
}
function visitedNetwork(item){
  return item.serving_operator?`${item.serving_operator} · PLMN ${item.serving_plmn}`:`PLMN ${item.serving_plmn}`;
}
function freeRoamingScope(item){
  if(item.all_roaming_networks)return 'All roaming networks';
  return item.serving_plmn?`Roaming on ${visitedNetwork(item)}`:'';
}
async function showFreeOperator(operator,homeOffset=0,roamingOffset=0){
  const scope={home_plmn:operator.home_plmn,brand:operator.brand,limit:10};
  const [home,roaming]=await Promise.all([
    api(`free-call-destinations?${new URLSearchParams({...scope,kind:'home',offset:homeOffset})}`),
    api(`free-call-destinations?${new URLSearchParams({...scope,kind:'roaming',offset:roamingOffset})}`),
  ]);
  const attrs=freeOperatorAttrs(operator);
  function numberSection(list,kind,title,addLabel){
    const rows=list.items.map(item=>`<div class="module-row"><div><strong>${esc(item.dial)}</strong>
      ${freeRoamingScope(item)?`<small>${esc(freeRoamingScope(item))}${item.sim_id?` · ${esc(entityName('sims',item.sim_id))}`:''}
        ${item.source==='welcome_sms'?' · Welcome SMS':''}</small>`:''}</div>
      <div class="row-actions">${subscriptionBadge(item.state)}
        <button data-subscription="free-detail" data-id="${esc(item.id)}" data-home-offset="${homeOffset}" data-roaming-offset="${roamingOffset}">Review source</button></div></div>`).join('');
    return `<section class="free-operator-numbers"><div class="module-row"><h3>${title}</h3>
      <button data-subscription="free-add" ${attrs} data-kind="${kind}">${addLabel}</button></div>
      ${rows||'<p>No number configured.</p>'}
      ${freeNumbersPager(list,'free-operator-page',`${attrs} data-kind="${kind}" data-home-offset="${homeOffset}" data-roaming-offset="${roamingOffset}"`)}</section>`;
  }
  modal(freeOperatorTitle(operator),`<p>${esc(freeOperatorContext(operator)||'Free call numbers')}</p>
    ${numberSection(home,'home','Home network','Add home number')}
    ${numberSection(roaming,'roaming','From roaming','Add roaming number')}
    <div class="modal-actions"><button data-subscription="free-numbers">Back to operators</button></div>`);
}
function editFreeNumber(operator,roaming){
  const title=roaming?'Add roaming number':'Add home number';
  modal(title,`<p><strong>${esc(freeOperatorTitle(operator))}</strong> ${esc(freeOperatorContext(operator))}</p>
    <form id="subscription-free-${roaming?'roaming':'home'}" class="settings-form" ${freeOperatorAttrs(operator)}>
    <input type="hidden" name="home_plmn" value="${esc(operator.home_plmn)}">
    <input type="hidden" name="brand" value="${esc(operator.brand||'')}">
    ${roaming?'<input type="hidden" name="kind" value="roaming"><p class="field-hint">This number applies to all roaming networks for this home operator.</p>':''}
    <label>${roaming?'International number with +':'Dial number'}<input type="tel" name="dial" maxlength="16" required></label>
    <label>${roaming?'Source page (optional)':'Official operator page'}<input name="source_url" type="url" maxlength="1024" ${roaming?'':'required'}></label>
    <label>Free call conditions for these subscribers<textarea name="source_note" maxlength="500" required></textarea></label>
    <p id="form-error" class="error" role="alert"></p><div class="modal-actions"><button type="button" data-subscription="free-operator" ${freeOperatorAttrs(operator)}>Back</button>
    <button class="primary" type="submit">Add number</button></div></form>`);
}
async function showFreeNumber(id,homeOffset=0,roamingOffset=0){
  const item=await api(`free-call-destinations/${encodeURIComponent(id)}`);
  const operator=item.operator;
  const context=[freeOperatorContext(operator)];
  context.push(freeRoamingScope(item)||'Home network');
  if(item.sim_id)context.push(`SIM ${entityName('sims',item.sim_id)}`);
  const offsets=`data-home-offset="${homeOffset}" data-roaming-offset="${roamingOffset}"`;
  const evidence=item.welcome_sms?`<p>Welcome SMS sender ${esc(item.welcome_sms.sender)}</p><p class="welcome-sms-text">${esc(item.welcome_sms.text)}</p>`:
    `<p>${esc(item.source_note)}</p>${item.source_url?`<p><a href="${esc(item.source_url)}" target="_blank" rel="noopener noreferrer">Source page</a></p>`:''}`;
  modal(`${freeOperatorTitle(operator)} · ${item.dial}`,`<p>${esc(context.filter(Boolean).join(' · '))} · ${subscriptionBadge(item.state)}</p>
    ${evidence}<p>Recorded ${date(item.observed_at)} · Valid until ${date(item.expires_at)}</p>
    ${item.state==='pending_review'?'<p>Confirm that the operator offers this call free of charge to this SIM on the recorded network.</p>':''}
    <div class="modal-actions"><button data-subscription="free-operator" ${freeOperatorAttrs(operator)} ${offsets}>Back</button>
    ${item.state==='pending_review'?`<button class="primary" data-subscription="free-approve" data-id="${esc(id)}" ${offsets}>Approve number</button>`:''}
    ${item.state!=='retired'?`<button data-subscription="free-retire" data-id="${esc(id)}" ${offsets}>Retire number</button>`:''}</div>`);
}

document.addEventListener('change',event=>{
  const form=event.target.closest('#subscription-policy');
  if(!form||event.target.name!=='scope')return;
  form.querySelector('[data-scope]').hidden=event.target.value==='all';
  form.elements.subject.innerHTML=event.target.value==='all'?'<option value="">All SIM cards</option>':
    selectOptions(event.target.value==='group'?'groups':'sims','');
});
document.addEventListener('click',async event=>{
  const button=event.target.closest('[data-subscription]');
  if(!button)return;
  const {subscription:action,id,revision,offset,query,kind}=button.dataset;
  const homeOffset=Number(button.dataset.homeOffset||0),roamingOffset=Number(button.dataset.roamingOffset||0);
  try{
    if(action==='sim')return await showSubscription(id);
    if(action==='policies')return await showPolicies();
    if(action==='free-numbers')return await showFreeNumbers(Number(offset||0),query);
    if(action==='free-picker')return await showFreeOperatorPicker(Number(offset||0),query);
    if(action==='free-operator')return await showFreeOperator(operatorFromButton(button),homeOffset,roamingOffset);
    if(action==='free-operator-page')return await showFreeOperator(operatorFromButton(button),
      kind==='home'?Number(offset):homeOffset,kind==='roaming'?Number(offset):roamingOffset);
    if(action==='free-add')return editFreeNumber(operatorFromButton(button),kind==='roaming');
    if(action==='free-detail')return await showFreeNumber(id,homeOffset,roamingOffset);
    if(action==='free-approve'||action==='free-retire'){
      button.disabled=true;
      await api(`free-call-destinations/${id}/${action.slice(5)}`,{method:'POST',body:'{}'});
      return await showFreeNumber(id,homeOffset,roamingOffset);
    }
    if(action==='add')return subscriptionEditor();
    if(action==='edit')return subscriptionEditor(await api(`sim-activity-policies/${id}`));
    if(action==='preview'){
      const data=await api(`sim-activity-policies/${id}/preview`);
      modal('Policy coverage',`<p>${data.total} SIM records · ${data.line_pool_size} configured lines</p><ul>${data.items.map(item=>`<li>${esc(item.label)} · ${esc(subscriptionLabel(item.state))}</li>`).join('')}</ul>`);
      return;
    }
    button.disabled=true;
    const result=await api(`sim-activity-policies/${id}/${action}`,{method:'POST',body:JSON.stringify({expected_revision:Number(revision)})});
    if(action==='run')toast(`${result.run_ids.length} activity runs recorded.`);
    await showPolicies();
  }catch(error){toast(error.message);button.disabled=false;}
});
document.addEventListener('submit',async event=>{
  const form=event.target;
  if(!form.id.startsWith('subscription-'))return;
  event.preventDefault();
  const data=Object.fromEntries(new FormData(form));
  if(form.id==='subscription-filters'){
    simSummaryFilters=data;offset=0;await load();return;
  }
  const button=form.querySelector('[type=submit]');
  button.disabled=true;
  try{
    if(form.id==='subscription-query'){
      const result=await api(`sims/${form.dataset.id}/balance-queries`,{method:'POST',body:JSON.stringify(data)});
      toast(subscriptionLabel(result.reason));
      await showSubscription(form.dataset.id);
    }else if(form.id==='subscription-free-directory'){
      await showFreeNumbers(0,data.q.trim());
    }else if(form.id==='subscription-free-picker'){
      await showFreeOperatorPicker(0,data.q.trim());
    }else if(['subscription-free-home','subscription-free-roaming'].includes(form.id)){
      if(form.id==='subscription-free-roaming'&&!data.source_url)delete data.source_url;
      await api('free-call-destinations',{method:'POST',body:JSON.stringify(data)});
      await showFreeOperator(operatorFromButton(form));
    }else{
      const spec=JSON.parse(data.spec);
      const id=form.dataset.id;
      const body=id?{name:data.name,spec,expected_revision:Number(form.dataset.revision)}
        :{name:data.name,spec,scope:data.scope,subject:data.scope==='all'?'':data.subject};
      await api(`sim-activity-policies${id?'/'+id:''}`,{method:id?'PATCH':'POST',body:JSON.stringify(body)});
      await showPolicies();
    }
  }catch(error){form.querySelector('#form-error').textContent=error.message;}
  finally{button.disabled=false;}
});
async function softsimPage(spec,ticket){
  const page=await api(`software-sims?offset=${offset}&limit=50`);
  if(ticket!==requestSerial)return;
  softsimRows=page.items;
  const admin=me.role==='admin';
  const rows=softsimRows.map(card=>{
    const action=card.enabled?'Disable':'Enable';
    const controls=admin?`<button data-softsim="edit" data-id="${esc(card.id)}">Edit</button>
      <button data-softsim="${action.toLowerCase()}" data-id="${esc(card.id)}">${action}</button>
      <button data-softsim="remove" data-id="${esc(card.id)}">Remove</button>`:'';
    return `<tr><td><button data-softsim="detail" data-id="${esc(card.id)}">${esc(card.label)}</button></td><td>${esc(card.iccid||'—')}</td><td>${esc(card.imsi||'—')}</td>
      <td>${esc(card.ims_msisdn||card.msisdn||'—')}</td><td>${esc(card.home_country||'—')}</td><td>${esc(card.home_operator||'—')}</td>
      <td>${card.line_id?esc(entityName('lines',card.line_id)):'—'}</td>
      <td>${cell('binding_state',card.binding_state)}</td><td>${cell('registration_state',card.registration_state)}</td>
      <td>${esc(card.applications.join(' / '))}</td><td>${cell('enabled',card.enabled)}</td>
      <td>${card.credential_version}</td><td><div class="softsim-actions">${controls}</div></td></tr>`;
  }).join('');
  $('#content').innerHTML=pageHead(spec)+`<section class="panel">
    ${admin?'<div class="panel-title"><button class="primary" data-softsim="create">Add SoftSIM</button></div>':''}
    ${rows?`<div class="table-wrap"><table><thead><tr><th>Label</th><th>ICCID</th><th>IMSI</th><th>MSISDN</th>
      <th>Home country</th><th>Home operator</th><th>GoIP line</th><th>Binding status</th><th>Cellular registration</th>
      <th>Applications</th><th>Enabled</th><th>Credential version</th><th>Actions</th></tr></thead><tbody>${rows}</tbody></table></div>`:'<div class="empty"><h3>No virtual cards</h3></div>'}
    <div class="pager"><span>${page.total?offset+1:0}–${Math.min(offset+page.items.length,page.total)} of ${page.total}</span><button data-page="prev" ${offset===0?'disabled':''}>Previous</button><button data-page="next" ${offset+50>=page.total?'disabled':''}>Next</button></div></section>`;
}
function softsimForm(action,card){
  const hex='[0-9a-fA-F]';
  const profileFields=`<label>Label<input name="label" required maxlength="256" value="${esc(card?.label||'')}"></label>
    <label>IMSI<input name="imsi" inputmode="numeric" pattern="[0-9]{5,15}" maxlength="15" required value="${esc(card?.imsi||'')}"></label>
    <label>ICCID<input name="iccid" inputmode="numeric" pattern="[0-9]{18,20}" maxlength="20" required value="${esc(card?.iccid||'')}"></label>
    <label>MSISDN<input type="tel" name="msisdn" maxlength="21" value="${esc(card?.msisdn||'')}"></label>`;
  const fields={
    create:`<p class="field-hint">The modem selects SIM or USIM automatically.</p>${profileFields}`,
    edit:profileFields,
    enable:`<p>Enable ${esc(card?.label)} for assignment.</p>`,
    disable:`<p>Disable ${esc(card?.label)} and end its current SoftSIM session.</p>`,
    remove:`<p>Remove ${esc(card?.label)} from the SoftSIM and SIM lists?</p>`
  };
  const credentials=['create','edit'].includes(action)?[
    ['ki','Ki / K'],['opc','OPc'],
  ].map(([field,label])=>credentialInput(field,label,32,{required:action==='create',pattern:hex+'{32}',
    saved:action==='edit'?{protocol:'softsim',line:0,field}:null})).join(''):'';
  const credentialHint=action==='edit'?`<p class="field-hint">Use the eye buttons to show the current keys.
    ${card.line_id?'Release the SIM binding before you save changes.':'Enter a new value for each key you want to replace.'}</p>`:'';
  const advanced=['create','edit'].includes(action)?`<details>
    <summary>Advanced options</summary>
    <label>Group<select name="group_id"><option value="">No group (administrators only)</option>
      ${Object.values(cache.groups||{}).map(group=>`<option value="${esc(group.id)}" ${group.id===card?.group_id?'selected':''}>${esc(group.name)}</option>`).join('')}
    </select></label>
    <label>MNC length<select name="mnc_length">
      <option value="">Automatic from IMSI</option><option value="2" ${card?.mnc_length===2?'selected':''}>2 digits</option><option value="3" ${card?.mnc_length===3?'selected':''}>3 digits</option>
    </select></label>
    <div class="field-hint">Optional. The modem can use this value from EF_AD to read the home network code.</div>
    <label>SMS service centre (SMSC)<input type="tel" name="smsc" pattern="[+][1-9][0-9]{2,14}" maxlength="16"
      value="${esc(card?.smsc||'')}"></label>
    <div class="field-hint">Use the international number supplied by the card provider. This sets the default in EF.SMSP.</div>
    ${action==='create'?`<div>${credentialInput('initial_sqn','Initial SQN',12,{pattern:hex+'{12}'})}
      <div class="field-hint">USIM authentication starts with SQN 0 by default. Enter 12 hexadecimal digits to set a different value.</div>
    </div>`:''}</details>`:'';
  const titles={create:'Add SoftSIM',edit:'Edit SoftSIM',remove:'Remove SoftSIM',enable:'Enable SoftSIM',disable:'Disable SoftSIM'};
  modal(titles[action],`<form id="softsim-form" autocomplete="off" data-mode="${action}" data-id="${esc(card?.id||'')}" data-revision="${card?.revision||0}">
    ${fields[action]}${credentials}${credentialHint}${advanced}<p id="form-error" class="error" role="alert"></p>
    <div class="modal-actions"><button type="button" data-close>Cancel</button><button type="submit" class="primary">${action==='remove'?'Remove':'Save'}</button></div></form>`);
}
function clearSoftsimInputs(form){
  form?.querySelectorAll('[data-eye]').forEach(button=>{
    button.closest('.credential-field').querySelector('[data-credential]').value='';
    maskCredential(button);
  });
}
async function submitSoftsim(form){
  const submit=form.querySelector('[type="submit"]');
  submit.disabled=true;
  const action=form.dataset.mode;
  const method={edit:'PATCH',remove:'DELETE'}[action]||'POST';
  const suffix={enable:'/actions',disable:'/actions'}[action]||'';
  const path='software-sims'+(action==='create'?'':`/${encodeURIComponent(form.dataset.id)}${suffix}`);
  try{
    if(location.protocol!=='https:')throw Error('Use HTTPS to change SoftSIM profiles.');
    const data=Object.fromEntries(new FormData(form));
    clearSoftsimInputs(form);
    if(action==='create'||action==='edit'){
      data.mnc_length=data.mnc_length?Number(data.mnc_length):null;
      if(!data.initial_sqn)delete data.initial_sqn;
    }
    if(action==='create')data.enabled=true;
    if(action==='edit')for(const field of ['ki','opc'])if(!data[field])delete data[field];
    if(action!=='create')data.expected_revision=Number(form.dataset.revision);
    if(action==='enable'||action==='disable')data.action=action;
    await api(path,{method,body:JSON.stringify(data)});
    $('#modal').close();
    await load();
  }catch(error){
    form.querySelector('#form-error').textContent=error.message;
  }finally{
    clearSoftsimInputs(form);
    submit.disabled=false;
  }
}
const softsimAccessSessions=new WeakMap();
const fileAccessOperations={select:'Select',read:'Read',write:'Write',status:'Status'};
const missingFile=item=>['94 04','6A 82'].includes(item.operations.select?.last_status);

function sessionApduRows(session){
  const files=new Map(session.items.map(item=>[item.path,item.name?.replaceAll('_','.')]));
  const first=session.apdu_total-session.apdus.length+1;
  const findings=reviewApdus(session.apdus,first);
  return session.apdus.map((entry,i)=>({
    entry,number:first+i,file:files.get(entry.file_path),notes:findings[i],
    flagged:findings[i].some(note=>note.level!=='Info'),
  }));
}

function sessionApduLog(session){
  if(!session.apdus?.length)return '';
  const commands=sessionApduRows(session);
  const flaggedCount=commands.filter(row=>row.flagged).length;
  const kinds={sim_gsm:'SIM GSM',usim_gsm:'USIM GSM',aka:'AKA',aka_sync:'AUTS',select:'SELECT'};
  const total=session.apdu_total;
  const count=commands.length<total?`last ${commands.length} of ${total}`:total;
  const rows=commands.map(({entry,number,file,notes,flagged})=>{
    const {at,header,status,file_path:path,response_kind:kind}=entry;
    const ins=header.slice(3,5);
    const [label]=describeCardExchange([{kind:'command',code:header}])[0];
    const important=['88','D6','DC'].includes(ins)||(ins==='C0'&&kind!=='select');
    let result=kind?kinds[kind]:'';
    if(/^A0 F2 00 00 1[67]$/.test(header)&&status==='90 00')result=`${parseInt(header.slice(-2),16)} bytes requested`;
    if(header==='A0 88 00 00 10'&&status==='9F 0C')result='GSM result ready';
    if(ins==='88'&&/^0[0-3] 88 00 81 22$/.test(header)){
      if(status==='61 10')result='AUTS ready';
      if(status==='61 35')result='AKA ready';
    }
    return `<li${important?'':' data-routine'}${flagged?' data-flagged':''}>
      <time datetime="${esc(at)}" title="${esc(at)}">#${number}<br>${esc(cardCommandTime.format(new Date(at)))}</time>
      <span><strong>${esc(label)}${file?' · '+esc(file):''}${result?' · '+esc(result):''}</strong>
        ${path?`<small>${esc(path)}</small>`:''}</span>
      <code>${esc(header)}</code>
      ${status?`<code title="${esc(cardStatusMeaning(status,header))}">${esc(status)}</code>`:'<span class="badge warn">Incomplete</span>'}
      ${apduNotes(notes)}
    </li>`;
  }).join('');
  return `<details class="softsim-startup softsim-apdus"><summary>APDU log · ${count}${flaggedCount?` <span class="badge warn">${flaggedCount} flagged</span>`:''}</summary>
    <div class="softsim-file-summary">
      <label><input type="checkbox" data-apdu-focus>Authentication, writes and failed GET RESPONSE</label>
      ${flaggedCount?'<label><input type="checkbox" data-apdu-flagged>Only flagged commands</label>':''}
      <button type="button" class="small" data-download-apdus>Download APDU log</button>
    </div>
    ${flaggedCount?'<p class="muted">Anomaly marks a command or response error. Review marks a sequence to check. Info is excluded from the count.</p>':''}
    <p>Oldest first · UTC · Command · Header · Status word</p>
    <ol>${rows}</ol><p class="muted" hidden>No matching commands in this log.</p>
    <small>Download includes all retained commands and notes without command or response data.</small></details>`;
}

function sessionApduText(session){
  // Export only command metadata. EF updates in the same API response can contain keys.
  const lines=[`SoftSIM reset ${session.at} | ${session.apdus.length} of ${session.apdu_total} commands`,
    'Time | Header | SW | File path | File | GET RESPONSE source | Split command started | # | Protocol notes'];
  for(const {entry,number,file,notes} of sessionApduRows(session)){
    const text=notes.map(({level,message,rule})=>`[${level}] ${message} (${rule})`).join(' / ');
    lines.push([entry.at,entry.header,entry.status??'incomplete',entry.file_path,file,
      entry.response_kind,entry.started_at,number,text].join(' | '));
  }
  return lines.join('\n')+'\n';
}

function downloadSessionApdus(session){
  const link=document.createElement('a');
  link.href=URL.createObjectURL(new Blob([sessionApduText(session)],{type:'text/plain;charset=utf-8'}));
  link.download=`softsim-apdu-${new Date(session.at).toISOString().replaceAll(':','-')}.txt`;
  link.click();
  setTimeout(()=>URL.revokeObjectURL(link.href),1000);
}

function showSoftsimAccessRows(section,index){
  const session=softsimAccessSessions.get(section)?.[index];
  const output=section.querySelector('[data-file-access-rows]');
  if(!session)return;
  const log=sessionApduLog(session);
  if(!session.items.length){
    output.innerHTML=log+'<p class="muted">No file commands have been observed in this session.</p>';
    return;
  }
  const warning=session.truncated?'<p class="warning">File target limit reached. This session list is incomplete.</p>':'';
  const targets=session.items.length;
  const missing=session.items.filter(missingFile).length;
  output.innerHTML=`${log}${warning}<div class="softsim-file-summary"><span class="muted">${targets} file target${targets===1?'':'s'} ·
    ${session.observed} file operation${session.observed===1?'':'s'}</span>
    ${missing?`<label><input type="checkbox" data-missing-files>Only files not found (${missing})</label>`:''}</div>
    ${missing?'<p class="muted">The modem can check for optional files during startup. A missing file does not indicate network rejection.</p>':''}
    <table class="softsim-file-access"><thead><tr><th scope="col">File</th><th scope="col">Operations</th></tr></thead>
      <tbody>${session.items.map(item=>`<tr${missingFile(item)?' data-not-found':''}><th scope="row">
        ${item.name?`<strong>${esc(item.name.replaceAll('_','.'))}</strong>`:''}<code>${esc(item.path)}</code>
        ${item.file_description?`<small>${esc(item.file_description)}</small>`:''}
      </th><td><ul>${Object.entries(fileAccessOperations).filter(([key])=>item.operations[key]).map(([key,label])=>{
        const {attempts,rejected,last_status}=item.operations[key];
        const notFound=key==='select'&&missingFile(item);
        const badge=notFound?' <span class="badge">Not found</span>':'';
        let failures=rejected?` · ${rejected} rejected`:'';
        if(notFound)failures=rejected===attempts?'':` · ${rejected} unsuccessful`;
        return `<li><strong>${label} · ${attempts}</strong>${badge}<small>Last SW ${esc(last_status)}${failures}</small></li>`;
      }).join('')}</ul></td></tr>`).join('')}</tbody></table>`;
}

function showSoftsimAccess(section,sessions){
  const output=section.querySelector('[data-file-access]');
  const previous=output.querySelector('select');
  const previousId=previous?.selectedIndex>0?previous.selectedOptions[0].dataset.session:null;
  softsimAccessSessions.set(section,sessions);
  if(!sessions.length){
    output.innerHTML='<p class="muted">No SoftSIM card session has been observed in this relay run.</p>';
    return;
  }
  output.innerHTML=`<div class="softsim-access-session"><label for="softsim-access-session">Card session</label>
      <select id="softsim-access-session" data-file-access-session>${sessions.map((session,index)=>`<option value="${index}" data-session="${esc(session.id)}"
        ${session.id===previousId?'selected':''}>${esc(cardExchangeTime.format(new Date(session.at)))}${index===0?' · Latest':''}</option>`).join('')}</select>
    </div><div data-file-access-rows></div>`;
  showSoftsimAccessRows(section,output.querySelector('select').selectedIndex);
}

async function showSoftsimFiles(section){
  const accessOutput=section.querySelector('[data-file-access]');
  const output=section.querySelector('[data-ef-updates-output]');
  const button=section.querySelector('[data-ef-refresh]');
  button.disabled=true;
  try{
    const data=await api(`software-sims/${encodeURIComponent(section.dataset.softsimEf)}/file-updates`);
    if(!section.isConnected||!$('#modal').open)return;
    showSoftsimAccess(section,data.access_sessions||[]);
    const render=items=>items.map(update=>`<div class="ef-file-observation">
      <strong>${esc(efLabel(update))}</strong><time datetime="${esc(update.at)}">${esc(cardExchangeTime.format(new Date(update.at)))}</time>
      ${efUpdateDetails(update,{showFile:false,decode:true})}</div>`).join('');
    if(!data.session){
      output.innerHTML=data.items.length?render(data.items):'<p class="muted">No successful EF write has been observed in this relay run.</p>';
      return;
    }
    const current=data.items.filter(update=>update.session_id===data.session.id);
    const earlier=data.items.filter(update=>update.session_id!==data.session.id);
    const started=cardExchangeTime.format(new Date(data.session.at));
    output.innerHTML=`<p class="muted">Latest card session started ${esc(started)}</p>
        ${current.length?render(current):'<p class="muted">No successful EF write in this session.</p>'}
        ${earlier.length?`<details class="ef-previous"><summary>Earlier session updates (${earlier.length})</summary>${render(earlier)}</details>`:''}`;
  }catch(error){
    if(section.isConnected&&$('#modal').open){
      accessOutput.textContent=error.message;
      output.replaceChildren();
    }
  }finally{
    button.disabled=false;
  }
}
document.addEventListener('change',event=>{
  if(event.target.matches('[data-file-access-session]'))showSoftsimAccessRows(
    event.target.closest('[data-softsim-ef]'),event.target.selectedIndex);
  if(event.target.matches('[data-missing-files]')){
    const rows=event.target.closest('[data-file-access-rows]').querySelectorAll('tbody tr:not([data-not-found])');
    for(const row of rows)row.hidden=event.target.checked;
  }
  if(event.target.matches('[data-apdu-focus],[data-apdu-flagged]')){
    const log=event.target.closest('.softsim-apdus');
    for(const filter of log.querySelectorAll('input[type="checkbox"]')){
      if(filter!==event.target)filter.checked=false;
    }
    const hide=event.target.matches('[data-apdu-focus]')?'[data-routine]':':not([data-flagged])';
    for(const row of log.querySelectorAll('li'))row.hidden=event.target.checked&&row.matches(hide);
    log.querySelector('ol + p').hidden=!!log.querySelector('li:not([hidden])');
  }
});
document.addEventListener('click',event=>{
  if(event.target.closest('[data-download-apdus]')){
    const section=event.target.closest('[data-softsim-ef]');
    const index=section.querySelector('[data-file-access-session]').selectedIndex;
    downloadSessionApdus(softsimAccessSessions.get(section)[index]);
  }
  if(event.target.closest('[data-close]'))clearSoftsimInputs($('#softsim-form'));
  const refresh=event.target.closest('[data-ef-refresh]');
  if(refresh){void showSoftsimFiles(refresh.closest('[data-softsim-ef]'));return;}
  const button=event.target.closest('[data-softsim]');
  if(!button)return;
  const card=softsimRows.find(row=>row.id===button.dataset.id);
  if(button.dataset.softsim==='detail'&&card){
    const canInspect=me?.role==='admin'&&location.protocol==='https:';
    modal(card.label,`<div class="detail-grid"><div><small>Applications</small><p>${esc(card.applications.join(' / '))}</p></div>
      <div><small>IMSI</small><p>${esc(card.imsi||'—')}</p></div>
      <div><small>MSISDN</small><p>${esc(card.ims_msisdn||card.msisdn||'—')}</p></div>
      <div><small>Default SMS service centre</small><p>${esc(card.smsc||'—')}</p></div></div>
      <section class="card-diagnostics"><h3>ATR</h3>${atrDetails(card.atr,'softsim')}</section>
      ${canInspect?`<section class="card-diagnostics" data-softsim-ef="${esc(card.id)}"><h3>File access by session</h3>
        <button type="button" class="small" data-ef-refresh>Refresh diagnostics</button>
        <div data-file-access aria-live="polite"><p class="muted">Loading…</p></div>
        <h3>Latest EF updates</h3>
        <div data-ef-updates-output aria-live="polite"><p class="muted">Loading…</p></div></section>`:''}`);
    if(canInspect)void showSoftsimFiles($('#modal-content [data-softsim-ef]'));
    return;
  }
  if(me?.role!=='admin')return;
  if(button.dataset.softsim==='create'||card)softsimForm(button.dataset.softsim,card);
});
$('#modal').addEventListener('cancel',()=>clearSoftsimInputs($('#softsim-form')));
$('#modal').addEventListener('close',()=>{
  clearSoftsimInputs($('#softsim-form'));
  if(!$('#modal').open)$('#modal-content').querySelectorAll('.card-update-contents,[data-ef-updates-output]')
      .forEach(element=>element.replaceChildren());
});
document.addEventListener('submit',event=>{
  if(event.target.id==='softsim-form'){
    event.preventDefault();
    submitSoftsim(event.target);
  }
});
const deviceTransports={tcp:'TCP · 56012',udp:'UDP · 56011',tcp_rc4:'TCP with RC4 · 56212',udp_rc4:'UDP with RC4 · 56211'};
function simProtocol(entry){
  return `<p class="field-hint">Net protocol · Automatic. Select TCP or UDP on the device.
    <span data-sim-ports></span></p>
    <label><input type="checkbox" data-use-cipher data-network="${entry?.transport.startsWith('udp')?'udp':'tcp'}" ${entry?.transport.endsWith('_rc4')?'checked':''}> Use Encryption Key</label>`;
}
const revealedDeviceInputs=new WeakSet();
document.addEventListener('input',event=>revealedDeviceInputs.delete(event.target));
function credentialInput(name,label,limit,{required=false,saved,pattern}={}){
  return `<div class="credential-field">
    <label>${label}<input data-credential name="${name}" type="password" maxlength="${limit}"
      autocomplete="new-password" placeholder="${saved?'••••••••':''}" ${required?'required':''}
      ${pattern?`pattern="${esc(pattern)}"`:''}>
      <input data-revealed type="text" aria-label="Saved credential" autocomplete="off" readonly hidden>
    </label>
    <button type="button" class="credential-eye" data-eye ${saved?`data-saved="${saved.protocol}" data-line="${saved.line}" data-field="${saved.field||'password'}"`:''}
      aria-label="Show ${label}" aria-pressed="false">
      <svg viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="1.7" aria-hidden="true">
        <path d="M2 12s3.6-6 10-6 10 6 10 6-3.6 6-10 6-10-6-10-6Z"/><circle cx="12" cy="12" r="2.5"/>
        <path class="credential-eye-slash" d="M3 3l18 18"/>
      </svg>
    </button>
  </div>`;
}
let telegramMaskTimer;
function maskBankLogin(){
  const button=$('#web-login-form [data-eye]');
  if(button)maskCredential(button);
}
document.addEventListener('visibilitychange',()=>{if(document.hidden)maskBankLogin();});
window.addEventListener('pagehide',maskBankLogin);
function maskTelegramToken(){
  const button=$('[data-telegram-sms] [data-eye]');
  if(button)maskCredential(button);
}
document.addEventListener('visibilitychange',()=>{if(document.hidden)maskTelegramToken();});
window.addEventListener('pagehide',maskTelegramToken);
function maskCredential(button){
  clearTimeout(button.maskTimer);
  const field=button.closest('.credential-field');
  const input=field.querySelector('[data-credential]'), revealed=field.querySelector('[data-revealed]');
  if(button.dataset.saved==='web')button.closest('form').querySelector('[value="on"]').disabled=false;
  if(revealedDeviceInputs.delete(input))input.value='';
  revealed.value='';revealed.hidden=true;input.hidden=false;input.type='password';
  button.setAttribute('aria-pressed','false');
  button.setAttribute('aria-label',button.getAttribute('aria-label').replace(/^Hide /,'Show '));
}
async function toggleCredential(button){
  if(button.getAttribute('aria-pressed')==='true'){maskCredential(button);return;}
  const field=button.closest('.credential-field'), form=button.closest('form');
  const input=field.querySelector('[data-credential]'), revealed=field.querySelector('[data-revealed]');
  if(input.disabled)return;
  const protocol=button.dataset.saved;
  const softsim=protocol==='softsim';
  const telegram=form.hasAttribute('data-telegram-sms');
  const web=protocol==='web';
  const id=softsim||telegram||web?form.dataset.id:form.dataset.gatewayId;
  if(!input.value&&protocol&&id){
    button.disabled=true;
    try{
      const line=Number(button.dataset.line);
      const credential=button.dataset.field;
      const path=telegram?`integrations/${encodeURIComponent(id)}/reveal-token`:
        softsim?`software-sims/${encodeURIComponent(id)}/credentials/reveal`:
        `devices/${encodeURIComponent(id)}/registration/reveal`;
      const revision=Number(form.dataset.revision);
      const body=telegram?{expected_revision:revision}:softsim?{field:credential,expected_revision:revision}:{protocol,line,field:credential};
      const {value}=await api(path,{
        method:'POST',cache:'no-store',body:JSON.stringify(body),
      });
      if(!input.isConnected||form.hidden||!$('#modal').open||input.value||input.disabled||
         ((telegram||web)&&document.hidden)||((softsim||telegram)&&form.querySelector('[type="submit"]').disabled)||field.closest('fieldset[disabled]'))return;
      if(softsim||telegram||web){
        if(web)form.querySelector('[value="on"]').disabled=true;
        revealed.value=value;revealed.hidden=false;input.hidden=true;
      }else{
        // Keep the original editor, constraints and form name in both modes.
        input.type='text';input.value=value;
        revealedDeviceInputs.add(input);
      }
    }finally{button.disabled=false;}
  }else{
    input.type='text';
  }
  button.setAttribute('aria-pressed','true');
  button.setAttribute('aria-label',button.getAttribute('aria-label').replace(/^Show /,'Hide '));
  if(protocol==='web')button.maskTimer=setTimeout(()=>maskCredential(button),30000);
  if(telegram){
    clearTimeout(telegramMaskTimer);
    telegramMaskTimer=setTimeout(maskTelegramToken,30000);
  }
}
function setupService(name,label,on,body){
  return `<section class="device-setup-service">
    <label><input type="checkbox" data-setup-service="${name}" ${on?'checked':''}> <span>${label}</span></label>
    <fieldset data-setup-fields="${name}" ${on?'':'disabled hidden'}>${body}</fieldset>
  </section>`;
}
function smsClientId(base,line){
  return base+String(line).padStart(2,'0');
}
function smsPreviewRows(lines){
  return lines.map(line=>`<li>Line ${line}<code data-sms-line="${line}">—</code></li>`).join('');
}
function updateSmsPreview(input){
  for(const field of input.closest('[data-sms-series]').querySelectorAll('[data-sms-line]')){
    field.textContent=input.value?smsClientId(input.value,field.dataset.smsLine):'—';
  }
}
function smsSeriesFields(lines,prefix=''){
  return `<fieldset data-sms-series>
    <label>SMS base ID<input name="${prefix}base_id" data-sms-base required maxlength="62" placeholder="90113" autocomplete="off"></label>
    <p class="field-hint">Enter the ID without the line number. For example, 90113 gives 9011301 for line 1.</p>
    <ul class="sms-id-preview" aria-label="SMS Client IDs">${smsPreviewRows(lines)}</ul>
    ${credentialInput(prefix+'secret','SMS password',64,{required:true})}
    <p class="field-hint">Use this password on the listed lines.${prefix?'':' Other lines keep their settings.'}</p>
  </fieldset>`;
}
function setupSmsRows(count,previous=[]){
  return Array.from({length:count},(_,i)=>{
    const line=i+1,entry=previous[i]||{};
    return `<fieldset class="device-setup-line"><legend>Line ${line}</legend>
      <label>SMS Client ID<input name="setup_sms_id_${line}" required maxlength="64" value="${esc(entry.wire_id||'')}"></label>
      ${credentialInput(`setup_sms_secret_${line}`,'SMS password',64,{required:true})}
    </fieldset>`;
  }).join('');
}
function gatewayDefaults(checked){
  return `<label class="setup-checkbox"><input type="checkbox" name="setup_gateway_defaults" ${checked?'checked':''}>
      Set up Long Command and SMS Server on all lines</label>
    <p class="field-hint">OpenGoIP includes Remote SIM and SMS Server in the profile. It keeps saved credentials
      and creates missing ones. The gateway applies the settings when it loads the profile.</p>`;
}
function gatewaySip(checked){
  const installed=Boolean(me?.voice_installed);
  return `<label class="setup-checkbox"><input type="checkbox" name="setup_sip"
      ${checked?'checked':''} ${!installed&&!checked?'disabled':''}> Set up SIP over PPTP on all lines</label>
    <p class="field-hint">${!installed?'Install the voice service on this server first. ':''}
      This replaces SIP accounts and shared calling settings on the gateway.
      New lines register with incoming GSM calls off. This can stop incoming call notifications.
      To receive calls, enable them in GoIP lines → SIP and voice recordings.
      Save the profile and use the VPN Provision Server URL on the gateway.</p>`;
}
function setupSections(capacity,primary){
  const radminSection=setupService('radmin','RADMIN · TCP 1920',primary==='radmin',`
      <label>Remote Server ID<input name="setup_radmin_id" required maxlength="128"></label>
      ${credentialInput('setup_radmin_secret','Remote Server Key',128,{required:true})}`);
  const smsSection=setupService('sms','SMS Server · UDP 44444',false,`
      <label class="setup-checkbox"><input type="checkbox" data-sms-auto checked>Generate SMS Client IDs</label>
      ${smsSeriesFields([],'setup_sms_')}
      <fieldset data-setup-sms-rows>${setupSmsRows(capacity)}</fieldset>`);
  const simSection=setupService('sim','Remote SIM',primary==='sim',`
      <label>Remote SIM base ID<input name="setup_base_id" type="number" min="1" max="42949672" required></label>
      ${credentialInput('setup_sim_secret','SIM password',63,{required:true})}
      <details><summary>Remote SIM options</summary>
        ${simProtocol()}
        ${credentialInput('setup_cipher','Encryption Key',128)}
        <label data-setup-format>SIM Data Format<select name="setup_format"><option value="long">Long Command</option>
          <option value="short">Short Command</option></select></label>
      </details>`);
  return `${primary==='sim'?simSection+radminSection+smsSection:radminSection+smsSection+simSection}
    ${setupService('provision','Auto-provision · HTTP 3977',false,`
      <label>Firmware profile<select name="setup_profile" required></select></label>
      ${primary==='sim'?'':gatewayDefaults(true)+gatewaySip(false)}
      <label>Refresh interval, seconds<input name="setup_refresh" type="number" min="0" max="86400" required value="600"></label>
      <p class="field-hint">Leave the device serial number empty to learn it from the first authorized profile download.</p>`)}
    <details><summary>Source address restriction</summary>
      <label>Device source IPv4 address<input name="setup_source" maxlength="15"></label>
      <p class="field-hint">Leave empty for direct connections from a dynamic address or NAT. PPTP uses the assigned tunnel address.</p>
    </details>`;
}
function syncDeviceSetup(form){
  const outer=form.querySelector('[data-setup-fields-all]');
  if(!outer)return;
  const inventoryOnly=!form.querySelector('[data-enable-setup]').checked;
  outer.hidden=outer.disabled=inventoryOnly;
  if(outer.disabled)return;
  const kind=form.elements.kind.value;
  const count=Number(form.elements.capacity.value);
  const bank=kind==='simbank';
  for(const toggle of outer.querySelectorAll('[data-setup-service]')){
    const inputs=outer.querySelector(`[data-setup-fields="${toggle.dataset.setupService}"]`);
    if(toggle.dataset.setupService==='sms')toggle.closest('section').hidden=bank;
    inputs.hidden=inputs.disabled=!toggle.checked||(bank&&toggle.dataset.setupService==='sms');
  }
  const defaults=!bank&&form.elements.setup_gateway_defaults?.checked&&!outer.querySelector('[data-setup-fields="provision"]').disabled;
  outer.querySelector('[data-setup-format]').hidden=bank||defaults;
  for(const name of ['sim','sms']){
    const option=outer.querySelector(`[data-setup-service="${name}"]`);
    const label=name==='sim'?'Remote SIM':'SMS Server · UDP 44444';
    option.nextElementSibling.textContent=defaults?'Use custom '+(name==='sms'?'SMS Server':label)+' credentials':label;
  }
  syncRegistrationCipher(form);
  const rows=outer.querySelector('[data-setup-sms-rows]');
  const rowCount=bank||!Number.isInteger(count)?0:Math.min(256,Math.max(0,count));
  const toggle=outer.querySelector('[data-sms-auto]');
  toggle.parentElement.hidden=rowCount<2||rowCount>99;
  const series=outer.querySelector('[data-sms-series]');
  const automatic=!toggle.parentElement.hidden&&toggle.checked;
  series.hidden=series.disabled=!automatic;
  rows.hidden=rows.disabled=automatic;
  const preview=series.querySelector('.sms-id-preview');
  if(automatic&&preview.childElementCount!==rowCount){
    preview.innerHTML=smsPreviewRows(Array.from({length:rowCount},(_,i)=>i+1));
    updateSmsPreview(series.querySelector('[data-sms-base]'));
  }
  if(rows.childElementCount!==rowCount){
    const previous=[...rows.children].map(row=>{
      const secret=row.querySelector('[data-credential]');
      return {wire_id:row.querySelector('input').value,secret:secret.value};
    });
    rows.innerHTML=setupSmsRows(rowCount,previous);
    previous.slice(0,rowCount).forEach((entry,i)=>{form.elements[`setup_sms_secret_${i+1}`].value=entry.secret;});
  }
  const profile=form.elements.setup_profile;
  const previous=profile.value;
  profile.replaceChildren(...firmwareProfiles(kind,count).map(([value,label])=>new Option(label,value,false,value===previous)));
}
function deviceSetupRequest(form,data){
  const selected=name=>!form.querySelector(`[data-setup-fields="${name}"]`).disabled;
  const count=Number(data.capacity);
  const automatic=!form.querySelector('[data-sms-series]').disabled;
  const defaults=Boolean(data.kind==='gateway'&&selected('provision')&&form.elements.setup_gateway_defaults?.checked);
  return {
    source_ip:data.setup_source?.trim()||null,
    radmin:selected('radmin')?{wire_id:data.setup_radmin_id,secret:data.setup_radmin_secret}:null,
    sms:selected('sms')?Array.from({length:count},(_,i)=>({line:i+1,
      wire_id:automatic?smsClientId(data.setup_sms_base_id,i+1):data[`setup_sms_id_${i+1}`],
      secret:automatic?data.setup_sms_secret:data[`setup_sms_secret_${i+1}`]})):null,
    sim:selected('sim')?{base_id:Number(data.setup_base_id),transport:data.setup_cipher?'tcp_rc4':'tcp',
      secret:data.setup_sim_secret,encryption_key:data.setup_cipher||'',data_format:data.kind==='simbank'?'':defaults?'long':data.setup_format}:null,
    provision:selected('provision')?{profile:data.setup_profile,refresh_seconds:Number(data.setup_refresh),gateway_defaults:defaults,
      sip:Boolean(data.kind==='gateway'&&form.elements.setup_sip?.checked)}:null,
  };
}
async function showHardwareProfile(id){
  const [device,profiles]=await Promise.all([api('devices/'+encodeURIComponent(id)),api('device-profiles?limit=500')]);
  cache.devices[id]=device;
  const builtInProfiles=[...goip1Profiles,'enrolled-remote-sim-tcp','pcsc-auto-t0',
    'ghsfvt-68-2-softsim-bench','native-line-restart','native-slot-restart','native-gateway-restart','native-bank-restart'];
  const options=profiles.items.filter(item=>item.device_kind===device.kind&&
    !/^(gs|gst|ghsfvt)-radio-/.test(item.id)&&!builtInProfiles.includes(item.id)).map(item=>
    `<option value="${esc(item.id)}" ${item.id===device.profile_id?'selected':''}>${esc(item.model)} · ${esc(item.firmware)} · ${esc(item.evidence_kind)}</option>`
  ).join('');
  modal('Hardware profile',`<form id="entity-form" data-hardware-profile="${esc(id)}">
    <div class="entity-form-fields">
      <label>Model<input name="model" value="${esc(device.model)}" maxlength="256"></label>
      <label>Firmware<input name="firmware" value="${esc(device.firmware)}" maxlength="256"></label>
      <label>Profile<select name="profile_id"><option value="">Automatic</option>${options}</select></label>
      ${profileSummary(device)}
      ${device.kind==='gateway'?'<p class="field-hint">OpenGoIP selects supported commands for known firmware. Select a tested profile for other firmware.</p>':''}
      ${goip1Profiles.includes(device.profile_id)?'<p>This firmware supports SMS, USSD menus, dial tests and line restart.</p>':''}
      ${device.kind==='gateway'&&device.capacity===1&&device.firmware?.startsWith('GHSFVT-')&&!device.profile_id?'<p class="field-hint">Built-in dial tests: model GoIP-1 with firmware GHSFVT-1.1-68-2 (G610) or GHSFVT-1.1-68-9 (M26).</p>':''}
    </div>
    <p id="form-error" class="error" role="alert"></p>
    <div class="modal-actions"><button type="button" data-close>Close</button>
      ${device.kind==='gateway'?`<button type="button" data-native-profile="${esc(id)}">Add tested profile</button>`:''}
      <button type="submit" class="primary">Save profile</button></div>
  </form>`);
}

function newNativeProfile(id){
  const device=cache.devices[id];
  modal('Add tested gateway profile',`<form id="entity-form" data-new-native-profile="${esc(id)}">
    <div class="entity-form-fields">
      <label>Model<input name="model" value="${esc(device?.model||'')}" maxlength="256" required></label>
      <label>Firmware<input name="firmware" value="${esc(device?.firmware||'')}" maxlength="256" required></label>
      <label>Hardware test evidence<input name="evidence_ref" maxlength="256" required></label>
      <fieldset class="device-setup-line"><legend>Operations tested on this firmware</legend>
        <label><input type="checkbox" name="capability" value="sms.send"> Send SMS</label>
        <label><input type="checkbox" name="capability" value="ussd.start"> Send USSD</label>
        <label><input type="checkbox" name="capability" value="line.restart"> Restart one modem</label>
        <label><input type="checkbox" name="capability" value="softsim.t0"> Use SoftSIM with direct T=0</label>
        <label><input type="checkbox" name="capability" value="pcsc.t0"> Bind a PC/SC terminal via HTTPS (T=0, Long Command)</label>
      </fieldset>
      <p class="field-hint">OpenGoIP can use this PC/SC test on other gateways with the same model and firmware.
        Select only PC/SC to keep automatic modem settings on a detected gateway.</p>
      <p class="field-hint">Use a test report for the installed firmware. The profile uses native UTF-8 datagrams and supports one SMS segment per request.</p>
    </div>
    <p id="form-error" class="error" role="alert"></p>
    <div class="modal-actions"><button type="button" data-hardware-settings="${esc(id)}">Back</button>
      <button class="primary" type="submit">Create and assign profile</button></div>
  </form>`);
}
function setupAssignmentForm(form){
  const line=form.elements.line_id,sim=form.elements.sim_id,submit=form.querySelector('button.primary');
  const hint=form.querySelector('.field-hint'),goipHint=hint.textContent;
  const goipOptions=sim.innerHTML,freeLines=line.options.length>1;
  const wifi=new Option('VoWiFi line','vowifi');
  hint.insertAdjacentHTML('beforebegin',imsEquipmentField()+imsOtaField());
  const equipment=form.querySelector('[data-equipment]');
  setupImsEquipment(form);
  line.add(wifi);
  wifi.disabled=!wifiManagement();
  const cards=cache.wifiChoices?.cards.filter(card=>card.identified&&cache.sims[card.id]?.assignment_available);
  const updateOta=()=>{
    // Permission belongs to this card only, even when both choices are physical.
    form.elements.ota_sms.checked=false;
    showImsOta(form,line.value==='vowifi'&&imsPhysicalCard(cards?.find(card=>card.id===sim.value)?.kind));
  };
  sim.addEventListener('change',updateOta);
  if(!freeLines&&!wifi.disabled)line.value='vowifi';
  const update=()=>{
    const previous=sim.value,useWifi=line.value==='vowifi';
    equipment.hidden=!useWifi;
    for(const field of equipment.querySelectorAll('input,select'))field.disabled=!useWifi;
    if(useWifi){
      sim.replaceChildren(new Option('Select...',''));
      for(const card of cards||[])sim.add(new Option(wifiSourceLabel(card)+' · '+entityName('sims',card.id),card.id));
    }else sim.innerHTML=goipOptions;
    if([...sim.options].some(option=>option.value===previous))sim.value=previous;
    updateOta();
    submit.textContent=useWifi?'Assign and register':'Create job';
    submit.disabled=sim.options.length<2||(!freeLines&&!useWifi);
    const notes=[];
    if(!freeLines)notes.push('No free GoIP lines.');
    if(useWifi&&!cards)notes.push('Could not load the VoWiFi SIM list. Close this form and try again.');
    else if(sim.options.length<2)notes.push('No SIM cards available for this line. Check the SIM inventory or release an assignment.');
    else if(useWifi){
      notes.push('OpenGoIP registers the VoWiFi line for SMS, USSD, incoming call alerts and dial tests. Incoming calls ring until the network ends the call. This can change where calls and messages arrive.');
      if(!cache.wifiChoices.workers.length)notes.push('Registration waits for the VoWiFi worker.');
    }else if(freeLines)notes.push(goipHint);
    if(wifi.disabled)notes.push('VoWiFi requires an administrator session over HTTPS.');
    hint.textContent=notes.join(' ');
  };
  line.addEventListener('change',update);
  update();
}

function createForm(){
  const {create,table}=specs[route()];
  if(table==='bindings'&&!summaryEnabled){
    const available=kind=>Object.values(cache[kind]).some(item=>item.assignment_available===true);
    const hints=[];
    if(!available('lines'))hints.push('No free GoIP lines. Release an assignment or add a gateway.');
    if(!available('sims'))hints.push('No SIM cards available. Release an assignment or check the SIM inventory.');
    if(hints.length){
      modal(create,hints.map(hint=>`<p>${hint}</p>`).join('')+
        '<div class="modal-actions"><button type="button" data-close>OK</button></div>');
      return;
    }
  }
  const createsJob=['messages','ussd','remotes','bindings'].includes(table);
  const communications=summaryEnabled&&['messages','ussd'].includes(table);
  const managed=summaryEnabled&&table==='devices';
  const bank=route()==='banks';
  const inventory=managed?`
    <input type="hidden" name="kind" value="${bank?'simbank':'gateway'}">
    <label>Serial number<input name="serial" maxlength="64"></label>
    <p class="field-hint">OpenGoIP uses this serial number as the PPTP username.</p>
    ${bank?'':'<p class="field-hint">After you save the gateway, enter its web login in Device setup. OpenGoIP detects 1, 4, 8, 16 or 32 physical lines over RADMIN. You can set the initial count in Inventory options.</p>'}
    <fieldset data-setup-fields-all>${setupSections(bank?32:1,bank?'sim':'radmin')}</fieldset>
    <details data-inventory-details><summary>Inventory options</summary>
      <label><input type="checkbox" data-enable-setup checked> Set up device connections</label>
      <label>Name<input name="name" maxlength="256"></label>
      <label>${bank?'Slots':'Physical lines'}<input name="capacity" type="number" min="1" max="256" required value="${bank?32:1}"></label>
    </details>`:communications?communicationFields(table):table==='bindings'&&summaryEnabled?
      `<label>Line *<select name="line_id" required>${selectOptions('lines')}</select></label>${field(['sim_id','sims',true])}`:
      fields[table].map(field).join('');
  const jobHint=table==='bindings'?'<p class="field-hint">You can assign a SIM from an offline slot. The job waits for the slot and the GoIP line to connect.</p>':
    createsJob&&!communications?'<p class="field-hint">A job will be created with the status "Waiting for adapter". No command will be sent to a device.</p>':'';
  const configHint=table==='configs'?'<p class="field-hint">Only a redacted preview is saved. It cannot be used to restore the configuration.</p>':'';
  modal(create,`<form id="entity-form" autocomplete="off">
    <div class="entity-form-fields">${inventory}${jobHint}${configHint}</div>
    <p id="form-error" class="error" role="alert"></p>
    <div class="modal-actions"><button type="button" data-close>Cancel</button><button type="submit" class="primary">${communications?'Queue request':createsJob?'Create job':'Save'}</button></div>
  </form>`);
  if(table==='bindings'&&summaryEnabled)setupAssignmentForm($('#entity-form'));
  if(communications&&table==='messages'){
    const form=$('#entity-form');
    const sync=()=>{
      const line=cache.ims?.[form.elements.line_id.value];
      const fields=form.querySelector('[data-ims-sms]');
      fields.hidden=fields.disabled=!line;
      form.elements.ttl_minutes.disabled=!!line;
      form.querySelector('[data-sms-ttl]').hidden=!!line;
      form.elements.smsc.value=line?.smsc||'';
      form.elements.gateway.value=line?.sms_gateway||'';
      fields.querySelector('[data-smsc]').textContent=line?.smsc?'SMS centre · '+line.smsc:'Enter an SMS centre number.';
      fields.querySelector('details').open=!!line&&!line.smsc;
      form.elements.text.dispatchEvent(new Event('input',{bubbles:true}));
    };
    form.elements.line_id.addEventListener('change',sync);sync();
  }
  if(communications&&table==='ussd'){
    const form=$('#entity-form');
    form.setAttribute('data-ussd-request','');
    form.elements.line_id.addEventListener('change',()=>updateUssdForm(form));
    updateUssdForm(form);
  }
  if(managed)syncDeviceSetup($('#entity-form'));
}

// TS 23.038. The whole SMS uses the same alphabet, including multipart SMS.
const gsmBasic=new Set("@£$¥èéùìòÇ\nØø\rÅåΔ_ΦΓΛΩΠΨΣΘΞÆæßÉ !\"#¤%&'()*+,-./0123456789:;<=>?¡ABCDEFGHIJKLMNOPQRSTUVWXYZÄÖÑÜ§¿abcdefghijklmnopqrstuvwxyzäöñüà");
const gsmExtension=new Set('\f^{}\\[~]|€');
function imsSmsLength(text){
  const chars=Array.from(text);
  const gsm=chars.every(c=>gsmBasic.has(c)||gsmExtension.has(c));
  const widths=chars.map(c=>gsm?(gsmExtension.has(c)?2:1):c.length);
  const single=gsm?160:70,limit=gsm?153:67;
  const units=widths.reduce((sum,n)=>sum+n,0);
  let parts=1,used=0;
  if(units>single){
    for(const n of widths){
      if(used+n>limit){parts++;used=0;}
      used+=n;
    }
  }
  return (gsm?'GSM-7':'UCS-2')+' · '+(parts===1?'1 SMS':parts+' SMS parts. Charges can apply to each part.');
}

function communicationFields(table){
  const line=new URLSearchParams(location.hash.split('?')[1]||'').get('line_id')||'';
  const lines=Object.values(cache.lines||{});
  const selected=line||(table==='ussd'?defaultServiceLine(lines,'ussd_ready'):'');
  const selector=`<label>Line<select name="line_id" required>${selectOptions('lines',selected)}${wifiOptions(selected)}</select></label>`;
  const service=table==='messages'?`<label>Recipient<input type="tel" name="recipient" pattern="[+]?[0-9]{3,20}" inputmode="tel" required></label>
    <label>Message<textarea name="text" rows="8" maxlength="3000" required></textarea></label>
    <output class="field-hint" data-message-length>0 / 3000 bytes</output>
    <label data-sms-ttl>Queue time limit (minutes)
      <input type="number" min="1" max="1440" name="ttl_minutes" value="60" required>
      <small class="field-hint">If the gateway is unavailable, the request expires after this time. The maximum is 24 hours.</small>
    </label>
    <fieldset data-ims-sms hidden disabled><small class="muted" data-smsc></small><details><summary>IMS routing</summary>
      <label>SMS centre<input name="smsc" type="tel" placeholder="+…" pattern="[+]?[0-9]{3,20}" required></label>
      <label>IP-SM-GW URI (optional)<input name="gateway" maxlength="1024" placeholder="sip:… or tel:…"></label>
      <p class="field-hint">Check the SMS centre number from the SIM or enter the operator's number. Leave the URI blank to use the SMS centre as a tel URI.</p>
    </details></fieldset>`:
    '<label>USSD command<input name="command" maxlength="512" placeholder="*123#" required></label>';
  return selector+service+(table==='ussd'?'<p class="field-hint" data-ussd-hint></p><div data-ussd-setup></div>':'');
}

function updateUssdForm(form){
  const wifi=cache.ims?.[form.elements.line_id.value];
  if(wifi){
    form.querySelector('[data-ussd-hint]').textContent='USSD over IMS. The network can return a menu.';
    form.querySelector('[data-ussd-setup]').replaceChildren();
    form.querySelector('[type=submit]').disabled=!wifi.online;
    return;
  }
  const line=cache.lines?.[form.elements.line_id.value];
  const needsProfile=line?.binding_state==='bound'&&line.registration_state==='registered'&&!line.ussd_ready;
  let hint='';
  if(!line)hint=form.elements.line_id.options.length>1?'Select a line.':'No lines are available.';
  else if(line.binding_state!=='bound')hint='Waiting for the gateway to confirm the assigned SIM.';
  else if(line.registration_state!=='registered')hint='Waiting for cellular registration for this SIM.';
  else if(!line.ussd_ready)hint='Check the gateway firmware and SMS Server settings.';
  form.querySelector('[data-ussd-hint]').textContent=hint;
  form.querySelector('[data-ussd-setup]').innerHTML=needsProfile&&me.role==='admin'?
    `<button type="button" data-hardware-settings="${esc(line.device_id)}">Hardware profile</button>`:'';
  form.querySelector('[type=submit]').disabled=!line?.ussd_ready;
}

const deviceServices={sim:'Remote SIM',sms:'SMS Server',radmin:'RADMIN'};

function sourceAddressField(name,value){
  return `<label>Source IPv4 address (optional)<input name="${name}" value="${esc(value??'')}" maxlength="15"></label>`;
}

function acceptedRegistration(entry){
  return entry?.last_seen?'Last accepted registration '+date(entry.last_seen):
    entry?'Waiting for registration':'No credentials saved';
}

function deviceSettingsForm(id,pane,body,actions){
  const attributes=pane==='general'?`data-device-preferences="${esc(id)}"`:
    `data-gateway-id="${esc(id)}" data-protocol="${pane}"`;
  return `<form class="device-settings-form" data-device-pane="${pane}" ${attributes} autocomplete="off" hidden>
    <div class="entity-form-fields">${body}</div>
    <p class="error" data-setup-error role="alert"></p>
    <div class="modal-actions"><button type="button" data-close>Close</button>${actions}</div>
  </form>`;
}

function credentialPane(data,id,protocol,line){
  const sms=protocol==='sms',sim=protocol==='sim',bank=data.kind==='simbank';
  const entries=sim?data.sim:data.items.filter(item=>item.protocol===protocol);
  const missing=sms&&data.capacity>1&&data.capacity<=99?
    Array.from({length:data.capacity},(_,i)=>i+1).filter(n=>!entries.some(item=>item.line===n)):[];
  if(sms&&line==null)line=missing.length?0:entries[0]?.line??1;
  const automatic=sms&&line===0&&missing.length>0;
  const entry=sms?entries.find(item=>item.line===line):entries[0];
  const saved=entry?{protocol,line:sms?line:0}:null;
  const lineInput=sms?`<label>Physical line<select name="line">
    ${missing.length?`<option value="0" ${automatic?'selected':''}>All unconfigured lines (${missing.length})</option>`:''}
    ${Array.from({length:data.capacity},(_,i)=>
    `<option value="${i+1}" ${line===i+1?'selected':''}>Line ${i+1}</option>`).join('')}</select></label>`:'';
  const endpointList=sim&&entries.length?`<details><summary>${entries.length} configured ${bank?'slots':'lines'}</summary>
    <ul class="device-registration-status">${entries.map(item=>`<li>${bank?'Slot':'Line'} ${item.ordinal} ·
      <code>${esc(item.wire_id)}</code><small>${item.last_seen?deviceTransports[item.transport]+' · ':''}${acceptedRegistration(item)}</small></li>`).join('')}</ul></details>`:'';
  const last=sim?entries.reduce((latest,item)=>(item.last_seen||'')>(latest?.last_seen||'')?item:latest,entry):entry;
  const idField=sim?`<label>Remote SIM base ID<input name="base_id" type="number" min="1" max="42949672"
      value="${esc(entry?.base_id??'')}" required></label>`:
    `<label>${sms?'SMS Client ID':'Remote Server ID'}<input name="wire_id" required maxlength="128"
      value="${esc(entry?.wire_id??'')}"></label>`;
  const options=sim?`${simProtocol(entry)}
    ${last?.last_seen?`<p class="field-hint">Last registration · ${bank?'Slot':'Line'} ${last.ordinal} · ${deviceTransports[last.transport]}</p>`:''}
    ${credentialInput('encryption_key','Encryption Key',128,{saved:entry?.transport.endsWith('_rc4')?
      {...saved,field:'encryption_key'}:null})}
    ${bank?'<input name="data_format" type="hidden" value="">':
      `<label>SIM Data Format<select name="data_format"><option value="long">Long Command</option>
        <option value="short" ${entry?.data_format==='short'?'selected':''} ${data.setup?.gateway_defaults&&data.setup.provision_url?'disabled':''}>Short Command</option></select></label>`}`:'';
  const fields=automatic?smsSeriesFields(missing):idField+
    credentialInput('secret',sim?'SIM password':sms?'SMS password':'Remote Server Key',sim?63:128,{required:!entry,saved});
  const body=`${lineInput}${automatic?'':`<p class="field-hint">${acceptedRegistration(last)}</p>`}${endpointList}
    ${sim?'':`<p class="field-hint">${sms?'UDP 44444':'TCP 1920'}</p>`}
    ${fields}
    ${options}
    <details ${entry?.source_ip?'open':''}><summary>Source address restriction</summary>
      ${sourceAddressField('source_ip',entry?.source_ip)}
      <p class="field-hint">Leave empty for direct connections from a dynamic address or NAT. PPTP uses the assigned tunnel address.</p>
    </details>`;
  const revoke=entry?`<button type="button" data-revoke-registration="${esc(id)}" data-protocol="${protocol}"
    data-line="${sms?line:0}">Revoke credentials</button>`:'';
  return deviceSettingsForm(id,protocol,body,revoke+'<button type="submit" class="primary">Save credentials</button>');
}

function firmwareProfiles(kind,count){
  if(kind==='simbank')return count===32?[['smbt32','SMBT32 · external SIM Server']]:[];
  const profiles=count===1?[['goip1-ghsfvt','GoIP-1 · GHSFVT']]:count>=2&&count<=32?[['goip-gst','GoIP · GST multiline']]:[];
  if(count>=1&&count<=8)profiles.push(['goip-gs','GoIP · GS']);
  return profiles;
}

function webLoginPane(data,id){
  const ready=data.items.some(item=>item.protocol==='radmin');
  const saved=data.web_login_saved,bank=data.kind==='simbank';
  const product=bank?'SIM Bank':'gateway';
  const hint=!saved?'Use the login for the '+product+' web interface. OpenGoIP encrypts it on the server.':
    !bank?'Web login saved. Enter both fields to replace it.':
    !data.web_username?'The saved login is unavailable. Check the bank identity, firmware and server credential store.':
    'Use the eye to view the saved password for 30 seconds. Enter a new password to change the login.';
  return `<form id="web-login-form" class="device-settings-form" data-id="${esc(id)}" data-bank="${bank}" data-device-pane="web" autocomplete="off" hidden>
    <div class="entity-form-fields">
      ${ready?`<p class="field-hint">${esc(hint)}</p>
        ${bank?`<div class="line-radio-grid">
          <label>Web username<input name="username" autocomplete="off" maxlength="64" required value="${esc(data.web_username||'')}"></label>
          ${credentialInput('password','Web password',128,{required:true,saved:saved&&data.web_username?{protocol:'web',line:0}:null})}
        </div>`:monitoringLogin(true)}
        <p class="field-hint">${bank?'OpenGoIP reads the firmware version, SIMTEST state and slot status over RADMIN. The first login starts read-only checks. A firmware change turns off automatic SIMTEST activation.':'OpenGoIP reads gateway status over RADMIN to detect physical lines and monitor uptime. Saving the login keeps the current SIMTEST settings.'}</p>
        ${saved?`<p class="field-hint">Removing the login stops ${bank?'SIMTEST checks, slot readings and resource monitoring. It deletes stored slot diagnostics.':'uptime checks, linked SIMTEST monitoring and GSM diagnostics.'}</p>`:''}`:
        '<p class="field-hint">Save the RADMIN credentials for this '+product+' first.</p>'}
    </div>
    <p class="error" role="alert"></p>
    <div class="modal-actions"><button type="button" data-close>Close</button>
      ${ready?'<button type="submit" class="primary" value="on">Save web login</button>':''}
      ${saved?'<button type="submit" value="off" formnovalidate>Remove web login</button>':''}
    </div>
  </form>`;
}

function profileSummary(data){
  const name=firmwareProfiles(data.kind,data.capacity).find(([key])=>key===data.provision_profile)?.[1];
  const detected=name?'Detected firmware profile · '+esc(name):'No matching firmware profile from the latest status report.';
  const pcsc=data.pcsc_profile_source==='verified'?
    'PC/SC · Verified on first binding · '+esc(date(data.pcsc_verified_at,true))+' UTC'+' · Use Long Command and SMS reports on the line.':
    data.pcsc_profile_id?
      'PC/SC · '+(data.pcsc_profile_source==='automatic'?'Automatic':'Manual')+' · T=0 requires Long Command on the line.':
      data.pcsc_auto_eligible?
        'PC/SC · The first binding tests T=0 automatically. Auto-provision can set up Long Command and SMS Server.':
        'PC/SC · No matching profile selected. Check the gateway status, model and firmware.';
  return `<p class="field-hint">${detected}</p>${data.kind==='gateway'?`<p class="field-hint">${pcsc}</p>`:''}`;
}

function preferencesPane(data,id){
  const setup=data.setup;
  const enabled=Boolean(setup?.provision_url);
  const services=Object.entries(deviceServices).filter(([name])=>name!=='sms'||data.kind==='gateway');
  const profiles=firmwareProfiles(data.kind,data.capacity);
  const sources=new Set([...data.sim,...data.items].map(entry=>entry.source_ip));
  const source=setup?setup.source_ip:sources.size===1?[...sources][0]:null;
  if(data.provision_profile||setup?.profile==='auto')profiles.unshift(['auto','Automatic · use the device status report']);
  const provision=profiles.length?`<label class="setup-checkbox"><input type="checkbox" name="publish"
      ${enabled?'checked':''}> Enable Auto-provision</label>
    <fieldset data-provision-settings ${enabled?'':'hidden disabled'}>
      <label>Firmware profile<select name="profile" required>${profiles.map(([value,label])=>
        `<option value="${value}" ${setup?.profile===value?'selected':''}>${label}</option>`).join('')}</select></label>
      <label>Refresh interval, seconds<input name="refresh_seconds" type="number" min="0" max="86400" required
        value="${setup?.profile?setup.refresh_seconds:600}"></label>
      ${data.kind==='gateway'?gatewayDefaults(!enabled||setup.gateway_defaults)+
        gatewaySip(enabled&&setup.sip):''}
      ${data.kind==='gateway'&&data.sim.some(item=>item.data_format==='short')?
        '<p class="field-hint" data-format-change>Saving switches this gateway from Short Command to Long Command. Schedule the change when all lines are idle.</p>':''}
      <fieldset class="device-setup-line"><legend>Services in the firmware profile</legend>
        ${services.map(([name,label])=>`<label class="setup-checkbox"><input type="checkbox" name="services"
          value="${name}" ${setup?.[name]?'checked':''}> ${label}</label>`).join('')}
      </fieldset>
      ${sourceAddressField('source_ip',source)}
      <p class="field-hint">Use the same source address restriction as the services in this profile.</p>
      ${enabled?`<label>Provision Server URL<input data-provision-url type="password" readonly value="${esc(setup.provision_url)}"></label>
        <button type="button" data-copy-provision>Copy Provision Server URL</button>
        ${setup.sip?'<p class="field-hint">Only the assigned PPTP connection can download SIP credentials. If the gateway uses a public URL, replace it with this VPN URL.</p>':''}
        <p class="field-hint">Last profile response: ${setup.last_download?date(setup.last_download):'None'}</p>`:''}
    </fieldset>`:'<p class="field-hint">Auto-provision has no firmware profile for this device capacity.</p>';
  const body=`<label>Serial number<input name="serial" maxlength="64" value="${esc(data.serial)}"></label>
    <p class="field-hint">The serial number is the PPTP username. If it is empty, the first authorized profile download can fill it in.</p>
    ${profileSummary(data)}
    ${provision}`;
  return deviceSettingsForm(id,'general',body,'<button type="submit" class="primary">Save device settings</button>');
}

function selectDeviceSetupPane(pane){
  for(const tab of $('#modal-content').querySelectorAll('[data-setup-tab]')){
    tab.setAttribute('aria-pressed',String(tab.dataset.setupTab===pane));
  }
  for(const form of $('#modal-content').querySelectorAll('[data-device-pane]')){
    form.hidden=form.dataset.devicePane!==pane;
    if(form.hidden)for(const button of form.querySelectorAll('[data-eye][aria-pressed="true"]'))maskCredential(button);
  }
}

function syncRegistrationCipher(form){
  const encrypted=form.querySelector('[data-use-cipher]').checked;
  const cipher=form.elements.encryption_key||form.elements.setup_cipher;
  const field=cipher.closest('.credential-field');
  form.querySelector('[data-sim-ports]').textContent=encrypted?'TCP 56212 · UDP 56211':'TCP 56012 · UDP 56011';
  field.hidden=cipher.disabled=!encrypted;
  cipher.required=encrypted&&!field.querySelector('[data-saved]');
  if(cipher.disabled)maskCredential(field.querySelector('[data-eye]'));
}

function bindDeviceSetupPane(form,data,id){
  const protocol=form.dataset.protocol;
  if(protocol==='sim'){
    syncRegistrationCipher(form);
    form.querySelector('[data-use-cipher]').addEventListener('change',()=>syncRegistrationCipher(form));
  }
  if(protocol==='sms')form.elements.line.addEventListener('change',()=>{
    const replacement=replaceDeviceSetupPane(form,data,id,Number(form.elements.line.value));
    replacement.elements.line.focus();
  });
  const publish=form.elements.publish;
  if(publish){
    const defaults=form.elements.setup_gateway_defaults;
    const sync=()=>{
      const options=form.querySelector('[data-provision-settings]');
      options.disabled=options.hidden=!publish.checked;
      const warning=options.querySelector('[data-format-change]');
      if(warning)warning.hidden=!defaults.checked;
      for(const field of options.querySelectorAll('input[name="services"]:not([value="radmin"])')){
        if(defaults?.checked&&!field.disabled){
          field.dataset.previous=String(field.checked);
          field.disabled=field.checked=true;
        }else if(!defaults?.checked&&field.disabled){
          field.checked=field.dataset.previous==='true';
          field.disabled=false;
        }
      }
    };
    publish.addEventListener('change',sync);
    defaults?.addEventListener('change',sync);
    sync();
  }
}

function replaceDeviceSetupPane(form,data,id,line){
  const pane=form.dataset.devicePane;
  const visible=!form.hidden;
  const container=form.parentElement;
  form.outerHTML=pane==='general'?preferencesPane(data,id):credentialPane(data,id,pane,line);
  const replacement=container.querySelector(`[data-device-pane="${pane}"]`);
  replacement.hidden=!visible;
  bindDeviceSetupPane(replacement,data,id);
  return replacement;
}

async function refreshDeviceSetupPane(form,id,line){
  const data=await api('devices/'+encodeURIComponent(id)+'/setup');
  if(form.isConnected&&$('#modal').open){
    if(form.dataset.devicePane==='general'&&data.kind==='gateway'){
      const short=form.parentElement.querySelector('[name="data_format"] option[value="short"]');
      if(short)short.disabled=Boolean(data.setup?.gateway_defaults);
      if(data.setup?.gateway_defaults)for(const name of ['sim','sms']){
        const service=form.parentElement.querySelector(`[data-device-pane="${name}"]`);
        replaceDeviceSetupPane(service,data,id);
      }
    }
    const web=form.parentElement.querySelector('[data-device-pane="web"]');
    if(web&&form.dataset.protocol==='radmin'){
      const visible=!web.hidden;
      web.outerHTML=webLoginPane(data,id);
      if(visible)selectDeviceSetupPane('web');
    }
    replaceDeviceSetupPane(form,data,id,line);
  }
}

async function showDeviceSetup(id){
  const ticket=requestSerial;
  const data=await api('devices/'+encodeURIComponent(id)+'/setup');
  if(ticket!==requestSerial)return;
  const address=data.server_address?`<p class="field-hint">Server address <code>${esc(data.server_address)}</code></p>`:'';
  if(!data.credential_store_ready){
    modal('Device setup',address+'<p>Configure the gateway credential store on the server first.</p>');
    return;
  }
  const services=Object.entries(deviceServices).filter(([name])=>name!=='sms'||data.kind==='gateway');
  const web=data.kind==='gateway'||data.kind==='simbank';
  const tabs=[...services,...(web?[['web','Web login']]:[]),['general','Device & Auto-provision']].map(([name,label])=>
    `<button type="button" data-setup-tab="${name}">${label}</button>`).join('');
  const forms=services.map(([protocol])=>credentialPane(data,id,protocol)).join('');
  modal('Device setup',`<div class="device-settings">${address}
    <div class="device-settings-tabs" role="group" aria-label="Device settings">${tabs}</div>
    ${forms}${web?webLoginPane(data,id):''}${preferencesPane(data,id)}</div>`);
  for(const form of $('#modal-content').querySelectorAll('[data-device-pane]'))bindDeviceSetupPane(form,data,id);
  selectDeviceSetupPane('sim');
}


$('#modal').addEventListener('close',()=>{
  const forms=$('#modal-content').querySelectorAll('#entity-form,.device-settings-form');
  for(const form of forms){
    for(const input of form.querySelectorAll('[data-credential],[data-revealed],[data-provision-url],#web-login-form input'))input.value='';
    for(const button of form.querySelectorAll('[data-eye]'))maskCredential(button);
  }
});
function bindingDialog(record,operation){
  const name=entityName('sims',record.sim_id);
  const line=entityName('lines',record.line_id);
  const labels={replace:'Edit assignment',retry:'Retry assignment',discard:'Remove assignment'};
  const fields=operation==='replace'?
    `<label>SIM<select name="sim_id" required>${selectOptions('sims',record.sim_id)}</select></label>
      <label>GoIP line<select name="line_id" required>${selectOptions('lines',record.line_id)}</select></label>`:
    `<p><strong>${esc(name)}</strong> · ${esc(line)}</p>`;
  const unavailable=operation==='retry'&&cache.sims[record.sim_id]?.assignment_eligible!==true;
  const retryHint=record.can_restart_assignment?
    'This starts a new exchange with the same SIM and GoIP line. The closed exchange stays in history.':
    'A new assignment request replaces the previous pending request.';
  const hint={replace:'The current assignment moves to history. The selected SIM and line receive a new assignment.',
    retry:unavailable?'The selected SIM is unavailable for assignment.':retryHint,
    discard:'This frees the SIM and line on the server and keeps the assignment in history.'}[operation];
  modal(labels[operation],`<form id="binding-form" data-id="${esc(record.id)}" data-op="${operation}" data-generation="${record.generation}">
    ${fields}<p class="field-hint">${hint}</p><p id="form-error" class="error" role="alert"></p>
    <div class="modal-actions"><button type="button" data-close>Cancel</button><button class="primary" ${unavailable?'disabled':''}>${labels[operation]}</button></div>
    </form>`);
}

async function readChoices(kind,current){
  const items=[];
  while(current()){
    const page=await api(`${kind}?limit=500&offset=${items.length}`,{cache:'no-store'});
    items.push(...page.items);
    if(!page.items.length||items.length>=page.total)break;
  }
  return Object.fromEntries(items.map(item=>[item.id,item]));
}

async function refreshAssignmentChoices({includeLines=true}={}){
  const ticket=requestSerial;
  const current=()=>ticket===requestSerial&&route()==='bindings';
  const [sims,lines,wifiChoices]=await Promise.all([readChoices('sims',current),includeLines&&readChoices('lines',current),
    includeLines&&wifiManagement()?api('vowifi-lines',{cache:'no-store'}).catch(()=>null):null]);
  if(!current())return false;
  cache.sims=sims;
  cache.wifiChoices=wifiChoices;
  if(includeLines)cache.lines=lines;
  return true;
}

const pendingRadioPhases=['queued','claimed','dispatching'];
const radioTargets={operator:'Network operator',bcch:'BCCH channel'};
const registrationDescriptions={0:'Not registered',1:'Registered at home',2:'Searching for a network',3:'Registration denied',
  4:'Registration unknown',5:'Registered while roaming'};
const radioPanels=new WeakMap();

function lineRadioPanel(id){
  return `<section class="line-radio card-diagnostics" data-line-radio="${esc(id)}">
    <div class="line-section-title"><h3>Radio selection</h3>
      <button type="button" class="small" data-radio-read hidden>Read radio settings</button></div>
    <p data-radio-paused hidden>The gateway has no GSM registration. Select Read radio settings to check the modem.</p>
    <p class="muted" data-radio-availability role="status">Checking SMS Server…</p>
    <div class="line-radio-grid">${Object.entries(radioTargets).map(([target,label])=>`
      <fieldset data-radio-target="${target}" disabled>
        <legend>${label}</legend>
        <label class="line-radio-switch">Automatic <input type="checkbox" role="switch" data-radio-auto disabled><span aria-hidden="true"></span></label>
        <p class="muted line-radio-observed" data-radio-observed>Waiting for a modem report.</p>
        ${target==='operator'?'<p class="muted" data-radio-network hidden></p><p class="muted" data-gateway-mode hidden></p><button type="button" class="small" data-use-gateway hidden>Use gateway setting</button>':''}
        <p class="muted" data-radio-result role="status" hidden></p>
        <p class="muted" data-radio-registration hidden>Manual BCCH requires a current GSM registration report from the gateway.</p>
        <div class="line-radio-scan" data-radio-manual hidden>
          <div data-radio-scan-message role="status"></div>
          ${target==='operator'?'<button type="button" data-radio-search>Search operators</button>':''}
          <ul class="line-radio-results" data-radio-choices aria-label="${target==='operator'?'Visible operators':'Visible BCCH channels'}" hidden></ul>
        </div>
      </fieldset>`).join('')}</div>
    <details class="line-toolkit" data-pdp>
      <summary>Packet data / GPRS</summary>
      <div class="pdp-content">
        <div class="stk-title">
          <div role="status" data-pdp-status></div>
          <button type="button" data-pdp-refresh disabled>Refresh</button>
        </div>
        <div class="pdp-policy" data-gateway-gprs hidden>
          <label class="line-radio-switch">GPRS registration · all gateway lines
            <input type="checkbox" role="switch" data-gprs-switch disabled><span aria-hidden="true"></span>
          </label>
          <small role="status" data-gprs-result></small>
        </div>
        <div class="pdp-policy" data-pdp-policy hidden>
          <label><input type="checkbox" data-pdp-enabled> Auto-activate IPv4 on context 1</label>
          <label><input type="checkbox" data-pdp-roaming> Allow automatic activation while roaming</label>
          <small>Automatic activation can request GPRS attachment once per registration. Switching off context 1 disables it for this SIM assignment. Operator charges may apply.</small>
          <small data-pdp-auto-result></small>
          <small data-pdp-recovery role="status"></small>
        </div>
        <p data-pdp-update role="status" hidden></p>
        <div data-pdp-results></div>
      </div>
    </details>
    <h3 class="line-sim-heading">SIM card</h3>
    <details class="line-toolkit" data-fplmn hidden>
      <summary>Forbidden networks on SIM (FPLMN)<span class="line-inline-status" data-file-state></span></summary>
      <div class="pdp-content">
        <p class="muted">The scan and SIM lists can differ. The network can refuse registration after you clear the list.</p>
        <div class="stk-title">
          <button type="button" data-fplmn-read>Read FPLMN</button>
          <button type="button" data-fplmn-clear hidden>Clear all</button>
        </div>
        <p class="muted" role="status" data-fplmn-status></p>
        <ul class="line-radio-results" data-fplmn-list hidden></ul>
      </div>
    </details>
  </section>`;
}

const pdpNames={IP:'IPv4',IPV6:'IPv6',IPV4V6:'IPv4v6'};
// TS 24.008 GMM causes. Only the packet registration reply can supply these.
const gmmCauses={2:'IMSI unknown in HLR',3:'Illegal MS',6:'Illegal ME',7:'GPRS services not allowed',
  8:'GPRS and non-GPRS services not allowed',9:'The network could not identify the SIM',10:'Implicitly detached',
  11:'PLMN not allowed',12:'Location area not allowed',13:'Roaming not allowed in this location area',
  14:'GPRS services not allowed on this network',15:'No suitable cells in this location area',
  17:'Network failure',20:'MAC failure',21:'Synchronization failure',22:'Congestion'};

function pdpEditor(item,types,free=[]){
  const choice=free.length?`<label>Context ID<select data-pdp-cid>${free.map(id=>`<option>${esc(id)}</option>`).join('')}</select></label>`:'';
  return `<details class="pdp-edit" data-cid="${item.cid}">
    <summary>${free.length?'Add PDP context':'Edit APN and PDP type'}</summary>
    <div>${choice}<label>PDP type<select data-pdp-type>${pdpOptions(types,item.pdp_type)}</select></label>
      <label>APN<input type="text" data-pdp-apn autocomplete="off" spellcheck="false" autocapitalize="none"
        placeholder="Network default" value="${esc(item.apn||'')}"></label>
      <button type="button" data-pdp-save>Save APN</button>
    </div>
    <p class="muted">Leave the APN empty to request the network default. Saving keeps this context inactive.</p>
  </details>`;
}

function pdpOptions(types,current){
  return types.map(type=>`<option value="${esc(type)}" ${current===type?'selected':''}>${esc(pdpNames[type])}</option>`).join('');
}

function pdpResults(report,editable,activationFailed){
  const {packet_registration:stat,attached,contexts,supported,warnings}=report;
  const eps=report.packet_domain==='EPS';
  const registration=({0:'Not registered',1:'Registered · Home',2:'Searching',3:'Registration denied',
    5:'Registered · Roaming (R)',8:'Emergency only'})[stat]||'Unknown';
  const cause=stat===3&&report.reject_cause!=null?
    [report.cause_type===0?(eps?'EMM cause ':'GMM cause ')+report.reject_cause:'Manufacturer cause '+report.reject_cause,
      report.cause_type===0&&!eps?gmmCauses[report.reject_cause]:null].filter(Boolean).join(' · '):'';
  const free=Object.keys(supported).filter(id=>!contexts.some(item=>item.cid===Number(id)));
  return `<div class="pdp-summary">
    <div><small>${eps?'EPS registration':'GPRS login'}</small><strong>${registration}</strong>${cause?`<div>${esc(cause)}</div>`:''}</div>
    <div><small>${eps?'Packet attach':'GPRS attach'}</small><strong>${attached==null?'Unknown':attached?'Attached':'Detached'}</strong></div>
    </div>
    ${activationFailed?'<p role="status">Select Refresh to check the context. If it is inactive, select Edit APN and PDP type to change its APN.</p>':
      !eps&&attached===false&&stat===0?'<p role="status">No packet registration. Check that GPRS Registration is enabled in the GoIP SIM settings.</p>':''}
    ${report.transport_note?`<p class="muted" role="status">${esc(report.transport_note)}</p>`:''}
    ${warnings.length?`<p role="alert">Unavailable modem data · ${esc(warnings.join(', '))}</p>`:''}
    ${!report.contexts_complete?`<p role="status">${attached===true?'GPRS is attached. The modem did not confirm the PDP state.':'Incomplete PDP report.'} Select Refresh before you change a context.</p>`:
      !Object.keys(supported).length?'<p class="muted">APN editing is unavailable. Select Refresh to read the supported PDP types.</p>':
      contexts.some(item=>item.active)?'<p class="muted">Deactivate a context before you edit its APN.</p>':''}
    <div class="line-contexts">${contexts.map(item=>{
      const {cid,active,apn,pdp_type:type,addresses,address_note,definition_addresses}=item;
      const fallback=active&&!addresses.length&&definition_addresses?.length;
      const ip=fallback?definition_addresses.join(' · '):addresses.join(' · ')||
        (active===false?'Inactive':active?'Not reported':'Unknown');
      const types=supported[cid]||[];
      const canSwitch=editable&&active!=null&&Object.hasOwn(pdpNames,type);
      return `<div class="pdp-context">
        <div class="stk-title"><strong>Context ${cid} · ${esc(pdpNames[type]||type||'Unknown type')}</strong>
          <label class="line-radio-switch">${active==null?'Unknown':active?'Active':'Inactive'}
            <input type="checkbox" role="switch" aria-label="PDP context ${cid}" data-pdp-toggle="${cid}"
              ${active?'checked':''} ${active==null?'data-unknown':''} ${canSwitch?'data-switchable':'disabled'}><span aria-hidden="true"></span>
          </label>
        </div>
        <div class="pdp-summary">
          <div><small>APN</small><span>${apn==null?'Unknown':esc(apn||'Network default')}</span></div>
          <div><small>${fallback?'Configured IP · CGDCONT':'IP address'}</small><span>${esc(ip)}</span>
            ${active&&address_note?`<small>${esc(address_note)}</small>`:''}</div>
        </div>
        ${editable&&active===false&&types.length?pdpEditor(item,types):''}
      </div>`;
    }).join('')||(report.contexts_complete?'<p>No PDP contexts defined.</p>':'')}</div>
    ${editable&&free.length?pdpEditor({cid:free[0]},supported[free[0]],free):''}`;
}

function gatewaySettingStatus(setting){
  const sync={queued:'Waiting for the modem and gateway',writing:'Saving gateway settings…',
    verified:'Gateway setting verified',conflict:'Settings changed. Check the gateway.',
    expired:'The save request expired.',failed:'Could not save the setting.',
    unknown:'Save not confirmed. Check the gateway.'};
  const problems={invalid:'Cannot verify this form.',unavailable:'Cannot read the gateway.',
    denied:'Check the admin Web login.',unknown:'Waiting for a new gateway reading.'};
  return [sync[setting?.sync],problems[setting?.result],setting?.checked_at&&date(setting.checked_at,true)]
    .filter(Boolean).join(' · ');
}

function pendingGateway(setting){
  return ['queued','writing'].includes(setting?.sync);
}

function showPacketData(section,state,busy){
  const card=section.querySelector('[data-pdp]');
  if(!card.open)return;
  const {pdp,data,loadError}=state;
  const latest=data?.operations.find(item=>item.request.target==='pdp');
  const pending=busy?.target==='pdp'?busy:null;
  const waiting=state.reads.has('pdp');
  const available=data?.available&&!loadError;
  const output=card.querySelector('[data-pdp-results]');
  const update=card.querySelector('[data-pdp-update]');
  const gateway=data?.gateway_report;
  const later=available&&latest?.observation&&Date.parse(gateway?.observed_at)>Date.parse(latest.observed_at);
  const changed=later&&gateway.packet_attached!=null&&gateway.packet_attached!==latest.observation.attached;
  if(changed)pdp.invalidated=latest.id;
  const stale=latest&&pdp.invalidated===latest.id;
  const newer=stale&&later&&gateway.packet_attached!=null?
    `Gateway · ${date(gateway.observed_at,true)} · GPRS ${gateway.packet_attached?'attached':'detached'}. `:'';
  update.hidden=!(available&&stale&&!pending&&!waiting);
  setRadioText(update,!update.hidden?
    newer+'Packet service changed after the modem check. Select Refresh to check the current PDP state.':'');
  const message=card.querySelector('[data-pdp-status]');
  const gprs=data?.gateway_settings?.gprs;
  const gatewayControl=card.querySelector('[data-gateway-gprs]');
  gatewayControl.hidden=!gprs;
  const gprsOff=gprs?.activation_paused||gprs?.enabled===false||pendingGateway(gprs)||gprs?.result==='unknown';
  if(gprs){
    const toggle=gatewayControl.querySelector('[data-gprs-switch]');
    toggle.indeterminate=gprs.enabled==null;
    toggle.checked=gprs.enabled===true;
    toggle.disabled=!available||!gprs.snapshot||pendingGateway(gprs)||Boolean(busy)||state.reads.size>0;
    setRadioText(gatewayControl.querySelector('[data-gprs-result]'),gatewaySettingStatus(gprs));
  }
  const policy=data?.pdp_defaults;
  const controls=card.querySelector('[data-pdp-policy]');
  controls.hidden=!available||!policy;
  if(available&&policy){
    const enabled=controls.querySelector('[data-pdp-enabled]');
    const roaming=controls.querySelector('[data-pdp-roaming]');
    enabled.checked=policy.enabled;
    roaming.checked=policy.roaming;
    enabled.disabled=Boolean(busy)||state.reads.size>0;
    roaming.disabled=enabled.disabled||!policy.enabled;
    let status=policy.reason?['Last automatic check',policy.started_at&&date(policy.started_at,true),policy.reason].filter(Boolean).join(' · '):'';
    if(policy.enabled&&!policy.started_at&&!policy.busy){
      if(gateway?.registration==='not_registered')status='Waiting for GSM registration.';
      else if((gateway?.roaming_state==='roaming'||(!gateway?.roaming_state&&gateway?.creg_stat===5))&&!policy.roaming)status='Automatic activation is off while roaming.';
      else if(!gateway?.creg_stat&&!['home','roaming'].includes(gateway?.roaming_state))status='Waiting for home or roaming registration.';
      else status='Waiting for an idle line to check packet service.';
    }
    if(policy.enabled&&!policy.busy){
      if(gateway?.registration==='not_registered')status='Waiting for GSM registration. '+(policy.reason?status:'');
      else if(policy.wait_for_attach)status='Waiting for a new GPRS attachment report before checking context 1. '+status;
    }
    if(gprsOff&&policy.enabled)status='Automatic activation is paused until the gateway enables GPRS registration.';
    setRadioText(controls.querySelector('[data-pdp-auto-result]'),status.trim());
    setRadioText(controls.querySelector('[data-pdp-recovery]'),policy.enabled&&policy.recovery_pending&&!policy.busy?
      'Recovery after CME 148 · Waiting for two GPRS attachment reports at least one minute apart. The server can try activation once if context 1 is unchanged.':'');
  }
  card.querySelector('[data-pdp-refresh]').disabled=!available||Boolean(busy)||state.reads.size>0;
  const progress=({activate:'Activating PDP…',deactivate:'Deactivating PDP…',configure:'Saving APN…'})[pending?.mode];
  const result=[latest?.observed_at&&'Modem · '+date(latest.observed_at,true),
    latest?.status!=='succeeded'&&latest?.reason].filter(Boolean).join(' · ');
  message.classList.toggle('line-radio-searching',Boolean(pending||waiting));
  setRadioText(message,loadError||data?.reason||pdp.error||progress||
    (pending?.action==='automatic'?'Checking automatic IPv4 activation…':pending?.action==='defaults'?'Saving preferences…':'')||
    (waiting&&!pending&&busy?'Waiting for the current AT session to finish…':pending||waiting?'Reading packet data…':
      result||(gateway?.registration==='registered'?'Waiting for the automatic packet data check.':'Refresh to read the current settings.')));
  // Keep the last confirmed switch position during a change. Never show an optimistic result.
  if(available&&pending?.action==='apply'&&pdp.rendered){
    for(const input of output.querySelectorAll('input,button,select'))input.disabled=true;
    delete pdp.rendered;
    return;
  }
  if(pending?.action==='defaults'&&available){
    output.inert=true;
    return;
  }
  if(pending?.action==='apply'&&available)return;
  const report=available&&!pdp.error&&!waiting&&!pending&&!stale&&latest?.observation;
  const key=report?latest.id:null;
  if(key!==pdp.rendered){
    output.innerHTML=report?pdpResults(report,latest.status==='succeeded',
      latest.status==='failed'&&latest.request.mode==='activate'):'';
    pdp.rendered=key;
    for(const input of output.querySelectorAll('[data-unknown]'))input.indeterminate=true;
  }
  for(const toggle of output.querySelectorAll('[data-pdp-toggle][data-switchable]')){
    toggle.disabled=gprsOff&&!toggle.checked;
  }
  output.inert=Boolean(busy)||state.reads.size>0;
}

document.addEventListener('toggle',event=>{
  const card=event.target;
  if(card.matches?.('.pdp-context .pdp-edit')){
    // An unsaved APN must not look like the APN that the switch will activate.
    const toggle=card.closest('.pdp-context').querySelector('[data-switchable]');
    if(toggle)toggle.disabled=card.open;
    return;
  }
  if(!card.matches?.('details[data-pdp]'))return;
  const section=card.closest('[data-line-radio]');
  const state=radioPanels.get(section);
  if(!state)return;
  if(!card.open){
    state.reads.delete('pdp');
    state.pdp={};
    card.querySelector('[data-pdp-results]').replaceChildren();
    return;
  }
  // Opening the panel only renders the registration snapshot.
  if(state.data)showRadioState(section,state);
},true);

function pdpControl(event){
  const input=event.target;
  const card=input.closest('[data-pdp]');
  if(!card||input.disabled)return;
  const state=radioPanels.get(card.closest('[data-line-radio]'));
  const snapshot=state.pdp.rendered;
  const editor=input.closest('.pdp-edit');
  if(event.type==='change'&&input.matches('[data-gprs-switch]')){
    const current=state.data.gateway_settings?.gprs;
    input.checked=current?.enabled===true;
    if(!current?.snapshot||pendingGateway(current))return;
    const enabled=!current.enabled;
    const warning=enabled?'Operator charges may apply.':'Active data connections can stop.';
    if(window.confirm(`${enabled?'Enable':'Disable'} GPRS registration on ALL lines of this gateway? ${warning}`)){
      void submitLineRadio(card,{target:'gprs',action:'apply',enabled,confirm:true,snapshot:current.snapshot});
    }
  }else if(event.type==='click'&&input.matches('[data-pdp-refresh]')){
    void submitLineRadio(card,{action:'read'});
  }else if(event.type==='change'&&input.matches('[data-pdp-enabled],[data-pdp-roaming]')){
    const {binding_id,binding_generation}=state.data;
    const enabled=card.querySelector('[data-pdp-enabled]').checked;
    const roaming=enabled&&card.querySelector('[data-pdp-roaming]').checked;
    void submitLineRadio(card,{action:'defaults',binding_id,binding_generation,enabled,roaming});
  }else if(event.type==='change'&&input.matches('[data-pdp-toggle]')){
    const mode=input.checked?'activate':'deactivate';
    input.checked=!input.checked;
    void submitLineRadio(card,{action:'apply',mode,cid:Number(input.dataset.pdpToggle),snapshot});
  }else if(editor&&event.type==='change'&&input.matches('[data-pdp-cid]')){
    editor.dataset.cid=input.value;
    const current=state.data.operations.find(item=>item.id===snapshot);
    editor.querySelector('[data-pdp-type]').innerHTML=pdpOptions(current.observation.supported[input.value]);
  }else if(editor&&event.type==='click'&&input.matches('[data-pdp-save]')){
    const cid=Number(editor.dataset.cid),pdp_type=editor.querySelector('[data-pdp-type]').value;
    const field=editor.querySelector('[data-pdp-apn]'),apn=field.value;
    field.setCustomValidity(apn&&!/^[a-zA-Z0-9]+(?:-+[a-zA-Z0-9]+|\.[a-zA-Z0-9]+)*$/.test(apn)?
      'Use letters, digits and internal hyphens. Separate labels with dots.':
      `AT+CGDCONT=${cid},"${pdp_type}","${apn}"`.length>64?'This APN is too long for the gateway.':'');
    if(field.reportValidity())void submitLineRadio(card,{action:'apply',mode:'configure',snapshot,cid,pdp_type,apn});
  }
}
document.addEventListener('click',pdpControl);
document.addEventListener('change',pdpControl);

function setRadioText(element,value){
  if(element.textContent!==value)element.textContent=value;
}

function showRadioScan(card,scan,pending,current){
  const key=JSON.stringify([pending,scan?.id,scan?.status,current?.value,current?.registration]);
  if(card.dataset.radioScan===key)return;
  card.dataset.radioScan=key;
  const list=card.querySelector('[data-radio-choices]');
  const status=card.querySelector('[data-radio-scan-message]');
  const operator=card.dataset.radioTarget==='operator';
  const label=operator?'operators':'BCCH channels';
  const scanning=pending||pendingRadioPhases.includes(scan?.status);
  let message=operator?'Search for networks without changing the current selection.':
    `Turn Automatic on, then off to search for ${label}.`, choices=[];
  if(scanning){
    message=`Searching for ${label}…`;
  }else if(scan?.observation?.locked){
    message='BCCH is locked. Turn on Automatic to release the lock, then search again.';
  }else if(scan?.status==='succeeded'){
    choices=operator?(scan.observation?.operators||[]).map(item=>({
      value:item.plmn,label:item.name===item.plmn?item.plmn:`${item.name} · ${item.plmn}`,
      marker:current?.value?(current.value===item.plmn?([1,5].includes(current.registration)?'Current':'Selected'):''):
        (item.availability===2?'Current at scan':''),
      forbidden:item.availability===3,
    })):(scan.observation?.channels||[]).map(value=>({
      value,label:String(value),marker:(scan.observation.serving_channel??current?.value)===value?'Current':'',
    }));
    message=choices.length?`${choices.length} found · ${date(scan.observed_at)}`:`No ${label} found.`;
  }else if(scan){
    message=scan.reason||'The search result is unavailable.';
  }
  status.classList.toggle('line-radio-searching',scanning);
  setRadioText(status,message);
  list.hidden=!choices.length;
  list.innerHTML=choices.map(item=>`<li><button type="button" data-radio-choice="${esc(item.value)}"${item.forbidden?' data-forbidden':''}>
      <span>${esc(item.label)}</span>${item.marker?`<small>${item.marker}</small>`:item.forbidden?'<small>Forbidden</small>':''}
    </button></li>`).join('');
}

function servingLabel(name,plmn){
  return [name!==plmn&&name,networkCode(plmn)].filter(Boolean).join(' · ');
}
function networkCode(value){
  return typeof value==='string'&&/^[0-9]{5,6}$/.test(value)?value:'';
}

function pendingRadio(data){
  if(data?.pdp_defaults?.busy)return {request:{target:'pdp',action:'automatic'}};
  return data?.operations.find(item=>pendingRadioPhases.includes(item.status))||
    (data?.bridge_busy?{request:{target:'bridge',action:'automatic'}}:null);
}

function showRadioNetwork(card,gateway,observed,reject){
  const output=card.querySelector('[data-radio-network]');
  if(!output)return;
  const newer=gateway&&(!observed||Date.parse(gateway.observed_at)>Date.parse(observed.observed_at));
  // A saved setting can outlive its registration evidence.
  const stat=observed?.observation.registration;
  const registration=stat===3?'':registrationDescriptions[stat];
  const effective=gateway?.roaming_state==='home'?1:gateway?.roaming_state==='roaming'?5:gateway?.creg_stat;
  const confirmed=card.dataset.radioTarget==='operator'&&registrationDescriptions[effective];
  const text=reject?'Registration denied · '+registrationDiagnostic(reject):confirmed?confirmed:newer?['Gateway',gateway.registration==='registered'?'Registered':'Not registered',
    servingLabel(gateway.operator_name,gateway.serving_plmn),date(gateway.observed_at)].filter(Boolean).join(' · '):registration||'';
  setRadioText(output,text);
  output.hidden=!text;
}

function showFplmn(section,state,busy){
  const area=section.querySelector('[data-fplmn]');
  const {data,loadError,fplmn}=state;
  area.hidden=!data?.available||!data.fplmn_supported;
  const last=data?.operations.find(item=>item.request.target==='fplmn');
  const pending=busy?.target==='fplmn';
  const deferred=!loadError&&!fplmn.error&&last?.source==='registration'&&last.retry_pending;
  const blocked=Boolean(busy||loadError||state.reads.size||area.hidden);
  const readOnly=blocked||Boolean(last?.refresh_required);
  const slots=last?.status==='succeeded'&&!pending&&!fplmn.error?last.observation?.fplmn:null;
  const codes=[...new Set((slots||[]).filter(Boolean))];
  const status=pending?(busy.action==='read'?'Reading FPLMN…':'Updating and verifying FPLMN…'):
    deferred?'OpenGoIP will read FPLMN automatically when the modem is available. You can close this panel.':
    fplmn.error||(slots?[codes.length?codes.length+(codes.length===1?' forbidden network':' forbidden networks'):'FPLMN is empty',date(last.observed_at),
      last.source==='registration'?'Read after registration':'',
      last.refresh_required?'Read FPLMN again before a change.':last.request.action==='clear'?'Verified on the SIM':''].filter(Boolean).join(' · '):
      last?.reason||(data?.gateway_report?.registration==='registered'?
        'Waiting for the automatic FPLMN read on the current SIM.':'Read the SIM before you change the list. A reading is valid for 5 minutes.'));
  const brief=pending?'In progress':deferred?'Automatic read pending':loadError||fplmn.error||['failed','unknown'].includes(last?.status)?'Check required':
    slots?(codes.length?codes.length+' listed':'Empty')+(last.refresh_required?' · Read only':''):'Waiting for a reading';
  setRadioText(area.querySelector('[data-file-state]'),brief);
  setRadioText(area.querySelector('[data-fplmn-status]'),status);
  area.querySelector('[data-fplmn-read]').disabled=blocked;
  const clear=area.querySelector('[data-fplmn-clear]');
  clear.hidden=!codes.length;
  clear.disabled=readOnly;
  const list=area.querySelector('[data-fplmn-list]');
  list.hidden=!codes.length;
  const key=JSON.stringify([last?.id,codes,readOnly]);
  if(key!==list.dataset.key){
    list.dataset.key=key;
    list.innerHTML=codes.map(code=>`<li><button type="button" data-fplmn-remove="${esc(code)}"${readOnly?' disabled':''}>
      <span>${networkCode(code)}</span><span>Remove</span></button></li>`).join('');
  }
  area.dataset.snapshot=slots&&!readOnly?last.id:'';
}

document.addEventListener('click',event=>{
  const button=event.target.closest('[data-fplmn-read],[data-fplmn-clear],[data-fplmn-remove]');
  if(!button||button.disabled)return;
  const area=button.closest('[data-fplmn]');
  if(button.hasAttribute('data-fplmn-read'))return void submitLineRadio(area,{action:'read'});
  const value=button.dataset.fplmnRemove;
  const snapshot=area.dataset.snapshot;
  const what=value?networkCode(value):'all forbidden networks';
  if(snapshot&&window.confirm(`Remove ${what} from FPLMN on the assigned SIM? This writes to the SIM. The modem may need to reload the SIM.`)){
    void submitLineRadio(area,{action:'clear',confirm:true,snapshot,...(value?{value}:{})});
  }
});

function showRadioState(section,state){
  const {data,sending,loadError}=state;
  section.classList.toggle('radio-unsupported',data?.profile_supported===false);
  const job=pendingRadio(data);
  const busy=sending||job?.request;
  const availability=loadError||data?.reason||(data?'':'Checking SMS Server…');
  setRadioText(section.querySelector('[data-radio-availability]'),
    [data?.modem && 'Modem '+data.modem,availability,
      data?.bridge_phase==='gateway'?'Waiting for the gateway to finish its AT command on this modem…':job?.request.target==='bridge'&&({
        configuration:'The gateway is saving its settings…',registration:'Checking registration and network settings…',activation:'Checking automatic IPv4 activation…',
        pdp:'Checking packet data…',stk:'Checking SIM Toolkit status…',fplmn:'Reading FPLMN…'
      }[data.bridge_phase]||'Waiting for the current AT session to finish…')].filter(Boolean).join(' · '));
  const traffic=$('#modal-content [data-gateway-at]');
  if(traffic){
    const labels={registration:'Registration',operator:'Operator',bcch:'BCCH',stk:'SIM Toolkit',fplmn:'FPLMN',pdp:'PDP'};
    traffic.hidden=!data?.gateway_at?.length||Boolean(loadError);
    setRadioText(traffic.querySelector('[data-at-state]'),traffic.hidden?'':data.bridge_phase==='gateway'?
      'Paused on this line':'Last seen · '+date(data.gateway_at[0].at,true));
    const predicted=traffic.querySelector('[data-poll-delays]');
    predicted.hidden=traffic.hidden||data?.gateway_poll_delays==null;
    setRadioText(predicted,predicted.hidden?'':'Commands delayed for a predicted poll in this SMS Server session · '+data.gateway_poll_delays);
    const rows=traffic.hidden?'':data.gateway_at.map(event=>`<li><time>${esc(date(event.at,true))}</time>
      <code>${esc(event.command==='other'?'Other AT command':event.command)}</code>
      <span>${esc(labels[event.during]||'Radio check')}</span></li>`).join('');
    traffic.querySelector('ul').innerHTML=rows;
  }
  section.querySelector('[data-radio-paused]').hidden=!data?.available||data.gateway_report?.registration!=='not_registered';
  const refresh=section.querySelector('[data-radio-read]');
  refresh.hidden=!data?.available;
  refresh.disabled=Boolean(busy)||state.reads.size>0;
  for(const card of section.querySelectorAll('[data-radio-target]')){
    const target=card.dataset.radioTarget;
    const panel=state[target];
    const operations=data?.operations.filter(item=>item.request.target===target)||[];
    const observed=data?.observed.find(item=>item.target===target);
    const current=observed?.observation;
    const scan=operations.find(item=>item.id===panel.scanId);
    const pending=busy?.target===target?busy:null;
    const locked=scan?.observation?.locked && (!observed || Date.parse(scan.observed_at)>Date.parse(observed.observed_at));
    const checking=pending?pending.action==='read':state.reads.has(target);
    const setting=operations.find(item=>item.request.action!=='scan');
    const unsupported=target==='bcch'&&data?.available&&data.bcch_supported===false;
    const available=data?.available&&!loadError&&!unsupported;
    const verified=available&&!checking&&!panel.error&&pending?.action!=='apply'&&
      (observed?.source==='registration'||(setting?.status==='succeeded'&&setting.observed_at===observed?.observed_at))&&
      current&&current.mode!=='unknown';
    const recovery=target==='operator'&&available&&data.operator_recovery&&!checking&&!panel.error&&pending?.action!=='apply';
    const controllable=verified||recovery;
    const allowed=target==='operator'||Boolean(data?.bcch_manual_available);
    const manual=locked||['manual','fallback','deregistered'].includes(current?.mode)||(allowed&&panel.manual);
    const latest=observed?.source==='registration'&&!pending&&operations[0]?.request.action!=='scan'?null:operations[0];
    const mode=({auto:'Automatic',manual:'Manual',deregistered:'Deregistered',fallback:'Manual with automatic fallback',
      unknown:'Unknown mode'})[current?.mode];
    const serving=data?.gateway_report;
    const sameNetwork=observed?.source&&serving?.registration==='registered'&&
      (!current?.operator_name||current.operator_name===serving.operator_name);
    const code=target==='operator'?networkCode(current?.value||(sameNetwork&&serving.serving_plmn)):'';
    const gatewayName=code===serving?.serving_plmn?serving.operator_name:null;
    const name=current?.operator_name||(code&&gatewayName!==code?gatewayName:code?'':current?.value);
    const summary=[mode,name,code,date(observed?.observed_at)].filter(value=>value!=null&&value!=='').join(' · ');
    const label=unsupported?'This profile does not support BCCH control.':
      verified?(panel.manual&&current.mode==='auto'?'Modem · ':'')+summary:checking&&available?'':'Unknown';
    setRadioText(card.querySelector('[data-radio-observed]'),label);
    const saved=target==='operator'&&data?.gateway_settings?.operator;
    if(target==='operator'){
      const note=card.querySelector('[data-gateway-mode]');
      const different=saved?.mode&&verified&&(saved.mode!==current.mode||
        (saved.mode==='manual'&&saved.value!==current.value));
      note.hidden=!saved;
      const savedMode=saved?.mode==='manual'?'Manual · '+saved.value:saved?.mode==='auto'?'Automatic':'Unknown';
      if(saved)setRadioText(note,['Gateway · '+savedMode,different?'Modem setting differs':'',gatewaySettingStatus(saved)]
        .filter(Boolean).join(' · '));
      card.querySelector('[data-use-gateway]').hidden=!different||pendingGateway(saved);
    }
    const showNetwork=available&&pending?.action!=='apply';
    showRadioNetwork(card,showNetwork?data.gateway_report:null,verified?observed:null,
      showNetwork?data.registration_reject:null);
    const toggle=card.querySelector('[data-radio-auto]');
    toggle.checked=Boolean(verified&&!manual);
    toggle.indeterminate=!verified&&!(recovery&&panel.manual);
    toggle.disabled=!controllable||(!allowed&&!manual);
    card.disabled=!available||Boolean(busy)||state.reads.size>0||!controllable||pendingGateway(saved);
    card.querySelector('[data-radio-registration]').hidden=target!=='bcch'||!verified||allowed;
    card.querySelector('[data-radio-manual]').hidden=!(controllable&&manual&&allowed);
    showRadioScan(card,controllable&&manual?scan:null,pending?.action==='scan',verified?current:null);

    let result=panel.error||'';
    const operation=pending||latest?.request;
    if(checking&&data?.available){
      result=pending?(panel.unconfirmed?'Checking the modem after an unconfirmed change…':'Reading modem settings…'):
        'Waiting to read modem settings…';
    }else if(!result && operation?.action==='read'){
      if(recovery)result='Use the switch to search for operators. '+(latest.status==='failed'?latest.reason:'');
      else if(latest.status!=='succeeded')result=latest.reason;
      else if(panel.unconfirmed){
        const change=panel.unconfirmed;
        const matches=current?.mode===change.request.mode&&(current.mode==='auto'||current.value===change.request.value);
        result=matches&&!change.request.remove_on_registration?'The modem now confirms the requested setting.':change.reason;
      }
    }else if(!result && operation?.action==='apply'){
      if(pending){
        result=operation.mode==='auto'?'Restoring Automatic…':target==='operator'?
          `Registering on network ${operation.value}…`:`Selecting channel ${operation.value}…`;
      }else if(latest.status==='succeeded'){
        result=target==='operator'?(operation.remove_on_registration?latest.reason:''):operation.mode==='auto'?'BCCH lock released.':`Channel ${operation.value} selected.`;
      }else{
        result=latest.reason;
      }
    }
    if(!sending&&pending&&job.status==='queued')result='Waiting for the SMS Server to start the operation…';
    if(available&&!verified&&!recovery&&!result&&!busy&&!checking){
      result=serving?.registration==='registered'?
        'No confirmed setting. The server checks the modem when the gateway is idle.':
        'No confirmed setting. Select Read radio settings to check the modem.';
    }
    const output=card.querySelector('[data-radio-result]');
    output.hidden=!available||!result;
    output.classList.toggle('line-radio-searching',Boolean(pending&&result));
    setRadioText(output,result);
  }
  showFplmn(section,state,busy);
  const packet=section.querySelector('[data-pdp]');
  packet.hidden=data?.pdp_supported===false;
  if(packet.hidden)packet.open=false;
  else showPacketData(section,state,busy);
}

// Each modem has one AT session. Consume each read once and wait for the job
// to finish before starting the next one. Polling the history must never replay a change.
function nextRadioRead(state){
  if(!state.explicitRead){
    for(const entry of state.data.observed||[]){
      if(entry.source&&['operator','bcch'].includes(entry.target))state.reads.delete(entry.target);
    }
  }
  const active=pendingRadio(state.data);
  if(active){
    if(active.request.action==='read'&&!state[active.request.target]?.deferredRead){
      state.reads.delete(active.request.target);
    }
    return;
  }
  for(const target of Object.keys(radioTargets)){
    const panel=state[target];
    if(!panel.changeId)continue;
    const change=state.data.operations.find(item=>item.id===panel.changeId);
    delete panel.changeId;
    if(['unknown','failed'].includes(change?.status)){
      panel.unconfirmed=change;
      state.reads.add(target);
    }
  }
  if(state.data.available)return state.reads.values().next().value;
}

function queueRadioSettings(state,data){
  state.reads.add('operator');
  if(data.bcch_supported!==false)state.reads.add('bcch');
}
document.addEventListener('click',event=>{
  const button=event.target.closest('[data-radio-read]');
  if(!button||button.disabled)return;
  const section=button.closest('[data-line-radio]');
  const state=radioPanels.get(section);
  if(!state?.data?.available||state.sending||pendingRadio(state.data))return;
  state.explicitRead=true;
  queueRadioSettings(state,state.data);
  void loadLineRadio(section);
});

async function loadLineRadio(section){
  if(!radioPanels.has(section))radioPanels.set(section,{operator:{},bcch:{},pdp:{},fplmn:{},ticket:0,reads:new Set()});
  const state=radioPanels.get(section);
  clearTimeout(state.timer);
  const ticket=++state.ticket;
  let delay=5000;
  try{
    const data=await api('lines/'+encodeURIComponent(section.dataset.lineRadio)+'/radio',{cache:'no-store'});
    if(ticket!==state.ticket||!section.isConnected||!$('#modal').open)return;
    const paused=data.gateway_report?.registration==='not_registered';
    // Discard searches and read only settings supported by the current profile.
    if(!data.available||!state.data?.available||data.binding_id!==state.data.binding_id||
        data.modem!==state.data.modem||data.binding_generation!==state.data.binding_generation||data.bcch_supported!==state.data.bcch_supported){
      for(const target of Object.keys(radioTargets))state[target]={};
      state.explicitRead=false;
      state.reads.clear();
      state.fplmn={};
      state.pdp={};
    }else if(paused&&!state.explicitRead){
      state.reads.clear();
    }
    const refresh=state.data&&(data.binding_id!==state.data.binding_id||data.binding_generation!==state.data.binding_generation||
      data.operations?.find(x=>x.request.target==='pdp')?.observed_at!==state.data.operations?.find(x=>x.request.target==='pdp')?.observed_at||
      data.gateway_report?.packet_attached!==state.data.gateway_report?.packet_attached||
      data.gateway_report?.roaming_state!==state.data.gateway_report?.roaming_state||
      data.gateway_report?.creg_stat!==state.data.gateway_report?.creg_stat||
      data.gateway_report?.serving_plmn!==state.data.gateway_report?.serving_plmn||
      data.observed?.find(x=>x.target==='operator')?.observed_at!==state.data.observed?.find(x=>x.target==='operator')?.observed_at||
      data.registration_reject?.observed_at!==state.data.registration_reject?.observed_at||
      data.gateway_report?.observed_at!==state.data.gateway_report?.observed_at||data.available!==state.data.available);
    state.data=data;
    state.loadError='';
    if(refresh)void refreshLineStatus();
    const target=nextRadioRead(state);
    if(!state.reads.size)state.explicitRead=false;
    if(target)return submitLineRadio(section.querySelector(target==='pdp'?'[data-pdp]':`[data-radio-target="${target}"]`),{action:'read'});
    showRadioState(section,state);
    if(pendingRadio(data))delay=1500;
  }catch(error){
    if(ticket!==state.ticket||!section.isConnected||!$('#modal').open)return;
    state.loadError=error.message;
    showRadioState(section,state);
  }
  state.timer=setTimeout(()=>{
    if(section.isConnected&&$('#modal').open)void loadLineRadio(section);
  },delay);
}

async function submitLineRadio(card,request){
  const section=card.closest('[data-line-radio]');
  const state=radioPanels.get(section);
  const target=card.hasAttribute('data-pdp')?'pdp':card.hasAttribute('data-fplmn')?'fplmn':card.dataset.radioTarget;
  const panel=state[target];
  if(state.sending||pendingRadio(state.data)||!state.data?.available||state.loadError)return;
  if(target==='bcch'&&state.data.bcch_supported===false)return;
  if(request.action==='read')state.reads.delete(target);
  else if(target!=='pdp'&&target!=='fplmn'&&(card.disabled||card.querySelector('[data-radio-auto]').disabled))return;
  else delete panel.unconfirmed;
  if(request.mode==='auto'&&panel.manual){
    // Leaving an uncommitted search must not force a new network registration.
    const setting=state.data.observed.find(item=>item.target===target);
    const scan=state.data.operations.find(item=>item.id===panel.scanId);
    if(!panel.error&&setting?.observation?.mode==='auto'&&!scan?.observation?.locked){
      delete panel.manual;
      showRadioState(section,state);
      return;
    }
  }
  clearTimeout(state.timer);
  ++state.ticket;
  const retry=panel.deferredRead;
  delete panel.deferredRead;
  state.sending={target,...request};
  panel.error='';
  if(request.action==='scan'){
    panel.manual=true;
    panel.scanId=null;
  }
  showRadioState(section,state);
  try{
    const response=await api('lines/'+encodeURIComponent(section.dataset.lineRadio)+'/radio',
      {method:'POST',body:JSON.stringify(state.sending)});
    if(request.action==='scan')panel.scanId=response.job_id;
    if(request.action==='apply'&&target!=='pdp'){
      panel.changeId=response.job_id;
      delete panel.manual;
    }
  }catch(error){
    // A worker can claim this modem between the GET and the POST. A
    // rejected read is safe to queue once. Never resubmit a change.
    const occupied=error.status===409&&['Automatic IPv4 activation is in progress.',
      'A radio operation is already pending on this line.'].includes(error.message);
    if(request.action==='read'&&target!=='fplmn'&&occupied&&!retry){
      panel.deferredRead=true;
      state.reads.add(target);
    }else{
      panel.error=occupied?'This modem was busy. The server declined the request.':error.message;
      if(request.action!=='read'&&target!=='pdp'&&target!=='fplmn')state.reads.add(target);
    }
  }finally{
    delete state.sending;
    if(section.isConnected&&$('#modal').open)await loadLineRadio(section);
  }
}

document.addEventListener('change',event=>{
  if(!event.target.matches('[data-radio-auto]'))return;
  const card=event.target.closest('[data-radio-target]');
  const state=radioPanels.get(card.closest('[data-line-radio]'));
  // An indeterminate switch also starts a search. Never change networks on that first click.
  const unknown=card.dataset.radioTarget==='operator'&&state.data.operator_recovery&&!state.operator.manual;
  void submitLineRadio(card,event.target.checked&&!unknown?{action:'apply',mode:'auto'}:{action:'scan'});
});
document.addEventListener('click',event=>{
  const button=event.target.closest('button');
  const card=button?.closest('[data-radio-target]');
  if(!card)return;
  if(button.hasAttribute('data-use-gateway')){
    const saved=radioPanels.get(card.closest('[data-line-radio]')).data.gateway_settings?.operator;
    if(!saved?.mode||pendingGateway(saved))return;
    const mode=saved.mode;
    if(window.confirm('Apply the saved gateway setting to this modem? This can interrupt registration.')){
      void submitLineRadio(card,{action:'apply',mode,...(mode==='manual'?{value:saved.value}:{})});
    }
  }else if(button.hasAttribute('data-radio-search')){
    void submitLineRadio(card,{action:'scan'});
  }else if(button.hasAttribute('data-radio-choice')){
    const value=button.dataset.radioChoice;
    const request={action:'apply',mode:'manual',value:card.dataset.radioTarget==='operator'?value:Number(value)};
    if(card.dataset.radioTarget==='operator'){
      const {data}=radioPanels.get(card.closest('[data-line-radio]'));
      const stored=data.operations.find(item=>item.request.target==='fplmn')?.observation?.fplmn;
      if(button.hasAttribute('data-forbidden')||stored?.includes(value)){
        const note=data.fplmn_supported?
          ' After confirmed registration, check FPLMN and remove only this network if still listed on the SIM.':'';
        if(!window.confirm(`Try manual registration on ${networkCode(value)} despite the Forbidden status?${note} If registration fails, switch back to Automatic.`))return;
        if(data.fplmn_supported)Object.assign(request,{remove_on_registration:true,
          binding_id:data.binding_id,binding_generation:data.binding_generation});
      }
    }
    void submitLineRadio(card,request);
  }
});

function restartDialog(item,resource){
  let title,name,hint;
  const choice=resource==='lines'&&item.can_reinitialize_sim&&!item.restart_job_id;
  if(resource==='devices'){
    const bank=item.kind==='simbank',unit=bank?'slot':'line';
    title=bank?'Restart SIM Bank':'Restart GoIP gateway';
    name=item.name+(item.serial&&item.serial!==item.name?' · '+item.serial:'');
    const count=Number(item.capacity);
    hint=`This will restart the entire ${bank?'SIM Bank':'gateway'} (${count} ${unit}${count===1?'':'s'}). `+
      (bank?'Every connected gateway will temporarily lose access to its SIMs in this bank. ':
        'All lines will temporarily lose cellular service. With Remote SIM, the gateway receives one C60 command. ')+
      'SIM assignments will stay saved.';
  }else{
    const slot=resource==='slots';
    title=slot?'Restart SIM Bank slot':'Restart modem';
    name=entityName('devices',item.device_id)+(slot?' · Slot '+item.ordinal:' · Line '+linePosition(item));
    hint=slot?
      'This will reset the SIM in this slot only. The bank and the other slots will stay online. OpenGoIP will read the ATR, ICCID and IMSI.':
      'This line will lose cellular service temporarily. Its SIM assignment and the other lines on this gateway will stay unchanged.';
  }
  modal(title,`<form id="restart-form" data-resource="${resource}" data-id="${esc(item.id)}">
    <p><strong>${esc(name)}</strong></p>
    ${choice?`<label>Restart method<select name="restart_method">
      <option value="restart">Restart modem (C61)</option>
      <option value="sim">Restart modem and reinitialize SIM (C40)</option>
    </select></label>`:''}
    <p data-restart-hint>${hint}</p>
    <p role="status" aria-live="polite"></p>
    <div class="modal-actions"><button type="button" data-close>Cancel</button>
    <button class="primary" type="submit">Restart</button></div></form>`);
  const form=$('#restart-form');
  if(choice)form.elements.restart_method.addEventListener('change',event=>{
    const reset=event.target.value==='sim';
    form.querySelector('[data-restart-hint]').textContent=hint+(reset?
      ' OpenGoIP will wait for a new SIM reset request (A50). Check cellular registration separately.':'');
    form.querySelector('[type=submit]').textContent=reset?'Restart and reinitialize SIM':'Restart';
  });
  if(item.restart_job_id)void watchRestart(form,item.restart_job_id);
}

async function watchRestart(form,jobId){
  form.querySelector('[data-restart-hint]').hidden=true;
  form.querySelector('[type=submit]').remove();
  form.querySelector('[data-close]').textContent='Close';
  const status=form.querySelector('[role=status]');
  status.textContent='Restart queued. You can close this window.';
  const active=()=>form.isConnected&&$('#modal').open;
  while(active()){
    try{
      const job=await api('jobs/'+encodeURIComponent(jobId),{cache:'no-store'});
      if(!active())return;
      const pending=['queued','claimed','dispatching'].includes(job.status);
      status.textContent=(pending?'Restarting…':statusNames[job.status]||job.status)+' · '+job.reason;
      if(!pending){
        if(job.status!=='succeeded')status.className='error';
        return;
      }
    }catch(error){
      status.textContent='Cannot read the restart result. Check Jobs before you try again.';
      return;
    }
    await new Promise(resolve=>setTimeout(resolve,2000));
  }
}

function uptimeDuration(seconds){
  if(seconds==null)return '—';
  const days=Math.floor(seconds/86400);
  const clock=[Math.floor(seconds/3600)%24,Math.floor(seconds/60)%60,seconds%60].map(n=>String(n).padStart(2,'0')).join(':');
  return (days?days+'d ':'')+clock;
}
const uptimeIssues={
  denied:'The gateway refused the web login. Update the credentials to resume checks.',
  invalid:'The status page was incomplete. OpenGoIP will read the gateway identity again after 3 minutes.',
  identity_changed:'The reported serial number differs from the gateway record. Verify the device before you resume.',
  firmware_changed:'The firmware changed. Check the serial number, product family and line count before you resume.',
  credential_error:'The server could not open the saved login. Check the credential store.',
  unavailable:'No response from the status page. The next check is automatic.',
};
function uptimeStatus(r){
  const u=r.uptime;
  if(!u)return 'Configure RADMIN to read uptime.';
  if(!r.enabled)return 'Gateway disabled';
  if(!u.supported)return 'Check the hardware profile and reported firmware.';
  if(!u.enabled)return 'Automatic checks off';
  if(u.result==='firmware_changed'&&!u.checked_at)return 'Waiting for the gateway to confirm its firmware over RADMIN.';
  if(uptimeIssues[u.result])return uptimeIssues[u.result];
  if(!u.connected)return 'Waiting for RADMIN';
  if(!u.checked_at)return 'Waiting for the first check';
  return u.fresh?'Automatic checks on':!u.observed_at?'Waiting for the first uptime reading':'Waiting for a fresh reading';
}
const bootCauses={
  scheduled:'Scheduled reboot',network:'Network traffic timeout',service:'Service recovery failed',remote:'Remote reboot request'
};
const gatewayActivity={
  modem_cycle:'Modem restarted after a line request',modem_ack:'Modem restart acknowledged',
  modem_sim_reset:'C40 sent · New SIM reset request (A50) confirmed',
  modem_restart_for_binding:'C40 sent for a new SIM assignment',
  modem_restart_for_recovery:'C40 sent after a stalled SIM reconnect',
  gateway_sim_reconnected:'Remote SIM reconnected',gateway_sim_disconnected:'Remote SIM disconnected',
  gateway_sim_idle_timeout:'Remote SIM idle timeout'
};
function classifyGatewayLog(text){
  const signatures={
    scheduled:/\bIt is time to reboot!/i,
    network:/\bno packet receive,\s*rebooting\.\.\./i,
    service:/\bFATAL: proc \S+ go into non-recoverable state!!! reboot\.\.\./i,
    remote:/\bcli \d+ machine reboot\b/i
  };
  const causes=Object.keys(signatures).filter(key=>signatures[key].test(text));
  if(causes.length===1)return {cause:causes[0],message:'Probable cause · '+bootCauses[causes[0]]};
  if(causes.length>1)return {message:'Multiple causes found. Use the lines immediately before one boot.'};
  if(/\b(?:GSM\d+ reboot!|cli \d+ module reboot\b)/i.test(text))
    return {message:'Modem restart only. Linux boot cause unknown.'};
  return {message:'No specific reboot signature found.'};
}
function bootEvidence(r){
  if(me.role!=='admin'||location.protocol!=='https:'||!r.uptime?.history?.length)return '';
  return `<details><summary>Check a device log for a reboot cause</summary>
    <form id="boot-evidence" autocomplete="off" data-id="${esc(r.id)}">
      <label>Linux boot · UTC<select name="boot_at" required><option value="">Select a boot</option>
      ${r.uptime.history.map(h=>`<option value="${esc(h.boot_at)}">${date(h.boot_at,true)}</option>`).join('')}</select></label>
      <label>Device log immediately before this boot<textarea data-log rows="4" maxlength="32768" spellcheck="false"></textarea></label>
      <p class="field-hint">Check the device clock first. This browser checks the text locally. Only the selected boot time and probable cause are saved.</p>
      <p role="status" aria-live="polite"></p><p class="error" role="alert"></p>
      <div class="modal-actions"><button type="submit" value="clear">Clear cause</button>
        <button type="submit" value="save" class="primary" disabled>Save probable cause</button></div>
    </form></details>`;
}
document.addEventListener('input',e=>{
  if(!e.target.matches('#boot-evidence [data-log]'))return;
  const form=e.target.form,result=classifyGatewayLog(e.target.value);
  form.querySelector('[role=status]').textContent=result.message;
  form.querySelector('[value=save]').disabled=!result.cause;
});
function gatewayDiagnostics(u){
  const activity=u?.activity||[];
  return `${activity.length?`<h4>Modem and Remote SIM · UTC</h4>
    <div class="table-wrap"><table><thead><tr><th>Last event</th><th>Line</th><th>Activity</th><th>Count</th></tr></thead>
    <tbody>${activity.map(a=>`<tr><td data-label="Last event">${date(a.at,true)}</td>
    <td data-label="Line">${esc(a.ordinal)}</td><td data-label="Activity">${esc(gatewayActivity[a.kind])}</td>
    <td data-label="Count">${esc(a.count)}</td></tr>`).join('')}</tbody></table></div>`:''}`;
}
function uptimeReadings(r){
  const u=r.uptime;
  const history=u?.history||[];
  const state=!u?.enabled?'':!r.enabled||!u.supported||uptimeIssues[u.result]?'bad':u.fresh&&u.connected?'good':'warn';
  return `<div class="uptime-heading"><strong>Gateway uptime</strong>
    <span class="badge ${state}">${esc(uptimeStatus(r))}</span></div>
    ${r.reported_capacity?`<p class="field-hint">Gateway status · ${esc(r.reported_capacity)} physical line${r.reported_capacity===1?'':'s'} · RADMIN ${esc(r.capacity_source.toUpperCase())} · ${date(r.capacity_at,true)} UTC${r.capacity>r.reported_capacity?`. Inventory still contains ${esc(r.capacity)} lines. Check the gateway before you use the extra lines.`:''}</p>`:''}
    ${u?.observed_at?`<div class="uptime-values">
      <div><small>${u.fresh?'Uptime at last check':'Last known uptime'}</small><strong>${uptimeDuration(u.seconds)}</strong></div>
      <div><small>Last boot · UTC</small><strong>${date(u.boot_at,true)}</strong></div>
      <div><small>Measured · UTC</small><strong>${date(u.observed_at,true)}</strong></div>
    </div>`:'<p class="field-hint">No uptime reading yet. A connection loss alone does not confirm a reboot.</p>'}
    ${history.length?`<h4>Reboot history · UTC</h4>
    <div class="table-wrap"><table><thead><tr><th>Linux boot</th><th>Since prior boot</th><th>Uptime before → after</th><th>Evidence</th><th>Probable cause · device log</th></tr></thead>
    <tbody>${history.map(h=>`<tr><td data-label="Linux boot">${date(h.boot_at,true)}</td>
      <td data-label="Since prior boot">${uptimeDuration(h.interval_seconds)}</td>
      <td data-label="Before → after">${uptimeDuration(h.previous_seconds)} → ${uptimeDuration(h.seconds)}</td>
      <td data-label="Evidence">${h.basis==='drop'?'Uptime decreased':'Estimated after a gap'}</td>
      <td data-label="Probable cause">${esc(bootCauses[h.log_cause]||'Unknown')}</td></tr>`).join('')}</tbody></table></div>`:
      u?.observed_at?'<p class="field-hint">No reboot detected since the first reading.</p>':''}
    ${gatewayDiagnostics(u)}`;
}
const simtestErrors={
  unavailable:'No response',denied:'Web login rejected',identity_changed:'Check device identity',
  invalid:'Unexpected web page',credential_error:'Update web login'
};
function simtestState(r){
  const t=r.simtest;
  if(!t?.enabled)return 'Not monitored';
  if(!r.enabled)return 'Device disabled';
  if(!t.supported)return 'Check firmware';
  if(!t.connected)return 'Offline';
  if(simtestErrors[t.result])return simtestErrors[t.result];
  if(t.outcome==='pending')return 'Verifying';
  if(!t.observed_at)return 'Waiting';
  if(!t.fresh)return 'Stale';
  return t.active?'Enabled':'Disabled';
}
function simtestReadings(r){
  const t=r.simtest,state=simtestState(r);
  const paused=(t?.automatic||r.kind==='simbank')&&t?.outcome==='unconfirmed';
  const issue=t?.enabled&&(!t.supported||!t.connected||simtestErrors[t.result]||paused);
  const tone=issue?'bad':state==='Enabled'?'good':t?.enabled?'warn':'';
  const remaining=t?.estimated_end?Math.ceil((Date.parse(t.estimated_end)-Date.now())/60000):0;
  let note='';
  if(!t)note='Configure RADMIN to monitor SIMTEST.';
  else if(r.kind==='simbank'&&r.reported_firmware&&r.firmware&&r.reported_firmware!==r.firmware)
    note='The bank reports '+r.reported_firmware+'. Check the serial number and update Hardware profile. The saved version is '+r.firmware+'.';
  else if(!t.supported&&r.kind==='simbank'&&t.enabled)
    note='Check the bank identity and Hardware profile. After a firmware change, remove the old web login and save it again in Device setup.';
  else if(!t.supported)note=r.kind==='gateway'&&r.capacity>1?
    'OpenGoIP cannot monitor SIMTEST on this gateway and firmware. The current SIMTEST state is unknown.':
    'Check the device serial number and firmware on the Status page.';
  else if(r.kind==='simbank'&&!t.enabled)note='Save the bank login under Device setup → Web login to start read-only checks.';
  else if(r.kind==='gateway'&&!r.uptime?.enabled&&!t.enabled)note='Save the gateway login under Device setup → Web login to monitor SIMTEST.';
  else if(t.result==='denied'||t.result==='credential_error')note='Checks paused. Update the device web login.';
  else if(t.result==='invalid')note='OpenGoIP will check the page again after 3 minutes. No SIMTEST change was confirmed.';
  else if(t.result==='identity_changed')note='Checks paused. Verify the device and firmware before you check again.';
  else if(paused)note='Activation unconfirmed. Check the device before you enable automatic activation again.';
  else if(r.kind==='simbank'&&t.activate_until&&!t.activation_requested)note='Activation request expired without submission.';
  else if((t.result==='busy'||t.blocked_reason)&&(t.automatic||t.activation_requested)){
    const why=bankBlockers[t.blocked_reason]||'lines or cards are busy';
    note='Activation deferred'+(t.blocked_slot?' · Slot '+t.blocked_slot:'')+' · '+why+'.';
  }
  else if(t.activation_requested)note='One activation requested. Waiting for two off readings and an idle bank.';
  else if(t.automatic&&t.confirming_off)note='Waiting for the second off reading.';
  else if(t.outcome==='pending')note='Waiting for the device to confirm activation.';
  if(r.kind==='simbank'&&t?.activation_requested)note+=' Request expires at '+date(t.activate_until,true)+' UTC.';
  const scheduled=t?.enabled&&r.enabled&&t.supported&&t.connected&&!['denied','credential_error','invalid','identity_changed'].includes(t.result);
  return `<div class="uptime-heading"><strong>SIMTEST</strong><span class="badge ${tone}">${esc(state)}</span></div>
    ${t?.enabled?`<div class="uptime-values">
      <div><small>Last check · UTC</small><strong>${date(t.checked_at,true)}</strong></div>
      ${r.kind==='simbank'?`<div><small>Next check · UTC</small><strong>${scheduled?date(t.due_at,true):'—'}</strong></div>`:''}
      <div><small>Auto-enable</small><strong>${paused?'Paused':t.automatic?'On':'Off'}</strong></div>
      <div><small>Estimated time left</small><strong>${state==='Enabled'&&remaining>0?remaining+' min':'—'}</strong></div>
      ${r.kind!=='simbank'||t.attempted_at?`<div><small>Last attempt · UTC</small><strong>${date(t.attempted_at,true)}</strong></div>
      <div><small>Last activation · UTC</small><strong>${date(t.restored_at,true)}</strong></div>
      <div><small>Confirmed activations</small><strong>${Number(t.restorations)||0}</strong></div>`:''}
    </div>`:''}
    ${note?`<p class="field-hint${r.kind==='simbank'&&t?.blocked_reason?' bank-blocked':''}">${esc(note)}</p>`:''}`;
}
function monitoringLogin(required){
  return `<div class="line-radio-grid">
    <label>Web username<input name="username" autocomplete="off" maxlength="64" ${required?'required':''}></label>
    <label>Web password<input type="password" name="password" autocomplete="new-password" maxlength="128" ${required?'required':''}></label>
  </div>`;
}
function simtestSwitch(r){
  return `<label class="simtest-switch"><input type="checkbox" name="automatic" role="switch" ${r.simtest.automatic?'checked':''}>Auto-enable SIMTEST</label>
    <p class="field-hint">OpenGoIP can activate SIMTEST after two checks confirm it is off. Activation can interrupt ${r.kind==='simbank'?'all slots on this bank':'all lines on this gateway'}. Turning this off leaves the current test running.</p>`;
}
function space(kib){
  return kib<1024?kib+' KiB':(kib/1024).toFixed(2)+' MiB';
}
function diskReading(s){
  if(s?.disk_total_kib==null)return s?'Not reported':'—';
  return space(s.disk_free_kib)+' / '+space(s.disk_total_kib)+(s.disk_readonly?' · Read-only':'');
}
function resourceHistory(card,r){
  const box=card.querySelector('[data-resource-history]');
  if(!r)return;
  if(r.history_version&&r.history_version===card.historyVersion)return;
  const points=r.history||[];
  card.historyVersion=r.history_version;
  box.hidden=!points.length;
  if(box.hidden){box.replaceChildren();return;}
  const times=points.map(p=>Date.parse(p.at)),last=points.length-1,span=times[last]-times[0];
  const x=i=>span?1+98*(times[i]-times[0])/span:50;
  const sets=[
    ['CPU load','cpu_percent',v=>v.toFixed(1)+'%','cpu'],
    ['Free memory','free_kib',space,'ram'],
    ['Free flash','disk_free_kib',space,'flash']
  ];
  const plots=sets.map(([label,field,format,kind])=>{
    const values=points.map(p=>kind==='flash'&&p.disk_readonly?null:p[field]);
    const measured=values.filter(Number.isFinite);
    if(!measured.length)return '';
    const lo=Math.min(...measured),hi=Math.max(...measured);
    // Keep every reading. Leave a gap for a missed poll or unavailable counter.
    let path='',dots='';
    values.forEach((v,i)=>{
      if(!Number.isFinite(v))return;
      const y=hi===lo?32:58-52*(v-lo)/(hi-lo);
      const join=i&&Number.isFinite(values[i-1])&&times[i]-times[i-1]<450000;
      path+=(join?'L':'M')+(x(i)*10).toFixed(3)+' '+y.toFixed(2);
      dots+='<circle cx="'+x(i).toFixed(4)+'%" cy="'+y.toFixed(2)+'" r="2"/>';
    });
    const limits=format(lo)+(hi===lo?'':' – '+format(hi));
    return '<div class="resource-trace '+kind+'"><div class="trace-title"><strong>'+label+'</strong>'+
      '<span>'+limits+'</span></div><svg aria-label="'+label+' · '+limits+'" role="img" width="100%" height="64">'+
      '<svg width="100%" height="64" viewBox="0 0 1000 64" preserveAspectRatio="none">'+
      '<path d="'+path+'" stroke="currentColor" stroke-width="1.5" vector-effect="non-scaling-stroke" fill="none"/></svg>'+
      dots+'<line class="trace-cursor" y2="64" stroke="currentColor" stroke-dasharray="3 2"/></svg></div>';
  }).join('');
  const selected=box.querySelector('input');
  const expanded=box.querySelector('[aria-pressed=true]')!=null;
  const previous=selected&&selected.value!==selected.max?box.dataset.at:null;
  const focus=selected===document.activeElement;
  box.innerHTML='<div class="uptime-heading"><strong>Last 7 days · UTC</strong><span>'+points.length+
    (last?' readings':' reading')+'</span>'+
    (last>=40?'<button type="button" class="trace-zoom" aria-pressed="false">Spread points</button>':'')+
    '</div><div class="trace-window"><div class="trace-plots">'+plots+'</div></div>'+
    '<div class="trace-title"><span>'+date(points[0].at)+'</span><span>'+date(points[last].at)+'</span></div>'+
    '<input type="range" min="0" max="'+last+'" aria-label="Inspect a resource reading"><output></output>';
  const slider=box.querySelector('input');
  const windowEl=box.querySelector('.trace-window'),zoom=box.querySelector('.trace-zoom');
  function center(){
    const left=windowEl.scrollWidth*x(Number(slider.value))/100;
    windowEl.scrollLeft=left-windowEl.clientWidth/2;
  }
  function show(i){
    const p=points[i];
    box.dataset.at=p.at;
    slider.value=String(i);
    box.querySelectorAll('line').forEach(line=>{
      for(const attr of ['x1','x2'])line.setAttribute(attr,x(i)+'%');
    });
    const text=[date(p.at,true)+' UTC',p.cpu_percent.toFixed(1)+'% CPU',space(p.free_kib)+' free RAM',
      p.disk_readonly?'Read-only flash':p.disk_free_kib!=null?space(p.disk_free_kib)+' free flash':''].filter(Boolean).join(' · ');
    box.querySelector('output').textContent=text;
    slider.setAttribute('aria-valuetext',text);
  }
  slider.oninput=()=>{show(Number(slider.value));center();};
  if(zoom)zoom.onclick=()=>{
    const wide=zoom.getAttribute('aria-pressed')!=='true';
    zoom.setAttribute('aria-pressed',String(wide));
    zoom.textContent=wide?'Overview':'Spread points';
    box.querySelector('.trace-plots').style.minWidth=wide?Math.ceil(span/300000*9)+'px':'';
    center();
  };
  for(const plot of box.querySelectorAll('.resource-trace>svg')){
    plot.onpointermove=plot.onpointerdown=e=>{
      const rect=plot.getBoundingClientRect();
      const at=times[0]+span*((e.clientX-rect.left)/rect.width-.01)/.98;
      let a=0,b=last;
      while(a<b){
        const m=(a+b)>>1;
        if(times[m]<at)a=m+1;else b=m;
      }
      show(a&&at-times[a-1]<times[a]-at?a-1:a);
    };
  }
  const pos=points.findIndex(p=>p.at===previous);
  show(pos<0?last:pos);
  if(expanded)zoom?.click();
  if(focus)slider.focus({preventScroll:true});
}
function resourcePanel(bank){
  return `<section class="gateway-uptime" data-resources data-bank="${bank}">
    <div class="uptime-heading"><strong>${bank?'SIM Bank':'Gateway'} resources</strong><span data-resource-badge></span></div>
    <div class="uptime-values">
      <div><small>CPU load · 2 s</small><strong data-cpu>—</strong></div>
      <div><small>Free memory / total</small><strong data-memory>—</strong></div>
      <div><small>Free flash / total</small><strong data-disk>—</strong></div>
      <div><small>Last reading · UTC</small><strong data-sample-time>—</strong></div>
    </div>
    <p class="field-hint" data-resource-note aria-live="polite">Checking monitoring status…</p>
    <p class="field-hint" data-resource-times hidden></p>
    <p class="error" role="alert"></p>
    <div data-resource-history hidden></div>
    <div class="modal-actions">
      <button type="button" data-resource-action hidden></button>
      <button type="button" data-resource-retry value="retry-resources" hidden>Resume monitoring</button>
    </div>
  </section>`;
}
function renderResources(card,status){
  const r=status?.resources,s=r?.sample;
  const button=card.querySelector('[data-resource-action]');
  const resume=card.querySelector('[data-resource-retry]');
  resume.hidden=true;
  delete resume.dataset.recoveryId;
  const note=card.querySelector('[data-resource-note]'),times=card.querySelector('[data-resource-times]');
  const indicator=card.querySelector('[data-resource-badge]');
  if(!r){
    // Keep the last sample and graph together. Status and controls need a fresh response.
    indicator.innerHTML=badge('failed','Refresh failed');
    note.textContent='Monitoring status unavailable. Any displayed readings are from the last successful refresh.';
    times.hidden=button.hidden=true;
    return;
  }
  const ready=r.supported&&status.pinned&&status.web_login_available;
  if(ready&&r.enabled&&r.state==='unconfirmed'&&r.recovery_id){
    resume.hidden=false;
    resume.dataset.recoveryId=r.recovery_id;
  }
  const missingTools=/^(GHSFVT-|SMBT32-)/.test(r.firmware||'')&&/-OGIP00[67]$/.test(r.firmware);
  const gstHang=/^GST1610-1\.01-70-19-OGIP00[678]$/.test(r.firmware||'');
  const phase={connecting:'Connecting to the console…',authenticating:'Signing in to the console…',reading:'Reading the device counters…'};
  const messages={
    waiting:'Waiting for an authorized Telnet connection.',login:phase[r.phase]||'Checking device resources…',
    retry:r.phase==='reading'?'The previous reading stopped after sign-in. OpenGoIP will try again.':
      'The attempt stopped before OpenGoIP sent the password. OpenGoIP will try again.',
    scheduled:'OpenGoIP checks every 5 minutes. Free memory excludes buffers and cache.',
    paused:'Monitoring will resume when the log collector or PPTP check releases the console.',
    identity_changed:'Check the device identity and firmware before you restart monitoring.',
    source:'Check the fixed RADMIN address or the assigned PPTP tunnel.',
    verifying:'Monitoring will resume after OpenGoIP verifies the saved SIM Bank login on the new firmware.',
    web_login:'Check the saved web admin login.',
    denied:'The device rejected the console login. Check the web admin password.',
    console:missingTools?'The console returned incomplete counters. This firmware can lack the required BusyBox tools. Use the matching OGIP008 build.':
      'The console reading was incomplete. OpenGoIP waits 5 minutes before it tries again.',
    invalid:'The console response was invalid. Check service access before you restart monitoring.',
    unconfirmed:'OpenGoIP could not confirm the console login. Automatic attempts stopped. Check service access.'+
      (resume.hidden?'':' After you verify access, select Resume monitoring.'),
    credential_error:'Cannot read the saved login. Check the server key.'
  };
  const loginHint=card.dataset.bank==='true'?'Save the admin login under Device setup → Web login and wait for a successful SIMTEST check.':
    'Save the admin login under Device setup → Web login first.';
  const simtest=card.closest('[data-bank-card]')?.querySelector('#simtest-form');
  const bankHint=simtest?.querySelector('[value=check]:not([hidden])')?
    'Select Check now under SIMTEST to read the bank firmware. Check Hardware profile if the version differs.':loginHint;
  const retryPage=r.login_state==='invalid'?'The device page was incomplete. OpenGoIP will check the page again after 3 minutes.':'';
  const loginIssue=card.dataset.bank==='true'&&r.login_state?(simtestErrors[r.login_state]||'Waiting for bank verification.'):
    r.login_state==='firmware_changed'?'Waiting for verification of the new firmware. Check Gateway uptime.':
    uptimeIssues[r.login_state]||loginHint;
  const problem=retryPage||(!r.supported?(card.dataset.bank==='true'?
    'CPU and memory readings require SMBT32 4-10 OGIP002, OGIP003, OGIP005, OGIP006, OGIP007 or OGIP008. '+bankHint:
    r.firmware==='GST1610-1.01-70-15'?'The reported 70-15 firmware has no resource command. Verify the local version and DSP before choosing a compatible 70-19 lab build.':
    'Check the gateway hardware profile and use a supported OGIP002, OGIP003, OGIP004, OGIP005, OGIP006, OGIP007, OGIP008 or GST1610 OGIP009 build.'):
    !status.pinned?messages.source:r.state==='verifying'?messages.verifying:!status.web_login_available?loginIssue:'');
  const notice=r.enabled?messages[r.state]:'OpenGoIP can read CPU load and free memory every 5 minutes over RADMIN Telnet.';
  const current=s?.fresh&&['scheduled','login','waiting'].includes(r.state);
  const retry=['retry','console'].includes(r.state);
  const blocked={denied:'Login rejected',unconfirmed:'Sign-in unconfirmed',invalid:'Invalid response',credential_error:'Login unavailable'}[r.state];
  const label=!r.enabled?(r.supported?'Off':'Unavailable'):blocked||(r.state==='paused'?'Paused':
    retry?(r.next_attempt_at?'Retry scheduled':'Retry pending'):s&&!s.fresh?'Stale':
    current?'Active':r.state==='login'?'Checking':r.state==='verifying'?'Verifying':r.state==='waiting'?'Waiting':'Check settings');
  indicator.innerHTML=badge(blocked?'failed':current?'active':r.enabled?'starting':'',label);
  card.querySelector('[data-cpu]').textContent=s?s.cpu_percent.toFixed(1)+'%':'—';
  const mib=kib=>(kib/1024).toFixed(1);
  card.querySelector('[data-memory]').textContent=s?mib(s.free_kib)+' / '+mib(s.total_kib)+' MiB':'—';
  card.querySelector('[data-sample-time]').textContent=s?date(s.at,true):'—';
  card.querySelector('[data-disk]').textContent=diskReading(s);
  resourceHistory(card,r);
  const guidance=problem&&(!r.enabled||['scheduled','waiting','web_login'].includes(r.state))?'':notice;
  const message=[guidance,problem!==guidance?problem:'',
    gstHang?'The monitoring command can hang after it prints the counters. Check the DSP before you test the matching GST1610 OGIP009 build.':'',
    s&&s.fresh&&s.disk_total_kib==null?'Flash counters were unavailable. Check the mounted flash filesystem and firmware version.':''].filter(Boolean).join(' ');
  if(note.textContent!==message)note.textContent=message;
  const age=Number.isInteger(s?.age_seconds)?'Reading age '+uptimeDuration(s.age_seconds):s&&!s.fresh?'Reading age over 6 minutes':'';
  times.textContent=[s&&!s.fresh&&label!=='Stale'?'Stale':'',age,
    r.attempted_at?'Last attempt '+date(r.attempted_at,true)+' UTC':'',
    r.next_attempt_at?(retry?'Retry from ':'Next check from ')+date(r.next_attempt_at,true)+' UTC':'',
    r.enabled&&status.registered_at&&!current?'Last Telnet registration '+date(status.registered_at,true)+' UTC':''
  ].filter(Boolean).join(' · ');
  times.hidden=!times.textContent;
  button.hidden=!ready&&!r.enabled;
  button.textContent=r.enabled?'Stop resource monitoring':'Monitor CPU and memory';
  button.value=r.enabled?'stop-resources':'start-resources';
}
async function resourceAction(button,panel){
  const error=button.closest('[data-resources]').querySelector('[role=alert]');
  error.textContent='';
  const action=button.value;
  const body={action};
  if(action==='retry-resources'){
    if(!button.dataset.recoveryId||!window.confirm('Have you verified the saved admin login? Resume monitoring with this password?'))return;
    body.recovery_id=button.dataset.recoveryId;
  }
  if(action==='start-resources'&&!window.confirm('Read CPU and memory every 5 minutes as ctlcmd with the saved web admin password? Monitoring pauses during log collection and PPTP checks. It resumes after a verified update to supported firmware on this device.'))return;
  button.disabled=true;
  try{
    await api(logPath(panel),{method:'POST',body:JSON.stringify(body)});
    await refreshSystemLog(panel);
  }catch(e){error.textContent=e.message;}
  finally{button.disabled=false;}
}

function systemLogPanel(r){
  if(me.role!=='admin'||location.protocol!=='https:')return '';
  const resources=(r.kind==='gateway'&&[1,4,8,16,32].includes(Number(r.capacity)))?
    resourcePanel(false):'';
  return resources+`<details class="system-log" data-system-log="${esc(r.id)}" ${r.kind==='simbank'?'data-bank-log hidden':''}>
    <summary>System log · RADMIN Telnet</summary>
    <p data-log-status aria-live="polite">Checking collection status…</p>
    <p class="operation-note" data-log-source hidden></p>
    <p class="field-hint" data-log-empty hidden></p>
    ${r.kind==='gateway'?`<p class="field-hint"><a data-close href="#connections?device_id=${encodeURIComponent(r.id)}&amp;service=sim&amp;result=observed">Remote SIM events</a> include modem reports even when Telnet is offline.</p>`:''}
    <form id="system-log-form" autocomplete="off">
      ${r.kind==='gateway'?`<div data-pptp-check hidden>
        <strong>PPTP diagnostics · ctlcmd</strong>
        <p class="field-hint">Check for eth0_reload and a route to the server. Only a summary goes into the log. This check leaves GSM and SIP tracing unchanged.</p>
        <p class="field-hint" data-pptp-help></p>
        <div class="modal-actions"><button type="submit" value="check-pptp" hidden>Check PPTP</button></div>
      </div>
      <div data-gsm-login hidden>
        <strong>GoIP GSM diagnostics · ctlcmd</strong>
        <p class="field-hint" data-gsm-help></p>
        <p class="field-hint">The infogsmall command starts GSM diagnostics for all physical lines on this gateway. It replaces the current diagnostic stream and switches off SIP tracing.
          The collector can restart GSM diagnostics after a confirmed session disconnects. Stopping closes the connection.
          Device debug settings may remain active.</p>
        <div class="modal-actions"><button type="submit" class="primary" value="start-gsm" hidden>Start GSM diagnostics</button></div>
      </div>`:''}
      <div class="modal-actions">
        <button type="submit" value="download" formnovalidate hidden>Download log</button>
        <button type="submit" value="stop" formnovalidate hidden>Stop collection</button>
        <button type="submit" value="delete" formnovalidate hidden>Delete log</button>
      </div>
      <p class="error" role="alert"></p>
    </form>
    <p class="field-hint" data-log-note hidden>${r.kind==='simbank'?'The service shell reads files and kernel messages every 30 seconds. Stopping removes the service login. ':''}The server keeps up to 256 KiB of filtered text.
      Stopping keeps the log and the web login. Review the file before sharing it.</p>
  </details>`;
}
const logStates={
  off:'Off', stopped:'Stopped', waiting:'Waiting for the Telnet channel',login:'Signing in',
  denied:'Login rejected. Check the service account.',unconfirmed:'Sign-in unconfirmed. Check service access before restarting.',
  collecting:'Collecting',empty:'Connected. No readable log entries.',disconnected:'Disconnected. Waiting for the device.',
  console:'Diagnostic command unavailable or unexpected console. Check the selected mode.',invalid:'Unexpected terminal response. Collection paused.',
  credential_error:'Cannot open the encrypted data. Check the server key.'
};
function logPath(panel){
  return 'devices/'+encodeURIComponent(panel.dataset.systemLog)+'/system-log';
}
function logSignInProblem(status){
  const step={terminal:'before any Telnet reply',login:'before the Login prompt',
    password:'before the Password prompt',command:'before the Enter command prompt',shell:'before shell confirmation'}[status.login_stage];
  if(!step)return status.mode!=='shell'?'Sign-in unconfirmed. Check the Telnet connection and the saved web admin login.':logStates.unconfirmed;
  const cause=status.login_timeout?'Timed out':'Connection interrupted';
  return cause+' '+step+'. '+(['terminal','login','password'].includes(status.login_stage)?
    'No password was sent. Check the device Telnet service.':'Sign-in unconfirmed. Automatic attempts paused.');
}
async function refreshSystemLog(panel){
  if(!panel?.isConnected)return;
  const card=panel.parentElement.querySelector('[data-resources]');
  if(!panel.open&&!card)return;
  const target=panel.querySelector('[data-log-status]');
  const requestId=(panel.logRequest||0)+1;
  panel.logRequest=requestId;
  try{
    const headers=card?.historyVersion?{'If-Resource-History':card.historyVersion}:{};
    const status=await api(logPath(panel),{cache:'no-store',headers});
    if(!panel.isConnected||panel.logRequest!==requestId)return;
    if(card)renderResources(card,status);
    if(panel.hasAttribute('data-bank-log')){
      panel.hidden=!(status.enabled||status.size_bytes);
      if(panel.hidden)panel.open=false;
    }
    if(!panel.open)return;
    const ready=status.supported&&status.pinned;
    const pptp=status.mode==='pptp';
    const checking=pptp&&status.enabled;
    const message=!status.supported&&status.registered_at?'OpenGoIP received the Telnet registration. Log collection is unavailable for this device and firmware.':
      !status.supported?'Check RADMIN, the device serial number and the supported firmware.':
      !status.pinned?'Assign a PPTP peer or a fixed RADMIN source address.':
      pptp&&status.pptp_step==='done'?'PPTP check finished. Select Download log for the results.':
      pptp&&status.state==='expired'?'PPTP check expired. Cancel the check before you try again.':
      pptp&&status.state==='waiting'?'Waiting for the Telnet channel to read '+(status.pptp_step==='route'?'routes':'processes'):
      pptp&&status.state==='console'?'No complete reply for the PPTP check. Automatic attempts paused.':
      (pptp||status.mode==='gsm')&&status.state==='denied'?'Login rejected. Check the web admin password under Device setup → Web login.':
      status.state==='unconfirmed'?logSignInProblem(status):
      status.mode==='gsm'&&status.state==='console'?'The console did not accept infogsmall or returned an unexpected prompt. Collection paused.':
      logStates[status.state]||'Unknown';
    target.textContent=[message,status.mode==='gsm'?'GSM diagnostics':status.mode==='shell'?'System files':pptp?'PPTP diagnostics':'',
      status.terminal_ip?'Telnet source '+status.terminal_ip:'',status.registered_at?'Last Telnet registration '+date(status.registered_at,true)+' UTC':
      (status.state==='off'?'No Telnet registration recorded':''),status.checked_at?'Last attempt '+date(status.checked_at,true)+' UTC':'',
      status.received_at?'Last read '+date(status.received_at,true)+' UTC':'',
      status.saved_at?'Last entry '+date(status.saved_at,true)+' UTC':'',status.size_bytes+' bytes'].filter(Boolean).join(' · ');
    const source=panel.querySelector('[data-log-source]');
    source.hidden=!status.supported||status.terminal_allowed!==false;
    source.textContent='OpenGoIP cannot send a password to this Telnet source. '+
      (status.tunnel_ip?'Expected PPTP address '+status.tunnel_ip+'. Check Device VPN and confirm that you have another way to reach the device. When the VPN is online, set the RADMIN server on the device to 10.243.84.1 (TCP 1920). Keep the PPTP server address unchanged.':
        'Use the assigned PPTP tunnel or configure a trusted fixed address under Device setup → RADMIN.')+
      (status.enabled&&status.state==='waiting'?' Collection will start when an authorized channel connects.':'');
    const check=panel.querySelector('[data-pptp-check]');
    if(check){
      check.hidden=!ready||!status.pptp_supported;
      check.querySelector('button').hidden=status.enabled||!status.web_login_available;
      check.querySelector('[data-pptp-help]').textContent=checking?
        (['waiting','login'].includes(status.state)?'The check can take up to two minutes.':'Cancel the check before starting another operation.'):
        status.enabled?'Stop collection before you check PPTP.':!status.web_login_available?'Save the web admin login first.':'';
    }
    const gsm=panel.querySelector('[data-gsm-login]');
    if(gsm){
      gsm.hidden=!ready;
      gsm.querySelector('[data-gsm-help]').textContent=status.web_login_available?
        'OpenGoIP signs in as ctlcmd with the web admin password saved for this gateway.':
        'Save the web admin login under Device setup → Web login to start GSM diagnostics.';
      const active=status.mode==='gsm'&&status.enabled&&['waiting','login','collecting','empty','disconnected'].includes(status.state);
      gsm.querySelector('[value="start-gsm"]').hidden=!status.web_login_available||active||checking;
    }
    panel.querySelector('[data-log-note]').hidden=!ready;
    panel.dataset.serviceActive=String(status.mode==='shell'&&status.enabled);
    const empty=panel.querySelector('[data-log-empty]');
    empty.hidden=!!status.size_bytes||!ready||!gsm||!status.web_login_available||status.terminal_allowed===false||status.mode==='shell'&&status.enabled||checking;
    empty.textContent=status.enabled?'Download log appears here when the first entry arrives. You can download during collection.':
      status.pptp_supported?'No entries to download. Select Check PPTP or Start GSM diagnostics.':
      'No entries to download. Select Start GSM diagnostics. Download log appears here after the first entry.';
    panel.querySelector('[value="download"]').hidden=!status.size_bytes;
    panel.querySelector('[value="stop"]').hidden=!status.enabled;
    panel.querySelector('[value="stop"]').textContent=checking?'Cancel check':'Stop collection';
    panel.querySelector('[value="delete"]').hidden=status.state==='off';
  }catch(error){
    if(panel.logRequest===requestId){
      target.textContent=error.message;
      if(card)renderResources(card,null);
    }
  }
}
async function systemLogAction(form,action){
  const panel=form.closest('[data-system-log]'),path=logPath(panel),error=form.querySelector('[role=alert]');
  error.textContent='';
  const serviceActive=panel.dataset.serviceActive==='true';
  if(action==='delete'&&!window.confirm(serviceActive?'Stop collection and permanently delete this device log and service login?':
    'Stop collection and permanently delete this device log? The saved web login will stay in place.'))return;
  const buttons=form.querySelectorAll('button');
  buttons.forEach(b=>b.disabled=true);
  try{
    if(action==='download'){
      const data=await api(path+'/entries',{cache:'no-store'});
      const link=document.createElement('a');
      link.href=URL.createObjectURL(new Blob([data.text],{type:'text/plain;charset=utf-8'}));
      link.download='system-log-'+panel.dataset.systemLog+'-'+Date.now()+'.txt';
      link.click();
      setTimeout(()=>URL.revokeObjectURL(link.href),1000);
      return;
    }
    const body={action};
    if(action==='check-pptp'&&!window.confirm('Run ps and route once each in separate ctlcmd sessions with the saved web admin password? OpenGoIP saves only process and route indicators.'))return;
    if(action==='start-gsm'){
      const replace=serviceActive?' This replaces the existing system file collector and removes its service login.':'';
      if(!window.confirm('Start GSM diagnostics on all lines as ctlcmd with this gateway’s saved web admin password?'+replace+' This interrupts other diagnostic streams and stops SIP tracing.'))return;
    }
    await api(path,{method:'POST',body:JSON.stringify(body)});
    form.reset();
    panel.querySelectorAll('details').forEach(section=>section.open=false);
    await refreshSystemLog(panel);
  }catch(e){error.textContent=e.message;}
  finally{buttons.forEach(b=>b.disabled=false);}
}

const bankFieldNames={
  s_status:'State',s_gsm:'GSM registration',s_last_reg_t:'Last registration',s_p:'Power',l_ol:'SIM present',
  l_b:'Bound line',s_bind_t:'Binding time',s_bind_rt:'Binding time left',
  s_warning_msg:'Warning',s_warning_t:'Warning time',s_disable_msg:'Disable reason',s_disable_t:'Disable time',
  s_sleep_msg:'Sleep reason',s_sleep_t:'Sleep time',s_iccid:'ICCID',s_imsi:'IMSI',s_imei:'IMEI',s_num:'Number',
  s_bal:'Balance',s_bal_t:'Balance time',s_bal_fail_con:'Consecutive balance failures',
  s_ctime:'Call time',s_ccount:'Calls',s_noring_con:'Consecutive calls without ringing',
  s_noanswer_con:'No answer count',s_noconnect_con:'No connection count',s_shortcall_con:'Consecutive short calls',
  s_acd:'Average call duration',s_asr:'Answer rate',t_ctime:'Counter T · Call time',t_ccount:'Counter T · Calls',
  t_noanswer_con:'Counter T · No answer count',t_acd:'Counter T · Average call duration',t_asr:'Counter T · Answer rate'
};
const bankEventNames={
  gsm_registered:'GSM registered',gsm_unregistered:'GSM not registered',
  module_login:'Remote SIM · GSM login',module_logout:'Remote SIM · GSM logout',
  gateway_sim_disconnected:'Remote SIM disconnected',gateway_sim_idle_timeout:'Remote SIM idle timeout',
  gateway_sim_reconnected:'Remote SIM reconnected'
};
const bankComparisonNames={same:'Same state',different:'Different state',superseded:'State changed again',
  transport:'Transport only',unknown:'No GSM comparison'};
const bankResultNames={
  waiting:'Waiting for a reading',pending:'Reading',ok:'Received',interrupted:'Read interrupted',
  expired:'No reading within 5 minutes',identity_conflict:'SIM identity mismatch',binding_changed:'Assignment changed',
  denied:'Web login rejected',credential_error:'Update web login',invalid:'Invalid XML',unavailable:'No response'
};
function slotHistoryPanel(r){
  if(r.kind!=='simbank'||me.role!=='admin'||location.protocol!=='https:')return '';
  return `<details class="device-status slot-history" data-slot-history="${esc(r.id)}">
    <summary>Slot diagnostics · 34 XML fields and gateway events</summary>
    <div data-slot-history-body></div></details>`;
}
function slotHistoryView(panel,data){
  const body=panel.querySelector('[data-slot-history-body]');
  const slot=+panel.dataset.slot||0;
  const event=data.events.find(e=>e.id===panel.dataset.event);
  const selected=event?.ordinal||slot||data.slots.find(s=>s.sample.fields.l_ol==='1')?.ordinal||data.slots[0]?.ordinal;
  const current=data.slots.find(s=>s.ordinal===selected);
  const events=data.events.filter(e=>!slot||e.ordinal===slot);
  const slots=new Map(data.slots.map(s=>[s.ordinal,s.wire_id]));
  for(const e of data.events)if(!slots.has(e.ordinal))slots.set(e.ordinal,null);
  const label=i=>'Slot '+i+(slots.get(i)?' · ID '+slots.get(i):'');
  const stamp=sample=>sample?esc(date(sample.at,true)):'—';
  const identity=sample=>!sample?'':sample.identity_match===true?'SIM matches assignment':
    sample.identity_match===false?'SIM identity mismatch':'SIM identity unconfirmed';
  const cell=value=>value==null?'—':value===''?'(empty)':esc(value);
  const gsm=sample=>['1','Y'].includes(sample?.fields.s_gsm)?'Yes':['0','N'].includes(sample?.fields.s_gsm)?'No':'—';
  const samples=event?[event.before,event.after]:[current?.sample];
  const offset=sample=>sample&&event?' · '+Math.round(Math.abs(Date.parse(sample.at)-Date.parse(event.at))/1000)+' s':'';
  const details=samples.some(Boolean)?`<div class="table-wrap"><table class="slot-fields">
    <thead><tr><th>XML field</th>${samples.map((sample,i)=>`<th>${event?i?'After':'Before':'Latest'} · ${stamp(sample)}${sample?' UTC':''}${offset(sample)}
      <small>${identity(sample)}</small></th>`).join('')}</tr></thead>
    <tbody>${Object.entries(bankFieldNames).map(([key,name])=>{
      const values=samples.map(s=>s?.fields[key]);
      const changed=event?.before&&event?.after&&values[0]!==values[1];
      return `<tr${changed?' class="slot-changed"':''}><td>${name}<small>${key[0]}${selected}${key.slice(1)}</small></td>
        ${values.map(v=>`<td>${cell(v)}</td>`).join('')}</tr>`;
    }).join('')}</tbody></table></div>`:'<p>No comparable slot reading for this event.</p>';
  const previous=body.querySelector('.slot-fields')?.parentElement;
  const scroll=body.querySelector('.slot-events')?.scrollTop||0;
  body.innerHTML=`<p class="field-hint">OpenGoIP reads the slots through RADMIN every minute and after changes.
    Events use UTC. XML values use the device format. A dash means no data.</p>
    <div class="uptime-heading"><label>Filter by slot <select data-slot-filter><option value="0">All slots</option>
      ${[...slots.keys()].sort((a,b)=>a-b).map(i=>`<option value="${i}" ${slot===i?'selected':''}>${esc(label(i))}</option>`).join('')}
    </select></label><button type="button" data-slot-reload>Reload saved readings</button></div>
    ${events.length?`<div class="table-wrap slot-events"><table>
      <thead><tr><th>Event · UTC</th><th>Gateway report</th><th>Bank GSM · Before → After</th></tr></thead>
      <tbody>${events.map(e=>`<tr><td><button type="button" data-slot-event="${esc(e.id)}" aria-pressed="${event===e}">${esc(date(e.at,true))}</button><small>Slot ${esc(e.ordinal)}</small></td>
        <td>${esc(bankEventNames[e.reason])}<small>${esc(e.gateway)} · Line ${esc(e.line)}</small></td>
        <td>${gsm(e.before)} → ${gsm(e.after)}<br>${e.result==='ok'?
          `<span class="badge ${e.comparison==='different'?'warn':e.comparison==='same'?'good':''}">${esc(bankComparisonNames[e.comparison])}</span>`:
          esc(bankResultNames[e.result])}</td></tr>`).join('')}</tbody></table></div>
      <p class="field-hint">Select an event time to compare readings within 5 minutes before and after the event. A Remote SIM disconnect alone does not confirm loss of GSM registration.</p>`:
      '<p>No gateway events for this selection.</p>'}
    ${selected?`<div class="uptime-heading"><strong>${esc(label(selected))} · ${event?esc(bankEventNames[event.reason])+' · '+esc(date(event.at,true))+' UTC':'Latest reading'}</strong>
      ${event?'<button type="button" data-slot-event="">Latest reading</button>':''}</div>${details}`:
      '<p>No slot readings yet. Check the SIM Bank monitoring settings and RADMIN connection.</p>'}`;
  if(body.querySelector('.slot-events'))body.querySelector('.slot-events').scrollTop=scroll;
  const next=body.querySelector('.slot-fields')?.parentElement;
  if(previous&&next){next.scrollTop=previous.scrollTop;next.scrollLeft=previous.scrollLeft;}
}
function bindSlotHistory(panel){
  let data,serial=0;
  const body=panel.querySelector('[data-slot-history-body]');
  panel.reload=async(force=false)=>{
    if(!panel.open)return;
    const token=++serial;
    if(!data)body.textContent='Loading saved readings…';
    try{
      const answer=await api('devices/'+encodeURIComponent(panel.dataset.slotHistory)+'/slot-diagnostics',{cache:'no-store'});
      if(token!==serial||!panel.isConnected||!panel.open)return;
      if(!force&&data&&JSON.stringify(data)===JSON.stringify(answer))return;
      data=answer;
      slotHistoryView(panel,data);
    }catch(error){
      if(token===serial){data=null;body.textContent=error.message;}
    }
  };
  panel.addEventListener('toggle',()=>{
    if(panel.open)void panel.reload();
    else{serial++;data=null;body.replaceChildren();}
  });
  panel.addEventListener('change',e=>{
    if(data&&e.target.matches('[data-slot-filter]')){
      panel.dataset.slot=e.target.value;
      panel.dataset.event='';
      slotHistoryView(panel,data);
    }
  });
  panel.addEventListener('click',e=>{
    if(e.target.matches('[data-slot-reload]'))void panel.reload(true);
    if(data&&e.target.matches('[data-slot-event]')){
      if(!e.target.dataset.slotEvent){
        const selected=data.events.find(item=>item.id===panel.dataset.event);
        if(selected)panel.dataset.slot=String(selected.ordinal);
      }
      panel.dataset.event=e.target.dataset.slotEvent;
      slotHistoryView(panel,data);
    }
  });
}
function statusPanel(r){
  const bank=r.kind==='simbank',enabled=bank?r.simtest?.enabled:r.uptime?.enabled;
  if(!enabled||(!bank&&r.capacity>1))return bank?'<p class="field-hint">Set up the bank web login to compare slot readings.</p>':'';
  const row=bank?r.bank_read:r.uptime?.gsm_read;
  const labels={ok:'Received',pending:'Reading',interrupted:'Interrupted',denied:'Web login rejected',
    identity_changed:'SIM identity mismatch',unverified:'SIM identity unconfirmed',conflict:'Conflicting GSM report',
    unavailable:'No response',invalid:'No usable data',credential_error:'Update web login'};
  const awaiting=bank?'Waiting for the first successful monitoring check.':'Waiting for a fresh GSM registration.';
  if(bank)return row?.snapshot?`<p class="field-hint">Last reading · ${date(row.sampled_at||row.checked_at,true)} UTC · ${!row.fresh&&row.result==='ok'?'Stale':labels[row.result]||'Unknown'}</p>`+statusComparison(row.snapshot):`<p class="field-hint">${esc(row?labels[row.result]:awaiting)}</p>`;
  const title='GSM XML vs SMS Server API';
  const time=row?date(row.checked_at,true)+' UTC · '+(labels[row.result]||'Unknown'):awaiting;
  const message=row?.changed?' · New reading pending':'';
  return `<section class="device-status"><div class="uptime-heading"><strong>${title}</strong>
    <span class="badge">Automatic · RADMIN</span></div>
    <p class="field-hint">${esc(time+message)}</p>
    ${row?.snapshot?statusComparison(row.snapshot):''}</section>`;
}
function statusComparison(snapshot){
  const flag=(value,yes='Yes',no='No')=>value==null?'—':value?yes:no;
  const badge=(bad,good)=>`<span class="badge ${bad?'bad':good?'good':''}">${bad?'Different':good?'Match':'—'}</span>`;
  const identity=(row,key)=>badge(row.matches?.[key]===false,row.matches?.[key]===true);
  const apiTime=row=>row.api_at?date(row.api_at,true):'—';
  if(snapshot.slots){
    const slots=snapshot.slots;
    const differences=slots.filter(s=>s.differences.length).length;
    const comparable=slots.filter(s=>s.identity!=null||['power','present'].some(k=>s.xml[k]!=null&&s.api[k]!=null)).length;
    const pair=(s,k)=>`<span class="${s.differences.includes(k)?'badge bad':''}">${flag(s.xml[k])} / ${flag(s.api[k])}</span>`;
    return `<p>${slots.length} slots · ${comparable} comparable · ${differences} with differences</p>
      <p class="field-hint">Power and SIM presence show XML / API. GSM and state come from XML. A dash means no comparable value.</p>
      <div class="table-wrap"><table><thead><tr><th>Slot · ID</th><th>Power</th><th>SIM present</th><th>IMSI</th><th>ICCID</th><th>GSM</th><th>State</th><th>API · UTC</th></tr></thead>
      <tbody>${slots.map(s=>`<tr><td>${esc(s.ordinal)}${s.wire_id?' · '+esc(s.wire_id):''}</td><td>${pair(s,'power')}</td>
      <td>${pair(s,'present')}</td><td>${identity(s,'imsi')}</td><td>${identity(s,'iccid')}</td><td>${flag(s.xml.gsm)}</td>
      <td>${esc(s.xml.state||'—')}</td><td>${apiTime(s)}</td></tr>`).join('')}</tbody></table></div>`;
  }
  const fields={registered:'GSM registered',operator:'Operator',rssi:'RSSI',lac:'LAC',cell:'Cell ID',
    attached:'Packet attached',present:'SIM present',gprs:'GPRS login'};
  const value=v=>typeof v==='boolean'?flag(v):esc(v??'—');
  const {xml,api,differences}=snapshot;
  return `<p>API · ${apiTime(snapshot)} UTC · ${differences.length} ${differences.length===1?'difference':'differences'}</p>
    <div class="table-wrap"><table><thead><tr><th>Field</th><th>XML</th><th>API</th><th>Comparison</th></tr></thead>
    <tbody>${Object.entries(fields).map(([k,label])=>`<tr><td>${label}</td><td>${value(xml[k])}</td><td>${value(api[k])}</td>
      <td>${badge(differences.includes(k),xml[k]!=null&&api[k]!=null)}</td></tr>`).join('')}
      ${['imsi','iccid'].map(key=>`<tr><td>${key.toUpperCase()}</td><td colspan="2">Hidden</td>
        <td>${identity(snapshot,key)}</td></tr>`).join('')}
    </tbody></table></div><p class="field-hint">LAC and Cell ID use decimal values. A dash means data was unavailable at the time of this read.</p>`;
}
function simtestPanel(r){
  const t=r.simtest;
  const allow=me.role==='admin'&&location.protocol==='https:'&&(t?.enabled||(t?.supported&&r.enabled));
  const controls=t?.enabled?'<button type="submit" value="check" formnovalidate>Check now</button><button type="submit" value="off" formnovalidate>Stop monitoring</button>':'';
  let settings='';
  if(allow&&r.kind==='gateway'){
    if(t.enabled||r.uptime?.enabled){
      settings=`<form id="simtest-form" data-id="${esc(r.id)}">
        <p class="field-hint">${t.enabled?'Change automatic activation in Monitoring settings.':'Use the saved gateway login to check SIMTEST without automatic activation.'}</p>
        <p class="error" role="alert"></p>
        <div class="modal-actions">${controls||'<button type="submit" value="save">Monitor only</button>'}</div>
      </form>`;
    }
  }else if(r.kind==='simbank')settings=bankMonitoringPanel(r);
  return `<section class="simtest-panel">
    <div data-simtest="${esc(r.id)}">${simtestReadings(r)}</div>
    ${settings}
  </section>`;
}

function uptimePanel(r){
  const u=r.uptime,t=r.simtest;
  const configure=me.role==='admin'&&location.protocol==='https:'&&(u?.enabled||(u?.supported&&r.enabled));
  const policy=configure&&t?.supported&&(u.enabled||t.enabled);
  return `<section class="gateway-uptime"><div data-uptime="${esc(r.id)}">${uptimeReadings(r)}</div>
    ${bootEvidence(r)}
    ${policy?`<details><summary>Monitoring settings</summary>
    <form id="uptime-form" data-id="${esc(r.id)}">
      ${simtestSwitch(r)}
      ${u.enabled&&t.enabled&&!t.uses_uptime?'<p class="field-hint">Saving replaces the separate SIMTEST login with the saved gateway web login.</p>':''}
      <p class="error" role="alert"></p>
      <div class="modal-actions">
        <button type="submit" class="primary" value="${u.enabled?'on':'save'}">Save settings</button>
      </div>
    </form></details>`:''}</section>`;
}

function lineStatus(record){
  const modem=pendingModem(record);
  const operator=record.gsm_state==='registered'&&(record.serving_operator||record.serving_plmn)
    ?cell('serving_operator',record.serving_operator,record):'—';
  return `<div class="uptime-heading"><strong>Cellular registration</strong>
      <div>${cell('gsm_state',record.gsm_state||'unknown',record)}</div></div>
    ${modem?'<p class="field-hint">The modem reported its network state. The current SIM exchange is still unconfirmed.</p>':''}
    <div class="uptime-values">
      <div><small>Serving operator</small><strong>${operator}</strong></div>
      <div><small>Signal · RSSI</small><strong>${esc((modem?modem.rssi:record.signal)??'—')}</strong></div>
      <div><small>Last GSM report · UTC</small><strong>${esc(date(modem?.observed_at??record.last_seen,true))}</strong></div>
    </div>
    <div class="uptime-values">
      <div><small>Assigned SIM</small><strong>${record.sim_id?cell('sim_id',record.sim_id,record):'—'}</strong></div>
      <div><small>Remote SIM connection</small>${badge(record.gateway_sim_state||'unknown')}</div>
      ${record.binding_state?`<div><small>Binding status</small>${badge(record.binding_state)}</div>`:''}
      ${record.remote_sim_path?`<div><small>Remote SIM path</small>${cell('remote_sim_path',record.remote_sim_path,record)}</div>`:''}
    </div>
    ${record.last_bank_timeout?`<p class="field-hint">Last SIM Bank timeout · ${cell('last_bank_timeout',record.last_bank_timeout,record)}</p>`:''}`;
}

async function refreshServingLines(){
  const panel=$('#modal-content [data-serving-lines]');
  if(!panel||panel.busy)return;
  panel.busy=true;
  const id=panel.dataset.servingLines;
  try{
    const data=await api('lines?device_id='+encodeURIComponent(id),{cache:'no-store'});
    if(!panel.isConnected||!$('#modal').open)return;
    const rows=data.items.filter(row=>row.device_id===id);
    panel.hidden=!rows.length;
    panel.innerHTML='<strong>Serving networks</strong><div class="serving-lines">'+rows.map(row=>{
      const state=lineRegistration(row);
      const carrier=row.gsm_state==='registered'?servingLabel(row.serving_operator,row.serving_plmn):'';
      return `<div><span>Line ${esc(linePosition(row))}</span><span>${esc(carrier||'—')}</span>
        ${badge(state,statusNames[state]||'Unknown')}</div>`;
    }).join('')+'</div>';
  }catch{panel.hidden=true;}
  finally{panel.busy=false;}
}

function detailFields(record,line){
  const fields=line?lineFields.filter(key=>Object.hasOwn(record,key)&&(record[key]!=null||key==='last_seen')):
    Object.keys(record).filter(key=>(key!=='observed_imsis'||record.multi_imsi)&&
      !['text','text_recovered','redacted_text','password','can_manage_assignment','can_restart_assignment','can_reinitialize_sim',
      'serving_plmn','assignment_eligible','saved_identifiers','saved_iccid','usim_read_at','registration_reject','vowifi_id',
      'uptime','simtest','bank_read','card_timing','slot_atr','slot_atr_source','slot_atr_at','identity_note','identity_read_at','identity_read','slot_in_use'].includes(key));
  return fields.map(key=>`<div><small>${esc(key==='line_id'&&record.vowifi_id?'Line':(line&&lineLabels[key])||labels[key]||captions[key]||key)}</small><p>${cell(key,record[key],record)}</p></div>`).join('');
}

// The worker can update registration while the line is open.
// Read the latest list and network domain on return to the table.
$('#modal').addEventListener('close',()=>{
  const section=route();
  // Following the inventory link changes the hash before the close event.
  // The destination already loads its own rows on navigation.
  const returning=(section==='banks'&&$('#modal-content [data-bank-card]'))||
    (section==='lines'&&$('#modal-content [data-line-summary]'))||$('#restart-form [role=status]:not(:empty)');
  if(me&&summaryEnabled&&['lines','slots','gateways','banks'].includes(section)&&!$('#modal').open&&returning){
    void listPage(specs[section],++requestSerial).catch(error=>toast(error.message));
  }
});

async function refreshLineStatus(){
  const grid=$('#modal-content [data-line-summary]');
  if(!grid)return;
  const id=grid.dataset.lineSummary;
  const ticket=String(Number(grid.dataset.request||0)+1);
  grid.dataset.request=ticket;
  try{
    const record=await api('lines/'+encodeURIComponent(id),{cache:'no-store'});
    if(!grid.isConnected||!$('#modal').open||ticket!==grid.dataset.request)return;
    grid.innerHTML=lineStatus(record);
    $('#modal-content [data-line-inventory]').innerHTML=detailFields(record,true);
    const cards=$('#modal-content [data-line-cards]');
    if(cards&&cards.dataset.lineCards!==lineCardKey(record)){
      cards.dataset.lineCards=lineCardKey(record);
      cards.innerHTML=lineCardSections(record);
      for(const pane of cards.querySelectorAll('[data-card-diagnostics]'))void showCardDiagnostics(pane);
    }
    await showNetworkDetail(id);
  }catch(error){
    if(grid.isConnected&&ticket===grid.dataset.request){
      grid.textContent=error.message;
      $('#modal-content [data-line-inventory]').replaceChildren();
      $('#modal-content .network-detail')?.remove();
    }
  }
}

function toolkitCheckValue({command,status,value}){
  if(status==='error')return value||'Modem error';
  if(status==='accepted')return 'Test accepted';
  if(status!=='reported')return 'No clear reply';
  if(command==='AT+STKPROF?')return value+' bytes';
  if(command==='AT+CFUN?'){
    const [mode,stk]=value.split(',');
    const states={0:'inactive',6:'enabled',7:'disabled',8:'FETCH disabled'};
    return 'Mode '+mode+(stk?' · STK '+(states[stk]||stk):'');
  }
  if(command==='AT+STKPRO=?'||command==='AT+STKTR=?'){
    const codes=value.split(',');
    return ['37','36'].map((code,index)=>(codes.includes(code)?'✓ ':'– ')+code+
      (index?' Select item':' Set up menu')).join('\n');
  }
  return value;
}

function toolkitProbeView(data){
  const probe=data.probe;
  if(!probe)return '';
  const titles={advertised:'Menu commands reported',partial:'Partial STK results',unknown:'STK support unconfirmed'};
  const title=data.state?'Checking STK support…':titles[probe.verdict]||(data.status?'Check incomplete':'Waiting to check STK support');
  const results=(probe.checks||[]).map(check=>
    `<dt><code>${esc(check.command)}</code></dt><dd>${esc(toolkitCheckValue(check))}</dd>`).join('');
  return `<div class="stk-probe"><div class="stk-title"><strong>G610 · ${esc(title)}</strong>
    ${probe.ready&&!data.state?'<button type="button" data-stk="recheck">Check again</button>':''}</div>
    ${results?`<dl>${results}</dl>`:''}
    ${probe.checked_at?`<small>Checked ${esc(date(probe.checked_at))}</small>`:''}
    <p class="field-hint">Read-only check. The modem settings stay the same. Menu selection is unavailable on G610.</p></div>`;
}

function toolkitView(data){
  const cached=!data.menu&&data.cache_preview;
  const menu=data.menu||cached;
  const pending=menu?.type===0x24;
  const live=Boolean(!cached&&data.prompt&&data.available&&Date.parse(data.expires)>Date.now());
  const canRead=data.available&&!data.state;
  const activity={reading:'Reading modem settings…',queued:'Choice queued…',waiting:'Waiting for the SIM…',
    closing:'Closing session…',menu:live?'Choose a menu item':'Waiting for the session owner or a new menu.'};
  const check={cached:'The modem has a cached menu. Select Read menu to check it against the current SIM.',
    empty:'The modem reported an empty menu. The SIM can still send a menu later.',
    no_reply:'The modem acknowledged the menu query but did not send a menu.',
    unavailable:'The modem did not return a usable menu. The server still checks for a menu from the SIM.'};
  const evidence={removed:'The card removed its menu.',incomplete:'Incomplete SIM exchange. Waiting for a new profile.',
    fetch:'Waiting for the terminal response.',response:'The last SIM request has ended.'};
  const status=data.state&&data.available?activity[data.state]:(data.probe&&data.state?'':data.reason);
  const actions=live?(pending?'<button type="button" data-stk="back">Back</button><button type="button" data-stk="cancel">Cancel request</button>':
    '<button type="button" data-stk="close">Close session</button>'):'';
  const list=menu?`<div class="stk-menu"><div class="stk-title"><strong>${esc(menu.title||'SIM menu')}</strong>
    ${badge(cached?'Modem cache':pending?'Select item':'Main menu')}</div>
    ${cached?'<p class="field-hint">Read only. This menu may belong to a previous SIM. Selection requires confirmation from the current card.</p>':''}
    ${menu.items.map(item=>`<button type="button" data-stk="select" data-item="${esc(item.id)}" ${live&&item.label?'':'disabled'}><span>${esc(item.id)}</span> <bdi>${esc(item.label||'Unnamed item')}</bdi></button>`).join('')}</div>`:
    `<p class="muted">${esc(evidence[data.event]||check[data.menu_check]||(canRead&&!data.status?'No menu observed yet. Select Read menu to check the modem.':'No confirmed menu from the current card.'))}</p>`;
  return `<div class="stk-actions"><button type="button" data-stk="refresh">Refresh</button>
    ${canRead?'<button type="button" class="primary" data-stk="read">Read menu</button>':''}${actions}</div>
    ${canRead?'<p class="field-hint">Read menu temporarily enables external SIM Toolkit control if necessary. Close the session to restore the previous settings.</p>':''}
    ${data.epoch?`<p>SIM Bank IMSI <code>${esc(data.imsi||'—')}</code></p>`:''}
    ${data.imsis?.length?`<p>Multi-IMSI · Previously reported <br>${data.imsis.filter(value=>value!==data.imsi).map(value=>`<code>${esc(value)}</code>`).join(' · ')}</p>`:''}
    ${toolkitProbeView(data)}
    ${!data.probe&&typeof data.enabled==='boolean'?`<p class="field-hint">Last modem reading · External SIM Toolkit control ${data.enabled?'on (+QSTK: 1)':'off (+QSTK: 0)'}${data.checked_at?' · '+esc(date(data.checked_at)):''}</p>`:''}
    ${data.epoch?list:''}
    ${data.at?`<small>Card exchange · ${esc(date(data.at))}</small>`:''}
    <p role="status">${esc(status||'')}</p>
    ${live?'<p class="field-hint">Only the SIM can switch profiles. A choice can activate a paid service or change the IMSI. Check the SIM Bank report after a change.</p>':''}`;
}

const toolkitPanels=new WeakMap();
function closeMainMenu(section){
  const state=toolkitPanels.get(section);
  const data=state?.data;
  // Never send a choice or a terminal response when the user leaves.
  if(!data?.prompt||data.menu?.type!==0x25||state.sending||!me)return;
  state.data=null;
  const body={action:'close',epoch:data.epoch,prompt:data.prompt};
  void api('lines/'+encodeURIComponent(section.dataset.toolkit)+'/toolkit',
    {method:'POST',body:JSON.stringify(body)}).catch(()=>toast('Menu close unconfirmed. The session will expire.'));
}
$('#modal').addEventListener('close',()=>{
  const section=$('#modal-content details[data-toolkit]');
  if(section&&!$('#modal').open)closeMainMenu(section);
});
async function loadToolkit(section,body=null){
  const state=toolkitPanels.get(section)||{ticket:0};
  toolkitPanels.set(section,state);
  if(state.sending)return;
  clearTimeout(state.timer);
  const ticket=++state.ticket;
  const content=section.querySelector('[data-stk-content]');
  const path='lines/'+encodeURIComponent(section.dataset.toolkit)+'/toolkit';
  const active=()=>ticket===state.ticket&&section.isConnected&&section.open&&$('#modal').open;
  let delay=4000;
  try{
    if(body){
      state.sending=true;
      for(const button of content.querySelectorAll('button'))button.disabled=true;
      await api(path,{method:'POST',body:JSON.stringify(body)});
    }
    const data=await api(path,{cache:'no-store'});
    if(!active())return;
    if(data.state||(data.probe&&!data.status))delay=1000;
    const view=toolkitView(data);
    if(body||view!==state.view)content.innerHTML=view;
    state.view=view;
    state.data=data;
  }catch(error){
    if(!active())return;
    state.view=state.data=null;
    content.innerHTML=`<p role="alert">${esc(error.message)}</p><button type="button" data-stk="refresh">Refresh</button>`;
  }finally{
    state.sending=false;
    if(active())state.timer=setTimeout(()=>{if(active())void loadToolkit(section);},delay);
  }
}
document.addEventListener('toggle',event=>{
  const section=event.target;
  if(section.matches?.('details[data-line-trace]')&&section.open){
    for(const pane of section.querySelectorAll('[data-card-diagnostics]'))void showCardDiagnostics(pane);
    return;
  }
  if(!section.matches?.('details[data-toolkit]'))return;
  if(section.open)void loadToolkit(section);
  else{
    const state=toolkitPanels.get(section);
    if(state){
      closeMainMenu(section);
      clearTimeout(state.timer);
      state.view=state.data=null;
      section.querySelector('[data-stk-content]').textContent='Reading card observations…';
    }
  }
},true);
document.addEventListener('click',event=>{
  const button=event.target.closest('button[data-stk]');
  if(!button||button.disabled)return;
  const section=button.closest('[data-toolkit]');
  const action=button.dataset.stk;
  if(action==='refresh')return void loadToolkit(section);
  const data=toolkitPanels.get(section)?.data;
  if(!data)return;
  const body={action,epoch:data.epoch};
  if(action!=='read'&&action!=='recheck')body.prompt=data.prompt;
  if(action==='select'){
    body.item=Number(button.dataset.item);
    const item=data.menu.items.find(i=>i.id===body.item);
    if(!item||!window.confirm(`Select “${item.label}” on this SIM? This can change the IMSI or activate a paid service.`))return;
  }
  void loadToolkit(section,body);
});

function lineCardKey(record){
  return JSON.stringify([record.sim_id,record.sim_source_kind,record.remote_sim_path==='relay_wait_reset']);
}

function lineCardSections(record){
  const atr=record.sim_id?cardDiagnosticsSection(record.sim_id):'';
  const toolkit=summaryEnabled&&record.sim_source_kind!=='software_sim'&&me.role==='admin'&&location.protocol==='https:'?
    `<details class="line-toolkit" data-toolkit="${esc(record.id)}"><summary>SIM Toolkit</summary><div data-stk-content>Reading card observations…</div></details>`:'';
  const trace=me.role==='viewer'?'':cardDiagnosticsSection(record.id,{apdu:true,simId:record.sim_id});
  return toolkit+(atr||trace?`<details class="line-toolkit line-trace" data-line-trace>
    <summary>${trace?'Card diagnostics · ATR, terminal profile and APDU':'Card diagnostics · ATR'}</summary>
    <div class="line-diagnostic-body">${atr}${trace}</div></details>`:'');
}

function lineVoicePanel(record){
  return `<details class="line-toolkit" data-line-voice="${esc(record.id)}" data-voice-device="${esc(record.device_id)}">
    <summary>SIP and voice recordings</summary>
    <div class="line-diagnostic-body">
      <div class="line-section-title"><div data-voice-content aria-live="polite">Reading SIP status…</div>
        <button type="button" class="small" data-voice-refresh>Refresh status</button></div>
      <div data-voice-policy></div>
      <div data-voice-history></div>
    </div>
  </details>`;
}

function renderVoicePolicy(section,path,policy){
  const host=section.querySelector('[data-voice-policy]');
  if(!policy||me?.role!=='admin'||location.protocol!=='https:'){
    host.replaceChildren();
    return;
  }
  // Keep the draft and its original revision when status or history changes.
  const draft=host.querySelector('[data-voice-draft]');
  if(draft){
    if(draft.dataset.voiceDraft!==(policy.revision||'')){
      draft.querySelector('[data-voice-note]').textContent='The saved settings changed. Reload them before you edit this line again.';
      draft.querySelector('[data-voice-save]').disabled=true;
    }
    return;
  }
  const actionOptions={'':'No action',repeat:'Repeat',record:'Record',hangup:'Hang up'};
  const keys=[...'123456789*0#'].map(digit=>
    `<label><strong>${digit}</strong><select data-voice-key="${digit}" aria-label="Key ${digit}">${
      Object.entries(actionOptions).map(([action,label])=>
        `<option value="${action}" ${policy.actions[digit]===action?'selected':''}>${label}</option>`).join('')
    }</select></label>`).join('');
  const prompts=[...new Set([...policy.prompts,policy.prompt].filter(Boolean))];
  const manual='Automatic SIP setup is off. Configure the SIP account and forwarding manually, or enable SIP in Device setup → Device &amp; Auto-provision.';
  const provision=policy.provisioned_at?
    'Last SIP profile download · '+esc(date(policy.provisioned_at,true))+' UTC.':'Waiting for the gateway to download its SIP profile.';
  host.innerHTML=`<fieldset class="line-voice-settings">
    <legend>Incoming calls</legend>
    <div class="line-section-title">
      <label class="setup-checkbox"><input data-voice-enabled type="checkbox" ${policy.enabled?'checked':''}>Enable incoming calls</label>
      ${!policy.sip_provision&&section.dataset.voiceDevice?'<button type="button" data-voice-setup>Device setup</button>':''}
    </div>
    <p class="muted">${policy.sip_provision?provision:manual}</p>
    ${!policy.service_installed?'<p class="operation-note">Install the voice service on the server to receive calls.</p>':''}
    ${!policy.tunnel?'<p class="operation-note">Assign a PPTP account to this gateway in Device VPN.</p>':''}
    <div class="voice-fields">
      <label>Call handling<select data-voice-mode>
        <option value="ivr">Voice menu (IVR)</option><option value="record">Record call</option>
        <option value="reject">Reject call</option></select></label>
      <label data-voice-answer>Time limit (10–3600 s)<input type="number" min="10" max="3600" required
        data-voice-limit value="${esc(policy.max_seconds)}"></label>
    </div>
    <details data-voice-library ${policy.mode==='reject'?'':'open'}>
      <summary>Shared prompts</summary>
      <div class="voice-fields">
        <label>Prompt<select data-voice-prompt>
          <option value="">No prompt</option>${prompts.map(name=>`<option value="${esc(name)}">${esc(name)}</option>`).join('')}
        </select></label>
        <label>Upload a WAV prompt<input data-voice-upload type="file" accept=".wav,audio/wav"></label>
      </div>
      <div class="voice-buttons">
        <audio data-voice-preview controls preload="none" aria-label="Preview the selected prompt" hidden></audio>
        <button type="button" data-voice-delete hidden>Delete prompt</button>
      </div>
      <p class="muted">Mono PCM16 at 8 kHz, up to 2 MiB. Uploads and deletions affect the library immediately.
        Save settings to use a prompt for the voice menu or recording.</p>
    </details>
    <div data-voice-menu>
      <h4>Key actions</h4>
      <div class="voice-keys">${keys}</div>
    </div>
    <p data-voice-disclosure></p>
    <p data-voice-forward class="muted"></p>
    <div class="voice-buttons">
      <button type="button" class="primary" data-voice-save>Save settings</button>
      <button type="button" data-voice-reset>Reload settings</button>
      <span data-voice-note role="status"></span>
    </div>
  </fieldset>`;
  const editor=host.querySelector('fieldset');
  const get=key=>editor.querySelector('[data-voice-'+key+']');
  const enabled=get('enabled'), mode=get('mode'), limit=get('limit'), prompt=get('prompt'), file=get('upload');
  const note=get('note'), refresh=section.querySelector('[data-voice-refresh]');
  mode.value=policy.mode;
  prompt.value=policy.prompt||'';
  function update(){
    const ivr=mode.value==='ivr',reject=mode.value==='reject';
    for(const node of editor.querySelectorAll('[data-voice-answer]'))node.hidden=reject;
    get('menu').hidden=!ivr;
    const player=get('preview');
    player.hidden=!prompt.value;
    get('delete').hidden=!/^prompt-[0-9a-f]{64}\.wav$/.test(prompt.value);
    if(player.hidden)player.removeAttribute('src');
    else{
      const src='/api/v1/'+path+'/prompts/'+encodeURIComponent(prompt.value);
      if(player.getAttribute('src')!==src)player.src=src;
    }
    get('disclosure').textContent=reject?'':ivr?
      'Select a prompt and assign at least one key. Tell callers which key starts recording before they select it.':
      'Recording starts when the call connects and includes the prompt. Obtain any required consent before recording.';
    get('forward').textContent=!policy.sip_provision?'Calls require a PPTP tunnel.':
      (!enabled.checked||reject?'The server will reject calls after you save. The gateway stops forwarding at the next profile download.':
       'Calls use the PPTP tunnel. If you enable forwarding, the gateway starts it at the next profile download.');
  }
  update();
  function markDraft(){
    editor.dataset.voiceDraft=policy.revision||'';
    if(!get('save').disabled)note.textContent='Unsaved changes';
    update();
  }
  editor.addEventListener('input',event=>{if(event.target!==file)markDraft();});
  editor.addEventListener('change',event=>{if(event.target!==file)markDraft();});
  mode.addEventListener('change',()=>{get('library').open=mode.value!=='reject';});
  function pending(busy){
    refresh.disabled=editor.disabled=busy;
  }
  function reportError(error){
    note.textContent=error.message;
    pending(false);
  }
  get('delete').onclick=async()=>{
    const name=prompt.value;
    if(!name||!window.confirm('Delete '+name+' from the shared library for all lines? This cannot be undone.'))return;
    pending(true);
    note.textContent='Deleting prompt…';
    try{
      await api(path+'/prompts/'+encodeURIComponent(name),{method:'DELETE'});
      prompt.remove(prompt.selectedIndex);
      prompt.value=policy.prompt&&policy.prompt!==name?policy.prompt:'';
      update();
      pending(false);
      note.textContent='Prompt deleted from the shared library. Line settings have not been saved.';
    }catch(error){reportError(error);}
  };
  file.addEventListener('change',async()=>{
    const wav=file.files[0];
    if(!wav)return;
    file.value='';
    if(!/\.wav$/i.test(wav.name)||!wav.size||wav.size>2*1024*1024){
      note.textContent='Select a nonempty WAV file of up to 2 MiB.';
      return;
    }
    pending(true);
    note.textContent='Uploading prompt…';
    try{
      const data=await api(path+'/prompts',{method:'POST',headers:{'Content-Type':'audio/wav'},body:wav});
      if(![...prompt.options].some(option=>option.value===data.prompt))prompt.add(new Option(data.prompt,data.prompt));
      prompt.value=data.prompt;
      pending(false);
      markDraft();
      note.textContent='Prompt uploaded. Save settings to use it.';
    }catch(error){reportError(error);}
  });
  const discard=()=>!editor.hasAttribute('data-voice-draft')||window.confirm('Discard unsaved voice settings?');
  get('reset').onclick=()=>{
    if(discard())void loadLineVoice(section,true);
  };
  if(get('setup'))get('setup').onclick=async()=>{
    if(!discard())return;
    try{
      await showDeviceSetup(section.dataset.voiceDevice);
      if($('#modal-content [data-setup-tab="general"]'))selectDeviceSetupPane('general');
    }catch(error){reportError(error);}
  };
  get('save').onclick=async()=>{
    const actions={};
    if(mode.value==='ivr'){
      for(const select of editor.querySelectorAll('[data-voice-key]')){
        if(select.value)actions[select.dataset.voiceKey]=select.value;
      }
      if(!prompt.value||!Object.keys(actions).length){
        note.textContent='Select a prompt and assign at least one key.';
        return;
      }
    }
    const reject=mode.value==='reject';
    if(!reject&&!limit.reportValidity())return;
    const body={enabled:enabled.checked,mode:mode.value,prompt:reject?null:prompt.value||null,actions,
      max_seconds:reject?policy.max_seconds:Number(limit.value),revision:policy.revision};
    pending(true);
    note.textContent='Saving settings…';
    try{
      await api(path,{method:'POST',body:JSON.stringify(body)});
      if(!section.isConnected)return;
      host.replaceChildren();
      refresh.disabled=false;
      toast('Voice settings saved.');
      await loadLineVoice(section);
    }catch(error){reportError(error);}
  };
}

async function loadLineVoice(section,reset=false){
  const content=section.querySelector('[data-voice-content]');
  const button=section.querySelector('[data-voice-refresh]');
  if(button.disabled)return;
  const host=section.querySelector('[data-voice-policy]');
  const history=section.querySelector('[data-voice-history]');
  const editor=host.querySelector('fieldset');
  if(editor)editor.disabled=true;
  button.disabled=true;
  const path='lines/'+encodeURIComponent(section.dataset.lineVoice)+'/voice';
  try{
    const data=await api(path,{cache:'no-store'});
    if(!section.isConnected)return;
    const states={unconfigured:'Not configured',disabled:'Disabled',registered:'Registered',unregistered:'Not registered'};
    const modes={ivr:'IVR',record:'Record',reject:'Reject'};
    const rows=data.items.map(item=>{
      const link=item.recording_id&&me?.role==='admin'&&location.protocol==='https:'?
        `<a href="/api/v1/${esc(path)}/${encodeURIComponent(item.recording_id)}" download>Download WAV</a>`:
        item.recorded?'Recorded':'—';
      return `<tr><td>${date(item.started_at,true)}</td><td>${esc(modes[item.mode])}</td>
        <td>${esc(item.status==='no_ack'?'No ACK':item.status)}</td>
        <td>${item.audio_received===true?'Received':item.audio_received===false?'No audio':'—'}</td>
        <td>${item.gsm_report?'Matched':'—'}</td><td>${link}</td></tr>`;
    }).join('');
    const incoming=data.inbound_enabled?modes[data.mode]:data.policy?.enabled&&data.mode==='reject'?'Reject':'Off';
    const simNote={
      unassigned:'Assign a SIM to this line. A local SIM without a platform assignment cannot receive SIP calls (486).',
      unconfirmed:'The gateway must confirm the assigned SIM before the server can accept a call (486).',
      not_registered:'Waiting for current GSM registration on the assigned SIM (486).',
    }[data.policy?.sim_status];
    content.innerHTML=`<div class="voice-state">
      <span>SIP registration ${badge(data.registration,states[data.registration])}</span>
      <span>Incoming calls <strong>${esc(incoming)}</strong></span>
      <span class="muted">PPTP · ${esc(data.sip_over_pptp)} UDP</span></div>
      ${simNote?'<p class="operation-note">'+esc(simNote)+'</p>':''}`;
    if(reset)host.replaceChildren();
    renderVoicePolicy(section,path,data.policy);
    history.innerHTML='<h4>Recent SIP sessions</h4>'+
      (rows?`<div class="table-wrap"><table aria-label="Recent SIP sessions">
        <thead><tr><th>Start · UTC</th><th>Mode</th><th>Status</th><th>RTP audio</th><th>GSM report</th><th>Recording</th></tr></thead>
        <tbody>${rows}</tbody></table></div>`:'<p class="muted">No visible SIP sessions.</p>');
  }catch(error){
    if([401,403,404].includes(error.status)){
      host.replaceChildren();
      history.replaceChildren();
    }
    content.textContent=error.message;
  }finally{
    if(editor)editor.disabled=false;
    button.disabled=false;
  }
}
document.addEventListener('toggle',event=>{
  if(event.target.matches?.('details[data-line-voice]')&&event.target.open)void loadLineVoice(event.target);
},true);
document.addEventListener('click',event=>{
  const button=event.target.closest('button[data-voice-refresh]');
  if(button)void loadLineVoice(button.closest('[data-line-voice]'));
});

function lineLayout(record,radio,cards){
  return `<div class="line-layout">
    <section class="device-status" data-line-summary="${esc(record.id)}">${lineStatus(record)}</section>
    <details data-line-network class="line-toolkit"><summary>Network details</summary></details>
    ${summaryEnabled?lineVoicePanel(record):''}
    ${radio?lineRadioPanel(record.id):''}
    ${cards}
    <details class="line-toolkit" data-line-identifiers><summary>Gateway and SIM Bank details</summary>
      <div class="detail-grid" data-line-inventory>${detailFields(record,true)}</div>
    </details>
    ${radio?`<details class="line-toolkit" data-gateway-at hidden><summary>Gateway AT activity<span class="line-inline-status" data-at-state></span></summary>
      <p class="muted">Last six gateway commands seen during server checks · UTC. Commands outside these sessions are not visible.</p>
      <p class="muted" data-poll-delays hidden></p>
      <ul></ul></details>`:''}
  </div>`;
}

function slotSummary(r){
  const notice=r.remote_sim_status==='offline'?
    'The SIM Bank slot is offline. Check the bank connection and its VPN if configured. A modem restart cannot reconnect the slot.':
    r.slot_in_use?'This slot is in use. The server waits for card reports and does not reset the SIM to read missing identifiers.':'';
  const atr=r.slot_atr?atrDetails(r.slot_atr,r.slot_atr_source,r.slot_atr_at):
    '<p class="muted">No ATR received for the current slot connection.</p>';
  const result=(!notice||(!r.slot_in_use&&r.identity_read==='interrupted'))&&r.identity_note?'<h3>Card identification</h3><p>'+esc(r.identity_note)+
    '</p><p class="muted">'+esc(date(r.identity_read_at,true))+'</p>'+
    (!notice&&r.identity_read==='interrupted'&&r.presence==='present'&&me.role==='admin'?
      '<p>If the slot is free, select Restart in the slot list to read the current card once.</p>':''):'';
  return (notice?'<p class="operation-note">'+notice+'</p>':'')+cardTimingDetails(r.card_timing)+'<section class="card-diagnostics"><h3>ATR · Answer to reset</h3>'+atr+result+
    '</section><div class="detail-grid">'+detailFields(r,false)+'</div>';
}

const bankBlockers={
  job:'a bank job is queued or running',lease:'the card is reserved',identity:'the bank is reading a card',
  vowifi:'a VoWiFi session uses the card',line:'an assigned line is busy',call:'a call is in progress',
  response:'a card reply is pending',reset:'a card was reset recently',traffic:'recent card traffic'
};
function bankSummary(r){
  const sim=r.registration?.sim,web=r.registration?.radmin,t=r.simtest,online=r.bank_slots_online;
  const remote=online==null?'—':badge(online===r.capacity?'online':online?'starting':'offline',
    online+' / '+r.capacity+' slots online');
  const connected=!r.enabled?badge('','Disabled'):!t?badge('','Setup needed'):
    t.connected?badge('online','Connected'):badge('offline','Offline');
  const item=(name,value,note)=>`<div><small>${name}</small><strong>${value}</strong><small>${esc(note)}</small></div>`;
  return item('SIM Bank',esc(r.reported_model||r.model||'—'),r.reported_firmware||r.firmware||'Firmware unknown')+
    item('RADMIN',connected,web?date(web,true)+' UTC':'No registration')+
    item('Remote SIM',remote,sim?date(sim,true)+' UTC':'No registration')+
    item('Last source IP',esc(r.peer_ip||'—'),r.serial||'');
}
function bankSlotOverview(r){
  const read=r.bank_read,slots=read?.snapshot?.slots||[];
  const known=key=>slots.filter(s=>typeof s.xml[key]==='boolean');
  const count=key=>known(key).length?known(key).filter(s=>s.xml[key]).length:'—';
  const diff=slots.filter(s=>s.differences.length).length;
  const observed=slots.length>0;
  const state=!r.simtest?.enabled?'Set up web login':!read?'Waiting for XML':
    read.result!=='ok'?({denied:'Login rejected',credential_error:'Check login',invalid:'Invalid XML',
      interrupted:'Read interrupted',unavailable:'No response',pending:'Reading'}[read.result]||'Unknown'):
    !read.fresh?'Stale':read.changed?'Update pending':'Received';
  const stat=(label,value)=>`<div><strong>${value}</strong><small>${label}</small></div>`;
  const slotMap=new Map(slots.map(s=>[s.ordinal,s]));
  const canInspect=me.role==='admin'&&location.protocol==='https:';
  const tiles=Array.from({length:Math.min(Number(r.capacity),32)},(_,i)=>{
    const row=slotMap.get(i+1),x=row?.xml;
    const [tone,label]=row?.differences.length?['diff','XML and API differ']:
      x?.present===false?['vacant','Empty']:x?.present===true?['present','SIM present']:['unknown','Unknown'];
    const hint=esc('Slot '+(i+1)+' · '+label+(row?.wire_id?' · ID '+row.wire_id:''));
    return canInspect&&row?`<button type="button" class="${tone}" data-inspect-slot="${i+1}" title="${hint}" aria-label="${hint}">${i+1}</button>`:
      `<span class="${tone}" title="${hint}">${i+1}</span>`;
  });
  return `<div class="uptime-heading"><strong>Slots · ${esc(r.capacity)}</strong>
    <span class="bank-time">${read?(read.sampled_at&&read.result!=='ok'?'Last reading · ':'')+esc(date(read.sampled_at||read.checked_at,true))+' UTC · ':''}${state}</span></div>
    <div class="bank-counts">${stat('SIM present',count('present'))}${stat('Power on',count('power'))}
      ${stat('GSM reported by bank',count('gsm'))}${stat('XML / API differences',observed?diff:'—')}</div>
    ${observed?`<div class="bank-slots">${tiles.join('')}</div>
      <div class="bank-legend"><span class="present">SIM present</span><span class="vacant">Empty</span>
        <span class="diff">Difference</span><span class="unknown">Unknown</span>
        ${canInspect?'Select a slot for diagnostics.':''}</div>`:
      '<p class="field-hint">Slot readings require a verified web login and an available RADMIN connection.</p>'}`;
}
function bankMonitoringPanel(r){
  if(me.role!=='admin'||location.protocol!=='https:')return '';
  return `<form id="simtest-form" data-id="${esc(r.id)}" data-bank="true">
    <div class="modal-actions">
      <button type="submit" value="check">Check now</button>
      <button type="submit" value="activate">Activate once</button>
      <button type="submit" value="cancel">Cancel request</button>
    </div>
    <div data-bank-auto>
      <label class="simtest-switch"><input type="checkbox" name="automatic" role="switch">Auto-enable SIMTEST</label>
      <button type="submit" value="save" class="primary">Save settings</button>
    </div>
    <p class="field-hint" data-bank-warning>Activation can interrupt all slots. OpenGoIP checks twice for the off state and waits for idle cards and lines.</p>
    <p class="error" role="alert"></p></form>`;
}
function updateBankControls(root,r){
  const form=root.querySelector('#simtest-form'),t=r.simtest;
  if(!form)return;
  const ready=t?.enabled&&r.enabled&&t.supported;
  const allow=ready&&!['denied','credential_error'].includes(t.result);
  const check=form.querySelector('[value=check]');
  check.hidden=!allow;
  check.disabled=!t?.connected;
  const once=form.querySelector('[value=activate]');
  once.hidden=!allow||t.automatic||t.activation_requested||t.active!==false||['pending','unconfirmed'].includes(t.outcome);
  once.disabled=!t?.connected||!t.fresh||!['ok','busy'].includes(t.result);
  form.querySelector('[value=cancel]').hidden=!t?.activation_requested;
  const toggle=form.elements.automatic;
  form.querySelector('[data-bank-auto]').hidden=!t?.enabled||(!allow&&!t.automatic)||t.activation_requested;
  form.querySelector('[data-bank-warning]').hidden=!ready;
  form.querySelector('.modal-actions').hidden=!allow&&!t?.activation_requested;
  if(!form.dirty)toggle.checked=Boolean(t?.automatic);
  form.querySelector('[value=save]').disabled=toggle.checked===Boolean(t?.automatic);
}
function bankCard(r){
  const admin=me.role==='admin';
  return `<article class="bank-card" data-bank-card="${esc(r.id)}">
    <header class="bank-toolbar">
      ${deviceDetailActions(r)}
      <span data-bank-updated role="status">Refreshing…</span>
    </header>
    <div class="bank-summary" data-bank-summary>${bankSummary(r)}</div>
    <section class="device-status" data-bank-slots>${bankSlotOverview(r)}</section>
    <div class="bank-monitoring">
      ${simtestPanel(r)}
      ${admin&&location.protocol==='https:'?resourcePanel(true):''}
    </div>
    <details class="device-status bank-comparison"><summary>Slot comparison · XML and Remote SIM</summary>
      <div data-xml-snapshot>${statusPanel(r)}</div></details>
    ${slotHistoryPanel(r)}${systemLogPanel(r)}
    <details class="device-status bank-inventory"><summary>Device information</summary>
      <div class="detail-grid" data-bank-inventory>${bankInventory(r)}</div>
      ${admin?`<div class="device-detail-actions"><button type="button" data-op="delete" data-id="${esc(r.id)}">Delete SIM Bank</button></div>`:''}
    </details>
  </article>`;
}
function bankInventory(r){
  const fields=['name','serial','model','firmware','reported_serial','reported_model','reported_firmware',
    'hardware_reported_at','capacity','host','group_id','enabled','created_at','id'];
  const info=Object.fromEntries(fields.filter(k=>r[k]!=null&&r[k]!=='').map(k=>[k,r[k]]));
  return detailFields(info,false);
}
function updateBankCard(root,r){
  const update=(selector,html)=>{
    const panel=root.querySelector(selector);
    if(panel.contentKey===html)return;
    const scroll=panel.querySelector('.table-wrap');
    const focused=panel.contains(document.activeElement)?document.activeElement.dataset.inspectSlot:null;
    panel.innerHTML=html;
    panel.contentKey=html;
    const table=panel.querySelector('.table-wrap');
    if(scroll&&table){table.scrollTop=scroll.scrollTop;table.scrollLeft=scroll.scrollLeft;}
    if(focused)panel.querySelector('[data-inspect-slot="'+focused+'"]')?.focus({preventScroll:true});
  };
  update('[data-bank-summary]',bankSummary(r));
  update('[data-bank-slots]',bankSlotOverview(r));
  update('[data-bank-inventory]',bankInventory(r));
  update('[data-simtest]',simtestReadings(r));
  update('[data-xml-snapshot]',statusPanel(r));
  updateBankControls(root,r);
  const history=root.querySelector('[data-slot-history]');
  if(history?.open)void history.reload();
}
async function refreshBankCard(root){
  const current=()=>root.isConnected&&$('#modal').open&&root.dataset.bankCard===id&&root.serial===serial;
  const id=root.dataset.bankCard,serial=root.serial=(root.serial||0)+1;
  const stamp=root.querySelector('[data-bank-updated]');
  try{
    const r=await api('devices/'+encodeURIComponent(id),{cache:'no-store'});
    if(!current()||r.id!==id)return;
    updateBankCard(root,r);
    const index=currentRows.findIndex(x=>x.id===id);
    if(index>=0)currentRows[index]=r;
    stamp.textContent='Updated '+date(new Date(),true)+' UTC';
  }catch{
    if(current())stamp.textContent='Refresh failed · showing previous readings';
  }
}
function bindBankCard(root,r){
  updateBankControls(root,r);
  const form=root.querySelector('#simtest-form');
  form?.elements.automatic.addEventListener('change',()=>{
    form.dirty=true;
    form.querySelector('[value=save]').disabled=false;
  });
  root.addEventListener('click',e=>{
    const slot=e.target.closest('[data-inspect-slot]')?.dataset.inspectSlot;
    if(!slot)return;
    const history=root.querySelector('[data-slot-history]');
    history.dataset.slot=slot;
    history.dataset.event='';
    if(history.open)void history.reload(true);
    else history.open=true;
    history.scrollIntoView({block:'nearest'});
  });
  void refreshBankCard(root);
}

function deviceDetailActions(record){
  const id=esc(record.id);
  const gateway=record.kind==='gateway';
  const admin=summaryEnabled&&me.role==='admin';
  return `<div class="device-detail-actions">
    ${admin?`<button type="button" data-open-device-setup="${id}">Device setup</button>
      <button type="button" data-hardware-settings="${id}">Hardware profile</button>
      <a href="#connections?device_id=${encodeURIComponent(record.id)}" data-close>Connection log</a>`:''}
    <a href="#${gateway?'lines':'slots?device_id='+encodeURIComponent(record.id)}" data-close>Open ${gateway?'lines':'slots'} in the inventory →</a>
    ${admin&&gateway?`<button type="button" data-op="delete" data-id="${id}">Delete ${gateway?'gateway':'SIM Bank'}</button>`:''}
  </div>`;
}

function hasBinaryMessage(item){
  return item.vowifi_id&&(
    ['sms_report','sim_data','wap_push','unsupported_encoding'].includes(item.status)||
    item.status?.startsWith('ota_')||
    (item.direction==='outgoing'&&item.text?.startsWith('OTA SMS · Proof of receipt'))
  );
}

function mmsPanel(mms,path){
  if(!mms)return '';
  const saved=mms.allowed_origin,ready=saved&&saved===mms.origin;
  const files=(mms.attachments||[]).map(file=>`
    <li><a href="/api/v1/${esc(path)}/attachments/${Number(file.part)}" download>${esc(file.name)}</a>
      <span class="muted">${esc(file.content_type)} · ${Number(file.size).toLocaleString('en')} bytes</span></li>`).join('');
  return `<section class="device-status mms-panel"><h3>${mms.location||files?'MMS':'WAP Push'}</h3>
    ${mms.note?`<p>${esc(mms.note)}</p>`:''}
    ${files?`<p>Retrieved · ${esc(date(mms.retrieved_at,true))} UTC</p>
      <ul>${files}</ul><p class="muted">Check the sender before you open a file.</p>`:''}
    ${mms.location?`<p class="muted">Notification location · Treat this link as private</p>
      <code>${esc(mms.location)}</code>`:''}
    ${mms.origin?`<details ${!files&&!ready?'open':''}><summary>Operator settings for this SIM</summary>
      <p>Verify the MMSC address with the operator. A message can contain a false address.</p>
      <label>Allowed MMSC origin<input type="url" autocomplete="off" maxlength="300" data-mmsc-origin
        placeholder="https://mmsc.example" value="${esc(saved)}"></label>
      <p class="muted">Use the scheme, host and optional port. Clear this field and save to disable retrieval.</p>
      <button type="button" data-mms-action="mmsc">Save origin</button></details>
      ${files?'':`<p>${ready?'The server will contact the operator. Data charges can apply.':'Save the matching operator origin to enable retrieval.'}
      ${mms.origin.startsWith('http:')?'This operator link uses unencrypted HTTP.':''}</p>
      <button type="button" data-mms-action="retrieve" ${ready?'':'disabled'}>Retrieve MMS</button>`}`:''}
    <p role="status" data-mms-status></p></section>`;
}

function packetPanel(result,path){
  const blocks=result.packets.map(({label,size,hex},i)=>`<div class="packet-block">
    <div class="head-actions"><strong>${esc(label)} · ${Number(size)} bytes</strong>
      <button type="button" data-packet-copy="${i}">Copy HEX</button>
      <button type="button" data-packet-save="${i}">Save .bin</button></div>
    <pre class="detail-text">${esc(hex.match(/.{1,2}/g)?.join(' ')||'')}</pre></div>`).join('');
  return mmsPanel(result.mms,path)+`<section class="device-status"><h3>IMS packets</h3>
    ${blocks?`<p class="muted">Archived bytes in HEX. Protected data stays encrypted. A prepared reply does not confirm delivery.</p>${blocks}`:
    '<p>No packet bytes were retained for this message.</p>'}</section>`;
}

function packetBytes(hex){
  return Uint8Array.from(hex.match(/../g)||[],value=>parseInt(value,16));
}

function saveMessageFile(blob,name){
  const link=document.createElement('a');
  link.href=URL.createObjectURL(blob);
  link.download=name;
  link.click();
  setTimeout(()=>URL.revokeObjectURL(link.href),30000);
}

async function loadPackets(panel,id){
  const path='messages/'+encodeURIComponent(id);
  panel.textContent='Reading archived packets…';
  let result;
  try{result=await api(path+'/binary');}
  catch(error){panel.textContent=error.message;return;}
  if(!panel.isConnected)return;
  panel.innerHTML=packetPanel(result,path);
  panel.querySelectorAll('[data-packet-copy]').forEach(button=>button.onclick=async()=>{
    try{await navigator.clipboard.writeText(result.packets[button.dataset.packetCopy].hex);toast('HEX copied.');}
    catch{toast('Select and copy the HEX text.');}
  });
  panel.querySelectorAll('[data-packet-save]').forEach(button=>button.onclick=()=>{
    const i=Number(button.dataset.packetSave);
    const blob=new Blob([packetBytes(result.packets[i].hex)],{type:'application/octet-stream'});
    saveMessageFile(blob,'ims-'+id+'-'+(i+1)+'.bin');
  });
  panel.querySelectorAll('a[download]').forEach((link,i)=>link.onclick=async event=>{
    event.preventDefault();
    const file=result.mms.attachments[i];
    try{
      const response=await fetch(link.href,{mode:'same-origin',redirect:'error',cache:'no-store'});
      if(response.status===401){showLogin();return;}
      if(!response.ok||response.headers.get('Content-Type')!=='application/octet-stream')throw Error();
      const blob=await response.blob();
      if(blob.size!==file.size)throw Error();
      if(panel.isConnected)saveMessageFile(blob,file.name);
    }catch{toast('Could not download the complete attachment. Reopen this message and try again.');}
  });
  const input=panel.querySelector('[data-mmsc-origin]');
  if(!input)return;
  const buttons=panel.querySelectorAll('[data-mms-action]');
  const status=panel.querySelector('[data-mms-status]');
  const saved=result.mms.allowed_origin;
  const update=()=>buttons.forEach(b=>{
    b.disabled=b.dataset.mmsAction==='retrieve'?
      !saved||saved!==result.mms.origin||input.value.trim()!==saved:input.value.trim()===saved;
  });
  input.oninput=update;
  update();
  buttons.forEach(button=>button.onclick=async()=>{
    const action=button.dataset.mmsAction,configure=action==='mmsc';
    const body=configure?{origin:input.value.trim(),previous_origin:saved}:{origin:saved};
    buttons.forEach(b=>b.disabled=true);
    input.disabled=true;
    status.textContent=configure?'Saving…':'Retrieving MMS…';
    try{
      await api(path+'/'+action,{method:'POST',body:JSON.stringify(body)});
      if(panel.isConnected)await loadPackets(panel,id);
    }catch(error){status.textContent=error.message;input.disabled=false;update();}
  });
}

function detail(id){
  const s=specs[route()],r=currentRows.find(x=>x.id===id);
  if(!r)return;
  const line=s.table==='lines'&&summaryEnabled;
  const title=line?entityName('devices',r.device_id)+' · Line '+linePosition(r):r.name||r.label||s.title;
  const radio=line&&me.role==='admin'&&location.protocol==='https:';
  let diagnostics='';
  if(s.table==='slots'&&summaryEnabled&&me.role!=='viewer'){
    modal(entityName('devices',r.device_id)+' · Slot '+r.ordinal,
      '<div data-slot-summary="'+esc(id)+'">'+slotSummary(r)+'</div>');
    return;
  }
  if(s===specs.gateways&&summaryEnabled)diagnostics=uptimePanel(r);
  const bank=s.table==='devices'&&summaryEnabled&&r.kind==='simbank';
  if(s.table==='devices'&&summaryEnabled&&!bank){
    diagnostics=`<section class="device-status" data-serving-lines="${esc(id)}" hidden></section>`+systemLogPanel(r)+diagnostics+
      `<div data-xml-snapshot>${statusPanel(r)}</div>`+simtestPanel(r);
  }
  if(s.table==='sims')diagnostics=cardDiagnosticsSection(id);
  if(s.table==='lines'){
    diagnostics=`<div data-line-cards="${esc(lineCardKey(r))}">${lineCardSections(r)}</div>`;
  }
  if(s.table==='bindings'){
    diagnostics=cardDiagnosticsSection(r.sim_id);
    if(r.desired_state==='bound'&&me.role!=='viewer'){
      diagnostics+=cardDiagnosticsSection(r.line_id,{apdu:true,simId:r.sim_id});
    }
  }
  if(line){
    modal(title,lineLayout(r,radio,diagnostics));
    if(radio)void loadLineRadio($('#modal-content [data-line-radio]'));
    return;
  }
  modal(title,bank?bankCard(r):`${diagnostics}<div class="detail-grid" ${r.kind==='gateway'?`data-gateway-details="${esc(id)}"`:''}>${detailFields(r,false)}</div>${r.text?`<pre class="detail-text">${esc(r.text)}</pre>`:''}${r.redacted_text?`<pre class="detail-text">${esc(r.redacted_text)}</pre>`:''}${s.table==='bindings'?`<div class="modal-actions binding-actions">${recordActions(s,r).map(action=>`<button type="button" data-op="${action.operation}" data-id="${esc(r.id)}">${action.label}</button>`).join('')}</div>`:''}${s.table==='devices'?deviceDetailActions(r):''}`);
  if(s.table==='messages'&&summaryEnabled&&me.role==='admin'&&location.protocol==='https:'&&hasBinaryMessage(r)){
    const panel=document.createElement('div');
    $('#modal-content .modal-body').append(panel);
    void loadPackets(panel,id);
  }
  const historyPanel=$('#modal-content [data-slot-history]');
  if(historyPanel)bindSlotHistory(historyPanel);
  if(bank)bindBankCard($('#modal-content [data-bank-card]'),r);
  else if(r.kind==='gateway')void refreshServingLines();
  const logs=$('#modal-content [data-system-log]');
  if(logs){
    const monitor=$('#modal-content [data-resource-action]');
    if(monitor){
      monitor.addEventListener('click',()=>void resourceAction(monitor,logs));
      const resume=$('#modal-content [data-resource-retry]');
      resume.addEventListener('click',()=>void resourceAction(resume,logs));
      void refreshSystemLog(logs);
    }
    logs.addEventListener('toggle',()=>void refreshSystemLog(logs));
  }
}
async function serverPage(s){const data=await api('server');$('#content').innerHTML=pageHead(s)+notice()+`<div class="settings-layout"><section class="panel"><div class="panel-title"><h2>Platform settings</h2></div><form id="settings-form" class="settings-form"><label>Portal name<input name="portal_name" value="${esc(data.settings.portal_name)}" required ${me.role==='admin'?'':'disabled'}></label><label>Time zone<input name="timezone" value="${esc(data.settings.timezone)}" ${me.role==='admin'?'':'disabled'}></label>${summaryEnabled?'<p class="field-hint">The time zone sets the timestamps for Telegram SMS, status reports and alerts.</p>':''}<label>Retention policy, days<input name="retention_days" type="number" min="1" max="3650" value="${esc(data.settings.retention_days)}" ${me.role==='admin'?'':'disabled'}></label><p class="field-hint">${summaryEnabled?'Daily cleanup removes eligible integration events and deliveries after this period. The IMS log uses this period only if the server administrator enables IMS cleanup. SMS, jobs and audit records are kept.':'This development server saves the value without running cleanup.'}</p>${me.role==='admin'?'<button class="primary" type="submit">Save settings</button>':''}</form></section><section class="panel"><div class="panel-title"><h2>Component status</h2></div>${[['Portal and API','Running'],['Database',esc(data.database)+' · schema v'+esc(data.schema_version)],['Native devices',summaryEnabled?'See Device connections':'Not connected'],['Worker jobs',data.worker_mode==='simulation'?'Manual simulation':'Not connected'],['Inbound SIP / RTP','Optional · See GoIP lines']].map(([name,value])=>`<div class="module-row"><span>${name}</span><span class="badge">${value}</span></div>`).join('')}<div class="module-row"><div>Inventory export<small>Excludes passwords, sessions, and message content from SMS.</small></div>${me.role==='admin'?'<button data-action="export">Download JSON</button>':''}</div></section></div>`;}
document.addEventListener('click',async e=>{const button=e.target.closest('button,a');if(!button)return;try{if(button.hasAttribute('data-close')){$('#modal').close();return;}if(button.dataset.setupTab){
    selectDeviceSetupPane(button.dataset.setupTab);return;
  }if(button.dataset.openDeviceSetup){
    await showDeviceSetup(button.dataset.openDeviceSetup);return;
  }if(button.dataset.hardwareSettings){
    await showHardwareProfile(button.dataset.hardwareSettings);return;
  }if(button.dataset.nativeProfile){
    newNativeProfile(button.dataset.nativeProfile);return;
  }if(button.hasAttribute('data-eye')){
    await toggleCredential(button);return;
  }if(button.hasAttribute('data-copy-provision')){
    await navigator.clipboard.writeText(button.closest('form').querySelector('[data-provision-url]').value);
    toast('Provision Server URL copied.');return;
  }if(['restart-line','restart-slot','restart-device'].includes(button.dataset.op)){
    const target=currentRows.find(item=>item.id===button.dataset.id);
    if(target)restartDialog(target,specs[route()].table);
    return;
  }if(button.dataset.op==='remote-web'){
    await openRemoteWeb(button.dataset.id);
    if(route()==='remotes')await load();
    return;
  }if(button.dataset.op==='read-device-info'){
    await openRemoteWeb(button.dataset.id,'device-info');return;
  }if(button.dataset.op==='remote-revoke'){
    await api('remotes/'+encodeURIComponent(button.dataset.id)+'/revoke',{method:'POST',body:'{}'});
    await load();toast('Remote session closed.');return;
  }if(route()==='bindings'&&['replace','retry','discard'].includes(button.dataset.op)){
    if(button.dataset.op!=='discard'&&!await refreshAssignmentChoices({includeLines:button.dataset.op==='replace'}))return;
    const record=currentRows.find(item=>item.id===button.dataset.id);
    if(record)bindingDialog(record,button.dataset.op);
    return;
  }if(button.dataset.op==='delete'){
    const record=currentRows.find(item=>item.id===button.dataset.id);
    if(!record)return;
    modal(record.kind==='simbank'?'Delete SIM Bank':'Delete gateway',
      `<p>Delete <strong>${esc(record.name)}</strong> from OpenGoIP?</p>
      <p>${record.kind==='simbank'?'This removes its slots and saved connections.':
        'This removes its lines, their call history and the saved connections.'}</p>
      <form id="action-form" data-id="${esc(record.id)}" data-op="delete">
        <p id="form-error" class="error" role="alert"></p>
        <div class="modal-actions"><button type="button" data-close>Cancel</button><button class="primary">Delete</button></div>
      </form>`);
    return;
  }if(button.dataset.revokeRegistration){
    const {revokeRegistration:id,protocol,line}=button.dataset;
    const form=button.closest('form');
    button.disabled=true;
    try{
      await api('devices/'+encodeURIComponent(id)+'/registration',{method:'DELETE',body:JSON.stringify({protocol,line:Number(line)})});
      await refreshDeviceSetupPane(form,id,Number(line));
      toast('Credentials revoked.');
    }finally{button.disabled=false;}
    return;
  }if(button.dataset.action==='refresh'){await load();return;}if(button.dataset.action==='create'){
    if(route()==='bindings'&&!await refreshAssignmentChoices())return;
    if(['messages','ussd'].includes(route()))await serviceLines();
    if(summaryEnabled&&route()==='ussd'){
      const ticket=requestSerial;
      const {items}=await api('lines?limit=500');
      if(ticket!==requestSerial||route()!=='ussd')return;
      cache.lines=Object.fromEntries(items.map(line=>[line.id,line]));
    }
    createForm();return;
  }if(button.hasAttribute('data-dial-test')){
    const ticket=requestSerial;
    const {items}=await api('lines?limit=500');
    if(ticket!==requestSerial||route()!=='calls')return;
    cache.lines=Object.fromEntries(items.map(line=>[line.id,line]));
    await serviceLines();
    if(ticket===requestSerial)showDialTest();return;
  }if(button.dataset.ussdRefresh){await showUssd(button.dataset.ussdRefresh);return;}
  if(button.hasAttribute('data-card-diagnostics-refresh')){
    await Promise.all([showCardDiagnostics(button.closest('[data-card-diagnostics]')),refreshLineStatus()]);return;
  }
  if(button.dataset.callDetail){await showCall(button.dataset.callDetail);return;}
  if(button.dataset.callCancel){
    await api('sim-activity-runs/'+encodeURIComponent(button.dataset.callCancel)+'/cancel',{method:'POST',body:'{}'});
    await showCall(button.dataset.callCancel);return;
  }
  if(button.dataset.detail){
    if(route()==='ussd'&&summaryEnabled&&me.role!=='viewer'){await showUssd(button.dataset.detail);return;}
    detail(button.dataset.detail);
    await Promise.all([route()==='lines'&&summaryEnabled?refreshLineStatus():showNetworkDetail(button.dataset.detail),
      ...Array.from(document.querySelectorAll('#modal-content [data-card-diagnostics]'),showCardDiagnostics)]);return;
  }if(button.dataset.wire){const r=currentRows.find(x=>x.id===button.dataset.wire);modal('Line identifier',`<form id="wire-form" data-id="${r.id}"><label>Wire ID<input name="wire_id" value="${esc(r.wire_id)}" required maxlength="64"></label><p class="field-hint">Enter the actual identifier from the SMS/GoIP, settings, not the table row number.</p><p id="form-error" class="error"></p><div class="modal-actions"><button class="primary">Save</button></div></form>`);return;}if(button.dataset.page){offset=Math.max(0,offset+(button.dataset.page==='next'?50:-50));await load();return;}if(button.dataset.op){const s=specs[route()],r=currentRows.find(x=>x.id===button.dataset.id);modal('Confirm action',`<p>Object: <strong>${esc(r.name||r.label||r.id)}</strong></p><p>Action: ${esc({release:'request release of SIM',cancel:'cancel the job before dispatch',enable:'enable the inventory record',disable:'disable the inventory record',config_backup:'create a configuration backup job'}[button.dataset.op])}.</p><form id="action-form" data-id="${r.id}" data-op="${button.dataset.op}" data-generation="${r.generation||0}"><p id="form-error" class="error"></p><div class="modal-actions"><button type="button" data-close>Cancel</button><button class="primary">Confirm</button></div></form>`);return;}if(button.dataset.action==='export'){const data=await api('export'),a=document.createElement('a');a.href=URL.createObjectURL(new Blob([JSON.stringify(data,null,2)],{type:'application/json'}));a.download='goip-catalog.json';a.click();setTimeout(()=>URL.revokeObjectURL(a.href),1000);return;}if(button.dataset.action==='bulk'){const ids=[...document.querySelectorAll('.row-select:checked')].map(x=>x.value);if(!ids.length){toast('Select devices first.');return;}modal('Bulk restart',`<p>Separate jobs will be created for ${ids.length} devices:</p><ul>${ids.map(id=>`<li>${esc(entityName('devices',id))}</li>`).join('')}</ul><p class="field-hint">Jobs will remain pending until a device adapter is available.</p><form id="bulk-form" data-ids="${ids.join(',')}"><div id="bulk-results"></div><div class="modal-actions"><button type="button" data-close>Cancel</button><button class="primary">Create jobs</button></div></form>`);}}catch(error){toast(error.message);}});
document.addEventListener('submit',async e=>{e.preventDefault();const form=e.target;if(form.closest('.noc')||form.id==='softsim-form'||form.id==='pptp-password-source'||form.id.startsWith('subscription-')||form.id.startsWith('integration-'))return;
if(form.id==='system-log-form'){
  const action=e.submitter?.value;
  if(action)await systemLogAction(form,action);
  return;
}
if(form.id==='boot-evidence'){
  const cause=e.submitter?.value==='clear'?'unknown':classifyGatewayLog(form.querySelector('[data-log]').value).cause;
  if(!cause)return;
  const body={boot_at:form.elements.boot_at.value,cause};
  const buttons=form.querySelectorAll('button');
  buttons.forEach(b=>b.disabled=true);
  try{
    await api('devices/'+encodeURIComponent(form.dataset.id)+'/uptime',{method:'POST',body:JSON.stringify(body)});
    form.reset();
    if(form.isConnected&&$('#modal').open){$('#modal').close();await load();}
    toast(cause==='unknown'?'Reboot cause cleared.':'Probable reboot cause saved.');
  }catch(error){form.querySelector('[role=alert]').textContent=error.message;}
  finally{buttons.forEach(b=>b.disabled=false);}
  return;
}
if(form.id==='simtest-form'||form.id==='uptime-form'||form.id==='web-login-form'){
  const action=e.submitter?.value||(form.id==='simtest-form'?'save':'on');
  const bank=form.dataset.bank==='true';
  const bankLogin=bank&&form.id==='web-login-form';
  const uptime=!bank&&form.id!=='simtest-form'&&action!=='save';
  if(bankLogin&&action==='on'&&form.elements.password.hidden)return;
  if(bankLogin&&action==='off'&&!window.confirm('Remove this login, stop bank monitoring and delete stored slot diagnostics?'))return;
  if(bank&&action==='activate'&&!window.confirm('Request one SIMTEST activation within two minutes? Activation can interrupt every slot on this bank.'))return;
  if(action==='off'&&uptime&&!window.confirm('Remove the saved web login and stop all checks that use it?'))return;
  const data=new FormData(form),error=form.querySelector('[role=alert]');
  error.textContent='';
  const body=action==='off'?{enabled:false}:action==='check'?{check:true}:uptime?{enabled:true}:{automatic:data.has('automatic')};
  if(bankLogin&&action==='on')delete body.automatic;
  if(bank&&(action==='activate'||action==='cancel')){
    delete body.automatic;
    body.activate=action==='activate';
  }
  if(action==='on'&&form.elements.namedItem('automatic'))body.simtest_automatic=data.has('automatic');
  if((action==='on'||action==='save')&&(data.get('username')||data.get('password'))){
    if(!data.get('username')||!data.get('password')){
      error.textContent='Enter both web login fields.';return;
    }
    body.username=data.get('username');body.password=data.get('password');
  }
  if(action==='on'&&!body.username&&!Object.hasOwn(body,'simtest_automatic')){
    error.textContent='Enter both web login fields to change the login.';return;
  }
  const buttons=form.querySelectorAll('button');
  buttons.forEach(b=>b.disabled=true);
  try{
    await api('devices/'+encodeURIComponent(form.dataset.id)+(uptime?'/uptime':'/simtest'),{method:'POST',body:JSON.stringify(body)});
    if(bank&&!bankLogin){
      if(action==='save'){form.dirty=false;}
      toast(({save:'SIMTEST settings saved.',check:'Firmware, SIMTEST and slot checks requested.',
        activate:'One activation requested. Waiting for confirmation.',cancel:'Activation request canceled.'})[action]);
      const root=form.closest('[data-bank-card]');
      if(root&&root.isConnected&&$('#modal').open){
        await refreshBankCard(root);
        setTimeout(()=>{if(root.isConnected&&$('#modal').open)void refreshBankCard(root);},3000);
      }
      return;
    }
    if(action==='check'){toast('SIMTEST check requested.');return;}
    form.reset();
    if(form.isConnected&&$('#modal').open){
      $('#modal').close();
      await load();
    }
    if(bankLogin)toast(action==='off'?'Bank web login removed.':'Web login saved. Waiting for bank status over RADMIN.');
    else if(form.id==='web-login-form')toast(action==='off'?'Gateway checks off. Web login removed.':'Web login saved. Waiting for gateway status over RADMIN.');
    else if(uptime)toast('Monitoring settings saved.');
    else toast(action==='off'?'SIMTEST monitoring stopped.':'SIMTEST settings saved.');
  }catch(e){error.textContent=e.message;}
  finally{
    buttons.forEach(b=>b.disabled=false);
    const root=form.closest('[data-bank-card]');
    const row=currentRows.find(r=>r.id===form.dataset.id);
    if(root&&row)updateBankControls(root,row);
  }
  return;
}
if(form.id==='restart-form'){
  const submit=form.querySelector('[type=submit]');
  if(!submit||submit.disabled)return;
  submit.disabled=true;
  const status=form.querySelector('[role=status]');
  status.textContent='Requesting a restart…';
  form.querySelector('[data-close]').textContent='Close';
  try{
    const body=form.dataset.resource==='slots'?{confirm:true,read_identifiers:true}:{confirm:true};
    const method=form.elements.restart_method;
    if(method){
      method.disabled=true;
      if(method.value==='sim')body.reinitialize_sim=true;
    }
    const result=await api(form.dataset.resource+'/'+encodeURIComponent(form.dataset.id)+'/restart',
      {method:'POST',body:JSON.stringify(body)});
    if(form.isConnected&&$('#modal').open)await watchRestart(form,result.job_id);
  }catch(error){
    status.className='error';
    status.textContent=error.status?error.message:'No response. Check Jobs before you try again.';
    submit.remove();
  }
  return;
}
if(form.id==='ussd-menu-form'){
  const action=e.submitter?.value||'reply';
  const body={action,step_id:Number(form.dataset.step)};
  if(action==='reply')body.command=form.elements.command.value;
  const buttons=form.querySelectorAll('[type=submit]');
  buttons.forEach(button=>button.disabled=true);
  try{
    if(form.dataset.wifiId)await imsRequest({id:form.dataset.wifiId,generation:Number(form.dataset.generation)},{...body,id:form.dataset.id});
    else await api('ussd/'+encodeURIComponent(form.dataset.id)+'/actions',{method:'POST',body:JSON.stringify(body)});
    await showUssd(form.dataset.id);
  }catch(error){form.querySelector('#form-error').textContent=error.message;}
  finally{buttons.forEach(button=>button.disabled=false);}
  return;
}
if(form.id==='binding-form'){
  const submit=form.querySelector('button.primary');
  submit.disabled=true;
  try{
    const body={action:form.dataset.op,expected_generation:Number(form.dataset.generation),
      ...Object.fromEntries(new FormData(form))};
    await api('bindings/'+encodeURIComponent(form.dataset.id)+'/actions',{method:'POST',body:JSON.stringify(body)});
    $('#modal').close();
    await load();
    toast(body.action==='discard'?'Assignment removed.':'Assignment saved.');
  }catch(error){
    form.querySelector('#form-error').textContent=error.message;
  }finally{
    submit.disabled=false;
  }
  return;
}
if(form.id==='traffic-filters'){
  const query=new URLSearchParams(location.hash.split('?')[1]||'');
  const line=form.elements.line_id.value;
  if(line)query.set('line_id',line);else query.delete('line_id');
  const hash='#'+route()+(query.size?'?'+query:'');
  if(location.hash===hash)await load();else location.hash=hash;
  return;
}if(form.id==='connection-filters'){
  const query=new URLSearchParams([...new FormData(form)].filter(([,value])=>value));
  const hash='#connections'+(query.size?'?'+query:'');
  if(location.hash===hash)await load();else location.hash=hash;
  return;
}if(form.id==='network-filters'){Object.assign(networkFilters,Object.fromEntries(new FormData(form)));await networkPanel(requestSerial);return;}const submit=form.querySelector('[type=submit],button.primary');if(submit)submit.disabled=true;try{const data=Object.fromEntries(new FormData(form));if(form.id==='login-form'){const result=await api('login',{method:'POST',body:JSON.stringify(data)});csrf=result.csrf;me=await api('me');await loadFeatures();$('#login').hidden=true;$('#workspace').hidden=false;await load();return;}if(form.id==='entity-form'&&['calls','messages','ussd'].includes(route())&&data.line_id?.startsWith('wifi:')){
      const line=cache.ims?.[data.line_id];
      if(!line?.online)throw new Error('Refresh the list and select a registered VoWiFi line.');
      const action={messages:'sms',ussd:'ussd',calls:'dial'}[route()];
      delete data.line_id;
      if(action==='sms'){
        if(data.smsc===line.smsc)delete data.smsc;
        if(data.gateway===(line.sms_gateway||''))delete data.gateway;
      }
      if(action==='dial')data.duration_seconds=Number(data.duration_seconds);
      const {id}=await imsRequest(line,{...data,action});
      $('#modal').close();await load();
      if(action==='ussd')await showUssd(id);
      else toast(action==='sms'?'SMS queued. Check Outbox for the result.':'Dial request queued.');
      return;
    }if(form.hasAttribute('data-dial-form')){
      await api('calls',{method:'POST',body:JSON.stringify({...data,duration_seconds:Number(data.duration_seconds)})});
      $('#modal').close();await load();toast('Dial request queued.');return;
    }if(form.id==='entity-form'&&route()==='bindings'&&data.line_id==='vowifi'){
      await api('vowifi-lines',{method:'POST',body:JSON.stringify({action:'bind',sim_id:data.sim_id,services:true,...imsEquipmentInput(form)})});
      $('#modal').close();
      if(location.hash!=='#bindings')location.hash='#bindings';
      else await load();
      toast('VoWiFi line created. Check IMS status in VoWiFi lines.');return;
    }if(form.hasAttribute('data-ussd-request')){
      const {id}=await api('ussd',{method:'POST',body:JSON.stringify(data)});
      await load();await showUssd(id);return;
    }
    if(form.id==='entity-form'&&route()==='messages'&&'ttl_minutes' in data)data.ttl_minutes=Number(data.ttl_minutes);
    if(form.dataset.hardwareProfile||form.dataset.newNativeProfile){
      const id=form.dataset.hardwareProfile||form.dataset.newNativeProfile;
      const values={model:data.model,firmware:data.firmware,profile_id:data.profile_id||null};
      if(form.dataset.newNativeProfile){
        const capabilities=new FormData(form).getAll('capability');
        if(!capabilities.length)throw Error('Select at least one operation tested on this firmware');
        const pcscOnly=capabilities.length===1&&capabilities[0]==='pcsc.t0';
        if(capabilities.includes('pcsc.t0'))capabilities.push('sim.bind');
        const device=pcscOnly&&await api('devices/'+encodeURIComponent(id));
        const automatic=device&&device.provision_profile&&!device.pcsc_profile_id&&
          (!device.profile_id||goip1Profiles.includes(device.profile_id))&&
          values.model===device.model&&values.firmware===device.firmware;
        const model=automatic&&device.model.toLowerCase()==='goip'?'GoIP-'+device.capacity:values.model;
        const {items}=await api('device-profiles?limit=500');
        const previous=items.filter(item=>item.code==='native-sms-utf8');
        const revision=1+Math.max(0,...previous.map(item=>item.revision));
        const profile=await api('device-profiles',{method:'POST',body:JSON.stringify({
          model,firmware:values.firmware,code:'native-sms-utf8',revision,
          device_kind:'gateway',evidence_kind:'hardware',evidence_ref:data.evidence_ref,capabilities,
        })});
        if(automatic){
          await showHardwareProfile(id);
          toast('PC/SC test saved. Check the automatic profile selection.');return;
        }
        values.profile_id=profile.id;
      }
      await api('devices/'+encodeURIComponent(id),{method:'PATCH',body:JSON.stringify(values)});
      await load();await showHardwareProfile(id);toast('Hardware profile saved.');return;
    }if(form.dataset.gatewayId){
      const {gatewayId:id,protocol}=form.dataset;
      const body={...data,source_ip:data.source_ip.trim()||null,protocol,line:protocol==='sms'?Number(data.line):0};
      if(protocol==='sms'&&body.line===0){
        body.lines=[...form.querySelectorAll('[data-sms-line]')].map(field=>Number(field.dataset.smsLine));
        delete body.line;
      }
      for(const input of form.querySelectorAll('[data-credential]')){
        if(revealedDeviceInputs.has(input))body[input.name]='';
      }
      if(protocol==='sim'){
        body.base_id=Number(data.base_id);
        const keyToggle=form.querySelector('[data-use-cipher]');
        body.transport=keyToggle.dataset.network+(keyToggle.checked?'_rc4':'');
      }
      await api('devices/'+encodeURIComponent(id)+'/registration',{method:'POST',body:JSON.stringify(body)});
      for(const input of form.querySelectorAll('[data-credential],[data-revealed]'))input.value='';
      await refreshDeviceSetupPane(form,id,body.lines?.[0]??body.line);
      toast(body.lines?`SMS settings saved for ${body.lines.length} ${body.lines.length===1?'line':'lines'}.`:'Credentials saved.');return;
    }if(form.dataset.devicePreferences){
      const id=form.dataset.devicePreferences;
      const provision=form.elements.publish?.checked?{
        profile:data.profile,refresh_seconds:Number(data.refresh_seconds),source_ip:data.source_ip.trim()||null,
        services:new FormData(form).getAll('services'),gateway_defaults:Boolean(form.elements.setup_gateway_defaults?.checked),
        sip:Boolean(form.elements.setup_sip?.checked),
      }:null;
      await api('devices/'+encodeURIComponent(id)+'/setup',{
        method:'PATCH',body:JSON.stringify({serial:data.serial.trim(),provision}),
      });
      await refreshDeviceSetupPane(form,id,0);toast('Device settings saved.');return;
    }if(form.querySelector('[data-enable-setup]:checked')){
      const setup=deviceSetupRequest(form,data);
      const inventory=Object.fromEntries(Object.entries(data).filter(([name])=>!name.startsWith('setup_')));
      inventory.capacity=Number(inventory.capacity);
      inventory.name=inventory.name.trim()||setup.radmin?.wire_id||String(setup.sim?.base_id??setup.sms?.[0]?.wire_id??'')||inventory.serial.trim();
      const result=await api('devices',{method:'POST',body:JSON.stringify({...inventory,setup})});
      for(const input of form.querySelectorAll('[data-credential],[data-revealed]'))input.value='';
      await load();
      await showDeviceSetup(result.id);
      toast('Device setup saved.');return;
    }if(form.id==='entity-form'){const s=specs[route()];for(const [key,type] of fields[s.table])if(type==='number')data[key]=Number(data[key]);const result=await api(s.table,{method:'POST',body:JSON.stringify(data)});$('#modal').close();toast(result.job_id?'Request recorded. Check the job for its current status.':'Saved.');await load();}else if(form.id==='settings-form'){await api('settings',{method:'PATCH',body:JSON.stringify(data)});toast('Settings saved.');}else if(form.id==='wire-form'){await api('lines/'+form.dataset.id,{method:'PATCH',body:JSON.stringify(data)});$('#modal').close();await load();}else if(form.id==='action-form'){await api(specs[route()].table+'/'+form.dataset.id+'/actions',{method:'POST',body:JSON.stringify({
        action:form.dataset.op,...(form.dataset.op==='release'?{expected_generation:Number(form.dataset.generation)}:{}),
      })});$('#modal').close();await load();toast(form.dataset.op==='delete'?'Device deleted.':'Action recorded.');}else if(form.id==='bulk-form'){const results=[];for(const id of form.dataset.ids.split(',')){try{const r=await api('devices/'+id+'/actions',{method:'POST',body:JSON.stringify({action:'reboot'})});results.push(entityName('devices',id)+': job '+r.job_id.slice(0,10));}catch(error){results.push(entityName('devices',id)+': '+error.message);}}$('#bulk-results').innerHTML='<pre class="detail-text">'+esc(results.join('\n'))+'</pre>';if(submit)submit.hidden=true;}}catch(error){const target=form.querySelector('#form-error,[data-setup-error]')||$('#login-error');if(target)target.textContent=error.message;else toast(error.message);}finally{if(submit)submit.disabled=false;}});
document.addEventListener('input',e=>{
  if(e.target.matches('[data-sms-base]'))updateSmsPreview(e.target);
  const counter=e.target.form?.querySelector('[data-message-length]');
  if(counter&&e.target.name==='text'){
    const bytes=new TextEncoder().encode(e.target.value).length;
    counter.textContent=bytes+' / 3000 bytes';
    if(cache.ims?.[e.target.form.elements.line_id?.value]&&e.target.value){
      counter.textContent+=' · '+imsSmsLength(e.target.value);
    }
    e.target.setCustomValidity(bytes>3000?'Use 3000 bytes or fewer.':'');
  }
  if(e.target.id==='search'){search=e.target.value;offset=0;clearTimeout(window.searchTimer);window.searchTimer=setTimeout(async()=>{await listPage(specs[route()]);const input=$('#search');if(input){input.focus();input.setSelectionRange(input.value.length,input.value.length);}},300);}});
document.addEventListener('change',e=>{
  if(e.target.id==='select-all')document.querySelectorAll('.row-select').forEach(x=>x.checked=e.target.checked);
  if(e.target.matches('[data-enable-setup],[data-setup-service],[name="setup_gateway_defaults"],[data-sms-auto],[name="kind"],[name="capacity"],#entity-form [data-use-cipher]')){
    const form=e.target.closest('#entity-form');
    if(form)syncDeviceSetup(form);
  }
});
$('#mobile-menu').onclick=()=>$('.sidebar').classList.toggle('open');
$('#logout').onclick=async()=>{try{await api('logout',{method:'POST',body:'{}'});}finally{showLogin();}};
window.addEventListener('hashchange',()=>{offset=0;search='';$('.sidebar').classList.remove('open');load();});
(async()=>{try{me=await api('me');csrf=me.csrf;await loadFeatures();$('#workspace').hidden=false;await load();}catch{showLogin();}})();
