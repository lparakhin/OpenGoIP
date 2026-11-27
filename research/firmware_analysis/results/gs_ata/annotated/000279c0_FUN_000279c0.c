/* 000279c0 FUN_000279c0 */

undefined4 FUN_000279c0(undefined4 param_1)

{
  fxo_hook_up(param_1,DAT_00027a14);
  emit_event_to_gsm(param_1,DAT_00027a18 /* GSMAnswer */,0);
  _ata_load_state(param_1,DAT_00027a1c /* PSTN AUTH STATE */,DAT_00027a20,0xf,1,0);
  return 0;
}


