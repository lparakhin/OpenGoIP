/* 000261a4 FUN_000261a4 */

int FUN_000261a4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = FUN_0002d694(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0002d9a4(param_1,0xc);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0002d70c(param_3,iVar1);
      return 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar4[2];
    puVar4[2] = 0;
  }
  puVar4[1] = iVar1;
  *puVar4 = param_3;
  if (param_2 == 0) {
    puVar4[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar4;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00026208;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (param_2 < iVar2) {
      iVar3 = *(int *)(param_1 + 0xc);
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar2 <= iVar5) break;
        } while (param_2 != iVar5);
      }
      puVar4[2] = iVar3;
      goto LAB_00026208;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar4;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar4;
LAB_00026208:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


