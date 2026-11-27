/* 00015688 FUN_00015688 */

void FUN_00015688(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 & 8) != 0) {
    return;
  }
  FUN_00013148(*(undefined4 *)(param_1 + 0x10),param_1,DAT_000156d8);
  uVar1 = FUN_0000fbac(*(undefined4 *)(param_1 + 0x10));
  FUN_00017cf0(uVar1,1,*(undefined4 *)(param_1 + 0x10),DAT_000156dc);
  iVar2 = *(int *)(param_1 + 4) + 1;
  *(int *)(param_1 + 4) = iVar2;
  if (1 < iVar2) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


