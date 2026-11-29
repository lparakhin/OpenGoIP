# Set up GoIP devices with Auto-provision

Open **Add gateway** or **Add SIM Bank**. One save creates the inventory entry and the credentials for the selected services. For a device in inventory, open **Device setup** in its details. This form shows the time of the last accepted registration for each service.

## Start the listeners

Use PostgreSQL schema 20. Keep one `GOIP_GATEWAY_WRAPPING_KEY` in the protected portal environment file. See [Gateway registration](GATEWAY_REGISTRATION_EN.md) for the key procedure. Devices initiate connections to the VPS from different sites, including sites with outbound NAT and changing public addresses.

Set `GOIP_DEVICE_BIND_IP` to the IPv4 address assigned to the VPS interface that receives device traffic. Replace the example address in the command below. If the provider maps the public address to an internal address, bind to that internal address and use the public address on the device or in the Auto-provision profile. Use `GOIP_DEVICE_NETWORK=0.0.0.0/0` to accept traffic from any IPv4 address. This is the default for these Compose files. If you previously set an allowlist, change that value and recreate the listeners. To restrict listener access to fixed addresses or networks, enter their IPv4 addresses or CIDR networks separated by commas.

```bash
cd /srv/opengoip
export GOIP_DEVICE_BIND_IP=192.0.2.10
export GOIP_DEVICE_NETWORK=0.0.0.0/0
docker compose -p opengoip -f compose.postgres.yaml build portal
docker compose -p opengoip -f compose.postgres.yaml \
  -f deploy/gateway-registration.compose.yaml \
  -f deploy/remote-sim-registration.compose.yaml \
  -f deploy/auto-provision.compose.yaml \
  up -d --no-build --wait --wait-timeout 120 portal gateway-registration remote-sim-registration auto-provision
```

