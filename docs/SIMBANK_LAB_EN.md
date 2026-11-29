# SIMbank and card transport lab

The SIMbank lab uses the existing device, slot, SIM source, and SIM inventory. It adds independent synthetic observations for card presence, power, and inventory identification. It uses the PostgreSQL binding and native peer checks from stage 07. The lab starts in-process and uses fixture providers.

## Run the lab

Run `python3 tools/check_dev.py` and `bash tools/test_postgres.sh` from the repository root. The integration tests show how to configure both profiles, bind a test SIM, and drive the reset and data paths. [SIMbank fixtures](../tests_postgres/test_simbank.py)

## Select an explicit profile

| Profile | Transport and limits |
|---|---|
| `synthetic-native` | Uses the signed `reset50` path and relays authenticated A0 fragments. The caller supplies the ordered native frames for one complete, direct-convention ATR. It can span several frames. An extra byte in the last frame makes that sample invalid for this profile. The relay passes opaque command and response bytes unchanged. The caller supplies the exchange boundary. |
| `synthetic-t0` | Uses a fixture `CardProvider` behind the bank endpoint. The provider returns a direct-convention T=0 ATR. The bridge accepts a complete short APDU or a T=0 TPDU with an explicit direction. It assembles a split header and command data. The profile uses the full-block `INS` procedure byte. It returns a status-only response or the procedure byte, read data, and status bytes. |

The T=0 fixture accepts short commands. Its TPDU path requires an explicit `read`, `write`, or `status` direction. A zero Le on a read requests 256 bytes. The provider returns `61xx`, `9Fxx`, and `6Cxx` as observed. A later GET RESPONSE or corrected request is a separate caller operation. For fragmented writes, the header produces the `INS` procedure byte once. The provider receives the command after all the data arrives.

Hardware profiles still require measured behavior for Short and Long modes, inverse convention, PPS, complementary `~INS`, partial read blocks, extended APDU, and T=1 adaptation. `synthetic-native` preserves the original native body and frame boundaries. Firmware remains responsible for its UART rewrites, ATR gates, and local EF interception. [Startup evidence and capture procedures](SIM_STARTUP_EVIDENCE_EN.md)

## Own a slot and start the card session

1. Configure each admitted synthetic bank slot with a profile. Install a fixture provider for each `synthetic-t0` slot.
2. Register both native peers and the manager. Confirm the binding through the manager report.
3. Submit a current bank observation in sequence order. The card must be present and powered on. Identify the card by the inventory SIM assigned to that slot. A replacement clears the identification and requires a later observation to identify the card again.
4. Acquire a card lease for the current route stamp. The database grants one active owner per slot and SIM. Hold the lease and route stamp with each callback.
5. Accept the module's signed `reset50`. For `synthetic-native`, relay it and submit the ATR frames when the bank returns them. For `synthetic-t0`, call the provider and deliver its ATR. Accept card data after the ATR completes the reset.

`reset_provider` returns the new card stamp and the routed ATR packet. For direct APDU or TPDU calls, the returned stamp identifies the next operation's context. The native path uses `begin_native` and `finish` to delimit a known exchange. The interfaces use synthetic reset behavior. A hardware profile must establish its warm and cold reset effects.

Removal, power loss, and replacement end the affected lease. Lease expiry and native association replacement make old callbacks ineligible. An unknown provider result requires a fresh reset. Use `reset_stamp` with the live bank ticket to obtain the current reset context for an `unknown` route. The provider call holds an independent slot lock until it returns. No APDU retry runs after an unknown result. The database stores ownership and epoch metadata. It keeps card bytes out of the ledger and audit log.

## Read slot status

`GET /api/v1/slots/{id}/card` returns presence, power, and the identification flag within the slot's group scope. A current lab observation adds `source_epoch` and `observed_at`. An expired or disconnected lab bank association returns `unknown` evidence. The native SMBT32 status action adds a separate observation with `synthetic: false`. Use `observed_at` to check the age of that reading. Inventory assignment and GSM registration are separate from these observations. [OpenAPI contract](openapi.json) · [Native deployment](NATIVE_DEPLOYMENT_EN.md#read-cards-from-an-smbt32)
