import assert from 'node:assert/strict';
import { spawn } from 'node:child_process';
import { once } from 'node:events';
import { access, mkdir, mkdtemp, readFile, rm } from 'node:fs/promises';
import { tmpdir } from 'node:os';
import { setTimeout as delay } from 'node:timers/promises';
import { dirname, join } from 'node:path';
import { fileURLToPath } from 'node:url';
import { chromium } from 'playwright-core';
import { checkSimRoutes } from './test_sim_routes.mjs';
import { checkBankCard } from './test_bank_card.mjs';
import { checkMessageFiles } from './test_message_files.mjs';

const root=dirname(dirname(fileURLToPath(import.meta.url)));
const scratch=await mkdtemp(join(tmpdir(),'goip-noc-browser-'));
const server=spawn(process.env.GOIP_TEST_PYTHON||'python3',
  ['tools/english_ui_fixture.py','--state',scratch,'--backend','postgres','--https'],
  {cwd:root,stdio:'inherit',env:{...process.env,GOIP_SERVER_IPV4:'127.0.0.1'}});
const file=join(scratch,'fixture.json');
let browser;
try {
  const until=Date.now()+15000;
  while (true) {
    if (server.exitCode!==null) throw Error('Portal fixture stopped with status '+server.exitCode);
    try { await access(file); break; }
    catch { if(Date.now()>until)throw Error('Portal fixture did not start');await delay(100); }
  }
  const fixture=JSON.parse(await readFile(file,'utf8'));
  browser=await chromium.launch({executablePath:process.env.GOIP_TEST_CHROMIUM||'/usr/bin/chromium',headless:true,
    args:['--disable-dev-shm-usage']});
  const context=await browser.newContext({viewport:{width:1920,height:1080},deviceScaleFactor:1,ignoreHTTPSErrors:true});
  const page=await context.newPage();
  const errors=[];
  page.on('pageerror',error=>{errors.push(error.message);});
  const capture=async label=>{
    const out=process.env.GOIP_TEST_NOC_ARTIFACTS;
    if (out) {await mkdir(out,{recursive:true});await page.screenshot({path:join(out,label+'.png')});}
  };
  const widths=[];
  async function checkViewport(width,height){
    await page.setViewportSize({width,height});
    await page.evaluate(()=>document.fonts.ready);
    const layout=await page.evaluate(()=>({width:document.documentElement.scrollWidth,height:document.documentElement.scrollHeight,
      viewportWidth:innerWidth,viewportHeight:innerHeight}));
    assert.ok(layout.width<=layout.viewportWidth+1,JSON.stringify(layout));
    widths.push([width,height]);
    return layout;
  }
  await page.goto(fixture.url);
  assert.match(await page.locator('head script[defer]').getAttribute('src'), /^\/assets\/app-[0-9a-f]{16}\.js$/);
  await page.getByLabel('Username').fill(fixture.username);
  await page.getByLabel('Password').fill(fixture.password);
  const eventStream=page.waitForResponse(response=>response.url().includes('/api/v1/dashboards/events?')&&response.ok());
  await page.getByRole('button',{name:'Sign in'}).click();
  await page.locator('.noc-metric').last().waitFor();
  assert.match((await eventStream).headers()['content-type'],/text\/event-stream/);
  assert.equal(await page.locator('.noc-metric').count(),8);
  const layers=page.getByRole('group',{name:'Map content'});
  const showCells=()=>layers.getByText('Sites and cells').click();
  assert.ok(await page.locator('.country-list button').count()>0);
  assert.ok(await page.locator('.country-map svg g.home,.country-map svg g.both').count()>0);
  await page.locator('.country-list button:enabled').first().click();
  await page.getByRole('button',{name:'World view'}).click();
  await showCells();
  assert.equal(await page.locator('.noc-map .site-online').count(),1);
  await layers.getByText('SIM countries',{exact:false}).click();
  assert.equal(await page.locator('.noc-matrix-cell .current').count(),1);
  assert.equal(await page.locator('.noc-matrix-cell .stale').count(),1);
  assert.equal(await page.getByRole('button',{name:/Registered · roaming unknown/}).locator('b').textContent(),'1');
  assert.match(await page.locator('.noc-asof').textContent(),/Snapshot/);
  assert.equal(await page.getByText('Fixture text').count(),0);
  await page.getByRole('region',{name:'Gateway connections'}).getByRole('button',{name:/SMS Server/}).click();
  await page.getByRole('heading',{name:'SMS Server connections'}).waitFor();
  await page.locator('.noc-dialog tbody tr').first().waitFor();
  await page.keyboard.press('Escape');
  await page.locator('.noc-route-list li').first().waitFor();
  assert.ok(await page.locator('.panel-topology').evaluate(panel=>panel.getBoundingClientRect().top<
    document.querySelector('.panel-traffic').getBoundingClientRect().top));
  assert.match(await page.locator('.panel-topology').textContent(),/Fixture carrier.*17 RSSI/);
  const routes=page.locator('.flow-list');
  assert.equal(await routes.locator('.noc-r.current').textContent(),'R');
  assert.match(await routes.locator('.noc-r.current').getAttribute('title'),/Roaming.*00102.*Home operator.*CS.*CREG/);
  assert.match(await routes.locator('.noc-r.stale').getAttribute('title'),/last observed.*ago/);
  const carrier=routes.locator('.flow-path').filter({hasText:'Fixture carrier'});
  assert.equal(await carrier.locator('.noc-r').count(),0);
  assert.equal(await carrier.locator('.noc-roam-detail.unconfirmed').count(),1);
  const filters=page.getByRole('group',{name:'Filter routes'});
  await filters.getByRole('button',{name:/Roaming/}).click();
  assert.equal(await routes.locator('.flow-path').count(),1);
  assert.equal(await routes.locator('.noc-r.stale').count(),0);
  await filters.getByRole('button',{name:/All/}).click();
  await filters.getByRole('searchbox').fill('00102');
  assert.equal(await routes.locator('.noc-r.current').count(),1);
  await filters.getByRole('searchbox').fill('absent-carrier');
  await page.locator('.flow-map').getByText('Clear filters').click();
  assert.equal(await carrier.count(),1);
  assert.equal(await carrier.locator('.noc-packet-badges').textContent(),'GPRS');
  assert.equal(await page.locator('.noc-links .good').count(),1);
  assert.match(await page.locator('.panel-vowifi').textContent(),/No VoWiFi lines/);
  assert.match(await page.locator('.noc-clock').textContent(),/UTC/);
  assert.match(await page.locator('.flow-list').textContent(),/MTS/);
  assert.equal(await page.locator('.noc').getAttribute('data-live'),'true');
  const movement=()=>page.locator('.flow-path .flow-node.up').evaluateAll(nodes=>
    nodes.map(node=>getComputedStyle(node,'::after').animationName));
  assert.ok((await movement()).includes('noc-direction'),JSON.stringify(await movement()));
  await page.emulateMedia({reducedMotion:'reduce'});
  assert.ok(!(await movement()).includes('noc-direction'));
  await page.emulateMedia({reducedMotion:'no-preference'});
  const reports=page.locator('.panel-reports');
  assert.ok(await reports.locator('.noc-area').count()>0);
  await reports.getByText('Show intervals').click();
  assert.deepEqual(await reports.locator('.noc-key strong').allTextContents(),['12','36','12']);
  assert.equal(await page.locator('.noc-leaders b').first().textContent(),'36');
  await reports.locator('button.logout').click();
  assert.equal(await reports.locator('g.logout rect').count(),0);
  await reports.locator('button.logout').click();
  assert.ok(await reports.locator('g.logout rect').count()>0);
  assert.ok(await reports.evaluate(panel=>panel.querySelector('.noc-chart').getBoundingClientRect().bottom<=
    panel.querySelector('.noc-axis-x').getBoundingClientRect().top));
  await reports.getByText('View data table').click();
  await page.locator('.noc-dialog tbody tr').first().waitFor();
  assert.equal(await page.locator('.noc-dialog tbody tr').count(),48);
  await page.keyboard.press('Escape');
  await page.locator('.noc-dialog').waitFor({state:'detached'});
  await page.evaluate(()=>window.scrollTo(0,0));
  await capture('summary-1920');
  await checkViewport(1366,768);
  await checkViewport(1024,768);
  await checkViewport(320,680);
  await checkViewport(390,844);
  await capture('summary-mobile');
  await checkViewport(1920,1080);

  await page.locator('.noc-metric').first().click();
  await page.locator('.noc-dialog tbody tr').first().waitFor();
  await page.keyboard.press('Escape');
  await page.locator('.noc-dialog').waitFor({state:'detached'});
  const image=page.waitForEvent('download');
  await page.getByRole('button',{name:'Download KPI summary PNG'}).click();
  assert.equal((await image).suggestedFilename(),'noc-summary.png');
  const download=page.waitForEvent('download');
  await page.getByRole('button',{name:'Download dashboard PDF'}).click();
  const filePDF=await download;
  assert.equal(filePDF.suggestedFilename(),'noc-summary.pdf');
  const bytes=await readFile(await filePDF.path());
  assert.equal(bytes.subarray(0,8).toString(),'%PDF-1.4');
  assert.match(bytes.toString('latin1'),/MediaBox \[0 0 842 595\]/);
  const pdf=await page.pdf({printBackground:true,preferCSSPageSize:true});
  assert.match(pdf.subarray(0,10).toString(),/^%PDF/);
  assert.equal(pdf.toString('latin1').match(/\/Type\s*\/Page\b/g)?.length,1);

  await page.getByRole('button',{name:'Edit layout'}).click();
  await page.getByLabel('Layout name').fill('Browser personal view');
  await page.getByRole('button',{name:'Save as new layout'}).click();
  await page.getByText('Layout saved',{exact:false}).waitFor();
  await page.getByRole('button',{name:'Network',exact:true}).click();
  await page.locator('.panel-map').getByText('GoIP · Voice (CS)').waitFor();

  const pull='**/api/v1/dashboards/summary?*';
  await page.getByRole('button',{name:'Pause',exact:true}).click();
  await page.getByRole('button',{name:'Resume',exact:true}).waitFor();
  assert.equal(await page.locator('.noc').getAttribute('data-live'),'false');
  let releaseScope;
  const pendingScope=new Promise(resolve=>{releaseScope=resolve;});
  await page.route(pull,async route=>{await pendingScope;await route.continue();});
  await page.getByLabel('Site',{exact:true}).selectOption({index:1});
  await page.locator('.noc-metric').first().waitFor({state:'detached'});
  releaseScope();
  await page.locator('.noc-metric').first().waitFor();
  await page.unroute(pull);
  await page.getByLabel('Site',{exact:true}).selectOption('');
  await page.getByRole('button',{name:'Resume',exact:true}).click();
  await page.locator('.noc-metric').first().waitFor();
  await page.route(pull, route=>route.abort());
  await page.getByRole('button',{name:'Refresh',exact:true}).click();
  await page.getByText('Showing the last successful snapshot.',{exact:false}).waitFor();
  assert.equal(await page.locator('.noc-metric').count(),8);
  await page.unroute(pull);
  await page.getByRole('button',{name:'Refresh',exact:true}).click();
  await page.getByText('Showing the last successful snapshot.',{exact:false}).waitFor({state:'detached'});
  await page.getByLabel('Period',{exact:true}).selectOption('custom');
  await page.getByLabel('Start (UTC)').fill(new Date(Date.now()-3600000).toISOString().slice(0,16));
  await page.getByLabel('End (UTC)').fill(new Date(Date.now()-60000).toISOString().slice(0,16));
  await page.getByRole('button',{name:'Apply interval'}).click();
  await page.getByText('Traffic and events use the selected window.',{exact:false}).waitFor();
  await page.getByLabel('Period',{exact:true}).selectOption('24h');

  await page.getByRole('button',{name:'Wallboard',exact:true}).click();
  await page.locator('.noc-wall-alert').waitFor();
  assert.equal(await page.locator('.sidebar').isVisible(),false);
  assert.equal(await page.getByRole('button',{name:'Edit layout'}).count(),0);
  for (const [width,height] of [[1600,900],[1920,1080],[3840,2160]]) {
    const layout=await checkViewport(width,height);
    assert.ok(layout.height<=layout.viewportHeight+1,JSON.stringify(layout));
    await capture('wallboard-'+width);
    const bounds=await page.locator('.noc-wallboard').evaluate(element=>({bottom:element.getBoundingClientRect().bottom,
      panels:[...element.querySelectorAll('.noc-panel')].map(panel=>[panel.getAttribute('aria-label'),Math.round(panel.getBoundingClientRect().top),
        Math.round(panel.getBoundingClientRect().bottom),getComputedStyle(panel).gridColumn])}));
    assert.ok(bounds.bottom<=layout.viewportHeight+1,JSON.stringify({...bounds,...layout}));
  }
  await page.keyboard.press('ArrowRight');
  await page.getByText('SIM operations',{exact:false}).first().waitFor();
  await page.getByRole('button',{name:'Exit wallboard'}).click();
  await page.getByRole('button',{name:'Wallboard',exact:true}).waitFor();

  // Upload an original package through the HTTPS admin page. Never start an update.
  await page.goto(new URL('#firmware',fixture.url).href);
  await page.locator('#fw-input').setInputFiles([
    join(root,'FW','Original-GoIP1','GHSFVT-1.1-68-11.pkg'),
    join(root,'FW','OGIP003-GoIP1','GHSFVT-1.1-68-11-OGIP003.pkg')
  ]);
  await page.getByRole('button',{name:'Upload packages'}).click();
  await page.locator('.fw-original').waitFor();
  await page.locator('#fw-filter').selectOption('original');
  assert.equal(await page.locator('[data-release]').count(),1);
  assert.match(await page.locator('#fw-list').textContent(),/has no PPTP client/);
  await page.locator('.fw-recovery summary').click();
  await page.locator('.fw-source').fill('198.51.100.89');
  await checkViewport(390,680);
  page.once('dialog',async dialog=>{
    assert.match(dialog.message(),/198\.51\.100\.89/);
    await dialog.accept();
  });
  await page.locator('[data-fw="recover"]').click();
  await page.locator('[data-fw="revoke"]').waitFor();
  assert.equal(await page.locator('.fw-link input').count(),1);
  assert.ok((await page.locator('.fw-link input').inputValue()).endsWith('/g.pkg'));
  assert.match(await page.locator('#fw-list').textContent(),/Only 198\.51\.100\.89/);
  await page.locator('[data-fw="revoke"]').click();
  await page.locator('[data-fw="recover"]').waitFor({state:'attached'});
  await page.locator('#fw-filter').selectOption('other');
  assert.match(await page.locator('#fw-list').textContent(),/Lab build with PPTP/);

  await checkViewport(390,680);
  await page.goto(new URL('#gateways',fixture.url).href);
  await page.getByRole('button',{name:/Add gateway$/}).click();
  const form=page.locator('#entity-form');
  await form.getByLabel('Remote Server ID').waitFor();
  const save=form.getByRole('button',{name:'Save',exact:true});
  assert.ok(await save.evaluate(button=>{
    const {left,top,width,height,bottom}=button.getBoundingClientRect();
    return top>=0&&bottom<=innerHeight&&button.contains(document.elementFromPoint(left+width/2,top+height/2));
  }), 'The Save button must be within the viewport before scrolling.');
  await form.getByText('Inventory options',{exact:true}).click();
  await form.getByLabel('Set up device connections').uncheck();
  await form.getByLabel('Name',{exact:true}).fill('Inventory browser gateway');
  await form.getByLabel('Physical lines',{exact:true}).fill('2');
  const created=page.waitForResponse(response=>new URL(response.url()).pathname==='/api/v1/devices'&&
    response.request().method()==='POST');
  await save.click();
  assert.equal((await created).status(),200);
  await page.getByText('Inventory browser gateway',{exact:true}).waitFor();
  await page.getByRole('row').filter({hasText:'Inventory browser gateway'}).getByRole('button',{name:'Device setup',exact:true}).click();
  const settings=page.locator('.device-settings');
  const currentSettings=settings.locator('form:visible');
  const selectSettings=async name=>{
    await settings.getByRole('button',{name,exact:true}).click();
    assert.equal(await settings.getByRole('button',{name,exact:true}).getAttribute('aria-pressed'),'true');
  };
  await currentSettings.getByLabel('Remote SIM base ID').fill('8451');
  assert.equal(await currentSettings.getByLabel('SIM password',{exact:true}).getAttribute('type'),'password');
  await currentSettings.getByLabel('Use Encryption Key').check();
  assert.equal(await currentSettings.getByLabel('Encryption Key',{exact:true}).getAttribute('type'),'password');
  await selectSettings('SMS Server');
  assert.equal(await currentSettings.getByLabel('Physical line').inputValue(),'0');
  await currentSettings.getByLabel('SMS base ID').fill('007');
  assert.deepEqual(await currentSettings.locator('[data-sms-line]').allTextContents(),['00701','00702']);
  await capture('sms-id-preview-mobile');
  await currentSettings.getByLabel('Physical line').selectOption('2');
  await currentSettings.getByLabel('SMS Client ID').fill('browser-sms-line-2');
  assert.equal(await currentSettings.getByLabel('SMS password',{exact:true}).getAttribute('type'),'password');
  await currentSettings.getByLabel('SMS password',{exact:true}).fill('browser-sms-fixture');
  await currentSettings.getByText('Source address restriction',{exact:true}).click();
  await currentSettings.getByLabel('Source IPv4 address (optional)').fill('198.51.100.40');
  const savedCredentials=page.waitForResponse(response=>response.url().endsWith('/registration')&&response.request().method()==='POST');
  await currentSettings.getByRole('button',{name:'Save credentials'}).click();
  assert.equal((await savedCredentials).status(),200);
  await currentSettings.getByText('Waiting for registration',{exact:true}).waitFor();
  await currentSettings.getByLabel('Physical line').selectOption('1');
  assert.equal(await currentSettings.getByLabel('SMS Client ID').inputValue(),'');
  await currentSettings.getByLabel('Physical line').selectOption('0');
  await currentSettings.getByLabel('SMS base ID').fill('007');
  assert.deepEqual(await currentSettings.locator('[data-sms-line]').allTextContents(),['00701']);
  await currentSettings.getByLabel('SMS password',{exact:true}).fill('browser-sms-common');
  const seriesSaved=page.waitForResponse(response=>response.url().endsWith('/registration')&&response.request().method()==='POST');
  await currentSettings.getByRole('button',{name:'Save credentials'}).click();
  const seriesResponse=await seriesSaved;
  assert.equal(seriesResponse.status(),200);
  assert.deepEqual(seriesResponse.request().postDataJSON(),{protocol:'sms',base_id:'007',lines:[1],secret:'browser-sms-common',source_ip:null});
  await currentSettings.getByText('Waiting for registration',{exact:true}).waitFor();
  assert.equal(await currentSettings.getByLabel('SMS Client ID').inputValue(),'00701');
  assert.equal(await currentSettings.getByLabel('Physical line').locator('[value="0"]').count(),0);
  await currentSettings.getByLabel('Physical line').selectOption('2');
  assert.equal(await currentSettings.getByLabel('SMS Client ID').inputValue(),'browser-sms-line-2');
  assert.equal(await currentSettings.getByLabel('Source IPv4 address (optional)').inputValue(),'198.51.100.40');
  await checkViewport(320,680);
  assert.ok(await settings.evaluate(element=>element.scrollWidth<=element.clientWidth+1));
  await capture('device-setup-sms-mobile');
  await checkViewport(390,680);
  await selectSettings('RADMIN');
  assert.equal(await currentSettings.getByLabel('Remote Server Key',{exact:true}).getAttribute('type'),'password');
  await selectSettings('Remote SIM');
  assert.equal(await currentSettings.getByLabel('Remote SIM base ID').inputValue(),'8451');
  await selectSettings('Device & Auto-provision');
  await currentSettings.getByLabel('Serial number').fill('BrowserSerial1');
  const savedSettings=page.waitForResponse(response=>response.url().endsWith('/setup')&&response.request().method()==='PATCH');
  await currentSettings.getByRole('button',{name:'Save device settings'}).click();
  assert.equal((await savedSettings).status(),200);
  await selectSettings('SMS Server');
  const revoked=page.waitForResponse(response=>response.url().endsWith('/registration')&&response.request().method()==='DELETE');
  await currentSettings.getByRole('button',{name:'Revoke credentials'}).click();
  assert.equal((await revoked).status(),200);
  await currentSettings.getByText('No credentials saved',{exact:true}).waitFor();
  await currentSettings.getByRole('button',{name:'Close',exact:true}).click();

  await page.goto(new URL('#connections',fixture.url).href);
  await page.getByRole('heading',{name:'Device connections',exact:true}).waitFor();
  const observed=page.getByRole('row').filter({hasText:'198.51.100.74'});
  await observed.getByText('51234',{exact:true}).waitFor();
  const ratio=await observed.locator('code').evaluate(element=>{
    const style=getComputedStyle(element);
    const luminance=color=>color.match(/\d+/g).slice(0,3).map(Number).map(value=>{
      const channel=value/255;
      return channel<=0.04045?channel/12.92:((channel+0.055)/1.055)**2.4;
    }).reduce((total,value,index)=>total+value*[0.2126,0.7152,0.0722][index],0);
    const levels=[luminance(style.color),luminance(style.backgroundColor)].sort((a,b)=>b-a);
    return (levels[0]+0.05)/(levels[1]+0.05);
  });
  assert.ok(ratio>=4.5, 'The address must contrast with its background');
  const denied=page.getByRole('row').filter({hasText:'198.51.100.75'});
  await denied.getByRole('cell',{name:/SIM password or signature mismatch/}).waitFor();
  await denied.getByText('Reported SIM Bank slot 101 · Message 1',{exact:true}).waitFor();
  await capture('device-connections');
  await page.getByLabel('Service',{exact:true}).selectOption('sms');
  await page.getByRole('button',{name:'Apply filters',exact:true}).click();
  await page.getByText('No connection events',{exact:true}).waitFor();

  await page.setViewportSize({width:1366,height:768});
  await page.goto(new URL('#bindings',fixture.url).href);
  const imeiList='**/api/v1/lines?limit=500&offset=*';
  let latestImei='123456789012345';
  await page.route(imeiList,async route=>{
    const response=await route.fetch(),json=await response.json();
    json.items.forEach((line,i)=>{line.reported_imei=i<2?latestImei:'000000000000000';});
    await route.fulfill({response,json});
  });
  await page.getByRole('button',{name:/Assign SIM/}).first().click();
  const wifiAssignment=page.locator('#entity-form');
  // The number of available choices can be smaller than the physical line count.
  const positions=await page.evaluate(()=>{
    const oldDevices=cache.devices,oldLines=cache.lines;
    try{
      cache.lines={free:{id:'free',device_id:'unit',ordinal:1,assignment_available:true},
        busy:{id:'busy',device_id:'unit',ordinal:2,assignment_available:false}};
      return [1,4,8,16,32].map(capacity=>{
        cache.devices={unit:{name:'GoIP',kind:'gateway',capacity}};
        const select=document.createElement('select');
        select.innerHTML=selectOptions('lines');
        return Array.from(select.options,o=>o.text);
      });
    }finally{cache.devices=oldDevices;cache.lines=oldLines;}
  });
  assert.deepEqual(positions,[1,4,8,16,32].map(n=>['Select...','GoIP · line 1'+(n===1?'':' of '+n)]));
  await wifiAssignment.locator('[name="line_id"]').selectOption({label:'VoWiFi line'});
  const bankCard='SIM Bank · Fixture bank · Slot 2';
  const wifiCard=wifiAssignment.locator('option').filter({hasText:bankCard});
  const freeCardId=await wifiCard.getAttribute('value');
  await wifiAssignment.locator('[name="sim_id"]').selectOption(freeCardId);
  const equipmentInput=wifiAssignment.getByLabel('IMEI or IMEISV (VoWiFi only)',{exact:true});
  const imeiChoices=wifiAssignment.getByLabel('IMEI from a gateway');
  const force=wifiAssignment.getByLabel('Force UDP');
  assert.equal(await force.isChecked(),false);
  await force.check();
  assert.equal(await imeiChoices.locator('option').count(),2);
  await imeiChoices.selectOption(latestImei);
  assert.equal(await equipmentInput.inputValue(),latestImei);
  await equipmentInput.fill('1234567890123456');
  assert.equal(await imeiChoices.inputValue(),'');
  await wifiAssignment.getByText(/The GoIP modem keeps its own IMEI/).waitFor();
  await wifiAssignment.locator('[name="line_id"]').selectOption({label:'Fixture gateway · line 3'});
  await equipmentInput.waitFor({state:'hidden'});
  assert.ok(await equipmentInput.isDisabled());
  assert.ok(await imeiChoices.isDisabled());
  assert.ok(await force.isDisabled());
  assert.equal(await wifiAssignment.evaluate(form=>new FormData(form).has('force_udp')),false);
  assert.equal(await wifiAssignment.evaluate(form=>new FormData(form).has('equipment_identity')),false);
  assert.equal(await wifiAssignment.locator('[name="sim_id"]').inputValue(),freeCardId);
  assert.ok(await wifiAssignment.getByRole('button',{name:'Create job'}).isEnabled());
  await wifiAssignment.locator('[name="line_id"]').selectOption({label:'VoWiFi line'});
  assert.equal(await wifiAssignment.locator('[name="sim_id"]').inputValue(),freeCardId);
  await equipmentInput.clear();
  await capture('assign-vowifi');
  await equipmentInput.fill('1234567890123456');
  await wifiAssignment.getByRole('button',{name:'Assign and register'}).click();
  await page.locator('#wifi-bindings').getByText('VoWiFi line 1',{exact:true}).waitFor();
  await capture('sim-bindings-vowifi');
  await page.goto(new URL('#dashboard?preset=operations',fixture.url).href);
  await page.locator('.panel-vowifi .ims-line').first().waitFor();
  assert.match(await page.locator('.panel-vowifi .ims-operator').first().textContent(),/TEST · Slot 2/);
  assert.match(await page.locator('.flow-list').textContent(),/Slot 2.*TEST/);
  // Use one physical line snapshot for the routes and map. IMS has no serving cell.
  let lost=true;
  let packetEvidence=false;
  const cellSnapshot=async route=>{
    const incoming=await route.fetch();
    const snapshot=await incoming.json();
    const line=snapshot.lines[0];
    snapshot.lines=(lost?['Test A','Test B']:['Test A','Test B','Test C']).map((gateway,i)=>({...line,gateway,id:'abc'[i],channel:9011101+i,
      enabled:true,observed_at:snapshot.as_of,observed_source:'Gateway report',status:lost?'not_registered':i===0?'registered_roaming':'registered_home',
      freshness:'fresh',roaming_badge:!lost&&i===0?'current':null,roaming_domain:'CS',roaming_source:'CREG',roaming_observed_at:snapshot.as_of,
      packet_attached:!lost,pdp_active:!lost&&i===0,signal:{value:15,unit:'RSSI'}}));
    if(packetEvidence){
      Object.assign(snapshot.lines[1],{status:'registered',roaming_detail:{kind:'packet',domain:'PS',source:'CGREG',observed_at:snapshot.as_of}});
      Object.assign(snapshot.lines[2],{status:'registered_roaming',roaming_badge:'current',roaming_source:'IMSI / PLMN',
        roaming_detail:{kind:'plmn',basis:'imsi_plmn',modem:'unknown',source:null},home_plmn:'27002',serving_plmn:'27001'});
      snapshot.countries=[{country:'Luxembourg',physical:1,software:2,serving:1},{country:'Russia',physical:3,software:0,serving:0},
        {country:'Singapore',physical:0,software:1,serving:0},{country:null,physical:1,software:0,serving:1}];
    }
    if(lost){
      snapshot.vowifi_lines[0].state='registered';
      snapshot.cell_locations={enabled:true,items:snapshot.lines.map(line=>({line_id:line.id,status:'unregistered'}))};
    }else snapshot.cell_locations={enabled:true,items:[
      {line_id:'a',gateway:'Test A',ordinal:1,status:'cell',rat:'GSM',plmn:'26202',area:350,cell:9761,
        latitude:51.0774,longitude:13.7226,accuracy_m:2302,checked_at:snapshot.as_of},
      {line_id:'b',gateway:'Test B',ordinal:2,status:'area',rat:'LTE',plmn:'26202',area:351,cell:103230,
        latitude:50.9,longitude:13.92,accuracy_m:25000,checked_at:snapshot.as_of},
      {line_id:'c',gateway:'Test C',ordinal:1,status:'no_plmn',manual:true,operator:'Carrier',rat:'GSM',area:8,cell:232}
    ]};
    await route.fulfill({response:incoming,json:snapshot});
  };
  await page.route(pull,cellSnapshot);
  await page.getByRole('button',{name:'Refresh',exact:true}).click();
  await showCells();
  await page.locator('.map-evidence button').filter({hasText:'Test A · Channel 9011101'}).waitFor();
  assert.equal(await page.locator('.flow-list').getByText(/Not registered/).count(),2);
  assert.equal(await routes.locator('.noc-r,.noc-packet-badges').count(),0);
  assert.deepEqual(await page.locator('.map-registration strong').allTextContents(),Array(2).fill('Not registered'));
  assert.match(await page.locator('.map-registration').first().textContent(),/Not registered · Gateway report · \d\d:\d\d:\d\d UTC/);
  assert.match(await page.locator('.panel-map').textContent(),/GoIP · Voice \(CS\)/);
  assert.match(await page.locator('.panel-vowifi').textContent(),/IMS · 1 \/ 1 registered/);
  assert.equal(await page.locator('.panel-map').getByText(/VoWiFi/).count(),0);
  await page.locator('.panel-map').scrollIntoViewIfNeeded();
  await capture('voice-and-ims');
  lost=false;
  await page.getByRole('button',{name:'Refresh',exact:true}).click();
  await page.locator('.noc-map .estimated-cell').waitFor();
  assert.deepEqual(await page.locator('.map-registration strong').allTextContents(),['Registered roaming','Registered','Registered']);
  assert.equal(await routes.locator('.flow-path').filter({hasText:'Channel'}).getByText('Registered',{exact:true}).count(),3);
  assert.equal(await routes.locator('.noc-r.current').count(),1);
  assert.deepEqual(await routes.locator('.noc-packet-badges').allTextContents(),['GPRSPDP','GPRS','GPRS']);
  assert.equal(await routes.locator('.flow-path').filter({hasText:'Virtual line'}).locator('.noc-r,.noc-packet-badges').count(),0);
  assert.match(await page.locator('.map-evidence').last().textContent(),/Registered.*Serving MCC\/MNC required/);
  for(const [width,height] of [[1920,1080],[320,680],[1366,768]]){
    await checkViewport(width,height);
    await routes.scrollIntoViewIfNeeded();
    assert.ok(await routes.locator('.noc-r,.noc-packet-badges').evaluateAll(nodes=>nodes.every(node=>{
      const box=node.getBoundingClientRect(),row=node.closest('.flow-path').getBoundingClientRect();
      return box.width>0&&box.left>=row.left&&box.right<=row.right&&box.bottom<=row.bottom&&
        [...node.children].every(badge=>badge.offsetWidth>badge.offsetHeight);
    })));
    await capture('route-markers-'+width);
  }
  assert.equal(await page.locator('.noc-map .estimated-area').count(),1);
  assert.match(await page.locator('.panel-map').textContent(),/area only.*±25000 m/);
  await page.locator('.noc-site-list li').filter({hasText:'Test A'}).getByText('Locate').click();
  await page.getByRole('button',{name:'World view'}).click();
  await page.getByRole('button',{name:'Set MCC/MNC'}).click();
  await page.getByLabel('Serving PLMN for Carrier').fill('26202');
  await page.locator('.map-code').getByText('Cancel').click();
  await page.locator('.panel-map').scrollIntoViewIfNeeded();
  await capture('wloc-estimates');
  packetEvidence=true;
  await page.getByRole('button',{name:'Refresh',exact:true}).click();
  await routes.getByText('R PS',{exact:true}).waitFor();
  assert.equal(await routes.locator('.noc-r.current[title*="Home PLMN 27002"][title*="Serving PLMN 27001"]').count(),1);
  await filters.getByRole('button',{name:/Roaming/}).click();
  assert.equal(await routes.locator('.flow-path').count(),3);
  await filters.getByRole('button',{name:/All/}).click();
  await layers.getByText('SIM countries',{exact:false}).click();
  assert.equal(await page.locator('.country-map .both').count(),1);
  assert.equal(await page.locator('.country-map .home').count(),2);
  assert.equal(await page.locator('.country-list button:disabled').count(),1);
  assert.ok(await page.locator('.country-list button').evaluateAll(nodes=>nodes.every(row=>row.offsetHeight<50)));
  await page.unroute(pull,cellSnapshot);
  await page.locator('.panel-vowifi .ims-line').filter({hasText:'VoWiFi line 1'}).click();
  await page.locator('.noc-dialog tbody tr').filter({hasText:'Waiting'}).waitFor();
  await page.keyboard.press('Escape');
  await page.locator('.noc-dialog').waitFor({state:'detached'});
  await page.goto(new URL('#bindings',fixture.url).href);
  await page.locator('#wifi-bindings a[href="#vowifi"]').click();
  await page.getByText('VoWiFi line 1',{exact:true}).waitFor();
  await page.getByText(bankCard,{exact:true}).waitFor();
  await page.locator('tr').filter({hasText:'VoWiFi line 1'}).getByText('Waiting',{exact:true}).waitFor();
  assert.equal(await page.locator('[data-wifi="create"],[data-wifi="assign"],[data-wifi="register"],[data-wifi="release"]').count(),0);
  await capture('vowifi');
  assert.ok(await page.locator('[data-wifi="restart"]').isEnabled());
  for(const width of [390,1366]){
    await page.setViewportSize({width,height:768});
    assert.ok(await page.locator('.ims-lines').evaluate(t=>t.parentElement.scrollWidth<=t.parentElement.clientWidth+1));
    assert.ok(await page.locator('.ims-lines .head-actions').evaluate(n=>n.scrollWidth<=n.clientWidth+1));
    if(width===390)await capture('vowifi-mobile');
  }
  await page.getByRole('button',{name:'Open',exact:true}).click();
  const wifiDetail=page.locator('.ims-line');
  await wifiDetail.getByText('IMS worker',{exact:true}).waitFor();
  await wifiDetail.getByText('IMEISV saved',{exact:true}).waitFor();
  latestImei='123456789012346';
  assert.ok(!(await wifiDetail.textContent()).includes('1234567890123456'));
  await wifiDetail.getByRole('button',{name:'Settings',exact:true}).click();
  const equipmentForm=page.locator('#wifi-form');
  const equipmentNumber=equipmentForm.getByLabel('IMEI or IMEISV (VoWiFi only)',{exact:true});
  assert.equal(await equipmentNumber.inputValue(),'');
  const savedForce=equipmentForm.getByLabel('Force UDP');
  assert.ok(await savedForce.isChecked());
  await savedForce.uncheck();
  assert.ok(await equipmentForm.getByRole('button',{name:'Save settings'}).isEnabled());
  await equipmentNumber.fill('123');
  assert.equal(await equipmentNumber.evaluate(input=>input.checkValidity()),false);
  await equipmentForm.getByLabel('IMEI from a gateway').selectOption(latestImei);
  assert.equal(await equipmentNumber.inputValue(),latestImei);
  await page.unroute(imeiList);
  await capture('vowifi-equipment');
  await page.setViewportSize({width:390,height:740});
  await capture('vowifi-equipment-mobile');
  assert.ok(await equipmentForm.evaluate(node=>node.scrollWidth<=node.clientWidth+1));
  await page.setViewportSize({width:1366,height:768});
  await equipmentForm.getByRole('button',{name:'Save settings'}).click();
  await equipmentForm.waitFor({state:'hidden'});
  await page.getByRole('button',{name:'Open',exact:true}).click();
  await wifiDetail.getByText('IMEI saved',{exact:true}).waitFor();
  await wifiDetail.getByText(/Waiting for/).first().waitFor();
  const detailPath='**/api/v1/vowifi-lines/*/details';
  await page.route(detailPath,async route=>{
    const response=await route.fetch(),json=await response.json();
    Object.assign(json,{reason:'Automatic IMS recovery 1/3.',recovery_at:json.checked_at,worker:true,available:false});
    await route.fulfill({response,json});
  },{times:1});
  await wifiDetail.getByRole('button',{name:'Refresh'}).click();
  await wifiDetail.getByText(/Automatic IMS recovery 1\/3/).first().waitFor();
  await wifiDetail.getByText(/Waiting for the assigned SIM Bank slot/).first().waitFor();
  await capture('vowifi-recovery');
  await page.route(detailPath,async route=>{
    const response=await route.fetch(),json=await response.json();
    const now=Date.parse(json.checked_at),after=n=>new Date(now+n*1000).toISOString();
    Object.assign(json,{state:'registered',worker:true,available:true,services:true,ims_msisdn:'+15550123',smsc:'+15550124',
      session:{imsi:'001010000000001',application:'USIM',domain:'ims.example.test',country:'Test',operator:'Fixture',plmn:'00101',
        access:{epdg:'epdg.epc.mnc001.mcc001.pub.3gppnetwork.org',epdg_ip:'192.0.2.10',profile:'epcNoCert',
          ipv4:'192.0.2.20',pcscf:['192.0.2.30'],dns:['192.0.2.40'],local_udp_port:4500,
          eap:'EAP-AKA',initial_group:14,ike_integrity:'SHA-256',esp:'AES-CBC-256',esp_integrity:'SHA-256'},
        sip:{public_identity:'sip:+15550123@ims.example.test',identity_source:'P-Associated-URI',
          identities:['tel:+15550123','sip:+15550123@ims.example.test'],routes:['proxy.example.test'],
          register_code:200,register_transport:'TCP',register_ms:410,registered_at:after(-60),
          confirmed_at:after(-60),refresh_at:after(10800),expires_at:after(13740),lifetime:13800,
          contact_count:1,subscribe_code:200,subscribe_transport:'UDP',subscribe_seconds:600000,
          notify_at:after(-59),contact_active:true,contact_until:after(13740),sequence:2,
          client_port:5001,server_port:5002,proxy_client_port:6001,proxy_server_port:6002,ims_cipher:'NULL'}}});
    await route.fulfill({response,json});
  });
  await wifiDetail.getByRole('button',{name:'Refresh'}).click();
  for(const field of ['MSISDN from IMS','+15550123','tel:+15550124','Contact active','192.0.2.20','3h 50m · 13800 s','SIP 200 · TCP · 410 ms',
    'sip:+15550123@ims.example.test','proxy.example.test','epcNoCert']){
    await wifiDetail.getByText(field,{exact:true}).first().waitFor();
  }
  await capture('vowifi-card');
  await page.setViewportSize({width:390,height:740});
  assert.ok(await wifiDetail.evaluate(node=>node.scrollWidth<=node.clientWidth+1));
  await capture('vowifi-card-mobile');
  await page.setViewportSize({width:1366,height:768});
  await wifiDetail.getByRole('button',{name:'Restart'}).click();
  await page.unroute(detailPath);
  const restartForm=page.locator('#wifi-form');
  await restartForm.getByRole('button',{name:'Restart VoWiFi line'}).waitFor();
  assert.equal(await restartForm.getByLabel('Force UDP').isChecked(),false);
  await restartForm.getByLabel('Remove saved IMEI',{exact:true}).check();
  assert.ok(await restartForm.locator('[name="equipment_identity"]').isDisabled());
  await restartForm.getByRole('button',{name:'Cancel'}).click();
  await page.route('**/api/v1/vowifi-lines/*/log',route=>route.fulfill({
    json:{state:'waiting',first:0,last:0,total:0,items:[]}}),{times:1});
  await page.getByRole('button',{name:'IMS Log'}).click();
  const imsLog=page.locator('.ims-log');
  await imsLog.getByText('VoWiFi line 1',{exact:true}).waitFor();
  await imsLog.getByText(/No IMS events yet/).waitFor();
  const imsDownload=imsLog.getByRole('button',{name:'Download TXT'});
  assert.ok(await imsDownload.isDisabled());
  const reason='IMSI mismatch with the SIM assignment. ICCID matches.';
  await page.route('**/api/v1/vowifi-lines/*/log',route=>route.fulfill({
    json:{state:'failed',reason,first:0,last:0,total:0,items:[]}}),{times:1});
  await imsLog.getByRole('button',{name:'Refresh'}).click();
  await imsLog.getByText(reason,{exact:true}).waitFor();
  assert.ok(await imsDownload.isEnabled());
  await capture('ims-log-reason');
  await page.route('**/api/v1/vowifi-lines/*/log',route=>route.fulfill({
    json:{state:'failed',watch_slot:true,reason:'Slot 118 · ATR timeout',first:1,last:1,total:1,
      items:[{at:'2026-12-19T09:57:39.000Z',attempt:1,stage:'SIM',detail:'RESET · Timeout'}]}}),{times:1});
  await imsLog.getByRole('button',{name:'Refresh'}).click();
  await imsLog.getByText('Slot 118 · ATR timeout',{exact:true}).waitFor();
  // The log must still poll after the failed registration. Do not select Register.
  await imsLog.getByText('Notify 14 (NO_PROPOSAL_CHOSEN)').waitFor();
  await imsLog.getByText('IMSI · Run 1',{exact:true}).waitFor();
  for(const [source,value] of [['assigned','001010000000801'],['bank','001010000000802'],['usim','655100000000803']]){
    assert.equal(await imsLog.locator('[data-'+source+'-imsi]').textContent(),value);
  }
  await imsLog.getByText('MTN · South Africa · 65510',{exact:true}).waitFor();
  assert.equal(await imsLog.getByText('Differs from USIM',{exact:true}).count(),2);
  assert.ok(await imsLog.locator('.ims-reason').isHidden());
  await imsLog.getByText(/Events 208–307 of 307/).waitFor();
  await capture('ims-log');
  await imsLog.getByRole('button',{name:'Older'}).click();
  await imsLog.getByText(/Events 108–207 of 307/).waitFor();
  await imsLog.getByRole('button',{name:'Newer'}).click();
  await imsLog.getByText(/Events 208–307 of 307/).waitFor();
  await imsLog.getByRole('button',{name:'Latest'}).click();
  await imsLog.getByRole('button',{name:'Refresh'}).waitFor();
  await imsLog.getByRole('button',{name:'Older'}).click();
  await imsLog.getByText(/Events 108–207 of 307/).waitFor();
  const [imsFile]=await Promise.all([page.waitForEvent('download'),imsDownload.click()]);
  assert.match(imsFile.suggestedFilename(),/^ims-log-.*\.txt$/);
  const imsText=await readFile(await imsFile.path(),'utf8');
  for(const value of ['001010000000801','001010000000802','655100000000803'])assert.ok(!imsText.includes(value));
  assert.ok(imsText.includes('IKE_AUTH | Send request 1.'));
  assert.ok(imsText.includes('2026-12-19T09:57:40.500Z | 1 | IKE_SA_INIT | Notify 14 (NO_PROPOSAL_CHOSEN)'));
  assert.equal(imsText.trim().split('\n').length,307+3);
  await checkViewport(390,740);
  assert.ok(await imsLog.locator('.ims-identities').evaluate(el=>el.scrollWidth<=el.clientWidth+1));
  assert.ok(await imsLog.locator('.ims-events').evaluate(el=>el.scrollWidth<=el.clientWidth+1));
  await capture('ims-log-mobile');
  await checkViewport(1920,1080);
  await page.locator('#modal').getByRole('button',{name:'Close',exact:true}).click();
  await page.locator('#content a[href="#bindings"]').click();
  await page.locator('#wifi-bindings [data-wifi="release"]').click();
  await page.locator('#wifi-form').getByText('VoWiFi line 1',{exact:true}).waitFor();
  await page.locator('#wifi-form button.primary').click();
  await page.locator('#wifi-form').waitFor({state:'hidden'});
  await page.locator('#nav a[href="#vowifi"]').click();
  await page.getByText('No VoWiFi lines',{exact:true}).waitFor();
  await checkViewport(390,680);
  const linesPattern=/\/api\/v1\/lines(\?.*)?$/;
  const pendingSim={gsm_state:'awaiting_sim_report',binding_state:'awaiting_confirmation',roaming_state:'unknown',
    remote_sim_path:'relay_wait_reset',gateway_sim_state:'online',serving_operator:null,last_seen:null,signal:null,
    packet_attached:null,pdp_active:null,pdp_addresses:[],bank_sim_status:'online',
    modem_report:{registration:'not_registered',observed_at:'2026-01-17T10:01:05Z',rssi:23}};
  await page.route(linesPattern,async route=>{
    const response=await route.fetch();
    const json=await response.json();
    for (const row of json.items) {
      if (row.serving_operator==='Fixture carrier') Object.assign(row,{
        serving_plmn:'001010',bank_sim_status:'offline',pdp_active:true,pdp_addresses:['192.0.2.12','2001:db8::1'],pdp_observed_at:row.last_seen,
        can_reinitialize_sim:true,
      });
    }
    await route.fulfill({response,json});
  });
  await page.goto(new URL('#lines',fixture.url).href);
  await page.locator('#records-table').getByText('Fixture carrier · 001010',{exact:true}).first().waitFor();
  const carrierRow=page.locator('#records-table').getByRole('row').filter({hasText:'Fixture carrier'});
  // Keep the same line when the simulated registration changes.
  const carrierLineId=await carrierRow.getByRole('button',{name:'Open',exact:true}).getAttribute('data-detail');
  const liveLine=page.locator('#records-table').getByRole('row').filter({has:page.locator(`[data-detail="${carrierLineId}"]`)});
  await liveLine.getByText('Registered',{exact:true}).waitFor();
  await liveLine.getByText('Slot · Offline',{exact:true}).waitFor();
  await page.getByRole('columnheader',{name:'IP address',exact:true}).waitFor();
  await liveLine.getByText('GPRS attached',{exact:true}).waitFor();
  await liveLine.getByText('PDP active',{exact:true}).waitFor();
  assert.deepEqual(await liveLine.locator('.line-addresses code').allTextContents(),['192.0.2.12','2001:db8::1']);
  await liveLine.getByRole('cell',{name:'17',exact:true}).waitFor();
  const operatorBadge=page.locator('#records-table .network-r[aria-label="Roaming"]');
  await operatorBadge.waitFor();
  assert.equal(await operatorBadge.evaluate(mark=>mark.closest('td').cellIndex),4);
  assert.equal(await operatorBadge.evaluate(mark=>mark.closest('td').textContent),'00102 R');
  assert.equal(await liveLine.locator('.network-r').count(),0);
  await page.locator('#network-panel').getByText('Registered while roaming',{exact:true}).waitFor();
  await page.locator('#network-panel').getByText(/^Last observed roaming · /).waitFor();
  await checkViewport(1920,1080);
  await capture('line-roaming');
  await liveLine.getByRole('button',{name:'Restart',exact:true}).click();
  const restartDialog=page.getByRole('dialog').filter({has:page.locator('#restart-form')});
  await restartDialog.getByText('Restart modem',{exact:true}).waitFor();
  await restartDialog.getByText(/SIM assignment/).waitFor();
  const restartMethod=restartDialog.getByRole('combobox',{name:'Restart method'});
  assert.equal(await restartMethod.inputValue(),'restart');
  await capture('line-restart');
  await restartDialog.getByRole('button',{name:'Cancel'}).click();
  await restartDialog.waitFor({state:'hidden'});
  const resetPath='**/api/v1/lines/'+carrierLineId+'/restart';
  const resets=[];
  await page.route(resetPath,route=>{
    resets.push(route.request().postDataJSON());
    return route.fulfill({status:202,json:{job_id:'fixture-line-reset'}});
  });
  await page.route('**/api/v1/jobs/fixture-line-reset',route=>route.fulfill({
    json:{status:'succeeded',reason:'The modem requested a new SIM reset (A50).'},
  }));
  await liveLine.getByRole('button',{name:'Restart',exact:true}).click();
  await restartMethod.selectOption('sim');
  await restartDialog.getByText(/wait for a new SIM reset request/).waitFor();
  await capture('line-reinitialize');
  assert.equal(resets.length,0);
  await restartDialog.getByRole('button',{name:'Restart and reinitialize SIM'}).click();
  await restartDialog.getByText(/modem requested a new SIM reset/).waitFor();
  assert.deepEqual(resets,[{confirm:true,reinitialize_sim:true}]);
  const beforeRefresh=await liveLine.elementHandle();
  await page.unroute(linesPattern);
  await restartDialog.getByRole('button',{name:'Close',exact:true}).last().click();
  await restartDialog.waitFor({state:'hidden'});
  await page.waitForFunction(row=>!row.isConnected,beforeRefresh);
  await page.locator('#network-panel').getByText('Registered while roaming',{exact:true}).waitFor();
  await page.unroute(resetPath);
  // Both lists must follow a background CREG result without opening a line.
  const draftFilter=page.locator('#network-filters input[name="home_plmn"]');
  await draftFilter.fill('00101');
  await page.route('**/api/v1/lines?*',async route=>{
    const response=await route.fetch();
    const body=await response.json();
    const item=body.items.find(row=>row.id===carrierLineId);
    Object.assign(item,{gsm_state:'registered',serving_operator:'Fixture carrier',
      roaming_state:'roaming',roaming_badge:'current',roaming_source:'CREG'});
    await route.fulfill({response,json:body});
  },{times:1});
  await page.route('**/api/v1/network/summary?*',async route=>{
    const response=await route.fetch();
    const body=await response.json();
    const item=body.items.find(row=>row.line_id===carrierLineId);
    assert.ok(item);
    Object.assign(item,{registration_state:'registered_roaming',roaming_state:'roaming',roaming_badge:'current'});
    await route.fulfill({response,json:body});
  },{times:1});
  await liveLine.getByText('Registered while roaming',{exact:true}).waitFor({timeout:40000});
  await page.locator('#network-panel .network-r[aria-label="Roaming"]').nth(1).waitFor({timeout:10000});
  assert.equal(await draftFilter.inputValue(),'00101');
  assert.ok(await draftFilter.evaluate(input=>input===document.activeElement));
  await draftFilter.fill('');
  await checkViewport(390,680);
  const radioPath=/\/api\/v1\/lines\/[^/]+\/radio$/;
  const radioState={available:true,reason:null,binding_id:'fixture-assignment',binding_generation:1,
    gateway_poll_delays:2,gateway_at:[{command:'AT+CSQ',during:'fplmn',at:new Date().toISOString()}],bridge_phase:'gateway',bridge_busy:true,
    pdp_defaults:{enabled:true,roaming:false,busy:false},
    bcch_supported:true,bcch_manual_available:false,operator_recovery:false,operations:[],gateway_report:null,
    observed:[{target:'operator',observed_at:'2025-01-08T01:00:00Z',observation:{mode:'manual',operator_name:'Old carrier'}}]};
  const radioRequests=[];
  let pdpApn='', packetDenied=false, packetDetached=false, missingPdpTypes=false, claimOnRead=false;
  let rejectPdp=false, badRadioResponse=false;
  let fplmnSlots=['00102','310260',null,null];
  const rejectedActions=[];
  let pendingRadio, nextOperatorRead={mode:'auto',operator_name:'Current carrier',registration:2};
  function observeRadio(result){
    if(result.observation?.mode)radioState.observed=[
      {target:result.request.target,observed_at:result.observed_at,observation:result.observation},
      ...radioState.observed.filter(item=>item.target!==result.request.target),
    ];
  }
  function finishRadio(result={}){
    const completed={...pendingRadio,...result};
    radioState.operations=radioState.operations.map(item=>item.id===completed.id?completed:item);
    observeRadio(completed);
  }
  await page.route(radioPath,route=>{
    if(route.request().method()==='GET'&&badRadioResponse){
      badRadioResponse=false;
      return route.fulfill({status:502,contentType:'text/html',body:'<html>internal proxy details</html>'});
    }
    if(route.request().method()==='GET')return route.fulfill({json:radioState});
    const request=route.request().postDataJSON();
    if(request.target==='gprs'){
      radioRequests.push(request);
      Object.assign(radioState.gateway_settings.gprs,{enabled:request.enabled,sync:'verified'});
      return route.fulfill({json:{change_id:'gprs-test'}});
    }
    if(rejectPdp&&request.target==='pdp'){
      rejectedActions.push(request.action);
      return route.fulfill({status:409,json:{error:'Automatic IPv4 activation is in progress.'}});
    }
    if(claimOnRead&&request.target==='pdp'&&request.action==='read'){
      claimOnRead=false;
      Object.assign(radioState.pdp_defaults,{busy:true,roaming:true});
      return route.fulfill({status:409,json:{error:'Automatic IPv4 activation is in progress.'}});
    }
    if(request.action==='defaults'){
      assert.equal(request.binding_id,radioState.binding_id);
      assert.equal(request.binding_generation,radioState.binding_generation);
      radioState.pdp_defaults={enabled:request.enabled,roaming:request.roaming,busy:false};
      return route.fulfill({json:{pdp_defaults:radioState.pdp_defaults}});
    }
    if(request.mode==='deactivate')radioState.pdp_defaults={enabled:false,roaming:false,busy:false};
    radioRequests.push(request);
    const id='radio-'+radioRequests.length, at=new Date(1768644000000+1000*radioRequests.length).toISOString();
    const operator=request.target==='operator';
    if(request.target==='pdp'&&request.mode==='configure')pdpApn=request.apn;
    if(request.target==='fplmn'&&request.action==='clear'){
      fplmnSlots=fplmnSlots.map(code=>!request.value||request.value===code?null:code);
    }
    const observation=request.target==='fplmn'?{fplmn:fplmnSlots}:request.target==='pdp'?{
      packet_registration:5,attached:true,contexts_complete:true,warnings:[],supported:{1:['IP'],2:['IP','IPV6']},
      ...(packetDenied?{packet_registration:3,attached:false,cause_type:0,reject_cause:14}:{}),
      ...(request.mode==='activate'?{transport_note:'PDP change · AT+CGACT · missing packets (expected 8, received 9). Requested a new session to check the settings.'}:{}),
      contexts:[{cid:1,pdp_type:'IP',apn:pdpApn,active:request.mode==='activate',
        addresses:request.mode==='activate'?['10.0.0.4']:[]},
        ...(request.mode==='activate'?[{cid:2,pdp_type:'IP',apn:'',active:true,addresses:[],
          definition_addresses:['10.20.30.40'],address_note:'IP address query unsupported (CME 4).'}]:[])],
    }:request.action==='scan'?(operator?{operators:[
      {name:'Fixture operator',plmn:'00101',availability:1,access_technologies:[0]},
      {name:'Forbidden operator',plmn:'00102',availability:3,access_technologies:[0]},
    ]}:{channels:[113,115],locked:false}):request.action==='read'?
      (operator?nextOperatorRead:{mode:'auto'}):
      {mode:request.mode,value:request.value??null,...(operator?{registration:2}:{})};
    if(request.target==='pdp'&&packetDetached)Object.assign(observation,{
      packet_registration:0,attached:false,contexts_complete:false,contexts:[],
      warnings:['AT+CGDCONT? (modem error)','AT+CGACT? (invalid reply)'],
    });
    if(request.target==='pdp'&&missingPdpTypes)Object.assign(observation,{
      supported:{},transport_note:'PDP read · AT+CGDCONT=? · missing packets (expected 15, received 16).',
    });
    const completed={id,status:'succeeded',reason:'The modem returned the radio result.',
      request,created_at:at,observed_at:at,observation};
    if(request.target==='pdp'&&packetDetached)Object.assign(completed,{
      status:'failed',reason:'The modem did not report all PDP settings.',
    });
    const deferred=request.action==='scan'||(operator&&request.action==='apply')||radioRequests.length===1||
      request.mode==='activate';
    radioState.operations=[deferred?
      {...completed,status:'dispatching',observation:null,observed_at:null}:completed,...radioState.operations.filter(item=>
      item.request.action!==request.action||item.request.target!==request.target)];
    if(deferred)pendingRadio=completed;
    else observeRadio(completed);
    return route.fulfill({status:202,json:{job_id:id}});
  });
  await liveLine.getByRole('button',{name:'Open',exact:true}).click();
  const lineDetails=page.locator('#modal');
  // Check the live gateway report before the simulated modem timeouts can age it out.
  await lineDetails.locator('[data-line-identifiers]>summary').click();
  await lineDetails.getByText('LAC:001A,CELL ID:00AB',{exact:true}).waitFor();
  await lineDetails.locator('[data-line-identifiers]>summary').click();
  await lineDetails.locator('[data-line-network]>summary').click();
  await lineDetails.locator('.network-detail').getByText('Voice (CS)',{exact:true}).waitFor();
  await lineDetails.locator('.network-detail').getByText('Roaming unknown',{exact:true}).waitFor();
  assert.equal(await lineDetails.locator('.network-detail').getByText('LTE (EPS)',{exact:true}).count(),0);
  await lineDetails.locator('[data-line-network]>summary').click();
  assert.deepEqual(await lineDetails.locator('.line-layout details').evaluateAll(elements=>elements.flatMap(element=>
    ['lineNetwork','pdp','fplmn','toolkit','lineTrace','lineIdentifiers'].filter(key=>key in element.dataset))),
    ['lineNetwork','pdp','fplmn','toolkit','lineTrace','lineIdentifiers']);
  const activity=lineDetails.locator('[data-gateway-at]');
  await lineDetails.getByText(/Waiting for the gateway to finish its AT command on this modem/).waitFor();
  await activity.getByText('Paused on this line',{exact:true}).waitFor();
  assert.ok(await lineDetails.getByRole('button',{name:'Read radio settings'}).isDisabled());
  await activity.locator('summary').click();
  await activity.getByText('AT+CSQ',{exact:true}).waitFor();
  await activity.getByText(/Commands delayed for a predicted poll.*2/).waitFor();
  await activity.locator('summary').click();
  Object.assign(radioState,{bridge_phase:'idle',bridge_busy:false});
  await activity.getByText(/Last seen/).waitFor();
  await lineDetails.evaluate(node=>{node.scrollTop=0;});
  await capture('line-overview');
  const overviewSize=page.viewportSize();
  await checkViewport(1440,960);
  await capture('line-overview-desktop');
  await checkViewport(overviewSize.width,overviewSize.height);
  const operatorRadio=lineDetails.getByRole('group',{name:'Network operator',exact:true});
  const bcchRadio=lineDetails.getByRole('group',{name:'BCCH channel',exact:true});
  const automaticOperator=operatorRadio.getByRole('switch',{name:'Automatic',exact:true});
  const automaticBcch=bcchRadio.getByRole('switch',{name:'Automatic',exact:true});
  const readSettings=lineDetails.getByRole('button',{name:'Read radio settings'});
  await operatorRadio.getByText(/No confirmed setting/).waitFor();
  assert.deepEqual(radioRequests,[]);
  await readSettings.click();
  await operatorRadio.getByText('Reading modem settings…').waitFor();
  assert.equal(await lineDetails.getByText('Read current').count(),0);
  assert.equal(await operatorRadio.getByText(/Old carrier/).count(),0);
  assert.ok(await automaticOperator.isDisabled());
  assert.deepEqual(radioRequests,[{target:'operator',action:'read'}]);
  finishRadio();
  await operatorRadio.getByText(/^Automatic · Current carrier/).waitFor();
  await bcchRadio.getByText(/^Automatic · /).waitFor();
  await bcchRadio.getByText('Manual BCCH requires a current GSM registration report from the gateway.').waitFor();
  assert.ok(await automaticOperator.isChecked());
  assert.ok(await automaticBcch.isChecked());
  assert.ok(await automaticBcch.isDisabled());
  assert.ok(!await operatorRadio.getByRole('list',{name:'Visible operators',exact:true}).isVisible());
  assert.deepEqual(radioRequests,[{target:'operator',action:'read'},{target:'bcch',action:'read'}]);
  await automaticOperator.click();
  await operatorRadio.getByText('Searching for operators…',{exact:true}).waitFor();
  finishRadio();
  const operatorChoice=operatorRadio.getByRole('button',{name:'Fixture operator · 00101',exact:true});
  await operatorChoice.waitFor();
  const forbiddenChoice=operatorRadio.getByRole('button',{name:'Forbidden operator · 00102 Forbidden',exact:true});
  assert.ok(await forbiddenChoice.isEnabled());
  page.once('dialog',dialog=>dialog.dismiss());
  await forbiddenChoice.click();
  assert.equal(radioRequests.at(-1).action,'scan');
  await operatorChoice.click();
  await operatorRadio.getByText('Registering on network 00101…',{exact:true}).waitFor();
  finishRadio();
  await operatorRadio.getByText('Searching for a network',{exact:true}).waitFor();
  await operatorRadio.getByText(/^Manual · 00101/).waitFor();
  assert.ok(await automaticBcch.isDisabled());
  radioState.bcch_manual_available=true;
  radioState.gateway_report={observed_at:'2026-01-17T10:00:05Z',registration:'registered',operator_name:'Fixture operator'};
  await operatorRadio.getByText(/^Gateway · Registered · Fixture operator/).waitFor();
  await bcchRadio.getByText('Manual BCCH requires a current GSM registration report from the gateway.').waitFor({state:'hidden'});
  await automaticBcch.click();
  await bcchRadio.getByText('Searching for BCCH channels…',{exact:true}).waitFor();
  finishRadio();
  await bcchRadio.getByRole('button',{name:'115',exact:true}).click();
  await bcchRadio.getByText('Channel 115 selected.',{exact:true}).waitFor();
  await capture('line-radio-selection');
  radioState.bcch_manual_available=false;
  await bcchRadio.getByText('Manual BCCH requires a current GSM registration report from the gateway.').waitFor();
  assert.ok(!await automaticBcch.isDisabled());
  await automaticBcch.click();
  await bcchRadio.getByText('BCCH lock released.',{exact:true}).waitFor();
  assert.ok(await automaticBcch.isChecked());
  assert.ok(!await bcchRadio.getByRole('list',{name:'Visible BCCH channels',exact:true}).isVisible());

  await automaticOperator.click();
  await operatorRadio.getByText('Restoring Automatic…').waitFor();
  assert.ok(!await automaticOperator.isChecked());
  assert.ok(await automaticOperator.isDisabled());
  nextOperatorRead={mode:'auto',operator_name:'Fixture operator',registration:5};
  finishRadio({status:'unknown',reason:'The modem did not confirm automatic operator selection in time.',observation:null});
  await operatorRadio.getByText(/^Automatic · /).waitFor();
  await operatorRadio.getByText('The modem now confirms the requested setting.').waitFor();
  await operatorRadio.getByText('Registered while roaming').waitFor();
  assert.ok(await automaticOperator.isChecked());
  assert.equal(await lineDetails.locator('[data-line-radio]').getByRole('button',{name:/Search/}).count(),0);
  await capture('line-radio-automatic');
  await automaticOperator.click();
  await operatorRadio.getByText('Searching for operators…',{exact:true}).waitFor();
  assert.ok(!await operatorChoice.isVisible());
  finishRadio({observation:{operators:[]}});
  await operatorRadio.getByText('No operators found.',{exact:true}).waitFor();
  await operatorRadio.getByRole('button',{name:'Search operators',exact:true}).click();
  await operatorRadio.getByText('Searching for operators…',{exact:true}).waitFor();
  finishRadio({status:'unknown',reason:'The modem did not return a complete response in time.',observation:null});
  await operatorRadio.getByText('The modem did not return a complete response in time.').waitFor();
  await automaticOperator.click();
  assert.ok(await automaticOperator.isChecked());
  await automaticOperator.click();
  await operatorRadio.getByText('Searching for operators…',{exact:true}).waitFor();
  finishRadio();
  await operatorChoice.waitFor();
  await automaticOperator.click();
  await operatorRadio.locator('[data-radio-manual]').waitFor({state:'hidden'});
  assert.deepEqual(radioRequests,[
    {target:'operator',action:'read'},
    {target:'bcch',action:'read'},
    {target:'operator',action:'scan'},
    {target:'operator',action:'apply',mode:'manual',value:'00101'},
    {target:'bcch',action:'scan'},
    {target:'bcch',action:'apply',mode:'manual',value:115},
    {target:'bcch',action:'apply',mode:'auto'},
    {target:'operator',action:'apply',mode:'auto'},
    {target:'operator',action:'read'},
    {target:'operator',action:'scan'},
    {target:'operator',action:'scan'},
    {target:'operator',action:'scan'},
  ]);
  const toolkitRequests=[];
  const stk={available:true,epoch:'fixture',imsi:'001010000000001',imsis:['001010000000001','001010000000002'],
    menu:{type:37,title:'Profiles',items:[{id:7,label:'Switch <profile>'}]}};
  await page.route(/\/api\/v1\/lines\/[^/]+\/toolkit$/,route=>{
    if(route.request().method()==='GET')return route.fulfill({json:stk});
    const body=route.request().postDataJSON();
    toolkitRequests.push(body);
    if(body.action==='probe'||body.action==='recheck'){
      stk.status='succeeded';
      stk.reason='The modem lists the menu commands. Menu control remains off.';
      stk.probe={ready:true,verdict:'advertised',checked_at:new Date().toISOString(),checks:[
        ['AT+CGMR','G610_V0C.58.0D_T1B'],['AT+CFUN?','1,0'],['AT+CFUN=?','0,1,4,6,7,8,15'],
        ['AT+STKPRO=?','1,5,36,37'],['AT+STKTR=?','36,37'],['AT+STKENV=?',''],['AT+STKPROF?','17'],
      ].map(([command,value])=>({command,value,status:value?'reported':'accepted'}))};
    }
    if(body.action==='read')Object.assign(stk,{state:'menu',prompt:'main',expires:new Date(Date.now()+60000).toISOString()});
    if(body.action==='select')Object.assign(stk,{prompt:'submenu',menu:{type:36,title:'Choose',items:[{id:9,label:'Travel'}]}});
    if(body.action==='cancel')Object.assign(stk,{prompt:null,state:null,menu:null,reason:'Session ended.'});
    return route.fulfill({status:202,json:{job_id:'fixture'}});
  });
  const toolkit=lineDetails.locator('[data-toolkit]');
  await toolkit.locator('summary').click();
  const choice=toolkit.getByRole('button',{name:/Switch <profile>/});
  await choice.waitFor();
  assert.ok(await choice.isDisabled());
  assert.equal(toolkitRequests.length,0);
  await toolkit.getByRole('button',{name:'Read menu'}).click();
  await toolkit.getByRole('button',{name:'Close session'}).waitFor();
  await toolkit.scrollIntoViewIfNeeded();
  await capture('sim-toolkit-menu');
  page.once('dialog',dialog=>dialog.dismiss());
  await choice.click();
  assert.equal(toolkitRequests.length,1);
  page.once('dialog',dialog=>dialog.accept());
  await choice.click();
  await toolkit.getByRole('button',{name:'Back',exact:true}).waitFor();
  await toolkit.getByRole('button',{name:'Cancel request'}).click();
  await toolkit.getByText('Session ended.').waitFor();
  assert.deepEqual(toolkitRequests,[{action:'read',epoch:'fixture'},
    {action:'select',epoch:'fixture',prompt:'main',item:7},{action:'cancel',epoch:'fixture',prompt:'submenu'}]);
  await toolkit.locator('summary').click();
  stk.enabled=false;
  stk.cache_preview={type:37,title:'Profiles',items:[{id:7,label:'Switch <profile>'}]};
  await toolkit.locator('summary').click();
  await toolkit.getByText('Modem cache',{exact:true}).waitFor();
  await toolkit.getByText('External SIM Toolkit control off (+QSTK: 0)').waitFor();
  assert.ok(await choice.isDisabled());
  assert.equal(await toolkit.getByRole('button',{name:'Read menu'}).count(),1);
  assert.equal(toolkitRequests.length,3);
  await toolkit.locator('summary').click();
  delete stk.cache_preview;
  stk.menu_check='cached';
  await toolkit.locator('summary').click();
  await toolkit.getByText(/The modem has a cached menu/).waitFor();
  assert.equal(await toolkit.locator('[data-stk=select]').count(),0);
  await toolkit.locator('summary').click();
  delete stk.menu_check;
  delete stk.enabled;
  Object.assign(stk,{available:false,epoch:'g610',reason:'Waiting for the modem.',probe:{ready:false},
    menu:{type:37,title:'Profiles',items:[{id:7,label:'Switch <profile>'}]}});
  await toolkit.locator('summary').click();
  await toolkit.getByText('Waiting for the modem.').waitFor();
  assert.equal(toolkitRequests.length,3);
  stk.probe.ready=true;
  await toolkit.getByRole('button',{name:'Check again'}).click();
  const reported=toolkit.getByText('G610 · Menu commands reported');
  await reported.waitFor();
  await toolkit.getByText('Mode 1 · STK inactive').waitFor();
  assert.ok(await choice.isDisabled());
  assert.equal(await toolkit.getByRole('button',{name:'Read menu'}).count(),0);
  await toolkit.locator('.stk-probe').scrollIntoViewIfNeeded();
  await capture('g610-stk-probe');
  await toolkit.locator('summary').click();
  await toolkit.locator('summary').click();
  await reported.waitFor();
  assert.deepEqual(toolkitRequests.slice(3),[{action:'recheck',epoch:'g610'}]);
  await toolkit.getByRole('button',{name:'Check again'}).click();
  await toolkit.getByRole('button',{name:'Check again'}).waitFor();
  await page.waitForFunction(()=>!document.querySelector('[data-stk="recheck"]').disabled);
  assert.deepEqual(toolkitRequests.slice(4),[{action:'recheck',epoch:'g610'}]);
  const updatedLines=page.waitForResponse(r=>r.url().includes('/api/v1/lines?')&&r.ok());
  const updatedNetwork=page.waitForResponse(r=>r.url().includes('/api/v1/network/summary?')&&r.ok());
  await lineDetails.getByRole('button',{name:'Close',exact:true}).click();
  await Promise.all([updatedLines,updatedNetwork]);
  const beforeReopen=radioRequests.length;
  const previousReadings=radioState.observed;
  radioState.observed=[
    {target:'operator',source:'registration',observed_at:'2026-01-17T10:00:00Z',
      observation:{mode:'auto',operator_name:'Visited',value:'001010',registration:5}},
    {target:'bcch',source:'registration',observed_at:'2026-01-17T10:00:00Z',observation:{mode:'manual',value:115}},
  ];
  await liveLine.getByRole('button',{name:'Open',exact:true}).click();
  await operatorRadio.getByText(/^Automatic · Visited · 001010/).waitFor();
  await bcchRadio.getByText(/^Manual · 115/).waitFor();
  assert.equal(radioRequests.length,beforeReopen);
  await lineDetails.getByRole('button',{name:'Close',exact:true}).click();
  radioState.observed=previousReadings;
  const inventoryLine=/\/api\/v1\/lines\/[^/]+$/;
  await page.route(inventoryLine,async route=>{
    const response=await route.fetch();
    await route.fulfill({response,json:{...await response.json(),gsm_state:'not_registered',roaming_state:'unknown',
      last_seen:'2026-01-17T10:00:34Z',signal:22,sim_source_kind:'software_sim',serving_operator:'Previous carrier',gateway_sim_state:'online'}});
  });
  radioState.profile_supported=false;
  radioState.available=false;
  radioState.reason='Radio control is unavailable for this hardware profile.';
  await liveLine.getByRole('button',{name:'Open',exact:true}).click();
  await lineDetails.getByText(radioState.reason).waitFor();
  const gstSummary=lineDetails.locator('[data-line-summary]');
  await gstSummary.getByText('Not registered',{exact:true}).waitFor();
  await gstSummary.getByText('Online',{exact:true}).waitFor();
  await gstSummary.getByText('22',{exact:true}).waitFor();
  await gstSummary.getByText('17/01, 10:00:34',{exact:true}).waitFor();
  assert.equal(await gstSummary.getByText('Previous carrier').count(),0);
  assert.equal(await operatorRadio.count(),0);
  assert.ok(!await lineDetails.locator('[data-pdp]').isVisible());
  assert.equal(radioRequests.length,beforeReopen);
  assert.equal(await lineDetails.locator('[data-toolkit]').count(),0);
  await capture('line-passive-registration');
  await page.route(linesPattern,async route=>{
    const response=await route.fetch();
    const json=await response.json();
    Object.assign(json.items.find(row=>row.id===carrierLineId),pendingSim);
    await route.fulfill({response,json});
  });
  await lineDetails.getByRole('button',{name:'Close',exact:true}).click();
  await page.unroute(inventoryLine);
  await liveLine.getByText('Modem · Not registered',{exact:true}).waitFor();
  await liveLine.getByText(/request a SIM reset \(A50\)/).waitFor();
  await liveLine.getByRole('cell',{name:'23',exact:true}).waitFor();
  await liveLine.getByText('17/01, 10:01',{exact:true}).waitFor();
  await checkViewport(1920,1080);
  await capture('line-waiting-for-reset');
  await checkViewport(390,680);
  await page.route(inventoryLine,async route=>{
    const response=await route.fetch();
    await route.fulfill({response,json:{...await response.json(),...pendingSim}});
  });
  await liveLine.getByRole('button',{name:'Open',exact:true}).click();
  await gstSummary.getByText('Modem · Not registered',{exact:true}).waitFor();
  await gstSummary.getByText('17/01, 10:01:05',{exact:true}).waitFor();
  await gstSummary.getByText(/current SIM exchange is still unconfirmed/).waitFor();
  await gstSummary.getByText(/request a SIM reset \(A50\)/).waitFor();
  await page.unroute(linesPattern);
  await lineDetails.getByRole('button',{name:'Close',exact:true}).click();
  await page.unroute(inventoryLine);
  await liveLine.getByText('Modem · Not registered',{exact:true}).waitFor({state:'detached'});
  delete radioState.profile_supported;
  radioState.available=false;
  radioState.reason='Waiting for the line to register with the SMS Server.';
  await liveLine.getByRole('button',{name:'Open',exact:true}).click();
  await lineDetails.getByText(radioState.reason).waitFor();
  assert.equal(radioRequests.length,beforeReopen);
  for(const toggle of [automaticOperator,automaticBcch]){
    assert.ok(await toggle.isDisabled());
    assert.ok(!await toggle.isChecked());
  }
  assert.equal(await lineDetails.locator('[data-radio-observed]').filter({hasText:'Unknown'}).count(),2);
  assert.equal(await operatorRadio.getByText(/Fixture operator|Registered while roaming/).count(),0);
  await lineDetails.getByRole('button',{name:'Close',exact:true}).click();
  radioState.available=true;
  radioState.reason=null;
  nextOperatorRead={mode:'manual',operator_name:'Reopened carrier',registration:1};
  await liveLine.getByRole('button',{name:'Open',exact:true}).click();
  await readSettings.waitFor();
  assert.equal(radioRequests.length,beforeReopen);
  await readSettings.click();
  await operatorRadio.getByText(/^Manual · Reopened carrier/).waitFor();
  await bcchRadio.getByText(/^Automatic · /).waitFor();
  assert.ok(!await automaticOperator.isChecked());
  assert.deepEqual(radioRequests.slice(beforeReopen),[{target:'operator',action:'read'},{target:'bcch',action:'read'}]);
  await automaticOperator.click();
  await operatorRadio.getByText('Restoring Automatic…').waitFor();
  finishRadio({status:'unknown',reason:'Automatic mode was not confirmed.',observation:null});
  await operatorRadio.getByText('Automatic mode was not confirmed.').waitFor();
  assert.ok(!await automaticOperator.isChecked());
  assert.deepEqual(radioRequests.slice(beforeReopen+2),[
    {target:'operator',action:'apply',mode:'auto'},{target:'operator',action:'read'},
  ]);
  await automaticOperator.click();
  await operatorRadio.getByText('Restoring Automatic…').waitFor();
  finishRadio({observation:{mode:'auto',operator_name:'New carrier',registration:1}});
  await operatorRadio.getByText(/^Automatic · New carrier/).waitFor();
  assert.ok(await automaticOperator.isChecked());
  assert.deepEqual(radioRequests.slice(beforeReopen+4),[{target:'operator',action:'apply',mode:'auto'}]);
  // A failed read must not leave the earlier Automatic setting or carrier on screen.
  await page.route(inventoryLine,async route=>{
    const response=await route.fetch();
    await route.fulfill({response,json:{...await response.json(),gsm_state:'denied',
      registration_reject:radioState.registration_reject,last_bank_timeout:{at:'2026-01-17T10:00:00Z',
        reason:'bank_slot_idle_timeout',delivery:'bank_card_tcp_unacked'}}});
  });
  radioState.operations.unshift({id:'failed-read',status:'failed',request:{target:'operator',action:'read'},
    reason:'AT+COPS? returned a modem error.',observation:{registration:3}});
  radioState.operator_recovery=true;
  radioState.observed=radioState.observed.filter(item=>item.target!=='operator');
  radioState.registration_reject={source:'CREG',stat:3,observed_at:'2026-01-17T10:01:05Z',cause_type:0,reject_cause:13};
  await operatorRadio.getByText('Use the switch to search for operators. AT+COPS? returned a modem error.').waitFor();
  await operatorRadio.getByText(/Registration denied · \+CREG status 3 · MM cause 13 · Roaming not allowed/).waitFor();
  const summary=lineDetails.locator('[data-line-summary]');
  await summary.getByText('Registration denied',{exact:true}).waitFor();
  await summary.getByText(/MM cause 13 · Roaming not allowed/).waitFor();
  await summary.getByText(/TCP acknowledgment of the card request was pending/).waitFor();
  await page.unroute(inventoryLine);
  await operatorRadio.getByText('Unknown',{exact:true}).waitFor();
  assert.ok(await automaticOperator.isEnabled());
  assert.ok(!await automaticOperator.isChecked());
  assert.equal(await operatorRadio.getByText(/New carrier/).count(),0);
  assert.ok(await automaticOperator.evaluate(toggle=>toggle.indeterminate));
  await automaticOperator.click();
  await operatorRadio.getByText('Searching for operators…',{exact:true}).waitFor();
  finishRadio();
  await operatorChoice.waitFor();
  assert.ok(await operatorChoice.isEnabled());
  assert.ok(await automaticOperator.isEnabled());
  assert.equal(radioRequests.at(-1).action,'scan');
  assert.ok(!await automaticOperator.isChecked());
  delete radioState.registration_reject;
  radioState.operator_recovery=false;
  const beforeRelease=radioRequests.length;
  radioState.available=false;
  radioState.reason='Radio control requires an assigned SIM.';
  radioState.bcch_manual_available=true;
  await lineDetails.getByText(radioState.reason).waitFor();
  assert.equal(await operatorRadio.getByText(/Registration denied/).count(),0);
  await summary.getByText('Registration denied',{exact:true}).waitFor({state:'detached'});
  assert.ok(await automaticOperator.isDisabled());
  assert.ok(await automaticBcch.isDisabled());
  assert.equal(radioRequests.length,beforeRelease);
  await capture('line-radio-unbound');
  Object.assign(radioState,{available:true,binding_id:'new-assignment',reason:null,bcch_manual_available:false,
    modem:'M35',pdp_supported:true,
    gateway_report:null,observed:[],operations:[]});
  nextOperatorRead={mode:'auto',registration:0};
  await lineDetails.getByText('Modem M35',{exact:true}).waitFor();
  assert.equal(radioRequests.length,beforeRelease);
  await readSettings.click();
  await operatorRadio.getByText('Not registered',{exact:true}).waitFor();
  await bcchRadio.getByText(/^Automatic · /).waitFor();
  assert.ok(await automaticOperator.isEnabled());
  assert.ok(await automaticBcch.isDisabled());
  await lineDetails.getByText('Modem M35',{exact:true}).waitFor();
  assert.ok(await lineDetails.locator('[data-pdp]').isVisible());
  assert.deepEqual(radioRequests.slice(beforeRelease),[{target:'operator',action:'read'},{target:'bcch',action:'read'}]);
  const beforeLte=radioRequests.length;
  Object.assign(radioState,{modem:'EC25',bcch_supported:false,observed:[],operations:[]});
  await lineDetails.getByText('Modem EC25',{exact:true}).waitFor();
  await bcchRadio.getByText('This profile does not support BCCH control.').waitFor();
  await readSettings.click();
  await operatorRadio.getByText('Not registered',{exact:true}).waitFor();
  assert.ok(await automaticBcch.isDisabled());
  assert.ok(await lineDetails.locator('[data-pdp]').isVisible());
  assert.deepEqual(radioRequests.slice(beforeLte),[{target:'operator',action:'read'}]);
  // An M26 can search and select a network during LOGOUT. Never probe GTBCCH.
  const beforeM26=radioRequests.length;
  Object.assign(radioState,{binding_id:'m26-assignment',fplmn_supported:true,modem:'M26',pdp_supported:true,bcch_supported:true,observed:[],operations:[],
    gateway_report:{observed_at:'2026-01-17T10:01:00Z',registration:'not_registered'}});
  await lineDetails.getByText('Modem M26',{exact:true}).waitFor();
  const packetToggle=lineDetails.locator('[data-pdp] summary');
  await packetToggle.click();
  await packetToggle.click();
  assert.equal(radioRequests.length,beforeM26);
  await readSettings.click();
  await operatorRadio.getByText(/^Gateway · Not registered/).waitFor();
  await bcchRadio.getByText(/^Automatic · /).waitFor();
  assert.ok(await automaticBcch.isDisabled());
  assert.ok(await automaticOperator.isEnabled());
  assert.ok(await automaticOperator.isChecked());
  assert.equal(await operatorRadio.getByRole('button',{name:/Search/}).count(),0);
  await automaticOperator.click();
  await operatorRadio.getByText('Searching for operators…',{exact:true}).waitFor();
  finishRadio();
  await operatorChoice.waitFor();
  await capture('m26-before-registration');
  page.once('dialog',async dialog=>{
    assert.match(dialog.message(),/00102.*After confirmed registration.*only this network/);
    await dialog.accept();
  });
  await forbiddenChoice.click();
  await operatorRadio.getByText('Registering on network 00102…').waitFor();
  finishRadio();
  await operatorRadio.getByText(/^Manual · 00102/).waitFor();
  await automaticOperator.click();
  await operatorRadio.getByText('Restoring Automatic…').waitFor();
  finishRadio();
  await operatorRadio.getByText(/^Automatic · /).waitFor();
  assert.deepEqual(radioRequests.slice(beforeM26),[
    {target:'operator',action:'read'},{target:'bcch',action:'read'},{target:'operator',action:'scan'},
    {target:'operator',action:'apply',mode:'manual',value:'00102',remove_on_registration:true,
      binding_id:'m26-assignment',binding_generation:1},
    {target:'operator',action:'apply',mode:'auto'},
  ]);
  const forbiddenFile=lineDetails.locator('[data-fplmn]');
  await forbiddenFile.locator('summary').click();
  await forbiddenFile.getByRole('button',{name:'Read FPLMN'}).click();
  const singleNetwork=forbiddenFile.getByRole('button',{name:/00102/});
  await singleNetwork.waitFor();
  await forbiddenFile.locator('[data-file-state]').getByText(/listed/).waitFor();
  await forbiddenFile.scrollIntoViewIfNeeded();
  await capture('line-fplmn');
  const fileSnapshot=await forbiddenFile.getAttribute('data-snapshot');
  page.once('dialog',dialog=>dialog.dismiss());
  await forbiddenFile.getByRole('button',{name:'Clear all'}).click();
  assert.deepEqual(radioRequests.at(-1),{target:'fplmn',action:'read'});
  page.once('dialog',dialog=>dialog.accept());
  await singleNetwork.click();
  await forbiddenFile.getByText(/Verified on the SIM/).waitFor();
  assert.deepEqual(radioRequests.at(-1),{target:'fplmn',action:'clear',confirm:true,snapshot:fileSnapshot,value:'00102'});
  assert.ok(await singleNetwork.isHidden());
  const secondSnapshot=await forbiddenFile.getAttribute('data-snapshot');
  page.once('dialog',dialog=>dialog.accept());
  await forbiddenFile.getByRole('button',{name:'Clear all'}).click();
  await forbiddenFile.getByText(/FPLMN is empty/).waitFor();
  assert.deepEqual(radioRequests.at(-1),{target:'fplmn',action:'clear',confirm:true,snapshot:secondSnapshot});
  await forbiddenFile.locator('summary').click();
  badRadioResponse=true;
  const beforeBadResponse=radioRequests.length;
  const invalid=lineDetails.getByText(/invalid response .HTTP 502/);
  await invalid.waitFor();
  await invalid.waitFor({state:'hidden'});
  assert.equal(radioRequests.length,beforeBadResponse);
  const pdp=lineDetails.locator('[data-pdp]');
  const configStamp={result:'ok',checked_at:'2026-01-17T10:01:00Z',snapshot:'a'.repeat(32)};
  radioState.gateway_settings={operator:{...configStamp,mode:'manual',value:'00101'},
    gprs:{...configStamp,enabled:false}};
  radioState.gateway_report={observed_at:'2026-01-17T10:02:00Z',registration:'registered',creg_stat:5};
  await lineDetails.locator('[data-radio-paused]').waitFor({state:'hidden'});
  assert.ok(await readSettings.isEnabled());
  assert.equal(radioRequests.filter(x=>x.target==='pdp').length,0);
  await pdp.getByText('Packet data / GPRS',{exact:true}).click();
  await pdp.getByText('Waiting for the automatic packet data check.').waitFor();
  assert.equal(radioRequests.filter(x=>x.target==='pdp').length,0);
  await operatorRadio.locator('[data-gateway-mode]').filter({hasText:'Gateway · Manual · 00101'}).waitFor();
  const gprsSwitch=pdp.locator('[data-gprs-switch]');
  await gprsSwitch.waitFor();
  assert.ok(!await gprsSwitch.isChecked());
  const beforeGprs=radioRequests.length;
  page.once('dialog',dialog=>dialog.dismiss());
  await gprsSwitch.click();
  assert.equal(radioRequests.length,beforeGprs);
  assert.ok(!await gprsSwitch.isChecked());
  page.once('dialog',async dialog=>{
    assert.match(dialog.message(),/ALL lines/);
    await dialog.accept();
  });
  await gprsSwitch.click();
  await pdp.locator('[data-gprs-result]').filter({hasText:'Gateway setting verified'}).waitFor();
  assert.ok(await gprsSwitch.isChecked());
  assert.deepEqual(radioRequests.at(-1),{target:'gprs',action:'apply',enabled:true,snapshot:configStamp.snapshot,confirm:true});
  await capture('gateway-settings');
  delete radioState.gateway_settings;
  claimOnRead=true;
  await pdp.locator('[data-pdp-refresh]').click();
  await pdp.getByText('Checking automatic IPv4 activation…').waitFor();
  assert.equal(radioRequests.filter(x=>x.target==='pdp').length,0);
  Object.assign(radioState.pdp_defaults,{busy:false,started_at:'2026-01-17T10:00:00Z',
    reason:'The modem rejected AT+CGACT. +CME ERROR 100. Unknown modem error. Try an explicit APN for the next test on context 1.'});
  await pdp.getByText(/Last automatic check.*CME ERROR 100.*explicit APN/).waitFor();
  await pdp.getByText('Registered · Roaming (R)',{exact:true}).waitFor();
  await pdp.getByText('Attached',{exact:true}).waitFor();
  const pdpSwitch=pdp.getByRole('switch',{name:'PDP context 1'});
  const autoPdp=pdp.getByRole('checkbox',{name:'Auto-activate IPv4 on context 1'});
  const allowRoaming=pdp.getByRole('checkbox',{name:'Allow automatic activation while roaming'});
  assert.ok(await autoPdp.isChecked()&&await allowRoaming.isChecked());
  await allowRoaming.click();
  await pdp.getByText('Automatic activation is off while roaming.').waitFor();
  assert.ok(!await allowRoaming.isChecked());
  await allowRoaming.click();
  await pdp.locator('[data-pdp-roaming]:checked:enabled').waitFor();
  assert.ok(radioState.pdp_defaults.roaming);
  assert.equal(await pdpSwitch.isChecked(),false);
  await pdp.getByText('Edit APN and PDP type').click();
  const apnField=pdp.locator('.pdp-context [data-pdp-apn]');
  await pdp.locator('[data-pdp-toggle]:disabled').waitFor();
  await apnField.fill('internet.example');
  await delay(5400);
  assert.equal(await apnField.inputValue(),'internet.example');
  assert.deepEqual(radioRequests.filter(x=>x.target==='pdp'),[{target:'pdp',action:'read'}]);
  const snapshot=radioState.operations[0].id;
  await pdp.locator('.pdp-context [data-pdp-save]').click();
  await pdp.getByText('internet.example',{exact:true}).waitFor();
  assert.deepEqual(radioRequests.at(-1),{target:'pdp',action:'apply',mode:'configure',cid:1,pdp_type:'IP',
    apn:'internet.example',snapshot});
  await pdpSwitch.click();
  await pdp.getByText('Activating PDP…').waitFor();
  assert.ok(!await pdpSwitch.isChecked()&&await pdpSwitch.isDisabled());
  finishRadio();
  await pdp.getByText('10.0.0.4',{exact:true}).waitFor();
  await pdp.getByText(/PDP change · AT\+CGACT · missing packets/).waitFor();
  const second=pdp.locator('.pdp-context').filter({hasText:'Context 2'});
  await second.getByText('Configured IP · CGDCONT',{exact:true}).waitFor();
  await second.getByText('10.20.30.40',{exact:true}).waitFor();
  await second.getByText('IP address query unsupported (CME 4).',{exact:true}).waitFor();
  assert.ok(await second.getByRole('switch').isChecked());
  assert.equal(await pdp.getByText(/Unavailable modem data/).count(),0);
  assert.ok(await pdpSwitch.isChecked());
  assert.equal(await pdp.locator('.pdp-context [data-pdp-save]').count(),0);
  await pdp.scrollIntoViewIfNeeded();
  await capture('pdp-active');
  await pdpSwitch.click();
  await pdp.getByText('Edit APN and PDP type').waitFor();
  assert.ok(!await pdpSwitch.isChecked());
  assert.deepEqual(radioRequests.slice(-2).map(x=>x.mode),['activate','deactivate']);
  assert.ok(!await autoPdp.isChecked()&&await allowRoaming.isDisabled()&&!await allowRoaming.isChecked());
  rejectPdp=true;
  const declined=pdp.getByText('This modem was busy. The server declined the request.');
  await autoPdp.click();
  await declined.waitFor();
  assert.deepEqual(rejectedActions,['defaults']);
  await pdp.getByRole('button',{name:'Refresh',exact:true}).click();
  await page.waitForFunction(()=>document.querySelector('[data-pdp-status]').textContent.includes('declined'));
  await pdp.locator('[data-pdp-refresh]:enabled').waitFor();
  assert.deepEqual(rejectedActions,['defaults','read','read']);
  rejectPdp=false;
  packetDenied=true;
  await pdp.getByRole('button',{name:'Refresh',exact:true}).click();
  await pdp.getByText('GMM cause 14 · GPRS services not allowed on this network').waitFor();
  await pdp.getByText('Detached',{exact:true}).waitFor();
  assert.equal(radioRequests.filter(x=>x.target==='pdp'&&x.action==='read').length,2);
  assert.equal(await pdp.getByText(/No packet registration/).count(),0);
  packetDenied=false;
  packetDetached=true;
  await pdp.getByRole('button',{name:'Refresh',exact:true}).click();
  await pdp.getByText(/No packet registration.*GPRS Registration/).waitFor();
  await pdp.getByText(/CGDCONT\? \(modem error\).*CGACT\? \(invalid reply\)/).waitFor();
  await pdp.getByText(/Incomplete PDP report/).waitFor();
  assert.equal(await pdp.getByText(/Deactivate a context/).count(),0);
  assert.equal(await pdp.getByText(/Registration denied/).count(),0);
  assert.equal(await pdp.locator('[data-pdp-toggle],[data-pdp-save]').count(),0);
  await pdp.scrollIntoViewIfNeeded();
  await capture('pdp-detached');
  const beforeReattach=radioRequests.length;
  const priorGateway=radioState.gateway_report;
  radioState.gateway_report={...priorGateway,registration:'registered',packet_attached:true,observed_at:'2026-01-17T10:14:00Z'};
  await pdp.getByText(/Gateway · 17\/01, 10:14:00 · GPRS attached.*Packet service changed/).waitFor();
  assert.equal(await pdp.getByText('Detached',{exact:true}).count(),0);
  assert.equal(radioRequests.length,beforeReattach);
  radioState.gateway_report=priorGateway;
  packetDetached=false;
  missingPdpTypes=true;
  Object.assign(radioState.pdp_defaults,{enabled:true,roaming:true,recovery_pending:true,started_at:'2026-01-17T10:00:00Z',
    reason:'The modem rejected AT+CGACT. +CME ERROR 148. Unspecified GPRS error.'});
  await pdp.getByRole('button',{name:'Refresh',exact:true}).click();
  await pdp.getByText(/CME 148.*two GPRS attachment reports.*try activation once/).waitFor();
  await pdp.scrollIntoViewIfNeeded();
  await capture('pdp-recovery');
  Object.assign(radioState.pdp_defaults,{recovery_pending:false,reason:'Packet service unconfirmed (CGREG 2, CGATT 1).'});
  await pdp.getByRole('button',{name:'Refresh',exact:true}).click();
  await pdp.getByText(/Last automatic check · 17\/01, 10:00:00 · Packet service unconfirmed/).waitFor();
  await pdp.getByText(/Recovery after CME 148/).waitFor({state:'hidden'});
  await pdp.locator('[data-pdp-status]').filter({hasText:/Modem · 17\/01, 10:00:\d\d/}).waitFor();
  await pdp.getByText(/expected 15, received 16/).waitFor();
  await pdp.getByText(/APN editing is unavailable/).waitFor();
  await pdp.getByText('Attached',{exact:true}).waitFor();
  assert.ok(await pdpSwitch.isEnabled()&&!await pdpSwitch.isChecked());
  assert.equal(await pdp.locator('[data-pdp-save]').count(),0);
  await pdp.scrollIntoViewIfNeeded();
  await capture('pdp-m26-probe');
  await pdp.getByText('Packet data / GPRS',{exact:true}).click();
  await page.unroute(radioPath);
  assert.equal(await lineDetails.locator('[data-line-trace]').evaluate(el=>el.open),false);
  await lineDetails.locator('[data-line-trace]>summary').click();
  const apdu = lineDetails.locator('.card-diagnostics').filter({has:page.getByRole('heading',{name:'APDU exchange'})});
  await apdu.getByText('No APDU exchange has been recorded for this assignment.',{exact:true}).waitFor();
  const profile=apdu.locator('.terminal-profile');
  await profile.getByRole('heading',{name:'Terminal profile',exact:true}).waitFor();
  await profile.getByText(/^No accepted profile recorded/).waitFor();
  const fileResponse=['C0',...Array(34).fill('35'),'90','00'].join(' ');
  const updatedKc={id:'fixture-update',file_id:'6F20',name:'EF_Kc',path:'3F00/7F20/6F20',offset:0,length:9,
    at:'2026-01-17T10:00:00.060Z',status:'90 00',written_hex:'01 02 03 04 05 06 07 08 02',contents_hex:'01 02 03 04 05 06 07 08 02'};
  await page.route(/\/api\/v1\/lines\/[^/]+\/apdu(?:\?|$)/,request=>request.fulfill({json:{connected:false,previous_assignment:true,items:[
    {at:'2026-01-17T10:00:00.000Z',direction:'to_card',kind:'command',code:'A0 A4 00 00 02',bytes:7,wire_hex:'A0 A4 00 00 02 6F 20'},
    {at:'2026-01-17T10:00:00.024Z',direction:'from_card',kind:'status',code:'9F 22',bytes:2,gap_ms:24,reply_ms:24},
    {at:'2026-01-17T10:00:00.036Z',direction:'to_card',kind:'command',code:'A0 C0 00 00 22',bytes:5},
    {at:'2026-01-17T10:00:00.045Z',direction:'to_card',kind:'repeat',code:'A0 C0 00 00 22',bytes:5},
    {at:'2026-01-17T10:00:00.048Z',direction:'from_card',kind:'status',code:'90 00',bytes:37,wire_hex:fileResponse},
    {at:'2026-01-17T10:00:00.056Z',direction:'to_card',kind:'command',code:'A0 D6 00 00 09',bytes:14},
    {at:'2026-01-17T10:00:00.060Z',direction:'from_card',kind:'status',code:'90 00',bytes:2,ef_update:updatedKc},
    {at:'2026-01-17T10:00:00.072Z',direction:'to_card',kind:'command',code:'A0 A4 00 00 02',bytes:7,wire_hex:'A0 A4 00 00 02 2F E2'},
    {at:'2026-01-17T10:00:06.072Z',direction:'to_card',kind:'command',code:'A0 A4 00 00 02',bytes:7,wire_hex:'A0 A4 00 00 02 2F E2'},
    {at:'2026-01-17T10:01:00.000Z',direction:'to_card',kind:'reset',code:null,bytes:0},
    {at:'2026-01-17T10:01:01.000Z',direction:'to_card',kind:'command',code:'A0 A4 00 00 02',bytes:7,wire_hex:'A0 A4 00 00 02 6F 42'},
    {at:'2026-01-17T10:01:01.012Z',direction:'from_card',kind:'status',code:'9F 0F',bytes:2},
    {at:'2026-01-17T10:01:01.023Z',direction:'to_card',kind:'command',code:'A0 B2 01 04 1C',bytes:5},
  ]}}));
  await apdu.getByRole('button',{name:'Refresh APDU',exact:true}).click();
  await apdu.getByText('Previous assignment · Newest first',{exact:true}).waitFor();
  await apdu.getByText('A0 A4 00 00 02 6F 20',{exact:true}).waitFor();
  await apdu.getByText(/^Selects EF.Kc \(6F20\), the GSM ciphering key/).waitFor();
  await apdu.getByText('9F 22',{exact:true}).waitFor();
  await apdu.getByText('Gap 24 ms',{exact:true}).waitFor();
  await apdu.getByText('Reply 24 ms',{exact:true}).waitFor();
  await apdu.getByText('34 response bytes are available for GET RESPONSE.',{exact:true}).waitFor();
  await apdu.getByText('Requests up to 34 bytes from the preceding command.',{exact:true}).waitFor();
  await apdu.getByText('GET RESPONSE repeated',{exact:true}).waitFor();
  const updateRow=apdu.getByRole('row').filter({hasText:'UPDATE BINARY'});
  await updateRow.getByText('Writes 9 bytes at offset 0 in EF.Kc (6F20).',{exact:true}).waitFor();
  assert.equal(await updateRow.locator('code').first().textContent(),'A0 D6 00 00 09');
  await updateRow.getByText(updatedKc.contents_hex,{exact:true}).waitFor();
  await updateRow.getByText('GSM ciphering key sequence number: 2',{exact:true}).waitFor();
  const responseRow=apdu.getByRole('row').filter({hasText:'APDU response'});
  await responseRow.getByText(fileResponse,{exact:true}).waitFor();
  await responseRow.getByText('Command completed successfully.',{exact:true}).waitFor();
  await apdu.getByText('Selects EF.ICCID (2FE2), the file that stores the card serial number.',{exact:true}).waitFor();
  await apdu.getByText('Repeats selection of EF.ICCID (2FE2) before a status word was observed.',{exact:true}).waitFor();
  await apdu.getByText('Selects EF.SMSP (6F42), SMS parameters including the service centre address.',{exact:true}).waitFor();
  await apdu.getByText('Reads up to 28 bytes from record 1 in EF.SMSP (6F42).',{exact:true}).waitFor();
  for(const viewport of [{width:1366,height:768},{width:390,height:844},{width:320,height:680}]){
    await page.setViewportSize(viewport);
    assert.ok(await responseRow.locator('code').evaluate(code=>{
      const cell=code.closest('td');
      const bounds=cell.getBoundingClientRect();
      const dialog=code.closest('dialog');
      const body=code.closest('.modal-body');
      return bounds.right<=dialog.getBoundingClientRect().right&&cell.scrollWidth<=cell.clientWidth&&
        dialog.scrollWidth<=dialog.clientWidth&&body.scrollWidth<=body.clientWidth&&code.getClientRects().length>1;
    }), 'The complete APDU response must wrap inside the dialog');
    if(viewport.width===1366)assert.ok((await lineDetails.boundingBox()).width>=900,'The APDU dialog must be wider');
    await capture('apdu-'+viewport.width);
  }
  await page.setViewportSize({width:1366,height:768});
  await page.unroute(/\/api\/v1\/lines\/[^/]+\/apdu(?:\?|$)/);
  const startupCommand=(code,file_path)=>({at:updatedKc.at,kind:'command',direction:'to_card',code,bytes:5,file_path});
  const startupStatus=code=>({at:updatedKc.at,kind:'status',direction:'from_card',code,bytes:2});
  const startup=[
    {...startupCommand('80 10 00 00 12'),bytes:23},startupStatus('90 00'),
    startupCommand('00 20 00 01 00'),startupStatus('63 C3'),
    startupCommand('00 2C 00 01 00'),startupStatus('63 CA'),
    {...startupCommand('A0 A4 00 00 02','3F00/7F20/6F05'),file_name:'EF_LP',file_description:'GSM language preference in one-byte codes'},startupStatus('94 04'),
    {...startupCommand('00 A4 08 04 04','3F00/7FFF/6F05'),file_name:'EF_LI'},startupStatus('61 16'),
    {...startupCommand('00 A4 08 04 04','3F00/7FFF/6F07'),file_name:'EF_IMSI'},startupStatus('61 18'),
  ];
  const startupPath=/\/api\/v1\/lines\/[^/]+\/apdu(?:\?|$)/;
  await page.route(startupPath,route=>route.fulfill({json:{connected:true,awaiting_reset:true,
    prior_event_count:2,items:[startupCommand('80 F2 00 00 00'),startupStatus('6C 26')]}}),{times:1});
  await apdu.getByRole('button',{name:'Refresh APDU',exact:true}).click();
  await apdu.getByText('No APDU exchange on this connection yet.').waitFor();
  await profile.getByText(/No card reset reported on this connection/).waitFor();
  assert.equal(await apdu.getByText(/^Current SIM path/).count(),0);
  assert.ok(!await apdu.getByText('6C 26',{exact:true}).isVisible());
  await apdu.getByText(/^Earlier card exchange/).click();
  await apdu.getByText('6C 26',{exact:true}).waitFor();
  await page.route(startupPath,route=>route.fulfill({json:{connected:true,items:[],
    card_timing:{waiting_for:'card',waiting_since:updatedKc.at,elapsed_ms:6300,authentication_at:updatedKc.at}}}),{times:1});
  await apdu.getByRole('button',{name:'Refresh APDU',exact:true}).click();
  await apdu.getByText('Waiting for card reply · 6.30 s',{exact:true}).waitFor();
  await apdu.getByText(/^Last authentication request/).waitFor();
  await apdu.getByText(/^The reply is delayed/).waitFor();
  const terminalProfile={at:updatedKc.at,cla:'80',status:'90 00',profile_hex:'09 00 85 20'+' 00'.repeat(14)};
  await page.route(startupPath,route=>route.fulfill({json:{connected:true,startup,terminal_profile:terminalProfile,items:[
    startupCommand('80 F2 00 00 00'),startupStatus('6C 15'),
    {...startupCommand('00 D6 00 00 09'),kind:'fragment'},
    {...startupStatus('D6'),kind:'procedure',bytes:1},
  ]}}));
  const refreshTrace=apdu.getByRole('button',{name:'Refresh APDU',exact:true});
  await refreshTrace.click();
  await profile.getByText(/UICC · 80 · 18 bytes · SW 90 00/).waitFor();
  await profile.getByText(terminalProfile.profile_hex,{exact:true}).waitFor();
  const capability=name=>profile.getByText(name,{exact:true}).locator('..').locator('dd');
  for(const name of ['Menu selection','Set up menu','Display text','Get input','Refresh']){
    assert.equal(await capability(name).innerText(),'Yes');
  }
  for(const name of ['Select item','Get inkey','Send SMS','Send USSD']){
    assert.equal(await capability(name).innerText(),'No');
  }
  await profile.scrollIntoViewIfNeeded();
  await capture('terminal-profile');
  await apdu.getByText('SoftSIM startup · No full IMSI read in these events',{exact:true}).click();
  await apdu.getByText('TERMINAL PROFILE',{exact:true}).waitFor();
  await apdu.getByText('Selects EF.LP (3F00/7F20/6F05). GSM language preference in one-byte codes',{exact:true}).waitFor();
  await apdu.getByText('The SIM did not find the requested file or directory.',{exact:true}).waitFor();
  await apdu.getByText('Selects EF.LI (3F00/7FFF/6F05).',{exact:true}).waitFor();
  await apdu.getByText(/^PIN1 attempts remaining · 3/).waitFor();
  await apdu.getByText(/^PUK1 attempts remaining · 10/).waitFor();
  await apdu.getByText(/^STATUS length probe/).waitFor();
  await apdu.getByText('UPDATE BINARY header',{exact:true}).waitFor();
  await apdu.getByText(/^SoftSIM requested the command data/).waitFor();
  startup.push({...startupCommand('00 B0 87 00 09','3F00/7FFF/6F07'),file_name:'EF_IMSI'},{...startupStatus('90 00'),bytes:12});
  Object.assign(terminalProfile,{cla:'A0',status:'91 18',profile_hex:'00'});
  await refreshTrace.click();
  await profile.getByText(/SIM · A0 · 1 byte · SW 91 18 · Proactive command pending at download/).waitFor();
  assert.equal(await capability('Set up menu').innerText(),'Unknown');
  assert.equal(await capability('Menu selection').innerText(),'No');
  await apdu.getByText('SoftSIM startup · IMSI read confirmed',{exact:true}).click();
  await apdu.getByText('Reads up to 9 bytes at offset 0 in EF.IMSI (3F00/7FFF/6F07).',{exact:true}).waitFor();
  await page.unroute(startupPath);
  await lineDetails.getByRole('button',{name:'Close',exact:true}).click();
  const assignedLine=page.locator('#records-table').getByRole('row').filter({hasText:'Fixture gateway'}).filter({
    has:page.getByRole('cell',{name:'1',exact:true}),
  });
  await assignedLine.getByRole('button',{name:'Open',exact:true}).click();
  await lineDetails.locator('[data-line-trace]>summary').click();
  await lineDetails.getByText('3B 00',{exact:true}).waitFor();
  await lineDetails.getByRole('button',{name:'Close',exact:true}).click();

  // The same selectors must dispatch only to the current IMS generation.
  const imsList='**/api/v1/vowifi-lines', imsService=imsList+'/ims-test/services';
  const imsTranscript='**/api/v1/ussd/ims-ussd/transcript';
  const requests=[];
  await page.route(imsList,route=>route.fulfill({json:{items:[
    {id:'ims-test',sim_id:'test',label:'Fixture SIM',generation:8,state:'registered',
      worker:true,available:true,services:true,smsc:'+12345'},
    {id:'ims-idle',sim_id:'other',label:'Offline SIM',generation:1,state:'failed',services:true}
  ]}}));
  await page.route(imsService,route=>{
    const body=route.request().postDataJSON();
    requests.push(body);
    return route.fulfill({json:{id:'ims-'+body.action,action:body.action}});
  });
  await page.route(imsTranscript,route=>route.fulfill({json:{
    request:{id:'ims-ussd',vowifi_id:'ims-test',generation:8,command:'*111#',status:'interactive',created_at:new Date().toISOString()},
    steps:[{operation:'ussd',phase:'interactive',native_id:12,response:'1>Balance'}],can_act:true,reply_seconds:120
  }}));
  for(const [section,button] of [['messages',/Compose SMS$/],['calls',/^New call$/],['ussd',/New request/]]){
    await page.goto(new URL('#'+section,fixture.url).href);
    await page.getByRole('button',{name:button}).first().click();
    const selector=form.locator('select[name="line_id"]');
    await selector.selectOption('wifi:ims-test');
    assert.ok(await selector.locator('option[value="wifi:ims-idle"]').isDisabled());
    assert.ok(await selector.locator('option').count()>3);
    if(section==='messages'){
      await form.locator('[name="recipient"]').fill('+55555');
      const input=form.locator('[name="text"]');
      for(const [text,expected] of [['A'.repeat(160),'GSM-7 · 1 SMS'],['A'.repeat(161),'GSM-7 · 2 SMS parts'],
                                   ['€'.repeat(81),'GSM-7 · 2 SMS parts'],['A'.repeat(70)+'Ж','UCS-2 · 2 SMS parts'],
                                   ['A'.repeat(71),'GSM-7 · 1 SMS']]){
        await input.fill(text);
        assert.ok((await form.locator('[data-message-length]').textContent()).includes(expected));
      }
    }else if(section==='calls'){
      await form.locator('[name="destination"]').fill('+55555');
    }else{
      await form.locator('[name="command"]').fill('*111#');
    }
    await form.locator('button[type="submit"]').click();
    await form.waitFor({state:'hidden'});
  }
  await page.locator('#ussd-menu-form input').fill('1');
  const onReply=page.waitForRequest(request=>request.url().endsWith('/ims-test/services'));
  await page.locator('#ussd-menu-form button[value="reply"]').click();
  await onReply;
  await page.waitForFunction(()=>document.querySelector('#ussd-menu-form input')?.value==='');
  await page.locator('#modal').getByRole('button',{name:'Close',exact:true}).click();
  assert.deepEqual(requests,[
    {action:'sms',recipient:'+55555',text:'A'.repeat(71),generation:8},
    {action:'dial',destination:'+55555',duration_seconds:5,generation:8},
    {action:'ussd',command:'*111#',generation:8},
    {action:'reply',id:'ims-ussd',step_id:12,command:'1',generation:8}
  ]);
  for(const pattern of [imsService,imsTranscript])await page.unroute(pattern);
  await page.goto(new URL('#messages',fixture.url).href);
  await page.getByRole('link',{name:'Inbox',exact:true}).click();
  await page.waitForURL(/direction=incoming/);
  await page.locator('.operation-tabs a[aria-current="page"]').filter({hasText:'Inbox'}).waitFor();
  await page.route(/\/api\/v1\/messages\?.*direction=incoming/,route=>route.fulfill({json:{
    total:1,items:[{id:'mt-refresh',direction:'incoming',status:'received',forward_failed:true,sender:'Bench',text:'Incoming refresh fixture',
      created_at:new Date().toISOString()}],
  }}),{times:1});
  await page.getByText('Incoming refresh fixture',{exact:true}).first().waitFor({timeout:10000});
  const failedQueue=page.getByRole('row').filter({hasText:'Incoming refresh fixture'});
  await failedQueue.getByText('Received',{exact:true}).waitFor();
  await failedQueue.getByText('Telegram queue failed',{exact:true}).waitFor();
  await page.getByRole('button',{name:/Compose SMS$/}).first().click();
  await form.getByLabel('Message',{exact:true}).fill('Fixture SMS');
  await form.getByText('11 / 3000 bytes',{exact:true}).waitFor();
  await form.getByRole('button',{name:'Cancel',exact:true}).click();
  const historyList='**/api/v1/call-history?*';
  const historyRows=[
    {id:'call-c',line_id:null,sim_id:'SIM 03',vowifi_id:'ims-test',vowifi_number:1,direction:'incoming',number:'+12025550125',
     first_at:'2026-12-20T11:07:14Z',alerting_at:'2026-12-20T11:07:14Z',updated_at:'2026-12-20T11:07:14Z'},
    {id:'call-a',line_id:carrierLineId,direction:'incoming',number:'+12025550123',first_at:'2026-12-20T11:04:13Z',
     connected_at:'2026-12-20T11:04:18Z',ended_at:'2026-12-20T11:05:20Z',updated_at:'2026-12-20T11:05:21Z',
     duration_seconds:62,cause:'Normal call clearing'},
    {id:'call-b',line_id:carrierLineId,direction:'outgoing',number:'+12025550124',first_at:'2026-12-20T10:24:37Z',
     ended_at:'2026-12-20T10:24:39Z',updated_at:'2026-12-20T10:24:39Z',duration_seconds:0,cause:'User busy'}
  ];
  await page.route(historyList,route=>{
    const params=new URL(route.request().url()).searchParams;
    if(params.get('view')==='unmatched')return route.fulfill({json:{total:1,unmatched_total:1,offset:0,limit:20,
      disabled_line_ids:[],items:[{...historyRows[2],number:null,direction:'unknown',cause:null}]}});
    const items=historyRows.filter(item=>(!params.get('direction')||params.get('direction')===item.direction)&&
      (!params.get('line_id')||params.get('line_id')===(item.vowifi_id?'wifi:'+item.vowifi_id:item.line_id))&&
      item.number.includes(params.get('q')||''));
    return route.fulfill({json:{items,total:items.length,unmatched_total:1,offset:0,limit:20,disabled_line_ids:[]}});
  });
  await page.goto(new URL('#calls',fixture.url).href);
  await page.getByRole('heading',{name:'Calls',exact:true}).waitFor();
  await page.getByRole('button',{name:'Activity policies',exact:true}).waitFor();
  const historyPanel=page.locator('.call-history');
  await historyPanel.getByRole('button',{name:'View reports'}).click();
  await historyPanel.getByText('Unmatched end report',{exact:true}).waitFor();
  await historyPanel.getByRole('button',{name:'Open',exact:true}).click();
  await page.locator('#modal').getByText(/This event does not confirm a call/).waitFor();
  await page.locator('#modal [data-close]').first().click();
  await historyPanel.getByRole('button',{name:'Back to calls'}).click();
  await historyPanel.getByText('Normal call clearing').waitFor();
  await historyPanel.getByText('0 s',{exact:true}).waitFor();
  await page.locator('#toast').waitFor({state:'hidden'});
  const callsViewport=page.viewportSize();
  await checkViewport(1366,768);
  await capture('gateway-call-history');
  await checkViewport(390,844);
  assert.ok(await historyPanel.locator('.table-wrap').evaluate(table=>table.scrollWidth<=table.clientWidth+1));
  await capture('gateway-call-history-mobile');
  await page.setViewportSize(callsViewport);
  await historyPanel.locator('select[name=line_id]').selectOption('wifi:ims-test');
  await historyPanel.getByRole('button',{name:'Apply filters'}).click();
  await historyPanel.getByText('Total 1',{exact:true}).waitFor();
  await historyPanel.getByText('Ringing',{exact:true}).waitFor();
  Object.assign(historyRows[0],{ended_at:'2026-12-20T11:08:19Z',updated_at:'2026-12-20T11:08:19Z',duration_seconds:0,cause:'Caller cancelled · SIP 487'});
  await historyPanel.getByRole('button',{name:'Apply filters'}).click();
  await historyPanel.getByText('Caller cancelled · SIP 487',{exact:true}).waitFor();
  await historyPanel.getByRole('button',{name:'Open',exact:true}).click();
  await page.locator('#modal').getByText('65 s',{exact:true}).waitFor();
  await capture('ims-call-details');
  await page.locator('#modal [data-close]').first().click();
  await historyPanel.locator('select[name=line_id]').selectOption('');
  await historyPanel.getByLabel('Direction').selectOption('incoming');
  await historyPanel.getByLabel('Number',{exact:true}).fill('50123');
  await historyPanel.getByRole('button',{name:'Apply filters'}).click();
  await historyPanel.getByText('Normal call clearing').waitFor();
  await historyPanel.getByRole('button',{name:'Open',exact:true}).click();
  await page.locator('#modal').getByText('20/12, 11:04:18',{exact:true}).waitFor();
  await capture('gateway-call-details');
  await page.locator('#modal [data-close]').first().click();
  await page.unroute(historyList);
  await page.unroute(imsList);
  await page.getByRole('button',{name:'New call',exact:true}).click();
  await page.locator('#modal').getByRole('heading',{name:'New call',exact:true}).waitFor();
  assert.ok(await form.locator('select[name="line_id"] option').count()>1);
  assert.equal(await form.getByLabel('Call duration in seconds').inputValue(),'5');
  assert.equal(await form.getByRole('button',{name:'Queue call',exact:true}).isEnabled(),false);
  await form.getByRole('button',{name:'Cancel',exact:true}).click();
  await page.getByRole('button',{name:'Free call numbers',exact:true}).click();
  const freeNumbers=page.locator('#modal');
  await freeNumbers.getByRole('button',{name:'Find an operator',exact:true}).click();
  const operatorPicker=freeNumbers.locator('#subscription-free-picker');
  await operatorPicker.getByLabel('Home operator',{exact:true}).fill('MTS 25001');
  await operatorPicker.getByRole('button',{name:'Search',exact:true}).click();
  await freeNumbers.getByRole('button',{name:'MTS',exact:true}).click();
  await freeNumbers.getByRole('heading',{name:'Home network',exact:true}).waitFor();
  await freeNumbers.getByRole('heading',{name:'From roaming',exact:true}).waitFor();
  await freeNumbers.getByRole('button',{name:'Add roaming number',exact:true}).click();
  const roamingNumber=freeNumbers.locator('#subscription-free-roaming');
  assert.equal(await roamingNumber.locator('[name="serving_plmn"], [name="sim_id"]').count(),0);
  await roamingNumber.getByLabel('International number with +',{exact:true}).fill('+12025550129');
  await roamingNumber.getByLabel('Free call conditions for these subscribers',{exact:true}).fill('Synthetic roaming terms');
  await roamingNumber.getByRole('button',{name:'Add number',exact:true}).click();
  await freeNumbers.getByText('All roaming networks',{exact:true}).waitFor();
  await checkViewport(390,768);
  assert.ok(await freeNumbers.evaluate(dialog=>dialog.scrollWidth<=dialog.clientWidth+1));
  await capture('free-call-operator');
  await freeNumbers.getByRole('button',{name:'Close',exact:true}).click();
  await page.setViewportSize({width:1366,height:768});

  await page.goto(new URL('#webhooks',fixture.url).href);
  await page.getByText('Add a connection for Telegram, email, or an HTTPS webhook.',{exact:true}).waitFor();
  await page.getByRole('button',{name:'Add connection',exact:true}).click();
  const connectionForm=page.locator('#integration-connection-form');
  await connectionForm.getByLabel('Name',{exact:true}).fill('Integration browser webhook');
  await connectionForm.getByLabel('Group',{exact:true}).selectOption({label:'Network fixture'});
  assert.equal(await connectionForm.locator('[name="principal_id"]').count(),0);
  await connectionForm.getByLabel('Provider',{exact:true}).selectOption('email');
  await connectionForm.getByLabel('Recipient email',{exact:true}).waitFor();
  await connectionForm.getByLabel('Provider',{exact:true}).selectOption('webhook');
  await connectionForm.getByLabel('HTTPS URL',{exact:true}).fill('https://example.com/fixture-path');
  await connectionForm.getByLabel(/Outbound secret reference/).fill('GOIP_INTEGRATION_SECRET_BROWSER_FIXTURE');
  await checkViewport(390,768);
  await capture('integration-connection-form');
  await connectionForm.getByRole('button',{name:'Save connection',exact:true}).click();
  const webhook=page.locator('.integration-row').filter({hasText:'Integration browser webhook'});
  await webhook.getByText(/Delivery paused/).waitFor();
  assert.equal(await webhook.getByRole('button',{name:'Queue test',exact:true}).count(),0);
  await webhook.getByRole('button',{name:'Edit',exact:true}).click();
  assert.equal(await connectionForm.locator('[name="url"]').inputValue(),'');
  assert.equal(await connectionForm.locator('[name="secret_ref"]').inputValue(),'');
  await connectionForm.getByLabel('Enable delivery',{exact:true}).check();
  await connectionForm.getByRole('button',{name:'Save connection',exact:true}).click();
  await webhook.getByRole('button',{name:'Queue test',exact:true}).click();
  await page.getByText(/pending · 0 attempts/).waitFor();
  assert.equal(await page.getByText(/fixture-path|GOIP_INTEGRATION_SECRET_BROWSER_FIXTURE/).count(),0);
  await capture('integrations');
  const openTokens=()=>page.getByRole('button',{name:'API tokens',exact:true}).click();
  await openTokens();
  const manager=page.locator('#token-manager');
  await manager.waitFor();
  if(!await manager.locator('details').evaluate(el=>el.open))await manager.locator('summary').click();
  await manager.getByLabel('Name',{exact:true}).fill('PC fixture');
  await manager.locator('input[name=groups]').first().check();
  await manager.getByRole('button',{name:'Create service identity'}).click();
  await manager.locator('[data-account-picker] option:checked').filter({hasText:'PC fixture'}).waitFor({state:'attached'});
  await manager.getByLabel('pcsc.exchange',{exact:true}).check();
  await manager.getByRole('button',{name:'Issue token'}).click();
  const issued=page.locator('#issued-token');
  assert.ok((await issued.inputValue()).startsWith('gip_'));
  await page.getByRole('button',{name:'Done',exact:true}).click();
  await issued.waitFor({state:'detached'});
  await openTokens();
  page.once('dialog',dialog=>dialog.accept());
  await manager.getByRole('button',{name:'Revoke',exact:true}).click();
  await manager.getByText(/^Revoked/).waitFor();
  await page.locator('#modal [data-close]').click();
  await page.getByRole('button',{name:'Forward SMS to Telegram'}).click();
  await connectionForm.getByText(/3 minutes without GSM registration on an online channel.+2 minutes without a GoIP gateway or channel.+30 seconds without a SIM Bank or slot.+first confirmed online status for each service/).waitFor();
  await connectionForm.getByText(/one alert per incoming GoIP or VoWiFi call/).waitFor();
  assert.ok(await connectionForm.getByLabel('Include SIM and network details in MT SMS and call alerts').isChecked());
  const botToken=connectionForm.getByLabel('Bot token',{exact:true});
  await botToken.fill('123456:browser_fixture_only');
  await connectionForm.getByRole('button',{name:'Show Bot token'}).click();
  assert.equal(await botToken.getAttribute('type'),'text');
  await connectionForm.getByRole('button',{name:'Hide Bot token'}).click();
  await connectionForm.getByLabel('Chat ID').fill('123456');
  await connectionForm.getByText(/This ID belongs to the bot/).waitFor();
  assert.equal(await connectionForm.evaluate(form=>form.checkValidity()),false);
  await connectionForm.getByLabel('Chat ID').fill('-123456');
  await connectionForm.getByLabel('Topic ID (optional)').fill('23');
  await connectionForm.getByLabel('Allow read-only status commands').check();
  const commandUser=connectionForm.getByLabel('Telegram user ID allowed to request status');
  assert.equal(await commandUser.isVisible(),true);
  assert.equal(await connectionForm.evaluate(form=>form.checkValidity()),false);
  await commandUser.fill('78910');
  await connectionForm.getByLabel('Allow read-only status commands').uncheck();
  assert.equal(await connectionForm.getByLabel('Enable forwarding').isChecked(),false);
  await connectionForm.getByRole('button',{name:'Save connection'}).click();
  const smsChannel=page.locator('.integration-row').filter({hasText:'All incoming SMS'});
  await smsChannel.getByText(/Full SMS and call alerts · GoIP and VoWiFi · All lines · Delivery paused/).waitFor();
  await page.route('**/api/v1/integration-deliveries/*',route=>route.fulfill({json:{status:'acknowledged'}}),{times:1});
  await smsChannel.getByRole('button',{name:'Queue test'}).click();
  await page.locator('.module-row').filter({hasText:'All incoming SMS'}).filter({hasText:'pending'}).waitFor();
  await page.getByText('Telegram accepted the test. Check the destination chat.',{exact:true}).waitFor();
  await smsChannel.getByRole('button',{name:'Edit'}).click();
  assert.equal(await botToken.inputValue(),'');
  const savedToken=connectionForm.locator('[data-revealed]');
  await connectionForm.getByRole('button',{name:'Show Bot token'}).click();
  await savedToken.waitFor();
  assert.equal(await savedToken.inputValue(),'123456:browser_fixture_only');
  assert.equal(await botToken.inputValue(),'');
  await connectionForm.getByRole('button',{name:'Hide Bot token'}).click();
  assert.equal(await savedToken.inputValue(),'');
  assert.equal(await connectionForm.getByLabel('Chat ID').inputValue(),'-123456');
  await connectionForm.getByLabel('Chat ID').fill('123456');
  await connectionForm.getByText(/This ID belongs to the bot/).waitFor();
  await connectionForm.getByText('Find my chat',{exact:true}).click();
  const startCommand=await connectionForm.locator('.telegram-lookup code').textContent();
  assert.match(startCommand,/^\/start goip_[a-f0-9]{24}$/);
  await checkViewport(390,768);
  await connectionForm.locator('.telegram-lookup').scrollIntoViewIfNeeded();
  assert.ok(await connectionForm.evaluate(form=>form.scrollWidth<=form.clientWidth+1));
  await capture('telegram-find-chat');
  let lookup;
  await page.route('**/integrations/telegram/find-chat',route=>{
    lookup=route.request().postDataJSON();
    return route.fulfill({json:{chat_id:'78910'}});
  });
  await connectionForm.getByRole('button',{name:'Check Telegram'}).click();
  await connectionForm.getByText(/Private Chat ID filled/).waitFor();
  assert.equal(lookup.code,startCommand.slice('/start goip_'.length));
  assert.equal(lookup.expected_revision,1);
  assert.ok(lookup.channel_id&&!lookup.bot_token);
  assert.equal(await connectionForm.getByLabel('Chat ID').inputValue(),'78910');
  assert.equal(await connectionForm.getByLabel('Topic ID (optional)').inputValue(),'');
  assert.equal(await connectionForm.getByLabel('Enable forwarding').isChecked(),false);
  await connectionForm.getByText('Find my chat',{exact:true}).click();
  await connectionForm.getByLabel('Enable forwarding').check();
  assert.equal(await connectionForm.evaluate(form=>form.checkValidity()),false);
  await connectionForm.getByLabel(/I authorize everyone/).check();
  await connectionForm.getByLabel('Allow read-only status commands').check();
  await connectionForm.getByLabel('Send offline and recovery alerts').check();
  assert.equal(await connectionForm.locator('[name=status_user_id]').isVisible(),false);
  assert.equal(await connectionForm.evaluate(form=>form.checkValidity()),false);
  await connectionForm.getByLabel(/I authorize this chat/).check();
  await checkViewport(390,768);
  await capture('telegram-sms-forwarding');
  await connectionForm.getByRole('button',{name:'Save connection'}).click();
  await smsChannel.getByText(/Full SMS and call alerts · GoIP and VoWiFi · All lines · Delivery enabled/).waitFor();
  await smsChannel.getByText(/MT SMS details · \/status · Offline alerts/).waitFor();
  assert.equal(await page.getByText('123456:browser_fixture_only').count(),0);
  await page.setViewportSize({width:1366,height:768});

  await page.goto(new URL('#gateways',fixture.url).href);

  await page.getByRole('button',{name:/Add gateway$/}).click();
  assert.equal(await form.getByLabel('Provision server IPv4 address').isVisible(),false);
  assert.equal(await form.getByLabel('Device source IPv4 address').isVisible(),false);
  await form.getByText('Inventory options',{exact:true}).click();
  await form.getByLabel('Physical lines').fill('4');
  await form.getByText('Inventory options',{exact:true}).click();
  const radmin=form.getByRole('checkbox',{name:'RADMIN · TCP 1920'});
  const sms=form.getByRole('checkbox',{name:'SMS Server · UDP 44444'});
  const sim=form.getByRole('checkbox',{name:'Remote SIM',exact:true});
  assert.equal(await radmin.isChecked(),true);
  assert.equal(await sms.isChecked(),false);
  assert.equal(await sim.isChecked(),false);
  await form.getByLabel('Remote Server ID').fill('BrowserGST0123');
  const remoteKey=form.getByLabel('Remote Server Key',{exact:true});
  await save.click();
  assert.equal(await remoteKey.evaluate(input=>input.validity.valueMissing),true);
  assert.equal(await remoteKey.evaluate(input=>document.activeElement===input),true);
  await remoteKey.fill('browser-remote-key');
  await form.getByRole('button',{name:'Show Remote Server Key',exact:true}).click();
  assert.equal(await remoteKey.getAttribute('type'),'text');
  await form.getByRole('button',{name:'Hide Remote Server Key',exact:true}).click();
  await sms.check();
  const autoIds=form.getByRole('checkbox',{name:'Generate SMS Client IDs'});
  await autoIds.uncheck();
  await form.getByRole('group',{name:'Line 2',exact:true}).getByLabel('SMS Client ID').fill('manual-id');
  await autoIds.check();
  await form.getByLabel('SMS base ID').fill('BrowserGST0123-');
  assert.deepEqual(await form.locator('[data-sms-line]').allTextContents(),
    ['BrowserGST0123-01','BrowserGST0123-02','BrowserGST0123-03','BrowserGST0123-04']);
  await form.locator('[data-sms-series]').getByLabel('SMS password',{exact:true}).fill('browser-sms-common');
  await sim.check();
  await form.getByLabel('Remote SIM base ID').fill('602');
  await form.getByLabel('SIM password',{exact:true}).fill('browser-sim-secret');
  await form.getByText('Remote SIM options',{exact:true}).click();
  const cipher=form.getByLabel('Encryption Key',{exact:true});
  assert.equal(await cipher.isDisabled(),true);
  await form.getByLabel('Use Encryption Key').check();
  assert.equal(await cipher.evaluate(input=>input.validity.valueMissing),true);
  await form.getByLabel('Use Encryption Key').uncheck();
  await form.getByLabel('Auto-provision').check();
  const automaticServices='Set up Long Command and SMS Server on all lines';
  assert.ok(await form.getByLabel(automaticServices).isChecked());
  await form.getByLabel(automaticServices).uncheck();
  assert.ok(await form.getByLabel('Remote SIM',{exact:true}).isChecked());
  await form.getByLabel(automaticServices).check();
  await form.getByLabel('Serial number',{exact:true}).fill('BrowserGST0123');
  assert.equal(await form.getByLabel('Firmware profile').inputValue(),'goip-gst');
  const setupSaved=page.waitForResponse(response=>response.url().endsWith('/api/v1/devices')&&response.request().method()==='POST');
  await save.click();
  assert.equal((await setupSaved).status(),200);
  await selectSettings('Device & Auto-provision');
  assert.ok(await currentSettings.getByLabel(automaticServices).isChecked());
  for(const name of ['SMS Server','Remote SIM']){
    const selected=currentSettings.getByLabel(name,{exact:true});
    assert.ok(await selected.isChecked());
    assert.ok(await selected.isDisabled());
  }
  const provisionUrl=currentSettings.getByLabel('Provision Server URL');
  await provisionUrl.waitFor();
  assert.ok((await provisionUrl.inputValue()).startsWith(`http://${new URL(fixture.url).hostname}:3977/cfg/`));
  await selectSettings('RADMIN');
  const savedRemoteKey=currentSettings.getByLabel('Remote Server Key',{exact:true});
  assert.equal(await savedRemoteKey.inputValue(),'');
  assert.equal(await savedRemoteKey.evaluate(input=>input.required),false);
  assert.equal(await savedRemoteKey.getAttribute('placeholder'),'••••••••');
  const revealResponse=page.waitForResponse(response=>response.url().endsWith('/registration/reveal'));
  await currentSettings.getByRole('button',{name:'Show Remote Server Key',exact:true}).click();
  assert.equal((await revealResponse).status(),200);
  assert.equal(await savedRemoteKey.getAttribute('type'),'text');
  assert.equal(await savedRemoteKey.inputValue(),'browser-remote-key');
  assert.equal(await savedRemoteKey.isEditable(),true);
  await currentSettings.getByRole('button',{name:'Hide Remote Server Key',exact:true}).click();
  assert.equal(await savedRemoteKey.inputValue(),'');
  await currentSettings.getByRole('button',{name:'Show Remote Server Key',exact:true}).click();
  await currentSettings.getByRole('button',{name:'Hide Remote Server Key',exact:true}).waitFor();
  await savedRemoteKey.fill('browser-edited-key');
  await currentSettings.getByRole('button',{name:'Hide Remote Server Key',exact:true}).click();
  assert.equal(await savedRemoteKey.inputValue(),'browser-edited-key');
  await savedRemoteKey.fill('browser-masked-edit');
  await currentSettings.getByRole('button',{name:'Show Remote Server Key',exact:true}).click();
  assert.equal(await savedRemoteKey.inputValue(),'browser-masked-edit');
  await selectSettings('SMS Server');
  await currentSettings.getByLabel('Physical line').selectOption('4');
  assert.equal(await currentSettings.getByLabel('SMS Client ID').inputValue(),'BrowserGST0123-04');
  await currentSettings.getByRole('button',{name:'Close',exact:true}).click();
  await page.goto(new URL('#remotes',fixture.url).href);
  const enrolled=page.getByRole('row').filter({hasText:'BrowserGST0123'});
  await enrolled.getByText('Waiting for registration',{exact:true}).waitFor();
  assert.equal(await enrolled.count(),1);
  assert.equal(await enrolled.getByRole('button',{name:'Open web interface'}).isDisabled(),true);
  assert.equal(await page.getByRole('button',{name:/Request access/}).count(),0);
  assert.equal(await page.getByRole('columnheader',{name:'Expires'}).count(),0);
  await capture('radmin-devices');
  await page.goto(new URL('#gateways',fixture.url).href);
  const gatewayRow=page.getByRole('row').filter({hasText:'BrowserGST0123'});
  await gatewayRow.getByText('Waiting for registration',{exact:true}).waitFor();
  async function checkDeviceDelete(row,label,hasRadmin){
    const menu=row.getByRole('button',{name:'More actions'});
    const remove=row.getByRole('button',{name:'Delete',exact:true});
    const id=await row.locator('button.name').getAttribute('data-detail');
    assert.equal(await row.getByRole('button',{name:'Device setup'}).getAttribute('data-open-device-setup'),id);
    const web=row.getByRole('button',{name:'Web interface'});
    if(hasRadmin)assert.equal(await web.getAttribute('data-id'),id);
    else assert.equal(await web.count(),0);
    assert.equal(await row.getByRole('button',{name:/^(Open|Backup)$/}).count(),0);
    assert.equal(await page.locator('#select-all, [data-action="bulk"]').count(),0);
    const viewport=page.viewportSize();
    const table=page.locator('#records-table');
    for(const width of [1440,390]){
      await page.setViewportSize({width,height:820});
      await row.evaluate(element=>element.scrollIntoView({block:'center',inline:'nearest'}));
      // Playwright click() can scroll a clipped cell that a user cannot scroll.
      // Scroll only the outer table and check the actual pointer target.
      await table.evaluate(element=>{element.scrollLeft=element.scrollWidth;});
      assert.ok(await menu.evaluate(button=>{
        const cell=button.closest('td');
        const box=button.getBoundingClientRect();
        return cell.scrollWidth<=cell.clientWidth+1&&box.right<=innerWidth&&box.left>=0&&
          document.elementFromPoint(box.x+box.width/2,box.y+box.height/2)===button;
      }),label+' menu is clipped at '+width+' px');
      await menu.click();
      await remove.waitFor();
      assert.equal(await remove.getAttribute('data-id'),id);
      assert.equal(await row.getByRole('button',{name:'Read device details'}).count(),Number(hasRadmin));
      assert.ok(await remove.evaluate(button=>{
        const box=button.getBoundingClientRect();
        return box.right<=innerWidth&&box.left>=0&&box.top>=0&&box.bottom<=innerHeight&&
          document.elementFromPoint(box.x+box.width/2,box.y+box.height/2)===button;
      }),label+' is clipped at '+width+' px');
      await page.keyboard.press('Escape');
      await remove.waitFor({state:'hidden'});
    }
    await page.setViewportSize(viewport);
    await table.evaluate(element=>{element.scrollLeft=0;});
    await row.locator('button.name').click();
    if(label==='Delete SIM Bank')await page.locator('#modal .bank-inventory summary').click();
    await page.locator('#modal').getByRole('button',{name:label,exact:true}).click();
    const form=page.locator('#action-form');
    assert.equal(await form.getAttribute('data-id'),id);
    assert.match(await page.locator('#modal').innerText(),label==='Delete gateway'?/call history/:/slots/);
    await form.getByRole('button',{name:'Cancel'}).click();
    await row.waitFor();
  }
  await checkDeviceDelete(gatewayRow,'Delete gateway',true);
  const sampleGateway={
    id:'uptimefixture',name:'Test gateway',kind:'gateway',capacity:1,firmware:'GHSFVT-1.1-68-9',
    reported_capacity:1,capacity_source:'xml',capacity_at:'2026-12-20T17:43:09Z',
    model:'GoIP-1',enabled:1,transport_state:'online',registration:{radmin:'2026-12-20T17:48:00Z'},
    simtest:{enabled:false,supported:true,connected:true,automatic:false},
    uptime:{enabled:false,supported:true,fresh:true,connected:true,seconds:241,
      observed_at:'2026-12-20T17:48:19Z',boot_at:'2026-12-20T17:44:18Z',
      history:[{basis:'drop',boot_at:'2026-12-20T17:44:18Z',previous_seconds:7236,seconds:241,interval_seconds:7310}]}};
  await page.route('**/api/v1/lines?device_id=uptimefixture',route=>route.fulfill({json:{items:[
    {ordinal:1,device_id:'uptimefixture',gsm_state:'registered',roaming_state:'roaming',
      serving_operator:'Example <Mobile>',serving_plmn:'27001'},
  ]}}));
  const uptimeList='**/api/v1/devices?*kind=gateway*';
  await page.route(uptimeList,route=>route.fulfill({json:{total:1,items:[sampleGateway]}}));
  await page.route('**/api/v1/devices/uptimefixture/setup',route=>route.fulfill({json:{
    kind:'gateway',capacity:sampleGateway.capacity,serial:'',setup:null,credential_store_ready:true,
    web_login_saved:sampleGateway.uptime.enabled,items:[{protocol:'radmin',line:0}],sim:[]
  }}));
  const monitorWrites=[];
  await page.route('**/api/v1/devices/uptimefixture/uptime',route=>{
    const data=route.request().postDataJSON();
    monitorWrites.push(data);
    if(data.boot_at){
      sampleGateway.uptime.history[0].log_cause=data.cause;
      return route.fulfill({json:{ok:true}});
    }
    sampleGateway.uptime.enabled=data.enabled;
    if(data.simtest_automatic||sampleGateway.simtest.enabled){
      Object.assign(sampleGateway.simtest,{enabled:true,uses_uptime:true,automatic:data.simtest_automatic,
        active:true,fresh:true,observed_at:'2026-12-20T17:48:19Z',result:'ok'});
    }
    return route.fulfill({json:{ok:true}});
  });
  await page.getByRole('button',{name:'Refresh',exact:true}).first().click();
  const uptimeRow=page.getByRole('row').filter({hasText:'Test gateway'});
  await uptimeRow.getByText('1 · Detected',{exact:true}).waitFor();
  await uptimeRow.getByText('00:04:01',{exact:true}).waitFor();
  await uptimeRow.getByText(/17:44:18/).waitFor();
  await uptimeRow.locator('button.name').click();
  const uptimePanel=page.locator('.gateway-uptime:not([data-resources])');
  await page.locator('[data-serving-lines]').getByText('Example <Mobile> · 27001').waitFor();
  await page.locator('[data-serving-lines]').getByText('Registered while roaming').waitFor();
  await uptimePanel.getByText(/1 physical line · RADMIN XML/).waitFor();
  await uptimePanel.getByText('Uptime decreased',{exact:true}).waitFor();
  await uptimePanel.getByText('02:01:50',{exact:true}).waitFor();
  assert.equal(await uptimePanel.getByLabel('Web username').count(),0);
  const automatic=uptimePanel.getByRole('switch',{name:'Auto-enable SIMTEST'});
  assert.equal(await page.locator('#modal').getByLabel('Web password').count(),0);
  const uptimeViewport=page.viewportSize();
  for(const size of [uptimeViewport,{width:390,height:844}]){
    await checkViewport(size.width,size.height);
    assert.ok(await uptimePanel.locator('.table-wrap').evaluate(table=>table.scrollWidth<=table.clientWidth+1));
    await capture(size===uptimeViewport?'gateway-uptime':'gateway-uptime-mobile');
  }
  await checkViewport(uptimeViewport.width,uptimeViewport.height);
  assert.equal(await uptimePanel.getByRole('button',{name:/web login/i}).count(),0);
  await page.locator('#modal').getByRole('button',{name:'Device setup',exact:true}).click();
  await selectSettings('Web login');
  const webLogin=settings.locator('[data-device-pane=web]');
  await webLogin.waitFor();
  assert.equal(await settings.getByRole('button',{name:'Web login',exact:true}).getAttribute('aria-pressed'),'true');
  await webLogin.getByLabel('Web username').fill('user');
  await webLogin.getByLabel('Web password').fill('test-login');
  await webLogin.getByRole('button',{name:'Save web login'}).click();
  await webLogin.waitFor({state:'hidden'});
  assert.equal(sampleGateway.uptime.enabled,true);
  assert.deepEqual(monitorWrites,[{enabled:true,username:'user',password:'test-login'}]);
  await uptimeRow.locator('button.name').click();
  const testPanel=page.locator('.simtest-panel');
  assert.equal(await uptimePanel.getByRole('button',{name:/web login/i}).count(),0);
  assert.equal(await testPanel.locator('input').count(),0);
  await testPanel.getByRole('button',{name:'Monitor only'}).waitFor();
  await uptimePanel.getByText('Monitoring settings').click();
  assert.equal(await automatic.isChecked(),false);
  assert.equal(await uptimePanel.getByLabel('Web password').isVisible(),false);
  const track=()=>automatic.evaluate(el=>getComputedStyle(el).backgroundColor);
  const inactiveTrack=await track();
  await automatic.check();
  assert.notEqual(await track(),inactiveTrack);
  const saveMonitoring=uptimePanel.getByRole('button',{name:'Save settings'});
  for(const size of [uptimeViewport,{width:390,height:844}]){
    await checkViewport(size.width,size.height);
    await saveMonitoring.scrollIntoViewIfNeeded();
    assert.ok(await uptimePanel.evaluate(el=>el.scrollWidth<=el.clientWidth+1));
    const bootRow=uptimePanel.locator('tbody tr').first();
    await bootRow.hover();
    assert.ok(await bootRow.evaluate(el=>getComputedStyle(el).backgroundColor===getComputedStyle(document.body).backgroundColor));
    await capture(size===uptimeViewport?'simtest':'simtest-mobile');
  }
  await checkViewport(uptimeViewport.width,uptimeViewport.height);
  await saveMonitoring.click();
  await testPanel.waitFor({state:'hidden'});
  await uptimeRow.getByText('Enabled · Auto',{exact:true}).waitFor();
  assert.deepEqual(monitorWrites[1],{enabled:true,simtest_automatic:true});
  await uptimeRow.locator('button.name').click();
  await uptimePanel.getByText('Monitoring settings').click();
  assert.equal(await automatic.isChecked(),true);
  await automatic.uncheck();
  await saveMonitoring.click();
  await uptimePanel.waitFor({state:'hidden'});
  assert.deepEqual(monitorWrites[2],{enabled:true,simtest_automatic:false});
  await uptimeRow.locator('button.name').click();
  await page.locator('#modal').getByRole('button',{name:'Device setup',exact:true}).click();
  await selectSettings('Web login');
  await webLogin.getByText(/Web login saved/).waitFor();
  assert.equal(await webLogin.getByLabel('Web password').inputValue(),'');
  await webLogin.getByLabel('Web username').fill('new-user');
  const saveLogin=webLogin.getByRole('button',{name:'Save web login'});
  await saveLogin.click();
  assert.equal(await webLogin.getByLabel('Web password').evaluate(input=>input.validity.valueMissing),true);
  assert.equal(monitorWrites.length,3);
  await webLogin.getByLabel('Web password').fill('replacement-login');
  await saveLogin.click();
  await webLogin.waitFor({state:'hidden'});
  assert.deepEqual(monitorWrites[3],{enabled:true,username:'new-user',password:'replacement-login'});
  sampleGateway.uptime.gsm_read={checked_at:'2026-12-20T17:49:01Z',result:'ok',snapshot:{
    xml:{registered:true,operator:'MTS-RUS',rssi:16,cell:21242,lac:435},
    api:{registered:true,operator:'MTS',rssi:15,cell:21242,lac:435},api_at:'2026-12-20T17:48:58Z',
    differences:['rssi'],identity:true,matches:{imsi:true,iccid:null}}};
  sampleGateway.uptime.activity=[{kind:'gateway_sim_reconnected',ordinal:1,count:2,at:'2026-12-20T17:49:01Z'}];
  await page.getByRole('button',{name:'Refresh',exact:true}).first().click();
  await uptimeRow.locator('button.name').click();
  await uptimePanel.getByText('Remote SIM reconnected',{exact:true}).waitFor();
  const statusComparison=page.locator('.device-status').filter({hasText:'GSM XML vs SMS Server API'});
  await statusComparison.getByText('GSM XML vs SMS Server API',{exact:true}).waitFor();
  assert.equal(await statusComparison.getByText('Different',{exact:true}).count(),1);
  assert.equal(await statusComparison.getByRole('button').count(),0);
  await statusComparison.scrollIntoViewIfNeeded();
  await capture('gateway-xml');
  const logRoute='**/api/v1/devices/uptimefixture/system-log',logWrites=[];
  // An existing collector must remain manageable after the gateway login form is removed.
  const logState={supported:true,pinned:true,enabled:true,state:'collecting',mode:'shell',size_bytes:100,web_login_available:false};
  const serveLog=async route=>{
    if(route.request().method()==='POST'){
      const data=route.request().postDataJSON();
      logWrites.push(data);
      const enabled=['start','start-gsm'].includes(data.action);
      const mode=data.action==='start-gsm'?'gsm':data.action==='start'?'shell':logState.mode;
      Object.assign(logState,{enabled,mode,state:enabled?'collecting':'stopped',size_bytes:100});
      if(data.action==='check-pptp')Object.assign(logState,{enabled:true,mode:'pptp',state:'waiting',pptp_step:'ps'});
      return route.fulfill({json:{ok:true}});
    }
    return route.fulfill({json:logState});
  };
  await page.route(logRoute,serveLog);
  await page.route(logRoute+'/entries',route=>route.fulfill({json:{text:'Kernel started'}}));
  const logPanel=page.locator('[data-system-log]');
  const checkGatewayLog=async()=>{
    assert.equal(await logPanel.locator('input, [data-service-login], button[value="start"]').count(),0);
    assert.equal(await logPanel.getByText(/service shell/i).count(),0);
  };
  await logPanel.getByText('System log · RADMIN Telnet').click();
  await logPanel.getByText(/Collecting · System files · 100 bytes/).waitFor();
  await checkGatewayLog();
  await logPanel.scrollIntoViewIfNeeded();
  await capture('system-log');
  const logDownload=page.waitForEvent('download');
  await logPanel.getByRole('button',{name:'Download log'}).click();
  assert.match((await logDownload).suggestedFilename(),/^system-log-uptimefixture-.*txt$/);
  await logPanel.getByRole('button',{name:'Stop collection'}).click();
  await logPanel.getByText(/Stopped · System files · 100 bytes/).waitFor();
  assert.deepEqual(logWrites,[{action:'stop'}]);
  await logPanel.getByText('GoIP GSM diagnostics · ctlcmd').waitFor();
  const gsmSetup=logPanel.locator('[data-gsm-login]');
  await gsmSetup.getByText(/Save the web admin login/).waitFor();
  assert.equal(await gsmSetup.locator('input').count(),0);
  assert.equal(await gsmSetup.locator('button').isVisible(),false);
  Object.assign(logState,{web_login_available:true,mode:'gsm',state:'unconfirmed',enabled:true,
    login_stage:'terminal',login_timeout:false});
  await logPanel.getByText('System log · RADMIN Telnet').click();
  await logPanel.getByText('System log · RADMIN Telnet').click();
  await gsmSetup.getByText(/signs in as ctlcmd/).waitFor();
  await logPanel.getByText(/Connection interrupted before any Telnet reply. No password was sent/).waitFor();
  assert.equal(await logPanel.getByRole('link',{name:'Remote SIM events'}).getAttribute('href'),
    '#connections?device_id=uptimefixture&service=sim&result=observed');
  await gsmSetup.scrollIntoViewIfNeeded();
  await capture('gsm-monitor-login');
  page.once('dialog',dialog=>dialog.dismiss());
  await logPanel.getByRole('button',{name:'Start GSM diagnostics'}).click();
  assert.equal(logWrites.length,1);
  page.once('dialog',dialog=>dialog.accept());
  await logPanel.getByRole('button',{name:'Start GSM diagnostics'}).click();
  await logPanel.getByText(/Collecting · GSM diagnostics · 100 bytes/).waitFor();
  assert.equal(await logPanel.locator('[value="check-pptp"]').isVisible(),false);
  assert.equal(await logPanel.locator('[value="start-gsm"]').isVisible(),false);
  await logPanel.getByRole('button',{name:'Download log'}).waitFor();
  assert.deepEqual(logWrites[1],{action:'start-gsm'});
  await checkGatewayLog();
  await page.unroute(logRoute+'/entries');

  await uptimePanel.getByText('Check a device log for a reboot cause').click();
  const evidence=uptimePanel.locator('#boot-evidence');
  await evidence.getByRole('combobox').selectOption({index:1});
  await evidence.getByRole('textbox').fill('GSM1 reboot!');
  const saveCause=evidence.getByRole('button',{name:'Save probable cause'});
  assert.equal(await saveCause.isDisabled(),true);
  await evidence.getByRole('textbox').fill('Local log text · It is time to reboot!');
  await saveCause.click();
  await uptimePanel.waitFor({state:'hidden'});
  assert.deepEqual(monitorWrites[4],{boot_at:'2026-12-20T17:44:18Z',cause:'scheduled'});
  Object.assign(sampleGateway,{model:'',simtest:{enabled:false,supported:true,connected:true,automatic:false}});
  Object.assign(logState,{enabled:false,registered_at:'2026-12-23T19:50:25Z',mode:null,state:'off',size_bytes:0,pptp_supported:true});
  for(const [ports,build] of [[4,'15'],[32,'19-clcclog']]){
    Object.assign(logState,ports===4?
      {terminal_ip:'192.0.2.42',tunnel_ip:'10.243.84.13',terminal_allowed:false,mode:'gsm',state:'stopped'}:
      {terminal_ip:'10.243.84.13',tunnel_ip:'10.243.84.13',terminal_allowed:true,mode:null,state:'off'});
    Object.assign(sampleGateway,{capacity:ports,reported_capacity:ports,firmware:'GST1610-1.01-70-'+build});
    await page.getByRole('button',{name:'Refresh',exact:true}).first().click();
    await uptimeRow.getByText(ports+' · Detected',{exact:true}).waitFor();
    await uptimeRow.locator('button.name').click();
    await testPanel.getByRole('button',{name:'Monitor only'}).waitFor();
    await uptimePanel.getByText('Monitoring settings').click();
    assert.equal(await automatic.isChecked(),false);
    await logPanel.getByText('System log · RADMIN Telnet').click();
    await logPanel.getByText('GoIP GSM diagnostics · ctlcmd').waitFor();
    if(ports===4){
      await logPanel.getByText(/Telnet source 192\.0\.2\.42/).waitFor();
      await logPanel.getByText(/Expected PPTP address 10\.243\.84\.13.*10\.243\.84\.1 \(TCP 1920\)/).waitFor();
    }else{
      await logPanel.getByText(/No entries to download.*Check PPTP/).waitFor();
      assert.equal(await logPanel.locator('[data-log-source]').isVisible(),false);
    }
    assert.equal(await logPanel.locator('[value="download"]').isVisible(),false);
    await gsmSetup.getByText(/infogsmall.*all physical lines/).waitFor();
    await gsmSetup.getByRole('button',{name:'Start GSM diagnostics'}).waitFor();
    await checkGatewayLog();
    await gsmSetup.scrollIntoViewIfNeeded();
    await capture('gateway-diagnostics-'+ports);
    const pptpCheck=logPanel.getByRole('button',{name:'Check PPTP'});
    await pptpCheck.waitFor();
    if(ports===32){
      page.once('dialog',dialog=>dialog.dismiss());
      await pptpCheck.click();
      assert.equal(logWrites.length,2);
      page.once('dialog',dialog=>dialog.accept());
      await pptpCheck.click();
      await logPanel.getByText(/Waiting for the Telnet channel to read processes/).waitFor();
      assert.deepEqual(logWrites.at(-1),{action:'check-pptp'});
      assert.equal(await gsmSetup.locator('button').isVisible(),false);
      await logPanel.getByRole('button',{name:'Cancel check'}).waitFor();
      Object.assign(logState,{enabled:false,state:'stopped',pptp_step:'done'});
      await logPanel.getByText('System log · RADMIN Telnet').click();
      await logPanel.getByText('System log · RADMIN Telnet').click();
      await logPanel.getByText(/PPTP check finished/).waitFor();
      await logPanel.getByRole('button',{name:'Download log'}).waitFor();
    }
    await page.keyboard.press('Escape');
  }
  Object.assign(sampleGateway,{capacity:4,reported_capacity:4,firmware:'Unknown',
    simtest:{enabled:false,supported:false,connected:true}});
  Object.assign(logState,{supported:false,enabled:false,registered_at:'2026-12-23T19:50:25Z',mode:null,state:'off',size_bytes:0});
  await page.getByRole('button',{name:'Refresh',exact:true}).first().click();
  await uptimeRow.getByText('4 · Detected',{exact:true}).waitFor();
  await uptimeRow.locator('button.name').click();
  await testPanel.getByText(/current SIMTEST state is unknown/).waitFor();
  await logPanel.getByText('System log · RADMIN Telnet').click();
  await logPanel.getByText(/received the Telnet registration.*19:50:25 UTC · 0 bytes/).waitFor();
  assert.equal(await logPanel.locator('[data-log-note]').isVisible(),false);
  await checkGatewayLog();
  assert.equal(await logPanel.getByRole('button').count(),0);
  await page.keyboard.press('Escape');
  await page.unroute(logRoute);
  await page.unroute(uptimeList);
  await page.getByRole('button',{name:'Refresh',exact:true}).first().click();
  await gatewayRow.getByRole('button',{name:'More actions'}).click();
  await gatewayRow.getByRole('button',{name:'Restart',exact:true}).click();
  await restartDialog.getByText('Restart GoIP gateway',{exact:true}).waitFor();
  await restartDialog.getByText(/BrowserGST0123/).waitFor();
  await restartDialog.getByText(/entire gateway \(4 lines\)/).waitFor();
  await capture('gateway-restart');
  await restartDialog.getByRole('button',{name:'Cancel'}).click();
  await restartDialog.waitFor({state:'hidden'});
  await gatewayRow.getByRole('button',{name:'More actions'}).click();
  await gatewayRow.getByRole('button',{name:'Delete',exact:true}).click();
  await page.locator('#action-form').getByRole('button',{name:'Delete',exact:true}).click();
  await gatewayRow.waitFor({state:'detached'});

  await page.goto(new URL('#banks',fixture.url).href);
  await page.getByRole('button',{name:/Add SIM Bank$/}).first().click();
  await form.getByLabel('Remote SIM base ID').fill('14501');
  await form.getByLabel('SIM password',{exact:true}).fill('browser-bank-password');
  await form.getByRole('button',{name:'Save',exact:true}).click();
  await currentSettings.getByRole('button',{name:'Save credentials',exact:true}).waitFor();
  await currentSettings.getByRole('button',{name:'Close',exact:true}).click();
  await page.getByText('14501',{exact:true}).click();
  const bankHistoryPanel=page.locator('[data-slot-history]');
  const slotData=await page.evaluate(()=>Object.fromEntries(Object.keys(bankFieldNames).map(key=>[key,null])));
  assert.equal(Object.keys(slotData).length,34);
  const oldSlot={at:'2026-01-01T10:00:00Z',identity_match:true,fields:{...slotData,s_gsm:'Y',s_status:'RUNNING'}};
  const newSlot={at:'2026-01-01T10:01:00Z',identity_match:null,
    fields:{...slotData,s_gsm:'N',s_status:'WARNING',s_ccount:'0',s_warning_msg:'<img src=x> check'}};
  const slotHistoryRoute='**/api/v1/devices/*/slot-diagnostics';
  await page.route(slotHistoryRoute,route=>route.fulfill({json:{
    slots:[{ordinal:1,wire_id:101,sample:oldSlot},{ordinal:17,wire_id:117,sample:newSlot}],
    events:[{id:'4',ordinal:17,gateway:'Test GoIP',line:1,at:'2026-01-01T10:00:25Z',reason:'module_logout',
      result:'ok',comparison:'same',before:oldSlot,after:newSlot}]}}));
  await bankHistoryPanel.locator('summary').click();
  await bankHistoryPanel.locator('[data-slot-event="4"]').click();
  await bankHistoryPanel.getByText('s17_gsm',{exact:true}).waitFor();
  assert.equal(await bankHistoryPanel.locator('.slot-fields tbody tr').count(),34);
  assert.equal(await bankHistoryPanel.locator('.slot-changed').count(),4);
  assert.equal(await bankHistoryPanel.locator('img').count(),0);
  assert.equal(await bankHistoryPanel.getByText('<img src=x> check',{exact:true}).count(),1);
  await bankHistoryPanel.scrollIntoViewIfNeeded();
  await capture('bank-slot-diagnostics');
  await bankHistoryPanel.locator('[data-slot-filter]').selectOption('1');
  assert.equal(await bankHistoryPanel.locator('[data-slot-event]').count(),0);
  await bankHistoryPanel.getByText('s1_gsm',{exact:true}).waitFor();
  await bankHistoryPanel.locator('summary').click();
  await page.unroute(slotHistoryRoute);
  assert.equal(await logPanel.locator('[data-service-login],[data-gsm-login]').count(),0);
  await page.locator('#modal').getByRole('button',{name:'Device setup',exact:true}).click();
  await currentSettings.getByLabel('Remote SIM base ID').waitFor();
  assert.equal(await settings.getByRole('button',{name:'SMS Server',exact:true}).count(),0);
  assert.equal(await currentSettings.getByLabel('SIM Data Format').count(),0);
  await capture('device-setup-sim-bank');
  const bankSecret=currentSettings.getByLabel('SIM password',{exact:true});
  assert.equal(await currentSettings.locator('select[name=transport]').count(),0);
  await currentSettings.getByText(/Net protocol · Automatic/).waitFor();
  const revealBankPassword=async()=>{
    await currentSettings.getByRole('button',{name:'Show SIM password',exact:true}).click();
    await currentSettings.getByRole('button',{name:'Hide SIM password',exact:true}).waitFor();
    assert.ok(await bankSecret.isEditable());
  };
  const saveBankPassword=async()=>{
    const previous=await currentSettings.elementHandle();
    await currentSettings.getByRole('button',{name:'Save credentials'}).click();
    await page.waitForFunction(el=>!el.isConnected,previous);
  };
  await revealBankPassword();
  assert.equal(await bankSecret.inputValue(),'browser-bank-password');
  await bankSecret.fill('edited-visible');
  await saveBankPassword();
  await revealBankPassword();
  assert.equal(await bankSecret.inputValue(),'edited-visible');
  await currentSettings.getByRole('button',{name:'Hide SIM password',exact:true}).click();
  await bankSecret.fill('edited-hidden');
  await saveBankPassword();
  await revealBankPassword();
  assert.equal(await bankSecret.inputValue(),'edited-hidden');
  await selectSettings('RADMIN');
  await currentSettings.getByLabel('Remote Server Key',{exact:true}).waitFor();
  await currentSettings.getByRole('button',{name:'Close',exact:true}).click();
  const bankRow=page.getByRole('row').filter({hasText:'14501'});
  await checkDeviceDelete(bankRow,'Delete SIM Bank',false);
  assert.equal(await bankRow.getByRole('button',{name:'Read SIM cards',exact:true}).count(),0);
  await bankRow.getByRole('button',{name:'More actions'}).click();
  const restartBank=bankRow.getByRole('button',{name:'Restart',exact:true});
  const restartBankId=await restartBank.getAttribute('data-id');
  await restartBank.click();
  await restartDialog.getByText('Restart SIM Bank',{exact:true}).waitFor();
  await restartDialog.getByText(/entire SIM Bank \(32 slots\)/).waitFor();
  await capture('bank-restart');
  await page.route('**/api/v1/devices/*/restart',async route=>{
    const request=route.request();
    assert.equal(new URL(request.url()).pathname,'/api/v1/devices/'+restartBankId+'/restart');
    assert.equal(request.method(),'POST');
    assert.deepEqual(request.postDataJSON(),{confirm:true});
    assert.ok(request.headers()['idempotency-key']);
    await route.fulfill({status:202,json:{job_id:'fixture-bank-restart'}});
  },{times:1});
  await page.route('**/api/v1/jobs/fixture-bank-restart',route=>route.fulfill({
    json:{status:'succeeded',reason:'The device reconnected after the restart request.'},
  }),{times:1});
  await restartDialog.getByRole('button',{name:'Restart',exact:true}).click();
  await restartDialog.getByText(/device reconnected/).waitFor();
  await restartDialog.getByRole('button',{name:'Close',exact:true}).last().click();
  await restartDialog.waitFor({state:'hidden'});
  await bankRow.locator('button.name').click();
  await page.route('**/api/v1/slots?*device_id=*',async route=>{
    const response=await route.fetch(),json=await response.json();
    Object.assign(json.items[0],{iccid:null,imsi:'001010000000801',identified:true,
      presence:'present',power:'on',remote_sim_status:'online',assignment_available:false,
      observation_source:'remote_sim',identity_read:'interrupted',identity_read_at:'2026-03-19T10:01:00Z',
      identity_note:'The previous card read was interrupted. Check the slot before a restart.',
      slot_atr:'3B0101',slot_atr_source:'goip_reset',slot_atr_at:'2026-03-19T10:02:15Z'});
    Object.assign(json.items[1],{iccid:null,saved_iccid:'8901000000000000852',imsi:'001010000000852',
      presence:'present',power:'on',remote_sim_status:'online',slot_in_use:true,assignment_available:false});
    await route.fulfill({response,json});
  },{times:1});
  await page.getByRole('link',{name:/Open slots in the inventory/}).click();
  await page.getByRole('columnheader',{name:'ICCID',exact:true}).waitFor();
  await page.getByRole('columnheader',{name:'IMSI',exact:true}).waitFor();
  await page.getByRole('columnheader',{name:'Card data updated',exact:true}).waitFor();
  await page.getByRole('columnheader',{name:'Can queue assignment',exact:true}).waitFor();
  await page.getByRole('columnheader',{name:'Last Remote SIM check-in',exact:true}).waitFor();
  await page.getByText('Waiting for registration',{exact:true}).first().waitFor();
  assert.equal(await page.getByRole('button',{name:'Read SIM cards',exact:true}).count(),0);
  const savedSlot=page.getByRole('row').filter({hasText:'001010000000801'});
  await savedSlot.getByText('Read interrupted',{exact:true}).waitFor();
  const occupiedSlot=page.getByRole('row').filter({hasText:'001010000000852'});
  await occupiedSlot.getByText('8901000000000000852',{exact:true}).waitFor();
  await occupiedSlot.getByText('In use',{exact:true}).waitFor();
  assert.equal(await page.locator('#records-table [data-op="restart-slot"]').count(),
    await page.locator('#records-table tbody tr').count());
  const slotRestart=savedSlot.getByRole('button',{name:'Restart',exact:true});
  const restartSlotId=await slotRestart.getAttribute('data-id');
  await slotRestart.click();
  await restartDialog.getByText('Restart SIM Bank slot',{exact:true}).waitFor();
  await restartDialog.getByText(/ · Slot 1$/).waitFor();
  await capture('slot-restart');
  await restartDialog.getByRole('button',{name:'Cancel'}).click();
  await restartDialog.waitFor({state:'hidden'});
  await savedSlot.getByRole('button',{name:'Open',exact:true}).click();
  await page.locator('#modal').getByText(/previous card read was interrupted/).waitFor();
  assert.doesNotMatch(await page.locator('#modal').innerText(),/Saved in inventory|8901000000000000801/);
  await page.locator('#modal').getByText('001010000000801',{exact:true}).waitFor();
  await page.locator('#modal').getByText('IMSI only',{exact:true}).waitFor();
  await page.locator('#modal').getByText('3B 01 01',{exact:true}).waitFor();
  await page.locator('#modal').getByText(/^GoIP reset · /).waitFor();
  assert.doesNotMatch(await page.locator('#modal').innerText(),/slot_atr/);
  await capture('slot-incomplete');
  await page.route('**/api/v1/slots/'+restartSlotId,async route=>{
    const response=await route.fetch(),json=await response.json();
    Object.assign(json,{iccid:null,saved_iccid:'8901000000000000801',imsi:'001010000000801',
      presence:'present',power:'on',remote_sim_status:'online',slot_in_use:true,assignment_available:false});
    await route.fulfill({response,json});
  },{times:1});
  await page.locator('#modal').getByText('8901000000000000801',{exact:true}).waitFor({timeout:20000});
  assert.doesNotMatch(await page.locator('#modal').innerText(),/saved_iccid/);
  await page.route('**/api/v1/slots/'+restartSlotId,async route=>{
    assert.equal(route.request().method(),'GET');
    const response=await route.fetch(),json=await response.json();
    Object.assign(json,{iccid:'8901000000000000803',imsi:'001010000000801',slot_atr:'3B0102',slot_atr_source:'slot_read',slot_atr_at:'2026-03-19T10:02:24Z',
      card_timing:{last_timeout:{waiting_for:'atr',at:'2026-03-19T10:01:22Z',elapsed_ms:35120,tcp_acknowledged:true}},
      identity_read:'confirmed',identity_read_at:'2026-03-19T10:02:22Z',
      identity_note:'The SIM returned an ATR. Read ICCID and IMSI from the card.'});
    await route.fulfill({response,json});
  },{times:1});
  await page.locator('#modal').getByText('3B 01 02',{exact:true}).waitFor({timeout:20000});
  await page.locator('#modal').getByText('8901000000000000803',{exact:true}).waitFor();
  assert.doesNotMatch(await page.locator('#modal').innerText(),/8901000000000000801/);
  await page.locator('#modal').getByText('Card identification',{exact:true}).waitFor();
  await page.locator('#modal').getByText(/No ATR for 35.12 s. TCP acknowledged the request/).waitFor();
  assert.equal(await page.locator('#modal').getByText('3B 01 01',{exact:true}).count(),0);
  await page.locator('#modal [data-close]').first().click();
  await savedSlot.getByText('8901000000000000803',{exact:true}).waitFor();
  await page.route('**/api/v1/slots/*/restart',async route=>{
    const request=route.request();
    assert.equal(new URL(request.url()).pathname,'/api/v1/slots/'+restartSlotId+'/restart');
    assert.equal(request.method(),'POST');
    assert.deepEqual(request.postDataJSON(),{confirm:true,read_identifiers:true});
    assert.ok(request.headers()['idempotency-key']);
    await route.fulfill({status:202,json:{job_id:'fixture-slot-restart'}});
  },{times:1});
  await page.route('**/api/v1/jobs/fixture-slot-restart',route=>route.fulfill({
    json:{status:'succeeded',reason:'The SIM returned a valid answer to reset (ATR).'},
  }),{times:1});
  await slotRestart.click();
  await restartDialog.getByRole('button',{name:'Restart',exact:true}).click();
  await restartDialog.getByText(/valid answer to reset/).waitFor();
  await restartDialog.getByRole('button',{name:'Close',exact:true}).last().click();
  await restartDialog.waitFor({state:'hidden'});

  await page.route('**/api/v1/slots?*device_id=*',async route=>{
    const response=await route.fetch(),json=await response.json();
    const slot=json.items.find(item=>item.id===restartSlotId);
    Object.assign(slot,{iccid:'8901000000000000802',imsi:'001010000000802',presence:'present',power:'on',
      usim_read_at:'2026-03-01T10:15:00Z',identified:true,saved_identifiers:[]});
    await route.fulfill({response,json});
  },{times:1});
  await page.getByText('8901000000000000802',{exact:true}).waitFor({timeout:20000});
  assert.equal(await savedSlot.count(),0);
  const usimSlot=page.getByRole('row').filter({hasText:'001010000000802 · Last USIM read · 01/03, 10:15'});
  await usimSlot.getByRole('button',{name:'Open',exact:true}).click();
  await page.locator('#modal').getByText('Last USIM read · 01/03, 10:15',{exact:true}).waitFor();
  await page.locator('#modal').getByText('ICCID only',{exact:true}).waitFor();
  await page.locator('#modal [data-close]').first().click();

  await page.goto(new URL('#softsim',fixture.url).href);
  await page.getByRole('button',{name:'Add SoftSIM',exact:true}).click();
  const softsimForm=page.locator('#softsim-form');
  await softsimForm.getByText('The modem selects SIM or USIM automatically.',{exact:true}).waitFor();
  assert.equal(await softsimForm.locator('[name=template]').count(),0);
  await softsimForm.getByLabel('Label',{exact:true}).fill('Browser SoftSIM');
  await softsimForm.getByLabel('IMSI',{exact:true}).fill('001010000000452');
  await softsimForm.getByLabel('ICCID',{exact:true}).fill('89010000000000000452');
  await softsimForm.getByText('Advanced options',{exact:true}).click();
  await softsimForm.getByLabel('SMS service centre (SMSC)',{exact:true}).fill('+12025550123');
  const ki='01'.repeat(16), opc='02'.repeat(16), updatedKi='03'.repeat(16);
  await softsimForm.locator('[name=ki]').fill(ki);
  await softsimForm.locator('[name=opc]').fill(opc);
  await softsimForm.getByRole('button',{name:'Save',exact:true}).click();
  const softsimRow=page.getByRole('row').filter({hasText:'Browser SoftSIM'});
  await softsimRow.getByRole('button',{name:'Disable',exact:true}).waitFor();
  await softsimRow.getByText('SIM / USIM',{exact:true}).waitFor();
  await softsimRow.getByRole('button',{name:'Browser SoftSIM',exact:true}).click();
  await page.locator('#modal').getByText('3B 07 80 31 E0 73 F6 21 13',{exact:true}).waitFor();
  await page.locator('#modal').getByText('+12025550123',{exact:true}).waitFor();
  await page.locator('#modal').getByText('SIM / USIM',{exact:true}).waitFor();
  await page.locator('#modal').getByText('No successful EF write has been observed in this relay run.',{exact:true}).waitFor();
  const updatesPath=/\/api\/v1\/software-sims\/[^/]+\/file-updates$/;
  const session={id:'fixture-current-session',at:'2026-01-17T10:00:00.000Z'};
  const updatedLoci={id:'fixture-loci',session_id:session.id,file_id:'6F7E',name:'EF_LOCI',
    path:'3F00/7F20/6F7E',offset:10,length:1,at:'2026-01-17T10:00:01.000Z',status:'90 00',
    written_hex:'00',contents_hex:'12 34 56 78 62 F2 10 01 B3 FF 00'};
  const completed={attempts:1,rejected:0,last_status:'90 00'};
  const access_sessions=[
    {...session,observed:8,truncated:false,apdu_total:11,apdus:[
      {at:session.at,header:'A0 88 00 00 10',status:'9F 0C'},
      {at:session.at,header:'A0 C0 00 00 0C',status:'90 00',response_kind:'sim_gsm'},
      {at:session.at,header:'00 88 00 81 22',status:'61 35'},
      {at:session.at,header:'00 C0 00 00 35',status:'90 00',response_kind:'aka'},
      {at:session.at,header:'A0 A4 00 00 02',status:'94 04',file_path:'3F00/7F20/6F16'},
      {at:session.at,header:'A0 88 00 00 10',status:'9F 0C'},
      {at:session.at,header:'A0 A4 00 00 02',status:'9F 0F',file_path:'3F00/7F10/6F42'},
      {at:session.at,header:'A0 C0 00 00 0C',status:'90 00',response_kind:'select'},
      {at:session.at,header:'A0 B0 00 01 1C',status:'94 08',file_path:'3F00/7F10/6F42'},
      {at:updatedLoci.at,header:'A0 D6 00 0A 01',status:'90 00',file_path:updatedLoci.path},
      {at:updatedLoci.at,header:'00 88 00 81 22',status:null},
    ],items:[
      {path:'3F00/7F20/6F7E',name:'EF_LOCI',operations:{read:completed,write:completed}},
      {path:'3F00/7F20/6F16',name:'EF_INFO_CPHS',file_description:'CPHS phase and service table',
        operations:{select:{attempts:3,rejected:3,last_status:'94 04'}}},
      {path:'3F00/7F20/7F66',name:null,file_description:'Requested from DF.GSM. 3GPP TS 51.011 does not define a directory with this ID.',
        operations:{select:{attempts:1,rejected:1,last_status:'94 04'}}},
      {path:'3F00/7FFF/6FFE',name:null,operations:{select:{attempts:1,rejected:1,last_status:'6A 82'}}},
      {path:'3F00/7F20/6F07',name:'EF_IMSI',operations:{write:{attempts:1,rejected:1,last_status:'98 04'}}},
    ]},
    {id:'fixture-previous-session',at:'2026-01-17T09:00:00.000Z',observed:1,truncated:false,items:[
      {path:'3F00/7F20',name:'DF_GSM',operations:{select:{...completed,last_status:'9F 16'}}},
    ]},
  ];
  await page.route(updatesPath, request=>request.fulfill({json:{session,items:[updatedLoci,updatedKc],access_sessions}}));
  await page.locator('#modal').getByRole('button',{name:'Refresh diagnostics'}).click();
  const loci=page.locator('#modal .ef-file-observation').filter({hasText:'EF.LOCI'});
  await loci.getByText('26201',{exact:true}).waitFor();
  await loci.getByText('435 (0x01B3)',{exact:true}).waitFor();
  await loci.getByText('Byte 11 · Written',{exact:true}).waitFor();
  await loci.getByText('Updated',{exact:true}).waitFor();
  const fileAccess=page.locator('#modal .softsim-file-access');
  const lociAccess=fileAccess.getByRole('row').filter({hasText:'EF.LOCI'});
  await lociAccess.getByText('Read · 1',{exact:true}).waitFor();
  await lociAccess.getByText('Write · 1',{exact:true}).waitFor();
  await fileAccess.getByText('Last SW 98 04 · 1 rejected',{exact:true}).waitFor();
  await fileAccess.getByText('Last SW 6A 82',{exact:true}).waitFor();
  const cphs=fileAccess.getByRole('row').filter({hasText:'EF.INFO.CPHS'});
  await cphs.getByText('CPHS phase and service table',{exact:true}).waitFor();
  await cphs.getByText('Select · 3',{exact:true}).waitFor();
  await cphs.getByText('Last SW 94 04',{exact:true}).waitFor();
  await cphs.getByText('Not found',{exact:true}).waitFor();
  const onlyMissing=page.getByRole('checkbox',{name:'Only files not found (3)'});
  await onlyMissing.check();
  await lociAccess.waitFor({state:'hidden'});
  assert.equal(await fileAccess.locator('tbody tr:visible').count(),3);
  assert.equal(await fileAccess.getByText(/rejected/).filter({visible:true}).count(),0);
  await fileAccess.getByText(/3GPP TS 51\.011 does not define a directory/).waitFor();
  await capture('softsim-file-access');
  await onlyMissing.uncheck();
  await lociAccess.waitFor();
  const apduLog=page.locator('#modal .softsim-apdus');
  await apduLog.locator('summary').filter({hasText:'APDU log · 11'}).click();
  await apduLog.getByText('3 flagged',{exact:true}).waitFor();
  assert.equal(await apduLog.getByText('RUN GSM ALGORITHM · GSM result ready',{exact:true}).count(),2);
  await apduLog.getByText('GET RESPONSE · SIM GSM',{exact:true}).waitFor();
  await apduLog.getByText('GET RESPONSE · AKA',{exact:true}).waitFor();
  await apduLog.getByText('Incomplete',{exact:true}).waitFor();
  const focus=apduLog.getByRole('checkbox',{name:/Authentication, writes/});
  await focus.check();
  assert.equal(await apduLog.locator('li:visible').count(),7);
  await apduLog.getByRole('checkbox',{name:'Only flagged commands'}).check();
  assert.equal(await focus.isChecked(),false);
  assert.equal(await apduLog.locator('li:visible').count(),3);
  await apduLog.getByText(/EF.SMSP has fixed-length records/).waitFor();
  await apduLog.getByText(/GET RESPONSE returned SELECT data/).waitFor();
  assert.equal(await apduLog.locator('[data-level="Info"]:visible').count(),0);
  const [exported]=await Promise.all([page.waitForEvent('download'),apduLog.getByText('Download APDU log').click()]);
  const apduText=await readFile(await exported.path(),'utf8');
  assert.ok(apduText.includes('00 C0 00 00 35 | 90 00')&&apduText.includes('EF.INFO.CPHS'));
  assert.ok(apduText.includes('[Anomaly] EF.SMSP')&&apduText.includes('[Review] GET RESPONSE returned SELECT data'));
  assert.equal(apduText.trimEnd().split('\n').length,13);
  assert.ok(!apduText.includes(updatedLoci.contents_hex)&&!apduText.includes(updatedKc.contents_hex));
  await capture('softsim-apdu-history');
  const accessSelector=page.locator('#modal').getByLabel('Card session',{exact:true});
  await accessSelector.selectOption('1');
  assert.equal(await apduLog.count(),0);
  await fileAccess.getByText('DF.GSM',{exact:true}).waitFor();
  assert.equal(await fileAccess.getByText('EF.LOCI',{exact:true}).count(),0);
  const previous=page.locator('#modal .ef-previous');
  await previous.getByText('Earlier session updates (1)',{exact:true}).click();
  await previous.getByText(updatedKc.contents_hex,{exact:true}).waitFor();
  await previous.getByText('Ciphering key sequence number (CKSN)',{exact:true}).waitFor();
  await page.unroute(updatesPath);
  await page.locator('#modal').getByRole('button',{name:'Close',exact:true}).click();
  await softsimRow.getByRole('button',{name:'Edit',exact:true}).click();
  const kiInput=softsimForm.locator('[name=ki]');
  const visibleKi=kiInput.locator('xpath=../input[@data-revealed]');
  assert.equal(await kiInput.inputValue(),'');
  await softsimForm.getByRole('button',{name:'Show Ki / K',exact:true}).click();
  await visibleKi.waitFor();
  assert.equal(await visibleKi.inputValue(),ki);
  await softsimForm.getByRole('button',{name:'Hide Ki / K',exact:true}).click();
  assert.equal(await visibleKi.inputValue(),'');
  await kiInput.fill(updatedKi);
  await softsimForm.getByRole('button',{name:'Save',exact:true}).click();
  await softsimForm.waitFor({state:'hidden'});
  await softsimRow.getByRole('button',{name:'Edit',exact:true}).click();
  await softsimForm.getByRole('button',{name:'Show Ki / K',exact:true}).click();
  await visibleKi.waitFor();
  assert.equal(await visibleKi.inputValue(),updatedKi);
  await softsimForm.getByRole('button',{name:'Show OPc',exact:true}).click();
  const visibleOpc=softsimForm.locator('[name=opc]').locator('xpath=../input[@data-revealed]');
  await visibleOpc.waitFor();
  assert.equal(await visibleOpc.inputValue(),opc);
  await page.keyboard.press('Escape');
  await softsimForm.waitFor({state:'hidden'});
  assert.equal(await visibleKi.inputValue(),'');
  assert.equal(await visibleOpc.inputValue(),'');

  await page.goto(new URL('#sims',fixture.url).href);
  for(const name of ['ICCID','IMSI','Home country','Home operator','MSISDN','GoIP line','Binding status']){
    await page.getByRole('columnheader',{name,exact:true}).waitFor();
  }
  const simRow=page.getByRole('row').filter({hasText:'8912345678901234560'});
  for(const value of ['250010123456780 · Multi-IMSI (2)','Russia','MTS','+12025550101','Fixture gateway · line 1','Confirmed']){
    await simRow.getByText(value,{exact:true}).waitFor();
  }
  await simRow.getByRole('button',{name:'Open',exact:true}).click();
  await page.locator('#modal').getByText('Multi-IMSI',{exact:true}).waitFor();
  await page.locator('#modal').getByText('Observed IMSIs (most recent first)').waitFor();
  await page.locator('#modal').getByText(/250010123456780\s*270020123456789/).waitFor();
  await page.locator('#modal').getByText('3B 00',{exact:true}).waitFor();
  await page.locator('#modal').getByRole('button',{name:'Close',exact:true}).click();
  const pending=await page.evaluate(async()=>{
    const {csrf}=await (await fetch('/api/v1/me')).json();
    const post=async (path,value)=>{
      const response=await fetch('/api/v1/'+path,{method:'POST',headers:{
        'Content-Type':'application/json','X-CSRF-Token':csrf,'Idempotency-Key':crypto.randomUUID(),
      },body:JSON.stringify(value)});
      if(!response.ok)throw Error(await response.text());
      return response.json();
    };
    const {id:device}=await post('devices',{name:'Pending binding gateway',kind:'gateway',capacity:1});
    const {items:[line]}=await (await fetch('/api/v1/lines?device_id='+device)).json();
    const {id:bank}=await post('devices',{name:'Fixture slot bank',kind:'simbank',capacity:3});
    const {items:slots}=await (await fetch('/api/v1/slots?device_id='+bank)).json();
    await post('sims',{label:'Offline bank SIM',slot_id:slots.find(slot=>slot.ordinal===3).id});
    const {items}=await (await fetch('/api/v1/sims?limit=500')).json();
    const sim=items.find(item=>item.softsim&&item.iccid==='89010000000000000452');
    if(!sim?.assignment_available)throw Error('The new SoftSIM should be available');
    const {id}=await post('bindings',{sim_id:sim.id,line_id:line.id});
    await post('bindings/'+id+'/actions',{action:'release',expected_generation:1});
    return sim.iccid;
  });
  await page.goto(new URL('#bindings',fixture.url).href);
  const physicalBinding=page.getByRole('row').filter({hasText:'8912345678901234560'});
  const apduRequest=page.waitForResponse(response=>response.url().includes('/apdu?sim_id=')&&response.ok());
  await physicalBinding.getByRole('button',{name:'Open',exact:true}).click();
  const bindingDetails=page.locator('#modal');
  await bindingDetails.getByRole('heading',{name:'APDU exchange',exact:true}).waitFor();
  assert.ok((await bindingDetails.boundingBox()).width>=900,'The SIM binding also uses the wider APDU dialog');
  await bindingDetails.getByText('3B 00',{exact:true}).waitFor();
  await apduRequest;
  await bindingDetails.getByRole('button',{name:'Close',exact:true}).click();
  const pendingRow=page.getByRole('row').filter({hasText:pending});
  const assignSim=page.getByRole('button',{name:/Assign SIM/});
  const assignmentLines=bindingDetails.locator('select[name="line_id"]');
  const assignmentCards=bindingDetails.locator('select[name="sim_id"]');
  const pendingLine='Pending binding gateway · line 1';
  await assignSim.click();
  await assignmentLines.waitFor();
  assert.doesNotMatch(await assignmentLines.textContent(),/Fixture gateway · line [12]|Pending binding gateway/);
  assert.doesNotMatch(await assignmentCards.textContent(),/891234567890123456[01]/);
  assert.ok(!(await assignmentCards.textContent()).includes(pending));
  await assignmentLines.selectOption({label:'Fixture gateway · line 3'});
  await form.getByRole('button',{name:'Cancel',exact:true}).click();
  await pendingRow.getByRole('button',{name:'Edit',exact:true}).click();
  await bindingDetails.getByRole('heading',{name:'Edit assignment',exact:true}).waitFor();
  assert.ok((await assignmentCards.locator('option:checked').textContent()).includes(pending));
  assert.doesNotMatch(await assignmentCards.textContent(),/891234567890123456[01]/);
  assert.equal(await assignmentLines.locator('option:checked').textContent(),pendingLine);
  assert.doesNotMatch(await assignmentLines.textContent(),/Fixture gateway · line [12]/);
  await assignmentLines.selectOption({label:'Fixture gateway · line 3'});
  assert.equal(await bindingDetails.getByRole('option',{name:'Fixture slot bank · slot 3 · Offline bank SIM'}).isDisabled(),false);
  await bindingDetails.getByRole('button',{name:'Cancel',exact:true}).click();
  await pendingRow.getByRole('button',{name:'Retry',exact:true}).click();
  const retryAssignment=bindingDetails.getByRole('button',{name:'Retry assignment',exact:true});
  await retryAssignment.waitFor();
  assert.ok(await retryAssignment.isEnabled());
  await bindingDetails.getByRole('button',{name:'Cancel',exact:true}).click();
  await pendingRow.getByRole('button',{name:'Open',exact:true}).click();
  await page.locator('#modal').getByRole('button',{name:'Remove',exact:true}).click();
  await page.locator('#modal').getByRole('button',{name:'Remove assignment',exact:true}).click();
  await pendingRow.waitFor({state:'detached'});
  await page.getByRole('link',{name:'Show history',exact:true}).click();
  await pendingRow.getByText('Released',{exact:true}).first().waitFor();
  await page.getByRole('link',{name:'Current assignments',exact:true}).click();
  await assignSim.click();
  await assignmentLines.waitFor();
  assert.doesNotMatch(await assignmentCards.textContent(),/891234567890123456[01]/);
  assert.match(await assignmentCards.textContent(),/ICCID 89010000000000000452 · IMSI 001010000000452/);
  await assignmentCards.selectOption({label:'Fixture slot bank · slot 3 · Offline bank SIM'});
  await assignmentLines.selectOption({label:pendingLine});
  const releasedLineId=await assignmentLines.inputValue();
  await capture('assign-sim-free-line');
  await form.getByRole('button',{name:'Cancel',exact:true}).click();
  // A line can become reserved after the page loads. The only free line may be on a later page.
  const choicesLookup='**/api/v1/lines?limit=500&offset=*';
  const {items:lineChoices}=await page.evaluate(async()=> (await fetch('/api/v1/lines?limit=500')).json());
  const choicePages=[lineChoices.find(item=>item.id!==releasedLineId),lineChoices.find(item=>item.id===releasedLineId)];
  let allReserved=false;
  await page.route(choicesLookup,async route=>{
    const offset=Number(new URL(route.request().url()).searchParams.get('offset'));
    await route.fulfill({json:{total:2,items:[{...choicePages[offset],assignment_available:offset===1&&!allReserved}]}});
  });
  await assignSim.click();
  await assignmentLines.waitFor();
  assert.deepEqual(await assignmentLines.locator('option').allTextContents(),['Select...',pendingLine,'VoWiFi line']);
  await form.getByRole('button',{name:'Cancel',exact:true}).click();
  allReserved=true;
  await assignSim.click();
  await bindingDetails.getByText(/No free GoIP lines/).waitFor();
  assert.deepEqual(await assignmentLines.locator('option').allTextContents(),['Select...','VoWiFi line']);
  assert.equal(await assignmentLines.inputValue(),'vowifi');
  assert.ok((await assignmentCards.textContent()).includes(bankCard));
  assert.ok(await bindingDetails.getByRole('button',{name:'Assign and register'}).isEnabled());
  await capture('assign-sim-fully-reserved');
  await bindingDetails.getByRole('button',{name:'Cancel',exact:true}).click();
  await page.unroute(choicesLookup);
  const cardLookup='**/api/v1/sims?limit=500&offset=*';
  await page.route(cardLookup,async route=>{
    const response=await route.fetch();
    const data=await response.json();
    for(const card of data.items)card.assignment_available=false;
    await route.fulfill({response,json:data});
  });
  await assignSim.click();
  await bindingDetails.getByText(/No SIM cards available/).waitFor();
  await assignmentLines.selectOption({label:'VoWiFi line'});
  assert.ok(await bindingDetails.getByRole('button',{name:'Assign and register'}).isDisabled());
  await bindingDetails.getByRole('button',{name:'Cancel',exact:true}).click();
  await page.unroute(cardLookup);
  await page.goto(new URL('#ussd',fixture.url).href);
  await page.getByRole('button',{name:/New request/}).first().click();
  const ussdLines=form.locator('select[name="line_id"]');
  await ussdLines.waitFor();
  assert.ok(await ussdLines.locator('option').count()>1);
  await ussdLines.selectOption({label:'Pending binding gateway · line 1'});
  const ussdLineId=await ussdLines.inputValue();
  await form.getByText('Waiting for the gateway to confirm the assigned SIM.').waitFor();
  assert.ok(await form.getByRole('button',{name:'Queue request'}).isDisabled());
  await form.getByRole('button',{name:'Cancel',exact:true}).click();
  const lineLookup='**/api/v1/lines?limit=500';
  let ussdReady=false;
  await page.route(lineLookup,async route=>{
    const response=await route.fetch();
    const data=await response.json();
    const line=data.items.find(item=>item.id===ussdLineId);
    Object.assign(line,{binding_state:'bound',registration_state:'registered',ussd_ready:ussdReady,ussd_menu_supported:ussdReady});
    await route.fulfill({response,json:data});
  });
  await page.getByRole('button',{name:/New request/}).first().click();
  await ussdLines.selectOption(ussdLineId);
  assert.ok(await form.getByRole('button',{name:'Queue request'}).isDisabled());
  await form.getByRole('button',{name:'Hardware profile',exact:true}).click();
  await page.getByRole('heading',{name:'Hardware profile',exact:true}).waitFor();
  assert.equal(await form.locator('select[name="profile_id"]').inputValue(),'');
  await form.getByRole('button',{name:'Add tested profile'}).click();
  const pcscAdmission=form.getByRole('checkbox',{name:/Bind a PC\/SC terminal via HTTPS/});
  await pcscAdmission.waitFor();
  assert.equal(await pcscAdmission.isChecked(),false);
  await form.getByRole('button',{name:'Back',exact:true}).click();
  await page.getByRole('heading',{name:'Hardware profile',exact:true}).waitFor();
  await form.getByLabel('Model',{exact:true}).fill('GoIP');
  await form.getByLabel('Firmware',{exact:true}).fill('GHSFVT-1.1-68-2');
  await form.getByRole('button',{name:'Save profile',exact:true}).click();
  await page.getByText('Hardware profile saved.',{exact:true}).waitFor();
  assert.equal(await form.getByLabel('Firmware',{exact:true}).inputValue(),'GHSFVT-1.1-68-2');
  await form.getByRole('button',{name:'Close',exact:true}).click();
  ussdReady=true;
  await page.getByRole('button',{name:/New request/}).first().click();
  await ussdLines.selectOption(ussdLineId);
  assert.ok(await form.getByRole('button',{name:'Queue request'}).isEnabled());
  assert.equal(await form.locator('input[type="checkbox"]').count(),0);
  await form.getByLabel('USSD command').fill('*111#');
  const menu='МТС Сервис\n1>Счет\n2>Тарифы';
  const mockRequest={line_id:ussdLineId,command:'*111#',created_at:new Date().toISOString()};
  let menuReply,checks=0;
  await page.route('**/api/v1/ussd',async route=>{
    assert.deepEqual(route.request().postDataJSON(),{line_id:ussdLineId,command:'*111#'});
    await route.fulfill({status:202,json:{id:'fixture-menu'}});
  });
  await page.route('**/api/v1/ussd/fixture-menu/transcript',async route=>{
    const status=checks++===0?'waiting':menuReply?'responded':'interactive';
    const steps=[{native_id:1,phase:menuReply?'answered':status,command:'*111#',operation:'request',
      response:status==='waiting'?null:menu}];
    if(menuReply)steps.push({native_id:2,phase:'answered',command:'1',operation:'request',response:'Balance: 61.10'});
    await route.fulfill({json:{request:{...mockRequest,status},job:{status:menuReply?'succeeded':'dispatching'},
      can_act:status==='interactive',reply_seconds:status==='interactive'?45:null,steps}});
  });
  await page.route('**/api/v1/ussd/fixture-menu/actions',async route=>{
    menuReply=route.request().postDataJSON();
    await route.fulfill({status:202,json:{id:'fixture-menu'}});
  });
  await form.getByRole('button',{name:'Queue request'}).click();
  await page.locator('#ussd-menu-form').getByLabel('Menu response').fill('1');
  assert.equal(menuReply,undefined);
  assert.match(await page.locator('.session-transcript').innerText(),/МТС Сервис/);
  await page.locator('#ussd-menu-form').getByRole('button',{name:'Send reply'}).click();
  await page.getByText('Balance: 61.10',{exact:true}).waitFor();
  assert.equal(await page.locator('#ussd-menu-form').count(),0);
  assert.deepEqual(menuReply,{action:'reply',step_id:1,command:'1'});
  await page.locator('#modal').getByRole('button',{name:'Close',exact:true}).click();
  // An unanswered menu expires without a manual refresh or another network command.
  await page.unroute('**/api/v1/ussd/fixture-menu/transcript');
  let expired=false;
  await page.route('**/api/v1/ussd/fixture-menu/transcript',async route=>{
    await route.fulfill({json:{request:{...mockRequest,status:expired?'responded':'interactive'},
      job:{status:expired?'succeeded':'dispatching'},can_act:!expired,reply_seconds:expired?null:1,
      steps:[{native_id:3,phase:expired?'answered':'interactive',command:'*111#',operation:'request',response:menu}]}});
    expired=true;
  });
  menuReply=undefined;
  await page.getByRole('button',{name:/New request/}).first().click();
  await ussdLines.selectOption(ussdLineId);
  await form.getByLabel('USSD command').fill('*111#');
  await form.getByRole('button',{name:'Queue request'}).click();
  await page.locator('#ussd-menu-form').waitFor();
  await page.locator('#ussd-menu-form').waitFor({state:'detached',timeout:7000});
  assert.equal(menuReply,undefined);
  assert.match(await page.locator('.session-transcript').innerText(),/МТС Сервис/);
  await page.locator('#modal').getByRole('button',{name:'Close',exact:true}).click();
  await page.unroute(lineLookup);
  await page.goto(new URL('#sim-summary',fixture.url).href);
  const tile=page.locator('.kpi').first();
  await tile.waitFor();
  assert.equal(await tile.evaluate(el=>getComputedStyle(el).backgroundColor),'rgb(23, 33, 46)');
  const freeCard=page.getByRole('row').filter({hasText:'001010000000999'});
  await freeCard.getByText('Fixture bank · slot 2',{exact:true}).waitFor();
  const currentSummary='**/api/v1/sims/summary?*';
  await page.route(currentSummary,async route=>{
    const data=await (await route.fetch()).json();
    const card=data.items.find(item=>item.label==='Free card');
    const slots=await page.evaluate(async()=> (await (await fetch('/api/v1/slots')).json()).items);
    card.slot_id=slots.find(slot=>slot.device_id===slots.find(old=>old.id===card.slot_id).device_id&&slot.ordinal===1).id;
    await route.fulfill({json:data});
  });
  await freeCard.getByText('Fixture bank · slot 1',{exact:true}).waitFor({timeout:20000});
  assert.equal(await freeCard.count(),1);
  await page.unroute(currentSummary);
  await page.route('**/api/v1/virtual-card-templates',request=>request.fulfill({status:503,json:{error:'Unavailable'}}));
  await page.goto(new URL('#sims',fixture.url).href);
  await page.reload();
  await freeCard.waitFor();
  await page.route('**/api/v1/sims?*limit=50',async route=>{
    const response=await route.fetch(),json=await response.json();
    json.items=json.items.filter(card=>card.label!=='Free card');
    json.total--;
    await route.fulfill({response,json});
  },{times:1});
  await freeCard.waitFor({state:'detached',timeout:20000});
  await page.getByRole('row').filter({hasText:'8912345678901234560'}).getByRole('button',{name:'Open',exact:true}).click();
  await page.locator('#modal').getByText('3B 00',{exact:true}).waitFor();
  await checkSimRoutes(page.context(),fixture.url);
  await checkBankCard(page.context(),fixture.url);
  await checkMessageFiles(page.context(),fixture.url);
  assert.deepEqual(errors,[]);
  process.stdout.write(JSON.stringify({browser:'Chromium',viewports:widths,wallboard:'no page scroll at tested dimensions',
    flows:['scoped drilldown','layout save','disconnect and recovery','history','wallboard rotation','gateway and SIMbank inventory','gateway uptime and boot history','SIMbank card status controls','registration forms','four-line gateway setup and Auto-provision URL','RADMIN device list','connection log and source port','SMS inbox and compose','call workspace','SIM Toolkit menus','SIM identity and binding','SoftSIM creation and credential editing over HTTPS','USSD line availability','SIM summary contrast']})+'\n');
} finally {
  await browser?.close();
  if (server.exitCode===null) {
    server.kill('SIGTERM');
    await Promise.race([once(server,'exit'),delay(1500)]);
  }
  await rm(scratch,{recursive:true,force:true});
}
