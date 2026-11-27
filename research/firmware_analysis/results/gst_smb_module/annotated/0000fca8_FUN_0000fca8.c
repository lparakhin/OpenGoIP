/* 0000fca8 FUN_0000fca8 */

int FUN_0000fca8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_00014730(param_2);
  if (iVar1 != 0) {
    iVar2 = FUN_0000fa34(param_1);
    if (iVar2 == 0) {
      FUN_0001479c(param_2,iVar1);
      iVar1 = 0;
    }
    else {
      *(int *)(iVar2 + 4) = iVar1;
      bVar3 = *(int *)(param_1 + 0x10) != 0;
      if (bVar3) {
        *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar2;
      }
      if (!bVar3) {
        *(int *)(param_1 + 0x10) = iVar2;
      }
      if (bVar3) {
        *(int *)(param_1 + 0x10) = iVar2;
      }
      else {
        *(int *)(param_1 + 0xc) = iVar2;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return iVar1;
}


