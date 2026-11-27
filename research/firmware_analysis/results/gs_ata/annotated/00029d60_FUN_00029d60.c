/* 00029d60 FUN_00029d60 */

void FUN_00029d60(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  gen_tone(param_1 + 0x118,DAT_00029dc8);
  uVar2 = DAT_00029dd0;
  uVar1 = DAT_00029dcc /* FXO USER DIALING STATE */;
  iVar3 = *(int *)(param_1 + 0x500) + 1;
  *(int *)(param_1 + 0x500) = iVar3;
  if (0xf < iVar3) {
    FUN_00028d10(param_1);
    return;
  }
  _ata_load_state(param_1,uVar1,uVar2,2,1,DAT_00029dd4 /* DIAL_TONE */);
  return;
}


