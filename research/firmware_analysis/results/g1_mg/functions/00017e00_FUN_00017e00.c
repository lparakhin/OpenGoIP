/* 00017e00 FUN_00017e00 */

void FUN_00017e00(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  
  piVar3 = DAT_00017ec8;
  piVar2 = DAT_00017ec0;
  iVar10 = 0;
  iVar4 = 0;
  if (0 < *DAT_00017ec0) {
    iVar7 = iVar4;
    do {
      if (*(int *)(*DAT_00017ec4 + iVar7 * 8) == -1) {
        iVar4 = iVar7 + 1;
        iVar10 = iVar7;
        break;
      }
      iVar4 = iVar7 + 1;
      iVar7 = iVar4;
    } while (iVar4 < *DAT_00017ec0);
  }
  iVar7 = *DAT_00017ec0;
  if (iVar4 < iVar7) {
    iVar5 = *DAT_00017ec4;
    do {
      iVar1 = iVar4 * 8;
      iVar4 = iVar4 + 1;
      puVar9 = (undefined4 *)(iVar10 * 8 + iVar5);
      if (*(int *)(iVar1 + iVar5) != -1) {
        iVar8 = *piVar3;
        uVar11 = ((undefined4 *)(iVar1 + iVar5))[1];
        puVar6 = (undefined4 *)(iVar1 + iVar8);
        *puVar9 = *(undefined4 *)(iVar1 + iVar5);
        puVar9[1] = uVar11;
        puVar9 = (undefined4 *)(iVar10 * 8 + iVar8);
        iVar10 = iVar10 + 1;
        uVar11 = puVar6[1];
        *puVar9 = *puVar6;
        puVar9[1] = uVar11;
      }
    } while (iVar4 < iVar7);
  }
  *DAT_00017ecc = 0;
  *piVar2 = iVar10;
  return;
}


