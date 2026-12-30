# GoIP voice over the device VPN

Use **10.243.84.1** for the SIP registrar and proxy, UDP **5060**. The address
is the server end of the OpenGoIP PPP connection. Keep the public VPS address
in the PPTP server field only. An active VPN alone does not determine where
the gateway sends SIP or RTP. The destination, routes and proxy settings matter.

## Firmware coverage

The offline check read both sections of all 56 packages in [FW](../FW/).
It checked each SHA-256 value against the adjacent `SHA256SUMS` file.
For the 11 OGIP008 and OGIP009 packages, it also checked the values in
`LIVE_LAB` and `GST_MONITOR_LAB` in [firmware.py](../goipcontrol/firmware.py).
It checked the DBL section boundaries
with [inventory.py](../tools/firmware_lab/inventory.py). It compared startup
scripts, configuration pages, defaults and strings in the executable files.
No firmware code ran. The table shows the first ten hexadecimal digits of
the SHA-256 values of the **files inside** each package.

| Family and package list | Variants checked | `start_pptp` | `start_sip` | `sipcli` | Voice profile |
|---|---|---|---|---|---|
| [GHSFVT 1.1 OGIP008](../FW/OGIP008-GoIP1/SHA256SUMS) | 68-2, 68-9, 68-10, 68-11 | `64255ca41a` | `1b0ce91432` | `2e5020db22` | Single server |
| [GST1610 1.01-70-19 OGIP008](../FW/OGIP008/SHA256SUMS) | Standard, CM5001, FVDSP | `fd9f836381` | `150e84a37d` | `120738764a` | Separate account per line |
| [GST1610 1.01-70-19 OGIP009](../FW/OGIP009/SHA256SUMS) | Standard, CM5001, FVDSP | `fd9f836381` | `150e84a37d` | `120738764a` | Separate account per line |
| [SMBT32 1.01-4-10 OGIP008](../FW/OGIP008-SMBT32/SHA256SUMS) | SIM Bank | `fd9f836381` | Absent | Absent | The gateway that uses the SIM handles voice. |

Within each gateway family, the checked SIP client, launchers and three web
forms below match across the listed variants. The GST1610
[OGIP009 change](OGIP009_BENCH_EN.md) repairs monitoring. It does not change
the SIP client. Keep the correct board and DSP variant.

### Earlier releases and the legacy GS gateway

| Earlier packages | Count | `start_pptp` | `start_sip` | Result |
|---|---:|---|---|---|
| [Original GoIP-1](../FW/Original-GoIP1/SHA256SUMS) and [OGIP002](../FW/OGIP002-5VT1310/SHA256SUMS), 68-10 and 68-11 | 4 | Absent | `df6a43cbe9` | Both sections lack `pptpcd` as well. A VPN field on the web page cannot establish an on-device PPTP path. |
| Original and OGIP002 GoIP-1 68-2 and 68-9, [OGIP003](../FW/OGIP003-GoIP1/SHA256SUMS) 68-10 and 68-11, all four branches in OGIP005, OGIP006 and OGIP007 | 18 | `28418d0b04` | `df6a43cbe9` | Same route commands and SIP client as GoIP-1 OGIP008. |
| GST1610 [70-15](../FW/70-15/SHA256SUMS) and 70-19 OGIP001, OGIP002, OGIP005, OGIP006 and OGIP007, three DSP files each | 18 | `c589908587` | `0bc1fe7dd0` | Same route commands and SIP client as GST1610 OGIP009. |
| SMBT32 OGIP002, OGIP003, OGIP005, OGIP006 and OGIP007 | 5 | `c589908587` | Absent | No `sipcli`. Keep SIP on the gateway. |

These are the 45 other files in the release tree. There is no OGIP004
package in that tree. Across the 50 gateway packages, the two `sipcli`
hashes match the respective families above. The older SIP launchers also
update the VPN status from an interface check. That check does not select
the route for each call. Check the installed BASE and the active PPP session
before enabling the voice profile.

### Additional research images

The four files in [hardware/firmware](../research/hardware/firmware/) match
the copies in [firmware_analysis/inputs](../research/firmware_analysis/inputs/)
by SHA-256. The GHSFVT 68-9 image also matches the original in `FW`.
These checks used the extracted files for the three additional images.

