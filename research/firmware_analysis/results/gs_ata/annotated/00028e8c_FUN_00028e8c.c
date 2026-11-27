/* 00028e8c FUN_00028e8c */

void FUN_00028e8c(int param_1)

{
  gen_tone(param_1 + 0x118,0x80000000);
  emit_event_to_gsm(param_1,DAT_00028eec /* GSMOutCall */,0);
  fxo_hook_down(param_1,1);
  _ata_load_state(param_1,DAT_00028ef0 /* FXO IDLE STATE */,DAT_00028ef4,0x1e,1,0);
  return;
}


