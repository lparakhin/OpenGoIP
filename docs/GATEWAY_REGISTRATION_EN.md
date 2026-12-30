# Register a GoIP gateway

Use the PostgreSQL portal. SMS and RADMIN registration require schema 16 or later. Schema 19 supports devices with a changing source IPv4 address. You can use the VPS public IPv4 address or an address on a private route. The native SMS protocol sends passwords in plaintext. RADMIN uses legacy RC4. [Direct Internet setup](DEVICE_AUTO_PROVISION_EN.md#start-the-listeners)

**Remote SIM** has its own server address, base ID, password, transport, and listener. It requires schema 17. [Remote SIM registration](REMOTE_SIM_REGISTRATION_EN.md)

Open **Device setup** to configure RADMIN, SMS Server, and Remote SIM on a gateway. [Auto-provision](DEVICE_AUTO_PROVISION_EN.md#automatic-gateway-settings) can create missing credentials and publish Long Command and SMS Server settings for all physical gateway lines. For manual setup, use the procedures below.

## Prepare the server

Use the [deployment procedure](GITHUB_DEPLOYMENT_EN.md) to update the portal image and back up the database. Keep the gateway wrapping key outside the database. Use the same key for the portal and the listener. For a Compose installation, add the key to the protected portal environment file from a root shell.

```bash
cd /srv/opengoip
(
  umask 077
  if ! grep -q '^GOIP_GATEWAY_WRAPPING_KEY=' data/ops/portal.env; then
    printf '\nGOIP_GATEWAY_WRAPPING_KEY=%s\n' "$(openssl rand -hex 32)" >> data/ops/portal.env
  fi
)
```

Set these variables for the VPS interface and the source addresses from which the listener receives gateway traffic. You can specify multiple source IPv4 addresses or CIDR networks. Separate the entries with commas. Replace the example addresses with your addresses.

```bash
export GOIP_DEVICE_BIND_IP=10.42.0.10
export GOIP_DEVICE_NETWORK=10.42.0.0/24
docker compose -p opengoip -f compose.postgres.yaml build portal
docker compose -p opengoip -f compose.postgres.yaml -f deploy/gateway-registration.compose.yaml \
  up -d --wait --wait-timeout 120 portal gateway-registration
```

The base Compose file publishes the portal. The additional file publishes UDP 44444 and TCP 1920 on the selected device interface.

## Configure the gateway

1. Add the gateway to inventory with its actual number of lines. Open its details and select **Device setup**.
2. In **SMS Server**, select a physical line or [configure all lines without SMS credentials](#generate-sms-client-ids). Use the same ID and password on the SMS page of each corresponding gateway line. Set **SMS Server IP** to the listener address that the gateway can reach. Set **SMS Server Port** to 44444.
3. In **RADMIN**, enter the **Remote Server ID** and **Remote Server Key** that the gateway will use in Preferences. Set **Remote Server** on the gateway to the listener address that the gateway can reach. Set **Remote Server Port** to 1920. Enable **Remote Control**.
4. For each transport, leave the source IPv4 address empty for a gateway with a changing address. Use a unique SMS Client ID or RADMIN ID for each unrestricted registration. To restrict registration to one fixed address, enter the IPv4 address seen by the listener. Save the portal credentials before changing the destination on the gateway.
5. Check **Last accepted registration** for each transport. The portal reports authentication evidence. SMS submission, cellular registration, and remote web access have separate acceptance checks.

The **SMPP SMSC** settings belong to a separate service. Use separate credentials for each transport. The portal encrypts credentials at rest and displays metadata and the last acceptance time. Use **Revoke credentials** to remove an admission. Retain the wrapping key with the approved server secrets during backup and recovery.

For a SIM Bank with RADMIN support, open **Device setup → RADMIN**. Use its own ID, key, and source IPv4 address. [SMBT32 RADMIN client](../research/firmware_analysis/results/smb_radmcli/annotated/0000a650_FUN_0000a650.c#L46-L54)

### Generate SMS Client IDs

1. Check the physical line count in **GoIP gateways**. Open **Device setup → SMS Server**. Select **All unconfigured lines**. This option appears on gateways with 2 to 99 lines when at least one line has no SMS credentials.
2. Enter the **SMS base ID** without a line number. Keep any leading zeros. Check the preview. For example, base `90113` gives `9011301` through `9011304` on a four-port gateway. If line 2 already has credentials, the preview shows lines 1, 3 and 4. Line 3 keeps suffix `03`.
3. Enter the **SMS password** once. The password and optional source restriction apply to the lines in the preview. Select **Save credentials**. The server saves all listed lines together. If the list changes or an ID conflicts, reopen **Device setup** and check the preview. Existing lines keep their credentials.
4. To change one line, select its physical number. To change the gateway web login, use **Device setup → Web login**. The SMS base ID and password are independent of Remote SIM, RADMIN and the web login.

## Verify the bench

The registration tests use local UDP and TCP sockets. Check the actual device and firmware on the authorized bench. Record acceptance of both paths and the behavior after a gateway reboot. Check UDP acknowledgement and repeat registration independently from the RADMIN socket. Gateway registration alone does not enable SMS dispatch or remote web forwarding. [Stage 15 plan](../prompts/15_hardware_acceptance.md)
