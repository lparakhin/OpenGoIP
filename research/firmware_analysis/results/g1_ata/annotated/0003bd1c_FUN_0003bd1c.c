/* 0003bd1c FUN_0003bd1c */

void FUN_0003bd1c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  piVar1 = DAT_0003bdfc;
  iVar12 = 0;
  iVar9 = 0;
  if (0 < *DAT_0003bdfc) {
    do {
      iVar9 = iVar12;
      iVar12 = iVar9 + 1;
      if (*(int *)(*DAT_0003be00 + iVar9 * 8) == -1) break;
      iVar9 = 0;
    } while (iVar12 < *DAT_0003bdfc);
  }
  if (iVar12 < *DAT_0003bdfc) {
    iVar8 = iVar12 * 0xc;
    iVar7 = iVar9 * 0xc;
    do {
      iVar5 = *DAT_0003be00;
      iVar11 = iVar12 * 8;
      puVar2 = (undefined4 *)(iVar5 + iVar9 * 8);
      iVar10 = *piVar1;
      iVar12 = iVar12 + 1;
      puVar3 = (undefined4 *)(iVar11 + iVar5);
      if (*(int *)(iVar11 + iVar5) != -1) {
        iVar11 = *DAT_0003be04;
        uVar6 = puVar3[1];
        *puVar2 = *puVar3;
        puVar2[1] = uVar6;
        puVar2 = (undefined4 *)(iVar8 + iVar11);
        puVar3 = (undefined4 *)(iVar7 + iVar11);
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + 0xc;
        uVar6 = puVar2[1];
        uVar4 = puVar2[2];
        *puVar3 = *puVar2;
        puVar3[1] = uVar6;
        puVar3[2] = uVar4;
      }
      iVar8 = iVar8 + 0xc;
    } while (iVar12 < iVar10);
  }
  *DAT_0003be08 = 0;
  *DAT_0003bdfc = iVar9;
  return;
}


