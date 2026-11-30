# Install OpenGoIP on a VPS

Use Ubuntu or Debian with systemd, Python 3.12 or later, and PostgreSQL 15 or later. The default Internet interface must have the public IPv4 address. The installer detects that address and uses it for HTTPS, the native listeners, and Auto-provision. Open the portal by its IPv4 address.

For an existing VPS with systemd services, follow [Upgrade a native installation](#upgrade-a-native-installation). If the VPS still runs the Compose installation, follow [Move an existing Compose installation](#move-an-existing-compose-installation-to-this-installer).

## Install on a new VPS

Run these steps as root on the VPS. Use an unused directory at `/srv/opengoip`.

1. Install Git and get the application from GitHub.

   ```bash
   apt-get update &&
   apt-get install -y git &&
   git clone --branch main --single-branch --filter=blob:none --sparse \
     https://github.com/lparakhin/OpenGoIP.git /srv/opengoip &&
   cd /srv/opengoip &&
   git sparse-checkout set deploy goipcontrol goipcore portal
   ```

2. Allow the required ports in the VPS provider firewall if it is enabled. Use the [port table](#ports-and-certificates).

3. Run the installer from the checkout.

   ```bash
   cd /srv/opengoip &&
   bash deploy/install-native.sh
   ```

4. Create the administrator in the new database. Enter the password at the prompt.

   ```bash
   opengoip-admin init-admin admin
   ```

5. Follow [Verify the installation](#verify-the-installation). Open the HTTPS URL from the installer and sign in.

The installer sets up PostgreSQL, systemd services, and Nginx directly on the VPS. The portal listens on loopback. Devices connect to the native sockets on the public IPv4 interface. The installer starts the services at boot.

## Ports and certificates

The installer adds the required allow rules to the host firewall. It supports firewalld, UFW, and nftables input chains. Allow the same destination ports in the VPS provider firewall if that firewall is enabled. The provider operates that firewall outside the VPS.

| Service | Protocol | Port |
|---|---|---|
| HTTP redirect and ACME | TCP | 80 |
| HTTPS portal | TCP | 443 |
| HTTPS device web interface | TCP | 8443 |
| RADMIN registration | TCP | 1920 |
| Auto-provision | TCP | 3977 |
| SMS Server | UDP | 44444 |
| Remote SIM | UDP | 56011 |
| Remote SIM | TCP | 56012 |
| Remote SIM with RC4 | UDP | 56211 |
| Remote SIM with RC4 | TCP | 56212 |

The default installation requests and renews a short-lived Let's Encrypt IPv4 certificate. The ACME service must reach TCP 80 from the Internet. For an isolated bench, run `sudo bash deploy/install-native.sh --local-cert` and trust the local certificate at `/etc/opengoip/tls/fullchain.pem`.

The native firmware protocols have their own security properties. The legacy SMS password and the Auto-provision response travel in plaintext. The portal passwords, setup, and connection log use HTTPS.

## Add equipment and check its connection

1. Open **GoIP gateways** or **SIM Bank** and select **Add gateway** or **Add SIM Bank**.
2. Enter the RADMIN ID and key for a gateway, or the Remote SIM base ID and password for a SIMbank. Open **Inventory options** to change the physical count. Enable **SMS Server** or **Remote SIM** if the device uses those services. Enter the SMS Client ID and password for each enabled line.
3. For manual setup, copy the server address from **Device setup** and use it in the firmware. Match the ID, credential, and protocol for each service. To let the device download its configuration, select **Auto-provision**, enter the serial number, and use **Copy Provision Server URL**.
4. Open **Device connections**. Filter by device, service, or result. The log shows the source IPv4 address and port seen by the listener. For devices behind NAT, these are the public endpoint values. A Remote SIM rejection can also show its cause, reported wire ID, and message number. Use **All devices** to see these attempts.

The listener groups repeated events by minute. Registration rejects are sampled. The log contains connection metadata and omits packet contents, credentials, SMS text, and provisioning tokens. A daily timer removes events older than seven days.

## Open the device web interface

1. In the device firmware, enable **Remote Control**. Set the OpenGoIP IPv4 address and TCP port 1920. Use the RADMIN ID and key from **Device setup**.
2. In **Device connections**, check that the listener accepted RADMIN registration.
3. In **GoIP gateways** or **SIM Bank**, select **Web interface**. For an existing request, select **Open** in **Remote access**. Allow the portal to open a tab.
4. If the firmware prompts for a user name and password, enter the credentials for its web interface.

The browser connects to the same OpenGoIP IP address on HTTPS port 8443. The device sends its own pages over the RADMIN connection. HTML, links, images, styles, and standard forms are available. The browser blocks firmware JavaScript. Controls that require JavaScript are unavailable.

The session lasts up to five minutes. Use **Close session** in **Remote access** to end it sooner. If the tab shows that it cannot reach the device, check the RADMIN registration log and try **Open** again.

## Discover cards from an SMBT32

Configure the bank for the external SIM Server and register it over Remote SIM. Open **SIM cards** after the bank reports an ICCID or IMSI. The portal creates the card record and shows its slot. It adds the second identifier when the bank reports it. If the bank reports a removal or power-down, the portal clears the automatically discovered card's slot and keeps its history. Check live registration in **Device connections**. [Remote SIM settings](REMOTE_SIM_REGISTRATION_EN.md)

You can also request a read through RADMIN.

1. In **SIM Bank**, find the bank and select **Read SIM cards**. The action also appears in **SIM Bank slots** when the list shows one bank.
2. If the device prompts for credentials, sign in with its web credentials. Wait for the tab to show how many slots are present, empty, or unknown.
3. Return to **SIM Bank slots** and select **Refresh**. The table shows card presence, power, and the reading time. Administrators and operators also see ICCID and IMSI when the firmware reports them.

The action reads the firmware status report through RADMIN. A slot with power off has unknown presence. The report adds a card to inventory if it supplies an ICCID or IMSI.

## Assign a card from an SMBT32

1. In **SIM bindings**, remove the previous assignment if it has **Remove**. Use **Release** if the previous assignment reached the SIM worker.
2. Open **Device setup** for the GoIP and for the bank. In **Remote SIM**, select **TCP with RC4 · 56212**. Keep the base ID and SIM password for each device. Set an **Encryption Key** for each device.
3. In the GoIP firmware, open **Preferences → Remote SIM**. Use the VPS address, the gateway's existing base ID and SIM password, **TCP**, the same **Encryption Key** as for this gateway in OpenGoIP, and **Long Command**.
4. In the bank firmware, open **Configurations → SIM Bank Setting**. Set **Operation Mode** to **Use External SIM Server** and **SIM Data Communications with** to **SIM Server**. In the client section, use the VPS address, the bank's base ID and SIM password, and **TCP**. Fill in the **Encryption Key** shown below the client settings. Use the same value as for this bank in OpenGoIP. For both devices, enter the address without a port. The firmware selects 56212 when the key is set.
5. Wait for **Accepted** under **Remote SIM** for the required gateway line and bank slot. Verify the card's ICCID or IMSI in **SIM cards**.
6. For each device, open **Hardware profile → Admit Remote SIM**. Enter the actual model and firmware. Read them with **Read device details** or on the original device status page. This profile enables a bench test on the selected firmware.
7. Select **SIM bindings → Assign SIM**. Select the card and the gateway line. The operation restarts the selected modem.
8. Open the binding details and check **Remote SIM path**. The status shows the reset, the first card data, and confirmation from a gateway report. **Cellular registration** is a separate field. If the path closes before confirmation, use **Release** before assigning the card again. After a confirmed assignment reconnects, the server waits for a new reset request.

TCP 56012 supports registration and known status reports. TCP 56212 supplies the length field for card data. [Remote SIM protocol](REMOTE_SIM_REGISTRATION_EN.md)

## Admit SMS and USSD

Authenticated incoming UTF-8 SMS appear in **SMS → Inbox** after the gateway registers on the SMS Server. The receiver saves a message before it acknowledges the packet. A repeated packet receives an ACK without a duplicate inbox item.

For outgoing SMS or USSD, use **Hardware profile** in the device card. Assign a profile that matches the installed model and firmware. Add a profile only after that firmware passes the hardware tests for the selected operations. The `native-sms-utf8` profile supports the native single-segment SMS exchange and one-shot USSD. The SMS delivery state remains unknown until verified delivery evidence is available.

Use **Outbox** for requests and submission results. Open a USSD record for its command, worker state, and persisted response. Use **Calls** for controlled activity schedules, observed phases, and outcomes. At this release, call execution uses the laboratory adapter.

## Upgrade a native installation

Run these steps as root in the existing checkout. Use the same certificate mode as the current installation.

1. Get the current `main` branch from GitHub. If Git reports a conflict or a divergent branch, review its message before you run the installer.

   ```bash
   cd /srv/opengoip &&
   git fetch origin main &&
   git merge --ff-only FETCH_HEAD &&
   git rev-parse --short HEAD
   ```

2. Run the installer.

   ```bash
   cd /srv/opengoip &&
   bash deploy/install-native.sh
   ```

   For an installation with a local certificate, use `bash deploy/install-native.sh --local-cert`. The default command uses Let's Encrypt.

   If the native target is active, the installer creates and verifies a backup in `/var/lib/opengoip/backups/` before it stops the services. The installer keeps the existing database and wrapping keys and applies the new migrations. Use your existing portal account after the upgrade.

3. Follow [Verify the installation](#verify-the-installation). Refresh the portal and open **SIM bindings**. For an assignment that did not reach adapter dispatch, use **Edit**, **Retry**, or **Remove**. **Show history** includes removed assignments. **Read device details** reads the model, serial number, and firmware through RADMIN.

## Verify the installation

Run the checks on the VPS. The first command reads only the detected IPv4 address from the native configuration.

```bash
server_ipv4=$(sed -n 's/^GOIP_SERVER_IPV4=//p' /etc/opengoip/platform.env)
curl --noproxy '*' -fsS "https://$server_ipv4/ready"
curl --noproxy '*' -fsS "https://$server_ipv4:8443/_goip/ready"
systemctl is-active opengoip.target opengoip@serve.service \
  opengoip@gateway-listen.service opengoip@remote-sim-listen.service \
  opengoip@provision-listen.service
```

If the VPS uses a local certificate, add `--cacert /etc/opengoip/tls/fullchain.pem` to each `curl` command.

The portal returns `{"database":"ok","schema_version":28}` for the release that adds the native SIM path. A later release can report a higher schema version. The RADMIN web broker returns `RADMIN ready`. Each service reports `active`.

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

The service checks confirm that the portal and the listeners are ready. For a device, verify each registration in **Device connections**. The native TCP data path between the SIM Bank and the gateway is pending.

## Move an existing Compose installation to this installer

1. Stop writes to the source database. Use the current portal image and the [backup procedure](RUNBOOK_EN.md#create-a-postgresql-backup) to create and verify a backup bundle. Keep its `manifest.json`, `database.dump`, and the previous `data/ops/portal.env` private.
2. Stop the old portal and native listeners so that the host ports are available. Keep the old data volume available for recovery.
3. Run the installer with the verified backup and its wrapping keys.

   ```bash
   sudo bash deploy/install-native.sh \
     --restore /path/to/verified-backup \
     --keys-from /srv/opengoip/data/ops/portal.env
   ```

The restore requires an empty native database. It revokes old web sessions and provisioning URLs. Sign in again and reissue provisioning URLs as applicable. If the source used integrations, restore the provider secret references through the native environment and review them before you enable the channels.

## Read equipment details and inspect traffic

Use **Read device details** on the gateway or SIM Bank. The RADMIN web session reads the device status page. Sign in with the equipment's web credentials if the device asks for them. Then refresh the device list. The equipment report shows the serial number, firmware, and model that the device supplied.

**Device connections** shows the source IP address, source port, Remote SIM command, and report length. Filter by **Remote SIM** and **Observed** to see the reset, peer type, SIM data, and gateway login or logout. The systemd journal shows listener messages. Run this command on the VPS.

```sh
journalctl -u opengoip@gateway-listen.service -u opengoip@remote-sim-listen.service --since '10 minutes ago' --no-pager
```

To inspect complete wire bytes, start a short packet capture on the VPS as root. Replace the two example addresses with the current source IP addresses from **Device connections**. Use the public network interface shown by `ip -br -4 addr`. Run one **Assign SIM** operation after tcpdump starts. Record the test time and selected line and slot.

```sh
apt-get update && apt-get install -y tcpdump
umask 077
capture=$(mktemp /root/opengoip-devices.XXXXXX.pcap)
gateway=192.0.2.10
bank=192.0.2.20
TZ=Europe/Moscow date --iso-8601=seconds
printf 'Capture file %s\n' "$capture"
timeout --signal=INT 90s tcpdump -i eth0 -nn -s 0 -U -c 1500 -w - \
  "(host $gateway or host $bank) and (tcp port 1920 or tcp port 56012 or tcp port 56212 or udp port 44444 or udp port 56011 or udp port 56211)" > "$capture" || test "$?" -eq 124
tcpdump -nn -tt -q -r "$capture" > "${capture%.pcap}.headers.txt"
```

Use `tcpdump -nn -XX -r "$capture"` on the VPS to see the bytes in each packet. To inspect a complete TCP stream, open the capture in Wireshark and use **Follow TCP Stream**. The TCP 56212 and RADMIN captures contain encrypted frames. Use **Device connections** for the Remote SIM command numbers. Keep the PCAP private. It can contain credentials, SMS text, and SIM data. Share the headers file and relevant portal events.

Use the signed-in device web interface to get the firmware fields. Open its **Status** page, then use the browser's **Network** panel to view the response. The GoIP firmware uses `/default/en_US/status.xml?type=base` for `sn`, `version`, and `model`. Its `type=gsm` response gives the line's SIM state, cellular registration, serving operator, IMSI, and ICCID. The SMBT32 uses `/default/en_US/status.html` for equipment identity and `/default/en_US/sim_status.xml` for slot status. Export only the fields required for the investigation.
