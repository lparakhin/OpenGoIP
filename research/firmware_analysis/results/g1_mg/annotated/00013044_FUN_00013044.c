/* 00013044 FUN_00013044 */

undefined4 FUN_00013044(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 0) {
    uVar1 = FUN_00013148(param_1,param_3,param_4);
    return uVar1;
  }
  piVar2 = (int *)FUN_00012eac(param_1,param_3,param_4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x4a8);
    iVar5 = 0;
    iVar3 = param_1;
    while( true ) {
      iVar6 = *piVar2;
      piVar2 = piVar2 + 3;
      if (iVar6 == 0) break;
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0xc;
      if (7 < iVar5) {
        return 0xffffffff;
      }
    }
    *(int *)(iVar3 + 0x4a0) = param_2;
    *(undefined4 *)(iVar3 + 0x4a4) = param_3;
    *(undefined4 *)(iVar3 + 0x4a8) = param_4;
    if (7 < iVar5) {
      return 0xffffffff;
    }
  }
  else {
    *piVar2 = param_2;
  }
  if (*(int *)(param_1 + 0x4c) == 4) {
    uVar4 = 0;
    iVar3 = 7;
    iVar5 = param_1;
    do {
      if (*(int *)(iVar5 + 0x4a8) != 0) {
        uVar4 = uVar4 | *(uint *)(iVar5 + 0x4a0);
      }
      iVar3 = iVar3 + -1;
      iVar5 = iVar5 + 0xc;
    } while (-1 < iVar3);
    if ((uVar4 & 5) == 0) {
      FUN_00017ca0(*(undefined4 *)(param_1 + 0xc),param_1,DAT_00013144);
    }
    else {
      FUN_00017cf0(*(undefined4 *)(param_1 + 0xc),uVar4 & 5,param_1,DAT_00013144);
    }
  }
  return 0;
}


