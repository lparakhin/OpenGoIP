# Inbound GSM calls on GoIP

This optional service answers a GSM call that an authorized gateway forwards to
OpenGoIP. It supports a one-level voice menu, a greeting and WAV recording.
It does not originate calls, call a second subscriber, bridge an operator,
change VoWiFi or send modem commands.

## Enable the listener

Use a maintenance window. The first upgrade that changes the VPN rules can
reconnect the gateways. Back up the database and keep the original wrapping
keys. For an existing native installation with the default certificate, run
as root in the server checkout.

```bash
cd /srv/opengoip && git pull --ff-only origin main && bash deploy/install-native.sh --with-pptp --with-voice
```

Keep `--local-cert` if this installation uses a local certificate.
The installer remembers the voice selection. The listener follows the state
of the device VPN. Turn on the VPN in the portal if you disabled it earlier.
An installation without voice stays disabled. Migration 132 creates no SIP accounts.

```bash
systemctl is-active opengoip-pptp opengoip-voice
opengoip-admin voice-status
```

Select the physical `line_id` for the required device and ordinal. Assign a PPTP
account to the gateway. Confirm that the assigned SIM matches the gateway report
and that cellular registration is current. To avoid interrupting existing calls,
start on an unused line with an approved device profile.

## Automatic SIP setup from the portal

1. Save a copy of the gateway configuration. This option replaces the SIP contacts,
   shared codec settings and NAT traversal settings on **all physical lines**.
   Use it on a gateway dedicated to this service. A line with incoming calls off
   can stop reporting incoming GSM calls in the native log.
2. Connect the gateway to its assigned PPTP tunnel. Sign in to the portal as an
   administrator over HTTPS. In **Device setup → Device & Auto-provision**, select
   **Auto-provision** and **Set up SIP over PPTP on all lines**. New profiles
   start with SIP off even if the listener is installed. The portal keeps
   the saved choice when you edit a published profile.
3. Save and copy the **Provision Server URL** to the gateway. Use the private
   address `10.243.84.1:3977` with the full path and final question mark from the
   portal. Replace any previous public URL. Keep the URL private. Each modem gets a
   separate SIP password and forwarding number. Calls are off for new accounts.
4. Open **GoIP lines → Open → SIP and voice recordings** on the required line.
   Select **Enable incoming calls**. Choose **Voice menu (IVR)** to assign
   **Record**, **Repeat** or **Hang up** to keys 0–9, * or #. For recording
   from the start of the call, select **Record call**. Choose the time limit.
   **Reject call** stops forwarding on a managed line at the next download.
5. Select and play a prompt or upload a mono PCM16 WAV file at 8000 Hz, up to
   2 MiB. An upload adds a file to the shared library. It does not change a line
   until you select **Save settings**. The library limit is 64 files and 64 MiB.
   The initial example uses `voice-demo.wav`, keys 1, 2 and # and a 120-second limit.
6. Save the settings. A forwarding change requires a new profile download.
   Use periodic refresh or start a download on the gateway if the interval is zero.
   Check the SIP download time, the authenticated registration and the incoming
   call setting separately. Registration alone does not confirm the forwarding
   rule. Check the applied settings on the gateway before the first test.

Changes to a menu, recording mode or time limit take effect on the next call
without a new SIP password or registration. Wait for the current call on a line
to end before editing that line. If another administrator changes the policy,
use **Reload settings** before you save. **Refresh status** keeps your draft.

To stop taking calls, clear **Enable incoming calls** and save. This blocks new
calls at the server immediately. Let the gateway apply the change before removing
automatic SIP setup. Removing that option stops delivery of SIP settings. It
does not erase settings already on the device or disable an enabled manual account.
See the [firmware settings by model](VOICE_PROVISION_EN.md).

## Optional CLI setup

Use a private interactive terminal. Replace `LINE_ID` and choose a different
numeric forwarding target for each line. For a managed gateway, the next download includes the forwarding changes.
The CLI prints the password only with `--show-password` in a terminal.
Keep this output out of tickets and logs.

```bash
opengoip-admin voice-line LINE_ID --target 2001 --enable --mode ivr \
  --prompt voice-demo.wav --key 1=record --key 2=repeat --key '#=hangup' \
  --max-seconds 120 --show-password
```

The installer supplies a short English prompt synthesized with Flite. **1**
starts recording after the key press. It discards buffered audio from before
the choice. **2** restarts the menu before recording starts. **#** ends the call.
The server does not store raw key sequences. Use a prompt and recording policy
that meet the notice and consent requirements for your deployment.

