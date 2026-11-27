/* 0002287c FUN_0002287c */

void FUN_0002287c(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 & 8) == 0) {
    FUN_0001fec4(*(undefined4 *)(param_1 + 0x1c),param_1,DAT_000228d4);
    uVar1 = FUN_0001d0c8(*(undefined4 *)(param_1 + 0x1c));
    FUN_000253d4(uVar1,*(undefined4 *)(param_1 + 0x1c),DAT_000228d8);
    iVar2 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar2;
    if (1 < iVar2) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    return;
  }
  FUN_0002848c(param_3);
  return;
}


