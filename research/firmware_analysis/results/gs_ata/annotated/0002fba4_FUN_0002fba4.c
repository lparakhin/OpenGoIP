/* 0002fba4 FUN_0002fba4 */

void FUN_0002fba4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x118;
  gen_tone(iVar2,0x80000000);
  iVar1 = ivr_enable();
  if (iVar1 == 1) {
    ivr(iVar2,DAT_0002fc1c /* /usr/au/passwd */);
  }
  else {
    gen_tone(iVar2,0x80000004,0,DAT_0002fc20);
  }
  _ata_load_state(param_1,DAT_0002fc24 /* PSTN AUTH STATE */,DAT_0002fc28,0xf,0,0);
  return;
}


