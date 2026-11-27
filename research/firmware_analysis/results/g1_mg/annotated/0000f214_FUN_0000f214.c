/* 0000f214 FUN_0000f214 */

undefined4 FUN_0000f214(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  if (*(undefined1 **)(param_1 + 0x28) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  uVar5 = *(uint *)(param_1 + 0x2c);
  uVar10 = uVar5 >> 0x10 & 0x3f;
  uVar9 = uVar5 & 0xffff;
  if (**(char **)(*(int *)(param_1 + 0x30) + uVar10 * 4) == '\0') {
    if (*(int *)(param_1 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
    return 0;
  }
  iVar1 = (**(code **)(param_1 + 0x38))();
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar12 = *(int *)(param_1 + 0x30);
    uVar11 = uVar5 & 0x3f;
    pcVar3 = *(char **)(iVar12 + uVar11 * 4);
    while (uVar9 != uVar5 >> 0x10) {
      cVar4 = *pcVar3;
      if (cVar4 != '\0') goto LAB_0000f350;
      uVar9 = uVar9 + 1;
      uVar11 = uVar9 & 0x3f;
      pcVar3 = *(char **)(iVar12 + uVar11 * 4);
    }
    cVar4 = *pcVar3;
LAB_0000f350:
    uVar8 = (undefined2)uVar9;
    if (cVar4 == '\0') {
      *(undefined4 *)(param_1 + 0x14) = 1;
      return 0;
    }
    if ((*(int *)(pcVar3 + 4) - param_2) + 0x10000U < 0x20001) {
      if (0x20 < *(int *)(pcVar3 + 4) - param_2) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x10);
      goto LAB_0000f2d4;
    }
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  else {
    iVar12 = *(int *)(param_1 + 0x30);
    uVar11 = uVar5 & 0x3f;
  }
  uVar8 = (undefined2)uVar9;
  iVar7 = *(int *)(iVar12 + uVar11 * 4);
  iVar6 = *(int *)(*(int *)(iVar12 + uVar10 * 4) + 4) - *(int *)(iVar7 + 4);
  iVar2 = *(int *)(param_1 + 0x10);
  if (((int)(iVar6 + ((uint)(iVar6 >> 0x1f) >> 0x1d)) >> 3 < iVar2) &&
     (iVar1 - *(int *)(iVar7 + 8) < iVar2)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
LAB_0000f2d4:
  iVar12 = *(int *)(iVar12 + uVar11 * 4);
  *(char *)(param_1 + 0x2d) = (char)((ushort)uVar8 >> 8);
  *(int *)(param_1 + 0x28) = iVar12;
  *(char *)(param_1 + 0x2c) = (char)uVar8;
  if (0xa0 < (iVar1 - *(int *)(iVar12 + 8)) - iVar2) {
    *(byte *)(iVar12 + 1) = *(byte *)(iVar12 + 1) | 1;
  }
  return 1;
}


