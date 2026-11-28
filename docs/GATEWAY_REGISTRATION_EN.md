# Register a GoIP gateway

Use the PostgreSQL portal and schema 16. The registration service accepts two independent GoIP transports. Connect the gateway and the server through a protected device network. The native SMS protocol sends passwords in plaintext. RADMIN uses legacy RC4. Configure the host firewall to allow the device traffic on the protected path.

The gateway also has an independent **Remote SIM** client. That client uses its own server address, base ID, password, and transport settings. The current Compose listener has SMS and RADMIN registration. Remote SIM uses the separate SIM controller lab in OpenGoIP. [Native SIM settings](NATIVE_SIM_PROTOCOL_SPEC_EN.md#goip-1-server-settings-and-line-identity) · [SIM controller lab](SIM_CONTROL_LAB_EN.md)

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

Set these variables for the protected interface and the network from which the listener receives gateway traffic. Replace the example addresses with your addresses.

```bash
export GOIP_DEVICE_BIND_IP=10.42.0.10
export GOIP_DEVICE_NETWORK=10.42.0.0/24
docker compose -p opengoip -f compose.postgres.yaml build portal
docker compose -p opengoip -f compose.postgres.yaml -f deploy/gateway-registration.compose.yaml \
  up -d --wait --wait-timeout 120 portal gateway-registration
```

The base Compose file publishes the portal. The additional file publishes UDP 44444 and TCP 1920 on the selected device interface.

## Configure the gateway

1. Add the gateway to inventory with its actual number of lines. Open its details and select **Gateway registration**.
2. In **SMS Server**, select the physical line. Enter the **SMS Client ID** and **Password** that the gateway will use on the SMS page of that line. Set **SMS Server IP** on the gateway to the protected listener address and **SMS Server Port** to 44444.
3. In **Remote Control**, enter the **Remote Server ID** and **Remote Server Key** that the gateway will use in Preferences. Set **Remote Server** on the gateway to the protected listener address and **Remote Server Port** to 1920. Enable **Remote Control**.
4. For each transport, enter the gateway source IPv4 address as seen by the listener. Save the portal credentials before changing the destination on the gateway.
5. Check **Last accepted registration** for each transport. The portal reports authentication evidence. SMS submission, cellular registration, and remote web access have separate acceptance checks.

The **SMPP SMSC** settings belong to a separate service. Use separate credentials for each transport. The portal encrypts credentials at rest and displays metadata and the last acceptance time. Use **Revoke** to remove an admission. Retain the wrapping key with the approved server secrets during backup and recovery.

## Verify the bench

The registration tests use local UDP and TCP sockets. Check the actual device and firmware on the authorized bench. Record acceptance of both paths and the behavior after a gateway reboot. Check UDP acknowledgement and repeat registration independently from the RADMIN socket. Gateway registration alone does not enable SMS dispatch or remote web forwarding. [Stage 15 plan](../prompts/15_hardware_acceptance.md)
