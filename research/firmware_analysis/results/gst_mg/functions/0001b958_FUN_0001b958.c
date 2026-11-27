/* 0001b958 FUN_0001b958 */

undefined4 FUN_0001b958(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined2 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  puVar7 = *(undefined1 **)(param_1 + 0x28);
  if (puVar7 != (undefined1 *)0x0) {
    param_3 = 0;
    *puVar7 = 0;
  }
  uVar2 = *(ushort *)(param_1 + 0x2e);
  if (puVar7 != (undefined1 *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = param_3;
  }
  uVar12 = uVar2 & 0x3f;
  uVar10 = (uint)*(ushort *)(param_1 + 0x2c);
  if (**(char **)(*(int *)(param_1 + 0x30) + uVar12 * 4) == '\0') {
    if (*(int *)(param_1 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
    return 0;
  }
  iVar3 = (**(code **)(param_1 + 0x38))();
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar4 = *(int *)(param_1 + 0x30);
    pcVar8 = *(char **)(iVar4 + (uVar10 & 0x3f) * 4);
    while (uVar2 != uVar10) {
      if (*pcVar8 != '\0') goto LAB_0001ba90;
      uVar10 = uVar10 + 1;
      pcVar8 = *(char **)(iVar4 + (uVar10 & 0x3f) * 4);
    }
    if (*pcVar8 == '\0') {
      *(undefined4 *)(param_1 + 0x14) = 1;
      return 0;
    }
LAB_0001ba90:
    uVar9 = (undefined2)uVar10;
    if ((*(int *)(pcVar8 + 4) - param_2) + 0x10000U < 0x20001) {
      if (0x20 < *(int *)(pcVar8 + 4) - param_2) {
        return 0;
      }
      iVar6 = *(int *)(param_1 + 0x10);
      piVar5 = (int *)(iVar4 + (uVar10 & 0x3f) * 4);
      goto LAB_0001ba24;
    }
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x30);
  }
  uVar9 = (undefined2)uVar10;
  iVar11 = *(int *)(iVar4 + (uVar10 & 0x3f) * 4);
  iVar1 = (*(int *)(*(int *)(iVar4 + uVar12 * 4) + 4) - *(int *)(iVar11 + 4)) * 1000;
  iVar6 = *(int *)(param_1 + 0x10);
  piVar5 = (int *)(iVar4 + (uVar10 & 0x3f) * 4);
  if (((int)((longlong)iVar1 * (longlong)DAT_0001baf0 >> 0x29) - (iVar1 >> 0x1f) < iVar6) &&
     (iVar3 - *(int *)(iVar11 + 8) < iVar6)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
LAB_0001ba24:
  *(undefined2 *)(param_1 + 0x2c) = uVar9;
  iVar4 = *piVar5;
  *(int *)(param_1 + 0x28) = iVar4;
  if (0xa0 < (iVar3 - *(int *)(iVar4 + 8)) - iVar6) {
    *(byte *)(iVar4 + 1) = *(byte *)(iVar4 + 1) | 1;
    return 1;
  }
  return 1;
}


