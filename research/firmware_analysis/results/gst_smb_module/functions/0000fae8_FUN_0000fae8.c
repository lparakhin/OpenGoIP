/* 0000fae8 FUN_0000fae8 */

undefined4 FUN_0000fae8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0000fa34();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 4) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_0000fb78;
  }
  else {
    if (param_2 < *(int *)(param_1 + 4)) {
      iVar2 = *(int *)(param_1 + 0xc);
      iVar4 = *(int *)(param_1 + 0xc);
      for (iVar3 = 0; (iVar3 < *(int *)(param_1 + 4) && (iVar3 != param_2)); iVar3 = iVar3 + 1) {
        iVar2 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      *(int *)(iVar1 + 8) = iVar4;
      *(int *)(iVar2 + 8) = iVar1;
      goto LAB_0000fb78;
    }
    *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar1;
  }
  *(int *)(param_1 + 0x10) = iVar1;
LAB_0000fb78:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


