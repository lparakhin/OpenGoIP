import assert from 'node:assert/strict';
import { readFile } from 'node:fs/promises';

// No carrier access. Exercise the real administrator dialog with opaque test bytes.
export async function checkMessageFiles(context, url) {
  const page=await context.newPage();
  const errors=[],actions=[];
  const message={id:'push-fixture',direction:'incoming',status:'wap_push',vowifi_id:'wifi-fixture',
    sender:'Bench',text:'WAP Push port 2948',created_at:new Date().toISOString()};
  const origin='https://mmsc.example', bytes=Buffer.from('00ff8001'.repeat(65),'hex');
  const mms={allowed_origin:'',location:origin+'/message?token='+'a'.repeat(220),origin,attachments:[]};
  const packets=[{label:'MT · RP-DATA',size:bytes.length,hex:bytes.toString('hex').toUpperCase()}];
  page.on('pageerror',error=>errors.push(error.message));
  page.setDefaultTimeout(10000);
  try{
    await page.route(/\/api\/v1\/messages\?/,route=>route.fulfill({json:{total:1,items:[message]}}));
    await page.route('**/api/v1/messages/push-fixture/**',async route=>{
      const request=route.request(),action=request.url().split('/').pop();
      if(action==='binary')return route.fulfill({json:{packets,mms}});
      if(action==='1')return route.fulfill({contentType:'application/octet-stream',
        headers:{'Content-Disposition':"attachment; filename*=UTF-8''photo.jpg"},body:bytes});
      actions.push(action);
      if(action==='mmsc')mms.allowed_origin=request.postDataJSON().origin;
      if(action==='retrieve'){
        mms.retrieved_at=message.created_at;
        mms.attachments=[{part:1,name:'photo.jpg',content_type:'image/jpeg',size:bytes.length}];
      }
      return route.fulfill({json:{}});
    });
    await page.setViewportSize({width:390,height:844});
    await page.goto(new URL('#messages?direction=incoming',url).href);
    await page.locator('[data-detail="push-fixture"]').first().click();
    const modal=page.locator('#modal');
    const retrieve=modal.getByRole('button',{name:'Retrieve MMS'});
    await retrieve.waitFor();
    assert.ok(await retrieve.isDisabled());
    assert.deepEqual(actions,[]);
    assert.ok(await modal.evaluate(el=>el.scrollWidth<=el.clientWidth+1));
    const input=modal.getByLabel('Allowed MMSC origin');
    assert.equal(await input.inputValue(),'');
    await input.fill(origin);
    await modal.getByRole('button',{name:'Save origin'}).click();
    await retrieve.click();
    const link=modal.getByRole('link',{name:'photo.jpg'});
    await link.waitFor();
    assert.deepEqual(actions,['mmsc','retrieve']);
    for(const [button,name] of [[link,'photo.jpg'],[modal.getByText('Save .bin'),'ims-push-fixture-1.bin']]){
      const [download]=await Promise.all([page.waitForEvent('download'),button.click()]);
      assert.equal(download.suggestedFilename(),name);
      assert.deepEqual(await readFile(await download.path()),bytes);
    }
    assert.deepEqual(errors,[]);
  }finally{await page.close();}
}
