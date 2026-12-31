# OpenGoIP

Manage GoIP gateways, SIM banks and VoWiFi lines from one web portal. Trace a SIM from its slot or reader to the line and serving network. Check registration, roaming and packet data, then open the same line to investigate a problem.

[Install on a VPS](#install-on-a-vps) · [Upgrade](#upgrade-an-existing-server) · [Connect a device](#connect-your-first-line) · [Use the API](#connect-an-application) · [Develop locally](#develop-locally)

## What you can do

| Task | Where to start |
| --- | --- |
| Connect a gateway or SIM bank, provision lines and check device health | [Device setup](docs/DEVICE_AUTO_PROVISION_EN.md) · [Resource monitoring](docs/NATIVE_DEPLOYMENT_EN.md#monitor-gateway-resources) |
| Assign a SIM to a line and check which card the gateway sees | [SIM Bank](docs/SIMBANK_LAB_EN.md) · [PC/SC reader](docs/EXTERNAL_DEVELOPER_API_EN.md#check-the-gateway-before-binding) · [SoftSIM](docs/SOFTSIM_LAB_EN.md) |
| Check the serving network, select an operator and manage packet data | [Gateway and modem reference](docs/GS_AND_MODEM_AT_REFERENCE_EN.md) |
| Send SMS, check delivery reports, run USSD sessions and configure alerts | [SMS and USSD](docs/SMS_USSD_LAB_EN.md) · [Integrations](docs/INTEGRATIONS_EN.md) |
| Register a VoWiFi line, inspect binary SMS and retrieve MMS attachments | [VoWiFi](docs/VOWIFI_EN.md) · [IMS packets and MMS](docs/VOWIFI_EN.md#inspect-ims-packets-and-retrieve-mms) |
| Answer incoming GSM calls with a voice menu, DTMF and recording rules | [Inbound voice](docs/INBOUND_VOICE_EN.md) · [SIP setup](docs/VOICE_PROVISION_EN.md) |

Support depends on the gateway firmware, modem and operator. Check the [implementation status](docs/IMPLEMENTATION_STATUS_EN.md) and [firmware inventory](FW/README.md) before you change a live device.

## Install on a VPS

Use a Debian or Ubuntu host with systemd, a public IPv4 address, Python 3.12+ and PostgreSQL 15+. The native installer configures PostgreSQL, Nginx, HTTPS, the firewall and system services. Review the [port and certificate requirements](docs/NATIVE_DEPLOYMENT_EN.md#ports-and-certificates) first.

Run as root on a new host with an unused `/srv/opengoip` directory. This checkout skips the research archives.

```bash
apt-get update && apt-get install -y git
git clone --branch main --single-branch --filter=blob:none --sparse \
  https://github.com/lparakhin/OpenGoIP.git /srv/opengoip
cd /srv/opengoip && git sparse-checkout set deploy goipcontrol goipcore portal FW
```

For direct device connections, replace `192.0.2.10/32` with the public source address of your equipment. For a tunnel, follow the [device network guide](docs/NATIVE_DEPLOYMENT_EN.md#device-source-networks).

```bash
bash deploy/install-native.sh --device-network 192.0.2.10/32
opengoip-admin init-admin admin
```

Enter a password when prompted. Open the HTTPS address printed by the installer and [verify the services](docs/NATIVE_DEPLOYMENT_EN.md#verify-the-installation).

## Upgrade an existing server

Schedule a maintenance window. The installer restarts services and devices reconnect. Check your [database backup](docs/RUNBOOK_EN.md#create-a-postgresql-backup) and keep a private copy of `/etc/opengoip/platform.env` with the matching keys.

Run this command as root for a native installation with **PPTP and voice** enabled.

```bash
cd /srv/opengoip && git pull --ff-only origin main && bash deploy/install-native.sh --with-pptp --with-voice
```

For a server without voice, omit `--with-voice`. For a server without either service, omit both flags. Keep `--local-cert` if you use a local certificate. Follow the [upgrade procedure](docs/NATIVE_DEPLOYMENT_EN.md#upgrade-a-native-installation) for other configurations.

## Connect your first line

1. Add the gateway in **GoIP gateways**. Open **Device setup** and [configure Auto-provision](docs/DEVICE_AUTO_PROVISION_EN.md#save-the-device-settings). Check the device report and the detected line count.
2. Connect a SIM source. In **SIM bindings**, assign one available SIM to one line.
3. In **GoIP lines**, check the binding and cellular registration separately. A confirmed binding tells you which SIM the gateway sees. The network can still reject registration.
4. Open [**Summary**](docs/NOC_SUMMARY_EN.md) and follow the route from the SIM to the operator. Check the report time, PLMN and roaming indicator before you enable automatic data use.

## Connect an application

Use the [HTTPS API guide](docs/EXTERNAL_DEVELOPER_API_EN.md) and [OpenAPI contract for external clients](docs/openapi-external.json). Issue a Bearer token with only the required scopes and groups. Verify access with `GET /api/v1/token` before you submit a job.

For a USB reader, run the [PC/SC client](goipcore/pcsc_https_client.py) on the PC that owns the card. The client connects to the server over HTTPS. The [mTLS agent](docs/PCSC_AGENT_LAB_EN.md) uses a separate connection.

## Develop locally

Use a full checkout for development. Follow the [PostgreSQL guide](docs/POSTGRESQL_DEVELOPMENT_EN.md) to start the FastAPI portal and an isolated database. For a quick look at the smaller SQLite prototype, run `python3 server.py --init-admin admin` and then `python3 server.py`. Open <http://127.0.0.1:8080>.

Run the offline checks from the repository root with Python 3.12+ and Node.js 24.15+ in the 24.x series.

```bash
npm ci
python3 tools/check_dev.py
npm run check:portal
npm run test:ui
python3 tools/repository_checks.py --verify-manifest
```

See the [contributor guide](START_HERE.md), [development rules](AGENTS.md), [research index](research/INDEX_EN.md) and [third-party notices](THIRD_PARTY_NOTICES.md). Treat vendor software in `research/` as reference material. Offline checks cannot establish compatibility with a specific card, gateway or carrier.
