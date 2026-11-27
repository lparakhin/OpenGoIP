/* 00019418 FUN_00019418 */

int FUN_00019418(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  iVar1 = FUN_00020978(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x14);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_00020cd4(param_1,0xc);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar5[2];
    puVar5[2] = 0;
  }
  if (puVar5 == (undefined4 *)0x0) {
    FUN_000209f4(param_3,iVar1);
    return 0;
  }
  *puVar5 = param_3;
  puVar5[1] = iVar1;
  if (param_2 == 0) {
    puVar5[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar5;
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar2 = *(int *)(param_1 + 4);
      goto LAB_00019490;
    }
    iVar2 = *(int *)(param_1 + 4);
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (param_2 < iVar2) {
      iVar3 = 0;
      iVar4 = *(int *)(param_1 + 0xc);
      if (0 < iVar2) {
        do {
          bVar6 = iVar3 == param_2;
          iVar3 = iVar3 + 1;
          if (bVar6) break;
          iVar4 = *(int *)(iVar4 + 8);
        } while (iVar3 < iVar2);
      }
      puVar5[2] = iVar4;
      goto LAB_00019490;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar5;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar5;
LAB_00019490:
  *(int *)(param_1 + 4) = iVar2 + 1;
  return iVar1;
}


