/* 0002f65c FUN_0002f65c */

undefined4 FUN_0002f65c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x600) - 2U < 2) {
    if ((*(int *)(param_1 + 0x5f8) != 1) || (iVar1 = FUN_00031b38(), iVar1 != 0)) {
      return 1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x600) != 4) {
      return 1;
    }
    if (*(int *)(param_1 + 0x5f8) != 1) {
      return 1;
    }
    iVar1 = FUN_00031b38();
    if (iVar1 == 0) {
      return 1;
    }
  }
  uVar2 = FUN_00028b28(param_1);
  return uVar2;
}


