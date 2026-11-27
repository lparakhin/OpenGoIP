/* 000254ec FUN_000254ec */

void FUN_000254ec(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  
  iVar2 = DAT_000255b8;
  iVar3 = *(int *)(DAT_000255b8 + 4);
  if (iVar3 < 1) {
LAB_00025534:
    iVar9 = 0;
  }
  else {
    piVar11 = *(int **)(DAT_000255b8 + 8);
    if (*piVar11 == -1) {
      iVar7 = 1;
      iVar9 = 0;
    }
    else {
      piVar8 = piVar11;
      iVar9 = 0;
      do {
        iVar7 = iVar9;
        iVar9 = iVar7 + 1;
        if (iVar3 <= iVar9) goto LAB_00025534;
        piVar8 = piVar8 + 2;
      } while (*piVar8 != -1);
      iVar7 = iVar7 + 2;
    }
    if (iVar7 < iVar3) {
      iVar3 = iVar7 << 3;
      do {
        iVar7 = iVar7 + 1;
        if (*(int *)((int)piVar11 + iVar3) != -1) {
          iVar1 = iVar9 * 8;
          iVar4 = ((int *)((int)piVar11 + iVar3))[1];
          piVar11[iVar9 * 2] = *(int *)((int)piVar11 + iVar3);
          (piVar11 + iVar9 * 2)[1] = iVar4;
          iVar9 = iVar9 + 1;
          puVar10 = (undefined4 *)(*(int *)(iVar2 + 0xc) + iVar1);
          puVar5 = (undefined4 *)(*(int *)(iVar2 + 0xc) + iVar3);
          uVar6 = puVar5[1];
          *puVar10 = *puVar5;
          puVar10[1] = uVar6;
        }
        iVar3 = iVar3 + 8;
      } while (iVar7 < *(int *)(iVar2 + 4));
    }
  }
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(int *)(iVar2 + 4) = iVar9;
  return;
}


