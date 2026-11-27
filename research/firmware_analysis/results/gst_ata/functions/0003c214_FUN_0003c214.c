/* 0003c214 FUN_0003c214 */

void FUN_0003c214(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  piVar2 = DAT_0003c2f0;
  iVar8 = 0;
  uVar7 = *(int *)(DAT_0003c2ec + 8) + 1U & 0x80000001;
  if ((int)uVar7 < 0) {
    uVar7 = ~(~((uVar7 - 1) * -0x80000000) >> 0x1f) + 1;
  }
  *(uint *)(DAT_0003c2ec + 8) = uVar7;
  iVar1 = DAT_0003c2ec;
  thunk_FUN_00054f38(*DAT_0003c2f4);
  iVar4 = DAT_0003c2f8;
  for (; puVar3 = DAT_0003c2f4, iVar8 < *piVar2; iVar8 = iVar8 + 1) {
    iVar5 = FUN_00022d38(iVar8);
    if (iVar5 != 0) {
      iVar9 = *(int *)(iVar1 + 8);
      if (iVar9 != 0) {
        uVar6 = FUN_0003c1ac();
        *(undefined4 *)(iVar5 + iVar4) = uVar6;
      }
      if (0 < *(int *)(*(int *)(iVar5 + 0x60c) + 0x1ac)) {
        if (*(int *)(iVar5 + 0x6c0) != 0) {
          iVar9 = 0;
        }
        FUN_00034abc(iVar5 + 0x114,*(undefined4 *)(iVar5 + 0x618),iVar9);
      }
    }
  }
  uVar6 = DAT_0003c2fc;
  if (*(int *)(DAT_0003c2ec + 8) == 0) {
    uVar6 = 0x96;
  }
  *(undefined4 *)*DAT_0003c2f4 = uVar6;
  FUN_00055218(*puVar3,0xffffffff);
  return;
}


