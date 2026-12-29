import { useState, type ReactNode } from 'react';
import { geoEquirectangular, geoPath } from 'd3-geo';
import { feature } from 'topojson-client';
import type { GeometryCollection, Topology } from 'topojson-specification';
import world from 'world-atlas/countries-110m.json';

import type { Country } from './types';

export const mapProjection=geoEquirectangular().scale(71).translate([250,124]).precision(0.6);
const path=geoPath(mapProjection);
const atlas=world as Topology<{land:GeometryCollection;countries:GeometryCollection<{name:string}>}>;
export const landPath=path(feature(atlas,atlas.objects.land))||'';
const countries=feature(atlas,atlas.objects.countries).features;
const borders=countries.map(shape=>path(shape)).join('');
const shapes=new Map(countries.map(shape=>[String(shape.properties?.name),shape]));
const points=new Map(COUNTRY_POINTS);
// E.212 directory labels that differ from the Natural Earth names.
const names:Record<string,string>={
  'Bosnia and Herzegovina':'Bosnia and Herz.', 'Czech Republic':'Czechia', Turkiye:'Turkey',
  'North Macedonia':'Macedonia', 'Dominican Republic':'Dominican Rep.', 'East Timor':'Timor-Leste',
  'Solomon Islands':'Solomon Is.', 'Ivory Coast':"Côte d'Ivoire", 'Central African Republic':'Central African Rep.',
  'Equatorial Guinea':'Eq. Guinea','Democratic Republic of Congo':'Dem. Rep. Congo','South Sudan':'S. Sudan',
  'Falkland Islands':'Falkland Is.', 'Faroe Islands':'Faeroe Is.', 'Saint Pierre and Miquelon':'St. Pierre and Miquelon',
  'Antigua and Barbuda':'Antigua and Barb.', 'British Virgin Islands':'British Virgin Is.', 'Cayman Islands':'Cayman Is.',
  'Saint Kitts and Nevis':'St. Kitts and Nevis', 'Saint Vincent and the Grenadines':'St. Vin. and Gren.',
  Hongkong:'Hong Kong', 'Wallis and Futuna':'Wallis and Futuna Is.', 'French Polynesia':'Fr. Polynesia',
  'Cook Islands':'Cook Is.', 'Marshall Islands':'Marshall Is.', 'Cape Verde':'Cabo Verde',
  'Sao Tome and Principe':'São Tomé and Principe', 'Northern Mariana Islands (United States of America)':'N. Mariana Is.',
  'United States Virgin Islands (United States of America)':'U.S. Virgin Is.', 'Guam (United States of America)':'Guam',
  'American Samoa (United States of America)':'American Samoa', Curacao:'Curaçao',
};

function geometry(row:Country) {
  const name=row.country&&(names[row.country]||row.country);
  const area=name?shapes.get(name):null;
  const point=name?points.get(name):null;
  const position=area?path.centroid(area):point?mapProjection(point):null;
  const size=area?Math.sqrt(path.area(area)):0;
  return {row,position,size,d:area?path(area):null,
    tone:row.serving?(row.physical+row.software?'both':'visited'):'home',
    hint:(row.country||'Unknown country')+' · '+row.physical+' SIM · '+row.software+' SoftSIM · '+row.serving+' registered lines'};
}

export function CountryMap({countries,children}:{countries?:Country[];children:ReactNode}) {
  const [sites,setSites]=useState(false);
  const [focus,setFocus]=useState('');
  if(!countries)return children;
  const entries=countries.map(geometry);
  const selected=entries.find(item=>item.row.country===focus&&item.position);
  const [x,y]=selected?.position||[250,110];
  const zoom=selected?Math.max(1.35,Math.min(12,75/Math.max(1,selected.size))):1;
  const inventory=countries.reduce((sum,row)=>sum+row.physical+row.software,0);
  const homes=countries.filter(r=>r.country&&r.physical+r.software).length;
  return <>
    <div className="network-layers" role="group" aria-label="Map content">
      <button type="button" aria-pressed={!sites} onClick={()=>setSites(false)}>SIM countries · {homes}</button>
      <button type="button" aria-pressed={sites} onClick={()=>setSites(true)}>Sites and cells</button>
    </div>
    {sites?children:<>
      <div className="country-map">
        <svg viewBox="24 4 452 212" role="img" aria-label="Home networks of SIM subscriptions and serving networks of registered GoIP lines">
          <g transform={'translate(250 110) scale('+zoom+') translate('+(-x)+' '+(-y)+')'}>
            <path vectorEffect="non-scaling-stroke" d={borders}/>
            {entries.map(({row,position,d,tone,size,hint})=>position&&
              <g key={row.country} className={tone+(selected&&selected.row!==row?' dim':'')}
                onClick={()=>setFocus(selected?.row===row?'':row.country||'')}>
                <title>{hint}</title>
                {d&&<path d={d} vectorEffect="non-scaling-stroke"/>}
                {size*zoom<14&&<circle cx={position[0]} cy={position[1]} r={3.5/zoom} strokeWidth={1/zoom}/>}
              </g>)}
          </g>
        </svg>
        {selected&&<button type="button" className="country-reset" onClick={()=>setFocus('')}>World view</button>}
      </div>
      <div className="country-key">
        <span className="home">Home</span><span className="visited">Serving</span><span className="both">Both</span>
        <strong>{inventory} subscriptions</strong>
      </div>
      <div className="country-list" tabIndex={0} role="region" aria-label="Subscriptions by home country and lines by serving country">
        <div className="country-heading"><span>Country</span><span>SIM</span><span>SoftSIM</span><span>Serving</span></div>
        {entries.map(({row,position,tone,hint})=>
          <button type="button" key={row.country||'-'} aria-pressed={selected?.row===row} disabled={!position}
            onClick={()=>setFocus(selected?.row===row?'':row.country||'')} title={hint} aria-label={hint}>
            <span className={row.country?tone:'unresolved'}>{row.country||'Unknown'}</span>
            {[row.physical,row.software,row.serving].map((n,i)=><b key={i} className={n?'':'no-count'}>{n||'–'}</b>)}
          </button>)}
        {!countries.length&&<p className="noc-empty">No subscriptions or registered lines in this scope.</p>}
      </div>
    </>}
  </>;
}
