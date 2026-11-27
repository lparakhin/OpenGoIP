/* 0000f034 FUN_0000f034 */

void FUN_0000f034(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  
  puVar10 = (uint *)param_1[9];
  uVar3 = (*(code *)param_1[0xe])();
  puVar10[2] = uVar3;
  uVar11 = param_1[0xb];
  uVar5 = *puVar10;
  uVar8 = uVar5 >> 0x10;
  uVar4 = uVar8 & 0x3f;
  if (((uVar11 & 0xffff) == uVar11 >> 0x10) &&
     (iVar6 = param_1[0xc], **(char **)(iVar6 + (uVar11 & 0x3f) * 4) == '\0')) {
    param_1[9] = *(int *)(iVar6 + uVar4 * 4);
    uVar1 = (undefined1)(uVar5 >> 0x10);
    *(undefined1 *)(param_1 + 0xb) = uVar1;
    *(uint **)(iVar6 + uVar4 * 4) = puVar10;
    uVar2 = (undefined1)(uVar5 >> 0x18);
    *(undefined1 *)((int)param_1 + 0x2d) = uVar2;
    *(undefined1 *)((int)param_1 + 0x2e) = uVar1;
    *(undefined1 *)((int)param_1 + 0x2f) = uVar2;
  }
  else {
    iVar6 = (int)((uVar8 - uVar11) * 0x10000) >> 0x10;
    if (iVar6 < 0) {
      if (0x400000 < (int)(((uVar11 >> 0x10) - uVar8) * 0x10000)) {
        return;
      }
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(uint **)(param_1[0xc] + uVar4 * 4) = puVar10;
      uVar8 = *puVar10;
      *(char *)((int)param_1 + 0x2d) = (char)(uVar8 >> 0x18);
      *(char *)(param_1 + 0xb) = (char)(uVar8 >> 0x10);
    }
    else if ((int)((uVar8 - (uVar11 >> 0x10)) * 0x10000) < 1) {
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(uint **)(param_1[0xc] + uVar4 * 4) = puVar10;
    }
    else {
      if (0x40 < iVar6) {
        FUN_0000efec(param_1);
        return;
      }
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(uint **)(param_1[0xc] + uVar4 * 4) = puVar10;
      uVar8 = *puVar10;
      *(char *)((int)param_1 + 0x2f) = (char)(uVar8 >> 0x18);
      *(char *)((int)param_1 + 0x2e) = (char)(uVar8 >> 0x10);
    }
    uVar3 = puVar10[2];
    iVar6 = (uVar3 - param_1[6]) * 8 - (puVar10[1] - param_1[7]);
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iVar6 = param_1[8] + (iVar6 - (param_1[8] + 8 >> 4));
    iVar9 = param_1[4];
    iVar7 = ((int)(((uint)(iVar6 >> 0x1f) >> 0x1d) + (iVar6 >> 4)) >> 3) - iVar9;
    param_1[8] = iVar6;
    if (iVar7 + 10 < 0 == SCARRY4(iVar7,10)) {
      if (((iVar7 < 9) || (iVar6 = param_1[1], iVar6 <= iVar9)) ||
         (param_1[4] = iVar9 + 4, iVar9 + 4 <= iVar6)) goto LAB_0000f12c;
    }
    else {
      iVar6 = *param_1;
      if ((iVar9 <= iVar6) || (param_1[4] = iVar9 + -2, iVar6 <= iVar9 + -2)) goto LAB_0000f12c;
    }
    param_1[4] = iVar6;
  }
LAB_0000f12c:
  param_1[6] = uVar3;
  param_1[7] = puVar10[1];
  *(undefined1 *)param_1[9] = 1;
  *(undefined1 *)(param_1[9] + 1) = 0;
  return;
}


