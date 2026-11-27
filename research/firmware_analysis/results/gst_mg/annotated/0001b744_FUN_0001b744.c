/* 0001b744 FUN_0001b744 */

void FUN_0001b744(int *param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar11 = param_1[9];
  uVar3 = (*(code *)param_1[0xe])();
  *(undefined4 *)(iVar11 + 8) = uVar3;
  uVar7 = (uint)*(ushort *)(param_1 + 0xb);
  uVar5 = (uint)*(ushort *)((int)param_1 + 0x2e);
  uVar2 = *(ushort *)(iVar11 + 2);
  uVar8 = (uint)uVar2;
  uVar4 = uVar8 & 0x3f;
  if ((uVar7 == uVar5) && (iVar9 = param_1[0xc], **(char **)(iVar9 + (uVar7 & 0x3f) * 4) == '\0')) {
    param_1[9] = *(int *)(iVar9 + uVar4 * 4);
    *(int *)(iVar9 + uVar4 * 4) = iVar11;
    *(ushort *)((int)param_1 + 0x2e) = uVar2;
    *(ushort *)(param_1 + 0xb) = uVar2;
  }
  else {
    iVar9 = (int)((uVar8 - uVar7) * 0x10000) >> 0x10;
    if (iVar9 < 0) {
      if (0x400000 < (int)((uVar5 - uVar8) * 0x10000)) {
        return;
      }
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(int *)(param_1[0xc] + uVar4 * 4) = iVar11;
      *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(iVar11 + 2);
    }
    else if ((int)((uVar8 - uVar5) * 0x10000) < 1) {
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(int *)(param_1[0xc] + uVar4 * 4) = iVar11;
    }
    else {
      if (0x40 < iVar9) {
        iVar11 = 0;
        *(undefined2 *)((int)param_1 + 0x2e) = 0;
        *(undefined2 *)(param_1 + 0xb) = 0;
        do {
          puVar1 = (undefined4 *)(param_1[0xc] + iVar11);
          iVar11 = iVar11 + 4;
          *(undefined1 *)*puVar1 = 0;
        } while (iVar11 != 0x100);
        if (param_1[5] == 0) {
          param_1[5] = 1;
        }
        return;
      }
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(int *)(param_1[0xc] + uVar4 * 4) = iVar11;
      *(undefined2 *)((int)param_1 + 0x2e) = *(undefined2 *)(iVar11 + 2);
    }
    iVar9 = (*(int *)(iVar11 + 8) - param_1[6]) * 8000;
    iVar9 = ((int)((longlong)DAT_0001b954 * (longlong)iVar9 >> 0x26) - (iVar9 >> 0x1f)) -
            (*(int *)(iVar11 + 4) - param_1[7]);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar9 = (param_1[8] - (param_1[8] + 8 >> 4)) + iVar9;
    iVar6 = (iVar9 >> 4) * 1000;
    iVar10 = param_1[4];
    iVar6 = ((int)((longlong)iVar6 * (longlong)DAT_0001b954 >> 0x29) - (iVar6 >> 0x1f)) - iVar10;
    param_1[8] = iVar9;
    if (iVar6 + 10 < 0 == SCARRY4(iVar6,10)) {
      if ((8 < iVar6) && (iVar9 = param_1[1], iVar10 < iVar9)) {
        if (iVar10 + 4 < iVar9) {
          param_1[4] = iVar10 + 4;
        }
        else {
          param_1[4] = iVar9;
        }
      }
    }
    else {
      iVar9 = *param_1;
      if (iVar9 < iVar10) {
        if (iVar9 < iVar10 + -2) {
          param_1[4] = iVar10 + -2;
        }
        else {
          param_1[4] = iVar9;
        }
      }
    }
  }
  param_1[6] = *(int *)(iVar11 + 8);
  param_1[7] = *(int *)(iVar11 + 4);
  *(undefined1 *)param_1[9] = 1;
  *(undefined1 *)(param_1[9] + 1) = 0;
  return;
}


