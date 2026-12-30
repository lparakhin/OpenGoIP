# Voice settings in gateway Auto-provision

## Before you enable SIP

**The device option controls every physical line.** It replaces the existing
SIP contacts and changes the shared voice settings. Save the existing
configuration before you enable this option. Use it only on a gateway
dedicated to this voice service. Each line needs a separate account.

An idle line (`reject`) still registers with the server. On that line the
gateway disables **Call IN via GSM** and clears **Forwarding to VoIP Number**.
This can prevent the gateway from reporting incoming calls in its native log
or sending call notifications. Do not expect a SIP call record for a call
that never reaches the listener. The profile leaves the SMS, USSD and
outgoing call controls unchanged. Verify the native log, SMS and USSD on
the target firmware before you rely on them.

An active line (`ivr` or `record`) enables **Call IN via GSM**. It uses
the line's numeric destination and clears the inbound dial plan. A blank
destination on an enabled line can allow the caller to dial another number
on some configurations. The standby profile therefore disables Call IN.

Keep the provisioning response private. It contains the SIP password.
The [renderer](../goipcontrol/voice_provision.py) uses the tunnel address
from [voice_store.py](../goipcontrol/voice_store.py) for the proxy and
registrar (`10.243.84.1:5060`) and the host alone for the home domain.
It clears the outbound proxy and uses a 60-second registration interval.
The SIP phone number and authentication ID both use the assigned voice
username. The number in the INVITE destination is the numeric line target.

## Physical lines and SIP contacts

In the table, `n` is the physical line number, starting at 1.

| Profile | Mode | Registration settings | Firmware evidence |
|---|---|---|---|
| `goip1-ghsfvt` | `SINGLE_MODE` | `SIP_PHONE_NUMBER`, `SIP_AUTH_ID`, `SIP_AUTH_PASSWD`, `SIP_PROXY`, `SIP_REGISTRAR` | [Calling form](../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/include/calling.html#L32) |
| `goip-gs`, one line | `SINGLE_MODE` | Same field names as GoIP-1. The firmware maps these fields to contact 8. | [Aliases](../research/firmware_analysis/extracted/gs_app/etc/syscfg/sip.def#L119), [launcher](../research/firmware_analysis/extracted/gs_app/bin/start_sip#L157) |
| `goip-gs`, multiple lines | `LINE_MODE` | Contact `n − 1`. Lines 1–8 use contacts 0–7. | [Calling form](../research/firmware_analysis/extracted/gs_app/share/httpd/default/en_US/include/calling.html#L38), [launcher](../research/firmware_analysis/extracted/gs_app/bin/start_sip#L183) |
| `goip-gst` | `LINE_MODE` | Contact `n + 5`. Lines 1–32 use contacts 6–37. | [Calling form](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/calling.html#L36), [launcher](../research/firmware_analysis/extracted/gst_app/bin/start_sip#L206) |

For each contact `k` in line mode, the renderer sets the fields under
`SIP_CONTACT{k}_`. The username goes in `DIAL_DIGITS` and `LOGIN`. Other
fields include `PASSWD`, `PROXY`, `SERVER`, `REGISTER_EXPIRED`, `HOME_DOMAIN`,
`OUTBOUND_PROXY` and `GW_PREFIX`. The launcher selects the groups and
enables the primary contacts. The renderer disables backup registration
with `SIP_SMODE_USE_BSVR` in single mode and `SIP_LINE{k}_USE_BSVR` in GS
line mode. The GST launcher disables the other contact groups in line mode.

All three families use `L{n}_DISABLE_IN`, `L{n}_FW_NUM_TO_VOIP` and
`L{n}_V_DIGIT_MAP` for incoming GSM calls. See the Call In forms for
[GoIP-1](../research/firmware_analysis/extracted/goip1_root/usr/share/httpd/default/en_US/include/ata_in_setting.html#L13),
[GS](../research/firmware_analysis/extracted/gs_app/share/httpd/default/en_US/include/ata_in_setting.html#L13)
and [GST](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/ata_in_setting.html#L11).
GST uses a zero-based line index for the caller ID prefix only.

## Shared settings

The renderer writes shared settings only when it has one account for each
line. A partial input updates only the selected lines. It cannot change a
gateway from group or trunk mode to line mode. An empty input does nothing.
SIM banks have no voice endpoints.

* The gateway uses SIP and RTP over the existing tunnel. Both signaling
  and media NAT traversal are off. The forms accept a host and UDP port
  through the [hostport validator](../research/firmware_analysis/extracted/gst_app/share/httpd/script/dynamic.js#L246).
  Local SIP ports can change. The profile leaves the gateway RTP port range
  unchanged.
* `SIP_CRYPT=NONE` and `MG_CRYPT=NONE` select standard SIP and RTP.
  The listener cannot decode proprietary signaling or media formats.
  The [SIP](../research/firmware_analysis/extracted/gst_app/bin/start_sip#L31)
  and [media](../research/firmware_analysis/extracted/gst_app/bin/start_mg#L27)
  launchers apply those options separately from PPTP. The renderer does
  not change VPN settings.
* `SIP_CID_FW_MODE=1` selects **Use CID as SIP Caller ID**. This is the
  [factory setting](../research/firmware_analysis/extracted/gst_app/etc/syscfg.default#L265).
  The profile clears the caller ID prefix. A withheld caller ID can still
  be unavailable.
* The profile enables G.711 A-law and μ-law with 20 ms packets. It sets
  the individual codec slots and `AUDIO_CODEC_PREFERENCE`. The launchers
  rebuild that list at startup. [GoIP-1](../research/firmware_analysis/extracted/goip1_root/usr/bin/start_mg#L6)
  and [GS](../research/firmware_analysis/extracted/gs_app/bin/start_mg#L6)
  append a disabled GSM codec. [GST](../research/firmware_analysis/extracted/gst_app/bin/start_mg#L5)
  has a seventh slot for G.722.
* `INBAND_DTMF=0` and `SIP_OUTBAND_DTMF_TYPE=1` select
  [RFC 2833](../research/firmware_analysis/extracted/gst_app/share/httpd/default/en_US/include/advance_calling.html#L323).
  The configured dynamic payload type is 101. Check the negotiated type in SDP.

## Verification limits

[Offline tests](../tests/test_voice_provision.py) check the field names
against the extracted firmware definitions, valid device sizes, line
indexes, standby behavior and media settings. A rendered profile does
not prove that a device applied the settings or registered. Check for an
authenticated registration from the assigned tunnel address on each line.
The [firmware audit](VOICE_FIRMWARE_EN.md) covers routing, vendor overrides
and the checks that still require hardware.
