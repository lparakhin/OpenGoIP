/* 0003c0b4 FUN_0003c0b4 */

void FUN_0003c0b4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = 0;
  iVar9 = 0;
  uVar6 = *(int *)(DAT_0003c19c + 4) + 1U & 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = ~(~((uVar6 - 1) * -0x80000000) >> 0x1f) + 1;
  }
  *(uint *)(DAT_0003c19c + 4) = uVar6;
  piVar2 = DAT_0003c1a4;
  thunk_FUN_00054f38(*DAT_0003c1a0);
  iVar3 = DAT_0003c1a8;
  iVar1 = DAT_0003c19c;
  for (; iVar9 < *piVar2; iVar9 = iVar9 + 1) {
    iVar4 = FUN_00022d38(iVar9);
    if (((iVar4 != 0) && (*(int *)(*(int *)(iVar4 + 0x60c) + 0x1ac) < 1)) &&
       (*(int *)(iVar4 + iVar3) == 0)) {
      iVar8 = iVar8 + 1;
      uVar5 = 0;
      if (*(char *)(*(int *)(iVar4 + 0x60c) + 0x270) == '\0') {
        uVar5 = *(undefined4 *)(iVar1 + 4);
      }
      FUN_00034abc(iVar4 + 0x114,*(undefined4 *)(iVar4 + 0x618),uVar5);
    }
  }
  if (iVar8 == 0) {
    puVar7 = (undefined4 *)*DAT_0003c1a0;
    uVar5 = 1000;
  }
  else {
    puVar7 = (undefined4 *)*DAT_0003c1a0;
    if (*(int *)(DAT_0003c19c + 4) == 0) {
      uVar5 = 0x96;
    }
    else {
      uVar5 = 500;
    }
  }
  *puVar7 = uVar5;
  FUN_00055218(*DAT_0003c1a0,0xffffffff);
  return;
}


