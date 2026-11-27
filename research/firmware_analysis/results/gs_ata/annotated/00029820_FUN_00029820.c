/* 00029820 FUN_00029820 */

void FUN_00029820(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x118;
  gen_tone(iVar1,0x80000000);
  gen_tone(iVar1,DAT_00029880);
  dtmf_decode_detect(iVar1,1);
  _ata_load_state(param_1,DAT_00029884 /* VOIP AUTH STATE */,DAT_00029888,0xf,1,0);
  return;
}


