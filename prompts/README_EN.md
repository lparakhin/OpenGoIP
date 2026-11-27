# Development stages

Read [AGENTS.md](../AGENTS.md), [START_HERE.md](../START_HERE.md), and [Development progress](../docs/DEVELOPMENT_PROGRESS_EN.md). Use the stage prompt and the latest stage report to continue work. Start a stage when its dependencies are complete.

For each stage, verify the current code, complete the local work, and run the relevant checks. Record the requirements, evidence, changes, commands, results, and open items in `docs/stage_reports/NN_RESULT_EN.md`. Update the progress and implementation status. Regenerate the repository manifest after the changes.

Use research files as evidence. Hardware checks require an authorized test bench and the applicable device profile. Offline tests can continue while hardware checks are pending.

| Stage | Task | Dependencies |
|---|---|---|
| [00](00_baseline_audit.md) | Baseline audit | None |
| [01](01_architecture_contracts.md) | Architecture and contracts | 00 |
| [02](02_production_foundation.md) | Production foundation and migrations | 01 |
| [03](03_jobs_inventory.md) | Inventory and durable jobs | 02 |
| [04](04_sms_ussd.md) | Native SMS and USSD transport | 03 |
| [05](05_radmin.md) | RADMIN and remote web access | 03 |
| [06](06_network_roaming.md) | Network observations and roaming | 04 |
| [07](07_sim_control_transport.md) | SIM controller and transport | 03 |
| [08](08_simbank_bridge.md) | SIMbank and card transport | 07 |
| [09](09_pcsc.md) | PC/SC provider and agent | 08 |
| [10](10_softsim.md) | SoftSIM card engine | 08 |
| [11](11_balance_activity.md) | SIM balances and periodic activity | 04, 06, 08 |
| [12](12_portal_summary.md) | Portal and NOC Summary | 03, 05, 06, 11 |
| [13](13_api_integrations.md) | External API and integrations | 03, 04, 05, 11 |
| [14](14_operations_capacity.md) | Operations and distributed capacity | 02, 03, 05, 07, 12, 13 |
| [15](15_hardware_acceptance.md) | Hardware acceptance and release | 04–14 |
