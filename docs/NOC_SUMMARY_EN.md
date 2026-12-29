# NOC Summary

Use the FastAPI portal with the current PostgreSQL schema. Summary opens after sign-in unless the user saved a different start page. The left navigation opens the existing inventory, subscriber, SMS, USSD, configuration, job, and support workflows. The dashboard reads the same data and uses the same authorization as these workflows. [PostgreSQL development](POSTGRESQL_DEVELOPMENT_EN.md)

## Read the dashboard

- Select a preset, a scope, a period, and a registration domain. Open **More filters** for the home and serving PLMN, roaming, equipment profile, or SIM source. A filter does not grant access to another group.
- Check the scope, time zone and snapshot time above the indicators. The time stamp identifies the last successful snapshot. If updates fail or stall, the dashboard shows the connection state and keeps the last snapshot for the current filters. A change to the filters loads data for the new scope before showing its indicators.
- Start with **Lines and SIM routes** to compare registration and assignment on the same row. The list groups routes by source and sorts bank slots by physical number. **SIM Bank** shows the bank and slot. **SoftSIM** shows a software profile. **Unassigned** identifies a line without an assignment. Scroll in the panel for more rows. Select a route to inspect the line. Use the connection counts to inspect gateways with SMS Server, Remote SIM, or RADMIN configured.
- Use **Registered**, **Roaming**, **Needs review**, **GPRS** or **PDP** to restrict the route list. The search box accepts a SIM label, slot, gateway, line, channel, operator or PLMN. The route controls leave the eight indicators and map in their selected scope.
- Compare **SIM countries** with **Sites and cells** in **Network geography**. Select a country on the map or in the table to zoom in. Select **World view** to return.
- Follow the arrows on live connections. They indicate the direction of a route and its current status. They do not measure traffic. The diagram shows the age of the registration report and counts down to SIP expiry. The thin bar below the filters shows the refresh interval. Pause, delayed data, a disconnected session and history stop the animation. The dashboard respects the reduced motion setting in your browser.
- Select a KPI, a status, a line, or an item in the topology to open a table. Press Escape to return to the same view. You can change the chart interval with the pointer or enter an exact UTC interval in **Custom**.
- Use **Edit layout** to change theme, time zone, refresh interval, panel order or width, and start page. A personal layout belongs to its owner. Administrators can save shared layouts. When a revision has changed, the API rejects the old update.
- Use **CSV** for the scoped metric table. **PNG** exports the eight KPI tiles and snapshot metadata. **PDF** in **Overall operations** downloads an A4 landscape image of the dashboard. The export uses the current scope and period. It does not depend on the printer scale. Other layouts, very long snapshots and browsers that cannot render the image use the print dialog. Use the browser print command for selectable text. A share link includes the preset, period, and registration domain. The recipient still needs permission to view the data.

The default time zone is UTC. The rolling presets are 15 minutes, 1 hour, 6 hours, 24 hours, and 7 days. **Today** and **Yesterday** follow the selected IANA time zone. The past calendar day can contain 23, 24, or 25 hours. Traffic and events use the selected window. Status, inventory, queue, and active incidents use the newest evidence. The detail endpoint returns a new scoped snapshot when the user opens it. [API contract](openapi.json)

## Trace a registration problem

Compare the same channel, domain and observation time. **Gateways online** counts gateways with server connections. **GoIP registered** counts physical lines in the selected domain. **VoWiFi lines** shows IMS registration separately. For example, two gateways can be online with zero voice registrations and one registered VoWiFi line. A Telegram recovery records the state at the time of the check. A later report can change the dashboard.

1. Find the channel in **Lines and SIM routes**. Check the serving network, signal, SIM Bank slot and assignment. The signal retains its reported unit. Select the gateway name to compare home and serving networks.
2. Check **Gateway line matrix**. Compare the three connections and the latest measured uptime. Select the gateway to see the measurement time and estimated boot time. An online gateway can have an unregistered line.
3. Use **Remote SIM reports** to compare GSM login reports, GSM logout reports and forwarded SIM resets. The chart counts recorded messages, including repeats. One loss of registration can produce several logout reports. **Most GSM logout reports** lists up to three lines for the selected period. Select a line for its totals.
4. Drag across time intervals and select **Use selected interval**, or select **View data table**. The trend groups the recorded counts into up to 12 intervals. Select **Show intervals** or open the table to inspect up to 48 original intervals. Each minute record contributes its count to the interval of its last report. A gap means that no report was recorded for that series. **Network events** lists the newest groups from up to 100 recent records. The chart uses all retained records in the interval.
5. In **SIM providers**, select the connected slot numbers for the bank name, card presence, power, read status and last report. An exclamation mark identifies a failed or interrupted read. A question mark indicates unknown presence. A connection alone does not confirm card readiness. The wallboard hides the slot numbers.

