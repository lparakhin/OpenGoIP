/* 000304c4 FUN_000304c4 */

undefined4 FUN_000304c4(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  
  gen_tone(param_1 + 0x118,0);
  dsp_stop_music(param_1 + 0x118);
  sVar1 = strlen((char *)(param_1 + 0x8c));
  if (sVar1 < 0x80) {
    strncat((char *)(param_1 + 0x8c),param_3,1);
  }
  _ata_load_state(param_1,DAT_00030538 /* FXO DIAL STATE */,DAT_0003053c,5,0,0);
  return 0;
}


