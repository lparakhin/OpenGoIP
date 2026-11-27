/* 000300a4 FUN_000300a4 */

void FUN_000300a4(int param_1)

{
  int iVar1;
  
  iVar1 = ivr_enable();
  if (iVar1 == 1) {
    ivr(param_1 + 0x118,DAT_00030110);
  }
  else {
    gen_tone(param_1 + 0x118,3,0,DAT_00030114);
  }
  _ata_load_state(param_1,DAT_00030118,DAT_0003011c,0x1e,1,0);
  return;
}


