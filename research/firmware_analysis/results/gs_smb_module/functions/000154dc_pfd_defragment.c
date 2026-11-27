/* 000154dc pfd_defragment */

void pfd_defragment(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  puVar2 = DAT_000155c0;
  uVar6 = 0;
  uVar10 = 0;
  if ((0 < (int)*DAT_000155c0) &&
     (uVar10 = (uint)(*(int *)*DAT_000155c4 == -1), *(int *)*DAT_000155c4 != -1)) {
    do {
      uVar8 = uVar10;
      uVar9 = uVar8 + 1;
      uVar10 = uVar9;
      if ((int)*DAT_000155c0 <= (int)uVar9) goto LAB_00015540;
    } while (*(int *)(*DAT_000155c4 + uVar9 * 8) != -1);
    uVar10 = uVar8 + 2;
    uVar6 = uVar9;
  }
LAB_00015540:
  if ((int)uVar10 < (int)*DAT_000155c0) {
    do {
      iVar3 = *DAT_000155c4;
      iVar1 = uVar10 * 8;
      if (*(int *)(iVar1 + iVar3) != -1) {
        uVar7 = ((undefined4 *)(iVar1 + iVar3))[1];
        puVar4 = (undefined4 *)(uVar6 * 8 + iVar3);
        *puVar4 = *(undefined4 *)(iVar1 + iVar3);
        puVar4[1] = uVar7;
        puVar4 = (undefined4 *)(uVar6 * 8 + *DAT_000155c8);
        puVar5 = (undefined4 *)(iVar1 + *DAT_000155c8);
        uVar7 = puVar5[1];
        uVar6 = uVar6 + 1;
        *puVar4 = *puVar5;
        puVar4[1] = uVar7;
      }
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < (int)*puVar2);
  }
  *DAT_000155cc = 0;
  *DAT_000155c0 = uVar6;
  return;
}


