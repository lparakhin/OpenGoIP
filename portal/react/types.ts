export type User = { id: string; username: string; role: 'admin'|'operator'|'viewer' };
export type Api = <T>(path: string, options?: RequestInit) => Promise<T>;
export type Filters = Record<string, string>;
export type Point = {time: string; submitted: number|null; received: number|null; failed: number|null};
export type ReportPoint = {time:string; login:number|null; logout:number|null; reset:number|null};
export type Metric = {
  metric_id: string; title: string; unit: string; value: number|null; numerator: number|null;
  denominator: number|null; sample_count: number|null; unknown_count: number; previous: number|null;
  definition: string; coverage: string|null; detail: string|null; reason: string|null; dataset: string;
  status: string; as_of: string;
};
export type Line = {
  id: string; ordinal: number; gateway: string; device_id: string; enabled: boolean;
  status: string; freshness: string; roaming_badge: 'current'|'stale'|null; policy_blocked: boolean;
  roaming_detail?:{kind:'packet';domain:'PS'|'EPS';source:string;observed_at:string}|{kind:'plmn';basis:'imsi_plmn'|'equivalent_home_plmn';modem:string;source:string|null}|null;
  roaming_source:string|null; roaming_domain:string|null; packet_attached:boolean|null; pdp_active:boolean|null;
  source: string|null; source_id: string|null; source_label: string|null; binding: string; desired: string|null; observed: string|null;
  remote_sim_path: string|null; slot_last_seen: string|null;
  sim_label: string|null; home_plmn: string|null; serving_plmn: string|null; home_operator: string|null;
  serving_operator: string|null; home_confidence: string; rat: string|null; observed_at: string|null;
  observed_source: string|null; roaming_observed_at: string|null; signal: {value: number|null; unit: string; bound?:string}|null;
  channel:number|null; bank_slot:number|null; reports?:Partial<Record<'login'|'logout'|'reset',number>>;
  cell: {value_hex: string; bits: number}|null; lac: {hex:string}|null; tac: {hex:string}|null;
};
// Wallboards receive an alias, assignment and state only.
export type VirtualLine = {
  name:string; state:string; assigned:boolean; id?:string; source?:string|null; source_id?:string|null; source_label?:string|null;
  bank_slot?:number|null; home_operator?:string|null; expires_at?:string|null; updated_at?:string;
};
export type Gateway = { id:string; name:string; site_id:string|null; state:string; observed_at:string|null; transports:Record<string,string>;
  uptime_seconds:number|null; uptime_at:string|null; uptime_fresh:boolean; boot_at:string|null };
export type Service = {label:string;status:string;tone:'good'|'warn'|'neutral';detail?:string|null;transport?:string;online?:number;total?:number};
export type Site = { id:string; name:string; country:string; longitude:number|null; latitude:number|null; location_source:string|null };
export type Incident = {
  id:string; line_id:string|null; gateway:string; ordinal:number|null; title:string; severity:'warning'|'critical';
  affected_gateways?:number; affected_lines?:number;
  reported_at:string|null; acknowledged:boolean; suppressed:boolean; suppressed_until:string|null;
  suppression_reason:string|null;
};
export type CellEstimate = {
  line_id:string; gateway:string; ordinal:number; device_id:string; status:string;
  cell_domain?:string; observed_at?:string; checked_at?:string; plmn?:string|null; rat?:string; area?:number; cell?:number;
  latitude?:number|null; longitude?:number|null; accuracy_m?:number|null; operator?:string; manual?:boolean;
};
export type Country = {country:string|null;physical:number;software:number;serving:number};
export type Snapshot = {
  countries?:Country[];
  cell_locations?:{enabled:boolean;items:CellEstimate[]};
  snapshot_id:string; as_of:string; window:{from:string;to:string;mode:'live'|'history'}; effective_scope:string;
  domain:string; applied_filters:Filters; options?:Record<string,[string,string][]>; metrics:Metric[]; series:Point[];
  sms:{submitted:number;segments:number;reported:number;delivered:number;last:string|null;pending:number;received:number|null;failed:number|null};
  sites:Site[]; gateways:Gateway[]; vowifi_lines:VirtualLine[]|null; lines:Line[]; incidents:Incident[];
  source_summary:{type:string;total:number;enabled:number;ready:number;connected_slots?:number}[];
  connected_slots?:{bank:string;wire_id:number;home_operator:string|null;presence:string;power:string;identity_read:string|null;last_seen:string|null}[];
  balances:{currency:string;health:string;count:number}[]; activity:{kind:string;state:string;count:number}[];
  queue_counts:Record<string,number>;
  services:Service[];
  events:{time:string;gateway:string;ordinal:number;line_id:string;kind:string;count:number}[];
  gateway_reports:ReportPoint[];
};
export type PanelId = 'traffic'|'map'|'network'|'matrix'|'topology'|'incidents'|'sources'|'queue'|'services'|'events'|'reports'|'vowifi';
export type PanelSetting = {id:PanelId; width:'normal'|'wide'};
export type Settings = {
  panels:PanelSetting[]; theme:'dark'|'light'|'system'; start_page:string; refresh:number;
  rotation:number; timezone:string; filters?:Filters; period?:string; domain?:string;
};
export type Layout = {id:string;name:string;shared:boolean;revision:number;settings:Settings;builtin?:boolean;owned?:boolean};
export type Inspect = (dataset:string, item?:string, title?:string, state?:string) => void;

export const panelTitles:Record<PanelId,string> = {
  vowifi:'VoWiFi lines',traffic:'SMS activity',map:'Gateway sites',network:'Registration',matrix:'Gateway line matrix',topology:'Lines and SIM routes',
  incidents:'Incidents',sources:'SIM providers',queue:'SMS queue',services:'Services',events:'Network events',reports:'Remote SIM reports',
};
export const providerNames:Record<string,string> = {
  gateway_local:'Gateway local',dbl_sim_bank:'SIM Bank',pcsc_reader:'PC/SC',software_sim:'SoftSIM',
};
export const transportNames:Record<string,string> = {sms:'SMS Server',sim:'Remote SIM',radmin:'RADMIN'};
export function registrationStatus(line:Line) {
  if(!line.enabled)return 'disabled';
  return line.freshness==='fresh'?line.status:line.freshness==='stale'?'stale':'unknown';
}

export function registrationLabel(state:string) {
  return state==='registered_home'?'Registered':label(state);
}

export function label(value:string|null|undefined) {
  if (!value) return 'Unknown';
  const text=value.replace(/[_.]/g,' ');
  return text[0].toUpperCase()+text.slice(1);
}
export function time(value:string|null, zone:string, showDate=false, showSeconds=false) {
  if (!value) return 'Unavailable';
  return new Intl.DateTimeFormat('en-GB',{timeZone:zone,hour:'2-digit',minute:'2-digit',
    ...(showSeconds?{second:'2-digit'}:{}),...(showDate?{day:'2-digit',month:'short'}:{})}).format(new Date(value));
}
