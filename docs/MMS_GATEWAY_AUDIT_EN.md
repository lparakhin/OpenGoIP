# MMS on GoIP gateways

**The native GoIP SMS Server interface cannot reliably deliver an MMS notification to the platform.** The gateway can receive an SMS in modem PDU mode. Its SMS Server client converts the message to a string. A zero byte in the user data header or WAP Push can truncate this string. The server cannot recover the missing bytes.

An MMS notification typically arrives as a WAP Push on SMS port 2948. The notification identifies content at a multimedia messaging service centre (MMSC). A client must retrieve the message separately. Sending an MMS also requires an MMSC transaction. No complete MMS client, MMSC configuration or MM1 send or retrieval path was found in the inspected gateway images. A packet data connection alone does not provide these functions.

## Scope of the static check

The input set at `3932e9ba` contains 64 package paths. SHA-256 deduplication gives **52 gateway images** and **7 SIM Bank images**. The bank provides SIM access. It has no gateway `ata` program. The scan read both filesystems of each image and checked 2,244 distinct regular file bodies. It found 15 distinct gateway `ata` programs. All 15 contain `AT+CMGF=0` and the `RECEIVE` format with `msg:%s`.

| Family | Distinct images | Original firmware evidence |
|---|---:|---|
| GHSFVT, GoIP-1 | 26 | [68-9 PDU decoder](../research/firmware_analysis/results/g1_ata/annotated/0003253c_FUN_0003253c.c#L39-L60) and [RECEIVE builder](../research/firmware_analysis/results/g1_ata/annotated/00039aa4_FUN_00039aa4.c#L18-L32) |
| GST1610 | 25 | [70-18 PDU decoder](../research/firmware_analysis/results/gst_ata/annotated/000445ec_FUN_000445ec.c#L60-L82) and [short and extended RECEIVE formats](../research/firmware_analysis/results/gst_ata/annotated/0004916c_FUN_0004916c.c#L33-L61) |
| GS | 1 | [4.01-102 PDU decoder](../research/firmware_analysis/results/gs_ata/annotated/0003bfb4_gsm_pdu_decode_to_utf8.c#L41-L56), [handler](../research/firmware_analysis/results/gs_ata/annotated/0001cd94_handle_sms.c#L106-L111) and [RECEIVE builder](../research/firmware_analysis/results/gs_ata/annotated/00043888_new_recv.c#L18-L32) |

The linked code is a static reconstruction of the original programs. Each decoder uses `strncpy` on the 8-bit branch. The builders use `snprintf` and `strlen`. The extended format adds the SMS centre and timestamp. Neither format includes separate TP-PID, TP-DCS, TP-UDH and raw user data fields. The [server parser](../goipcore/sms_wire.py#L143-L166) can preserve an undecodable text field as received. It cannot restore the original TPDU. The outgoing [MSG contract](SMS_WIRE_PROTOCOL_SPEC_EN.md#L41) also carries text.

The [firmware library](../FW/README.md) contains modified packages. The following SHA-256 prefixes identify the actual `ata` program in each current variant. GST1610 keeps the same program in OGIP008 and OGIP009 for each DSP. See the [OGIP009 comparison](OGIP009_BENCH_EN.md).

| Package | Variant | `ata` SHA-256 prefix |
|---|---|---|
| GHSFVT OGIP008 | 68-2 | `da60413d59` |
| GHSFVT OGIP008 | 68-9 | `a02fe7a59c` |
| GHSFVT OGIP008 | 68-10 and 68-11 | `6c0bff140e` |
| GST1610 OGIP008 and OGIP009 | Standard and CM5001 | `48f22b443e` |
| GST1610 OGIP008 and OGIP009 | FVDSP | `7cfbd8330b` |

## Modem capabilities

* The [Quectel EC25/EC21 AT Commands Manual V1.3](../research/modems/documents/Quectel_EC25_EC21_AT_V1_3.pdf) lists `AT+QMMSCFG`, `AT+QMMSEDIT` and `AT+QMMSEND` for configuration, editing and sending in section 17, table 9, printed page 211. That table lists no dedicated MMS receive command. Section 9.9 on page 131 defines `AT+CMMS` as **More Messages to Send** for SMS. The [GST1610 selector](GS_AND_MODEM_AT_REFERENCE_EN.md#L244-L246) recognizes EC25. The inspected gateway code does not invoke those MMS commands.
* The [Quectel M26 Hardware Design](../research/modems/documents/Quectel_M26_Hardware_Design_FCC.pdf), page 13, lists SMS text and PDU modes, GPRS and HTTP. The [Fibocom G610 datasheet](../research/modems/documents/Fibocom_G610_Datasheet.pdf), page 2, lists mobile-originated and mobile-terminated SMS, text and PDU modes and TCP/IP. These documents do not establish MMS or WAP Push support for either installed module revision.

## MMS notifications on VoWiFi

The [VoWiFi line](VOWIFI_EN.md#use-sms-ussd-and-calls) can receive a notification when the operator delivers a WAP Push SMS over IMS. The line must have SMS services enabled. The operator decides whether to route the notification over this connection.

1. The [IMS registration](../goipcore/ims/sip.py#L405) advertises `+g.3gpp.smsip`. The [SIP handler](../goipcore/ims/services.py#L380) accepts an incoming `MESSAGE` with the media type `application/vnd.3gpp.sms`. This path has the SMS TPDU, including its binary user data header.
2. The [SMS parser](../goipcore/ims/sms.py#L236) checks the destination port in the 16-bit addressing field of a supported binary SMS. Port 2948 (`0x0B84`) identifies WAP Push traffic. Other applications can use the same port. The port alone cannot confirm an MMS notification.
3. The [inbox](../goipcontrol/vowifi_services.py#L407) shows **WAP Push** with status `wap_push` and the coding scheme. The server retains the TPDU in PostgreSQL. It does not forward the binary payload as text, send it to the SIM or open a link from the message.

4. On an administrator request, the [notification parser](../goipcore/ims/mms.py) checks WSP and `M-Notification.ind`. The [inbox service](../goipcontrol/message_files.py) joins matching segments for the same SIM, line, sender, SMS centre, coding and reference within one hour. Incomplete or ambiguous messages cannot trigger retrieval.
5. After [operator setup](VOWIFI_EN.md#inspect-ims-packets-and-retrieve-mms), **Retrieve MMS** sends one HTTP or HTTPS GET from the server. The [transport](../goipcontrol/mmsc.py) checks the saved origin and public IP addresses. It connects to a checked address and rejects redirects. The server saves a supported `M-Retrieve.conf` and serves its parts as downloads.

**Carrier limits.** The [VoWiFi tunnel](../goipcore/ims/ike.py#L122) targets the IMS APN. The server cannot reach an MMSC that requires a separate private MMS APN, carrier proxy or subscriber source address through this feature. MMS submission, automatic acknowledgements to the MMSC and nested multipart bodies are outside this implementation. A successful SMS acknowledgement does not confirm retrieval.

## Repeat the scan

Run the following commands at the repository root. The full scan uses the read-only filesystem parser from the separate `research/firmware-53acd48c` branch at `d3cbd8ca`. It reads SquashFS, JFFS2 and CramFS in memory. Use the trusted packages in this repository. No vendor executable runs. If the archive is unavailable, the [inventory tool](../tools/firmware_lab/inventory.py) still lists the packages and partitions.

```bash
(
set -e
reader=$(mktemp -d)
git show d3cbd8ca:research/archives/firmware-53acd48c/OpenGoIP-cleanup-53acd48c.zip > "$reader/archive.zip"
unzip -p "$reader/archive.zip" input/readers.py > "$reader/readers.py"
echo "ccf5e15ab484c3695c6108717c13901b17f479357b5a1bb054ce7afc4b85c2b9  $reader/readers.py" | sha256sum --check
PYTHONPATH="$reader:tools:tools/firmware_lab" python3 -B - <<'PY'
from collections import Counter
from hashlib import sha256
from pathlib import Path
import re
from inventory import describe
from readers import parse

paths = list(Path("FW").rglob("*.pkg*"))
for folder in ("research/hardware/firmware", "research/firmware_analysis/inputs"):
    paths.extend(Path(folder).glob("*.pkg"))
pattern = re.compile(
    rb"mms|mm1\b|\+[qc]mm|m-notification|m-send-req|m-retrieve|wap.?push|"
    rb"wap.?mms|vnd\.wap|x-wap|\b(wap|wsp|2948|0x0b84)\b|multimedia messag", re.I)
packages, contents, ata = set(), set(), set()
models = Counter()
for path in sorted(paths):
    data = path.read_bytes()
    key = sha256(data).digest()
    if key in packages:
        continue
    packages.add(key)
    models[path.name.split("-")[0]] += 1
    row = describe(path, data)
    for i in (5, 11):
        start, size = row[i:i+2]
        for name, (kind, body) in parse(data[start:start+size])[0].items():
            if kind != 2:
                continue
            digest = sha256(body).hexdigest()
            if name.endswith("/ata"):
                assert b"AT+CMGF=0" in body and b"RECEIVE:" in body and b";msg:%s" in body
                ata.add(digest)
                if "OGIP008" in path.name or "OGIP009" in path.name:
                    print(path.name, digest[:10])
            if digest in contents:
                continue
            contents.add(digest)
            for s in re.findall(rb"[\x20-\x7e]{4,}", body):
                if pattern.search(s):
                    print(name, s[:80])
print(len(paths), len(packages), models, len(contents), len(ata))
PY
)
```

The only apparent hits were audio bytes in `busy.au` and relocation names in `libbfd`. A string scan cannot exclude undocumented modem commands or an alternative transport. No carrier, gateway or SIM was used. Hardware verification remains open.
