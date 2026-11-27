/* 00027a24 FUN_00027a24 */

undefined4 FUN_00027a24(undefined4 param_1)

{
  fxo_hook_down(param_1,1);
  emit_event_to_gsm(param_1,DAT_00027a78,0);
  _ata_load_state(param_1,DAT_00027a7c,DAT_00027a80,DAT_00027a84,1,0);
  return 0;
}


