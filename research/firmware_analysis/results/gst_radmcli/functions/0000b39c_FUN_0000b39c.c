/* 0000b39c FUN_0000b39c */

void FUN_0000b39c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = DAT_0000b450;
  iVar7 = 0;
  do {
    iVar9 = iVar7;
    if (*(int *)(DAT_0000b450 + 0xc) <= iVar9) {
      iVar7 = iVar9;
      iVar9 = 0;
      break;
    }
    iVar7 = iVar9 + 1;
  } while (*(int *)(*(int *)(DAT_0000b450 + 4) + iVar9 * 8) != -1);
  iVar8 = iVar7 * 0xc;
  for (; iVar4 = DAT_0000b450, iVar7 < *(int *)(iVar1 + 0xc); iVar7 = iVar7 + 1) {
    iVar4 = *(int *)(iVar1 + 4);
    puVar2 = (undefined4 *)(iVar4 + iVar7 * 8);
    if (*(int *)(iVar4 + iVar7 * 8) != -1) {
      puVar5 = (undefined4 *)(iVar4 + iVar9 * 8);
      uVar3 = puVar2[1];
      *puVar5 = *puVar2;
      puVar5[1] = uVar3;
      puVar5 = (undefined4 *)(iVar9 * 0xc + *(int *)(iVar1 + 8));
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 8) + iVar8);
      uVar3 = puVar2[1];
      uVar6 = puVar2[2];
      *puVar5 = *puVar2;
      puVar5[1] = uVar3;
      puVar5[2] = uVar6;
      iVar9 = iVar9 + 1;
    }
    iVar8 = iVar8 + 0xc;
  }
  *(undefined4 *)(DAT_0000b450 + 0x10) = 0;
  *(int *)(iVar4 + 0xc) = iVar9;
  return;
}


