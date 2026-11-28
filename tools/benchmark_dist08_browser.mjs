import assert from 'node:assert/strict';
import { chromium } from 'playwright-core';

let input = '';
for await (const chunk of process.stdin) input += chunk;
const fixture = JSON.parse(input);
const browser = await chromium.launch({
  executablePath: process.env.GOIP_TEST_CHROMIUM || '/usr/bin/chromium', headless: true,
  args: ['--disable-dev-shm-usage', '--disable-background-networking'],
});
const view = {viewport: {width: 1920, height: 1080}};
const evidence = {browser: browser.version(), cold_seconds: [], warm_seconds: []};

try {
  let clients = [];
  for (let round = 0; round < fixture.cold; round++) {
    await Promise.all(clients.map(({context}) => context.close()));
    clients = await Promise.all(fixture.cookies.map(async cookie => {
      const context = await browser.newContext(view);
      await context.addCookies([{name:'goip_session', value:cookie, url:fixture.url}]);
      return {context, page:await context.newPage()};
    }));
    await Promise.all(clients.map(async ({page}) => {
      const start = performance.now();
      await page.goto(fixture.url, {waitUntil: 'domcontentloaded'});
      await page.locator('.noc-metric').last().waitFor();
      assert.equal(await page.locator('.noc-metric').count(), 8);
      evidence.cold_seconds.push((performance.now()-start)/1000);
    }));
  }
  // The warm phase starts only after all five cold pages have rendered.
  for (let round = 0; round < fixture.warm; round++) {
    await Promise.all(clients.map(async ({page}) => {
      const old = await page.locator('.noc-asof').getAttribute('data-snapshot');
      const response = page.waitForResponse(item =>
        new URL(item.url()).pathname.endsWith('/dashboards/summary') && item.ok());
      const start = performance.now();
      await page.getByRole('button',{name:'Refresh',exact:true}).click();
      await response;
      await page.waitForFunction(previous =>
        document.querySelector('.noc-asof')?.getAttribute('data-snapshot') !== previous, old);
      evidence.warm_seconds.push((performance.now()-start)/1000);
    }));
  }
  process.stdout.write(JSON.stringify(evidence)+'\n');
} finally {
  await browser.close();
}
