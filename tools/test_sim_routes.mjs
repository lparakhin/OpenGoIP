import assert from 'node:assert/strict';
import { join } from 'node:path';
import { mkdir } from 'node:fs/promises';

export async function checkSimRoutes(context,portal){
  const page=await context.newPage({viewport:{width:1920,height:1080}});
  const errors=[];
  page.on('pageerror',error=>errors.push(error.message));
  page.setDefaultTimeout(7500);
  let large=false;
  await page.route('**/api/v1/dashboards/summary?*',async route=>{
    const incoming=await route.fetch();
    const snapshot=await incoming.json();
    const bank={source:'dbl_sim_bank',source_id:'bank',source_label:'SMB32LAB21060001'};
    const line={...snapshot.lines[0],...bank,enabled:true,observed_at:snapshot.as_of,desired:'bound',binding:'matching',
      status:'registered_home',freshness:'fresh',roaming_badge:null,home_operator:'MTS',serving_operator:'MTS',
      packet_attached:true,pdp_active:true,signal:{value:22,unit:'RSSI'}};
    const hardware=(slot,ordinal,extra={})=>({...line,id:'route-'+slot,gateway:'GOIP4M2LAB20011111',
      bank_slot:slot,channel:9010100+ordinal,ordinal,...extra});
    snapshot.lines=large?Array.from({length:32},(_,i)=>hardware(32-i,32-i)): [
      hardware(25,3,{home_operator:'du',serving_operator:'LUXGSM',roaming_badge:'current',status:'registered_roaming'}),
      hardware(null,1,{source:'software_sim',source_id:'soft',source_label:'Lab profiles',sim_label:'MTX'}),
      hardware(17,2,{packet_attached:false,pdp_active:false}),
      hardware(2,1,{gateway:'GOIP1E1-LAB-02',channel:9011101,home_operator:'MegaFon',serving_operator:'MegaFon RUS'}),
      hardware(1,1,{gateway:'1M2RM-LAB-01',channel:9011301}),
      hardware(null,4,{id:'empty',desired:null,binding:'unbound',source:null,source_id:null,source_label:null,
        sim_label:null,status:'not_registered',home_operator:null,serving_operator:null,serving_plmn:null,
        packet_attached:false,pdp_active:false})
    ];
    snapshot.vowifi_lines=large?[]:[{...bank,id:'virtual',name:'VoWiFi line 1',state:'failed',
      assigned:true,home_operator:'MTN',bank_slot:18}];
    await route.fulfill({response:incoming,json:snapshot});
  });
  await page.goto(portal);
  const routes=page.locator('.flow-list');
  const rows=routes.locator('button.flow-path');
  await rows.nth(6).waitFor();
  assert.equal(await rows.count(),7);
  assert.deepEqual(await rows.locator('.flow-node:nth-child(2) strong').allTextContents(),
    ['Slot 1','Slot 2','Slot 17','Slot 18','Slot 25','MTX','No SIM']);
  assert.deepEqual(await rows.locator('.flow-node:first-child strong').allTextContents(),
    [...Array(5).fill('SIM Bank'),'SoftSIM','Unassigned']);
  assert.equal(await rows.nth(4).locator('.noc-r.current').count(),1);
  assert.equal(await rows.nth(3).locator('.noc-packet-badges').count(),0);
  for(const [width,height] of [[1920,1080],[1366,768],[390,844],[320,680]]){
    await page.setViewportSize({width,height});
    await page.evaluate(()=>document.fonts.ready);
    const dims=await routes.evaluate(list=>[list.scrollWidth-list.clientWidth,list.scrollHeight-list.clientHeight]);
    assert.ok(dims[0]<=1,'Horizontal overflow '+width+' '+dims);
    if(width>=1366)assert.ok(dims[1]<=1,'Hidden routes '+width+' '+dims);
    const out=process.env.GOIP_TEST_NOC_ARTIFACTS;
    if(out){
      await mkdir(out,{recursive:true});
      await page.locator('.panel-topology').screenshot({path:join(out,'routes-'+width+'.png')});
    }
  }
  large=true;
  await page.setViewportSize({width:1920,height:1080});
  await page.getByRole('button',{name:'Refresh',exact:true}).click();
  await rows.nth(31).waitFor();
  await rows.nth(31).scrollIntoViewIfNeeded();
  assert.match(await rows.nth(31).textContent(),/Slot 32/);
  assert.ok(await routes.evaluate(list=>list.scrollTop>0));
  assert.deepEqual(errors,[]);
  await page.close();
}
