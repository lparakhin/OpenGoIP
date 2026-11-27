/* 0000bbf8 FUN_0000bbf8 */

undefined4 FUN_0000bbf8(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  void *pvVar4;
  int iVar5;
  
  iVar1 = FUN_000133d4(param_1[6],param_2[5],param_2[6]);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar1 = param_2[5];
  if (iVar1 != 0) {
    iVar5 = param_1[2];
    if (*(int *)(iVar5 + 0x14) == 0) {
      pvVar4 = malloc(0x80);
      *(void **)(iVar5 + 0x14) = pvVar4;
      iVar5 = param_1[2];
      iVar1 = param_2[5];
    }
    FUN_0001d430(*(undefined4 *)(iVar5 + 0x14),iVar1);
  }
  iVar1 = param_2[6];
  if (iVar1 != 0) {
    iVar5 = param_1[2];
    if (*(int *)(iVar5 + 0x18) == 0) {
      pvVar4 = malloc(0x80);
      *(void **)(iVar5 + 0x18) = pvVar4;
      iVar5 = param_1[2];
      iVar1 = param_2[6];
    }
    FUN_0001d430(*(undefined4 *)(iVar5 + 0x18),iVar1);
  }
  if (param_2[7] != 0) {
    piVar2 = (int *)param_1[4];
    if (piVar2 == (int *)0x0) {
      iVar1 = FUN_000198e8(**(undefined4 **)*param_1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      do {
        piVar2 = (int *)FUN_00019904(iVar1);
        if (*(code **)(*piVar2 + 4) == (code *)0x0) {
          iVar5 = -1;
        }
        else {
          iVar5 = (**(code **)(*piVar2 + 4))(piVar2,param_2[7],*(undefined4 *)(*param_1 + 0x3c));
        }
        if (-1 < iVar5) {
          param_1[4] = (int)piVar2;
          break;
        }
        iVar1 = FUN_000198f8(iVar1);
      } while (iVar1 != 0);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      param_1[3] = iVar5;
      iVar1 = param_1[2];
      pvVar4 = malloc(0x20);
      *(void **)(iVar1 + 0x1c) = pvVar4;
      FUN_0000d308(*(undefined4 *)(param_1[2] + 0x1c),param_2[7]);
      if ((*(uint *)(param_1[4] + 8) & 2) != 0) {
        puVar3 = (uint *)param_1[6];
        *puVar3 = *puVar3 | 8;
        goto LAB_0000bcb8;
      }
    }
    else {
      iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_1[3]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      if (iVar1 == 0) {
        iVar1 = param_1[2];
        if (*(int *)(iVar1 + 0x1c) == 0) {
          pvVar4 = malloc(0x20);
          *(void **)(iVar1 + 0x1c) = pvVar4;
          iVar1 = param_1[2];
        }
        FUN_0000d308(*(undefined4 *)(iVar1 + 0x1c),param_2[7]);
      }
    }
  }
  puVar3 = (uint *)param_1[6];
LAB_0000bcb8:
  piVar2 = (int *)param_1[2];
  if (param_2[1] != piVar2[1]) {
    piVar2[1] = param_2[1];
    puVar3[1] = param_2[1];
  }
  iVar1 = *param_2;
  if ((0 < iVar1) && (*piVar2 != iVar1)) {
    param_1[1] = iVar1;
    *piVar2 = *param_2;
  }
  FUN_000133b8(puVar3,piVar2[3],piVar2[4]);
  return 0;
}


