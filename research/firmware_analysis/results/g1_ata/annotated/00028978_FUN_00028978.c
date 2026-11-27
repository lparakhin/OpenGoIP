/* 00028978 FUN_00028978 */

void FUN_00028978(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1b4) + 1;
  *(int *)(param_1 + 0x1b4) = iVar1;
  uVar2 = FUN_000446dc(iVar1,5);
  *(undefined4 *)(param_1 + 0x1b4) = uVar2;
  iVar1 = FUN_0001b0d8(*(undefined4 *)(param_1 + 0x160));
  if (iVar1 < 2) {
    iVar1 = *(int *)(param_1 + 0x1b4);
    uVar2 = 5;
    if ((iVar1 == 2 || iVar1 == 0) || (uVar2 = 4, iVar1 == 3 || iVar1 == 1)) {
      FUN_00009e38(param_1,uVar2,0xffffffff);
    }
    else if ((iVar1 == 4) && (FUN_00009d30(param_1,DAT_00028a28 /* "AT+CGREG?" */,0xffffffff), *DAT_00028a2c == 0)) {
      FUN_00009d30(param_1,DAT_00028a30 /* "AT+CGATT?" */,0xffffffff);
    }
  }
  FUN_00041600(*(undefined4 *)(param_1 + 0x110),1);
  return;
}