* **ivr** requires a prompt and at least one key. Unassigned keys have no action.
* **record** starts at ACK. An optional prompt plays while recording.
* **reject** returns SIP 486 for an admitted call and allocates no RTP endpoint.
* The limit includes the menu. It is 60 seconds by default, with a range of
  10 to 3600 seconds. A call with no received RTP for 15 seconds ends early.

To replace the prompt, use a local mono PCM16 WAV file at 8000 Hz.
Install it as a private regular file, then use its name with `--prompt`.

```bash
install -m 0600 -o opengoip -g opengoip greeting.wav /var/lib/opengoip/voice/prompts/greeting.wav
```

Each `voice-line` command sets the entire policy. Use `--rotate` to replace the
password and invalidate the last registration. Download the new profile or update
the manual credentials before you test the line.
To disable this example line, run `opengoip-admin voice-line LINE_ID --target 2001`
without `--enable`. To stop the service, run `systemctl disable --now opengoip-voice.service`
and apply the VPN firewall rules again. Do not stop a listener during an active call.

## Manual gateway settings

Keep a copy of the current calling settings. A change to SIP mode or NAT traversal
can affect other lines. Use the [firmware profile and route checks](VOICE_FIRMWARE_EN.md).
The CLI prints the expected proxy, registrar, per-line fields and forwarding number.
Use the private SIP server **10.243.84.1:5060** with UDP. The public PPTP server address
can have a specific route through the WAN. Use the issued username for both the SIP
phone number and authentication ID. Enter the SIP password and forward incoming
GSM calls to **2001** in this example. Keep the caller ID separate. Do not change
the SMS Server, SIM, RADMIN or test dial credentials.

Use a 60-second REGISTER interval. Select PCMA or PCMU with 20 ms frames,
out-of-band DTMF via RFC 2833/4733 or SIP INFO, and no STUN, backup proxy or relay.
The listener also accepts G.711 packets in 10 ms increments from 10 to 120 ms,
with or without an SDP packet interval. It sends 20 ms packets. If the gateway
suppresses silence, check that it sends comfort noise (RTP payload type 13).
Disable voice activity detection if silence stops all RTP for 15 seconds.
Trunk mode without authentication, in-band tone detection, G.729, G.723, late SDP
offers, hold, SIP TLS, SRTP and external PBX routing are outside this profile.

## Verify the call

1. Open **GoIP lines → Open → SIP and voice recordings**. Check **Registered**.
   This means the server accepted a REGISTER from the assigned PPTP address.
   It does not confirm audio.
2. On the authorized test line, place an incoming GSM call. Check the prompt,
   replay it and start a recording. End the call and select **Refresh**.
3. Check **RTP audio**. **Received** requires a valid G.711 packet from the
   authenticated peer IP and the media port in the offer. DTMF alone does not count.
   Confirm that the caller heard the prompt, then check the recorded speech.
   A received packet alone cannot prove intelligible two-way audio.
4. Sign in as an administrator over HTTPS to download the WAV. The left channel
   contains received audio. The right channel contains transmitted audio during
   the recording. The IVR prompt before the record key is outside the recording.
5. Check a second line at the same time. Check CANCEL before answer, remote BYE,
   the time limit, lost VPN, registration after reboot and a missed ACK.
   Confirm that the WAN carries no direct SIP or RTP for this service.
   A gateway can change its own routes when the VPN drops. Inspect its traffic
   on the bench before you approve a firmware profile.

## Signaling, media and line ownership

The listener authenticates REGISTER and INVITE independently with SIP Digest
for the legacy client. Use the private VPN only. SIP Digest does not encrypt media.
The native firewall admits the live VPN interface and peer IP pair for SIP and
the local RTP pool, UDP 20000–20199. Outbound packets from the listener and RTP
ports require the matching VPN route. The SDP answer advertises the VPN server.
A LAN address in a gateway Contact or SDP cannot redirect audio off the tunnel.
The gateway can change its local port between registration and an authenticated
INVITE. Requests inside the dialog must match the original socket, Call-ID and tags.
The caller ID in From can use a SIP URI or a telephone URI such as
`<tel:+123456789>`. It supplies caller metadata only. The destination,
registration and remote contact still require SIP URIs.

A line accepts a call only when the SIP account and target match, its registration
is current, the observed SIM matches the assignment, and the cellular report is
fresh. A PostgreSQL transaction reserves that modem. A test call holds the same
line while queued, during the idle check, while waiting for acknowledgement and
through its reserved interval. The test still sends one DIAL via SMS Server.
A current outgoing GSM report from the same SMS peer also blocks a conflicting
inbound session. This last guard expires after ten minutes without updates to
avoid a permanent lock after a lost end report. An unreported local action
cannot be detected in advance. A neighboring modem has a separate reservation.

