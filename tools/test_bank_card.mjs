import assert from 'node:assert/strict';
import { mkdir } from 'node:fs/promises';
import { join } from 'node:path';

// Use a separate tab. All device observations and submitted settings stay in this fixture.
export async function checkBankCard(context,portal){
  const page=await context.newPage();
  page.setDefaultTimeout(7500);
  const errors=[];
  page.on('pageerror',error=>errors.push(error.message));
  const stamp=new Date(Date.now()-9000).toISOString();
  const bank={kind:'simbank',name:'Lab SIM Bank 32',capacity:32,bank_slots_online:32,id:'bankfixture',serial:'SMB32-LAB-01',enabled:true,
    model:'SMBT-32',firmware:'SMBT32-1.01-4-10-OGIP003',transport_state:'unknown',peer_ip:'10.243.84.11',
    registration:{sim:stamp,radmin:stamp},simtest:{enabled:true,supported:true,connected:true,active:false,automatic:true,
      result:'busy',fresh:true,observed_at:stamp,checked_at:stamp,due_at:new Date(Date.now()+1000).toISOString(),
      blocked_reason:'lease',blocked_slot:3},
    bank_read:{checked_at:stamp,fresh:true,result:'ok',snapshot:{slots:Array.from({length:32},(_,i)=>({
      ordinal:i+1,wire_id:101+i,xml:{present:i<7,power:true,gsm:i<2},api:{present:i<7,power:true},
      differences:i===5?['identity']:[],matches:i<7?{imsi:true,iccid:i!==5}:{},api_at:stamp
    }))}}};
  const writes=[];
  const setup={kind:'simbank',credential_store_ready:true,web_login_saved:true,capacity:32,serial:bank.serial,
    items:[{protocol:'radmin',line:0}],sim:[]};
  const source='**/api/v1/devices/bankfixture';
  await page.route('**/api/v1/devices?**',route=>route.fulfill({json:{items:[bank],total:1,offset:0,limit:50}}));
  await page.route(source,route=>route.fulfill({json:bank}));
  await page.route(source+'/setup',route=>route.fulfill({json:setup}));
  await page.route(source+'/slot-diagnostics',route=>route.fulfill({json:{
    slots:[{ordinal:3,wire_id:103,sample:{fields:{l_ol:'1'},at:stamp}}],events:[]}}));
  const resources={supported:true,enabled:true,state:'scheduled',
    sample:{cpu_percent:2.5,free_kib:23860,total_kib:27340,at:stamp,fresh:true}};
  await page.route(source+'/system-log',route=>route.fulfill({json:{resources,pinned:true,web_login_available:true}}));
  await page.route(source+'/simtest',route=>{
    const body=route.request().postDataJSON();
    writes.push(body);
    if('automatic' in body)Object.assign(bank.simtest,{automatic:body.automatic,result:'ok',blocked_reason:null,blocked_slot:null});
    if('activate' in body)bank.simtest.activation_requested=body.activate;
    return route.fulfill({json:{ok:true}});
  });
  await page.goto(new URL('#banks',portal).href);
  await page.getByText(bank.name,{exact:true}).first().click();
  const card=page.locator('[data-bank-card]');
  await card.getByText(/Slot 3 · the card is reserved/).waitFor();
  await card.getByText('2.5%',{exact:true}).waitFor();
  assert.equal(await card.locator('input[type=password]:visible').count(),0);
  for(const [width,height] of [[1440,1000],[390,844]]){
    await page.setViewportSize({width,height});
    const out=process.env.GOIP_TEST_NOC_ARTIFACTS;
    if(out){
      await mkdir(out,{recursive:true});
      await page.screenshot({path:join(out,'bank-'+width+'.png')});
    }
    const extra=await card.evaluate(x=>x.scrollWidth-x.clientWidth);
    assert.ok(extra<=1,'Bank overflow '+extra);
  }
  const styles=await card.locator('.bank-slots').evaluate(grid=>['present','vacant','diff'].map(
    name=>getComputedStyle(grid.querySelector('.'+name)).backgroundColor));
  assert.equal(new Set(styles).size,3);
  await page.setViewportSize({width:1440,height:1000});
  await card.locator('[data-inspect-slot="3"]').click();
  await card.getByText('s3_gsm',{exact:true}).waitFor();
  const automatic=card.getByRole('switch');
  await automatic.uncheck();
  bank.peer_ip='10.243.84.12';
  bank.bank_slots_online=31;
  bank.simtest.blocked_slot=9;
  await card.getByText('10.243.84.12',{exact:true}).waitFor({timeout:14500});
  await card.getByText('31 / 32 slots online',{exact:true}).waitFor();
  assert.equal(await automatic.isChecked(),false);
  assert.equal(await card.locator('[data-slot-filter]').inputValue(),'3');
  await card.getByText(/Slot 9 · the card is reserved/).waitFor();
  await card.getByRole('button',{name:'Save settings'}).click();
  await card.getByText('Activate once',{exact:true}).waitFor();
  assert.deepEqual(writes.at(-1),{automatic:false});
  page.once('dialog',d=>d.accept());
  await card.getByText('Activate once',{exact:true}).click();
  await card.getByText('Cancel request',{exact:true}).waitFor();
  assert.deepEqual(writes.at(-1),{activate:true});
  await card.getByText('Cancel request',{exact:true}).click();
  await card.getByText('Activate once',{exact:true}).waitFor();
  assert.deepEqual(writes.at(-1),{activate:false});
  Object.assign(bank.simtest,{active:true,outcome:'confirmed',restorations:1,attempted_at:stamp,restored_at:stamp});
  await card.getByRole('button',{name:'Check now',exact:true}).click();
  await card.locator('[data-simtest]').getByText('Enabled',{exact:true}).waitFor();
  assert.deepEqual(writes.at(-1),{check:true});
  assert.equal(await card.getByText('Activate once',{exact:true}).isVisible(),false);
  await card.getByRole('button',{name:'Device setup',exact:true}).click();
  await page.locator('[data-setup-tab="web"]').click();
  const web=page.locator('#web-login-form');
  await web.getByLabel('Web username').fill('admin');
  await web.getByLabel('Web password').fill('fixture-only');
  await web.getByText('Save web login',{exact:true}).click();
  await web.waitFor({state:'hidden'});
  assert.deepEqual(writes.at(-1),{username:'admin',password:'fixture-only'});
  bank.firmware='SMBT32-1.01-4-10';
  Object.assign(resources,{supported:false,enabled:false,sample:null});
  await page.reload();
  await page.getByText(bank.name,{exact:true}).first().click();
  await card.getByText(/CPU and memory readings require SMBT32/).waitFor();
  assert.equal(await card.locator('[data-resource-action]').isVisible(),false);
  await card.locator('[data-simtest]').getByText('Enabled',{exact:true}).waitFor();
  assert.deepEqual(errors,[]);
  await page.close();
}
