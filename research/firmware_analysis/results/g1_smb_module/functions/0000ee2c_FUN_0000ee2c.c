/* 0000ee2c FUN_0000ee2c */

void FUN_0000ee2c(void)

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
  
  piVar1 = DAT_0000eef8;
  iVar2 = 0;
  iVar3 = iVar2;
  iVar7 = 0;
  if (0 < *DAT_0000eef8) {
    do {
      iVar2 = iVar3 + 1;
      iVar7 = iVar3;
      if (*(int *)(*DAT_0000eefc + iVar3 * 8) == -1) break;
      iVar3 = iVar2;
      iVar7 = 0;
    } while (iVar2 < *DAT_0000eef8);
  }
  if (iVar2 < *DAT_0000eef8) {
    do {
      iVar5 = *DAT_0000eefc;
      iVar3 = iVar2 * 8;
      iVar8 = *piVar1;
      iVar2 = iVar2 + 1;
      puVar10 = (undefined4 *)(iVar7 * 8 + iVar5);
      if (*(int *)(iVar3 + iVar5) != -1) {
        iVar6 = *DAT_0000ef00;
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
  *DAT_0000ef04 = 0;
  *DAT_0000eef8 = iVar7;
  return;
}


