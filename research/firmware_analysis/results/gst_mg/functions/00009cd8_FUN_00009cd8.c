/* 00009cd8 FUN_00009cd8 */

int FUN_00009cd8(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  if (0 < *(int *)(param_1 + 0x24)) {
    piVar5 = *(int **)(param_1 + 0x28);
    if (*piVar5 == 0) {
      iVar4 = 0;
      iVar3 = 0;
    }
    else {
      iVar4 = 0;
      do {
        piVar5 = piVar5 + 1;
        iVar4 = iVar4 + 1;
        if (*(int *)(param_1 + 0x24) <= iVar4) {
          return -1;
        }
        iVar3 = iVar4 * 4;
      } while (*piVar5 != 0);
    }
    uVar7 = param_4;
    pvVar1 = malloc(0x48);
    *piVar5 = (int)pvVar1;
    if (pvVar1 != (void *)0x0) {
      memset(*(void **)(*(int *)(param_1 + 0x28) + iVar3),0,0x48);
      iVar6 = *(int *)(*(int *)(param_1 + 0x28) + iVar3);
      iVar2 = rand();
      *(int *)(iVar6 + 0x30) = iVar2;
      **(uint **)(*(int *)(param_1 + 0x28) + iVar3) = param_4 & 3;
      iVar2 = (**(code **)(param_1 + 0x38))
                        (param_1,*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar3),
                         *(int *)(param_1 + 0x28),*(code **)(param_1 + 0x38),uVar7);
      if (iVar2 < 0) {
        free(*(void **)(*(int *)(param_1 + 0x28) + iVar3));
        return -1;
      }
      if (param_2 != 0) {
        iVar3 = FUN_00009984(param_1,iVar4,param_2);
        if (iVar3 < 0) {
          FUN_00009ba4(param_1,iVar4);
          return -1;
        }
        return iVar4;
      }
      return iVar4;
    }
  }
  return -1;
}


