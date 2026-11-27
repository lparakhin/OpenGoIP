/* 0000f258 FUN_0000f258 */

void FUN_0000f258(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar2 = DAT_0000f308;
  iVar7 = 0;
  do {
    if (*(int *)(DAT_0000f308 + 0xc) <= iVar7) {
      iVar6 = 0;
      iVar3 = iVar7;
      break;
    }
    iVar1 = iVar7 * 8;
    iVar3 = iVar7 + 1;
    iVar6 = iVar7;
    iVar7 = iVar3;
  } while (*(int *)(*(int *)(DAT_0000f308 + 4) + iVar1) != -1);
  for (; iVar7 = DAT_0000f308, iVar3 < *(int *)(iVar2 + 0xc); iVar3 = iVar3 + 1) {
    iVar7 = *(int *)(iVar2 + 4);
    puVar4 = (undefined4 *)(iVar7 + iVar3 * 8);
    if (*(int *)(iVar7 + iVar3 * 8) != -1) {
      iVar1 = iVar6 * 8;
      puVar8 = (undefined4 *)(iVar7 + iVar1);
      uVar5 = puVar4[1];
      *puVar8 = *puVar4;
      puVar8[1] = uVar5;
      iVar6 = iVar6 + 1;
      puVar4 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar1);
      puVar8 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar3 * 8);
      uVar5 = puVar8[1];
      *puVar4 = *puVar8;
      puVar4[1] = uVar5;
    }
  }
  *(undefined4 *)(DAT_0000f308 + 0x10) = 0;
  *(int *)(iVar7 + 0xc) = iVar6;
  return;
}


