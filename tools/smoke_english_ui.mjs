import { JSDOM, CookieJar, VirtualConsole } from 'jsdom';
import { spawn } from 'node:child_process';
import { mkdtemp, readFile, rm, access } from 'node:fs/promises';
import { tmpdir } from 'node:os';
import { join, dirname } from 'node:path';
import { fileURLToPath } from 'node:url';
import assert from 'node:assert/strict';

const root = dirname(dirname(fileURLToPath(import.meta.url)));
const state = await mkdtemp(join(tmpdir(), 'goip-en-ui-'));
const backend = process.env.GOIP_TEST_BACKEND || 'sqlite';
const server = spawn(process.env.GOIP_TEST_PYTHON || 'python3',
  ['tools/english_ui_fixture.py', '--state', state, '--backend', backend], { cwd: root, stdio: 'ignore' });
let dom, restartRequest;
const pause = ms => new Promise(resolve => setTimeout(resolve, ms));
async function waitFor(test, label) {
  const deadline = Date.now() + 12000;
  while (Date.now() < deadline) {
    if (server.exitCode !== null) throw new Error('Portal fixture exited (' + server.exitCode + ')');
    if (await test()) return;
    await pause(30);
  }
  throw new Error('Timeout: ' + label);
}
function english(text, label) {
  assert.ok(!/[\u0400-\u04ff]/u.test(text), 'Non-English system text: ' + label);
}
try {
  const fixturePath = join(state, 'fixture.json');
  await waitFor(async () => { try { await access(fixturePath); return true; } catch { return false; } }, 'fixture');
  const fixture = JSON.parse(await readFile(fixturePath, 'utf8'));
  const jar = new CookieJar();
  const console = new VirtualConsole();
  const failures = [];
  let softsimWrites = 0;
  let pptpRestarts = 0;
  let firmwareLinks = false;
  const sampleRelease = {name:'GST1610-demo.pkg', changelog:'Sample <b>change</b>', revision:'a'.repeat(64),
    files:[{suffix:'.fv', models:'GoIPx4', sha256:'b'.repeat(64), size:3200000, requested_at:null}]};
  const pptpDevice = 'a'.repeat(32);
  const pptpSerial = 'GOIPTEST00000001';
  const pptp = {available: true, active: false, enabled: true, server: '192.0.2.10',
    sim_server: '10.243.84.1', peers: [], revoked: [], waiting: [{device_id: pptpDevice, reason: 'radmin_pending'}],
    listener_state: 'failed', startup_error: 'The VPS does not expose /dev/net/tun.',
    sim_listener: {listening: [], error: 'The Remote SIM listener service is not running.'},
    sim_settings: {ports: {tcp: {port: 56012, base_port: 56012}, tcp_rc4: {port: 56212, base_port: 56012}},
      devices: {[pptpDevice]: {kind: 'gateway', base_id: 90111, transport: 'tcp_rc4', data_format: 'long'}}},
    firewall: {backend: 'nftables', tcp_1723: 'missing', gre: 'present', source_guard: 'missing'}};
  console.on('jsdomError', error => {
    if (!String(error.message).includes('Could not parse CSS')) failures.push(String(error.message));
  });
  const response = await fetch(fixture.url);
  assert.equal(response.headers.get('content-language'), 'en');
  dom = new JSDOM(await response.text(), {
    url: fixture.url, resources: 'usable', runScripts: 'dangerously',
    pretendToBeVisual: true, cookieJar: jar, virtualConsole: console,
    beforeParse(window) {
      // jsdom does not implement native dialog methods. This harness checks
      // application text/workflows, not browser dialog or layout behavior.
      window.HTMLDialogElement.prototype.showModal = function () { this.open = true; };
      window.HTMLDialogElement.prototype.close = function () { this.open = false; };
      window.fetch = async (path, options = {}) => {
        if (backend === 'postgres' && /^\/api\/v1\/lines\/[^/]+\/restart$/.test(path)) {
          assert.equal(options.method, 'POST');
          assert.ok(options.headers['Idempotency-Key']);
          assert.deepEqual(JSON.parse(options.body), {confirm:true});
          restartRequest = path;
          return Response.json({job_id:'fixture-restart'}, {status:202});
        }
        if (path === '/api/v1/jobs/fixture-restart') {
          return Response.json({status:'succeeded',reason:'The module reported startup.'});
        }
        // The UI fixture uses HTTP and has no privileged socket service.
        if (backend === 'postgres' && path === '/api/v1/server/firmware') {
          if (options.method === 'POST') {
            assert.ok(options.headers['X-CSRF-Token']);
            assert.ok(options.headers['Idempotency-Key']);
            const request = JSON.parse(options.body);
            assert.equal(request.name, sampleRelease.name);
            assert.equal(request.revision, sampleRelease.revision);
            firmwareLinks = request.action === 'publish';
            return Response.json({ok:true});
          }
          return Response.json({items:[{...sampleRelease, ...(firmwareLinks ? {
            expires_at:new Date(Date.now()+1800000).toISOString(),
            direct_url:'http://192.0.2.9:3977/fw/demo/g.pkg',pptp_url:'http://10.243.84.1:3977/fw/demo/g.pkg'
          } : {})}]});
        }
        if (backend === 'postgres' && window.location.hash === '#pptp' && path === '/api/v1/devices?limit=500') {
          return Response.json({items: [{id: pptpDevice, kind: 'gateway', enabled: 1, name: 'PPTP test gateway'}]});
        }
        if (backend === 'postgres' && String(path).startsWith('/api/v1/server/pptp')) {
          if (path === '/api/v1/server/pptp/restart') {
            assert.equal(options.method, 'POST');
            assert.ok(options.headers['Idempotency-Key']);
            assert.ok(options.headers['X-CSRF-Token']);
            assert.deepEqual(JSON.parse(options.body), {confirm: true});
            pptpRestarts++;
            if (pptpRestarts === 2) return Response.json({error:'Restart failed.'}, {status:503});
            return Response.json({ok:true});
          }
          if (path === '/api/v1/server/pptp/peers/' + pptpDevice) {
            if (options.method === 'DELETE') {
              pptp.peers = pptp.peers.filter(peer => peer.device_id !== pptpDevice);
              pptp.revoked = [pptpDevice];
            } else {
              assert.equal(options.method, 'POST');
              pptp.revoked = [];
              pptp.peers = [{device_id: pptpDevice, username: pptpSerial, address: '10.243.84.10', connected: false}];
            }
            return Response.json({ok: true});
          }
          if (path === '/api/v1/server/pptp/firewall' && options.method === 'POST') {
            assert.deepEqual(JSON.parse(options.body), {});
            pptp.firewall.tcp_1723 = 'present';
            pptp.firewall.source_guard = 'present';
            return Response.json({ok: true});
          }
          if (options.method === 'PATCH') {
            const body = JSON.parse(options.body);
            assert.deepEqual(body, {enabled: true});
            pptp.active = true;
            pptp.listener_state = 'running';
            pptp.startup_error = null;
            return Response.json({ok: true});
          }
          return Response.json(pptp);
        }
        if (options.method === 'POST' && String(path).startsWith('/api/v1/software-sims')) softsimWrites++;
        const headers = new Headers(options.headers || {});
        headers.set('Cookie', jar.getCookieStringSync(fixture.url));
        headers.set('Origin', fixture.url);
        let signal;
        if (options.signal) {
          const controller = new AbortController();
          signal = controller.signal;
          if (options.signal.aborted) controller.abort();
          else options.signal.addEventListener('abort', () => controller.abort(), { once: true });
        }
        const result = await fetch(new URL(path, fixture.url), { ...options, headers, signal });
        for (const cookie of result.headers.getSetCookie()) jar.setCookieSync(cookie, fixture.url);
        return result;
      };
    }
  });
  const window = dom.window, document = window.document;
  assert.equal(document.documentElement.lang, 'en');
  await waitFor(() => !document.querySelector('#login').hidden, 'login');
  const compareBank=window.statusComparison({slots:[
    {ordinal:1,wire_id:101,identity:true,matches:{imsi:true,iccid:null},differences:[],xml:{power:true,present:true,gsm:true},api:{power:true,present:true}},
    {ordinal:2,wire_id:102,identity:false,matches:{imsi:false,iccid:true},differences:['identity'],xml:{power:true,present:true},api:{power:true,present:true}},
    {ordinal:3,wire_id:103,identity:null,differences:[],xml:{power:false},api:{}},
  ]});
  assert.match(compareBank,/3 slots · 2 comparable · 1 with differences/);
  assert.match(compareBank,/2 · 102/);
  const comparison=document.createElement('div');
  comparison.innerHTML=compareBank;
  assert.deepEqual([...comparison.querySelectorAll('tbody tr')].map(row=>
    [row.cells[3].textContent,row.cells[4].textContent]),[['Match','—'],['Different','Match'],['—','—']]);
  const resourceCard = document.createElement('div');
  resourceCard.innerHTML = window.resourcePanel();
  const metrics = {supported:true, enabled:true, state:'scheduled', sample:{
    cpu_percent:0, free_kib:0, total_kib:65536, at:'2026-12-27T00:01:00Z', fresh:true}};
  const showMetrics = resources => window.renderResources(resourceCard,
    {pinned:true, web_login_available:true, resources});
  showMetrics(metrics);
  assert.match(resourceCard.textContent, /0\.0%/);
  assert.match(resourceCard.textContent, /0\.0 \/ 64\.0 MiB/);
  assert.equal(resourceCard.querySelector('button').value, 'stop-resources');
  showMetrics({...metrics, sample:{...metrics.sample, fresh:false}});
  assert.match(resourceCard.textContent, /Stale/);
  showMetrics({...metrics, state:'paused'});
  assert.match(resourceCard.textContent, /Paused/);
  showMetrics({supported:true,enabled:false,state:'off',sample:null});
  assert.equal(resourceCard.querySelector('[data-cpu]').textContent,'—');
  assert.equal(resourceCard.querySelector('button').value, 'start-resources');
  showMetrics({supported:false,enabled:false,state:'off',sample:null});
  assert(resourceCard.querySelector('button').hidden);
  assert.match(resourceCard.textContent,/OGIP002/);
  assert.match(resourceCard.textContent,/OGIP006/);
  assert.match(resourceCard.textContent,/OGIP007/);
  assert.match(resourceCard.textContent,/OGIP008/);
  showMetrics({supported:false,enabled:false,firmware:'GST1610-1.01-70-15'});
  assert.match(resourceCard.textContent,/70-15 firmware has no resource command/);
  for(const firmware of ['GHSFVT-1.1-68-11-OGIP007','SMBT32-1.01-4-10-OGIP007']){
    showMetrics({...metrics,state:'console',firmware});
    assert.match(resourceCard.textContent,/BusyBox.*OGIP008/);
    showMetrics({...metrics,state:'console',firmware:firmware.replace('007','008')});
    assert.doesNotMatch(resourceCard.textContent,/BusyBox/);
  }
  for(const version of ['006','007','008','009']){
    showMetrics({...metrics,state:'scheduled',firmware:'GST1610-1.01-70-19-OGIP'+version});
    assert.equal(resourceCard.textContent.includes('can hang'),version!=='009');
    if(version!=='009')assert.match(resourceCard.textContent,/GST1610 OGIP009/);
  }
  showMetrics({...metrics,state:'console',firmware:'GHSFVT-1.1-68-11-OGIP005'});
  assert.doesNotMatch(resourceCard.textContent,/BusyBox|can hang/);
  const flash={...metrics.sample,disk_total_kib:2048,disk_free_kib:0,disk_readonly:false};
  showMetrics({...metrics,sample:flash,history:[flash],history_version:'first'});
  assert.equal(resourceCard.querySelector('[data-disk]').textContent,'0 KiB / 2.00 MiB');
  assert.equal(resourceCard.querySelectorAll('.flash circle').length,1);
  showMetrics({...metrics,sample:flash,history_version:'first'});
  assert.equal(resourceCard.querySelectorAll('.cpu circle').length,1);
  const resourceNote=resourceCard.querySelector('[data-resource-note]');
  const resourceTimes=resourceCard.querySelector('[data-resource-times]');
  assert(resourceNote.compareDocumentPosition(resourceCard.querySelector('[data-resource-history]')) &
    window.Node.DOCUMENT_POSITION_FOLLOWING);
  const delayed={...metrics,history_version:'first',sample:{...flash,fresh:false,age_seconds:3850},
    attempted_at:'2026-12-27T01:04:00Z',next_attempt_at:'2026-12-27T01:06:00Z',state:'retry'};
  showMetrics(delayed);
  assert.match(resourceCard.textContent,/Retry scheduled/);
  assert.match(resourceNote.textContent,/before OpenGoIP sent the password/);
  assert.match(resourceTimes.textContent,/Stale · Reading age 01:04:10/);
  assert.match(resourceTimes.textContent,/Last attempt 27\/12, 01:04:00 UTC · Retry from 27\/12, 01:06:00 UTC/);
  showMetrics({...delayed,phase:'reading'});
  assert.match(resourceNote.textContent,/after sign-in/);
  window.renderResources(resourceCard,null);
  assert.match(resourceCard.textContent,/Refresh failed/);
  assert.equal(resourceCard.querySelector('[data-disk]').textContent,'0 KiB / 2.00 MiB');
  assert.equal(resourceCard.querySelectorAll('.cpu circle').length,1);
  assert(resourceCard.querySelector('[data-resource-action]').hidden && resourceTimes.hidden);
  for(const [phase,label] of [['connecting','Connecting'],['authenticating','Signing in'],['reading','Reading the device']]){
    showMetrics({...delayed,state:'login',phase,next_attempt_at:null});
    assert(resourceNote.textContent.includes(label));
    assert(!resourceCard.querySelector('[data-resource-action]').hidden);
  }
  const resume=resourceCard.querySelector('[data-resource-retry]');
  assert(resume.hidden);
  showMetrics({...delayed,state:'unconfirmed',next_attempt_at:null,recovery_id:'a'.repeat(64)});
  assert(!resume.hidden);
  assert.equal(resume.dataset.recoveryId,'a'.repeat(64));
  assert.match(resourceCard.textContent,/Sign-in unconfirmed/);
  assert.match(resourceNote.textContent,/verify access.*Resume monitoring/);
  assert.doesNotMatch(resourceTimes.textContent,/Retry from/);
  {
    const fetch=window.fetch,confirm=window.confirm,posts=[];
    const panel=document.createElement('details');
    panel.dataset.systemLog='test-resource';
    try{
      window.fetch=async (url,options)=>{
        assert.equal(url,'/api/v1/devices/test-resource/system-log');
        assert.ok(options.headers['Idempotency-Key']);
        posts.push(JSON.parse(options.body));
        return Response.json({ok:true});
      };
      window.confirm=()=>false;
      await window.resourceAction(resume,panel);
      assert.equal(posts.length,0);
      window.confirm=()=>true;
      await window.resourceAction(resume,panel);
      assert.deepEqual(posts,[{action:'retry-resources',recovery_id:'a'.repeat(64)}]);
    }finally{
      window.fetch=fetch;
      window.confirm=confirm;
    }
  }
  window.renderResources(resourceCard,{pinned:true,web_login_available:false,registered_at:'2026-12-27T01:02:45Z',
    resources:{...delayed,state:'denied',login_state:'invalid',next_attempt_at:null}});
  assert.match(resourceNote.textContent,/rejected the console login/);
  assert(resume.hidden&&!resume.dataset.recoveryId);
  {
    const radio=document.createElement('div');
    radio.innerHTML=window.lineRadioPanel('fixture');
    const file=radio.querySelector('[data-fplmn]');
    const reading={request:{target:'fplmn',action:'read'},source:'registration',status:'unknown',retry_pending:true};
    const state={data:{available:true,fplmn_supported:true,operations:[reading]},reads:new Set(),fplmn:{}};
    window.showFplmn(radio,state,null);
    assert(!file.open);
    assert.match(file.querySelector('[data-file-state]').textContent,/Automatic read pending/);
    assert.equal(file.dataset.snapshot,'');
    Object.assign(reading,{id:'verified',status:'succeeded',retry_pending:false,observed_at:metrics.sample.at,
      observation:{fplmn:['00102',null,null,null]}});
    window.showFplmn(radio,state,null);
    assert(!file.open);
    assert.match(file.querySelector('[data-file-state]').textContent,/1 listed/);
    assert.match(file.querySelector('[data-fplmn-status]').textContent,/Read after registration/);
    assert.equal(file.dataset.snapshot,'verified');
  }
  assert.match(resourceTimes.textContent,/Last Telnet registration 27\/12, 01:02:45 UTC/);
  window.renderResources(resourceCard,{pinned:true,web_login_available:false,
    resources:{...metrics,login_state:'firmware_changed',state:'web_login'}});
  assert.match(resourceCard.textContent,/verification of the new firmware/);
  assert.doesNotMatch(resourceCard.textContent,/Save the admin login/);
  const bankRoot = document.createElement('div');
  bankRoot.innerHTML = window.resourcePanel(true);
  const bankCard = bankRoot.querySelector('[data-resources]');
  window.renderResources(bankCard, {resources:{supported:true,enabled:false},pinned:true,web_login_available:false});
  assert.match(bankCard.textContent,/SIM Bank resources/);
  assert.match(bankCard.textContent,/Device setup → Web login/);
  assert(bankCard.querySelector('button').hidden);
  window.renderResources(bankCard, {resources:{supported:true,enabled:true,state:'verifying',sample:null},
    pinned:true,web_login_available:false});
  assert.match(bankCard.textContent,/Verifying/);
  assert.match(bankCard.textContent,/Monitoring will resume/);
  assert.doesNotMatch(bankCard.textContent,/Save the admin login/);
  assert.equal(bankCard.querySelector('button').value,'stop-resources');
  assert.equal(bankCard.querySelector('button').hidden,false);
  window.renderResources(bankCard, {resources:metrics,pinned:true,web_login_available:true});
  assert.match(bankCard.textContent,/64.0 MiB/);
  assert.equal(bankCard.querySelector('button').value,'stop-resources');
  window.renderResources(bankCard, {resources:{...delayed,state:'console'},pinned:true,web_login_available:true});
  assert.match(bankCard.textContent,/Retry scheduled/);
  assert.match(bankCard.textContent,/console reading was incomplete/);
  assert.match(bankCard.textContent,/Stale/);
  const classify = window.classifyGatewayLog;
  assert.equal(classify('ata: It is time to reboot!').cause, 'scheduled');
  assert.equal(classify('svcd: no packet receive, rebooting...').cause, 'network');
  assert.equal(classify('cli 1 machine reboot').cause, 'remote');
  assert.equal(classify('FATAL: proc app go into non-recoverable state!!! reboot...').cause, 'service');
  assert.equal(classify('GSM1 reboot!').cause, undefined);
  assert.equal(classify('LOGOUT watchdog Rebooting...').cause, undefined);
  assert.equal(classify('It is time to reboot!\ncli 1 machine reboot').cause, undefined);
  const form = document.querySelector('#login-form');
  form.elements.username.value = fixture.username;
  form.elements.password.value = 'wrong-password';
  form.dispatchEvent(new window.Event('submit', { bubbles: true, cancelable: true }));
  await waitFor(() => document.querySelector('#login-error').textContent.length > 0, 'login error');
  assert.equal(document.querySelector('#login-error').textContent, 'Invalid username or password');
  form.elements.password.value = fixture.password;
  form.dispatchEvent(new window.Event('submit', { bubbles: true, cancelable: true }));
  await waitFor(() => document.querySelectorAll('#nav a').length === (backend === 'postgres' ? 27 : 20), 'navigation');
  const recovered = {status:'unsupported_encoding', text_recovered:true};
  assert.match(window.cell('status',recovered.status,recovered), /Decoded from archive/);
  assert.match(window.cell('status',recovered.status), /Unsupported encoding/);
  assert.doesNotMatch(window.detailFields(recovered,false), /text_recovered/);
  for(const [status,label] of Object.entries({
    ota_unknown:'USIM result unknown',ota_blocked:'OTA blocked',ota_busy:'USIM busy',
    ota_accepted:'USIM accepted',ota_warning:'USIM warning',ota_failed:'USIM rejected',
    sms_report:'Delivery report',message_waiting:'Message waiting',wap_push:'WAP Push',sim_data:'SIM data',
  }))assert.ok(window.cell('status',status).includes('>'+label+'<'));
  assert.ok(window.hasBinaryMessage({vowifi_id:'v',status:'ota_accepted'}));
  assert.ok(window.hasBinaryMessage({vowifi_id:'v',direction:'outgoing',text:'OTA SMS · Proof of receipt · Part 1'}));
  assert.ok(!window.hasBinaryMessage({status:'received'}));
  assert.deepEqual([...window.packetBytes('0001FF80')],[0,1,255,128]);
  const packets=document.createElement('section');
  const operator={location:'https://mmsc.example/<img>',origin:'https://mmsc.example',allowed_origin:''};
  packets.innerHTML=window.packetPanel({packets:[{label:'RP-DATA',size:3,hex:'00FF80'}],mms:operator},'messages/one');
  assert.equal(packets.querySelector('pre').textContent,'00 FF 80');
  assert.equal(packets.querySelector('[data-mmsc-origin]').value,'');
  assert.ok(packets.querySelector('[data-mms-action=retrieve]').disabled);
  assert.ok(!packets.querySelector('a,img'));
  packets.innerHTML=window.mmsPanel({...operator,retrieved_at:'2026-01-01T00:00:00Z',
    attachments:[{part:1,name:'<img>.jpg',content_type:'<script>',size:3}]},'messages/one');
  assert.ok(!packets.querySelector('img,script,[data-mms-action=retrieve]'));
  assert.equal(packets.querySelector('a[download]').getAttribute('href'),'/api/v1/messages/one/attachments/1');
  const folders = document.createElement('section');
  folders.innerHTML = window.trafficToolbar({table:'messages'},
    new window.URLSearchParams('direction=incoming&status=received&line_id=wifi:test'));
  const inboxLink = folders.querySelector('[aria-current="page"]');
  assert.equal(inboxLink.textContent,'Inbox');
  assert.equal(inboxLink.getAttribute('href'),'#messages?direction=incoming&line_id=wifi%3Atest');
  assert.match(folders.textContent,/USIM results and delivery reports/);
  const otaForm = document.createElement('form');
  otaForm.innerHTML = window.imsEquipmentField() + window.imsOtaField();
  const ota = otaForm.elements.ota_sms;
  assert.ok(ota.disabled && !ota.checked);
  assert.match(otaForm.textContent, /operator may charge/);
  window.showImsOta(otaForm,true);
  assert.equal(ota.disabled,false);
  assert.deepEqual(Object.keys(window.imsEquipmentInput(otaForm)),[]);
  ota.checked = true;
  assert.equal(window.imsEquipmentInput(otaForm).ota_sms,true);
  window.showImsOta(otaForm,false);
  assert.ok(ota.disabled && !ota.checked);
  assert.equal(new window.FormData(otaForm).has('ota_sms'),false);
  assert.deepEqual(Object.keys(window.imsEquipmentInput(otaForm)),[]);
  otaForm.innerHTML = window.imsEquipmentField() + window.imsOtaField(true);
  window.showImsOta(otaForm,true);
  otaForm.elements.ota_sms.checked = false;
  assert.equal(window.imsEquipmentInput(otaForm).ota_sms,false);
  const interrupted = {presence:'present',identity_read:'interrupted',identity_note:'SIM Bank reset (ATR) timed out.'};
  assert.equal(window.slotIdentity(interrupted), 'Reset timed out');
  interrupted.identity_note = 'SIM Bank card command timed out. TCP acknowledgment was pending.';
  assert.equal(window.slotIdentity(interrupted), 'Card command timed out');
  assert.equal(window.slotIdentity({...interrupted,presence:'unknown'}), 'Card command timed out');
  assert.match(window.slotSummary({...interrupted,remote_sim_status:'offline'}), /TCP acknowledgment was pending/);
  assert.doesNotMatch(window.slotSummary({...interrupted,remote_sim_status:'offline'}), /select Restart/);
  assert.equal(window.slotIdentity({...interrupted,slot_in_use:true,imsi:'123'}), 'IMSI only · In use');
  assert.equal(window.cardTiming({}), '');
  const pause = {native_command:200,sim_tx_age_ms:49980,sim_rx_age_ms:49490};
  assert.match(window.cardTiming(pause), /GoIP 49.980 s · SIM Bank 49.490 s.*50 s timer/);
  assert.doesNotMatch(window.cardTiming({...pause,native_command:50}), /timer/);
  const authOperations = window.describeCardExchange([
    {kind:'command',code:'A0 88 00 00 10'}, {kind:'status',code:'9F 0C'},
    {kind:'command',code:'00 88 00 80 11'}, {kind:'status',code:'61 0E'},
    {kind:'command',code:'01 88 00 81 22'}, {kind:'status',code:'61 10'},
    {kind:'command',code:'00 88 00 81 22'}, {kind:'status',code:'61 35'},
    {kind:'command',code:'00 88 00 81 22'}, {kind:'status',code:'98 62'},
  ]);
  assert.equal(authOperations[0][0], 'RUN GSM ALGORITHM');
  assert.match(authOperations[2][1], /without SQN/);
  assert.match(authOperations[4][1], /RAND and AUTN/);
  assert.match(authOperations[5][1], /resynchronization/);
  assert.match(authOperations[7][1], /53-byte AKA result/);
  assert.match(authOperations[9][1], /rejected.*MAC/);
  const gsmLog = window.sessionApduLog({items:[], apdu_total:3, apdus:[
    {at:'2026-01-01T00:00:00Z',header:'A0 F2 00 00 16',status:'90 00'},
    {at:'2026-01-01T00:00:00Z',header:'A0 C0 00 00 0F',status:'6F 00'},
    {at:'2026-01-01T00:00:00Z',header:'A0 B0 00 00 1D',status:'67 1C'},
  ]});
  assert.match(gsmLog, /22 bytes requested/);
  assert.match(gsmLog, /No pending response/);
  assert.match(gsmLog, /SIM expects 28 bytes/);
  const command=(header,status,response_kind,file_path)=>({header,status,response_kind,file_path,at:'2026-01-01T00:00:00Z'});
  const smsp='3F00/7F10/6F42';
  const gsmResult=command('A0 88 00 00 10','9F 0C');
  const select=command('A0 A4 00 00 02','9F 0F','',smsp);
  const description=command('A0 C0 00 00 0F','90 00','select');
  const anomalySession={at:select.at,items:[{path:smsp,name:'EF_SMSP'}],apdu_total:92,apdus:[
    command('A0 A4 00 00 02','94 04',null,'3F00/7F20/6F19'),
    select,description,command('A0 C0 00 00 0F','6F 00'),command('A0 C0 00 00 0F','6F 00'),
    gsmResult,select,command('A0 C0 00 00 0C','90 00','select'),
    command('A0 B0 00 01 1C','94 08','',smsp),command('A0 C0 00 00 0F','6F 00'),
    select,description,command('A0 B2 01 04 1C','90 00','',smsp),
  ]};
  const annotated=window.sessionApduText(anomalySession).trimEnd().split('\n');
  assert.equal(annotated.length,15);
  assert.match(annotated[2],/80 \| \[Info\].*optional files/);
  assert.match(annotated[5],/\[Anomaly\] Repeated GET RESPONSE/);
  assert.match(annotated[6],/\[Anomaly\] Repeated GET RESPONSE/);
  assert.match(annotated[8],/\[Review\].*authentication result from #85/);
  assert.match(annotated[9],/90 00 .*\[Review\].*SELECT data.*#85/);
  assert.match(annotated[10],/\[Anomaly\].*EF\.SMSP.*READ RECORD.*51\.011/);
  assert.match(annotated[11],/\[Anomaly\] No pending response/);
  assert.doesNotMatch(annotated[14],/\[Anomaly\]|\[Review\]/);
  const notes=(...items)=>window.reviewApdus(items).flat().map(x=>x.message).join(' ');
  assert.match(notes(command('00 DC 01 04 1C','69 81')),/UPDATE BINARY/);
  assert.match(notes(command('A0 D6 00 00 01','94 08')),/UPDATE RECORD/);
  assert.match(notes(command('00 B2 01 04 1C','69 81')),/READ BINARY/);
  assert.match(notes(command('A0 C0 00 00 17','6C 17')),/UICC procedure/);
  assert.match(notes(gsmResult,select,command('A0 C0 00 00 0C','90 00')),/status alone cannot confirm/);
  assert.match(notes(command('A0 C0 00 00 0F','6F 00')),/Check whether/);
  assert.match(notes(command('80 F2 00 00 00','6C 15'),command('80 F2 00 00 00','6C 15')),/correction/);
  assert.match(notes(command('01 A4 00 04 02','61 18'),command('00 C0 00 00 18','90 00')),/channel 1 before using channel 0/);
  assert.match(notes(command('00 A4 00 04 02','61 18'),command('00 B0 00 00 02','90 00')),/required GET RESPONSE/);
  assert.match(notes(command('00 C0 00 00 19','6C 15'),command('00 C0 00 00 14','6C 15')),/correction to 00 C0 00 00 15/);
  assert.equal(notes(command('A0 C0 00 00 08','90 00','select'),select,select,description,
    command('00 20 00 01 00','63 C3'), command('00 2C 00 01 00','63 CA'),
    command('80 F2 00 00 00','6C 15'),command('80 F2 00 00 15','90 00'),
    command('01 A4 00 04 02','61 18'),command('01 C0 00 00 18','90 00','select'),
    command('00 88 00 81 22','61 35'),gsmResult,
    command('00 C0 00 00 34','6C 35'),command('00 C0 00 00 35','90 00','aka'),
    command('A0 C0 00 00 0C','90 00','sim_gsm'),command('00 88 00 81 22','98 62')), '');
  assert.equal(notes(gsmResult,null,select,description,gsmResult,command('A0 A4 00 00 02',null)), '');
  const lineEvents=[select,description,command('A0 C0 00 00 0F','6F 00')].flatMap(row=>[
    {kind:'command',code:row.header,at:row.at},{kind:'status',code:row.status,at:row.at},
  ]);
  assert.match(window.cardExchangeTable(lineEvents,true),/Repeated GET RESPONSE/);
  lineEvents.splice(4,0,{kind:'reset',at:select.at});
  assert.doesNotMatch(window.cardExchangeTable(lineEvents,false),/Repeated GET RESPONSE/);
  assert.equal(window.cardStatusMeaning('67 00','A0 C0 00 00 00'), 'Wrong command length.');
  assert.match(window.cardStatusMeaning('6C 1A','80 F2 00 00 00'), /26 bytes/);
  assert.match(window.describeCardExchange([
    {kind:'command',code:'A0 A4 00 00 02',wire_hex:'A0 A4 00 00 02 6F CD'},
  ])[0][1], /EF\.SPDI .*service provider name/);
  const tracking = window.decodeEfFields('4F01', [...Array(13).fill(255), 0x00,0xf1,0x10,0,0,0,1], true);
  assert.equal(tracking[1].value, '00101');
  assert.equal(tracking[3].value, 'Not updated');
  const routes = [...document.querySelectorAll('#nav a')].map(a => [a.getAttribute('href'), a.textContent]);
  let dialogs = 0;
  let network = false;
  let softsim = false;
  let simSummary = false;
  for (const [hash, title] of routes) {
    window.location.hash = hash;
    const heading = hash === '#dashboard' && backend === 'postgres' ? 'Network operations GSM & VoWiFi' : title;
    await waitFor(() => document.querySelector('#content h1')?.textContent === heading &&
      !document.querySelector('#content .loading'), hash);
    english(document.querySelector('#content').textContent, hash);
    if (hash === '#server') {
      const hints = document.querySelector('#settings-form').textContent;
      if (backend === 'postgres') {
        assert.match(hints, /timestamps for Telegram/);
        assert.match(hints, /Daily cleanup removes eligible integration events and deliveries/);
        assert.match(hints, /SMS, jobs and audit records are kept/);
      } else {
        assert.match(hints, /without running cleanup/);
      }
    }
    if (hash === '#firmware') {
      assert.equal(backend, 'postgres');
      assert.match(document.querySelector('#fw-list').textContent, /FVDSP/);
      assert.equal(document.querySelector('.fw-changes p').textContent,'Sample <b>change</b>');
      assert.equal(document.querySelector('.fw-changes b'),null);
      assert.match(document.querySelector('#fw-list').textContent, /Unavailable for this release/);
      const originalConfirm = window.confirm;
      window.confirm = () => true;
      document.querySelector('[data-fw="publish"]').click();
      await waitFor(() => document.querySelector('[data-fw="revoke"]'), 'firmware links');
      const urls = [...document.querySelectorAll('.fw-link input')].map(e => e.value);
      assert.deepEqual(urls, ['http://192.0.2.9:3977/fw/demo/g.pkg','http://10.243.84.1:3977/fw/demo/g.pkg']);
      document.querySelector('[data-fw="revoke"]').click();
      await waitFor(() => !document.querySelector('.fw-link'), 'revoked firmware links');
      window.confirm = originalConfirm;
    }
    if (hash === '#pptp') {
      const restart = document.querySelector('#pptp-restart');
      assert.equal(restart.hidden, true);
      assert.equal(document.querySelector('#pptp-listener').textContent, 'Failed');
      assert.match(document.querySelector('#pptp-diagnostic').textContent, /\/dev\/net\/tun/);
      assert.equal(document.querySelector('#pptp-sim-server').hidden, true);
      assert.equal(document.querySelector('#pptp-firewall-source-guard').textContent, 'Rules missing or incomplete');
      pptp.enabled = false;
      pptp.listener_state = 'disabled';
      await waitFor(() => document.querySelector('#pptp-listener')?.textContent === 'Disabled', 'PPTP disabled');
      assert.equal(restart.hidden, true);
      assert.match(document.querySelector('#pptp-firewall-source-help').textContent, /restores missing rules automatically/);
      assert.equal(document.querySelector('#pptp-firewall-apply').disabled, true);
      pptp.enabled = true;
      pptp.listener_state = 'failed';
      await waitFor(() => !document.querySelector('#pptp-start')?.hidden, 'PPTP startup retry available');
      document.querySelector('#pptp-start').click();
      assert.equal(document.querySelector('#pptp-listener').textContent, 'Starting');
      await waitFor(() => document.querySelector('#pptp-listener')?.textContent === 'Running', 'PPTP startup retry');
      assert.equal(restart.hidden, false);
      const originalConfirm = window.confirm;
      let warning;
      window.confirm = text => { warning = text; return false; };
      restart.click();
      assert.match(warning, /disconnects all gateways and SIM Banks/);
      assert.equal(pptpRestarts, 0);
      window.confirm = () => true;
      restart.click();
      assert.equal(document.querySelector('#pptp-listener').textContent, 'Restarting');
      assert.ok(restart.disabled && document.querySelector('#pptp-toggle').disabled);
      restart.click();
      await waitFor(() => !restart.disabled, 'PPTP restart');
      assert.equal(pptpRestarts, 1);
      assert.equal(document.querySelector('#pptp-listener').textContent, 'Running');
      assert.match(document.querySelector('#pptp-result').textContent, /PPTP restarted/);
      restart.click();
      await waitFor(() => !restart.disabled, 'PPTP status after restart failure');
      assert.equal(document.querySelector('#pptp-result').textContent, 'Restart failed.');
      assert.equal(pptpRestarts, 2);
      window.confirm = originalConfirm;
      assert.equal(document.querySelector('#pptp-replacements').hidden, true);
      pptp.session_replacements = [{username: pptpSerial, previous_ip: '192.0.2.100', new_ip: '192.0.2.200',
        throttled: true, observed_at: 1700000000}];
      await waitFor(() => !document.querySelector('#pptp-replacements')?.hidden, 'PPTP replacement warning');
      assert.match(document.querySelector('#pptp-replacement-list').textContent, /192\.0\.2\.100 → 192\.0\.2\.200/);
      assert.match(document.querySelector('#pptp-replacement-list').textContent, /Replacement limited/);
      assert.equal(document.querySelector('#pptp-sim-settings').hidden, true);
      assert.match(document.querySelector('#pptp-sim-diagnostic').textContent, /Remote SIM listener service is not running/);
      pptp.sim_listener = {listening: ['tcp', 'tcp_rc4'], error: null};
      await waitFor(() => document.querySelector('#pptp-sim-settings')?.hidden === false, 'SIM settings auto refresh');
      assert.equal(document.querySelector('#pptp-sim-address').textContent, '10.243.84.1');
      assert.match(document.querySelector('#pptp-sim-details').textContent, /Firmware base port56012/);
      assert.match(document.querySelector('#pptp-sim-details').textContent, /Listener port56212/);
      assert.match(document.querySelector('#pptp-sim-details').textContent, /90111/);
      assert.equal(document.querySelector('#pptp-firewall-tcp').textContent, 'Rule missing');
      assert.equal(document.querySelector('#pptp-firewall-gre').textContent, 'Rule present');
      assert.match(document.querySelector('#pptp-firewall-source-help').textContent, /Apply firewall rules/);
      document.querySelector('#pptp-firewall-apply').click();
      await waitFor(() => document.querySelector('#pptp-firewall-tcp')?.textContent === 'Rule present', 'PPTP firewall repair');
      assert.equal(document.querySelector('#pptp-firewall-source-guard').textContent, 'Rules present');
      assert.equal(document.querySelector('#pptp-firewall-source-help').hidden, true);
      const row = () => document.querySelector(`[data-pptp-account="${pptpDevice}"]`);
      const card = () => document.querySelector('#modal[open] [data-pptp-device]')?.textContent || '';
      const closeCard = () => document.querySelector('#modal [data-close]').click();
      assert.match(row().textContent, /Pending/);
      assert.equal(document.querySelector('[data-pptp-device]'), null);
      row().querySelector('td').click();
      assert.match(card(), /Waiting for an accepted RADMIN registration/);
      closeCard();
      pptp.peers = [{device_id: pptpDevice, username: pptpSerial, address: '10.243.84.10', connected: true}];
      pptp.observed_at = 1767225665;
      pptp.ntp_synchronized = true;
      pptp.firewall.ntp = 'present';
      pptp.device_status = {[pptpDevice]: {
        session: {connected_at: 1767225600, disconnected_at: null, tx_bits: 128, rx_bits: 40, peer_ip: '192.0.2.3', ntp_listening: true},
        failure: {observed_at: 1767225555, reason: 'password_mismatch', peer_ip: '192.0.2.3'},
      }};
      pptp.unmatched_failure = {observed_at: 1767225566, reason: 'unknown_login', peer_ip: '192.0.2.3'};
      await waitFor(() => row()?.textContent.includes('Online'), 'PPTP device account');
      assert.equal(card(), '');
      assert.match(document.querySelector('#content').textContent, /10\.243\.84\.10/);
      assert.match(document.querySelector('#content').textContent, new RegExp(pptpSerial));
      assert.doesNotMatch(document.querySelector('#pptp-accounts').textContent, /Waiting for an accepted RADMIN registration/);
      row().querySelector('button').click();
      assert.equal(document.querySelectorAll('#modal [data-pptp-device]').length, 1);
      assert.equal(document.querySelector('#modal [data-open-device-setup]').dataset.openDeviceSetup, pptpDevice);
      assert.match(card(), /Connected at01\/01, 00:00:00/);
      assert.match(card(), /MPPE · TX 128-bit \/ RX 40-bit/);
      assert.match(card(), /MS-CHAPv2/);
      assert.equal(document.querySelector('#pptp-clock').textContent, 'Synchronized');
      assert.equal(document.querySelector('#pptp-firewall-ntp').textContent, 'Rule present');
      assert.match(card(), /Last NTP request—/);
      assert.match(card(), /00:01:05/);
      assert.match(card(), /Password check failed/);
      assert.doesNotMatch(card(), /No account matched/);
      assert.match(document.querySelector('#pptp-unmatched').textContent, /No account matched the PPTP username.*denied access/);
      document.querySelector('#modal [data-open-device-setup]').focus();
      pptp.ntp_synchronized = false;
      pptp.device_status[pptpDevice].failure.reason = 'blocked';
      pptp.device_status[pptpDevice].last_ntp_at = 1767225659;
      await waitFor(() => card().includes('00:00:59'), 'Last NTP request on an active tunnel');
      assert.match(card(), /skipped the password check.*did not extend the block/);
      assert.match(row().textContent, /Online/);
      assert.equal(document.activeElement.dataset.openDeviceSetup, pptpDevice);
      assert.match(document.querySelector('#pptp-clock').textContent, /NTP paused/);
      pptp.peers[0].connected = false;
      pptp.device_status[pptpDevice].session.disconnected_at = 1767225665;
      pptp.device_status[pptpDevice].failure.reason = 'login_case';
      await waitFor(() => card().includes('Disconnected at'), 'PPTP disconnect in the same card');
      assert.match(card(), /Offline/);
      assert.match(card(), /Last session encryption/);
      assert.match(row().textContent, /Offline/);
      assert.match(row().textContent, /00:00:59/);
      assert.match(card(), /Last NTP request01\/01, 00:00:59/);
      assert.match(card(), /different capitalization/);
      assert.equal(document.querySelector('[data-pptp-since]'), null);
      assert.equal(document.querySelector('#content input[type=password]'), null);
      closeCard();
      for (let i = 1; i <= 21; i++) pptp.peers.push({device_id: String(i).padStart(32, '0'),
        username: 'BANK-' + i, address: '10.243.84.' + (10 + i), connected: true});
      await waitFor(() => !document.querySelector('#pptp-next').disabled, 'PPTP list pages');
      assert.equal(document.querySelectorAll('[data-pptp-account]').length, 20);
      document.querySelector('#pptp-next').click();
      assert.equal(document.querySelector('#pptp-range').textContent, '21–22 of 22');
      assert.equal(document.activeElement, document.querySelector('[data-pptp-account] button'));
      const filter = value => {
        const search = document.querySelector('#pptp-search');
        search.value = value;
        search.dispatchEvent(new window.Event('input'));
      };
      filter('bank-21');
      assert.equal(document.querySelector('#pptp-range').textContent, '1–1 of 1');
      document.querySelector('[data-pptp-account]').click();
      assert.match(card(), /BANK-21/);
      assert.doesNotMatch(card(), /Password check failed|different capitalization/);
      closeCard();
      filter('no such username');
      assert.match(document.querySelector('#pptp-accounts').textContent, /No matching accounts/);
      filter('10.243.84.10');
      row().click();
      const confirm = window.confirm;
      window.confirm = () => true;
      document.querySelector('[data-pptp-revoke]').click();
      await waitFor(() => document.querySelector('#pptp-search') && pptp.revoked.length && !card(), 'PPTP access revoked');
      window.confirm = confirm;
      filter('revoked');
      row().click();
      assert.match(card(), /Revoked/);
      document.querySelector('[data-pptp-restore]').click();
      await waitFor(() => row()?.textContent.includes('Offline') && !card(), 'PPTP access restored');
      dialogs += 5;
    }
    if (hash === '#webhooks' && backend === 'postgres') {
      assert.match(document.querySelector('#content').textContent, /Open the portal over HTTPS to use integrations/);
      assert.equal(document.querySelector('[data-integration]'), null);
    }
    if (hash === '#dashboard' && backend === 'postgres') {
      await waitFor(() => {
        const alert = document.querySelector('.noc-notice.problem');
        if (alert) throw new Error(alert.textContent);
        return document.querySelectorAll('.noc-metric').length === 8;
      }, 'NOC snapshot');
      assert.ok(document.querySelector('.country-map svg'));
      const mapButtons = [...document.querySelectorAll('.network-layers button')];
      mapButtons.find(button => button.textContent === 'Sites and cells').click();
      await waitFor(() => document.querySelector('.noc-map .site-online'), 'online site layer');
      document.querySelector('.noc-metric').click();
      await waitFor(() => document.querySelector('.noc-dialog tbody tr'), 'scoped drilldown');
      document.querySelector('.noc-dialog-head button').click();
      dialogs++;
    }
    if (hash === '#sim-summary') {
      await waitFor(() => document.querySelector('#subscription-filters'), 'SIM summary filters');
      assert.ok(document.querySelector('a[href^="/api/v1/sims/summary/export"]'));
      document.querySelector('[data-subscription="policies"]').click();
      await waitFor(() => document.querySelector('[data-subscription="add"]'), 'Activity policies');
      document.querySelector('[data-subscription="add"]').click();
      await waitFor(() => document.querySelector('#subscription-policy textarea'), 'Activity policy editor');
      english(document.querySelector('#modal').textContent, 'activity policy editor');
      document.querySelector('#modal [data-close]').click();
      dialogs++;
      document.querySelector('[data-subscription="free-numbers"]').click();
      await waitFor(() => document.querySelector('[data-subscription="free-picker"]'), 'Free call directory');
      document.querySelector('[data-subscription="free-picker"]').click();
      await waitFor(() => document.querySelector('#subscription-free-picker'), 'Operator search');
      const lookup = document.querySelector('#subscription-free-picker');
      lookup.elements.q.value = '25001';
      lookup.dispatchEvent(new window.Event('submit', { bubbles: true, cancelable: true }));
      await waitFor(() => document.querySelector('[data-subscription="free-operator"][data-home-plmn="25001"]'), 'Operator MTS');
      document.querySelector('[data-subscription="free-operator"][data-home-plmn="25001"]').click();
      await waitFor(() => document.querySelector('[data-subscription="free-add"][data-kind="home"]'), 'Operator home numbers');
      document.querySelector('[data-subscription="free-add"][data-kind="home"]').click();
      const homeNumber = document.querySelector('#subscription-free-home');
      assert.equal(homeNumber.elements.home_plmn.value, '25001');
      english(homeNumber.textContent, 'home free call entry');
      homeNumber.elements.dial.value = '0890';
      homeNumber.elements.source_url.value = 'https://operator.example/voice';
      homeNumber.elements.source_note.value = 'Synthetic home-network terms';
      homeNumber.dispatchEvent(new window.Event('submit', { bubbles: true, cancelable: true }));
      await waitFor(() => document.querySelector('#modal').textContent.includes('0890'), 'Saved home free call number');
      document.querySelector('[data-subscription="free-add"][data-kind="roaming"]').click();
      const roamingNumber = document.querySelector('#subscription-free-roaming');
      assert.equal(roamingNumber.elements.home_plmn.value, '25001');
      english(roamingNumber.textContent, 'roaming free call entry');
      assert.equal(roamingNumber.elements.kind.value, 'roaming');
      assert.equal(roamingNumber.elements.serving_plmn, undefined);
      assert.equal(roamingNumber.elements.sim_id, undefined);
      roamingNumber.elements.dial.value = '+12025550129';
      roamingNumber.elements.source_note.value = 'Synthetic roaming fixture';
      roamingNumber.dispatchEvent(new window.Event('submit', { bubbles: true, cancelable: true }));
      await waitFor(() => document.querySelector('#modal').textContent.includes('+12025550129'), 'Saved roaming free call number');
      assert.match(document.querySelector('#modal').textContent, /All roaming networks/);
      document.querySelector('#modal [data-subscription="free-numbers"]').click();
      await waitFor(() => document.querySelector('.free-operator-row'), 'Grouped free call directory');
      const operator = document.querySelector('.free-operator-row');
      assert.match(operator.textContent, /MTS/);
      assert.match(operator.textContent, /Home network0890/);
      assert.match(operator.textContent, /From roaming\+12025550129/);
      document.querySelector('#modal [data-close]').click();
      dialogs+=2;
      simSummary = true;
    }
    if (hash === '#softsim') {
      await waitFor(() => document.querySelector('[data-softsim="create"]'), 'SoftSIM catalog');
      document.querySelector('[data-softsim="create"]').click();
      const provisioning = document.querySelector('#softsim-form');
      assert.ok(provisioning);
      assert.equal(provisioning.elements.ki.type, 'password');
      assert.equal(provisioning.elements.opc.type, 'password');
      assert.equal(provisioning.elements.imsi.type, 'text');
      assert.equal(provisioning.elements.iccid.type, 'text');
      provisioning.elements.imsi.value = '250010000000001';
      assert.equal(provisioning.elements.group_id.required, false);
      assert.equal(provisioning.elements.mcc, undefined);
      assert.equal(provisioning.elements.mnc, undefined);
      assert.equal(provisioning.elements.mnc_length.value, '');
      assert.equal(provisioning.elements.template, undefined);
      assert.match(provisioning.textContent, /modem selects SIM or USIM automatically/);
      assert.equal(provisioning.elements.initial_sqn.disabled, false);
      provisioning.elements.ki.value = '01'.repeat(16);
      provisioning.elements.opc.value = '02'.repeat(16);
      const eye = provisioning.elements.ki.closest('.credential-field').querySelector('[data-eye]');
      eye.click();
      assert.equal(provisioning.elements.ki.type, 'text');
      assert.equal(eye.getAttribute('aria-pressed'), 'true');
      eye.click();
      assert.equal(provisioning.elements.ki.type, 'password');
      eye.click();
      provisioning.dispatchEvent(new window.Event('submit', { bubbles: true, cancelable: true }));
      await waitFor(() => provisioning.querySelector('#form-error').textContent.includes('HTTPS'), 'SoftSIM HTTPS gate');
      assert.equal(provisioning.elements.ki.value, '');
      assert.equal(provisioning.elements.ki.type, 'password');
      assert.equal(provisioning.elements.opc.value, '');
      assert.equal(provisioning.elements.imsi.value, '250010000000001');
      assert.equal(softsimWrites, 0);
      document.querySelector('#modal [data-close]').click();
      softsim = true;
      dialogs++;
    }
    if (hash === '#lines' && backend === 'postgres') {
      await waitFor(() => document.querySelectorAll('#network-panel .network-r').length === 2, 'network badges');
      let currentLine = [...document.querySelectorAll('#records-table tbody tr')]
        .find(row => row.textContent.includes('Fixture carrier'));
      assert.ok(currentLine);
      const restart = currentLine.querySelector('[data-op="restart-line"]');
      assert.equal(restart.textContent,'Restart');
      assert.equal(document.querySelectorAll('#records-table [data-op="restart-line"]').length,
                   document.querySelectorAll('#records-table tbody tr').length);
      restart.click();
      assert.match(document.querySelector('#restart-form').textContent,/SIM assignment/);
      document.querySelector('#restart-form [data-close]').click();
      assert.equal(restartRequest,undefined);
      restart.click();
      document.querySelector('#restart-form [type=submit]').click();
      await waitFor(()=>document.querySelector('#restart-form [role=status]')?.textContent.includes('reported startup'),
                    'restart job result');
      assert.equal(restartRequest, '/api/v1/lines/'+restart.dataset.id+'/restart');
      document.querySelector('#restart-form [data-close]').click();
      document.querySelector('#modal').dispatchEvent(new dom.window.Event('close'));
      const updatedButton = () => document.querySelector('#records-table [data-id="'+restart.dataset.id+'"]');
      await waitFor(()=>updatedButton() && !currentLine.isConnected &&
                    document.querySelectorAll('#network-panel .network-r').length===2,'refresh after restart');
      currentLine = updatedButton().closest('tr');
      assert.equal(currentLine.querySelector('.badge.good')?.textContent, 'Registered');
      assert.deepEqual([...currentLine.cells[2].querySelectorAll('.badge')].map(el=>el.textContent),
                       ['Registered','GPRS attached','PDP unknown']);
      assert.equal(currentLine.cells[3].textContent,'17');
      assert.equal(currentLine.cells[5].textContent,'—');
      assert.equal(currentLine.querySelector('.network-r'), null);
      const lineBadge = document.querySelector('#records-table .network-r[aria-label="Roaming"]');
      assert.equal(lineBadge.textContent, 'R');
      assert.equal(lineBadge.closest('td').cellIndex, 4);
      assert.equal(lineBadge.closest('tr').querySelector('.badge.good').textContent, 'Registered while roaming');
      assert.match(lineBadge.title, /Serving PLMN 00102.*Home PLMN 25001.*CS.*IMSI \/ PLMN.*CREG_query/);
      assert.match(document.querySelector('#records-table .network-stale').title, /Last observed roaming.*seconds old/);
      assert.match(document.querySelector('#records-table thead').textContent, /RSSI.*Last GSM report/);
      const current = document.querySelector('#network-panel .network-r[aria-label="Roaming"]');
      const stale = document.querySelector('#network-panel .network-r.network-stale');
      assert.match(current.title, /CS.*CREG_query/);
      assert.match(current.parentElement.textContent, /Registered while roaming/);
      assert.doesNotMatch(current.parentElement.textContent, /Roaming unknown/);
      assert.ok(current.parentElement.querySelector('.good'));
      assert.match(stale.title, /seconds old/);
      assert.match(document.querySelector('#network-panel').textContent, /RegisteredRoaming unknownGateway report/);
      assert.match(document.querySelector('#network-panel select[name="domain"]').textContent, /Voice \(CS\).*Mobile data \(PS\).*LTE \(EPS\)/);
      english(document.querySelector('#network-panel').textContent, 'network summary');
      currentLine.querySelector('[data-detail]').click();
      assert.match(document.querySelector('#modal .detail-grid').textContent, /Cell ID and LACLAC:001A,CELL ID:00AB/);
      assert.match(document.querySelector('#modal .detail-grid').textContent, /GPRS attachedYes/);
      await waitFor(() => document.querySelector('.network-detail')?.textContent.includes('Voice (CS)'), 'gateway voice report');
      assert.doesNotMatch(document.querySelector('.network-detail').textContent, /Mobile data|LTE|Other reports|Unknown operator/i);
      document.querySelector('#modal [data-close]').click();
      const observedLine = [...document.querySelectorAll('#records-table tbody tr')]
        .find(row => row.textContent.includes('Fixture subscription'));
      observedLine.querySelector('[data-detail]').click();
      await waitFor(() => document.querySelector('.network-detail')?.textContent.includes('Cell 00AB (16 bits)'), 'network details');
      document.querySelector('#modal [data-close]').click();
      network = true;
    }
    const create = document.querySelector('#content [data-action="create"]');
    if (create) {
      create.click();
      await waitFor(() => document.querySelector('#modal').open, 'dialog ' + hash);
      english(document.querySelector('#modal').textContent, 'dialog ' + hash);
      document.querySelector('#modal [data-close]').click();
      dialogs++;
    }
  }
  // Use the real line controls with a simulated HTTPS administrator and no live SIP service.
  const voicePath='/api/v1/lines/line-1/voice';
  const unused='prompt-'+'a'.repeat(64)+'.wav';
  const originalFetch=window.fetch, originalURL=window.location.href;
  const preview=document.createElement('div');
  document.body.append(preview);
  const posts=[];
  try{
    const mms={...operator,location:'https://mmsc.example/p?key=private',attachments:[]};
    window.fetch=async(path,options={})=>{
      if(!path.startsWith('/api/v1/messages/one/'))return originalFetch(path,options);
      if(path.endsWith('/binary'))return Response.json({packets:[],mms});
      assert.equal(options.method,'POST');
      assert.ok(options.headers['X-CSRF-Token']&&options.headers['Idempotency-Key']);
      const body=JSON.parse(options.body);
      posts.push(body);
      if(path.endsWith('/mmsc'))mms.allowed_origin=body.origin;
      if(path.endsWith('/retrieve')){
        mms.retrieved_at='2026-01-02T03:04:05Z';
        mms.attachments=[{part:1,name:'photo.jpg',content_type:'image/jpeg',size:50}];
      }
      return Response.json({});
    };
    await window.loadPackets(preview,'one');
    assert.equal(posts.length,0);
    const originInput=preview.querySelector('[data-mmsc-origin]');
    originInput.value=mms.origin;
    originInput.dispatchEvent(new window.Event('input'));
    preview.querySelector('[data-mms-action=mmsc]').click();
    await waitFor(()=>preview.querySelector('[data-mms-action=retrieve]:enabled'),'MMSC approval');
    preview.querySelector('[data-mms-action=retrieve]').click();
    await waitFor(()=>preview.querySelector('a[download]'),'MMS file link');
    assert.deepEqual(posts,[{origin:mms.origin,previous_origin:''},{origin:mms.origin}]);
    assert.equal(preview.querySelector('a[download]').textContent,'photo.jpg');
  }finally{window.fetch=originalFetch;preview.remove();}
  const account=window.eval('me');
  const originalRole=account.role;
  const previousVoiceInstalled=account.voice_installed;
  const voiceBox=document.createElement('div');
  document.body.append(voiceBox);
  const policy={enabled:false,mode:'ivr',prompt:'demo.wav',actions:{'1':'record','*':'repeat','#':'hangup'},
    max_seconds:60,revision:null,prompts:['demo.wav',unused],tunnel:true,service_installed:true,
    sip_provision:false,provisioned_at:null,sim_status:'unassigned'};
  const calls=[];
  const voice=key=>voiceBox.querySelector('[data-voice-'+key+']');
  const choose=(el,value)=>{
    el.value=value;
    el.dispatchEvent(new window.Event('change',{bubbles:true}));
  };
  try{
    window.fetch=async(path,options={})=>{
      if(!path.startsWith(voicePath))return originalFetch(path,options);
      if(options.method==='DELETE'){
        calls.push({path,options});
        policy.prompts=policy.prompts.filter(name=>name!==unused);
        return Response.json({deleted:unused});
      }
      if(options.method==='POST'){
        calls.push({path,options});
        if(path===voicePath+'/prompts'){
          policy.prompts.push('uploaded.wav');
          return Response.json({prompt:'uploaded.wav'});
        }
        Object.assign(policy,JSON.parse(options.body),{revision:'saved-'+calls.length});
        return Response.json({id:'line-1'});
      }
      return Response.json({policy,registration:'registered',sip_over_pptp:'10.243.84.1:5060',
        inbound_enabled:policy.enabled&&policy.mode!=='reject',mode:policy.mode,
        items:[{started_at:'2026-01-01T10:00:00Z',mode:'record',status:'ended',audio_received:true,
          recording_id:'a'.repeat(32),recorded:true,gsm_report:true}]});
    };
    voiceBox.innerHTML=window.lineVoicePanel({id:'line-1',device_id:'gw'});
    const section=voiceBox.querySelector('details');
    section.open=true;
    await waitFor(()=>voice('content').textContent.includes('Registered'),'HTTP registration');
    assert.equal(voice('save'),null);
    dom.reconfigure({url:'https://portal.test/'});
    account.role='viewer';
    await window.loadLineVoice(section);
    assert.equal(voice('save'),null);
    assert.equal(voiceBox.querySelector('a[download]'),null);
    account.role='admin';
    account.voice_installed=true;
    const prefs=document.createElement('div');
    const gateway={kind:'gateway',capacity:4,items:[],sim:[],serial:'fixture'};
    prefs.innerHTML=window.setupSections(4,'radmin');
    assert.equal(prefs.querySelector('[name="setup_sip"]').checked,false);
    prefs.innerHTML=window.preferencesPane(gateway,'gw');
    assert.equal(prefs.querySelector('[name="setup_sip"]').checked,false);
    prefs.innerHTML=window.preferencesPane({...gateway,setup:{profile:'goip-gst',refresh_seconds:600,
      provision_url:'http://192.0.2.1:3977/',gateway_defaults:true,sip:true}},'gw');
    assert.equal(prefs.querySelector('[name="setup_sip"]').checked,true);
    prefs.innerHTML=window.preferencesPane({...gateway,setup:{profile:'goip-gst',refresh_seconds:600,
      provision_url:'http://192.0.2.1:3977/',gateway_defaults:true,sip:false}},'gw');
    assert.equal(prefs.querySelector('[name="setup_sip"]').checked,false);
    prefs.innerHTML=window.preferencesPane({...gateway,kind:'simbank',capacity:32},'bank');
    assert.equal(prefs.querySelector('[name="setup_sip"]'),null);
    account.voice_installed=false;
    prefs.innerHTML=window.preferencesPane(gateway,'gw');
    assert.equal(prefs.querySelector('[name="setup_sip"]').disabled,true);
    account.voice_installed=true;
    await window.loadLineVoice(section);
    assert.match(voice('content').textContent,/Incoming calls Off/);
    assert.match(voice('content').textContent,/local SIM without a platform assignment/);
    policy.sim_status='confirmed';
    assert.equal(voice('setup').textContent,'Device setup');
    assert.equal(voice('preview').getAttribute('src'),voicePath+'/prompts/demo.wav');
    assert.equal(voice('delete').hidden,true);
    assert.equal(voiceBox.querySelectorAll('[data-voice-key]').length,12);
    assert.equal(voiceBox.querySelectorAll('form').length,0);
    voice('enabled').click();
    choose(voice('limit'),'135');
    choose(voiceBox.querySelector('[data-voice-key="0"]'),'repeat');
    await window.loadLineVoice(section);
    assert.equal(voice('limit').value,'135');
    assert.doesNotMatch(voice('content').textContent,/local SIM without a platform assignment/);
    assert.equal(voice('enabled').checked,true);
    const file=new window.File([new Uint8Array(64)],'intro.wav',{type:'audio/wav'});
    Object.defineProperty(voice('upload'),'files',{value:[file]});
    voice('upload').dispatchEvent(new window.Event('change',{bubbles:true}));
    await waitFor(()=>voice('prompt').value==='uploaded.wav','prompt selection');
    assert.equal(calls.length,1);
    assert.equal(calls[0].path,voicePath+'/prompts');
    assert.equal(calls[0].options.body,file);
    assert.equal(calls[0].options.headers['Content-Type'],'audio/wav');
    voice('save').click();
    await waitFor(()=>voice('content').textContent.includes('Incoming calls IVR'),'save IVR policy');
    assert.deepEqual(JSON.parse(calls[1].options.body),{enabled:true,mode:'ivr',max_seconds:135,revision:null,
      prompt:'uploaded.wav',actions:{'0':'repeat','1':'record','*':'repeat','#':'hangup'}});
    assert.ok(calls.every(call=>call.options.headers['X-CSRF-Token']&&call.options.headers['Idempotency-Key']));
    choose(voice('mode'),'record');
    choose(voice('prompt'),'');
    assert.equal(voice('menu').hidden,true);
    voice('save').click();
    await waitFor(()=>voice('content').textContent.includes('Incoming calls Record'),'save recorder policy');
    assert.deepEqual(JSON.parse(calls[2].options.body),{enabled:true,mode:'record',max_seconds:135,
      revision:'saved-2',prompt:null,actions:{}});
    choose(voice('limit'),'70');
    choose(voice('mode'),'reject');
    assert.equal(voice('library').open,false);
    voice('library').open=true;
    choose(voice('prompt'),unused);
    assert.equal(voice('delete').hidden,false);
    const savedConfirm=window.confirm;
    try{
      window.confirm=()=>false;
      voice('delete').click();
      assert.equal(calls.length,3);
      window.confirm=()=>true;
      voice('delete').click();
      await waitFor(()=>voice('note').textContent.includes('Prompt deleted'),'remove shared prompt');
      assert.equal(calls[3].path,voicePath+'/prompts/'+unused);
      assert.equal(calls[3].options.method,'DELETE');
      assert.ok(calls[3].options.headers['X-CSRF-Token']&&calls[3].options.headers['Idempotency-Key']);
      assert.equal(voice('prompt').value,'');
      assert.equal(voice('delete').hidden,true);
      assert.equal(voice('limit').value,'70');
    }finally{window.confirm=savedConfirm;}
    policy.revision='updated-elsewhere';
    await window.loadLineVoice(section);
    assert.equal(voice('limit').value,'70');
    assert.equal(voice('save').disabled,true);
    assert.match(voice('note').textContent,/saved settings changed/);
  }finally{
    account.role=originalRole;
    account.voice_installed=previousVoiceInstalled;
    window.fetch=originalFetch;
    dom.reconfigure({url:originalURL});
    voiceBox.remove();
  }
  assert.deepEqual(failures, []);
  process.stdout.write(JSON.stringify({ sections: routes.length, dialogs, network, softsim, simSummary,
    login_error: 'English', html_language: 'en', content_language: 'en',
    check_type: 'DOM integration; not a visual browser/layout test' }) + '\n');
} finally {
  dom?.window.close();
  server.kill('SIGTERM');
  await pause(150);
  await rm(state, { recursive: true, force: true });
}
