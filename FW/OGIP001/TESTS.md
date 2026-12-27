# GST1610-1.01-70-19-OGIP001 virtual bench

## APP update

An isolated ARM guest under QEMU used the vendor updater, an HTTP server on loopback and RAM block devices.
Test stubs handled device settings, service control and reboot requests.
The test checked the HTTP request, APP version comparison, partition write and SHA-256 values after the update.
The guest had no physical flash, modem or external network interface.

| Starting APP | Test model | HTTP suffix | APP write | BASE |
|---|---|---|---|---|
| 70-19-clcclog | GoIPx4 | .pkg.fv | Verified | Unchanged |
| 70-19-clcclog | GoIPx8 | .pkg | Verified | Unchanged |
| 70-19-clcclog | GoIPx16 | .pkg.cm | Verified | Unchanged |
| 70-19-clcclog | GoIPx32 | .pkg | Verified | Unchanged |
| Previous 70-19-clcclog laboratory build | GoIPx4 | .pkg.fv | Verified | Unchanged |
| 70-15 | GoIPx4 | .pkg.fv | Verified | Unchanged |
| OGIP001 | GoIPx4 | .pkg.fv | Skipped | Unchanged |

The last test returned `DONE` without opening the APP partition for writing.
Each of the other tests opened the APP partition and returned the expected SHA-256 value.
No test used an untagged 70-19 image.

## Partition checks

The following values apply to the partitions. Use [SHA256SUMS](SHA256SUMS) for complete download files.

| File suffix | APP SHA-256 | BASE SHA-256 |
|---|---|---|
| .pkg | `076d16866c81194fa13faef3d234449d8a3918b6a269180601d3733b06ee4136` | `984f769f07c6f705b21e377b140d07ddb6bc66638866d3066092224970d7c894` |
| .pkg.cm | `90a92ba4161468d893910568efa51da7561a2fb3981facced08a13853def719a` | `018e5bdc21044d0b042daaf153746a41098b1a60c129f90c8faebe22c745c740` |
| .pkg.fv | `7500dda197d90b651c726925c133c305e44362e59bb98a90964424e70fcb69c6` | `2360c6484158acec30af055bdd182d2f724dc31ff1c5c684fce2217ea990590a` |

## Reported identity

An ARM emulator ran the version function from each vendor `svcd` with the extracted VERSION and PATCH files.
The test substituted the result into the English and Chinese frame, status table and XML template fields.
The OpenGoIP HTML and XML parsers read `GST1610-1.01-70-19-OGIP001` from the status fields.

The test did not verify a physical boot, radio operation, live PPTP or recovery after a power failure.
