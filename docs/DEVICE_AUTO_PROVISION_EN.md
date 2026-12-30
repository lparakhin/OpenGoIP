# Set up GoIP devices with Auto-provision

Open **Add gateway** or **Add SIM Bank**. One save creates the inventory entry and the credentials for the selected services. For a device in inventory, select **Device setup** in its row. Select **Remote SIM**, **SMS Server**, or **RADMIN** to edit the credentials and check the last accepted registration. **SMS Server** appears on gateways. Use **Web login** on a gateway to [detect the physical lines](NATIVE_DEPLOYMENT_EN.md#detect-physical-gateway-lines). Open **Device & Auto-provision** to edit the serial number and firmware profile. Check that the profile supports the detected line count before you publish it.

## Automatic gateway settings

In **Device setup → Device & Auto-provision**, enable **Auto-provision**. For a new gateway
profile the portal selects **Set up Long Command and SMS Server on all lines**. Save the profile
and configure its URL on the gateway. The gateway must download and apply the file.
For a profile published before schema 131, select this option once and save. An upgrade
or a status report alone does not add services to an existing URL.

- The server keeps existing Remote SIM credentials and uses Long Command (`SIMPIPE="2"`).
  If there is no account, it creates a numeric base ID and a random password for TCP.
  A change from Short Command invalidates the previous Remote SIM sessions.
  Schedule this change when the lines are idle. To keep Short Command, clear the option
  and select the required services yourself.
- The server sets `L<n>_SMS_SENDER="1"`, the platform address and UDP port 44444 on each
  physical line. It keeps existing client IDs and passwords. Missing lines get a separate
  random password each. The server uses the Remote SIM channel number for each new SMS ID
  if all required IDs are free. Otherwise it uses a free series with two-digit line numbers.
  You can supply custom credentials when you add a gateway.
- The profile and all included accounts must have the same source address restriction.
  A conflict cancels the entire save. Check the service settings before you try again.
  Repeated downloads do not change credentials. Revocation blocks an incomplete profile.
  To create a replacement account, save the automatic settings again.
- If a complete status report adds physical lines to a managed gateway, the server adds
  accounts for those lines. It does not restore credentials revoked on an existing line.
  Check the template after a line count change. Use a matching template before the next download.
- RADMIN remains a separate choice. SIM banks have no gateway line settings.
  No test SMS, AT command or binding request is sent when you save the profile.

Protect the device network. The firmware downloads the credentials over HTTP. The native SMS Server
protocol also sends credentials in clear text. Keep the URL and configuration file private.

Check **Last profile response**. Then read the gateway settings and check **Device connections**
for accepted Remote SIM and SMS Server registrations. A profile download does not confirm
that the device applied the file. An SMS Server registration does not verify a card.

### Administrator API

Use the portal administrator session over HTTPS, the `X-CSRF-Token` header and a new `Idempotency-Key`.
To publish the detected template, send `PATCH /api/v1/devices/{id}/setup` after a complete status report.
This example uses the saved serial and no direct source restriction. Set `source_ip` to the matching
IPv4 address if you restrict direct connections.

```json
{
  "serial": "",
  "provision": {
    "profile": "auto",
    "refresh_seconds": 600,
    "source_ip": null,
    "gateway_defaults": true,
    "services": []
  }
}
```

Add `"radmin"` to `services` to include a saved RADMIN account. A combined creation request
can use `setup.provision.gateway_defaults` with `setup.sim` and `setup.sms` set to `null`.
Use `GET /api/v1/devices/{id}/setup` to check `setup.gateway_defaults` and the selected services.
If an earlier client omits the option, the server keeps the saved mode. The initial API mode
without the field is manual. External Bearer tokens cannot publish a configuration or read its URL.

## Automatic SIP settings

Install the [inbound voice service](INBOUND_VOICE_EN.md#enable-the-listener)
and assign a PPTP account to the gateway. Save the previous calling settings.
**Set up SIP over PPTP on all lines** replaces the SIP contacts, shared NAT
and media settings. The portal selects it for new gateway profiles when voice
is installed. Select it once for a previously published profile. In an API
request use `provision.sip`. If you omit this field, the server keeps the
previous selection. It defaults to false on creation through the API.

Use the private **Provision Server URL** from the portal. The listener includes
SIP credentials only for the assigned tunnel address. A permitted public request
can still receive the other selected services. A SIP-only profile returns
HTTP 404 outside the assigned tunnel. A SIM bank cannot select SIP.

Each new modem registers with incoming GSM calls off. This can also stop
native incoming call reports. To receive calls, enable each required line and
let the gateway download the profile. See [line settings](INBOUND_VOICE_EN.md#automatic-sip-setup-from-the-portal)
and the [firmware mapping](VOICE_PROVISION_EN.md).

## Automatic selection from device status

The server selects a template when it receives a complete status report from an enabled device.
Use the normal RADMIN and web login settings. A scheduled status read or an authenticated status
page through Remote Web supplies the report. An inbound connection or a serial number alone
does not identify the firmware. After migration 129, wait for the next complete report.

| Device status | Physical layout | Detected template |
| --- | --- | --- |
| Supported GHSFVT 68 series | 1 line | `goip1-ghsfvt` |
| Supported GST1610 70 series | 4, 8, 16 or 32 lines in the report | `goip-gst` |
| GS-4.01-102 | 1, 4 or 8 lines in the report | `goip-gs` |
| Supported SMBT32 1.01-4-10 | 32 slots | `smbt32` |

The [identity reader](../goipcontrol/device_identity.py) lists the supported versions.
Check **Hardware profile** or **Device setup → Device & Auto-provision**. The server saves
the template without changing passwords, opening a download URL or enabling services.
For a new download, leave **Firmware profile** on **Automatic**. Select the required services
and save. The portal sends `profile: "auto"` in the provisioning settings.
The listener checks the current template on every request. It returns HTTP 404 if a report
contradicts the device identity. A matching complete report can restore the same URL.
A manual firmware template remains selected until you change it.

For a PC reader, see the [automatic binding test](EXTERNAL_DEVELOPER_API_EN.md#check-the-gateway-before-binding).
GHSFVT OGIP008 and GST1610 70-19 OGIP008 or OGIP009 can use the test. Use the
[automatic gateway settings](#automatic-gateway-settings) for Long Command and SMS Server.
Leave the hardware profile on **Automatic**.
The server checks the first HTTPS reader binding and saves the result after a matching gateway report.
The firmware template alone cannot confirm a card exchange. A SIM bank does not need this test.

## Start the listeners

Use the native installer to start the firmware listeners. The installer finds the public IPv4 address, binds the listeners to that address, and opens the host firewall ports. Keep the gateway wrapping key in the protected platform environment. Devices can connect from sites with outbound NAT and changing public addresses. [VPS installation](NATIVE_DEPLOYMENT_EN.md)

Auto-provision checks the URL token and any source address restriction. If the device has a saved serial number, the request must contain that number. If the serial number is empty, the server saves the serial from the first authorized download. The firmware uses HTTP for the download. Treat the Provision Server URL as a password.

To change a saved source restriction, open the service in **Device setup** and expand **Source address restriction**. For **SMS Server**, first select the physical line. Clear the address to accept a changing source IPv4 address, then select **Save credentials**.

## Save the device settings

1. Enter the ID and password from the device. A new gateway has RADMIN selected. A new SIMbank has Remote SIM selected. Open **Inventory options** to change the line or slot count.
2. For automatic setup, select **Auto-provision** and keep the [gateway settings](#automatic-gateway-settings) selected. For manual setup, select the services that this device uses. For **SMS Server** on a multiport gateway, use **Generate SMS Client IDs**. Enter the SMS base ID and one SMS password. Check the two-digit line numbers in the preview. Clear this option to enter separate IDs and passwords. For Remote SIM, enter the numeric base ID and SIM password. On the creation form, open **Remote SIM options** to set the optional Encryption Key or Short Command format. Select TCP or UDP on the equipment.
3. To publish a profile for an existing device, open **Device setup → Device & Auto-provision**. Enable **Auto-provision** and select the saved services to include. Use the same source address restriction as those services. Enter the exact device serial number or leave the field empty to learn it from the first authorized download. Select the firmware profile. Set the refresh interval in seconds. Use `0` to turn off scheduled refresh.
4. The RADMIN, SMS Server and Remote SIM settings use the platform IPv4 address. For a profile with SIP, use the private Provision Server URL through the gateway VPN.
5. Select **Save device settings**. If you enabled Auto-provision, use **Copy Provision Server URL** and keep the final `?` in the URL.

| Firmware profile | Inventory |
|---|---|
| GoIP-1 · GHSFVT | One line |
| GoIP · GST multiline | 2 to 32 lines |
| GoIP · GS | 1 to 8 lines |
| SMBT32 · external SIM Server | 32 slots |

A Remote SIM profile needs a value for `SMB_NET_TYPE`. The server uses the most recent registration for that device. Before the first registration, the portal uses TCP unless the setup API supplied a different initial transport. This setting does not restrict the listener.

RADMIN, SMS Server and Remote SIM share one platform address. Each device has one Remote SIM base ID. SIP uses the private PPTP address. To use separate addresses or a different firmware mapping, configure the services in the device. The GST profile selects the single-server Remote SIM setting by clearing `SMB_SVR1`. Use letters, digits, or `-_.@+!%:,=/` in the values that the firmware file carries. Each SMS ID and password can have up to 64 characters.

## Give the device its first URL

1. In the device web interface, enable **Auto-provision** and paste the URL into **Provision Server**. Use the firmware default URL pattern. To use DHCP, keep the Provision Server field empty and give the device's DHCP reservation the same URL in option 166.
2. Save the device settings and restart the device during a maintenance period. The firmware appends its serial number and `.cfg`. GST also adds `&type=5vt` on startup.
3. In **Device setup**, check **Last profile response** and the device serial number. Read back the downloaded settings in the device. Then check **Last accepted registration** for each service. A response from the server gives download evidence. The device read-back gives evidence that the firmware applied the settings.

The device can download its current profile on subsequent requests. A mask marks each saved password. An administrator can select the eye icon to show one password over HTTPS. You can edit the masked or visible value. Save the change on the device too if it does not download the profile. Leave the field empty to keep its value. Use **Revoke credentials** in the applicable service tab to remove saved credentials. Use **Delete** in the device list to remove a device and its credentials. If other records use the device, **Disable** stops registration and preserves those records.

The server keeps the access token while Auto-provision is enabled for the same address, serial number, and firmware profile. To revoke the URL, clear **Auto-provision** and save. To issue a new URL, enable it again and update the device. After a database restore, enable Auto-provision again to issue a new URL. The URL grants access to the configuration from an admitted IPv4 address. Treat it as a credential.

For the first test on each firmware build, use a device on an isolated bench. Verify the settings after startup, refresh, and restart. Check SMS and RADMIN independently before changing the device's SIM routing. The Auto-provision profile covers connection settings. The listener records registration. SIM binding and card relay, SMS and USSD dispatch, and the RADMIN web tunnel have separate acceptance checks.

## Firmware evidence

The firmware starts Auto-provision with `AUTOCFG=1`. In the reviewed builds, `AUTOCFG_URL_PATTERN` expands to the server URL plus `${SN}.cfg`. The scripts fetch the file with `wget`, load it with `setsyscfg -f`, and save it with `syscfgctl save`. The refresh scripts can save settings before a service applies them. The HTTP listener accepts the standard request and the GST startup suffix. This listener uses the plain firmware file format. Set any firmware-specific configuration encryption mode to its plain-file setting for this listener. [GoIP-1 defaults](../research/firmware_analysis/extracted/goip1_root/usr/etc/syscfg.default#L20-L24) · [GST startup](../research/firmware_analysis/extracted/gst_base/etc/init.d/autocfg.start#L19-L31) · [GST refresh](../research/firmware_analysis/extracted/gst_base/etc/init.d/autocfg.refresh#L65-L76) · [GS startup](../research/firmware_analysis/extracted/gs_app/etc/rc.d/init.d/autocfg.start#L19-L31) · [SMBT32 startup](../research/firmware_analysis/extracted/smb_base_lzma/etc/init.d/autocfg.start#L19-L31)

The gateway firmware reads `L<n>_SMS_*` for each physical line. The profile also sets the device-level `RADMIN_*` and `SMB_*` fields. The SMBT32 profile sets `SMB_MODE="cli"` for the external SIM server and uses the bank's own ID and password. Scheduler used separate credentials for the module and bank roles. [GST SMS settings](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/line4_sms_settings.html#L1-L8) · [GoIP-1 SMS settings](../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/include/line1_sms_settings.html#L1-L8) · [RADMIN settings](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/ata_remote_setting.html#L1-L18) · [GS Remote SIM settings](../research/firmware_analysis/extracted/gs_app/share/httpd/default/en_US/include/preference.html#L36-L47) · [SMBT32 mode](../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/include/smb_setting.html#L1-L10) · [Original Scheduler](../research/server_analysis/GoIP_Reverse_Analysis/reference_php/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__sqlsend.php#L36-L48)
