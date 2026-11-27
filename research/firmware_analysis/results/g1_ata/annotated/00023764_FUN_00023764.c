/* 00023764 FUN_00023764 */

undefined4 FUN_00023764(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0000b0ec(param_1 + 0x118,0x80000000);
  if (*(int *)(param_1 + 0x678) == 0) {
    iVar1 = *DAT_00023830;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    FUN_0001d25c(param_1,iVar1);
    FUN_00029f0c(param_1,DAT_00023834 /* "GSMOutCall" */,0);
    uVar2 = 5;
    if ((*(int *)(param_1 + 0x664) == 0) || (*(char *)(*(int *)(param_1 + 0x664) + 0x2c) == '\0')) {
      uVar3 = 0;
    }
    else {
      FUN_0002512c(param_1,DAT_00023840,2,5);
      uVar2 = 2;
      uVar3 = DAT_00023844 /* "AutoDial" */;
    }
    FUN_0003b034(param_1,DAT_00023838 /* "FXO IDLE STATE" */,DAT_0002383c,uVar2,1,uVar3);
  }
  else {
    FUN_0001fd30(param_1);
  }
  return 0;
}


