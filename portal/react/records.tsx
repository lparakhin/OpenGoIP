import { createRoot } from 'react-dom/client';

type Action = { label:string; operation:string };
type Packet = {attached:boolean|null;active:boolean|null;checked:string|null};
type RecordRow = {id:string;name?:string;actions:Action[];values:unknown[];forwardFailed?:boolean;
  packet?:Packet;
  bank?:{state:string;label:string};
  roaming?:{name:string;tooltip:string;stale:boolean}|null};
type Column = {name:string;title:string};
type Props = {
  columns:Column[]; rows:RecordRow[]; selection:boolean;
  format:(key:string,value:unknown)=>string; statuses:Record<string,string>;
};

const states = new Set(['status','transport_state','gsm_state','gateway_sim_state','presence','desired_state','observed_state','binding_state','registration_state','delivery_state','direction']);
const tones:Record<string,string> = Object.fromEntries([
  ...['online','sent','delivered','running','bound','registered','registered_home','registered_roaming','present','recent_registration'].map(key=>[key,'good']),
  ...['waiting_adapter','queued','claimed','dispatching','release_requested','awaiting_confirmation','observation_stale','registration_expired'].map(key=>[key,'warn']),
  ...['failed','offline','different_sim','card_unavailable','not_registered'].map(key=>[key,'bad']),
]);

function PacketStatus({attached,active,checked}:Packet) {
  return <div className="line-packet">
    <span className={'badge'+(attached?' good':'')}>GPRS {attached==null?'unknown':attached?'attached':'detached'}</span>
    <span className={'badge'+(active&&attached!==false?' good':'')} title={checked?'Last PDP check · '+checked:'No current PDP report'}>
      PDP {attached===false?'unavailable':active==null?'unknown':active?'active':'inactive'}
    </span>
  </div>;
}

function Records({columns,rows,selection,format,statuses}:Props) {
  return <table>
    <thead><tr>{selection&&<th><input type="checkbox" id="select-all" aria-label="Select all"/></th>}
      {columns.map(col=><th key={col.name} scope="col">{col.title}</th>)}<th scope="col">Actions</th></tr></thead>
    <tbody>{rows.map(row=><tr key={row.id}
      className={row.values[columns.findIndex(column=>column.name==='presence')]==='present'?'slot-present':undefined}>
      {selection&&<td><input type="checkbox" className="row-select" value={row.id} aria-label={'Select '+(row.name||row.id)}/></td>}
      {columns.map((column,index)=>{
        const value=row.values[index], key=column.name;
        const cell=key==='pdp_addresses'?
          row.packet?.active&&row.packet.attached!==false&&Array.isArray(value)&&value.length?
            <div className="line-addresses">{value.map(ip=><code key={ip}>{ip}</code>)}
              {row.packet.checked&&<small>Checked · {row.packet.checked}</small>}</div>:'—':
          key==='enabled'?<span className={'badge '+(value?'good':'')}>{value?'Yes':'No'}</span>:
          key==='gateway_sim_state'&&row.bank?<div className="line-packet">
            <span className={'badge '+(tones[String(value)]||'')}>GoIP · {statuses[String(value)]||format(key,value)}</span>
            <span className={'badge '+(tones[row.bank.state]||'')}>Slot · {row.bank.label}</span>
          </div>:
          states.has(key)?<span className={'badge '+(tones[String(value)]||'')}>{statuses[String(value)]||format(key,value)}</span>:
          format(key,value);
        return <td key={key} title={typeof value==='string'?value:undefined}>
          {index===0?<button type="button" className="name" data-detail={row.id}>{cell}</button>:cell}
          {key==='gsm_state'&&row.packet&&<PacketStatus {...row.packet}/>}
          {key==='status'&&row.forwardFailed&&<> <span className="badge bad">Telegram queue failed</span></>}
          {key==='serving_operator'&&row.roaming&&<> <span
            className={'badge network-r'+(row.roaming.stale?' network-stale':'')}
            aria-label={row.roaming.name} title={row.roaming.tooltip}>R</span></>}
        </td>;
      })}
      <td><div className="row-actions"><button type="button" data-detail={row.id}>Open</button>
        {row.actions.map(action=>action.operation==='wire'?<button type="button" key={action.operation} data-wire={row.id}>{action.label}</button>:
          <button type="button" key={action.operation} data-op={action.operation} data-id={row.id}>{action.label}</button>)}
      </div></td>
    </tr>)}</tbody>
  </table>;
}

export function mountRecords(target:HTMLElement,props:Props) {
  const root=createRoot(target);
  root.render(<Records {...props}/>);
  return Object.assign(()=>root.unmount(), {
    update:(rows:RecordRow[])=>root.render(<Records {...props} rows={rows}/>),
  });
}
