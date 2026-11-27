/* 0001d090 FUN_0001d090 */

void FUN_0001d090(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  
  piVar1 = DAT_0001d15c;
  iVar2 = 0;
  iVar3 = iVar2;
  iVar7 = 0;
  if (0 < *DAT_0001d15c) {
    do {
      iVar2 = iVar3 + 1;
      iVar7 = iVar3;
      if (*(int *)(*DAT_0001d160 + iVar3 * 8) == -1) break;
      iVar3 = iVar2;
      iVar7 = 0;
    } while (iVar2 < *DAT_0001d15c);
  }
  if (iVar2 < *DAT_0001d15c) {
    do {
      iVar5 = *DAT_0001d160;
      iVar3 = iVar2 * 8;
      iVar8 = *piVar1;
      iVar2 = iVar2 + 1;
      puVar10 = (undefined4 *)(iVar7 * 8 + iVar5);
      if (*(int *)(iVar3 + iVar5) != -1) {
        iVar6 = *DAT_0001d164;
        uVar9 = ((undefined4 *)(iVar3 + iVar5))[1];
        puVar4 = (undefined4 *)(iVar3 + iVar6);
        *puVar10 = *(undefined4 *)(iVar3 + iVar5);
        puVar10[1] = uVar9;
        puVar10 = (undefined4 *)(iVar7 * 8 + iVar6);
        iVar7 = iVar7 + 1;
        uVar9 = puVar4[1];
        *puVar10 = *puVar4;
        puVar10[1] = uVar9;
      }
    } while (iVar2 < iVar8);
  }
  *DAT_0001d168 = 0;
  *DAT_0001d15c = iVar7;
  return;
}


