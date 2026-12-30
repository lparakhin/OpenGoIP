# PC/SC agent and bridge lab

The agent runs on Windows with WinSCard or on Linux with pcsc-lite. It uses the system Resource Manager and reader driver. Agent modules use the Python standard library. The broker uses the OpenGoIP PostgreSQL database and the existing inventory, job, and binding services.

This page covers the certificate agent. See the [outbound HTTPS terminal](EXTERNAL_DEVELOPER_API_EN.md#supply-a-sim-from-a-pc-terminal)
for a PC client with a Bearer token. Trusted HTTPS terminals can share one exchange token.
Give each terminal a separate agent ID and reader source. Select one transport for each agent.
Only one process can own a reader during an assignment.

## Run the offline tests

Run these commands from the repository root. The PostgreSQL tests also use `openssl` to make temporary certificates. They use a mock reader and a loopback TLS connection.

```bash
python3 tools/check_dev.py
bash tools/test_postgres.sh
```

The integration fixture opens a `pcsc_reader` source through a portal binding job. It passes a split T=0 TPDU through `GoIPSimBridge` to the agent. It checks certificate enrollment, source ownership, replacement with the same ATR, and recovery after an unknown exchange. [Integration fixture](../tests_postgres/test_pcsc_integration.py)

## Prepare a Windows or Linux bench

1. Use an authorized test card and a contact reader that supports it. Record the operating system, reader model, driver version, and port or physical slot identity. Check these values again after a reader reconnect.
2. On Windows, check the Smart Card service with `Get-Service SCardSvr`. On Linux, check `pcscd.socket` and `pcscd.service` with `systemctl status pcscd.socket pcscd.service`. Install the appropriate operating system driver if discovery requires it.
3. Run `python -m goipcore.pcsc_agent discover`. Record the exact reader name. When two readers have identical descriptions, record the USB path or serial with a separate system tool. Configure each reader explicitly.
4. With the test card inserted and no active binding, run `python -m goipcore.pcsc_agent probe "EXACT READER NAME"`. Record the negotiated T=0 or T=1 protocol and ATR length. Run again with `--reset warm` and `--reset cold` only for supported bench cases. The requested PC/SC disposition and the reader's actual electrical behavior require separate records. The probe closes the handle with `SCARD_LEAVE_CARD`.
5. While an authorized application owns the reader exclusively, try the probe again. Record the sharing violation. Repeat the discovery and probe for each contact reader, card, and operating system combination.

Install the OpenGoIP wheel on the agent host. For an agent-only installation, use `python -m pip install --no-deps PATH_TO_WHEEL`. The broker uses the full [PostgreSQL setup](POSTGRESQL_DEVELOPMENT_EN.md).

## Enroll and connect the agent

Create a `pcsc_reader` SIM source in the portal. Give it the same group as the enrolled agent. Assign the test inventory SIM to that source. The source has its own ID and uses no SIMbank slot.

Use a private CA that both the broker and the agent trust. Give each CA certificate in the chain a subject key identifier. Set these two critical X.509 extensions on each CA certificate.

```ini
basicConstraints=critical,CA:TRUE
keyUsage=critical,keyCertSign,cRLSign
```

Give issued certificates an authority key identifier that identifies their issuer. Set the server certificate's extended key usage to `serverAuth` and include the broker host name in its subject alternative name. Set the agent certificate's extended key usage to `clientAuth`. Keep private keys on their owning hosts.

On Python 3.13 and later, the agent and broker use a default TLS context with strict X.509 verification. The following commands check both certificate purposes when the CA signs both certificates directly and the broker uses `localhost`.

```bash
openssl x509 -in ca.pem -noout -ext basicConstraints,keyUsage,subjectKeyIdentifier
openssl verify -x509_strict -purpose sslserver -verify_hostname localhost -CAfile ca.pem server.pem
openssl verify -x509_strict -purpose sslclient -CAfile ca.pem agent.pem
```

If a CA certificate lacks the required extensions, replace it with a compliant CA certificate, issue new leaf certificates, and update trust on both hosts. Re-enroll the agent if its leaf certificate changes. Use that leaf certificate for enrollment. Run these broker commands with the database configuration already set.

```bash
python -m goipcontrol.pcsc_service enroll lab-agent GROUP_ID agent.pem
python -m goipcontrol.pcsc_service reader lab-agent desk-reader SOURCE_ID
python -m goipcontrol.pcsc_service serve --host 127.0.0.1 --port 8443 \
  --ca ca.pem --certificate server.pem --key server.key
```

Run the agent on Windows or Linux. For a loopback bench, the server certificate must cover `localhost`.

```text
python -m goipcore.pcsc_agent run --server localhost --port 8443 --agent lab-agent --ca ca.pem --certificate agent.pem --key agent.key --reader desk-reader "EXACT READER NAME" warm
```

The agent makes an outbound TLS 1.3 connection. The broker validates the CA, negotiates `opengoip-pcsc/1`, and matches the client certificate SHA-256 to the enrolled agent. For a remote bench, set the broker listen address to the isolated test interface and use its certificate host name on the agent. The agent uses an outbound connection on the same contract.

Inspect `GET /api/v1/pcsc-agents` and `GET /api/v1/pcsc-readers` with a portal session in the agent's group. After bench identification of the actual inserted card, associate it with its inventory SIM and the current connection and card epochs.

```bash
python -m goipcontrol.pcsc_service identify lab-agent desk-reader CONNECTION_EPOCH CARD_EPOCH SIM_ID
```

The identification command records a verified bench association. It sends no APDU. Use independent identification with the card detached before you record the association. An ATR identifies protocol characteristics. A replacement can return the same ATR.

The standalone broker enables enrollment and inventory. The offline dispatcher uses `Broker(enable_lab_cards=True)` with the mock reader and a synthetic gateway profile. Its `pcsc_lab` job uses the standard portal binding and checks scope, source, and binding generation before dispatch. A successful lab bind records `simulated` and the card handle. Observed binding and cellular registration need their own evidence.

## Verify cancellation and recovery

| Trial | Expected result and evidence |
|---|---|
| Remove and reinsert the test card, or replace it with one that returns the same ATR | The Resource Manager event counter or the presence transition changes the card epoch. The old grant and pending TPDU become stale. Identify the current card again, then acquire a new lease and reset. |
| Unplug the reader or stop its Resource Manager | The reader becomes unavailable. On return it requires approval. Recheck the physical device and restart the agent with the verified reader rule. Record the new broker connection epoch. |
| Close the connection during an exchange, or interrupt an authorized test reader operation | The result is unknown if the operation can already have reached the card. Capture the operation count before and after reconnect. Confirm a fresh lease and reset before any new work. The agent may cancel status waits. An APDU in the driver can still complete, and the bridge discards the late result. |
| Revoke the agent | Run `python -m goipcontrol.pcsc_service revoke lab-agent`. Confirm the broker makes the connection ineligible, the agent releases its handle, and scoped metadata shows the revocation. |
| Compare warm and cold reset or T=0 and T=1 | Record the request, the OS disposition, the reported protocol, and synchronized reset and ATR evidence. Only the explicit direct-convention T=0 profile is available to the GoIP lab bridge. |
| Check a modem combination | Apply the synchronized capture procedures on the authorized bench. Verify TPDU boundaries, actual procedure bytes, ATR/PPS, status, and startup files before measuring registration, SMS, and USSD. Record RTT, reset and exchange latency, jitter, and timeout counts on the target network. [Startup capture procedures](SIM_STARTUP_EVIDENCE_EN.md) |

## Internal transport and byte handling

The binary protocol uses a four-byte network-order length and protocol version 1. The header contains message type, request ID, connection epoch, card epoch, binding generation, fence, relative budget in milliseconds, and reader ID length. Control metadata uses bounded JSON bodies. `OPEN` returns the negotiated protocol byte (`1` for T=0 and `2` for T=1) followed by the ATR. `RESET` also returns a leading disposition byte (`1` for warm and `2` for cold). Exchange messages contain complete short command and response APDUs. [Envelope and vectors](../tests/test_pcsc_agent.py)

The agent holds one exclusive handle and one in-flight command per reader. It compares each operation to the connection, insertion, binding generation, and lease fence. It holds a bounded response cache for duplicate IDs on the current lease. Cached replies require the original request bytes. An old ID outside the cache is stale. A service failure, removal, revocation, or timeout fences the old results. Recovery has no automatic APDU replay.

The explicit T=0 bridge reuses stage 08 TPDU assembly. It requires an explicit direction and a complete command before `SCardTransmit`. Reset discards the current TPDU. The provider transmits the original APDU and keeps the returned status. `61xx`, `9Fxx`, and `6Cxx` go back to the caller unchanged. EF and authentication bytes stay in the card exchange. The API, audit log, and database contain only enrollment, ownership, and inventory metadata.
