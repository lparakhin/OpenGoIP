/* 000229f8 FUN_000229f8 */

undefined4 FUN_000229f8(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 != (undefined4 *)0x0) {
    if (*(short *)(param_1 + 0x10) != 2) {
      return 0xfffffff5;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      if (*(short *)(param_1 + 0x30) == 2) {
        iVar1 = param_1 + 0x30;
      }
      else {
        if (*(short *)(param_1 + 0x40) != 2) {
          return 0xfffffff5;
        }
        iVar1 = param_1 + 0x40;
      }
      iVar1 = FUN_000293dc(*(undefined4 *)(param_1 + 8),iVar1,param_3,2,param_4);
      if (iVar1 == 0) {
        return 0xffffff8f;
      }
      memcpy(param_2,*(void **)(iVar1 + 0x1c),0x10);
      FUN_0002903c(iVar1);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      *param_2 = *(undefined4 *)(param_1 + 0x10);
      param_2[1] = uVar2;
      param_2[2] = uVar3;
      param_2[3] = uVar4;
      if (((*(short *)(param_1 + 0x30) == 2) && (*(int *)(param_1 + 0x34) == DAT_00022bc0)) ||
         ((*(short *)(param_1 + 0x40) == 2 && (*(int *)(param_1 + 0x44) == DAT_00022bc0)))) {
        param_2[1] = DAT_00022bc0;
      }
    }
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  if (*(short *)(param_1 + 0x20) != 2) {
    return 0xfffffff5;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    *param_3 = *(undefined4 *)(param_1 + 0x20);
    param_3[1] = uVar2;
    param_3[2] = uVar3;
    param_3[3] = uVar4;
    if ((*(short *)(param_1 + 0x30) != 2) || (*(int *)(param_1 + 0x34) != DAT_00022bc0)) {
      if (*(short *)(param_1 + 0x40) != 2) {
        return 0;
      }
      if (*(int *)(param_1 + 0x44) != DAT_00022bc0) {
        return 0;
      }
    }
    param_3[1] = DAT_00022bc0;
    return 0;
  }
  iVar5 = param_1 + 0x40;
  iVar1 = FUN_0002a484(iVar5,0x10);
  if (iVar1 == 0) {
    iVar5 = param_1 + 0x30;
    iVar1 = FUN_0002a484(iVar5,0x10);
    if (iVar1 == 0) {
      return 0xfffffff5;
    }
  }
  iVar1 = FUN_000293dc(*(undefined4 *)(param_1 + 0xc),iVar5);
  if (iVar1 == 0) {
    return 0xffffff8f;
  }
  memcpy(param_3,*(void **)(iVar1 + 0x1c),0x10);
  FUN_0002903c(iVar1);
  return 0;
}


