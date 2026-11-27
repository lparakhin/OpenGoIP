/* 0000f2e0 FUN_0000f2e0 */

undefined4 FUN_0000f2e0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = FUN_00020320(param_1[6],param_2[5],param_2[6],param_4,param_4);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar1 = param_2[5];
  if (iVar1 != 0) {
    iVar5 = param_1[2];
    iVar2 = *(int *)(iVar5 + 0x14);
    if (iVar2 == 0) {
      pvVar4 = malloc(0x80);
      *(void **)(iVar5 + 0x14) = pvVar4;
      iVar1 = param_2[5];
      iVar2 = *(int *)(param_1[2] + 0x14);
    }
    FUN_0002a160(iVar2,iVar1);
  }
  iVar1 = param_2[6];
  if (iVar1 != 0) {
    iVar5 = param_1[2];
    iVar2 = *(int *)(iVar5 + 0x18);
    if (iVar2 == 0) {
      pvVar4 = malloc(0x80);
      *(void **)(iVar5 + 0x18) = pvVar4;
      iVar1 = param_2[6];
      iVar2 = *(int *)(param_1[2] + 0x18);
    }
    FUN_0002a160(iVar2,iVar1);
  }
  if (param_2[7] != 0) {
    piVar3 = (int *)param_1[4];
    if (piVar3 == (int *)0x0) {
      uVar6 = param_2[2];
      iVar1 = FUN_00026778(**(undefined4 **)*param_1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      do {
        piVar3 = (int *)FUN_00026794(iVar1);
        if (*(code **)(*piVar3 + 4) == (code *)0x0) {
          iVar2 = -1;
        }
        else {
          iVar2 = (**(code **)(*piVar3 + 4))
                            (piVar3,param_2[7],*(undefined4 *)(*param_1 + 0x14),uVar6 & 3);
          if (-1 < iVar2) {
            param_1[4] = (int)piVar3;
            goto LAB_0000f470;
          }
        }
        iVar1 = FUN_00026788(iVar1);
      } while (iVar1 != 0);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
LAB_0000f470:
      param_1[3] = iVar2;
      iVar1 = param_1[2];
      pvVar4 = malloc(0x20);
      *(void **)(iVar1 + 0x1c) = pvVar4;
      FUN_00019b6c(*(undefined4 *)(param_1[2] + 0x1c),param_2[7]);
      if ((*(uint *)(param_1[4] + 8) & 2) != 0) {
        *(uint *)param_1[6] = *(uint *)param_1[6] | 8;
      }
    }
    else {
      iVar1 = (**(code **)(*piVar3 + 0xc))(piVar3,param_1[3]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      if (iVar1 == 0) {
        iVar2 = param_1[2];
        iVar1 = *(int *)(iVar2 + 0x1c);
        if (iVar1 == 0) {
          pvVar4 = malloc(0x20);
          *(void **)(iVar2 + 0x1c) = pvVar4;
          iVar1 = *(int *)(param_1[2] + 0x1c);
        }
        FUN_00019b6c(iVar1,param_2[7]);
      }
    }
  }
  piVar3 = (int *)param_1[2];
  iVar2 = param_2[1];
  iVar1 = piVar3[1];
  if (iVar2 != iVar1) {
    piVar3[1] = iVar2;
    piVar3 = (int *)param_1[6];
    piVar3[1] = param_2[1];
  }
  iVar5 = *param_2;
  if (iVar2 != iVar1) {
    piVar3 = (int *)param_1[2];
  }
  if ((0 < iVar5) && (iVar5 != *piVar3)) {
    param_1[1] = iVar5;
    *piVar3 = *param_2;
    piVar3 = (int *)param_1[2];
  }
  FUN_00020308(param_1[6],piVar3[3],piVar3[4]);
  return 0;
}


