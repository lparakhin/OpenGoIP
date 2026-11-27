/* 000156e0 FUN_000156e0 */

void FUN_000156e0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 & 8) != 0) {
    return;
  }
  FUN_00013148(*(undefined4 *)(param_1 + 0x18),param_1,DAT_0001572c);
  uVar1 = FUN_0000fbac(*(undefined4 *)(param_1 + 0x18));
  FUN_00017ca0(uVar1,*(undefined4 *)(param_1 + 0x18),DAT_00015730);
  iVar2 = *(int *)(param_1 + 4) + 1;
  *(int *)(param_1 + 4) = iVar2;
  if (1 < iVar2) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