## Read the indicators on a GoIP route

A **Registered** line has a current network registration. Use its network indicator to check roaming.

- A blue **R** means roaming. The server compares the current serving PLMN with the home MCC and MNC from the IMSI. For example, a SIM with home PLMN `27002` on serving PLMN `27001` is roaming. The two networks share an MCC. If the code comparison is unavailable, the server can use the modem registration status for the selected domain. See the [matching rules](NETWORK_ROAMING_EN.md#match-the-current-network).
- Point to **R** for both PLMNs, the domain, time and evidence. Open the line for the modem result. A gray **R** with a dashed border refers to an earlier observation. A **?** means the roaming state is unknown.
- **R PS** and **R EPS** identify current packet roaming when voice roaming is unknown. The **Roaming** route filter includes these lines. The voice counters keep them in **Registered · roaming unknown**.
- **GPRS** beside the antenna indicates attachment to the packet network.
- **PDP** beside the antenna indicates an active PDP context. GPRS attachment alone cannot confirm an active context.

The diagram hides each packet indicator when its state is off or unknown. Select the route to check the line details. The dashboard reads existing reports. It does not send commands to the modem.

## Locate a VoWiFi line

1. As an administrator, open **Summary** and select **Overall operations**. Find the VoWiFi line under its SIM source. A bank slot can supply either a GoIP line or a VoWiFi line. Check the last column for the IMS state.
2. Find **VoWiFi lines** below the diagram. Each row shows the line number, SIM operator, bank slot, SIM source and IMS state when available. For example, **MTN · Slot 18** identifies the operator and the slot together. A registered line shows the SIP expiry. Other states show the last update. A missing or expired worker lease or SIP expiry makes a reported registration unknown.
3. Select a row for details or open the full list. The line numbers follow the current VoWiFi inventory, including after a release. The system uses the permanent line ID for details. The panel includes unassigned lines. The **Services** count uses assigned lines only. The physical registration count excludes all virtual lines.
4. To narrow the list, filter by group, SIM source or provider type. Clear physical filters such as site, gateway or serving PLMN to see virtual lines again. Wallboards replace the names with numbered aliases and omit the SIM source, slot and session times.

**Overall operations** has eight indicators and twelve panels. Small charts show recent snapshots for the active filters or the recorded SMS submissions in the selected window. The gauges show the online and configured gateways for each transport. Select **SMS operations** for the queue breakdown. To include virtual lines in an existing saved layout, select **Edit layout** and add **VoWiFi lines**.

## Interpret the observations

| Indicator | Rule |
|---|---|
| Gateways online | Count each enabled gateway with a current SMS observation, a current Remote SIM registration, or an active RADMIN connection. The connection counts also show each transport separately. An absent or expired session gives unknown or stale coverage. |
| Lines registered | Count fresh registration in the selected domain. Show home and roaming separately. A fresh roaming line displays **R**. An expired roaming observation displays a muted **R**. |
| SIM bindings | Count current controller evidence for the desired generation. Pending, mismatched, and unconfirmed links remain separate. |
| SMS submitted | Count logical messages with a complete set of native submission acknowledgments. Segments appear separately. |
| Confirmed delivery | Count messages that have a delivery report for every segment. The denominator is the submitted cohort. The coverage gives the number of correlated segment reports. A cohort without reports gives **N/A**. |
| SMS queue | Count waiting for adapter, queued, claimed, and dispatching jobs. Show unknown outcomes separately and include the oldest pending age when available. |
| Critical incidents | Count current critical conditions after the active maintenance suppression. The incident list retains suppressed conditions and the suppression reason. |
| API and database | Show that the current API request and PostgreSQL query succeeded. Worker leases, USSD outcomes, and RADMIN leases have separate evidence. Host measurements require a runtime source. |

The SMS panel shows submitted and received counts for the selected period. **Failed or unknown attempts** includes both `failed` and `unknown` submission attempts by finish time. The dashboard API retains the field name `failed` for this combined series. An unknown outcome does not prove that the SMS failed. Check the queue before you take action. The chart records unique durable inbound events and confirmed submissions. A gap shows that the bucket has no measurement for that series. The service uses historical attribution from the event and job records. A filter without durable attribution can make a series unavailable. The SIM provider panel counts connected bank TCP slots even before the bank identifies the card. The ready SIM count uses card or provider evidence. The panel keeps currencies separate and gives scheduled activity its own status. The event panel groups nearby repetitions and opens the scoped event log. [Network observations](NETWORK_ROAMING_EN.md) · [Subscription activity](SUBSCRIPTION_ACTIVITY_LAB_EN.md)

## Compare subscription countries

The **SIM** and **SoftSIM** columns count visible physical cards and software subscriptions by home network. The unfiltered inventory includes unassigned cards. **Serving** counts enabled GoIP lines with fresh registration in the selected domain. A VoWiFi route has no cellular serving network.

The map uses the local E.212 directory. A country can have home subscriptions, serving lines or both. The table keeps **Unknown** if the data cannot resolve one country. A shared MCC can need the complete PLMN. No country is a gateway location measurement.

## Find a gateway on the map

Select **Sites and cells** in **Network geography**.

For GoIP-4, GoIP-8, GoIP-16 and GoIP-32, verify the detected modem on the correct port. The map can use a complete GSM LAC and Cell ID pair from a current GST report on M26, M35 or G610. If the panel waits for a matching SIM report, check the assignment and the Remote SIM path on **GoIP lines**.

For a line without fixed coordinates, compare the channel in **Gateway sites** with **Lines and SIM routes**. Both panels use the same registration observation. The map shows the source and time of that observation. The cell details and WLOC result are separate. A registered line can still need a serving MCC/MNC, area or cell ID. A cell from a different registered domain has its own label, for example **EPS** while the registration filter shows **Voice (CS)**. A virtual IMS line has no GoIP cell.

1. Open **Gateway sites**. Select **Locate** to enlarge the region or **World view** to return. Administrators can use **Edit** to set or clear fixed site coordinates and record the source. Fixed coordinates take priority.
2. For lines without fixed coordinates, the [optional WLOC worker](NATIVE_DEPLOYMENT_EN.md#enable-gateway-cell-lookup) can estimate the serving cell location. The worker waits for registration and the serving MCC/MNC, area and cell ID. These values can arrive in separate reports. The first complete observation starts a single lookup for that cell during the registration. Refreshing Summary reads the stored result. The line can appear even if you have not created a site. Each entry gives the available radio technology, serving code, area, cell ID, result and lookup time. The list shows why a point is missing. A stale report cannot keep a point on the map.
3. If the gateway supplies only a name, select **Set MCC/MNC** as an administrator. Enter the five or six digits of the serving network, including leading zeros. Select **Save**. **Edit MCC/MNC** lets you change or clear the code. The code applies only to that line and operator name on the map. A numeric network report takes priority. The code cannot change registration, the home SIM network or roaming policy.
4. Green points identify cell matches. Amber points indicate an estimate for the wider area. The distance in metres is the accuracy value from the service. Neither estimate establishes the exact position of the gateway. Estimates do not change the site record. Wallboards omit the estimates.

The map recognizes `MTS` and `MTS-RUS` as aliases only after confirmation of serving PLMN `25001` on this line. A manually confirmed mapping lasts until an administrator changes or removes it. A numeric serving code observed alongside the name during a lookup applies only to that registration. The SIM home PLMN cannot confirm this mapping. Monitored gateways make a [single GSM status read per registration](NATIVE_DEPLOYMENT_EN.md#compare-xml-with-native-reports) on monitored gateways.

The browser draws a local base map from Natural Earth through the locked `world-atlas` package. Only the server worker contacts WLOC. [Natural Earth terms](https://www.naturalearthdata.com/about/terms-of-use/)

## Use wallboard mode

1. Apply the dashboard filters for the display.
2. Select **Wallboard**. The server opens a read-only capability bound to the portal session. The portal removes management controls and masks SIM details.
3. Select **Pause** to stop refresh and rotation, or press Space. Use the arrow keys to change presets. Read any critical incident in the permanent strip at the top.
4. Select **Exit wallboard** to revoke the capability and return to the portal. The portal signs out and clears the display when the capability expires.

Wallboard rotation defaults to 30 seconds. The layout settings permit an interval from 15 through 120 seconds. The terminal session defaults to 30 minutes. Use a dedicated assigned account for a display that remains accessible to other people. Browser fullscreen permission can depend on the display policy.

## Develop and test

Run `npm ci` and `npm run build:portal` after you edit the TypeScript or React sources. The checked-in browser bundle keeps the Python installation usable without a Node.js process. Run `npm run check:portal` to check the TypeScript and compare the build with the checked-in bundle. The legacy SQLite server uses its original portal assets.

Run `bash tools/test_postgres.sh --ui` for PostgreSQL and DOM integration. Run `GOIP_TEST_MODULE=test_dashboard bash tools/test_postgres.sh --browser` for the Chromium checks. Set `GOIP_TEST_CHROMIUM` to the path of an installed Chromium executable when necessary. Set `GOIP_TEST_NOC_ARTIFACTS` to a directory if you need screenshots from the synthetic fixture. [Stage 12 report](stage_reports/12_RESULT_EN.md)
