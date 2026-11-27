/* 0002fc2c FUN_0002fc2c */

undefined4 FUN_0002fc2c(int param_1)

{
  size_t sVar1;
  
  gen_tone(param_1 + 0x118,0x80000000);
  dsp_stop_music(param_1 + 0x118);
  sVar1 = strlen((char *)(param_1 + 0x8c));
  if (sVar1 == 0) {
    unix_write(param_1,DAT_0002fcbc,2);
    fxo_hook_down(param_1,1);
    emit_event_to_gsm(param_1,DAT_0002fcc0 /* GSMOutCall */,0);
    _ata_load_state(param_1,DAT_0002fcc4 /* FXO IDLE STATE */,DAT_0002fcc8,0x1e,1,0);
  }
  return 0;
}


