/* 00029af0 FUN_00029af0 */

void FUN_00029af0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  gen_tone(param_1 + 0x118,DAT_00029b58);
  uVar2 = DAT_00029b60;
  uVar1 = DAT_00029b5c /* FXO USER DIALING STATE */;
  iVar3 = *(int *)(param_1 + 0x500) + 1;
  *(int *)(param_1 + 0x500) = iVar3;
  if (0xf < iVar3) {
    FUN_00028d10(param_1);
    return;
  }
  _ata_load_state(param_1,uVar1,uVar2,2,1,DAT_00029b64 /* DIAL_TONE */);
  return;
}


