/* 0003bfe4 FUN_0003bfe4 */

void FUN_0003bfe4(void)

{
  uint *puVar1;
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
  uVar6 = *DAT_0003c0a0 + 1 & 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = ~(~((uVar6 - 1) * -0x80000000) >> 0x1f) + 1;
  }
  *DAT_0003c0a0 = uVar6;
  piVar2 = DAT_0003c0a8;
  thunk_FUN_00054f38(*DAT_0003c0a4);
  iVar3 = DAT_0003c0ac;
  puVar1 = DAT_0003c0a0;
  for (; iVar9 < *piVar2; iVar9 = iVar9 + 1) {
    iVar4 = FUN_00022d38(iVar9);
    if ((iVar4 != 0) && (*(int *)(iVar4 + iVar3) != 0)) {
      FUN_00034abc(iVar4 + 0x114,*(undefined4 *)(iVar4 + 0x618),*puVar1);
      iVar8 = iVar8 + 1;
    }
  }
  if (iVar8 == 0) {
    puVar7 = (undefined4 *)*DAT_0003c0a4;
    uVar5 = DAT_0003c0b0;
  }
  else {
    puVar7 = (undefined4 *)*DAT_0003c0a4;
    uVar5 = 0x32;
  }
  *puVar7 = uVar5;
  FUN_00055218(*DAT_0003c0a4,0xffffffff);
  return;
}


