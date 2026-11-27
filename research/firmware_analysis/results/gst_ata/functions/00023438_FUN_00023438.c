/* 00023438 FUN_00023438 */

int FUN_00023438(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0004f8f0(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_000232d8(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0004f95c(param_3,iVar1);
    return 0;
  }
  puVar2[1] = iVar1;
  *puVar2 = param_3;
  if (param_2 == 0) {
    puVar2[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar2;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_000234e8;
  }
  else {
    if (param_2 < *(int *)(param_1 + 4)) {
      iVar3 = *(int *)(param_1 + 0xc);
      for (iVar4 = 0; (iVar4 < *(int *)(param_1 + 4) && (iVar4 != param_2)); iVar4 = iVar4 + 1) {
        iVar3 = *(int *)(iVar3 + 8);
      }
      puVar2[2] = iVar3;
      goto LAB_000234e8;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar2;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar2;
LAB_000234e8:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