An administrator can check the SIM status in the line's voice panel over HTTPS.
The `policy.sim_status` field reports `unassigned`, `unconfirmed`, `not_registered`
or `confirmed`. A local card without a platform assignment is ineligible for
incoming voice and can receive SIP 486 even when SIP registration succeeds.

The server starts media only after ACK and a second admission check. It checks
the assignment and credentials every five seconds during the call.

* New calls and unanswered calls require a current SIP registration and an
  SMS Server report less than 60 seconds old. After answer, the server allows
  up to 180 seconds past SIP expiry and an SMS report age of up to 180 seconds.
  An explicit deregistration, a different SIM, a changed assignment or loss
  of permission still ends the call at the next successful check.
  If the gateway registers again before that check, the old call remains
  withdrawn. The listener keeps the line reserved until it stops the media
  and saves the call result, or until the reservation expires.
* If PostgreSQL becomes unavailable, an answered call can continue for up to
  30 seconds from the last successful check. The call duration limit and
  RTP idle limit still apply. The service keeps unsaved final results in
  memory with the original call end time and retries the database update at intervals of 1 to 10 seconds.
  It never repeats a call or a recording. A forced stop or a prolonged
  database outage at shutdown can lose pending metadata.
* After an explicit deregistration, a gateway can reuse its Call-ID and
  restart the REGISTER sequence. It must answer a new Digest challenge.
  The server checks that the account and the deregistration are still current.
  A delayed response can cause a new 401 challenge with `stale=true`.
  An active registration still requires a higher CSeq for the same Call-ID.
  Natural expiry also permits a sequence restart. A new registration cannot
  restore a withdrawn call.
* The RTP idle limit is 15 seconds. Valid comfort noise and negotiated
  telephone events count as activity. Only G.711 packets count as received
  audio. One UDP error does not end a call. A new or returning RTP source
  identifier (SSRC) requires three valid packets with consecutive sequence
  numbers and advancing timestamps from the same IP address and port.
  The listener then resets the audio buffer and sequence tracking. It keeps
  the recent DTMF event history across the change.

The listener processes ACK and valid in-dialog BYE even when it cannot admit
new work. A missing ACK after 32 seconds releases the line. During orderly
shutdown, the listener waits for final responses and repeats unanswered BYE
requests after approximately 0.5 and 1.5 seconds. A restart marks unfinished
calls interrupted and requires a new REGISTER.

The existing GSM journal and its notifications remain authoritative for GSM
reports. A SIP session matches a report only when the incoming direction, line,
SIM and exact number agree, the times are within 15 seconds and the match is
unique in both directions. An outgoing test report cannot become an inbound
recording. Ambiguous sessions remain separate.

## Access, storage and troubleshooting

The line view lists up to ten sessions with group checks for both the line and
the SIM. Use the portal session endpoints in [OpenAPI](openapi.json).
`GET /api/v1/lines/{id}/voice` returns the registration and visible sessions.
For an administrator over HTTPS it also returns the policy and its revision.
Use `POST` on that path to save the complete policy with its revision. Use
`POST /api/v1/lines/{id}/voice/prompts` with a raw `audio/wav` body to add
a prompt. Use `GET /api/v1/lines/{id}/voice/prompts/{name}` to play it.
To free space, open **Shared prompts**, select an unused upload, choose
**Delete prompt** and confirm. To delete it through the API, use
`DELETE /api/v1/lines/{id}/voice/prompts/{name}` without a request body.
This removes the file immediately. A reference in any saved line policy,
including a disabled line, blocks deletion with HTTP 409. Save a replacement
first. The portal protects the demo and administrator-installed files.
All writes require an HTTPS administrator session, `X-CSRF-Token` and an
`Idempotency-Key` for the operation. The portal never returns SIP passwords.
`GET /api/v1/lines/{id}/voice/{recording_id}` requires an administrator session
over HTTPS. Downloads are audited. No voice download permission is added to
external Bearer tokens.

Recordings use private files in `/var/lib/opengoip/voice/recordings`. Keep that
volume protected. A stereo PCM16 file uses about 115 MB per hour. The default
retention is seven days. The service checks expiry at startup and once per hour.
The PostgreSQL backup excludes the WAV files and prompts. On restore, voice
accounts are disabled, registrations are cleared and old recording references
are removed. Back up any required audio separately under the applicable policy.

Use `opengoip-admin voice-status --line-id LINE_ID` and
`journalctl -u opengoip-voice.service -b` to investigate. For repeated 401
responses, check the issued identity, password, tunnel and Digest settings.
For 404 check the forwarding target in Request-URI and To. For 486 check the
policy, reservation, registration and actual SIM. For 488 check the media
format and packet interval. If the prompt plays but **RTP audio** shows
**No audio**, compare the gateway source port with its SDP offer.
