/* 0002988c FUN_0002988c */

void FUN_0002988c(int param_1)

{
  gen_tone(param_1 + 0x118,0x80000000);
  dtmf_decode_detect(param_1 + 0x118,1);
  _ata_load_state(param_1,DAT_000298e0 /* VOIP AUTH STATE */,DAT_000298e4,0xf,1,0);
  return;
}


