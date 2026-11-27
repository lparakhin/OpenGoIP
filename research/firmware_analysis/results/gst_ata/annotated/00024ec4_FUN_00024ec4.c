/* 00024ec4 FUN_00024ec4 */

undefined4 FUN_00024ec4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar6 = DAT_00025064;
  piVar7 = DAT_00025060;
  if (param_2 < 0) {
    param_2 = param_2 + 7;
  }
  param_2 = param_2 >> 3;
  iVar5 = *(int *)(param_1 + 0x690);
  if (param_2 < 1) {
    iVar3 = -iVar5 - param_2;
  }
  else {
    iVar3 = param_2 - iVar5;
  }
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0x7f;
  }
  uVar2 = 0;
  *(int *)(param_1 + 0x690) = iVar5 + (iVar3 >> 7);
  uVar4 = 0;
  iVar5 = param_1;
  do {
    iVar10 = *(int *)(iVar5 + 0x628);
    iVar3 = param_2 - *(int *)(iVar5 + 0x648);
    iVar9 = iVar6 * iVar3;
    if (iVar9 < 0) {
      iVar9 = iVar9 + 0xfff;
    }
    iVar8 = (iVar9 >> 0xc) + param_2;
    piVar7 = piVar7 + 1;
    iVar11 = *piVar7 * (iVar8 - iVar10);
    if (iVar11 < 0) {
      iVar11 = iVar11 + 0xfff;
    }
    iVar3 = iVar3 - (iVar9 >> 0xc);
    *(int *)(iVar5 + 0x628) = (iVar11 >> 0xc) + iVar8;
    *(int *)(iVar5 + 0x648) = (iVar11 >> 0xc) + iVar10;
    iVar9 = *(int *)(iVar5 + 0x668);
    if (iVar3 < 1) {
      iVar3 = -iVar9 - iVar3;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0x3f;
      }
    }
    else {
      iVar3 = iVar3 - iVar9;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0x3f;
      }
    }
    *(int *)(iVar5 + 0x668) = iVar9 + (iVar3 >> 6);
    if ((DAT_00025068 < *(int *)(iVar5 + 0x668)) &&
       (*(int *)(param_1 + 0x690) < *(int *)(iVar5 + 0x668))) {
      uVar4 = uVar4 | 1 << (uVar2 & 0xff);
    }
    uVar2 = uVar2 + 1;
    iVar5 = iVar5 + 4;
  } while (uVar2 != 8);
  if (uVar4 == *(uint *)(param_1 + 0x68c)) {
    cVar1 = *(char *)(DAT_0002506c + uVar4 + 0x20);
    if (cVar1 == '?' || cVar1 == '\0') {
      return 0;
    }
    *(uint *)(param_1 + 0x68c) = uVar4;
    iVar6 = *(int *)(param_1 + 0x688) + 1;
    *(int *)(param_1 + 0x688) = iVar6;
    *(uint *)(param_1 + 0x698) = uVar4;
    FUN_00055218(*(undefined4 *)(param_1 + 0x620),0xffffffff,uVar4,iVar6,param_4);
    if (*(int *)(param_1 + 0x688) != 0x50) {
      return 0;
    }
    iVar6 = 0xa0;
  }
  else {
    if (*(int *)(param_1 + 0x694) < 1) {
      *(uint *)(param_1 + 0x68c) = uVar4;
      uVar2 = *(int *)(param_1 + 0x688) - 1;
      *(uint *)(param_1 + 0x688) = uVar2 & ~((int)uVar2 >> 0x1f);
      return 0;
    }
    iVar6 = *(int *)(param_1 + 0x694) + -1;
  }
  *(int *)(param_1 + 0x694) = iVar6;
  return 0;
}