* GST1610 70-18 uses the same SIP client (`120738764a`), SIP launcher
  (`0bc1fe7dd0`) and [VPN launcher](../research/firmware_analysis/extracted/gst_base/bin/start_pptp#L8-L32)
  (`c589908587`) as the earlier GST packages. Its
  [PPP hook](../research/firmware_analysis/extracted/gst_base/etc/ppp/ip-up#L1-L12)
  can use a local override. Its line form uses contacts 6 through 37.
* SMBT32 4-10 contains `pptpcd` and the same VPN launcher as GST1610 70-18.
  Its extracted APP and BASE have no SIP launcher or client.

The separate [GS-4.01-102](GS_AND_MODEM_AT_REFERENCE_EN.md) research snapshot
has a different `sipcli` (`30229dd943`). Its
[PPTP launcher](../research/firmware_analysis/extracted/gs_app/bin/start_pptp#L39-L53)
adds a host route to the public PPTP server through the WAN gateway at
metric 6 when a gateway is available. The
[PPP hook](../research/firmware_analysis/extracted/gs_base/etc/ppp/ip-up#L1-L15)
adds a default route via the PPP peer. Its metric 7 applies to `ppp0`.
The [SIP launcher](../research/firmware_analysis/extracted/gs_app/bin/start_sip#L5-L25)
also updates the client port. Use the same inner SIP destination for a
test. The [GS line form](../research/firmware_analysis/extracted/gs_app/share/httpd/default/en_US/include/calling.html#L38-L54)
maps line N to contact N − 1, from contact 0 to 7. The GST offset would
select the wrong account. The GS check used the extracted APP and BASE only.
It does not establish support for this profile on equipment.

## Routing evidence

* The GoIP-1 `/usr/bin/start_pptp` (lines 8–31) and GST1610 `/bin/start_pptp`
  (lines 9–32) install a specific route for `PPTP_SERVER_ADDR` through the
  Ethernet gateway or `ppp0`. They keep the original default route at metric 2.
  SIP sent to that same public address can take the physical uplink.
* GST1610 `/etc/ppp/ip-up` uses the PPP remote address for a default route.
  It first checks for a local override under `/usr/etc/ppp`. On GoIP-1,
  `pptpcd` refers to `/etc/ppp/ip-up`, but the packages contain a differently
  named `/etc/ppp-ip-up` and a flash-backed `/etc`. The latter script contains
  a default-route command. Its execution on the installed device is unconfirmed.
  Use the negotiated peer address directly. Check for an overlapping LAN route.
* In non-trunk mode, `start_sip` updates `CLI_PORT` when PPTP or random local
  ports are enabled. It passes `--random-port` when `SIP_RANDOM_LC_PORT=1`,
  the factory default in the ten gateway packages. GoIP-1 lines 13–28 and
  157–182 and GST1610 lines 7–22 and 202–242 show these separate decisions.
  UDP 5060 is the server port. The client source port can change.
* Both SIP clients contain `@eth0_ip`, `SIP_PROXY`, `SIP_REGISTRAR`,
  `remote_rtp_addr=%s` and `SIP_LOCAL_IP:%s SIP_LOCAL_PORT:%d`. These strings
  cannot establish the source address of a live packet or the IP in Contact
  and SDP. There is no fixed OpenGoIP peer address in either client.

## Gateway settings for the first test

See the [automatic SIP settings](VOICE_PROVISION_EN.md) for each firmware family and
[portal controls](INBOUND_VOICE_EN.md#automatic-sip-setup-from-the-portal) for each line.

The form names below are relative to `/usr/share/httpd/default/en_US/include/`
on GoIP-1 and `/share/httpd/default/en_US/include/` in GST1610 APP.

1. In `calling.html`, use `SINGLE_MODE` on GoIP-1. Set the SIP phone number
   and authentication ID to the issued voice username. Set the SIP password
   to the corresponding line password. Lines 32–47 map these fields to
   `SIP_PHONE_NUMBER` and `SIP_AUTH_ID`. Recheck them after a restart on a
   device with `VENID=pak`. That startup branch replaces both values.
2. On GST1610, use `LINE_MODE` and a different voice account for each physical
   line. In `calling.html`, line 1 uses `SIP_CONTACT6_DIAL_DIGITS`,
   `SIP_CONTACT6_LOGIN`, `SIP_CONTACT6_PROXY` and `SIP_CONTACT6_SERVER`.
   The form maps line 32 to contact 37. Use the actual line count on the device.
   The register request must put the username in the user part of its To URI.
3. Use a 60-second registration interval for the test. Remove any external
   outbound proxy. In `advance_calling.html`, set NAT traversal to **None**.
   Disable STUN and relay. Use PCMA or PCMU at 8000 Hz with 20 ms packets.
   Select out-of-band **RFC 2833** or **SIP INFO** for menu digits. GST1610
   defaults to in-band DTMF. The gateway's default RTP range is 16384–32768.
4. In `ata_in_setting.html`, enable forwarding from GSM to VoIP and set
   **Forwarding to VoIP Number** to the line's numeric `--target`. This is a
   separate field from the SIP account and the caller ID. The server checks
   the destination in both Request-URI and To.

## Server behavior and acceptance

The [PPP server](../goipcontrol/pptp_ppp.py) negotiates the peer address
with IPCP. The [voice service](../deploy/native/opengoip-voice.service)
listens on the tunnel address. The [tunnel filter](../deploy/native/opengoip-pptp)
accepts SIP and the server RTP range 20000–20199 from active interface and
address pairs. These ports have no translation to the public IP.
The [SIP service](../goipcore/voice/server.py) sends replies to the observed
peer. For RTP it uses the authenticated peer IP and the offered audio port.
The [media endpoint](../goipcore/voice/media.py) requires this source pair.
An incorrect media port can cause one-way audio. Check the actual sender
before changing this policy.

On an authorized device, confirm REGISTER and INVITE on the VPN interface.
Check the source IP against the assigned tunnel address. Check that the SDP
answer contains 10.243.84.1 and that both RTP directions stay on the VPN.
Verify prompt playback, one menu action per digit and the correct recording.
Repeat with two lines on one gateway, then after a tunnel reconnect and a
source-port change. During a VPN outage, confirm that the server accepts no
public SIP or media. Also check the gateway uplink for fallback traffic.
Server-side filtering alone cannot prevent an unconnected device from
sending packets through a physical default route.