Allow TCP ports 3977 and 1920, UDP port 44444, and the Remote SIM ports in use at the VPS or provider firewall. For devices with changing addresses, let those ports receive traffic from any required source. Use distinct device IDs and configuration URLs. The registration listeners check device credentials. Auto-provision checks the serial number and URL token. Native SMS sends the password in plaintext. Auto-provision sends the URL and configuration in plaintext over HTTP. Use an encrypted network path when transport confidentiality is required. [Remote SIM ports](REMOTE_SIM_REGISTRATION_EN.md#start-the-registration-service)

The upgrade keeps saved source restrictions. To remove a restriction, open **Source address restriction** in **Device setup**, clear the address, and save. If a device uses individual registration settings, clear the address for each service in its registration form.

## Save the device settings

1. Enter the ID and password from the device. A new gateway has RADMIN selected. A new SIMbank has Remote SIM selected. Open **Inventory options** to change the line or slot count.
2. Select any other services that this device uses. For SMS Server, enter the SMS Client ID and password for each line. For Remote SIM, enter the numeric base ID and SIM password. Open **Remote SIM options** if the device uses a transport other than plain TCP or uses Short Command format.
3. To publish a profile, select **Auto-provision**. Enter the exact device serial number and select the firmware profile. Set the refresh interval in seconds. Use `0` to turn off scheduled refresh.
4. The profile uses the IPv4 address from the portal URL by default. To use a different address or to publish from a portal with a domain name, open **Auto-provision address override** and enter the public IPv4 address. Manual registration requires the server address only on the device.
5. Save the setup. If you enabled Auto-provision, use **Copy Provision Server URL** and keep the final `?` in the URL.

| Firmware profile | Inventory |
|---|---|
| GoIP-1 · GHSFVT | One line |
| GoIP · GST multiline | 2 to 32 lines |
| GoIP · GS | 1 to 8 lines |
| SMBT32 · external SIM Server | 32 slots |

The profiles use one address for the OpenGoIP listeners and one Remote SIM base ID per device. To use separate addresses or a different firmware mapping, configure the services in the device. The GST profile selects the single-server Remote SIM setting by clearing `SMB_SVR1`. Use letters, digits, or `-_.@+!%:,=/` in the values that the firmware file carries. Each SMS ID and password can have up to 64 characters.

## Give the device its first URL

1. In the device web interface, enable **Auto-provision** and paste the URL into **Provision Server**. Use the firmware default URL pattern. To use DHCP, keep the Provision Server field empty and give the device's DHCP reservation the same URL in option 166.
2. Save the device settings and restart the device during a maintenance period. The firmware appends its serial number and `.cfg`. GST also adds `&type=5vt` on startup.
3. In **Device setup**, check **Last profile response**. Read back the downloaded settings in the device. Then check **Last accepted registration** for each service. A response from the server gives download evidence. The device read-back gives evidence that the firmware applied the settings.

The device can download its current profile on subsequent requests. A mask marks each saved password. An administrator can select the eye icon to show one password over HTTPS. Leave the field empty to keep its value. Use **Revoke** in the individual registration form to remove saved credentials. Use **Delete** in the device list to remove a device and its credentials. If other records use the device, **Disable** stops registration and preserves those records.

The server keeps the access token while Auto-provision is enabled for the same address, serial number, and firmware profile. To revoke the URL, clear **Auto-provision** and save. To issue a new URL, enable it again and update the device. After a database restore, enable Auto-provision again to issue a new URL. The URL grants access to the configuration from an admitted IPv4 address. Treat it as a credential.

For the first test on each firmware build, use a device on an isolated bench. Verify the settings after startup, refresh, and restart. Check SMS and RADMIN independently before changing the device's SIM routing. The Auto-provision profile covers connection settings. The listener records registration. SIM binding and card relay, SMS and USSD dispatch, and the RADMIN web tunnel have separate acceptance checks.

## Firmware evidence

The firmware starts Auto-provision with `AUTOCFG=1`. In the reviewed builds, `AUTOCFG_URL_PATTERN` expands to the server URL plus `${SN}.cfg`. The scripts fetch the file with `wget`, load it with `setsyscfg -f`, and save it with `syscfgctl save`. The refresh scripts can save settings before a service applies them. The HTTP listener accepts the standard request and the GST startup suffix. This listener uses the plain firmware file format. Set any firmware-specific configuration encryption mode to its plain-file setting for this listener. [GoIP-1 defaults](../research/firmware_analysis/extracted/goip1_root/usr/etc/syscfg.default#L20-L24) · [GST startup](../research/firmware_analysis/extracted/gst_base/etc/init.d/autocfg.start#L19-L31) · [GST refresh](../research/firmware_analysis/extracted/gst_base/etc/init.d/autocfg.refresh#L65-L76) · [GS startup](../research/firmware_analysis/extracted/gs_app/etc/rc.d/init.d/autocfg.start#L19-L31) · [SMBT32 startup](../research/firmware_analysis/extracted/smb_base_lzma/etc/init.d/autocfg.start#L19-L31)

The gateway firmware reads `L<n>_SMS_*` for each physical line. The profile also sets the device-level `RADMIN_*` and `SMB_*` fields. The SMBT32 profile sets `SMB_MODE="cli"` for the external SIM server and uses the bank's own ID and password. Scheduler used separate credentials for the module and bank roles. [GST SMS settings](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/line4_sms_settings.html#L1-L8) · [GoIP-1 SMS settings](../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/include/line1_sms_settings.html#L1-L8) · [RADMIN settings](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/ata_remote_setting.html#L1-L18) · [GS Remote SIM settings](../research/firmware_analysis/extracted/gs_app/share/httpd/default/en_US/include/preference.html#L36-L47) · [SMBT32 mode](../research/firmware_analysis/extracted/smb_app_lzma/share/httpd/default/en_US/include/smb_setting.html#L1-L10) · [Original Scheduler](../research/server_analysis/GoIP_Reverse_Analysis/reference_php/smb_scheduler_install-v1.21__smb_scheduler_install__smb_scheduler__sqlsend.php#L36-L48)
