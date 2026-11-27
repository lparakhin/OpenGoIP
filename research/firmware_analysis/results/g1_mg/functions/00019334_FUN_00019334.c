/* 00019334 FUN_00019334 */

undefined4 FUN_00019334(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_00020cd4(param_1,0xc);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar4[2];
    puVar4[2] = 0;
  }
  if (puVar4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar4[1] = param_3;
  if (param_2 == 0) {
    puVar4[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar4;
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar1 = *(int *)(param_1 + 4);
      goto LAB_0001939c;
    }
    iVar1 = *(int *)(param_1 + 4);
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (param_2 < iVar1) {
      iVar2 = 0;
      iVar3 = *(int *)(param_1 + 0xc);
      if (0 < iVar1) {
        do {
          bVar5 = iVar2 == param_2;
          iVar2 = iVar2 + 1;
          if (bVar5) break;
          iVar3 = *(int *)(iVar3 + 8);
        } while (iVar2 < iVar1);
      }
      puVar4[2] = iVar3;
      goto LAB_0001939c;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar4;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar4;
LAB_0001939c:
  *(int *)(param_1 + 4) = iVar1 + 1;
  return 0;
}


