# Install OpenGoIP on a VPS

Use Ubuntu or Debian with systemd, Python 3.12 or later, and PostgreSQL 15 or later. The default Internet interface must have the public IPv4 address. The installer detects that address and uses it for HTTPS, the native listeners, and Auto-provision. Open the portal by its IPv4 address.

For an existing VPS with systemd services, follow [Upgrade a native installation](#upgrade-a-native-installation). If the VPS still runs the Compose installation, follow [Move an existing Compose installation](#move-an-existing-compose-installation-to-this-installer).

## Optional voice service

For incoming GSM calls, see [Inbound GSM calls on GoIP](INBOUND_VOICE_EN.md).
Use `--with-pptp --with-voice` to install the listener on the device VPN.
The first installation can reconnect VPN clients. Configure each line separately.
The installer leaves existing gateway profiles unchanged. Use
[Device setup](INBOUND_VOICE_EN.md#automatic-sip-setup-from-the-portal) to provision SIP
on a gateway and the line controls to enable incoming calls.

## Install on a new VPS

Run these steps as root on the VPS. Use an unused directory at `/srv/opengoip`.

1. Install Git and get the application from GitHub.

   ```bash
   apt-get update &&
   apt-get install -y git &&
   git clone --branch main --single-branch --filter=blob:none --sparse \
     https://github.com/lparakhin/OpenGoIP.git /srv/opengoip &&
   cd /srv/opengoip &&
   git sparse-checkout set deploy goipcontrol goipcore portal FW
   ```

2. Allow the required ports in the VPS provider firewall if it is enabled. Use the [port table](#ports-and-certificates).

3. Run the installer from the checkout. Replace the example address with the source IPv4 address of your devices. For devices behind NAT, use the public address of the router. For tunnel connections, see [Device source networks](#device-source-networks).

   ```bash
   cd /srv/opengoip &&
   bash deploy/install-native.sh --device-network 192.0.2.10/32
   ```

4. Create the administrator in the new database. Enter the password at the prompt.

   ```bash
   opengoip-admin init-admin admin
   ```

5. Follow [Verify the installation](#verify-the-installation). Open the HTTPS URL from the installer and sign in.

The installer sets up PostgreSQL, systemd services, and Nginx directly on the VPS. The portal listens on loopback. Devices connect to the native sockets on the public IPv4 interface. The installer starts the services at boot.

## Device source networks

SMS Server, RADMIN, Remote SIM and Auto-provision check the source address before they process a device request. Specify one or more IPv4 addresses or CIDR networks. Use commas to separate entries. Keep the provider firewall and device credentials in effect.

| Device path | Installer option |
|---|---|
| Direct or NAT | `--device-network 192.0.2.10/32,198.51.100.0/28` with your actual source addresses |
| Existing OpenGoIP PPTP tunnel only | No option required. Use `--device-network 10.243.84.0/24` to replace previously saved direct sources. |
| Direct and existing PPTP tunnel | `--device-network 192.0.2.10/32` with the actual direct source |
| Add PPTP to an installation with saved sources | `--with-pptp` adds the tunnel pool to the list |

The installer checks the list before package changes, migrations or service stops. It stores the list as `GOIP_DEVICE_NETWORK` in `/etc/opengoip/platform.env`. A new `--device-network` replaces that list. The installer includes the tunnel pool when you specify `--with-pptp` or the host already has `/etc/systemd/system/opengoip-pptp-control.socket`. This applies to saved and explicit lists. If the pool is the only entry, direct setup and RADMIN connections from outside the tunnel cannot reach the application. Include the direct source during initial device setup if necessary.

For Compose, set `GOIP_DEVICE_NETWORK` in the Compose environment before you enable a device listener. For a standalone listener, `--allow-network` takes precedence over that variable. Only IPv4 loopback has a default (`127.0.0.0/8`). The value `0.0.0.0/0` permits every IPv4 source. Avoid this setting on Internet interfaces.

## Ports and certificates

OpenGoIP configures the host firewall at installation and startup. It checks the rules on each upgrade, including upgrades that keep PPTP running. The native installer supports firewalld, UFW and nftables input chains. A VPS provider can also filter traffic outside the host. OpenGoIP has no control over that filter.

`opengoip-firewall-check.timer` checks the rules approximately once a minute. If a firewall reload removes rules, OpenGoIP restores them and checks them again. A successful check leaves the rules in place. If there is no general nftables input chain, the host needs no extra accept rule. OpenGoIP keeps its tunnel source guard active even when the VPN is disabled. To investigate a failed check, read `journalctl -u opengoip-firewall-check.service -b`.

Direct connections and PPTP can operate at the same time. The listener checks the saved device networks and any fixed address for a direct connection. Inside PPTP it checks the address assigned to that device. A packet with a tunnel source address must arrive on a tunnel interface. [Device source networks](#device-source-networks)

| Service | Protocol | Port |
|---|---|---|
| HTTP redirect and ACME | TCP | 80 |
| HTTPS portal | TCP | 443 |
| HTTPS device web interface | TCP | 8443 |
| RADMIN registration | TCP | 1920 |
| Auto-provision and firmware downloads | TCP | 3977 |
| SMS Server | UDP | 44444 |
| Remote SIM | UDP | 56011 |
| Remote SIM | TCP | 56012 |
| Remote SIM with RC4 | UDP | 56211 |
| Remote SIM with RC4 | TCP | 56212 |

The default installation requests a short-lived Let's Encrypt IPv4 certificate. It reuses the installed certificate when the chain is trusted, the IPv4 address matches, and the private key matches. The renewal timer checks the certificate separately. Issuance requires outbound HTTPS to Let's Encrypt and public access to TCP 80. For an isolated bench, run `sudo bash deploy/install-native.sh --local-cert` and trust the local certificate at `/etc/opengoip/tls/fullchain.pem`.

The native firmware protocols have their own security properties. The legacy SMS password and the Auto-provision response travel in plaintext. The portal passwords, setup, and connection log use HTTPS.

### Native TCP connection limits

| Listener | Pending authentication | Pending per source IPv4 address | Authenticated |
|---|---:|---:|---:|
| RADMIN | 32 | 8 | 256 |
| Remote SIM TCP and TCP with RC4 combined | 64 | 32 | 512 |

When a source fills its pending quota, the listener closes its oldest pending connection. When the total pending quota fills, the listener closes the oldest pending connection across sources. The listener then admits the incoming connection for authentication. When the authenticated quota fills, **Device connections** reports `tcp_registered_limit`. Authenticated connections use a shared quota across sources. In Remote SIM, the first valid signed startup report can move a slot to that quota before registration. A SIM Bank slot still waits for A1 before it can relay card traffic.

## Serve gateway firmware

Use **Platform → Firmware** with an HTTPS administrator session on the native VPS.
The portal stores each file in PostgreSQL. The gateway or SIM Bank downloads it from the device HTTP listener.
OpenGoIP does not send an update command or change the device configuration.

For an existing sparse Git checkout, the installer adds `FW` to the checkout.
On each native installation or upgrade, the installer adds missing packages from [FW](../FW/README.md).
It checks the change logs, SHA-256 lists, DBL headers and DSP suffixes before it stops the services.
Open **Changelog** on a bundled release to see its changes. The installer updates the notes on matching files.
A manual variant without matching release notes hides the change log for the group.
After database migration, it imports the verified files in one transaction.
The installer reports the number of new files. An unchanged installation reports zero.
For an included release, check the board and recovery procedure in step 1. Then go to step 3.

The installer preserves other releases and existing files. If a file name has different content,
the installer reports the conflict and skips that entire release. Check the SHA-256 values before you proceed.
Unchanged releases keep their links. A new DSP variant revokes the links for its release.
If you delete an included release, the next native upgrade imports it again without links.

The [OGIP006 lab release](OGIP006_MONITORING_EN.md) adds eight packages in six groups.
Use the current validator and schema 121. The gateway status check and history work on OGIP005.
A unit needs OGIP006 for flash readings and the new VPN row.

The [OGIP005 library](../FW/README.md#ogip005-laboratory-releases) has eight files.
An installation that has all seven OGIP005 gateway files gains one SMBT32 bank package.
The bank release requires the updated package validator. Schema 119 added resource monitoring for this
build. Schema 120 adds the authenticated firmware check for a bank with a saved web login.
For GoIP-1 68-11, check the exact name `GHSFVT-1.1-68-11-OGIP005.pkg` and its [SHA-256](../FW/OGIP005-GoIP1/SHA256SUMS).
If the gateway already reports that version, go to [device verification](#verify-the-gateway-after-an-ogip-update).
The server update alone does not require another firmware installation.

1. For a manual upload, extract the vendor ZIP on a trusted computer. Check the source, hardware revision, DSP and recovery procedure.
   Back up the device configuration before you start an update. Use stable power and a reliable connection.
2. Select **Choose Files** and select the package files. Use the same base name for all variants of a release.
   Select **Upload packages**. The limit is 8 MiB per file. Each file has a separate transaction.
   A failed upload leaves the other accepted files in the library.
3. Compare the displayed SHA-256 values with your trusted copies. Check **Models in header** and the suffix.
   The DBL length, checksum and section checks detect damage. They cannot establish the origin or hardware compatibility.
   Keep the supplier's suffixes. Some standard and CM images have identical model lists.
4. Select **Create links**. The available URLs use one private download token for 30 minutes.
   Copy **Direct** for an admitted source that can reach the VPS IPv4 address on TCP 3977.
   Copy **PPTP** for an enabled device with an assigned tunnel address and an active Device VPN.
   The server checks the tunnel device type. Only a SIM Bank tunnel can request an SMBT32 image through the VPN.
   The VPN uses the existing mapping from 10.243.84.1 on TCP 3977. The source must pass
   [device network admission](#device-source-networks) in both cases. Keep the token private.
5. Paste the complete URL ending in `.pkg` into **Upgrade Site** on the device.
   Use only a trusted network. The device uses HTTP. A person with the link on an admitted network
   can read all variants of that release. HTTP does not protect the transfer against changes.
   A device update can interrupt all lines or bank slots before it downloads the package.
6. After the transfer, select **Refresh requests** to see **Last request** in UTC. This time records a file request.
   Check the installed version and operation on the gateway separately. Some updaters skip an equal version.
   Select **Revoke links** to stop new downloads. Revocation cannot stop a transfer already in progress.

| Gateway update behavior | Request path after the token |
|---|---|
| GST standard, GHSFVT or SMBT32 single file | `g.pkg` |
| GST CM5001 | `g.pkg.cm` |
| GST FVDSP | `g.pkg.fv` |

The GST 70-15, 70-19-clcclog, OGIP001, OGIP002 and OGIP005 scripts append the DSP suffix to the base URL.
Do not add it yourself. A missing variant returns HTTP 404. The listener never substitutes another image.
Adding a new variant revokes the links for that release. A repeated upload with the same digest keeps the links.
To replace a file with different content, use a new release name or delete the release first.
**Delete release** removes all its variants. A database restore keeps the files and revokes the links.
Allow disk space for the files in the database, transaction log and backups.

### Recover a gateway behind NAT

A progress indicator at 1% does not show whether the request reached the server.
A standard link returns HTTP 404 if the router address is outside the configured device networks.
The same status also covers an expired link, a missing variant and a disallowed VPN download.

1. Keep local access. Verify the device, board, exact starting version and recovery procedure.
   Back up the configuration. Leave management ports closed on the router.
2. In **Platform → Firmware**, select **Original packages** to see known originals.
   The original GoIP-1 builds 68-2 and 68-9 include the PPTP client. Builds 68-10 and 68-11 lack it.
   The Original label requires a file name and SHA-256 match. It does not certify downgrade compatibility.
3. For an address outside the device networks, revoke any old links. Open **Recover through a NAT router**.
   Enter the current public IPv4 address that the server sees from the router. Select **Create direct link**.
   This link admits only that IPv4 for 30 minutes, even if other networks normally have access.
   It does not enable configuration downloads, RADMIN or other device services.
4. Use **Direct** only on a trusted path. These gateways use plain HTTP.
   Only use the complete URL for the selected package. Keep it private.
5. Check **Refresh requests**. The server resets the time for a new link.
   Check the listener log with `journalctl -u opengoip@provision-listen.service --since "15 minutes ago" --no-pager`.
   An accepted request shows the response size. It does not confirm a complete transfer, flash write or reboot.
   If no request appears, check the URL, listener, external route and TCP 3977 firewall rules before you retry.
6. Revoke the link. Verify the device through local access before you rely on any remote path.

The server refuses tunnel downloads for GoIP-1 images without a known client, GoIP-1 OGIP003 and all eight OGIP005 files.
The Direct link is available for an admitted source. For the first board test, use local recovery and a trusted LAN.
These download limits have no effect on a running PPTP connection.
Changing the host in the URL does not remove this check. Do not open all device networks to work around a failed transfer.

### Verify the gateway after an OGIP update

The native installer imports the [GoIP and SIM Bank laboratory packages](../FW/README.md) into the firmware library.
An OpenGoIP upgrade does not start a firmware update.

1. On the device **Status** page, check the serial number, model and firmware.
   Check the full version, including the OGIP suffix. A GoIP-1 or bank must match its original
   [5VT1310 build](../FW/OGIP002-5VT1310/TESTS.md).
   For supported monitoring releases, see [Monitor gateway resources](#monitor-gateway-resources).
2. In **GoIP gateways** or **SIM Bank**, select **Read device details** for that device and sign in.
   If a serial number or model differs, stop and check the equipment.
3. For supported GoIP builds, the authenticated status report updates the version when the serial matches
   and both versions belong to the same supported family. A GST report must include the matching line count.
   This also applies after a rollback.
   A download alone cannot update the inventory. A different serial stops the check.
   OpenGoIP clears the old command profile. A matching built-in profile can apply to the new version.
   Active [resource monitoring](#monitor-gateway-resources) resumes on a supported build.
   On schema 121, an earlier firmware warning can trigger a new General page check over RADMIN.
   Wait for this read before you edit inventory. A different serial or line count requires investigation.
   If a verified unit still shows the previous firmware, open **Hardware profile**.
   Enter the exact new firmware. Keep **Automatic** for a gateway that used the automatic profile.
   Do not reuse a tested profile for another version. Select **Save profile**.
4. Read the device details again. Check the physical line count and modem types or the bank slots.
   Check the Remote SIM path and cellular registration separately.
5. On a gateway, check the SIMTEST state. A matching login can follow a verified firmware change.
   Automatic SIMTEST activation stays off. Check the time of the first new resource reading.
   Save any system log that you need before you delete the old log and start a new collection.

### Refresh an SMBT32 after an update

1. Open **SIM Bank** and select the bank. If the bank has no web login, save it under **Device setup → Web login**.
   Keep an existing working login. Removing it also deletes stored slot diagnostics.
2. Select **Check now** under **SIMTEST** or wait for the next status read. The monitor checks the firmware over
   RADMIN on its first poll and then every five minutes when the bank is available. You can leave SIMTEST inactive.
3. Check the reported model, serial and firmware. A matching report can update the saved version between the
   stock SMBT32 4-10 release and OGIP002, OGIP003, OGIP005, OGIP006 or OGIP007. A PPTP connection alone cannot identify the release.
   A version change preserves the web login and slot history. It stops log collection and turns off automatic
   SIMTEST activation. Review that setting before you enable it again.
4. If resource monitoring was on, **SIM Bank resources** shows **Verifying** until a successful check on
   the new version. OpenGoIP then resumes the readings. You can select **Stop resource monitoring** during
   verification. The stock release has no resource command. Check the sample time in UTC.

### Monitor gateway resources

Supported images include OGIP002, [SMBT32 4-10 OGIP003](../FW/OGIP003-SMBT32/TESTS.md), [SMBT32 OGIP005](../FW/OGIP005-SMBT32/TESTS.md), GoIP-1 68-10 and 68-11 OGIP003,
GoIP-1 68-11 OGIP004, the [OGIP005 gateway releases](REGIONAL_FIRMWARE_LAB_EN.md),
[OGIP006](OGIP006_MONITORING_EN.md), [OGIP007](OGIP007_MPPE_EN.md) and [OGIP008](OGIP008_LIVE_STATUS_EN.md).
The profile identifies a command, but some BusyBox builds lack tools that the command calls.
Use OGIP008 to test the corrected GoIP-1 and bank readers. Check the exact hardware first.
For OGIP002, see the [5VT1310 results](../FW/OGIP002-5VT1310/TESTS.md)
for GoIP-1 68-2, 68-9, 68-10, 68-11 and SMBT32 4-10, or the [GST results](../FW/OGIP002/TESTS.md)
for 4, 8, 16 or 32 ports. Updating the VPS alone does not add the command to older devices.

**After a firmware change** OpenGoIP resumes active monitoring when it verifies the same device on a
supported release. This applies to upgrades and rollbacks. The RADMIN registration and saved login must
match. The device card clears the previous live reading and retains the seven-day history. The first
new reading can start as soon as the console is available. The SIM Bank requires a fresh successful
SIMTEST read. This read does not activate SIMTEST.

A stopped monitor stays off. A rejected or unconfirmed login stays paused. If an older server already
cleared the setting, enable monitoring once. Historical measurements alone do not authorize a new read.
A change to firmware without the resource command ends monitoring.

1. Verify the device identity. Use the fixed RADMIN source address or the assigned PPTP tunnel.
   On a gateway, save the web login for `admin` under **Device setup → Web login**.
   On a bank, save the web administrator login under **Device setup → Web login** and wait for a successful status check.
   Leave **Auto-enable SIMTEST** off if you only need monitoring. Do not expose Telnet to the Internet.
2. As an HTTPS administrator, open the device card in **GoIP gateways** or **SIM Bank**.
   Under **Gateway resources** or **SIM Bank resources**, select **Monitor CPU and memory** and confirm.
   A status read alone does not start a check.
3. Check **Last reading · UTC**. The first reading needs a free RADMIN Telnet channel. Further checks start
   five minutes after the last complete reading. Log collection and **Check PPTP** have priority.
   A reading older than six minutes is stale. A dash means no reading.
4. **CPU load** is the percentage of CPU time in use over two seconds. It excludes idle time and I/O wait.
   **Free memory / total** shows MemFree and MemTotal in MiB. MemFree excludes reclaimable cache.
   A single low reading does not establish a memory leak.
5. The chart shows all complete readings in the last seven days. Move the slider to read exact values.
   Select **Spread points** to separate dense readings. Each gap marks an interruption in the readings.
   **Free flash / total** uses the device mount when OGIP006 or later supplies valid counters. A read-only filesystem cannot accept writes.
   Earlier releases show **Not reported**. A zero reading differs from a missing counter.
6. If the status page was incomplete, allow at least three minutes for another identity check.
   Keep the existing web login. The gateway check uses the General page on GoIP-1.
   The bank check reads the device status before it reads the SIMTEST form.
   The status above the graph shows the last complete reading, its age and the next eligible check.
   If the connection closes before the server sends the password, it waits one minute for another attempt.
   If a command stops after a successful console login, the next reading is due after five minutes.
   If the worker exits, a new worker can take over an expired attempt that was connecting or reading counters.
   A pending log collection or PPTP check takes priority. An expired PPTP check between steps releases the console.

   For **Sign-in unconfirmed**, verify the device identity and the saved admin login.
   Select **Resume monitoring** once and confirm. This keeps the current reading and the history.
   This step also applies to an expired login from before schema 137. The previous server did not
   record whether it sent the password. An unanswered password never triggers an automatic sign-in.
   For **Login rejected**, correct the saved login and enable monitoring again.
   **RADMIN connected** reports the management channel. To check a VPN, open **PPTP account**.
   The local SMBT32 OGIP007 page can show a tunnel address and a fixed MPPE label together with
   **Disconnect**. OGIP008 reads the current CCP result. Compare it with the live session on the server.
   **Stop resource monitoring** removes authorization and clears the current reading. It keeps the seven-day
   history, saved logs and web login. A replacement RADMIN registration clears the history.
   A new web login also stops resource monitoring.

## Add the optional PPTP device VPN

The optional Device VPN uses the OpenGoIP PPTP server for the legacy clients in GoIP and SIM Bank firmware. The OpenGoIP modules handle control, enhanced GRE, PPP, MS-CHAPv2, and stateless MPPE. The service proposes 128-bit MPPE and supports 40-bit MPPE when an authenticated device requests it. The VPS must expose `/dev/net/tun` and let OpenGoIP create TUN interfaces and use raw GRE sockets. Installing the optional component starts PPTP and enables it at boot. An upgrade keeps an explicit **Disable** setting. Use this legacy protocol for device compatibility tests. [Site VPN procedure](RUNBOOK_EN.md#check-a-site-vpn-and-admit-a-remote-sim-path)

1. Follow [Upgrade a native installation](#upgrade-a-native-installation) and add `--with-pptp` to the installer command. Keep the existing certificate option if the VPS uses `--local-cert`.
2. Allow TCP 1723 and GRE, IP protocol 47, in the provider firewall. OpenGoIP adds the host firewall allowances for the VPS IPv4 address when the PPTP service starts. It removes its allowances when the service stops. It supports firewalld, UFW, and nftables. A custom host firewall policy must also permit the listed native service ports from the `ogpptp*` interfaces after destination translation.
3. Configure RADMIN for each gateway and SIM Bank. Open **Platform → Device VPN** as an administrator. OpenGoIP creates the PPTP account automatically from the saved serial number and the device's own RADMIN password. When the saved serial number is empty, the service uses an accepted RADMIN ID in the GoIP or SIM Bank serial number format. If the device uses a RADMIN alias, enter its serial number in **Device setup**. The **Listener** status updates automatically. If it shows **Failed**, read the cause below the listener details.
4. On each device, open **Network → PPTP VPN**. Use **PPTP server address** for the public server. Enter the account's serial number as the username and the same password that this device uses for RADMIN. Make sure that you can restore the settings if the device changes its default route and loses remote access.
5. When PPTP and Remote SIM are listening, select the device in **SIM Server over VPN**. Enter the displayed private server address, firmware base port, SIM ID and transport in the device's **SIM Server** settings. For a GoIP gateway, set the displayed ID format. Use **Device setup** to view the Remote SIM password and RC4 key. For TCP without RC4, use base port 56012. For TCP with RC4, the firmware still takes 56012 and connects on 56212. For UDP, the base port is 56011 and the RC4 listener uses 56211.
6. Check **Device connections** for an accepted Remote SIM registration from the assigned device tunnel IP. Keep the same binding and check the ATR, APDU exchange, and cellular registration. Use the same private server address for SMS Server, RADMIN, or the Auto-provision URL host to carry those connections through the VPN.

OpenGoIP uses `10.243.84.0/24` with `10.243.84.1` on the VPS. The listener stops on startup if this subnet overlaps an existing VPS route. The firewall permits connections from the tunnel to Remote SIM on TCP 56012 and 56212 and UDP 56011 and 56211, SMS Server on UDP 44444, RADMIN on TCP 1920, Auto-provision on TCP 3977 and [NTP on UDP 123](#set-the-time-on-pptp-devices). It drops tunnel forwarding, client-to-client traffic, and access to the portal and other VPS ports.

Some GoIP firmware uses `pppmon` to check the tunnel. OpenGoIP permits ICMP Echo Request (type 8, code 0) to `10.243.84.1` only from a device on its assigned tunnel interface and IPv4 address. The maximum IPv4 packet size for this check is 256 bytes. Each device can send two requests per second with a burst of six. Linux sends the replies. The service does not change the system ICMP settings or other firewall policies.

To check the tunnel, replace the example device address with the address in **Device VPN**. These commands do not send probes.

```bash
nft list chain inet opengoip_pptp input | grep echo-request
sysctl net.ipv4.icmp_echo_ignore_all
timeout -s INT 60 tcpdump -p -i any -nn -tttt 'icmp and host 10.243.84.12 and host 10.243.84.1'
```

Look for echo requests from the device and replies from `10.243.84.1`. If the rule counter increases without replies, check that `icmp_echo_ignore_all` is zero. Check the other host firewall rules and the route to the device. A reply confirms the local echo path. Check Remote SIM and cellular registration separately.

`opengoip-pptp-sync.timer` updates accounts from device inventory and accepted RADMIN registrations approximately every 15 seconds. The device must be enabled and have a unique serial number. The page shows new accounts during its status refresh. Use **Revoke** or **Restore access** to manage PPTP access for one device. New accounts keep existing tunnels open. A change that invalidates an existing account restarts the listener and disconnects its tunnels.

In **Device VPN → Device accounts**, search by device name, PPTP username, IP address or connection status. The list shows up to 20 accounts on each page. Select a row or use **Open** to see the account. The card updates while it is open. Close it to return to the same search.

**Connected at** shows when the VPS opened the IPv4 tunnel. Times use UTC. The card shows the addresses, duration, MS-CHAPv2 authentication and last NTP request. **Session encryption** shows the MPPE strength that the two endpoints agreed to use. TX is from the VPS to the device and RX is from the device to the VPS. After disconnection, **Last session encryption** describes the previous session. This field does not show the maximum strength that the server supports. The [firmware checks](stage_reports/15_RESULT_EN.md#pptp-account-list-and-client-encryption-settings) explain why some devices use 40-bit MPPE.

**Last refused sign-in** gives the time, client address and reason for the last refusal for that account. A failed attempt can occur while the tunnel is online. Check the exact case of the serial number and compare **PPTP Password** on the device with its RADMIN **Remote Server Key**.

The GoIP firmware stores **PPTP Password** and **Remote Server Key** separately. OpenGoIP uses the saved RADMIN key for both services. Use a unique random key for each device. Keep the key different from the public serial number. If you change it, update both fields on the device and **Device setup → RADMIN → Remote Server Key** in OpenGoIP. Schedule the change when a tunnel interruption is acceptable. The [GoIP-4 client check](stage_reports/15_RESULT_EN.md#device-actions-and-pptp-field-lengths) gives the length limits for the tested build.

The notice above the list shows the last refusal that the server could not assign to one account. If no account matched the username, the server denied access. It does not store the submitted unknown username. The source IP alone cannot identify the device. A failure before the client sends a login produces no sign-in record.

The listener keeps the last session and the last refusal in memory and in `/run/opengoip-pptp-status/sessions.json`. A restart clears these records. The first upgrade that adds **Restart PPTP** restarts the listener. Allow time for the devices to reconnect.

Remote SIM, SMS Server, RADMIN, and Auto-provision check the tunnel address assigned to the device in PostgreSQL. Direct connections use the source address restriction in the applicable section of **Device setup**. Leave the address empty for direct connections from dynamic addresses or NAT. If you have configured a listener's `--allow-network` option, include `10.243.84.0/24` to accept connections through PPTP.

After an upgrade from shared PPTP credentials, use each device's own RADMIN password in its PPTP settings. OpenGoIP preserves assigned tunnel IPv4 addresses and recorded account revocations. RADMIN passwords stay in the encrypted database. The root control service saves account state in `/var/lib/opengoip-pptp/state.json` and publishes active MS-CHAPv2 password hashes and tunnel addresses to `/run/opengoip-pptp/accounts.json`. The `opengoip-pptp` user has read access to that runtime file. Use `opengoip-admin sync-pptp-accounts` to refresh the accounts immediately. For errors, use `journalctl -u opengoip@sync-pptp-accounts.service -u opengoip-pptp.service --no-pager -n 50`.

An upgrade from the Poptop runtime switches the listener to `goipcontrol.pptp_server`. The installer restarts OpenGoIP and disconnects active tunnels during the upgrade. Reconnect the devices with their existing VPN settings and check the connection status in **Device VPN**. The installer checks for an independent `pptpd` service that would use the same TCP port.

The **VPS firewall** panel shows the host firewall backend and the OpenGoIP rules for TCP 1723, GRE and the tunnel source guard in `opengoip_pptp_source`. Use **Refresh** to check the status again. The automatic check restores the PPTP rules only when the PPTP service is active. The controller restores the mapping for each authorized peer on its current PPP interface. To restore the VPN rules immediately, select **Apply firewall rules**.

OpenGoIP limits new SYN packets on TCP 1723 to 4 per second per source IPv4 address with a burst of 24. The listener accepts up to 288 simultaneous TCP connections. Before authentication, the limits are 24 per source and 48 in total. At the global pending limit, a new eligible connection replaces the oldest pending connection. The client must send the complete Start-Control-Connection-Request in 3 seconds and finish CHAP within 15 seconds of TCP acceptance and 8 seconds of PPP startup.

Five failed CHAP responses for the same source IPv4 address and username within five minutes block that pair for 15 minutes. If one address sends 20 distinct unknown usernames within five minutes, the listener blocks attempts for unknown usernames from that address for 15 minutes. It checks these limits after receiving the CHAP username. Other accounts behind the same NAT can continue to connect.

During a block, the server skips the password check. A new attempt changes the time of **Last refused sign-in** and keeps the original end time of the block. The refusal can remain visible after a successful sign-in. Check the current connection status separately. To find the start of the latest block, use `journalctl -u opengoip-pptp.service --utc -g 'PPTP blocked|PPTP listening' -n 30`. A listener restart clears temporary blocks. Five new failures can cause a new block.

A valid login can replace the active session for the same account. The new tunnel keeps the device IPv4 address and waits for cleanup of the previous tunnel. From the fourth replacement attempt within five minutes, OpenGoIP limits replacements for that account to one every 30 seconds. A limited replacement returns MS-CHAPv2 error 649. **Device VPN** and the service journal show the account and both source IPv4 addresses for a frequent replacement warning.

If the listener is enabled and offline, check the startup message in **Device VPN** and select **Start** after you correct the cause. The installer prints the PPTP state and the Remote SIM endpoints when both services are ready. The installation can complete with a PPTP startup error so the portal remains available. Check `journalctl -u opengoip-pptp.service -b --no-pager -n 60` for the daemon and host firewall messages.

On an upgrade from `7b3b87f2`, the native installer replaces its earlier tagged nftables entry. Check for legacy permanent permissions for TCP 1723 and GRE in UFW or firewalld before relying on the PPTP switch to close ingress. Those rules have the same form as administrator rules.

### Restart the PPTP listener

**Warning** — This action disconnects all gateways and SIM Banks that use PPTP. Remote SIM and other services on these tunnels can stop until the devices reconnect.

1. Sign in as an administrator over HTTPS. Open **Platform → Device VPN**.
2. When **Listener** shows **Running**, select **Restart PPTP** and confirm. To keep the connections open, cancel the request. For a stopped listener, use **Start**.
3. Wait for **Running**. Check **Device accounts** for each connection. Check Remote SIM and cellular registration separately.

The restart preserves accounts, tunnel addresses and access settings. It cannot correct a wrong password. If the result is uncertain, check the listener status and the service journal before you send another request.

## Set the time on PPTP devices

The native PPTP service includes a time server for GoIP gateways and SIM Banks. The first upgrade that adds NTP restarts PPTP. Allow time for the devices to reconnect. OpenGoIP keeps the clock synchronization service that is already on the VPS.

1. In **Platform → Device VPN**, check that **VPS clock** shows **Synchronized** and the device card shows **Online**.
2. On the device, open **Configurations → Preferences** and set **Time Server** to `10.243.84.1`. Save the setting. The numeric address works without DNS. The device uses its own time zone to display the time and run scheduled operations.
3. Check **Last NTP request** on the device card. The portal shows the time in UTC. A dash means that the listener has no request time for this device. The time remains available after the tunnel reconnects. A PPTP service restart clears it. Check the clock on the device to confirm that it applied the time.

The server accepts basic 48-byte NTP client requests on UDP 123 from the assigned address on each authenticated tunnel. The installer and the firewall timer manage the rules. Keep UDP 123 closed in the provider firewall. Devices that connect directly without PPTP need a time server that they can reach on their network.

If the portal shows **NTP paused**, check `timedatectl show -p NTPSynchronized --value` and `systemctl status opengoip-pptp-sync.timer` on the VPS. The controller checks the clock approximately every 15 seconds. OpenGoIP records valid requests while the clock status is unknown, older than 90 seconds or out of sync. It resumes replies after the next positive check. If a card shows **NTP unavailable on this tunnel**, check `journalctl -u opengoip-pptp.service -b` and `ss -lun 'sport = :123'` for a socket conflict.

## Add equipment and check its connection

1. Open **GoIP gateways** or **SIM Bank** and select **Add gateway** or **Add SIM Bank**.
2. Enter the RADMIN ID and key for a gateway, or the Remote SIM base ID and password for a SIMbank. Use **Inventory options** to reserve lines or slots before the first status report. For a gateway, [Auto-provision](DEVICE_AUTO_PROVISION_EN.md#automatic-gateway-settings) can configure Remote SIM with Long Command and SMS Server on all lines. For manual setup on a multiport gateway, use **Generate SMS Client IDs** to enter one SMS base ID and password. Clear this option to set each line separately.
3. For manual setup, copy the server address from **Device setup** and use it in the firmware. Match the ID, credential, and protocol for each service. To let the device download its configuration, select **Device & Auto-provision**, enter the serial number, enable Auto-provision, and use **Copy Provision Server URL** after you save the settings.
4. Open **Device connections**. Filter by device, service, or result. The log shows the source IPv4 address and port seen by the listener. For devices behind NAT, these are the public endpoint values. A Remote SIM rejection can also show its cause, reported wire ID, and message number. Use **All devices** to see these attempts.

The listener groups repeated events by minute. Registration rejects are sampled. The log contains connection metadata and omits packet contents, credentials, SMS text, and provisioning tokens. A daily timer removes connection events older than seven days. The same timer applies the server [retention policy](INTEGRATIONS_EN.md#integration-history) to integration events and deliveries.

Select a device name to open its card. Administrators can select **Device setup** in the row. **Web interface** opens the firmware interface for an enabled device with RADMIN credentials. **More actions** (**•••**) contains **Read device details** and the permitted maintenance actions. **Disable** changes the inventory record. Use **Restart** to request a device restart. Each of these changes requires confirmation.

### Detect physical gateway lines

1. Sign in to the HTTPS portal as an administrator. Open **GoIP gateways** and find the gateway. Keep its existing inventory record.
2. Check **Device setup → RADMIN**. The gateway must connect to the server with the configured ID and key.
3. Open **Device setup → Web login**. If the correct login is already saved, keep it. Otherwise, enter the username and password for the gateway web interface and select **Save web login**. Use an account that can read the status page.
4. Close any open remote web session for the gateway. Wait for a free RADMIN connection. Check **Lines / slots** in the list. Select the gateway name to see the source and UTC time of detection.

**Inventory** shows the line count stored before detection. A new gateway starts with one line unless you specify a count. **Detected** means that the inventory agrees with the first complete status report. An empty SIM slot or a line without cellular registration still counts. For example, a gateway with four physical ports and one active SIM shows **4 · Detected**.

Schema 106 preserves existing lines, confirmed counts and assignments. OpenGoIP accepts 1, 4, 8, 16 or 32 consecutive line numbers from a complete status table. It ignores gaps, conflicting columns and filtered reports. The first valid count stays fixed. If the inventory already contains more lines, the list shows both counts and preserves all records. The serial number helps verify device identity. It does not specify the count.

OpenGoIP adds missing lines and extends an existing Remote SIM base ID if the new endpoints are valid. If the audit log shows `gateway.lines.sim_setup_required`, check **Device setup → Remote SIM**. An active automatic gateway profile also adds SMS Server accounts for the new lines. If the audit log shows `gateway.lines.sms_setup_required`, check the source address and save the profile again. For manual setup in **Device setup → SMS Server**, select [All unconfigured lines](GATEWAY_REGISTRATION_EN.md#generate-sms-client-ids) to generate SMS Client IDs for the new lines. If you use Auto-provision, check that the selected profile supports the detected count.

### Remove a gateway or SIM Bank from the inventory

1. As an administrator, open **GoIP gateways** or **SIM Bank**. Select the device name.
2. At the bottom of the device card, select **Delete gateway** or **Delete SIM Bank**. You can also select **••• → Delete** in the device row.
3. Check the device name before you confirm. Deleting a gateway removes its lines and their call history. Deleting a bank removes its slots. Both operations remove the saved connections. If other records prevent removal, use **Disable** to keep the device in the inventory.

To change the VPN password, keep the device and use **Device setup → RADMIN**. **Revoke** in **Device VPN** revokes PPTP access and keeps the inventory record.

## Open the device web interface

1. In **Device setup → RADMIN**, save the ID and key. The device appears in **Remote access** automatically.
2. In the device firmware, enable **Remote Control**. Set the OpenGoIP IPv4 address and TCP port 1920. Use the same RADMIN ID and key. The firmware encrypts the ID with this key. The firmware does not send the key to the server.
3. In **Remote access**, check the connection state and select **Open web interface**. Allow the portal to open a tab. For a registration error, use **Device connections**.
4. If the firmware prompts for a user name and password, enter the credentials for its web interface.

The browser connects to the same OpenGoIP IP address on HTTPS port 8443. The device sends its own pages over the RADMIN connection. HTML, links, images, styles, and standard forms are available. The browser blocks firmware JavaScript. Controls that require JavaScript are unavailable.

The session lasts up to five minutes. Use **Close session** in **Remote access** to end the latest session that you opened for the device. **Device connections** shows registration diagnostics. **Audit log** shows access events.

## Enable gateway cell lookup

Schema 98 sets the default time zone to UTC for the portal, Summary and notifications. It converts the previous `Europe/Moscow` display default and saved dashboard layouts with that zone to UTC. The update preserves other layout zones, site settings, existing schedules and the host clock.

The optional service starts with OpenGoIP. External queries are off until an administrator enables them. For each eligible gateway line without fixed site coordinates, the worker sends the radio technology, serving MCC/MNC, LAC or TAC and cell ID with fixed protocol metadata to Apple WLOC over HTTPS. The service can see the public source address of the connection. The request excludes SIM and device identifiers, names, credentials and messages. The worker reads existing observations. It sends no commands to the modem.

Run these commands as root to enable lookups and inspect the results.

```sh
opengoip-admin cell-lookup enable
systemctl is-active opengoip@cell-lookup.service
sleep 30
opengoip-admin cell-lookup status
```

The status command groups lines by result and shows each available gateway channel. Check the following values.

| Result | Meaning |
|---|---|
| `awaiting_sim_report` | OpenGoIP is waiting for a gateway report that matches the current SIM assignment. |
| `unregistered` or `denied` | A fresh report indicates loss or denial of registration. |
| `searching` | The modem is searching for a network. |
| `unknown` or `stale` | The server has no registration result or the last report expired. |
| `registration_conflict` or `conflict` | Check the registration reports or the serving PLMN values for disagreement. The worker waits for consistent evidence. |
| `unsupported` | Check the firmware, current modem detection for this port and the [GSM cell format](NETWORK_ROAMING_EN.md#collect-observations). |
| `no_cell` | Wait for a current report with both area and cell ID. |
| `no_plmn` | Check **Set MCC/MNC** in [Gateway sites](NOC_SUMMARY_EN.md#find-a-gateway-on-the-map). |
| `cell` or `area` | WLOC returned a cell match or a wider area estimate. |
| `unavailable` or `http_error` | Check DNS and outbound HTTPS to `gs-loc.apple.com`. This interface can change without notice. |
| `interrupted` | The worker recorded the attempt but has no result after 60 seconds. |

Schema 99 preserves the enable setting and manual operator codes. It clears the old cache because those entries have no registration or line reference. The worker checks current data at startup and then waits for PostgreSQL notifications. It makes one WLOC request per line, registration and distinct serving cell. If several lines need the same cell in one scan, they share one request. A new registration can request the same cell again.

The database records each attempt before the external request. Duplicate reports, timeouts, worker restarts and dashboard refreshes cannot repeat a recorded attempt. The worker keeps the results for the current registration. A fresh report for the same cell is necessary to display a result. The first request for a new registration replaces the old records for that line. Run `opengoip-admin cell-lookup disable` to stop new requests and clear cached results. This leaves fixed site coordinates intact.

Schema 100 keeps the same lookup key when an operator label disappears and returns during a continuous LOGIN. The numeric serving PLMN, radio technology, area and cell still identify each lookup. A confirmed change of SIM, SMS peer, credential, registration state or an expired registration gap starts a new attachment. A brief change of label still invalidates earlier AT results.

## Monitor gateway uptime

Use **GoIP gateways** to check when Linux last started. This check requires a gateway status page with an uptime counter. Set up each gateway separately.

1. Check that the gateway has an active RADMIN connection. Check its serial number and firmware in the inventory. If these values are missing, use **••• → Read device details**.
2. Sign in to the HTTPS portal as an administrator. Select **GoIP gateways → Device setup → Web login**.
3. Enter the username and password for the gateway web interface. Use an account that can read the status page. Keep the device connection on a trusted network or VPN. Keep these credentials separate from the portal login and the Remote Server Key.
4. Select **Save web login**. The first read can collect the line count from XML. Wait for the next HTML status read to see the uptime. The server normally reads the status page every two minutes. When linked SIMTEST checks supply a valid uptime, the server uses that reading and defers the next status request. An open remote web session has priority. The server waits if the gateway has no free RADMIN connection.

The **Uptime** column shows the value at the last measurement. The server subtracts this value from the measurement time to estimate **Last boot**. The portal shows times in UTC. The first reading sets the reference time. A reading more than five minutes old is stale. An interruption to SMS, Remote SIM or RADMIN alone cannot add a reboot to the history.

Select the gateway name to see the last 32 detected boots and the interval between boot times. **Uptime decreased** indicates a drop in the Linux counter. **Estimated after a gap** means the calculated boot time is later than the previous reading, but the counter has already reached or exceeded its previous value. The history cannot identify the cause of a reboot or count multiple starts during a gap. Keep the server clock synchronized.

If the gateway rejects the login, checks stop. Open **Device setup → Web login**, enter both fields and select **Save web login**. Linked SIMTEST checks use the new login. **Remove web login** removes this login and stops linked SIMTEST monitoring and GSM diagnostics. It keeps the uptime readings. When you open the gateway status page through an authorized remote web session, the server can also save a reading without a stored login. A database restore removes the login. Replacement or removal of the RADMIN registration clears both the login and the readings.

### Compare XML with native reports

Open a gateway or bank in the HTTPS portal. The comparison shows the last automatic RADMIN read and the native report available when OpenGoIP requested it. Check both UTC timestamps. A dash means that one or both sources have no comparable value. IMSI and ICCID show only the comparison results. OpenGoIP does not retain the XML, change SIM assignments, issue AT commands or send alerts for these differences.

| Panel | Requirements | Trigger and interpretation |
|---|---|---|
| **GSM XML vs SMS Server API** | Supported GoIP-1 with uptime monitoring, a recent successful check and a fresh authenticated SMS Server LOGIN | One `status.xml?type=gsm` read per registration, including complete LOGIN reports. Compare registration, operator, signal, packet attachment, LAC and Cell ID. LAC and Cell ID appear in decimal. Signal can change between reports. |
| **Slot comparison · XML and Remote SIM** | SMBT32-1.01-4-10, including OGIP002, OGIP003, OGIP005, OGIP006 and OGIP007, with the web login saved under **Device setup → Web login**. Monitor-only mode works. | After the first successful monitoring check, one `sim_status.xml` read covers all configured slots. A slot change or an event on an assigned gateway line schedules another snapshot. Compare power, presence and SIM identity. The XML GSM and state fields are device reports only. |

The bank waits three seconds after a change to combine a group of events. Reads are at least 30 seconds apart for a given login. The server also schedules a read after 60 seconds, even if the slots did not change. A deferred SIMTEST activation does not block this read. After a temporary failure, the portal shows the last successful snapshot with its original time. If the device rejects the credentials, update the web login. A heartbeat or RADMIN reconnect alone never starts a new read. A closed TCP session or missing report cannot prove that a SIM is absent. Monitoring uses idle RADMIN connections and yields to existing remote web sessions. The portal refreshes the stored snapshot without requesting another device read.

Only an XML result with matching SIM identity and consistent network data can supply missing operator or cell fields on Summary, for up to 60 seconds. The read cannot establish registration, extend its lifetime, set roaming or authorize a modem command. It works independently of the optional external WLOC service. An interrupted or failed request consumes its attempt. The bank comparison leaves the SIM inventory unchanged.

### Compare SIM Bank readings with gateway events

On an SMBT32-1.01-4-10, save the bank web login under **Device setup → Web login**. You can leave **Auto-enable SIMTEST** off.
In the HTTPS portal, an administrator can see the saved username in **Device setup → Web login**.
Select the eye to view the password for up to 30 seconds. This action creates an audit entry without the password.
Hide the password before you enter a replacement.
The slot rows on an SMB32 run from 1 to 8, 9 to 16, 17 to 24 and 25 to 32. The numbers match the case markings.
The top section shows the RADMIN connection, the number of online Remote SIM slots and the last source IP address.
An online slot can be empty. Check the slot map for SIM presence, power and differences between XML and Remote SIM.
A GSM indication comes from the bank. Verify cellular registration on **GoIP lines**.

Select a numbered slot or expand **Slot diagnostics · 34 XML fields and gateway events**. Select a slot or the UTC time of an event. The table highlights changed values. **Latest reading** returns to the last successful observation. **Reload saved readings** reads the database only.

* The first successful monitoring check enables a read of all configured slots. Schema 103 schedules one initial refresh for an existing monitor unless the web login failed. New gateway registration states from the SMS Server, Remote SIM module login and logout reports, and Remote SIM disconnects, idle timeouts and reconnects also schedule a read. They use the same queue and timing as slot changes. SIMTEST activation is independent.
* OpenGoIP uses the active line assignment, its generation and the physical slot when the event arrives. It rejects conflicting gateway identifiers. A missing identifier leaves the card identity unconfirmed. Assignment changes and conflicting SIM identities prevent a new reading from being attached to the old event. The feature starts with new events after the upgrade.
* **Before** is the last successful reading within five minutes before the event. **After** uses the first batch requested after the event and must arrive within five minutes. A failure stays visible. The server does not substitute a later reading. When several events share a batch, **State changed again** means that the gateway reported the opposite state before the reply.
* **Same state** and **Different state** compare the bank GSM flag with the registration report. **Transport only** identifies an event on the Remote SIM connection. The comparison cannot establish why a line lost registration. It does not update the inventory, reset a SIM, issue an AT command or send an alert.

The [field list](../goipcore/bank_status.py) follows the [bank XML template](../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/sim_status.xml). For example, slot 17 uses `s17_last_reg_t` for the bank's last registration field and `s17_warning_msg` for the warning. OpenGoIP keeps the device format for times, balances and counters. The UTC labels apply to server observations. A dash means that the field or reading was unavailable. Empty text and zero are different values.

Only the HTTPS administrator endpoint `GET /api/v1/devices/{id}/slot-diagnostics` returns the full records, including subscriber identifiers and device messages. OpenGoIP encrypts the latest record per slot and the comparison records for up to 256 recent events per bank. The ordinary device response keeps its limited comparison. Replacing the bank web login, stopping monitoring, rotating the RADMIN registration or restoring the database clears the detailed readings.

### Identify a reboot

Open **GoIP gateways** and select the gateway name. **Reboot history** lists Linux boot estimates. **Modem and Remote SIM** lists accepted line restart requests, observed cycles after a request, TCP reconnections and connection losses. A count groups equivalent transport events within one minute. A GSM logout or a SIM reset alone cannot identify a reboot.

1. Collect the device log before rebooting. The inspected GoIP-1 and SIM Bank service managers refer to `/tmp/log/*.svc.log`. Files in `/tmp` can disappear on restart. A restricted service console can omit file access. Ask the equipment provider for an authorized console or a service export if required.
2. With authorized shell access on the device, check `ls -l /tmp/log` and read only the relevant service log. On GoIP-1, also check `/var/log/messages` or `/flash/log/messages` if the system logger is enabled. Availability depends on firmware and running services. Use a protected local console to retain the last messages across a restart. Keep device logs private.
3. In the HTTPS portal, an administrator can open **Check a device log for a reboot cause**. Match the gateway and clock to one Linux boot in UTC. Paste only the lines immediately before that boot. The browser checks for a scheduled reboot, a network traffic timeout, a service failure or a remote reboot request. A modem-only event, conflicting causes and generic messages leave the cause unknown.
4. Review the match and select **Save probable cause**. Only the boot timestamp and the cause code go to the server. **Clear cause** removes the annotation. The operator selects the boot manually. OpenGoIP cannot verify the time or origin of the snippet.

The inspected status pages provide current observations. `reboot_status.xml` returns a reboot key for the firmware interface. It has no history or cause field. The OpenGoIP web broker only serves HTTP. The [system log collector](#collect-device-logs-over-radmin) handles the separate Telnet registration.

The [GoIP-1](../research/firmware_analysis/extracted/goip1_jffs2/etc/init.d/rc) and [bank](../research/firmware_analysis/extracted/smb_base_lzma/etc/init.d/rc) startup scripts select TCP 13000 for Telnet when `FTN` differs from `1`. The login program is `loginlimit`. The scripts do not establish that the port is reachable or that an account has shell access. Use an authorized service account on an isolated management LAN only. Telnet transmits credentials in clear text. The inspected builds showed no running configuration for an SSH server.

The VPS journal covers the OpenGoIP listeners and workers.

```sh
journalctl --utc -u opengoip@gateway-listen.service -u opengoip@remote-sim-listen.service -u opengoip@cell-lookup.service --since '3 hours ago' --no-pager
```

## Collect device logs over RADMIN

Check the exact firmware and the physical line count before you start. The following table lists the profiles that OpenGoIP accepts. Verify console access on each device.

| Firmware | Lines or slots | SIMTEST | GSM console |
| --- | --- | --- | --- |
| GHSFVT-1.1-68-2, -9, -10, -11 and their OGIP002 and OGIP005 builds, plus 68-10 and 68-11 OGIP003 and 68-11 OGIP004 | 1 | Yes | Yes |
| GST1610-1.01-70-15, -18, -18-1, -19, -19-clcclog, -19-OGIP001, -19-OGIP002, -19-OGIP005 | 1, 4, 8, 16, 32 | Yes | Yes |
| GS-4.01-102 | 1, 4, 8 | No verified form | Yes |
| SMBT32-1.01-4-10, -OGIP002, -OGIP003 and -OGIP005 | 1 to 32 slots | Yes | No |

Collection starts **off** on all devices. The listener accepts a separate `TELNET` registration on the existing RADMIN port. The portal has no interactive terminal. Do not open TCP 13000 to the Internet. Use a protected management network. Legacy RADMIN transport alone cannot protect a service password against an active network attacker.

1. Check the device serial number and firmware. Configure its RADMIN registration and a fixed allowed source address or a matching OpenGoIP PPTP peer.
2. As an administrator, open the HTTPS portal. Select **GoIP gateways**. Select the device name and expand **System log · RADMIN Telnet**. **Last Telnet registration** shows the last accepted channel registration in UTC. This timestamp is available before login. It does not confirm command access.
3. Authorize collection for each device separately. The gateway card uses the fixed console user `ctlcmd` and the saved web password for `admin`. OpenGoIP does not create a service account on the device. The bank card has no separate service login form. If a bank already has an active collector or a saved log, you can still stop collection, download the file or delete the log. Stock bank firmware does not supply the OGIP resource readings.
4. After the first entries arrive, select **Download log** in the same section. You can download during collection. **Stopped** and **0 bytes** mean that collection is off and the archive is empty. Select **Start GSM diagnostics** to start a new session on a gateway. Check **Last attempt**, **Last read** and **Last entry** before you stop collection. Review the file before sharing it. **Stop collection** removes the service login or the GSM link and retains the log. **Delete log** also removes the log. Both actions keep the gateway monitoring login. A replacement RADMIN registration or a database restore clears the saved collection state.

If **Waiting for the Telnet channel** persists, compare **Telnet source** with the assigned address in **Device VPN**. A working RADMIN web session can use a different connection. A PPTP account alone does not route Telnet through the tunnel. OpenGoIP withholds the login on an unapproved connection.

* If you use PPTP, verify that the device is online and that you have another way to reach it. On the device, set the **RADMIN** server address to `10.243.84.1` and the port to `1920`. Keep the public **PPTP server** address and the RADMIN ID and key. Check that the Telnet source is the assigned device address. A pending collection can then start without a second request.
* If you use a trusted management network with a fixed source, check **Device setup → RADMIN → Source address restriction**. A change to this address replaces the RADMIN registration. Download any existing logs first. Save the web login again after the change.

Schema 107 records the open Telnet channel separately from the web channel. Schema 102 removes any separate GSM password saved in schema 101. It stops those GSM sessions and keeps their logs. Select **Start GSM diagnostics** once to authorize use of the monitoring login. The upgrade keeps service shell settings.

### GoIP diagnostic console

If the connection closes **before any Telnet reply**, OpenGoIP has sent no username or password. A new RADMIN terminal registration can follow a failed local connection. On the trusted device LAN, check whether the device shows the login prompt on the supplier's Telnet port. Stop at the prompt. A working RADMIN web session does not establish that the Telnet service is available.

Administrators can select **Remote SIM events** in the gateway log panel even if Telnet is offline. This opens the observed events for that device. For new A71 messages on an established session, the server recognizes signal and operator reports, empty values and two SIM disable messages. The event stores the category and message length. The server discards the text. An event does not confirm a network rejection or a change to the SIM. Older events retain the generic diagnostic label.

The supplier guide `inst-GoIP-xx.pdf`, published by NEVO-ASS on 21 June 2019, covers GoIP-4, GoIP-8, GoIP-16 and GoIP-32 on page 4. Section 3 on pages 14–16 describes the PC interface and Telnet TCP 13000. At `Login:`, enter `ctlcmd`. At `Password:`, enter the **current password of the web admin account**. The success prompt is `Enter command:`. The guide lists `infogsmx` for module x, `infogsmall` for all modules and `infosip` for SIP. The guide does not establish support on a GoIP-1 or SIM Bank.

For the inspected GoIP-1 builds, open **Tools → User Management → Administration Level** (`/default/en_US/tools.html?type=password`) to change the web admin password. Enter **New Password** and **Confirm Password**, then select **Change**. This changes the admin login for the web interface. If you change it, update each saved monitoring login that uses it. You do not need to change a working password to use this feature.

* The [GoIP-1 menu](../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/include/tools_sidebar.html), [form](../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/include/change_password.html) and [handler](../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/change_password.csp) confirm the web setting `ADMIN_PASSWORD`. This form has no separate Telnet password field.
* The [GoIP-1 login script](../research/firmware_analysis/extracted/goip1_jffs2/etc/init.d/cli2.sh) prints `Start login` and starts `/sbin/loginlimit`. The same script runs on the [bank](../research/firmware_analysis/extracted/smb_base_lzma/etc/init.d/cli2.sh) and [GST1610](../research/firmware_analysis/extracted/gst_base/etc/init.d/cli2.sh). This banner identifies the login step. It does not confirm a successful login. The [startup script](../research/firmware_analysis/extracted/goip1_root/sbin/network) prepares it at boot. The packaged `lglm` data was identical in the four GoIP-1 builds and the inspected bank. The GST1610-1.01-70-18 package differs. These files do not establish which password the running login program accepts.
* Check the supplier login on the isolated management LAN first. If `Login:` appears again, stop. Check the model, account and service access with the supplier. A command console does not imply Linux shell access.
* A field report from one gateway showed `Enter command:` after the operator signed in as `ctlcmd`. The console returned to `Login:` after `help`. This observation confirms access to that console only. It does not identify which password store the device used.
* For a supported gateway, save the web login for `admin` under **Device setup → Web login**. If the login is already saved, skip this step.
* Under **System log · RADMIN Telnet**, select **Start GSM diagnostics**. Confirm only if the device can interrupt other diagnostics. The server uses the saved web admin password for that gateway and the fixed Telnet user `ctlcmd`. The browser sends the action only. The collector waits for `Enter command:` before sending `infogsmall` once for all lines. This command replaces the current diagnostic stream and stops SIP tracing.
* Changing the saved admin password revokes the previous session. The next permitted connection uses the new password. A failed or uncertain login stays paused until an administrator starts diagnostics again. Turning off uptime monitoring or changing the saved web user to another account stops GSM collection. This does not stop a separate service shell.
* The bank has no confirmed GSM console command. OpenGoIP rejects GSM diagnostic requests for banks. It never uses the gateway login convention to sign in to a bank.

#### Check PPTP on a multiport GST gateway

1. Open **GoIP gateways** and select a supported GST1610 gateway with 4, 8, 16 or 32 ports. Use **Device setup → Web login** to save the web administrator login if necessary.
2. Open **System log · RADMIN Telnet**. If a collector is active, select **Stop collection** first. This keeps the log.
3. Select **Check PPTP** and confirm. Allow up to two minutes for two terminal connections. This check leaves the network, GSM diagnostics and SIP tracing unchanged. **Cancel check** prevents further commands.
4. When the check finishes, select **Download log**. Find the latest UTC entries for `PPTP ps` and `PPTP route`. If only one entry arrives, check the panel for the second connection or an error.

The process summary shows whether the console listed `eth0_reload`, `sleep 600` and `pptpcd`. A timer alone does not identify its parent. The route summary shows interfaces with an active host route to the configured OpenGoIP server IPv4 address (`Server /32`) and interfaces with default routes (`default`). Check the server address separately if a different host terminates PPTP.

The `best_match` field uses the longest matching network prefix and then the lowest metric. It lists all interfaces that tie. For example, `Server /32=eth0 default=pptp0 best_match=eth0` means that the table lists a separate LAN route to the server. If the PPTP server uses the same address and `best_match=pptp0`, check the LAN route to that server.

`not_seen` means the returned rows did not include a match. `unknown` means there is no configured server address. `unavailable` means OpenGoIP could not read that table. A snapshot cannot prove a routing loop or continuous operation. If necessary, compare snapshots before and after the next interruption.

If a table is unavailable, check the `reason` field. `end` identifies the next login prompt, command prompt or stream closure. `lines` counts nonempty lines after removal of the command echo. An older log with only `unavailable` cannot identify the cause.

| Reason | What OpenGoIP received |
| --- | --- |
| `echo_only` | Only the command echo |
| `command_rejected` | An unknown command or access error |
| `command_error` | An error opening a file or starting a command |
| `no_readable_rows` | A table heading without usable rows |
| `format_unknown` | Other output that the reader could not classify |

These results do not establish that a process or route is absent. Share only the two new summary entries. Do not send a raw terminal trace.

#### Gateway diagnostic commands

Enter one command per session. To record the output in PuTTY, select **Session → Logging → All session output** and choose a local log file before you open the session. Use an isolated management network. Protect the file as it can contain subscriber information. Running a command can interrupt the OpenGoIP stream or a manual session.

| Command | Effect | Evidence |
| --- | --- | --- |
| `infogsmall` | Start GSM tracing for all modules and turn off SIP tracing. | Supplier guide, [GST script](../research/firmware_analysis/extracted/gst_app/sbin/infogsmall) and [GS script](../research/firmware_analysis/extracted/gs_app/sbin/infogsmall) |
| [`infogsm1`](../research/firmware_analysis/extracted/goip1_root/usr/sbin/infogsm1) | Start GSM tracing for module 1 and turn off SIP tracing. | Supplier guide, page 15, and firmware |
| [`infosip`](../research/firmware_analysis/extracted/goip1_root/usr/sbin/infosip) | Start SIP tracing and turn off GSM tracing. | Supplier guide, page 15, and firmware |
| [`infogsmsip`](../research/firmware_analysis/extracted/goip1_root/usr/sbin/infogsmsip) | Set `GSM_DEBUG=17` and `SIP_DEBUG=1` and start the combined stream. | Firmware only. Console acceptance is unverified. |
| [`infogsmclose`](../research/firmware_analysis/extracted/goip1_root/usr/sbin/infogsmclose) | Stop the diagnostic stream and turn off both traces. | Firmware only. Console acceptance is unverified. |

OpenGoIP sends only `infogsmall` in GSM mode, including on one-line units. A field report confirms the command on a one-line gateway. The inspected GHSFVT file trees lack a separate script with that name. If the console rejects the command or returns to the login prompt, collection pauses. No second command follows. Closing the connection can leave debugging active.

### System files and kernel messages

On a supported SIM Bank, select **Set up automatic collection** only if the supplier gave you access to a service shell. Enter the service username and password. Select **Start collection**. This mode requires a shell prompt, a working shell and `tail`. It reads a [fixed list of files](../goipcore/telnet_log.py) and kernel messages every 30 seconds. Each read takes up to 8192 bytes per source. Repeated tails are merged. A restricted menu cannot supply these files.

The gateway card has no shell login form. Existing shell collectors keep their settings and the administrator API still supports them. Starting GSM diagnostics replaces a previous shell collector on that gateway.

### Storage and failure handling

If sign-in stops, check the last step. **Before any Telnet reply** means that the collector received no terminal data. **Before the Login prompt** means that the device sent data but the collector could not confirm the prompt. **Before the Password prompt** means that the collector did not send the password. **Before the Enter command prompt** means that the collector could not confirm console access. It did not issue the diagnostic command. A timeout or connection loss does not establish a password failure. Check the Telnet service and route before you authorize another attempt.

OpenGoIP stores a separate encrypted rolling log in PostgreSQL on the VPS. The GSM link refers to the current monitoring login without copying the password. OpenGoIP encrypts any independent service shell login. Each device retains up to 256 KiB of filtered text. Entries use UTC receipt times. Filtering removes common credentials, identifiers, message payloads and terminal control codes. A file can still contain private information. High traffic, rotation, incomplete lines and a reboot between reads can cause gaps. The collector does not store raw Telnet sessions. The service journal on the VPS contains worker events only.

A refused or unconfirmed login pauses further attempts. After a successful collection, a connection loss allows a new session after 60 seconds. In GSM mode a new session can restart the diagnostic stream. An unsupported prompt, an unrecognized command or excessive data pauses collection. Check the device and the selected mode before starting it again.

## Monitor SIMTEST

SIMTEST applies to the whole device, including all modules on GST. See the [firmware table](#collect-device-logs-over-radmin). The upgrade preserves existing settings. New checks and automatic activation are off by default. A SIMTEST reading alone cannot confirm cellular registration.

1. Sign in to the HTTPS portal as an administrator. Check the RADMIN connection, serial number and firmware for the device.
2. Select **GoIP gateways** or **SIM Bank**. Select the device name.
3. Use the controls for that device.
   - On a gateway with uptime checks, expand **Monitoring settings**, select **Auto-enable SIMTEST** and select **Save settings**. The server uses the saved gateway web login. For read-only checks, select **Monitor only** in the SIMTEST panel. Clearing **Auto-enable SIMTEST** keeps existing checks read-only.
   - On a new gateway, save the login in **Device setup → Web login**. Open the gateway card again to configure SIMTEST. Saving the login alone keeps the current SIMTEST settings.
   - On a bank, open **Device setup → Web login**. Enter the bank web username and password and select **Save web login**. The first login starts read-only checks. Replacing the login keeps the automatic activation setting. It cancels a pending one-time request and stops resource monitoring.
4. Check the SIMTEST column or open the device again. The portal refreshes the readings every 10 seconds. The server normally reads the form once a minute through RADMIN. **Check now** schedules a new check. The server waits if a remote web session is in use.

**Enabled** reports the device checkbox. Verify cellular registration on **GoIP lines**. The test stops after 30 minutes on the gateway, after two hours on the bank, or at reboot. The estimate requires an observed change from off to on. The server cannot determine the start time of a test that was already on at the first check.

On the reviewed SMBT32, saving an already selected checkbox does not renew the two-hour timer. The server reads the checkbox more often near the estimated end and for up to 30 seconds after it. An outstanding card request also delays automatic activation.

**Warning** — Saving the test form can interrupt gateway service or all the slots on a bank. To permit automatic activation, select **Auto-enable SIMTEST** and save the settings for that device. This also applies if the first check finds the test off or you later clear the checkbox on the equipment. To leave it off, turn off automatic activation in OpenGoIP first.

The server requires two recent off readings. It defers activation during detected calls, card traffic and other busy periods. After one submission, it reads the device again. If the device still reports off, automatic activation pauses. Check the device before you save the switch off and then on again. If a login fails, update the web login. For an unexpected page or identity, verify the equipment and firmware before you select **Check now**.

On a bank, **Check now** schedules the SIMTEST and slot checks. The minimum interval for slot reads still applies.
If **Auto-enable SIMTEST** is off and the bank has reported a fresh off state, select **Activate once** and confirm.
The request expires after two minutes. Select **Cancel request** before submission to withdraw it.
The panel shows the reason for a delay and the slot number when available.
During a one-time request, the server can check again after five seconds if the card is busy or a response is pending.
A complete series of successful STATUS polls permits activation after one quiet second. Other recent card activity still delays activation for five seconds. A pending response, reset, active call, job or reservation can delay activation longer.
The server checks for activity again immediately before submission. Only a later device reading confirms activation.
Removing the bank web login stops the checks and deletes stored slot diagnostics. It leaves a running test unchanged.

On a gateway, **Stop monitoring** in the SIMTEST panel deletes the SIMTEST readings and any separate SIMTEST login. It keeps the gateway uptime login and leaves the running test unchanged. A change of RADMIN registration or a database restore also removes these settings. See the [firmware evidence and limits](stage_reports/15_RESULT_EN.md#monitor-the-device-simtest-form).

## Discover cards from an SMBT32

Configure the bank for the external SIM Server and register it over Remote SIM. Open **SIM cards** after the bank reports an ICCID or IMSI. The portal creates the card record and shows its slot. It adds the second identifier when the bank reports it. If the bank reports removal or loss of power, the portal clears the slot. A replacement cannot inherit the previous card's assignment. Check live registration in **Device connections**. [Remote SIM settings](REMOTE_SIM_REGISTRATION_EN.md)

Open **SIM Bank slots**. **Last Remote SIM check-in** gives the time of the last registration. **Card data updated** gives the time of the last card report. **Refresh** reads the server data. The slot list and the open slot dialog refresh every 5 seconds. These requests send no command to the card.

After insertion, initialization or replacement, OpenGoIP records a valid ICCID report immediately. It allows two seconds for the bank to supply both identifiers before a free slot becomes eligible for a read. A connection change alone retains the 30-second wait. The worker gives priority to cards that have an IMSI and no ICCID. If one or both are missing, the Remote SIM listener can reset the card in a free SMBT32 slot once and read its files. The listener processes one slot at a time. It skips GoIP assignments, live VoWiFi sessions, pending restarts, live routes and leased cards. For an assigned VoWiFi line, the listener can check a slot only during [automatic recovery](VOWIFI_EN.md#automatic-recovery-after-a-restart) when both identifiers are missing. The worker needs an authenticated TCP or TCP with RC4 connection. It does not restart a gateway, a modem or the bank.

Select **Open** to see the last valid answer to reset (ATR), the source and the time. The ATR can arrive before the identifiers. It cannot identify a card. **Card identification** shows the result of a direct read. If access to EF_IMSI is restricted, the portal can show the ICCID and the status word from the card. The worker does not submit a PIN. Check the card and the connection before you use **Restart** after an interruption.

On an occupied slot, the **ICCID** column and the slot dialog can show the last saved number. The live slot and the inventory card must have the same IMSI. The server checks that it previously received both identifiers for this card. If the match is ambiguous, the field stays blank. A fresh ICCID takes priority. The saved number cannot confirm a binding or authorize a command.

**Last USIM read** gives the time of a direct EF_IMSI read. This read takes priority over an older bank report for the same slot and ICCID. It must identify one card in the group. If the bank repeats the same identifiers on the same connection, the direct read keeps priority. A change to either identifier, the card state or the connection clears this exception. The [VoWiFi worker](VOWIFI_EN.md#check-the-sim-identity-before-dns) retains the original assignment for ownership checks.

With schema 85, an interrupted automatic read can start one new identification cycle after a new TCP connection. The listener waits 30 seconds for the bank reports. It skips assigned slots and slots that have both identifiers. It checks free slots in sequence. Allow extra time if several slots reconnect together.

If **Read interrupted** persists, open **Device connections**. Check for a reset timeout or a card response timeout. A TCP acknowledgment confirms delivery to the bank TCP stack only. Check the slot and the card before you select **Restart**. The server does not automatically repeat a manual restart.

On Remote SIM, the bank sends A76 for IMSI and A77 for ICCID. The bank can send these reports before A1 or after the server replies to A1. An A1 keepalive does not contain card identifiers. [Remote SIM registration](REMOTE_SIM_REGISTRATION_EN.md#configure-the-device)

## Check the current SIM Bank inventory

On **GoIP lines**, check both badges in **Remote SIM** for a physical assignment. **GoIP · Online** means the gateway has a connection to the server. **Slot · Offline** means the server cannot send card requests to the slot. If several slots go offline together, check the SIM Bank in **Device VPN** and look for new slot registrations in **Device connections**. A modem restart cannot restore a missing bank connection.

Open the slot to check the current ATR and identifiers. **IMSI only · In use** means that the slot has an IMSI and no current or matching saved ICCID. The automatic reader skips this slot to protect the active session. The server can obtain a missing ICCID from [the gateway's file read](REMOTE_SIM_REGISTRATION_EN.md#read-an-iccid-on-an-assigned-slot). If verification fails, the current ICCID remains unknown.

Run `bash deploy/install-native.sh` during the normal upgrade. Keep `--local-cert` if you use the local certificate. Migration 073 checks the latest stored bank reports once. It requires no card reset. After an upgrade, wait for the bank to reconnect. The listener checks free slots for missing reports automatically.

Compare **SIM Bank slots**, **SIM cards** and **SIM summary**. The first page lists physical slots, including empty ones. The other two list current cards and include configured sources such as SoftSIM. SIM cards and SIM summary check the server every 10 seconds while visible. This check sends no command to a bank. The summary identifies a physical card by bank and slot. The dashboard and CSV export use the same current reports. Schema 83 hides the identifiers from a closed Remote SIM TCP connection or an expired UDP registration. A newer bank web report can still identify the card. Check the connection in **Device connections**. An offline line can still show the assignment and the reason for the interruption.

An empty or powered-off slot drops its previous card from the list. A replacement has its own identity and cannot inherit an assignment or messages from its predecessor. When a card moves, the latest matching ICCID report identifies its current slot. An existing assignment still needs confirmation on the new path.

## Restart one SIM Bank slot

1. Sign in as an administrator over HTTPS. In **SIM Bank slots**, select **Restart** in the row for the card.
2. Check the bank name and physical slot number. The SMBT32 must have a powered card and an authenticated Remote SIM session over TCP or UDP.
3. If a GoIP assignment uses the slot, release the assignment first. Stop a running or pending VoWiFi session before a reset. A VoWiFi assignment in **Idle** or **Failed** can stay in place.
4. Confirm **Restart**. The bank resets the selected SIM once. The server uses this reset to read the ICCID and USIM IMSI. The other slots stay in service. No IMS registration starts as a result of the reset.
5. Check the dialog or the `slot.restart` entry in **Jobs**. A valid answer to reset (ATR) confirms that the card answered. If the result is **Unknown**, check the slot connection before another request. The server does not repeat the reset.

## Assign a card from an SMBT32

Keep the settings of registered devices. You can save the assignment while the SIM Bank slot is offline. Card exchange starts when the server has both authenticated sessions and the selected slot reports the matching card.

1. For a new device, enter its base ID and SIM password in **Device setup → Remote SIM**. Set the server address and transport on the device. Match the gateway data format in the portal. Use **Long Command** for plain TCP.
2. In **SIM Bank slots**, check that **Can queue assignment** shows **Yes** for the selected slot.
3. If the line already has a card assignment, open the assignment in **SIM bindings**. Select **Release** and wait for **Released**.
4. Select **SIM bindings → Assign SIM**. Select the card and the gateway line. Check **Remote SIM path** for the reset, the first card data, and confirmation from a gateway report. Check **Cellular registration** for the modem's registration result.
5. If the exchange closes, check the last APDU result, slot registration, and card report. A GoIP reconnect after a completed T=0 exchange can reuse the authenticated bank session. An interrupted or uncertain APDU requires a fresh bank session. Check for a new gateway reset and ATR. **Retry** remains available for an eligible closed exchange.

On a GHSFVT-1.1-68-2 GoIP-1 line with **Long Command**, a new assignment restarts the modem with C40. If the gateway has started the peer type exchange, the server forwards A200 and the selected slot's A201, then sends C40. Otherwise, it sends C91 followed by C40. After the restart, the gateway can send A50 without repeating A200. The server selects this sequence from the firmware in inventory or from a successful GHSFVT SoftSIM bench test on the same line if the firmware field is empty.

When the [same physical assignment reconnects](REMOTE_SIM_REGISTRATION_EN.md#restore-a-physical-sim-assignment), check **Device connections** for `binding_ready_sent` without `modem_restart_for_binding`. Check the gateway **Uptime** if you suspect a device restart. A Remote SIM disconnect alone cannot confirm a reboot.

On GoIP-1, check **Configurations → Preferences → Auto Reboot**. Firmware GHSFVT-1.1-68-9 interprets **Reboot Time** in `HH:MM` format as a time on the gateway clock. For example, `04:00` at GMT+0 is 07:00 in Moscow. Subtract **Uptime** from **Current Time** and convert the result to the time zone of the server log before you compare events.

The server detects the transport from the authenticated registration of each Remote SIM endpoint. A SIM Bank can use UDP on port 56011 while the gateway uses TCP on port 56012. If you use an Encryption Key, set the same key for that device in OpenGoIP. Permit the corresponding UDP 56211 or TCP 56212 listener port on the device network. TCP with RC4 has a frame length field. Ordinary TCP uses the legacy frame rules. [Remote SIM protocol](REMOTE_SIM_REGISTRATION_EN.md#bind-a-card-through-tcp-or-udp)

## Check a multiport GST gateway

An update to the PPTP service restarts the tunnels. Allow time for all clients to reconnect. For a GoIP-4, GoIP-8, GoIP-16 or GoIP-32 with supported GST firmware, do these checks.

1. In **Device setup**, check RADMIN and **Web login**. Enable monitoring. After the first successful uptime check, OpenGoIP can read the modem table even if the SIM has no network registration. Check the model on each line. See [GST radio settings](GS_AND_MODEM_AT_REFERENCE_EN.md#gst-radio-settings).
2. Observe the lines for at least five minutes. Check for simultaneous Remote SIM reconnects. Compare the times with the [PPTP service log](#check-pptp-on-goip-and-sim-bank).
3. Check each assigned line for a SIM reset (A50), the card exchange and a fresh GSM registration report. The online indicator shows the transport state only. The [recovery procedure](REMOTE_SIM_REGISTRATION_EN.md#restore-a-physical-sim-assignment) can restart one stalled modem. It does not reboot the gateway.

## Check PPTP on GoIP and SIM Bank

After authentication, OpenGoIP waits for both sides to accept the IP Control Protocol (IPCP) settings before it starts the Compression Control Protocol (CCP) exchange with a GoIP or SIM Bank client. OpenGoIP opens the IPv4 tunnel only after both sides also agree on MPPE. The installer restarts the PPTP service when this code changes. Allow time for all devices to reconnect.

GoIP-1, GoIP-4, GoIP-8, GoIP-16, GoIP-32 and SIM Bank use the same Echo procedure. The server checks the GoIP Start message and the authenticated tunnel assignment. Linux checks the idle TCP connection after 25 seconds. This check carries no PPTP command. The PPTP watchdog waits for 65 seconds of control inactivity.

After the devices reconnect, wait 15 minutes. As root, run the [read-only check](../tools/check_pptp_health.sh) on the VPS. It reads service status, ICMP settings, firewall rules, the last 40 matching journal entries in the interval, session times and PostgreSQL observations. It sends no test traffic.

```bash
cd /srv/opengoip && bash tools/check_pptp_health.sh
```

Compare events for the same tunnel address. Several devices can share one public IP address. Check that `vpn_sec` is at least 900 and that `via_vpn` is true on each active gateway line. Check `sim_age_s` and `gsm_age_s` for fresh observations. A reconnect during the initial startup can appear in the 15-minute window. A dash indicates missing or inapplicable data. A SIM Bank has no gateway lines.

The `opengoip-firewall-check` timer checks the ICMP allowance about once a minute. It checks the peer, destination, length, Echo type, code, rate limit and rule order. If the rule is missing or follows the tunnel drop rule, the controller restores the managed firewall rules for the active peers. Check for `Result=success` on this one-shot service. It can be inactive between checks. Check `net.ipv4.icmp_echo_ignore_all=0` and any other host firewall policies separately.

The listener logs `PPTP GRE gap` for a gap of at least 256 sequence numbers after valid IPv4 traffic. It records at most one such event per minute for each call. If the event recurs, save the gateway log from one minute before the event to two minutes after it. Use UTC to compare the logs.

- `data_stall` means that the listener closed one call after a large gap. It requires at least eight rejected data frames with advancing counters, two matching LCP replies and at least 20 seconds without a valid IPv4 packet since the first rejection. A valid IPv4 packet cancels the check. The client must reconnect and negotiate a new session. All lines on that device can lose service during the interruption.
- `lcp_timeout` means the PPP link failed its own Echo check. `peer_eof` indicates that the peer closed the control stream.
- `gre_gap_max` and `mppe_gap_max` count skipped sequence numbers after GRE ordering. The MPPE counter wraps at 4096. Neither number measures packets lost on the network. `mppe_rejected` counts frames that the MPPE receiver rejected. `ipv4_rx` counts valid incoming IPv4 packets. The value `ipv4_idle_s=-1` means that the session had no valid IPv4 packet.

The server replies immediately to each complete Echo request. Five seconds after the first reply, it sends one independent Echo request. The result `echo_check=matched` means the client answered this later request. A missing answer to the check cannot close the tunnel or satisfy the idle watchdog.

Look for `echo_repeat=armed` at disconnect. This requires two client requests and two primary replies, a matched check and no watchdog request. The first request must arrive at 55 to 65 seconds. The client must close its stream at 115 to 125 seconds, within one second of its second request.

If the same device reconnects at the same tunnel address within five minutes, the server can send one extra copy of the first reply after one second. It uses the new request identifier. A new request, a closed connection or a change of tunnel owner cancels the copy. A connection that used the repeat cannot schedule one for its successor. A service restart clears the pending repeats.

The value `echo_repeat=sent` indicates a local write of the extra copy. A repeat does not reset a modem or issue a SIM command. In the field sample, connections with and without this extra copy closed after 120 seconds.

Check **Connected at** and the current duration for each device. After 15 minutes, check that the start time has stayed the same and that the connection is still active. A quiet log alone cannot confirm this. Compare Remote SIM reconnections with fresh GSM reports separately.

The field `echo_replied` counts primary replies that the server wrote to the control stream. It cannot confirm delivery to the client program. The fields `echo_sent` and `echo_matched` count only the normal watchdog requests and replies. The value `peer_eof` indicates that the peer closed its side of the control stream. Compare its time with the device system log.

The idle timer waits for the first byte. The server then has 10 seconds to read the complete message. This rule does not extend a pending watchdog or call setup. The server answers each complete Echo request, including a request in the buffer when the peer closes its output.

Check `echo_at_eof` to see how many Echo requests the server processed with an empty input buffer and a known end of stream. Zero does not exclude a FIN in transit. The value `max_echo_write_ms` measures the longest time from a complete request to the end of the local write and drain operations. It excludes network transit and processing on the gateway.

### Check a stalled Remote SIM connection

Set `gateway` to the gateway serial number. Run this read-only query on the VPS after the gateway reconnects. Times are UTC. Each row gives the last time the server recorded that event for the line.

```bash
gateway='REPLACE_WITH_GATEWAY_SERIAL'
runuser -u postgres -- psql -X -d opengoip -P pager=off -v serial="$gateway" <<'SQL'
SELECT c.endpoint AS line, c.reason, max(c.last_at) AT TIME ZONE 'UTC' AS last_utc
FROM device_connections c JOIN devices d ON d.id=c.device_id
WHERE d.serial=:'serial' AND c.service='sim' AND c.last_at>now()-interval '10 minutes'
  AND (c.reason LIKE 'gst_recovery_%' OR c.reason IN
       ('gateway_sim_reconnected','gst_data_before_reset','binding_ready_sent','modem_restart_for_recovery',
        'card_reset_relay','softsim_atr','card_request_relay','softsim_data'))
GROUP BY 1,2 ORDER BY 1,3;
SQL
```

`gst_recovery_armed` starts the wait when the previous connection has insufficient evidence for immediate recovery. A stalled assignment can receive C40 during startup without this wait event. `modem_restart_for_recovery` records the C40 send. Check for a later `card_reset_relay` or `softsim_atr` and then card traffic. If the assignment shows **Confirmed** but the line still shows **Not registered**, use **Read radio settings** on the line. Check the operator and registration status before you change any radio settings.

## Admit SMS and USSD

Enable **SMS Server** for the gateway line. Set the VPS address, UDP port 44444, and the same SMS Client ID and password in the gateway and OpenGoIP. Check for an accepted registration in **Device connections**.

Incoming UTF-8 SMS appear in **SMS → Inbox** when the gateway forwards them. The server verifies the SMS Client ID, password, and source policy. It saves each event before it sends its ACK. A move to a new source port does not require the gateway to register before it can forward incoming SMS. The next valid keepalive updates the port for outgoing commands. The gateway's local Inbox can contain SMS received before forwarding was available.

OpenGoIP selects SMS, USSD, and dial test capabilities automatically for a one-line GoIP-1 with firmware GHSFVT-1.1-68-2 and a G610 modem, or with firmware GHSFVT-1.1-68-9 and an M26 modem. Both profiles permit [operator selection](GS_AND_MODEM_AT_REFERENCE_EN.md#goip-1-radio-settings) before GSM registration once the gateway confirms the assigned SIM. BCCH uses GTBCCH for G610 and QuecCell for M26. The gateway must have an SMS Server registration. If the inventory has no firmware version, use **Read device details** on the connected RADMIN gateway or enter the model and firmware in **Hardware profile**. Use **Automatic** for this gateway. Use a matching tested profile for other gateways. Wait for the next SMS Server keepalive before you send a request.

Use **Outbox** to check SMS submission and delivery reports. The bench profile sends one complete message to the gateway. The gateway creates the segments for long messages. After the modem returns a valid submission result, the portal shows **Submitted**. A delivery report for one segment does not establish delivery of a complete multipart SMS.

Before you send a USSD request, check that **SIM bindings** shows **Confirmed** and **GoIP lines** shows **Registered**. Open the request to read the response or the failure reason. Unsolicited USSD notifications appear as separate records. Verify the gateway and the operator result on this firmware before you rely on the bench profile in production.

Open **USSD → New request** to see the current lines. Select the line to see why **Queue request** is unavailable. If a registered line needs a profile, an administrator can open **Hardware profile** from this form. After you save the profile, reopen **New request** to refresh the line status.

Enter the USSD command and select **Queue request**. On the built-in G610 and M26 profiles, OpenGoIP checks each reply for menu options and common Russian or English input prompts. For a recognized menu, enter an option and select **Send reply**, or select **End session**. The reply window lasts up to 45 seconds. A final message releases the line immediately. The transcript keeps the commands, replies and timestamps.

The gateway sends only the reply text. An unusual menu can go undetected, and a numbered information message can look like a menu. Check the prompt before you send a reply. OpenGoIP never selects a menu option for you in this form.

For balance queries, configure a versioned operator profile with the verified one-step USSD code and the response labels and currency. Set the refresh interval only when the profile is ready for scheduled requests. The gateway must report a registered SIM, and OpenGoIP needs current evidence of the serving network and its roaming state before a query can run. [Balance profiles](SIM_OVERVIEW_BALANCE_ACTIVITY_REQUIREMENTS_EN.md)

## Restart a gateway or SIM Bank

1. Sign in as an administrator over HTTPS. In **GoIP gateways** or **SIM Bank**, select **••• → Restart** in the device row.
2. Check the name and number of lines or slots. A gateway restart interrupts all its lines. A bank restart interrupts access to all its cards, including cards on other gateways. Wait for calls, card reads and other operations to finish. Stop active VoWiFi sessions on the bank.
3. Select **Restart** to confirm. OpenGoIP keeps the SIM assignments. Select **Restarting…** to reopen a pending request, or follow `device.restart` in **Jobs**.
4. After reconnection, check **GoIP lines**, **SIM Bank slots** and **SIM bindings**. Reconnection alone does not confirm cellular registration or the state of each SIM.

OpenGoIP sends one C60 on one active Remote SIM connection for the entire gateway. GST1610-1.01-70-15, -19, -19-clcclog, -19-OGIP001 and -19-OGIP002 require Remote SIM. GHSFVT-1.1-68-2, -9, -10 and -11, GS-4.01-102 and GST1610-1.01-70-18 can also use a unique SMS Server endpoint when Remote SIM is unavailable. Check the reported firmware first. An identified SMBT32 bank requires Remote SIM. RADMIN alone cannot send this request.

OpenGoIP sends one command. With Remote SIM TCP, it waits up to three minutes for the previous connections to close and the selected endpoint to reconnect. With UDP, it requires a new authenticated report after at least 60 seconds of silence. SMS Server also requires the command acknowledgment. A quick return over UDP can leave the result **Unknown**. Check the device before another attempt. The server does not repeat the command. **Create pending restart jobs** only creates legacy jobs and does not send a restart.

For a smaller interruption, [restart one modem](#restart-one-goip-modem) or [reset one idle SIM](#restart-one-sim-bank-slot).

## Restart one GoIP modem

1. Sign in as an administrator over HTTPS. In **GoIP lines**, select **Restart** in the row for the modem.
2. Check the gateway name and line number. Wait for calls and other operations to finish. Both methods interrupt cellular service on the selected line and keep its SIM assignment.
   * For a normal restart, keep **Restart modem (C61)** and select **Restart**.
   * To restart the modem and request SIM initialization, select **Restart modem and reinitialize SIM (C40)**, then **Restart and reinitialize SIM**. This option requires an active assigned Remote SIM route on supported firmware. The line can be unregistered. The job waits up to 90 seconds for a new A50 from the same route. A50 confirms only that the modem requested a reset. Check the card response and GSM registration separately.
3. Keep the dialog open to see the result, or select **Restarting…** to reopen it. You can also check `line.restart` in **Jobs**. After startup, check **Cellular registration** separately.

The gateway must have an active Remote SIM connection or a unique SMS Server endpoint for this line. Wait for a new registration report after an upgrade. Cellular registration is optional. The built-in restart profile covers GHSFVT-1.1-68-2, -9, -10 and -11, GS-4.01-102 and GST1610-1.01-70-18. On GST1610-1.01-70-15, -19, -19-clcclog and -19-OGIP001, use an active Remote SIM connection to the selected line. These additional builds require Remote SIM for C40, C61 and C60. C40 always requires Remote SIM. For other firmware, select a matching hardware profile with **Restart one modem** after an equipment test.

OpenGoIP sends the request once. If the job shows **Unknown**, the server did not receive sufficient evidence of startup or reconnection. Check the line before you request another restart. An SMS Server acknowledgment alone confirms only that the gateway accepted the command.

## Read the GoIP call history

**Dial tests** shows the time limit and the result of the request. **Dial request accepted** means the gateway accepted the command. Check **Call history** for evidence that the call connected.

Select **View reports** to inspect an unmatched hangup or a duration of zero with no other call evidence. Select **Back to calls** to return. The call count excludes these reports. A matching start or record can still identify a call when reports arrive out of order. An identified call with zero talk time stays in the history.

Schema 81 starts a call history for GoIP lines that send reports to **SMS Server**. The listener uses the existing per-line SMS Server ID and password. It needs no SIP account. Installation does not change gateway settings. The history starts when the listener receives reports after the upgrade.

1. Open **Calls** → **Call history**. Select **Incoming**, **Outgoing** or **Unknown**. Select a line or enter part of a number. Select **Apply filters**. The first page refreshes every five seconds while the page is visible and no dialog is open.
2. Select **Open** to see the line, confirmed SIM if available, number, direction, alerting, connection and end times, duration and hangup cause. Times show receipt at the server in UTC. The gateway reports duration in seconds. A dash means no value was received. A duration of zero alone cannot prove that the user missed the call.
3. If a GoIP line has no reports, check its SMS Server registration. A warning identifies lines that report `disable_status:1`. Administrators can inspect **Device connections** for authenticated call events. The portal does not send a command to enable reports.

Schema 82 adds [incoming VoWiFi calls](VOWIFI_EN.md#incoming-ims-calls) to the same history. Check that the VoWiFi line is registered with services. The worker waits for the network to end a ringing call. The portal shows the line number at receipt and records the end of the IMS session if the connection fails.

All enabled SMS forwarding chats and topics automatically receive [incoming GoIP and VoWiFi call alerts](INTEGRATIONS_EN.md#incoming-goip-call-alerts), including caller numbers when available. Check the recipients in **Integrations** before the upgrade. The service uses the existing Telegram worker.

The listener records events only. It cannot answer or route calls, record audio or retrieve earlier calls. Dial tests and scheduled dial requests keep their existing panels. A gateway can omit events or send them out of order. An incomplete report can appear with an unknown direction. The portal hides numbers and hangup causes from viewers. The normal cleanup job applies `retention_days` to the last update of each call.

## Send a dial test

1. Use the automatic configuration for the GoIP-1 with a G610 modem and firmware GHSFVT-1.1-68-2, or with an M26 modem and firmware GHSFVT-1.1-68-9. For the M26, the model field can be empty, `GoIP`, `GoIP-1`, `M26` or `GoIP-1 with M26`. Wait for the next SMS Server keepalive.
2. Confirm that the gateway reports the assigned SIM and that the line is registered. Open **Calls → New call**. Select the line, enter a test telephone number, and set a duration from 1 to 60 seconds. Select **Queue call**.
3. Use **Refresh** to read the gateway reply. **Accepted by gateway** means that the gateway accepted the dial request. Use the receiving telephone to verify that the call arrives. If the result is **Outcome unknown**, check the receiving telephone or gateway before submitting a new request.

The gateway controls call setup and duration. The portal records the dial reply. Use the SIM Bank or SoftSIM through the same procedure after the gateway confirms its identity and registration.

## Check a Remote SIM assignment

Run the report as root on the VPS. Set the two wire IDs to the values in **SIM bindings**. This command uses the report from GitHub without upgrading the running software.

```bash
cd /srv/opengoip &&
git fetch origin main &&
git show FETCH_HEAD:deploy/native/remote-sim-report | bash -s -- 9011101 103
```

The report compares the checkout with the script referenced by the portal entry page. It checks the selected TCP endpoints and shows a separate event history for each endpoint. The slot history covers up to one day. With schema 41 or later, the report also shows recent SoftSIM assignments on the line, the latest SoftSIM APDU trace, and the time and status of the last cellular report. That report can refer to an earlier exchange.

For the selected physical slot, the report shows assignment history, the saved ATR, and the current or most recent exchange. For a closed exchange, it shows TCP closures on other slots of the same bank around that time. The message and USSD counts use the SIM currently recorded in the selected slot. The report excludes message text, authentication data, and credential data. [Trace fields](REMOTE_SIM_REGISTRATION_EN.md#configure-the-device)

Use this query to see events in chronological order. Each row gives the last event time and the count in a one-minute group.

```bash
runuser -u postgres -- psql -X -d opengoip -P pager=off -v slot=101 -v line=9011101 <<'SQL'
SELECT to_char(last_at AT TIME ZONE 'UTC','HH24:MI:SS.MS') AS utc,
       wire_id, peer_port, result, native_command, native_payload_bytes, reason, count
FROM device_connections
WHERE service='sim' AND last_at >= now() - interval '10 minutes'
  AND ((native_role=1 AND wire_id=:slot) OR (native_role=2 AND wire_id=:line))
ORDER BY last_at;
SQL
```

Look for a reset from the gateway (`card_reset_relay`), a reset response from the bank (`bank_reset_response_relay`), and a card response (`card_response_relay`). Check the reported SIM identity and cellular registration in **SIM bindings**. On TCP and encrypted TCP, a valid bank A1 keeps the slot connected while the card response is pending. The **SIM Bank response** panel continues to show the wait. If both the silence and the pending request reach 35 seconds, **Device connections** records `bank_slot_reset_timeout` for an ATR or `bank_slot_response_timeout` for a card reply. On Linux, `bank_card_tcp_acked` or `bank_card_tcp_unacked` shows if the bank TCP peer acknowledged the last complete card request at timeout. A card response is separate. Check for a new A1 from the selected slot. To check a slot with no new A1, read **SIM Bank slots** through the bank's RADMIN connection when it is available. [Remote SIM registration](REMOTE_SIM_REGISTRATION_EN.md#bind-a-card-through-tcp-or-udp)

UDP sessions expire after 61 seconds of inactivity for both the GoIP and the SIM Bank. Check the source port and the time of the next authenticated registration.

If the GoIP line sends no Remote SIM frame for 60 seconds, the listener closes its TCP session and records `gateway_sim_idle_timeout`. Look for a new **Accepted** Remote SIM event for that line. SMS Server events use a separate connection.

After 35 seconds without a valid frame from the slot, the listener closes its TCP session. It records `bank_slot_idle_timeout` if no reset or response timeout applies. Look for a new **Accepted** A1 for that slot. The report can still show the last card observation during this interval. [Remote SIM registration](REMOTE_SIM_REGISTRATION_EN.md#bind-a-card-through-tcp-or-udp)

On plain TCP, `tcp_header_timeout` identifies a header that did not arrive in full. `tcp_frame_timeout` with a native command identifies the frame that the listener read when the deadline expired. Use the affected slot's wire ID in the query and compare it with the slot in **SIM bindings**. [Remote SIM framing](NATIVE_SIM_PROTOCOL_SPEC_EN.md#42-plain-tcp)

`tcp_transport_timeout` records a timeout reported by the operating system for the TCP connection. TCP keepalive probes can cause this event when the device stops replying. Check the selected slot for a new A1 registration. A VPS capture can show whether that slot starts a new TCP session. [Capture procedure](#read-equipment-details-and-inspect-traffic)

## Upgrade a native installation

Schema 140 adds the [IMS packet archive and MMS retrieval](VOWIFI_EN.md#inspect-ims-packets-and-retrieve-mms).
Upgrade the portal and IMS worker together. The upgrade keeps existing TPDUs and available OTA replies.
It does not contact an MMSC. For retrieval, verify the operator origin before you save it for each SIM.
Allow storage for up to 8 MiB per retrieved MMS and include these data in your backup plan.

Schema 131 adds [automatic Long Command and SMS Server setup](DEVICE_AUTO_PROVISION_EN.md#automatic-gateway-settings).
The upgrade keeps existing profiles unchanged. To update a published gateway, open
**Device setup → Device & Auto-provision**, select **Set up Long Command and SMS Server on all lines**
and save. Check the next download and the registrations. A change from Short Command requires
the gateway to reconnect. Use the same server version for the portal and all device listeners.

Schema 130 adds [automatic PC/SC verification](EXTERNAL_DEVELOPER_API_EN.md#check-the-gateway-before-binding).
Use the same server version for the API, gateway listener and Remote SIM listener. Keep the existing wrapping key.
Wait for a complete device report. Check Long Command and SMS Server reports on the target line.
Send a normal HTTPS reader binding when `pcsc_trial_available` or `pcsc_configured` is true.
The first successful test saves a profile in the gateway group. No firmware update is necessary
for the listed OGIP008 and OGIP009 releases. The upgrade itself sends no commands to a reader.

Schema 129 adds [automatic profile selection](DEVICE_AUTO_PROVISION_EN.md#automatic-selection-from-device-status).
Keep the existing RADMIN and web login settings. Wait for a complete status report after the upgrade.
Check **Device setup → Device & Auto-provision**. Existing manual selections stay in place.
For a PC terminal, check the [per-line capability](EXTERNAL_DEVELOPER_API_EN.md#check-the-gateway-before-binding).
A SIM bank does not need a PC/SC terminal profile.

Schema 128 adds [external client access](EXTERNAL_DEVELOPER_API_EN.md), group traffic events and HTTPS reader sessions.
Keep the existing gateway wrapping key and share it with the API and native Remote SIM listener.
Use HTTPS and allow outbound requests from each reader PC to the HTTPS origin.
Do not expose a new reader port for token clients. Check `/ready`, `/openapi-external.json` and `GET /api/v1/token`
after the server update. Issue separate tokens for management and reader exchange.
Trusted terminals can [share an exchange token](EXTERNAL_DEVELOPER_API_EN.md#share-one-token-across-trusted-terminals).
Use a separate agent ID and SIM source for each terminal. End existing assignments before you change credentials.
Start new reader sessions after the update. Use the connection epoch from each response.
Existing message consumers need `messages.addresses.read` for SMS addresses.

Schema 127 adds [gateway radio settings](GS_AND_MODEM_AT_REFERENCE_EN.md#gateway-radio-settings)
and an estimate of the next firmware poll for each modem. Keep the existing
PPTP and certificate options. The migration sends no configuration changes.
For GoIP-1 OGIP008 and GST1610 OGIP009, check the SMS Server and RADMIN
connections and the admin login in **Device setup → Web login**. Wait for
the settings to appear in **GoIP lines → Open**. The operator setting applies
to one line. The GPRS switch can affect all lines. No firmware update is
necessary on these releases.

Schema 126 adds [a separate AT queue for each modem](GS_AND_MODEM_AT_REFERENCE_EN.md#background-status-checks).
Use the normal server upgrade. Keep the existing PPTP and certificate options.
The migration preserves active leases. No firmware change is necessary.
After LOGIN, check two lines on one gateway. A busy modem can delay its own
checks. The other line can continue. If a line reports a shared endpoint,
check its SMS Server ID and source UDP port. The same IP can serve several
modems if each modem uses a different port.

Schema 125 adds a hold for [gateway AT commands](GS_AND_MODEM_AT_REFERENCE_EN.md#gateway-at-activity)
and a short history in the current SMS Server session. The migration sends no command.
Keep the existing installer and certificate options. No firmware update is necessary.
After a new LOGIN, check **GoIP lines → Open → SIM card**. An active check can wait
for the gateway. **Gateway AT activity** appears after the first observed gateway command.

Schema 124 adds [radio scheduling after registration](GS_AND_MODEM_AT_REFERENCE_EN.md#background-status-checks).
Keep the existing installer options. This server update needs no new device firmware.
After the SMS Server restarts, wait for an authenticated LOGIN on each port. Check the
serving PLMN, selection mode and packet report in **GoIP lines**. On a confirmed bank
card, check the FPLMN reading and the supported SIM Toolkit status. Opening the line
does not start these checks.

Schema 123 adds [automatic status checks](GS_AND_MODEM_AT_REFERENCE_EN.md#background-status-checks).
Review the packet data policy before the upgrade. For a confirmed SIM assignment without a saved
preference, the server can activate IPv4 context 1 on the home network on all admitted profiles.
This also applies to an existing registration. Data charges can apply. The upgrade keeps explicit
settings. Roaming activation requires separate permission. The server update needs no firmware change.

Schema 105 keeps existing gateway lines and web logins. A gateway with a saved web login can supply its physical line count on the next complete status read. For a gateway without a saved login, follow [Detect physical gateway lines](#detect-physical-gateway-lines).

Schema 97 preserves the next part of each queued Telegram message and adds tracking for [modem writes](GS_AND_MODEM_AT_REFERENCE_EN.md#automatic-ipv4-activation). The [registration gap](NETWORK_ROAMING_EN.md) defaults to 180 seconds. To override it, set `GOIP_REGISTRATION_GAP_SECONDS` in `/etc/opengoip/platform.env` before starting the gateway service. The report freshness limit remains 60 seconds.

Schema 92 keeps existing web logins and starts no new checks. If the gateway already uses separate logins, saving the combined settings replaces the SIMTEST login with the uptime login. Verify that this account can access both pages. If only SIMTEST is configured, **Save settings** in **Monitoring settings** keeps that setup. See [monitoring instructions](#monitor-simtest).

Schema 91 adds [card response timing](REMOTE_SIM_REGISTRATION_EN.md#check-the-sim-bank-response) to physical SIM assignments. The upgrade keeps the current assignments and SIMTEST settings. Timing starts with new exchanges.

Schema 88 keeps the credentials for each GoIP gateway and SIM Bank. Select TCP or UDP on the equipment. The server detects the transport on the next authenticated registration. OpenGoIP configures both UDP ports on the host. Devices without an Encryption Key use 56011/UDP. Devices with a key use 56211/UDP. See [Remote SIM setup](REMOTE_SIM_REGISTRATION_EN.md#configure-the-device).

Schema 87 stores the last authenticated Remote SIM logout for each gateway line. It starts with no recorded logout. The upgrade keeps the SIM assignments, APNs and automatic PDP preferences. See [Automatic IPv4 activation](GS_AND_MODEM_AT_REFERENCE_EN.md#automatic-ipv4-activation) for the checks after a logout.

Schema 85 adds a per-slot limit for [recovery after an interrupted read](REMOTE_SIM_REGISTRATION_EN.md#identify-an-idle-smbt32-slot). The migration preserves assignments and sends no card commands. The listener waits for a new slot connection before it can recover an interrupted read.

Schema 84 enables [one recovery check after CME error 148](GS_AND_MODEM_AT_REFERENCE_EN.md#recovery-after-cme-error-148). Only new confirmed rejections can start the wait. The upgrade keeps each SIM assignment's activation and roaming preferences. Automatic activation can incur operator charges.

Schema 79 adds [incoming IMS SMS assembly](VOWIFI_EN.md#incoming-ims-sms) and keeps undecoded messages. The change applies to new receipts. It leaves existing SMS and Telegram deliveries unchanged.

Schema 78 adds [automatic SIM Bank identification](#discover-cards-from-an-smbt32). If identifiers are missing after registration, a free SMBT32 slot can receive one reset and a file read. The installer does not reset a bank or a gateway. Allow the devices to reconnect before you check the card list.

Schema 77 adds [automatic IMS recovery](VOWIFI_EN.md#automatic-recovery-after-a-restart). Leave registered VoWiFi lines connected and keep their SIMs assigned. Select **Disconnect** only for lines that must stay idle. If you have a separate PC/SC broker, upgrade that service too and identify the cards after it reconnects. After startup, check **VoWiFi lines** for the scheduled time and registration result. Use [IMS Log and Restart](VOWIFI_EN.md#inspect-and-restart-one-line) if recovery stops.

Schema 75 keeps existing SIM assignments. To change the service mode after the upgrade, use **VoWiFi lines → Disconnect**, then **Register**. Enable [SMS, USSD and outgoing test calls](VOWIFI_EN.md#use-sms-ussd-and-calls) on the required lines. The installer does not send an SMS, start a USSD request or place a call.

Schema 68 migrates the saved [IMS log](VOWIFI_EN.md#ims-log) for each VoWiFi assignment. By default, PostgreSQL keeps all new events until you release the SIM. Monitor database disk space. Select **VoWiFi lines → IMS Log → Download TXT** before release if you need to retain the history. To apply the server retention period to the IMS log, set `GOIP_IMS_USE_RETENTION=true` in `/etc/opengoip/platform.env`. Daily cleanup keeps at least the last event per assignment.

Schema 64 adds [VoWiFi lines](VOWIFI_EN.md) for administrators. The installer includes the native IMS worker. No external client is required. The installer warns if the SoftSIM worker is inactive. Check `systemctl is-active opengoip-vowifi.service` and `journalctl -u opengoip-vowifi.service -b` if you use it. See [operator CA certificates](VOWIFI_EN.md#operator-ca-certificates) for private trust stores.

In schema 66, use **SIM bindings → Assign SIM → VoWiFi line**. Select **Assign and register** to create the line and start IMS registration. Existing idle lines stay idle. The selector includes free cards from every enabled bank. Any previous slot list has no effect after the upgrade. If you use a separate PC/SC broker, update and restart it with its existing TLS settings. It starts the IMS worker automatically.

Schema 63 enables [automatic IPv4 activation](GS_AND_MODEM_AT_REFERENCE_EN.md#automatic-ipv4-activation) on eligible G610 and M26 lines in the home network. Activation can incur operator charges. The upgrade preserves a previous manual switch-off of context 1 for the same SIM assignment. Roaming requires a separate opt-in under **GoIP lines → Packet data / GPRS**. The service can activate a context while the browser is closed. It does not route Internet traffic.

An eligible line that reports **Detached** can now request GPRS attachment once per registration. The roaming preference also applies to this request. Check **GPRS Registration** in the GoIP SIM settings if the modem stays detached.

Run these steps as root on the VPS in a maintenance window. The installer restarts the native services. The gateway and the SIM Bank must reconnect after that restart.

1. Record the installed commit and release directory. Check the current TLS certificate path. Wait for current SMS, USSD, calls, and SIM operations to finish before you start the upgrade.

   ```bash
   cd /srv/opengoip
   git status --short
   git rev-parse HEAD
   readlink -f /opt/opengoip/current
   systemctl is-active opengoip.target
   curl --noproxy '*' -fsS http://127.0.0.1:8080/ready
   awk '$1 == "ssl_certificate" {print $2}' /etc/nginx/conf.d/opengoip-ip-https.conf | sort -u
   ```

   Resolve local changes before you update the checkout. A certificate path under `/etc/opengoip/tls/` means the installation uses `--local-cert`. The default installer uses `/etc/letsencrypt/live/opengoip-ip/`.

2. Keep a private copy of `/etc/opengoip/platform.env` for recovery. It contains the database connection and wrapping keys. If `opengoip.target` is active, the installer creates and verifies a database backup before it stops the application workers. If the target is inactive, start PostgreSQL if necessary and make a backup before you run the installer.

   ```bash
   systemctl start postgresql.service
   backup_dir="/var/lib/opengoip/backups/manual-$(date -u +%Y%m%dT%H%M%S%NZ)"
   opengoip-admin postgres-backup create "$backup_dir" &&
   opengoip-admin postgres-backup verify "$backup_dir"
   ```

3. Get the current `main` branch from GitHub. If Git reports a conflict or a divergent branch, resolve it before you run the installer.

   ```bash
   cd /srv/opengoip &&
   git fetch origin main &&
   git merge --ff-only FETCH_HEAD &&
   git rev-parse --short HEAD
   ```

4. Run the installer with the existing certificate mode. If `platform.env` has no `GOIP_DEVICE_NETWORK`, specify [the device source networks](#device-source-networks) for any devices outside the OpenGoIP tunnel. The installer detects an existing OpenGoIP PPTP socket unit before it checks the list. Check the **Device connections** log for the source addresses of all gateways and SIM banks. Subsequent upgrades reuse the saved list.

   ```bash
   cd /srv/opengoip &&
   bash deploy/install-native.sh
   ```

   For an installation with a local certificate, use `bash deploy/install-native.sh --local-cert`. The default command uses Let's Encrypt.

   The installer keeps the existing database and wrapping keys and applies any pending migrations. Use the existing portal account. The installer supports `--restore` for an empty recovery database.

   On a routine upgrade, the installer keeps an active built-in PPTP server and its firewall service running if the VPN code, runtime files, units, server address and device networks match. Look for **Keep the active PPTP server** in the output. The installer still replaces the application workers. Allow time for the bank and gateways to register again. A restore or a VPN configuration change uses the full stop and start procedure. Account revocations still close affected access.

   Certificate setup and Nginx configuration validation run before the installer stops the application workers and switches the release. If certificate issuance fails, correct the ACME connectivity and run the installer again. A valid installed certificate allows an upgrade during an ACME outage.

   The installer compares the portal assets in the Python package with the checkout before it switches releases. It reads the HTTPS entry page and compares the script at the URL in that page with the checkout. The script file name includes part of its SHA-256 hash. The installer prints the script URL and the full hash. Reload any portal tabs that were open during the upgrade.

   If `GOIP_SOFTSIM_WRAPPING_KEY` is absent and the SoftSIM store is empty, the installer adds a key. Keep a new private copy of `/etc/opengoip/platform.env` after the upgrade. If the installer reports existing SoftSIM data with a missing key, restore the original SoftSIM key from the private configuration backup to use the existing profiles. [SoftSIM provisioning](SOFTSIM_LAB_EN.md#provision-a-laboratory-card)

   Schema 32 copies saved SoftSIM identifiers to inventory during migration. The copy requires the original SoftSIM key. Use **SIM bindings** to check the Remote SIM path for software cards. [GoIP gateway setup](SOFTSIM_LAB_EN.md#use-a-tested-goip-gateway)

   Schema 52 adds [Telegram SMS forwarding](INTEGRATIONS_EN.md#forward-all-incoming-sms-to-telegram). When no Telegram tokens or reply drafts exist, the installer adds a missing `GOIP_INTEGRATION_WRAPPING_KEY` to `/etc/opengoip/platform.env`. Back up this file privately. If the installer reports a missing key for existing data, restore the original key before using the integrations.

   Schema 55 adds [Telegram status and alerts](INTEGRATIONS_EN.md#mt-sms-status-and-offline-alerts). Existing connections keep their previous delivery settings. Enable options in **Integrations → Edit**. Check `systemctl is-active opengoip@telegram-forward.service`. Command polling only needs outbound HTTPS to `api.telegram.org`.

   Schema 62 adds a [Telegram queue failure indicator](INTEGRATIONS_EN.md#integration-history) to new incoming SMS. The upgrade keeps existing messages.

   Schema 72 adds the [USIM identity comparison](VOWIFI_EN.md#check-the-sim-identity-before-dns) to new VoWiFi runs. A failed line keeps its assignment. Use **Register** to start a new attempt.

   Schema 82 keeps the GoIP history and adds incoming VoWiFi calls. All enabled SMS forwarding chats and topics receive [incoming call alerts](INTEGRATIONS_EN.md#incoming-goip-call-alerts) for both sources.

5. Follow [Verify the installation](#verify-the-installation). In **Device connections**, check a new **Accepted** event for the selected gateway line and the selected SIM Bank slot. In **SIM bindings**, check **Remote SIM path** and **Cellular registration**.

   If **Device connections** reports `credential_unreadable`, check the original `GOIP_GATEWAY_WRAPPING_KEY` for the restored database. The SMS Server could not decrypt the saved credential. Keep the key and device password private.

   A pending physical assignment can start when the devices are connected and the slot reports the assigned card. After a GoIP reconnect following a completed T=0 exchange, the relay can reuse the current bank session and waits for a new A50 and valid ATR. If the APDU outcome is uncertain, the relay waits for a fresh bank session. Each eligible reconnect can start another exchange on the same assignment. For a closed physical exchange with an unknown outcome, **Retry** can save a new assignment of the same SIM and line. **Show history** includes the closed assignment.

If an upgrade fails, record the installer error and check the services and `/ready` before you make another change. For recovery from a migration that already committed, use the verified backup and matching application release with a separate empty database. [Recovery procedure](RUNBOOK_EN.md#restore-and-recover-a-migration)

## Verify the installation

Run the checks on the VPS. The first command reads only the detected IPv4 address from the native configuration.

```bash
server_ipv4=$(sed -n 's/^GOIP_SERVER_IPV4=//p' /etc/opengoip/platform.env)
curl --noproxy '*' -fsS "https://$server_ipv4/ready"
curl --noproxy '*' -fsS "https://$server_ipv4:8443/_goip/ready"
systemctl is-active opengoip.target opengoip@serve.service \
  opengoip@gateway-listen.service opengoip@remote-sim-listen.service \
  opengoip@provision-listen.service opengoip@telegram-forward.service
```

If the VPS uses a local certificate, add `--cacert /etc/opengoip/tls/fullchain.pem` to each `curl` command.

The portal returns `{"database":"ok","schema_version":82}` for the release with shared GoIP and VoWiFi call history. A later release can report a higher schema version. The RADMIN web broker returns `RADMIN ready`. Each service reports `active`.

If HTTPS returns `502`, check the local portal.

```bash
curl --noproxy '*' -fsS http://127.0.0.1:8080/ready
```

If the local portal reports the installed schema, run `nginx -t && systemctl restart nginx.service` and repeat the HTTPS checks. If a service fails, read its status and journal.

```bash
systemctl status opengoip.target 'opengoip@*.service' --no-pager
journalctl -u opengoip-migrate.service -u opengoip@serve.service \
  -u opengoip@gateway-listen.service -u opengoip@remote-sim-listen.service \
  -u opengoip@provision-listen.service -n 80 --no-pager
```

The service checks confirm that the portal and the listeners are ready. Use **Device connections** to verify each device registration. Verify the card exchange and cellular registration separately. [Bench evidence](stage_reports/15_RESULT_EN.md#smbt32-startup-atr-and-first-captured-sim-relay)

## Move an existing Compose installation to this installer

1. Stop writes to the source database. Use the current portal image and the [backup procedure](RUNBOOK_EN.md#create-a-postgresql-backup) to create and verify a backup bundle. Keep its `manifest.json`, `database.dump`, and the previous `data/ops/portal.env` private.
2. Stop the old portal and native listeners so that the host ports are available. Keep the old data volume available for recovery.
3. Run the installer with the verified backup and its wrapping keys.

   ```bash
   sudo bash deploy/install-native.sh \
     --device-network 192.0.2.10/32 \
     --restore /path/to/verified-backup \
     --keys-from /srv/opengoip/data/ops/portal.env
   ```

The restore requires an empty native database. It revokes old web sessions and provisioning URLs. Sign in again and reissue provisioning URLs as applicable. If the source used integrations, restore the provider secret references through the native environment and review them before you enable the channels.

## Read equipment details and inspect traffic

Open **Web interface** on the gateway or SIM Bank and sign in to the device. The portal saves the serial number, firmware, and model from supported **Status** pages. Select **Refresh** in the device list to see the reported values. **••• → Read device details** opens the specific identity page if you want to read it directly. These pages use the device's web credentials.

If you use Auto-provision, leave a new device's serial number empty to learn it from the first authorized profile download. Keep the Provision Server URL specific to that device. [Auto-provision setup](DEVICE_AUTO_PROVISION_EN.md)

In **GoIP lines**, administrators and operators can see the latest modem IMEI from an authenticated SMS Server keepalive or a Remote SIM A72 report. The device record shows the equipment serial number. The line record shows the modem IMEI.

Open the line to compare **Cellular registration**, **Remote SIM connection** and **Binding status**. All three can differ. The gateway can reach the server and read a SIM while it still reports GSM LOGOUT. A signal reading alone cannot confirm registration. The card shows these reports even when the profile lacks radio control. If **Remote SIM path** is waiting for a reset, check **APDU exchange**. **Earlier card exchange** groups events from before the latest reset or reconnection. See [Remote SIM recovery](REMOTE_SIM_REGISTRATION_EN.md#check-a-gst-line-after-reconnection).

The **GSM**, **RSSI**, and **Serving operator** columns use the latest authenticated SMS keepalive. The line details show GPRS attachment and Cell ID and LAC when the gateway includes them. **Last GSM report** shows when the server saved the report. The cellular status expires after 60 seconds. **Remote SIM** shows the state of the authenticated TCP connection or the freshness of the last UDP registration. **Binding status** shows the status of the requested SIM.

**Device connections** shows the source IP address, source port, Remote SIM command, and report length. Filter by **Remote SIM** and **Observed** to see the reset, peer type, SIM data, and gateway login or logout. The systemd journal shows listener messages. Run this command on the VPS.

The A73 report contains the SMS Client ID. Read the equipment serial number from **Status**.

The server uses TCP keepalive to detect a lost SIM Bank connection during a pause in slot reports.

```sh
journalctl -u opengoip@gateway-listen.service -u opengoip@remote-sim-listen.service --since '10 minutes ago' --no-pager
```

To inspect complete wire bytes, start a packet capture on the VPS as root. The filter below uses the service ports so that it includes both devices if their public source IP addresses change.

```sh
apt-get update && apt-get install -y tcpdump
umask 077
capture=$(mktemp /root/opengoip-devices.XXXXXX.pcap)
TZ=UTC date --iso-8601=seconds
printf 'Capture file %s\n' "$capture"
timeout --signal=INT 180s tcpdump -i any -nn -s 0 -U -w "$capture" \
  '(tcp port 1920 or tcp port 56012 or tcp port 56212 or udp port 44444 or udp port 56011 or udp port 56211)' || test "$?" -eq 124
tcpdump -nn -tt -q -r "$capture" > "${capture%.pcap}.headers.txt"
```

While the capture is running, use the SIM Bank web interface to check **Use External SIM Server** and **SIM Server** mode. Check the server address, TCP, and power for the selected slot. If the slot has no connection and is not in use, switch its power off and on from the device web interface. Record the time and slot number. Check for an **Accepted** event for that slot in **Device connections**. An assignment that is waiting for the slot starts automatically when the server sees the live slot and the assigned card.

Capture the same test at two points if the assigned slot is missing or the VPS retransmits card data without a TCP acknowledgment. Start the VPS capture first. Start the second capture on the SIM Bank's LAN, on the router's LAN interface or a switch mirror port. Use the interface that sees the bank's packets. Replace the example interface and address with the real values.

```sh
umask 077
bank_capture=$(mktemp /root/opengoip-bank-lan.XXXXXX.pcap)
date -u --iso-8601=seconds
timeout --signal=INT 180s tcpdump -i lan0 -nn -s 0 -U -w "$bank_capture" \
  'host 192.168.1.30 and (tcp port 56012 or tcp port 56212)' || test "$?" -eq 124
```

With both captures running, reconnect the selected slot if it is idle. Keep the card inserted and power the slot on. Compare the TCP connection and the A1 request and reply at both capture points. If the relay starts, also check the first A50 and the response from the bank. For a retransmission, compare the TCP sequence and acknowledgment numbers at both points.

Use `tcpdump -nn -XX -r "$capture"` on the VPS to see the bytes in each packet. To inspect a complete TCP stream, open the capture in Wireshark and use **Follow TCP Stream**. The TCP 56212 and RADMIN captures contain encrypted frames. Use **Device connections** for the Remote SIM command numbers. Keep the PCAP private. It can contain credentials, SMS text, and SIM data. Share the headers file and relevant portal events.

Use the signed-in device web interface to get the firmware fields. Open its **Status** page, then use the browser's **Network** panel to view the response. The GoIP firmware uses `/default/en_US/status.xml?type=base` for `sn`, `version`, and `model`. Its `type=gsm` response gives the line's SIM state, cellular registration, serving operator, IMSI, and ICCID. The SMBT32 uses `/default/en_US/status.html` for equipment identity and `/default/en_US/sim_status.xml` for slot status. Export only the fields required for the investigation.
