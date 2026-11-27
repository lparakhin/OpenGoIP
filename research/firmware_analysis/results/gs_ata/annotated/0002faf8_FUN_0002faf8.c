/* 0002faf8 FUN_0002faf8 */

void FUN_0002faf8(int param_1)

{
  int iVar1;
  
  iVar1 = ivr_enable();
  if (iVar1 == 1) {
    ivr(param_1 + 0x118,DAT_0002fb38 /* /usr/au/enter */);
    return;
  }
  gen_tone(param_1 + 0x118,1,0,DAT_0002fb3c);
  return;
}


